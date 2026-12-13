/* Vulkan backend for the D3D7 replacement (see vk.h).
 *
 * The engine draws ~3000 small DrawPrimitive calls per frame with pre-transformed vertices,
 * two texture stages and alpha blending, then copies its render target to the screen. Here:
 *  - one command buffer per frame, recorded in call order (uploads, copies, draws);
 *    dynamic rendering (Vulkan 1.3) on whatever image is being drawn to
 *  - vertices and upload data go to per-frame host-visible ring buffers
 *  - every texture gets a slot in one bindless descriptor array; the shader stage setup
 *    travels in push constants, so a draw is push + vkCmdDraw
 *  - the "screen" image holds the game frame at the game's resolution; present scales it
 *    into the window with the aspect kept (black bars), so any resolution works anywhere
 * vulkan-1.dll is loaded at run time (VK_NO_PROTOTYPES), nothing links against it. */
#define VK_NO_PROTOTYPES
#ifndef RT_PORT
#define VK_USE_PLATFORM_WIN32_KHR
#endif
#include <vulkan/vulkan.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "runtime.h"
#include "vsync.h"
#include "vk.h"
#include "vk_spv.h"

#ifdef RT_PORT
#include "port/plat.h"                /* the window surface comes from the platform layer */
#define VK_SURF_FN(X)
#else
#define VK_SURF_FN(X) X(vkCreateWin32SurfaceKHR)
#endif
#define VK_FNS(X) \
    X(vkEnumeratePhysicalDevices) X(vkGetPhysicalDeviceProperties) X(vkGetPhysicalDeviceQueueFamilyProperties) \
    X(vkGetPhysicalDeviceMemoryProperties) X(vkGetPhysicalDeviceFeatures2) X(vkCreateDevice) X(vkGetDeviceProcAddr) \
    VK_SURF_FN(X) X(vkDestroySurfaceKHR) X(vkGetPhysicalDeviceSurfaceSupportKHR) \
    X(vkGetPhysicalDeviceSurfaceCapabilitiesKHR) X(vkGetPhysicalDeviceSurfaceFormatsKHR) \
    X(vkGetPhysicalDeviceSurfacePresentModesKHR) X(vkCreateDebugUtilsMessengerEXT) \
    X(vkGetDeviceQueue) X(vkDeviceWaitIdle) X(vkCreateSwapchainKHR) X(vkDestroySwapchainKHR) \
    X(vkGetSwapchainImagesKHR) X(vkAcquireNextImageKHR) X(vkQueuePresentKHR) X(vkQueueSubmit) \
    X(vkCreateCommandPool) X(vkAllocateCommandBuffers) X(vkBeginCommandBuffer) X(vkEndCommandBuffer) \
    X(vkResetCommandBuffer) X(vkCreateFence) X(vkWaitForFences) X(vkResetFences) X(vkCreateSemaphore) \
    X(vkDestroySemaphore) X(vkCreateBuffer) X(vkDestroyBuffer) X(vkGetBufferMemoryRequirements) \
    X(vkAllocateMemory) X(vkFreeMemory) X(vkBindBufferMemory) X(vkMapMemory) X(vkCreateImage) \
    X(vkDestroyImage) X(vkGetImageMemoryRequirements) X(vkBindImageMemory) X(vkCreateImageView) \
    X(vkDestroyImageView) X(vkCreateSampler) X(vkCreateDescriptorSetLayout) X(vkCreateDescriptorPool) \
    X(vkAllocateDescriptorSets) X(vkUpdateDescriptorSets) X(vkCreatePipelineLayout) X(vkCreateShaderModule) \
    X(vkCreateGraphicsPipelines) X(vkCmdPipelineBarrier) X(vkCmdCopyBufferToImage) X(vkCmdCopyImage) \
    X(vkCmdCopyImageToBuffer) X(vkCmdBlitImage) X(vkCmdClearColorImage) X(vkCmdBeginRendering) \
    X(vkCmdEndRendering) X(vkCmdClearAttachments) X(vkCmdBindPipeline) X(vkCmdBindDescriptorSets) \
    X(vkCmdBindVertexBuffers) X(vkCmdPushConstants) X(vkCmdSetViewport) X(vkCmdSetScissor) \
    X(vkCmdSetPrimitiveTopology) X(vkCmdSetCullMode) X(vkCmdDraw)
#define DECL(f) static PFN_##f f;
VK_FNS(DECL)
static PFN_vkGetInstanceProcAddr vkGetInstanceProcAddr;
static PFN_vkCreateInstance vkCreateInstance;

void ps_set_fit_rect(int game_w, int game_h, int client_w, int client_h, int x, int y, int w, int h);

#define CK(x) do { VkResult r_ = (x); if (r_ < 0) rt_fatal("vulkan: %s failed (%d)", #x, (int)r_); } while (0)

static VkInstance inst;
static VkPhysicalDevice phys;
static VkPhysicalDeviceMemoryProperties memprops;
static VkDevice dev;
static VkQueue queue;
static uint32_t qfam;
static VkCommandPool pool;
static VkDescriptorSetLayout dsl;
static VkDescriptorPool dpool;
static VkDescriptorSet dset;
static VkPipelineLayout playout;
static VkShaderModule vs_mod, fs_mod, post_vs, post_fs, zoom_fs, restore_fs;
static VkPipeline post_pipe;
static VkSampler samplers[4];
static HWND hwnd;

/* ------------------------------------------------------------------ memory */
static uint32_t mem_type(uint32_t bits, VkMemoryPropertyFlags want) {
    for (uint32_t i = 0; i < memprops.memoryTypeCount; i++)
        if ((bits & (1u << i)) && (memprops.memoryTypes[i].propertyFlags & want) == want) return i;
    rt_fatal("vulkan: no memory type %x for bits %x", want, bits);
    return 0;
}
static VkDeviceMemory alloc_mem(VkMemoryRequirements *mr, VkMemoryPropertyFlags want) {
    VkMemoryAllocateInfo ai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, NULL, mr->size, mem_type(mr->memoryTypeBits, want) };
    VkDeviceMemory m; CK(vkAllocateMemory(dev, &ai, NULL, &m));
    return m;
}
/* Image memory pool. A zoom makes ~700 textures and frees the ~700 of the old zoom level;
 * one vkAllocateMemory / vkFreeMemory each cost ~70 ms and ~200 ms in a single frame, and
 * the people on the island visibly stopped. Images up to 16 MB now take power-of-two pieces
 * of 64 MB blocks (a free list per size), and freeing one only returns its piece. */
#define POOL_BLOCK (64u << 20)
#define POOL_MAX (16u << 20)
typedef struct { VkDeviceMemory mem; uint32_t off; } piece;
static struct { VkDeviceMemory mem; uint32_t used; } pblk[64];
static int npblk;
static uint32_t pool_type = ~0u;
static piece *pfree[32]; static int npfree[32], cpfree[32];
static int pool_alloc(const VkMemoryRequirements *mr, VkDeviceMemory *mem, uint32_t *off) {
    if (mr->size > POOL_MAX) return -1;
    uint32_t type = mem_type(mr->memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (pool_type == ~0u) pool_type = type;
    if (type != pool_type) return -1;
    uint64_t need = mr->size > mr->alignment ? mr->size : mr->alignment;
    int c = 12; while ((1ull << c) < need) c++;
    if (npfree[c]) { piece p = pfree[c][--npfree[c]]; *mem = p.mem; *off = p.off; return c; }
    uint32_t sz = 1u << c;
    if (!npblk || ((pblk[npblk - 1].used + sz - 1) & ~(sz - 1)) + sz > POOL_BLOCK) {
        if (npblk == 64) return -1;
        VkMemoryAllocateInfo ai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, NULL, POOL_BLOCK, pool_type };
        if (vkAllocateMemory(dev, &ai, NULL, &pblk[npblk].mem) != VK_SUCCESS) return -1;
        pblk[npblk++].used = 0;
    }
    uint32_t at = (pblk[npblk - 1].used + sz - 1) & ~(sz - 1);
    pblk[npblk - 1].used = at + sz;
    *mem = pblk[npblk - 1].mem; *off = at;
    return c;
}
static void pool_free(VkDeviceMemory mem, uint32_t off, int c) {
    if (npfree[c] == cpfree[c]) { cpfree[c] = cpfree[c] ? cpfree[c] * 2 : 256; pfree[c] = realloc(pfree[c], cpfree[c] * sizeof(piece)); }
    pfree[c][npfree[c]++] = (piece){ mem, off };
}
typedef struct { VkBuffer buf; VkDeviceMemory mem; uint8_t *ptr; uint32_t size; } hbuf;
static void hbuf_new(hbuf *b, uint32_t size, VkBufferUsageFlags usage) {
    VkBufferCreateInfo bi = { VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO, NULL, 0, size, usage, VK_SHARING_MODE_EXCLUSIVE };
    CK(vkCreateBuffer(dev, &bi, NULL, &b->buf));
    VkMemoryRequirements mr; vkGetBufferMemoryRequirements(dev, b->buf, &mr);
    b->mem = alloc_mem(&mr, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
    CK(vkBindBufferMemory(dev, b->buf, b->mem, 0));
    CK(vkMapMemory(dev, b->mem, 0, VK_WHOLE_SIZE, 0, (void **)&b->ptr));
    b->size = size;
}
static void hbuf_free(hbuf *b) {
    if (b->buf) vkDestroyBuffer(dev, b->buf, NULL);
    if (b->mem) vkFreeMemory(dev, b->mem, NULL);
    memset(b, 0, sizeof *b);
}

/* ------------------------------------------------------------------ frames
 * Work is recorded into the current frame's command buffer from the first GPU call after a
 * present until the next present (or a flush). serial counts submissions; done_serial is
 * the last one known complete, which gates reuse of freed images and texture slots. */
#define NFRAMES 2
/* The upload ring starts small (a frame here uploads a few MB) and grows when a frame runs out:
 * that frame is flushed as before, and each frame's ring is remade at the doubled size when it
 * next begins. A zoom in hardware 3D at 2880x2160 uploads ~32 MB in one frame, so it can grow
 * to 64 MB; after a quiet half minute it halves again. A fixed 64 MB, as before, kept 128 MB
 * of mapped memory for ~5 MB of use. */
#define RING_START (8u << 20)
#define RING_MAX (64u << 20)
static uint32_t ring_peak[2], ring_flushes, ring_want = RING_START, ring_quiet;
typedef struct {
    VkCommandBuffer cb; VkFence fence; VkSemaphore acquire;
    uint64_t serial;
    hbuf vtx, stg; uint32_t vtx_off, stg_off;
} frame_t;
static frame_t fr[NFRAMES];
static int fi, recording;
static uint64_t serial_next = 1, done_serial;

typedef struct { VkImage img; VkImageView view; VkDeviceMemory mem; int slot; uint64_t serial; uint32_t poff; int pcls; } dead_t;
static dead_t *dead; static int ndead, cap_dead;
static int slot_free[4096], nslot_free; static uint64_t slot_serial[4096]; static int slot_next;

struct vkg_image {
    VkImage img; VkDeviceMemory mem; VkImageView view;
    int kind, w, h, slot;
    int pslot;                            /* a render target's texture slot for the present's sharpening */
    uint32_t poff; int pcls;              /* piece of the image pool, or pcls -1: own memory */
    VkImageLayout layout;
};
static vkg_image *screen, *cur_rt;
static uint32_t present_serial;                    /* presents so far */
static VkPipeline cur_pipe;
static int cur_cull = -1, cur_topo = -1;
static RECT cur_scissor;
static uint8_t cur_pc[40]; static int pc_valid;

static void reap(void) {
    int j = 0;
    for (int i = 0; i < ndead; i++) {
        dead_t *d = &dead[i];
        if (d->serial > done_serial) { dead[j++] = *d; continue; }
        if (d->view) vkDestroyImageView(dev, d->view, NULL);
        if (d->img) vkDestroyImage(dev, d->img, NULL);
        if (d->pcls >= 0) pool_free(d->mem, d->poff, d->pcls);
        else if (d->mem) vkFreeMemory(dev, d->mem, NULL);
    }
    ndead = j;
}
static void wait_frame(frame_t *f) {
    if (!f->serial) return;
    CK(vkWaitForFences(dev, 1, &f->fence, VK_TRUE, UINT64_MAX));
    if (f->serial > done_serial) done_serial = f->serial;
}
static void begin_cmd(void) {
    if (recording) return;
    frame_t *f = &fr[fi];
    wait_frame(f);
    CK(vkResetFences(dev, 1, &f->fence));
    CK(vkResetCommandBuffer(f->cb, 0));
    VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO, NULL, VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT };
    CK(vkBeginCommandBuffer(f->cb, &bi));
    f->serial = serial_next++;
    /* after ~30 s (2000 frames) in which no frame used more than a quarter of the ring, halve it */
    ring_quiet = f->stg_off * 4 <= ring_want ? ring_quiet + 1 : 0;
    if (ring_want > RING_START && ring_quiet > 2000) {
        ring_want /= 2; ring_quiet = 0;
        rt_log("vk: upload ring shrinks to %u MB (frames use little of it)\n", ring_want >> 20);
    }
    f->vtx_off = f->stg_off = 0;
    if (f->stg.size != ring_want) {   /* the ring's size changed: this frame's is remade (its last use is done) */
        hbuf_free(&f->stg);
        hbuf_new(&f->stg, ring_want, VK_BUFFER_USAGE_TRANSFER_SRC_BIT);
    }
    recording = 1;
    cur_pipe = VK_NULL_HANDLE; cur_cull = cur_topo = -1; pc_valid = 0; memset(&cur_scissor, 0xff, sizeof cur_scissor);
    vkCmdBindDescriptorSets(f->cb, VK_PIPELINE_BIND_POINT_GRAPHICS, playout, 0, 1, &dset, 0, NULL);
    VkDeviceSize zero = 0;
    vkCmdBindVertexBuffers(f->cb, 0, 1, &f->vtx.buf, &zero);
    reap();
}
static VkCommandBuffer cmd(void) { begin_cmd(); return fr[fi].cb; }

static void end_rendering(void) {
    if (!cur_rt) return;
    vkCmdEndRendering(fr[fi].cb);
    cur_rt = NULL;
}
static void submit(VkSemaphore wait, VkSemaphore signal) {
    if (!recording) return;
    end_rendering();
    frame_t *f = &fr[fi];
    CK(vkEndCommandBuffer(f->cb));
    VkPipelineStageFlags ws = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
    VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO, NULL, wait ? 1 : 0, &wait, &ws, 1, &f->cb, signal ? 1 : 0, &signal };
    CK(vkQueueSubmit(queue, 1, &si, f->fence));
    recording = 0;
    fi = (fi + 1) % NFRAMES;
}
static void flush_wait(void) {
    if (!recording) return;
    int k = fi;
    submit(VK_NULL_HANDLE, VK_NULL_HANDLE);
    wait_frame(&fr[k]);
}

/* ring allocation in the current frame; a frame that runs out is flushed, a request larger
 * than the ring grows it */
static uint8_t *ring(int stg, uint32_t size, uint32_t align, uint32_t *off) {
    begin_cmd();
    frame_t *f = &fr[fi];
    hbuf *b = stg ? &f->stg : &f->vtx;
    uint32_t *o = stg ? &f->stg_off : &f->vtx_off;
    uint32_t at = (*o + align - 1) & ~(align - 1);
    if (at + size > b->size) {
        ring_flushes++;
        if (stg && b->size < RING_MAX && b->size * 2 > ring_want) {
            ring_want = b->size * 2;
            rt_log("vk: upload ring grows to %u MB (a frame needed more)\n", ring_want >> 20);
        }
        flush_wait();
        begin_cmd();
        f = &fr[fi];
        b = stg ? &f->stg : &f->vtx;
        o = stg ? &f->stg_off : &f->vtx_off;
        at = 0;
        if (size > b->size) {
            uint32_t ns = b->size; while (ns < size) ns *= 2;
            rt_log("vk: %s ring grown to %u MB\n", stg ? "upload" : "vertex", ns >> 20);
            /* begin_cmd waited for this frame's last use and nothing recorded uses it yet. Waiting
             * on its fence here hung for good: begin_cmd reset it and it is not submitted. */
            if (stg && ns > ring_want) ring_want = ns;   /* keep the size, not remake it smaller */
            hbuf_free(b);
            hbuf_new(b, ns, stg ? VK_BUFFER_USAGE_TRANSFER_SRC_BIT : VK_BUFFER_USAGE_VERTEX_BUFFER_BIT);
            if (!stg) { VkDeviceSize zero = 0; vkCmdBindVertexBuffers(f->cb, 0, 1, &b->buf, &zero); }
        }
    }
    *o = at + size;
    *off = at;
    if (*o > ring_peak[stg]) ring_peak[stg] = *o;
    return b->ptr + at;
}
/* memstat (harness): the rings' sizes and the most a frame used since the last call */
void vkg_memstat(void) {
    if (!dev) return;
    rt_log("memstat: vk upload ring %u MB x%d, peak %.2f MB, %u flushes; vertex ring %u MB x%d, peak %.2f MB; image pool %d x 64 MB\n",
           fr[0].stg.size >> 20, NFRAMES, ring_peak[1] / 1048576.0, ring_flushes, fr[0].vtx.size >> 20, NFRAMES,
           ring_peak[0] / 1048576.0, npblk);
    for (int i = 0; i < NFRAMES; i++)
        rt_log("memstat: vk frame %d: upload ring at %08x, vertex ring at %08x\n", i,
               (uint32_t)(uintptr_t)fr[i].stg.ptr, (uint32_t)(uintptr_t)fr[i].vtx.ptr);
    ring_peak[0] = ring_peak[1] = 0;
}

/* ------------------------------------------------------------------ images */
static void barrier(vkg_image *im, VkImageLayout nl) {
    VkImageMemoryBarrier b = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, NULL,
        VK_ACCESS_MEMORY_WRITE_BIT, VK_ACCESS_MEMORY_READ_BIT | VK_ACCESS_MEMORY_WRITE_BIT,
        im->layout, nl, VK_QUEUE_FAMILY_IGNORED, VK_QUEUE_FAMILY_IGNORED, im->img,
        { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    vkCmdPipelineBarrier(cmd(), VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, 0, 0, NULL, 0, NULL, 1, &b);
    im->layout = nl;
}
static int clip_rect(RECT *r, int w, int h) {
    if (r->left < 0) r->left = 0;
    if (r->top < 0) r->top = 0;
    if (r->right > w) r->right = w;
    if (r->bottom > h) r->bottom = h;
    return r->right > r->left && r->bottom > r->top;
}

/* a free texture slot showing `view` (a slot freed by a frame still in flight is not reused) */
static int slot_new(VkImageView view) {
    int s = -1;
    for (int pass = 0; s < 0 && pass < 2; pass++) {
        for (int i = 0; i < nslot_free; i++)
            if (slot_serial[slot_free[i]] <= done_serial) { s = slot_free[i]; slot_free[i] = slot_free[--nslot_free]; break; }
        if (s < 0 && slot_next < 4096) s = slot_next++;
        if (s < 0) { flush_wait(); wait_frame(&fr[fi]); }    /* freed slots still in flight */
    }
    if (s < 0) rt_fatal("vk: more than 4096 live textures");
    VkDescriptorImageInfo ii = { VK_NULL_HANDLE, view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    VkWriteDescriptorSet w = { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, NULL, dset, 0, (uint32_t)s, 1,
                               VK_DESCRIPTOR_TYPE_SAMPLED_IMAGE, &ii, NULL, NULL };
    vkUpdateDescriptorSets(dev, 1, &w, 0, NULL);
    return s;
}

vkg_image *vkg_image_new(int kind, int w, int h) {
    vkg_image *im = calloc(1, sizeof *im);
    im->kind = kind; im->w = w; im->h = h; im->slot = -1; im->pslot = -1;
    VkImageUsageFlags usage = VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    if (kind != VKG_TEX) usage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    VkImageCreateInfo ci = { VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO, NULL, 0, VK_IMAGE_TYPE_2D, VK_FORMAT_B8G8R8A8_UNORM,
        { (uint32_t)w, (uint32_t)h, 1 }, 1, 1, VK_SAMPLE_COUNT_1_BIT, VK_IMAGE_TILING_OPTIMAL, usage,
        VK_SHARING_MODE_EXCLUSIVE, 0, NULL, VK_IMAGE_LAYOUT_UNDEFINED };
    CK(vkCreateImage(dev, &ci, NULL, &im->img));
    VkMemoryRequirements mr; vkGetImageMemoryRequirements(dev, im->img, &mr);
    im->pcls = pool_alloc(&mr, &im->mem, &im->poff);
    if (im->pcls < 0) { im->mem = alloc_mem(&mr, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT); im->poff = 0; }
    CK(vkBindImageMemory(dev, im->img, im->mem, im->poff));
    VkImageViewCreateInfo vi = { VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, NULL, 0, im->img, VK_IMAGE_VIEW_TYPE_2D,
        VK_FORMAT_B8G8R8A8_UNORM, { 0 }, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    CK(vkCreateImageView(dev, &vi, NULL, &im->view));
    im->layout = VK_IMAGE_LAYOUT_UNDEFINED;
    end_rendering();
    barrier(im, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkClearColorValue black = { { 0, 0, 0, 1 } };
    VkImageSubresourceRange rr = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 };
    vkCmdClearColorImage(cmd(), im->img, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &black, 1, &rr);
    if (kind == VKG_TEX) {
        barrier(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
        im->slot = slot_new(im->view);
    }
    return im;
}
void vkg_image_free(vkg_image *im) {
    if (!im) return;
    if (im == cur_rt) end_rendering();
    uint64_t s = recording ? fr[fi].serial : serial_next - 1;
    if (ndead == cap_dead) { cap_dead = cap_dead ? cap_dead * 2 : 256; dead = realloc(dead, cap_dead * sizeof *dead); }
    dead[ndead++] = (dead_t){ im->img, im->view, im->mem, im->slot, s, im->poff, im->pcls };
    if (im->slot >= 0) { slot_serial[im->slot] = s; slot_free[nslot_free++] = im->slot; }
    if (im->pslot >= 0) { slot_serial[im->pslot] = s; slot_free[nslot_free++] = im->pslot; }
    free(im);
}
int vkg_image_slot(const vkg_image *im) { return im ? im->slot : -1; }
void vkg_image_size(const vkg_image *im, int *w, int *h) { *w = im ? im->w : 0; *h = im ? im->h : 0; }
vkg_image *vkg_screen(void) { return screen; }

static int screen_dirty;
void vkg_set_screen(int w, int h) {
    if (screen && screen->w == w && screen->h == h) return;
    if (screen) vkg_image_free(screen);
    screen = vkg_image_new(VKG_SCREEN, w, h);
    screen_dirty = 1;
    rt_log("vk: game image %dx%d\n", w, h);
}

static vkg_image *up_dst; static int up_x, up_y, up_w, up_h; static uint32_t up_off;
uint8_t *vkg_upload_begin(vkg_image *dst, int x, int y, int w, int h) {
    up_dst = dst; up_x = x; up_y = y; up_w = w; up_h = h;
    return ring(1, (uint32_t)w * h * 4, 16, &up_off);
}
void vkg_upload_end(void) {
    vkg_image *d = up_dst;
    if (!d || up_w <= 0 || up_h <= 0) return;
    end_rendering();
    barrier(d, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkBufferImageCopy c = { up_off, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { up_x, up_y, 0 }, { (uint32_t)up_w, (uint32_t)up_h, 1 } };
    vkCmdCopyBufferToImage(cmd(), fr[fi].stg.buf, d->img, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &c);
    if (d->kind == VKG_TEX) barrier(d, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    if (d == screen) screen_dirty = 1;
    up_dst = NULL;
}

void vkg_copy(vkg_image *src, const RECT *sr0, vkg_image *dst, int dx, int dy) {
    if (!src || !dst || src == dst) return;
    RECT sr = sr0 ? *sr0 : (RECT){ 0, 0, src->w, src->h };
    if (!clip_rect(&sr, src->w, src->h)) return;
    int w = sr.right - sr.left, h = sr.bottom - sr.top;
    if (dx < 0) { sr.left -= dx; w += dx; dx = 0; }
    if (dy < 0) { sr.top -= dy; h += dy; dy = 0; }
    if (dx + w > dst->w) w = dst->w - dx;
    if (dy + h > dst->h) h = dst->h - dy;
    if (w <= 0 || h <= 0) return;
    end_rendering();
    barrier(src, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    barrier(dst, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkImageCopy c = { { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { sr.left, sr.top, 0 },
                      { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { dx, dy, 0 }, { (uint32_t)w, (uint32_t)h, 1 } };
    vkCmdCopyImage(cmd(), src->img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, dst->img, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &c);
    if (dst->kind == VKG_TEX) barrier(dst, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    if (dst == screen) screen_dirty = 1;
}

static void begin_rendering(vkg_image *im) {
    if (cur_rt == im) return;
    end_rendering();
    barrier(im, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    VkRenderingAttachmentInfo ca = { VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO, NULL, im->view,
        VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, 0, VK_NULL_HANDLE, 0, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE };
    VkRenderingInfo ri = { VK_STRUCTURE_TYPE_RENDERING_INFO, NULL, 0, { { 0, 0 }, { (uint32_t)im->w, (uint32_t)im->h } }, 1, 0, 1, &ca, NULL, NULL };
    VkCommandBuffer cb = cmd();
    vkCmdBeginRendering(cb, &ri);
    VkViewport vp = { 0, 0, (float)im->w, (float)im->h, 0, 1 };
    vkCmdSetViewport(cb, 0, 1, &vp);
    memset(&cur_scissor, 0xff, sizeof cur_scissor);
    pc_valid = 0;
    cur_rt = im;
}

void vkg_fill(vkg_image *dst, const RECT *r0, uint32_t argb) {
    if (!dst) return;
    RECT r = r0 ? *r0 : (RECT){ 0, 0, dst->w, dst->h };
    if (!clip_rect(&r, dst->w, dst->h)) return;
    if (dst->kind == VKG_TEX) {
        uint8_t *p = vkg_upload_begin(dst, r.left, r.top, r.right - r.left, r.bottom - r.top);
        for (int i = 0; i < (r.right - r.left) * (r.bottom - r.top); i++) memcpy(p + i * 4, &argb, 4);
        vkg_upload_end();
        return;
    }
    begin_rendering(dst);
    VkClearAttachment ca = { VK_IMAGE_ASPECT_COLOR_BIT, 0, { { { ((argb >> 16) & 255) / 255.f, ((argb >> 8) & 255) / 255.f, (argb & 255) / 255.f, (argb >> 24) / 255.f } } } };
    VkClearRect cr = { { { r.left, r.top }, { (uint32_t)(r.right - r.left), (uint32_t)(r.bottom - r.top) } }, 0, 1 };
    vkCmdClearAttachments(cmd(), 1, &ca, 1, &cr);
    if (dst == screen) screen_dirty = 1;
}

/* ------------------------------------------------------------------ pipelines */
typedef struct { uint32_t key; VkPipeline p; } pipe_ent;
static pipe_ent pipes[64]; static int npipes;
static VkBlendFactor blend_factor(int f) {
    static const VkBlendFactor m[] = { VK_BLEND_FACTOR_ONE, VK_BLEND_FACTOR_ZERO, VK_BLEND_FACTOR_ONE,
        VK_BLEND_FACTOR_SRC_COLOR, VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR, VK_BLEND_FACTOR_SRC_ALPHA,
        VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA, VK_BLEND_FACTOR_DST_ALPHA, VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA,
        VK_BLEND_FACTOR_DST_COLOR, VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR, VK_BLEND_FACTOR_SRC_ALPHA_SATURATE };
    return f >= 0 && f < 12 ? m[f] : VK_BLEND_FACTOR_ONE;
}
/* class 0 lines, 1 triangles */
static VkPipeline get_pipe(int cls, int blend, int src, int dst) {
    if (src == 12) { src = 5; dst = 6; }                 /* BOTHSRCALPHA */
    if (src == 13) { src = 6; dst = 5; }                 /* BOTHINVSRCALPHA */
    if (!blend) src = dst = 0;
    uint32_t key = (uint32_t)cls | (uint32_t)blend << 1 | (uint32_t)(src & 15) << 2 | (uint32_t)(dst & 15) << 6;
    for (int i = 0; i < npipes; i++) if (pipes[i].key == key) return pipes[i].p;
    VkPipelineShaderStageCreateInfo st[2] = {
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, NULL, 0, VK_SHADER_STAGE_VERTEX_BIT, vs_mod, "main", NULL },
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, NULL, 0, VK_SHADER_STAGE_FRAGMENT_BIT, fs_mod, "main", NULL } };
    VkVertexInputBindingDescription vb = { 0, 32, VK_VERTEX_INPUT_RATE_VERTEX };
    VkVertexInputAttributeDescription va[4] = {
        { 0, 0, VK_FORMAT_R32G32B32A32_SFLOAT, 0 }, { 1, 0, VK_FORMAT_B8G8R8A8_UNORM, 16 },
        { 2, 0, VK_FORMAT_B8G8R8A8_UNORM, 20 }, { 3, 0, VK_FORMAT_R32G32_SFLOAT, 24 } };
    VkPipelineVertexInputStateCreateInfo vi = { VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO, NULL, 0, 1, &vb, 4, va };
    VkPipelineInputAssemblyStateCreateInfo ia = { VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO, NULL, 0,
        cls ? VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST : VK_PRIMITIVE_TOPOLOGY_LINE_LIST, VK_FALSE };
    VkPipelineViewportStateCreateInfo vps = { VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO, NULL, 0, 1, NULL, 1, NULL };
    VkPipelineRasterizationStateCreateInfo rs = { VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO, NULL, 0, VK_FALSE, VK_FALSE,
        VK_POLYGON_MODE_FILL, VK_CULL_MODE_NONE, VK_FRONT_FACE_CLOCKWISE, VK_FALSE, 0, 0, 0, 1.0f };
    VkPipelineMultisampleStateCreateInfo ms = { VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO, NULL, 0, VK_SAMPLE_COUNT_1_BIT };
    VkPipelineColorBlendAttachmentState ba = { blend ? VK_TRUE : VK_FALSE, blend_factor(src), blend_factor(dst), VK_BLEND_OP_ADD,
        blend_factor(src), blend_factor(dst), VK_BLEND_OP_ADD, 0xf };
    VkPipelineColorBlendStateCreateInfo cbs = { VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO, NULL, 0, VK_FALSE, 0, 1, &ba };
    VkDynamicState dyn[] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR, VK_DYNAMIC_STATE_PRIMITIVE_TOPOLOGY, VK_DYNAMIC_STATE_CULL_MODE };
    VkPipelineDynamicStateCreateInfo ds = { VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO, NULL, 0, 4, dyn };
    VkFormat fmt = VK_FORMAT_B8G8R8A8_UNORM;
    VkPipelineRenderingCreateInfo rci = { VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO, NULL, 0, 1, &fmt };
    VkGraphicsPipelineCreateInfo pci = { VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO, &rci, 0, 2, st, &vi, &ia, NULL, &vps, &rs, &ms,
        NULL, &cbs, &ds, playout, VK_NULL_HANDLE, 0, VK_NULL_HANDLE, -1 };
    VkPipeline p; CK(vkCreateGraphicsPipelines(dev, VK_NULL_HANDLE, 1, &pci, NULL, &p));
    if (npipes == 64) rt_fatal("vk: too many pipelines");
    pipes[npipes].key = key; pipes[npipes].p = p; npipes++;
    rt_log("vk: pipeline %s blend %d %d->%d\n", cls ? "triangles" : "lines", blend, src, dst);
    return p;
}

void vkg_draw(vkg_image *rt, const vkg_state *st, int type, const void *verts, uint32_t n) {
    static const int8_t topo[7] = { -1, -1, VK_PRIMITIVE_TOPOLOGY_LINE_LIST, VK_PRIMITIVE_TOPOLOGY_LINE_STRIP,
        VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST, VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP, VK_PRIMITIVE_TOPOLOGY_TRIANGLE_FAN };
    if (!rt || type < 2 || type > 6 || !n) return;
    uint32_t off;
    uint8_t *p = ring(0, n * 32, 32, &off);
    memcpy(p, verts, n * 32);
    begin_rendering(rt);
    VkCommandBuffer cb = fr[fi].cb;
    VkPipeline pipe = get_pipe(type >= 4, st->blend != 0, st->src, st->dst);
    if (pipe != cur_pipe) { vkCmdBindPipeline(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe); cur_pipe = pipe; }
    if (topo[type] != cur_topo) { vkCmdSetPrimitiveTopology(cb, (VkPrimitiveTopology)topo[type]); cur_topo = topo[type]; }
    /* D3DCULL: 1 none, 2 clockwise, 3 counter-clockwise; front face = clockwise */
    int cull = type < 4 || st->cull == 1 ? VK_CULL_MODE_NONE : st->cull == 2 ? VK_CULL_MODE_FRONT_BIT : VK_CULL_MODE_BACK_BIT;
    if (cull != cur_cull) { vkCmdSetCullMode(cb, (VkCullModeFlags)cull); cur_cull = cull; }
    RECT sc = st->scissor;
    if (!clip_rect(&sc, rt->w, rt->h)) return;
    if (memcmp(&sc, &cur_scissor, sizeof sc)) {
        VkRect2D r = { { sc.left, sc.top }, { (uint32_t)(sc.right - sc.left), (uint32_t)(sc.bottom - sc.top) } };
        vkCmdSetScissor(cb, 0, 1, &r);
        cur_scissor = sc;
    }
    struct { float scale[2]; uint32_t stage[4], tex[2], tfactor, flags; } pc;
    pc.scale[0] = 2.0f / rt->w; pc.scale[1] = 2.0f / rt->h;
    memcpy(pc.stage, st->stage, sizeof pc.stage); memcpy(pc.tex, st->tex, sizeof pc.tex);
    pc.tfactor = st->tfactor; pc.flags = st->flags;
    if (!pc_valid || memcmp(&pc, cur_pc, sizeof pc)) {
        vkCmdPushConstants(cb, playout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof pc, &pc);
        memcpy(cur_pc, &pc, sizeof pc); pc_valid = 1;
    }
    vkCmdDraw(cb, n, 1, off / 32, 0);
    if (rt == screen) screen_dirty = 1;
}

/* ------------------------------------------------------------------ swapchain + present */
static VkSurfaceKHR surface;
static VkSwapchainKHR swapchain;
static VkImage sc_img[8]; static VkSemaphore sc_done[8]; static uint32_t sc_n;
static VkExtent2D sc_ext;
static VkFormat sc_fmt;
static VkPresentModeKHR sc_mode = (VkPresentModeKHR)-1;
static VkPresentModeKHR sc_pm[16]; static uint32_t sc_npm;   /* what the surface offers */
static int sc_stale;
/* the VSync box changed (vsync.c): a new swapchain at the next present */
void vk_present_mode_changed(void) { sc_stale = 1; }

static void drop_swapchain(void) {
    vkDeviceWaitIdle(dev);
    if (swapchain) vkDestroySwapchainKHR(dev, swapchain, NULL);
    for (uint32_t i = 0; i < sc_n; i++) vkDestroySemaphore(dev, sc_done[i], NULL);
    swapchain = VK_NULL_HANDLE; sc_n = 0;
}
static void drop_surface(void) {
    if (!surface) return;
    drop_swapchain();
    vkDestroySurfaceKHR(inst, surface, NULL);
    surface = VK_NULL_HANDLE;
}
/* A present-side failure (the window lost its surface or exclusive fullscreen: Alt+Tab,
 * a screenshot tool's overlay, a display change) is not fatal: the swapchain, or the
 * surface too, is made again at a later frame. */
static void present_failed(const char *what, VkResult r) {
    static int logged;
    if (logged++ < 20) rt_log("vk: %s returned %d; making the swapchain again\n", what, (int)r);
    if (r == VK_ERROR_DEVICE_LOST) rt_fatal("vk: the graphics device was lost (%s)", what);
    if (r == VK_ERROR_SURFACE_LOST_KHR) drop_surface();
    else drop_swapchain();
}

void vkg_set_window(HWND h) {
    if (h == hwnd) return;
    drop_surface();
    hwnd = h;
}

static int make_swapchain(void) {
    if (!hwnd) return 0;
    if (!surface) {
#ifdef RT_PORT
        surface = (VkSurfaceKHR)plat_vk_surface((void *)inst);
        if (!surface) return 0;                                    /* no window yet (Android: paused) */
#else
        VkWin32SurfaceCreateInfoKHR si = { VK_STRUCTURE_TYPE_WIN32_SURFACE_CREATE_INFO_KHR, NULL, 0, GetModuleHandleA(NULL), hwnd };
        VkResult sr = vkCreateWin32SurfaceKHR(inst, &si, NULL, &surface);
        if (sr < 0) { surface = VK_NULL_HANDLE; present_failed("vkCreateWin32SurfaceKHR", sr); return 0; }
#endif
        VkBool32 ok = 0; vkGetPhysicalDeviceSurfaceSupportKHR(phys, qfam, surface, &ok);
        if (!ok) rt_fatal("vk: the graphics queue cannot present to this window");
        uint32_t n = 0; vkGetPhysicalDeviceSurfaceFormatsKHR(phys, surface, &n, NULL);
        VkSurfaceFormatKHR fm[64]; if (n > 64) n = 64;
        vkGetPhysicalDeviceSurfaceFormatsKHR(phys, surface, &n, fm);
        /* B8G8R8A8 as the game image (blits copy it as it is); else R8G8B8A8 (phones: blits swap
         * the channels); an sRGB format only when nothing else (blits would brighten it) */
        sc_fmt = fm[0].format;
        for (uint32_t i = 0; i < n; i++)
            if (fm[i].format == VK_FORMAT_R8G8B8A8_UNORM && fm[i].colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR) sc_fmt = fm[i].format;
        for (uint32_t i = 0; i < n; i++)
            if (fm[i].format == VK_FORMAT_B8G8R8A8_UNORM && fm[i].colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR) sc_fmt = fm[i].format;
        sc_npm = 16;
        vkGetPhysicalDeviceSurfacePresentModesKHR(phys, surface, &sc_npm, sc_pm);
    }
    {
        /* VSync on (vsync.c): FIFO, every frame shown for one refresh. Off: immediate (may
         * tear), else mailbox. TROPICO_VK_PRESENT=fifo|immediate|mailbox overrides. */
        const char *e = getenv("TROPICO_VK_PRESENT");
        VkPresentModeKHR want[3] = { VK_PRESENT_MODE_IMMEDIATE_KHR, VK_PRESENT_MODE_MAILBOX_KHR, VK_PRESENT_MODE_FIFO_KHR };
        if (vsync_present_fifo()) want[0] = want[1] = VK_PRESENT_MODE_FIFO_KHR;
        if (e && !strcmp(e, "mailbox")) want[0] = VK_PRESENT_MODE_MAILBOX_KHR;
        if (e && !strcmp(e, "immediate")) want[0] = VK_PRESENT_MODE_IMMEDIATE_KHR;
        VkPresentModeKHR was = sc_mode;
        sc_mode = VK_PRESENT_MODE_FIFO_KHR;
        for (int k = 2; k >= 0; k--) for (uint32_t i = 0; i < sc_npm; i++) if (sc_pm[i] == want[k]) sc_mode = want[k];
        if (sc_mode != was) rt_log("vk: present mode %s\n", sc_mode == VK_PRESENT_MODE_FIFO_KHR ? "FIFO (VSync)" :
                                   sc_mode == VK_PRESENT_MODE_MAILBOX_KHR ? "mailbox" : "immediate");
    }
    VkSurfaceCapabilitiesKHR caps;
    VkResult cr = vkGetPhysicalDeviceSurfaceCapabilitiesKHR(phys, surface, &caps);
    if (cr < 0) { present_failed("vkGetPhysicalDeviceSurfaceCapabilitiesKHR", cr); return 0; }
    VkExtent2D ext = caps.currentExtent;
    if (ext.width == 0xffffffffu) { RECT r; GetClientRect(hwnd, &r); ext.width = r.right; ext.height = r.bottom; }
    if (!ext.width || !ext.height) return 0;                      /* minimised */
    VkSurfaceTransformFlagBitsKHR xf = caps.currentTransform;
#ifdef RT_PORT
    /* a phone's panel is natively portrait, and what the surface reports for it depends on the
     * device. The image is made at the window's own size (as the app sees it: landscape, the size
     * the game runs at and touches come in) without a turn, and the compositor turns it. */
    {
        void plat_window_size(int *w, int *h);
        int pw = 0, ph = 0;
        plat_window_size(&pw, &ph);
        if (pw > 0 && ph > 0) { ext.width = (uint32_t)pw; ext.height = (uint32_t)ph; }
    }
    if (caps.supportedTransforms & VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR) xf = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
    static int told;
    if (!told++) rt_log("vk: surface %ux%u, transform %#x; image %ux%u\n", caps.currentExtent.width, caps.currentExtent.height,
                        (unsigned)caps.currentTransform, ext.width, ext.height);
#endif
    uint32_t count = caps.minImageCount + 1;
    if (caps.maxImageCount && count > caps.maxImageCount) count = caps.maxImageCount;
    VkCompositeAlphaFlagBitsKHR ca = (caps.supportedCompositeAlpha & VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR)
        ? VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR : (VkCompositeAlphaFlagBitsKHR)(caps.supportedCompositeAlpha & -caps.supportedCompositeAlpha);
    VkSwapchainKHR old = swapchain;
    VkSwapchainCreateInfoKHR ci = { VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR, NULL, 0, surface, count, sc_fmt,
        VK_COLOR_SPACE_SRGB_NONLINEAR_KHR, ext, 1, VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
        VK_SHARING_MODE_EXCLUSIVE, 0, NULL, xf, ca, sc_mode, VK_TRUE, old };
    if (old) { flush_wait(); vkDeviceWaitIdle(dev); }
    VkSwapchainKHR made = VK_NULL_HANDLE;
    VkResult r = vkCreateSwapchainKHR(dev, &ci, NULL, &made);
    if (r < 0) { present_failed("vkCreateSwapchainKHR", r); return 0; }   /* the old one is retired either way */
    swapchain = made;
    if (old) vkDestroySwapchainKHR(dev, old, NULL);
    for (uint32_t i = 0; i < sc_n; i++) vkDestroySemaphore(dev, sc_done[i], NULL);
    sc_n = 8; vkGetSwapchainImagesKHR(dev, swapchain, &sc_n, sc_img);
    VkSemaphoreCreateInfo si = { VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO };
    for (uint32_t i = 0; i < sc_n; i++) CK(vkCreateSemaphore(dev, &si, NULL, &sc_done[i]));
    sc_ext = ext; sc_stale = 0;
    static const char *const mode_name[] = { "immediate", "mailbox", "fifo", "fifo-relaxed" };
    rt_log("vk: swapchain %ux%u, %u images, %s\n", ext.width, ext.height, sc_n, sc_mode < 4 ? mode_name[sc_mode] : "?");
    return 1;
}

static void raw_barrier(VkImage img, VkImageLayout from, VkImageLayout to) {
    VkImageMemoryBarrier b = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, NULL, VK_ACCESS_MEMORY_WRITE_BIT,
        VK_ACCESS_MEMORY_READ_BIT | VK_ACCESS_MEMORY_WRITE_BIT, from, to, VK_QUEUE_FAMILY_IGNORED, VK_QUEUE_FAMILY_IGNORED, img,
        { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    vkCmdPipelineBarrier(cmd(), VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, 0, 0, NULL, 0, NULL, 1, &b);
}

/* Outlines drawn over the game image when it is shown (the controller's focus): in game image
 * pixels, set by their owner each frame. They go on the swapchain image after the game image
 * is scaled onto it, so the game's own surfaces never hold them. */
#define OVL_MAX 8
static struct { int x, y, w, h, t; uint32_t argb; } ovl[OVL_MAX];
static int novl;
static struct { int x, y, w, h, hx, hy; const uint32_t *px; } ocur;
static int noimg;
void vkg_overlay_clear(void) { novl = 0; ocur.px = NULL; noimg = 0; }
void vkg_overlay_cursor(int x, int y, int w, int h, int hot_x, int hot_y, const uint32_t *bgra) {
    ocur.x = x; ocur.y = y; ocur.w = w; ocur.h = h; ocur.hx = hot_x; ocur.hy = hot_y; ocur.px = bgra;
}
void vkg_overlay_frame(int x, int y, int w, int h, int t, uint32_t argb) {
    if (novl < OVL_MAX && w > 0 && h > 0 && t > 0) { ovl[novl].x = x; ovl[novl].y = y; ovl[novl].w = w; ovl[novl].h = h; ovl[novl].t = t; ovl[novl].argb = argb; novl++; }
}
/* Blended pictures (the controller's glyphs): drawn with the Direct3D pipeline onto a copy of
 * the game image, which is then shown in its place. Each picture's texture is made the first
 * time its pixels are seen and kept. */
#define OIMG_MAX 32
static struct { int x, y, w, h, pw, ph, a; const uint32_t *px; } oimg[OIMG_MAX];
static struct { const uint32_t *px; vkg_image *tex; } otex[OIMG_MAX * 4];
static int notex;
static vkg_image *ocomp;                          /* the game image with the pictures on it */
void vkg_overlay_image(int x, int y, int w, int h, int pw, int ph, const uint32_t *px, int alpha) {
    if (noimg < OIMG_MAX && px && w > 0 && h > 0 && pw > 0 && ph > 0 && alpha > 0) {
        oimg[noimg].x = x; oimg[noimg].y = y; oimg[noimg].w = w; oimg[noimg].h = h;
        oimg[noimg].pw = pw; oimg[noimg].ph = ph; oimg[noimg].px = px; oimg[noimg].a = alpha > 255 ? 255 : alpha;
        noimg++;
    }
}
static vkg_image *overlay_tex(int k) {
    for (int i = 0; i < notex; i++) if (otex[i].px == oimg[k].px) return otex[i].tex;
    if (notex >= OIMG_MAX * 4) return NULL;
    vkg_image *t = vkg_image_new(VKG_TEX, oimg[k].pw, oimg[k].ph);
    uint8_t *p = vkg_upload_begin(t, 0, 0, oimg[k].pw, oimg[k].ph);
    memcpy(p, oimg[k].px, (size_t)oimg[k].pw * oimg[k].ph * 4);
    vkg_upload_end();
    otex[notex].px = oimg[k].px; otex[notex].tex = t; notex++;
    return t;
}
/* the image to show: the game image, or a copy of it with the pictures blended on */
static vkg_image *overlay_compose(void) {
    if (!noimg) return screen;
    if (ocomp && (ocomp->w != screen->w || ocomp->h != screen->h)) { vkg_image_free(ocomp); ocomp = NULL; }
    if (!ocomp) ocomp = vkg_image_new(VKG_RT, screen->w, screen->h);
    vkg_image *tex[OIMG_MAX];
    for (int k = 0; k < noimg; k++) tex[k] = overlay_tex(k);
    vkg_copy(screen, NULL, ocomp, 0, 0);
    for (int k = 0; k < noimg; k++) {
        if (!tex[k]) continue;
        /* texture x diffuse (white, the picture's alpha), blended by source alpha */
        vkg_state st; memset(&st, 0, sizeof st);
        st.scissor = (RECT){ 0, 0, ocomp->w, ocomp->h };
        st.stage[0] = 4 | 2 << 8 | 0 << 16; st.stage[1] = 4 | 2 << 8 | 0 << 16;
        st.stage[2] = 1; st.stage[3] = 1;
        st.tex[0] = (uint32_t)vkg_image_slot(tex[k]) | 3u << 16;   /* linear, clamped */
        st.tex[1] = 0xffff;
        st.blend = 1; st.src = 5; st.dst = 6; st.cull = 1;          /* SRCALPHA, INVSRCALPHA */
        struct { float x, y, z, rhw; uint32_t diffuse, specular; float u, v; } q[4];
        float x0 = oimg[k].x - 0.5f, y0 = oimg[k].y - 0.5f, x1 = x0 + oimg[k].w, y1 = y0 + oimg[k].h;
        uint32_t dc = (uint32_t)oimg[k].a << 24 | 0xffffff;
        float pos[4][4] = { { x0, y0, 0, 0 }, { x1, y0, 1, 0 }, { x0, y1, 0, 1 }, { x1, y1, 1, 1 } };
        for (int i = 0; i < 4; i++) {
            q[i].x = pos[i][0]; q[i].y = pos[i][1]; q[i].z = 0; q[i].rhw = 1;
            q[i].diffuse = dc; q[i].specular = 0; q[i].u = pos[i][2]; q[i].v = pos[i][3];
        }
        vkg_draw(ocomp, &st, 5, q, 4);
    }
    return ocomp;
}

/* the same outlines on a copy of the game image (screenshots) */
static void overlay_cpu(uint8_t *p, int W, int H) {
    for (int k = 0; k < noimg; k++)                   /* the pictures, nearest pixel */
        for (int y = 0; y < oimg[k].h; y++)
            for (int x = 0; x < oimg[k].w; x++) {
                int X = oimg[k].x + x, Y = oimg[k].y + y;
                if (X < 0 || Y < 0 || X >= W || Y >= H) continue;
                uint32_t c = oimg[k].px[(y * oimg[k].ph / oimg[k].h) * oimg[k].pw + x * oimg[k].pw / oimg[k].w];
                uint32_t a = (c >> 24) * (uint32_t)oimg[k].a / 255;
                if (!a) continue;
                uint8_t *d = p + ((size_t)Y * W + X) * 4;
                for (int i = 0; i < 3; i++) d[i] = (uint8_t)((((c >> (8 * i)) & 255) * a + d[i] * (255 - a)) / 255);
            }
    for (int k = 0; k < novl; k++)
        for (int y = ovl[k].y; y < ovl[k].y + ovl[k].h; y++)
            for (int x = ovl[k].x; x < ovl[k].x + ovl[k].w; x++) {
                if (x < 0 || y < 0 || x >= W || y >= H) continue;
                if (x >= ovl[k].x + ovl[k].t && x < ovl[k].x + ovl[k].w - ovl[k].t &&
                    y >= ovl[k].y + ovl[k].t && y < ovl[k].y + ovl[k].h - ovl[k].t) continue;
                memcpy(p + ((size_t)y * W + x) * 4, &ovl[k].argb, 4);
            }
    if (ocur.px)
        for (int y = 0; y < ocur.h; y++)
            for (int x = 0; x < ocur.w; x++) {
                int X = ocur.x - ocur.hx + x, Y = ocur.y - ocur.hy + y;
                uint32_t c = ocur.px[y * ocur.w + x];
                if (X < 0 || Y < 0 || X >= W || Y >= H || (c >> 24) < 128) continue;
                memcpy(p + ((size_t)Y * W + X) * 4, &c, 4);
            }
}

/* The Sharpening box: `src` scaled to a dw x dh image with contrast-adaptive sharpening
 * (shaders/post.frag), nearest (Integer Scaling) or smooth. Returns that image, or NULL. */
static vkg_image *post_img;
static VkPipeline post_pipeline(VkShaderModule fs);
static vkg_image *post_run(VkPipeline pipe, vkg_image *src, int dw, int dh, int nearest);
static vkg_image *sharpen_pass(vkg_image *src, int dw, int dh, int nearest) {
    if (!post_pipe) {
        post_pipe = post_pipeline(post_fs);
        if (!post_pipe) { rt_log("vk: no sharpening pipeline\n"); return NULL; }
    }
    return post_run(post_pipe, src, dw, dh, nearest);
}
/* a full-target pass with post.vert and a fragment shader of the present's */
static VkPipeline post_pipeline(VkShaderModule fs) {
    VkPipeline pipe = VK_NULL_HANDLE;
    {
        VkPipelineShaderStageCreateInfo st[2] = {
            { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, NULL, 0, VK_SHADER_STAGE_VERTEX_BIT, post_vs, "main", NULL },
            { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, NULL, 0, VK_SHADER_STAGE_FRAGMENT_BIT, fs, "main", NULL } };
        VkPipelineVertexInputStateCreateInfo vi = { VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
        VkPipelineInputAssemblyStateCreateInfo ia = { VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO, NULL, 0,
            VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST, VK_FALSE };
        VkPipelineViewportStateCreateInfo vps = { VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO, NULL, 0, 1, NULL, 1, NULL };
        VkPipelineRasterizationStateCreateInfo rs = { VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO, NULL, 0, VK_FALSE, VK_FALSE,
            VK_POLYGON_MODE_FILL, VK_CULL_MODE_NONE, VK_FRONT_FACE_CLOCKWISE, VK_FALSE, 0, 0, 0, 1.0f };
        VkPipelineMultisampleStateCreateInfo ms = { VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO, NULL, 0, VK_SAMPLE_COUNT_1_BIT };
        VkPipelineColorBlendAttachmentState ba = { VK_FALSE, 0, 0, 0, 0, 0, 0, 0xf };
        VkPipelineColorBlendStateCreateInfo cbs = { VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO, NULL, 0, VK_FALSE, 0, 1, &ba };
        VkDynamicState dyn[] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
        VkPipelineDynamicStateCreateInfo ds = { VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO, NULL, 0, 2, dyn };
        VkFormat fmt = VK_FORMAT_B8G8R8A8_UNORM;
        VkPipelineRenderingCreateInfo rci = { VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO, NULL, 0, 1, &fmt };
        VkGraphicsPipelineCreateInfo pci = { VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO, &rci, 0, 2, st, &vi, &ia, NULL, &vps, &rs, &ms,
            NULL, &cbs, &ds, playout, VK_NULL_HANDLE, 0, VK_NULL_HANDLE, -1 };
        if (vkCreateGraphicsPipelines(dev, VK_NULL_HANDLE, 1, &pci, NULL, &pipe) != VK_SUCCESS) pipe = VK_NULL_HANDLE;
    }
    return pipe;
}
static vkg_image *post_run(VkPipeline pipe, vkg_image *src, int dw, int dh, int nearest) {
    if (post_img && (post_img->w != dw || post_img->h != dh)) { vkg_image_free(post_img); post_img = NULL; }
    if (!post_img) post_img = vkg_image_new(VKG_RT, dw, dh);
    if (src->pslot < 0) src->pslot = slot_new(src->view);
    static float sharp = -1;
    if (sharp < 0) { const char *e = getenv("TROPICO_SHARPEN"); sharp = e && *e ? (float)atof(e) : 0.5f; }
    end_rendering();
    barrier(src, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    begin_rendering(post_img);
    VkCommandBuffer cb = cmd();
    vkCmdBindPipeline(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe);
    VkRect2D sc = { { 0, 0 }, { (uint32_t)dw, (uint32_t)dh } };
    vkCmdSetScissor(cb, 0, 1, &sc);
    struct { uint32_t src, flags; float src_size[2], dst_size[2], sharpness; } pc =
        { (uint32_t)src->pslot, nearest ? 1u : 0u, { (float)src->w, (float)src->h }, { (float)dw, (float)dh }, sharp };
    vkCmdPushConstants(cb, playout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof pc, &pc);
    vkCmdDraw(cb, 3, 1, 0, 0);
    end_rendering();
    /* the Direct3D path sets its own pipeline and state again */
    cur_pipe = VK_NULL_HANDLE; cur_cull = cur_topo = -1; pc_valid = 0; memset(&cur_scissor, 0xff, sizeof cur_scissor);
    return post_img;
}

/* The island without the interface: the render target copied when the island view has drawn
 * (vkg_world_cut, a hook in the window's control loop), while wanted (the port's pinch zoom
 * scales this and keeps the interface where it is) */
static vkg_image *world_img;
static uint32_t world_serial;                      /* the present count when it was copied */
int vkg_world_wanted;
static VkPipeline zoom_pipe;
static vkg_image *zoom_img;
static vkg_image *zoom_pass(vkg_image *full, vkg_image *world, int dw, int dh, float px, float py, float scale,
                            const int (*rects)[4], int nrects) {
    if (!zoom_pipe) {
        zoom_pipe = post_pipeline(zoom_fs);
        if (!zoom_pipe) { static int told; if (!told++) rt_log("vk: no zoom pipeline\n"); return NULL; }
    }
    if (zoom_img && (zoom_img->w != dw || zoom_img->h != dh)) { vkg_image_free(zoom_img); zoom_img = NULL; }
    if (!zoom_img) zoom_img = vkg_image_new(VKG_RT, dw, dh);
    if (!zoom_img) return NULL;
    if (full->pslot < 0) full->pslot = slot_new(full->view);
    if (world->pslot < 0) world->pslot = slot_new(world->view);
    end_rendering();
    barrier(full, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    barrier(world, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    begin_rendering(zoom_img);
    VkCommandBuffer cb = cmd();
    vkCmdBindPipeline(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, zoom_pipe);
    VkRect2D sc = { { 0, 0 }, { (uint32_t)dw, (uint32_t)dh } };
    vkCmdSetScissor(cb, 0, 1, &sc);
    /* the shader's layout: rects (vec4) start 16-aligned, at 48 */
    struct { uint32_t full, world; float src_size[2], dst_size[2], pivot[2], scale; uint32_t nrect, pad[2]; float rects[4][4]; } pc =
        { (uint32_t)full->pslot, (uint32_t)world->pslot, { (float)full->w, (float)full->h }, { (float)dw, (float)dh }, { px, py }, scale, 0, { 0, 0 }, { { 0 } } };
    for (int i = 0; i < nrects && pc.nrect < 4; i++, pc.nrect++)
        for (int k = 0; k < 4; k++) pc.rects[pc.nrect][k] = (float)rects[i][k];
    vkCmdPushConstants(cb, playout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof pc, &pc);
    vkCmdDraw(cb, 3, 1, 0, 0);
    end_rendering();
    cur_pipe = VK_NULL_HANDLE; cur_cull = cur_topo = -1; pc_valid = 0; memset(&cur_scissor, 0xff, sizeof cur_scissor);
    return zoom_img;
}
/* Before the island view draws: the render target kept, then filled with the marker colour
 * (shaders: not a colour the game's 16-bit pictures make), so what the island drew is known */
static vkg_image *world_bak;
static VkPipeline restore_pipe;
static int world_pre;
static int fit_image(vkg_image **im, const vkg_image *like) {
    if (*im && ((*im)->w != like->w || (*im)->h != like->h)) { vkg_image_free(*im); *im = NULL; }
    if (!*im) *im = vkg_image_new(VKG_RT, like->w, like->h);
    return *im != NULL;
}
void vkg_world_pre(vkg_image *rt) {
    world_pre = 0;
    if (!vkg_world_wanted || !rt || !fit_image(&world_bak, rt) || !fit_image(&world_img, rt)) return;
    if (!restore_pipe) { restore_pipe = post_pipeline(restore_fs); if (!restore_pipe) return; }
    vkg_copy(rt, NULL, world_bak, 0, 0);
    vkg_fill(rt, NULL, 0xFF01FE03u);
    world_pre = 1;
}
/* After it: the island's picture copied, and the render target given back what the island did
 * not cover */
void vkg_world_cut(vkg_image *rt) {
    if (!world_pre || !rt || !world_img || world_img->w != rt->w || world_img->h != rt->h) { world_pre = 0; return; }
    world_pre = 0;
    vkg_copy(rt, NULL, world_img, 0, 0);
    if (world_img->pslot < 0) world_img->pslot = slot_new(world_img->view);
    if (world_bak->pslot < 0) world_bak->pslot = slot_new(world_bak->view);
    end_rendering();
    barrier(world_img, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    barrier(world_bak, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    begin_rendering(rt);
    VkCommandBuffer cb = cmd();
    vkCmdBindPipeline(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, restore_pipe);
    VkRect2D sc = { { 0, 0 }, { (uint32_t)rt->w, (uint32_t)rt->h } };
    vkCmdSetScissor(cb, 0, 1, &sc);
    struct { uint32_t world, before; float size[2]; } pc = { (uint32_t)world_img->pslot, (uint32_t)world_bak->pslot, { (float)rt->w, (float)rt->h } };
    vkCmdPushConstants(cb, playout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof pc, &pc);
    vkCmdDraw(cb, 3, 1, 0, 0);
    end_rendering();
    cur_pipe = VK_NULL_HANDLE; cur_cull = cur_topo = -1; pc_valid = 0; memset(&cur_scissor, 0xff, sizeof cur_scissor);
    world_serial = present_serial;
}
int vkg_read_world(uint8_t **out, int *w, int *h);

#ifdef RT_PORT
/* touch.c: the picture scaled about a point and moved up (pinch zoom, the keyboard), with the
 * interface's rectangles (game pixels) moved but not scaled; and frames not to show */
int touch_view(float *s, float *mx, float *my, float *ty, const int (**rects)[4], int *nrects);
int touch_present_hold(void);
#endif
/* a blit of source pixels [s0,s1) to window pixels [d0,d1), the destination clipped to the image */
static void blit_part(VkCommandBuffer cb, VkImage src, VkImage dst, int cw, int ch, float sx0, float sy0, float sx1, float sy1,
                      float dx0, float dy0, float dx1, float dy1, int linear) {
    if (dx1 <= dx0 || dy1 <= dy0 || sx1 <= sx0 || sy1 <= sy0) return;
    float kx = (sx1 - sx0) / (dx1 - dx0), ky = (sy1 - sy0) / (dy1 - dy0);
    if (dx0 < 0) { sx0 -= dx0 * kx; dx0 = 0; }
    if (dy0 < 0) { sy0 -= dy0 * ky; dy0 = 0; }
    if (dx1 > cw) { sx1 -= (dx1 - cw) * kx; dx1 = (float)cw; }
    if (dy1 > ch) { sy1 -= (dy1 - ch) * ky; dy1 = (float)ch; }
    int a0 = (int)lrintf(sx0), b0 = (int)lrintf(sy0), a1 = (int)lrintf(sx1), b1 = (int)lrintf(sy1);
    int c0 = (int)lrintf(dx0), e0 = (int)lrintf(dy0), c1 = (int)lrintf(dx1), e1 = (int)lrintf(dy1);
    if (a1 <= a0 || b1 <= b0 || c1 <= c0 || e1 <= e0) return;
    VkImageBlit b = { { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { { a0, b0, 0 }, { a1, b1, 1 } },
                      { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { { c0, e0, 0 }, { c1, e1, 1 } } };
    vkCmdBlitImage(cb, src, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, dst, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &b,
                   linear ? VK_FILTER_LINEAR : VK_FILTER_NEAREST);
}

void vkg_present(void) {
    present_serial++;
#ifdef RT_PORT
    /* the platform's window went away or was replaced (Android: app in the background) */
    if (plat_surface_lost()) { if (surface) { flush_wait(); vkDeviceWaitIdle(dev); drop_surface(); } plat_surface_ack(); }
#endif
    if (!screen) return;
    if (!swapchain || sc_stale) {
        RECT r; GetClientRect(hwnd, &r);
        if (!make_swapchain()) { if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
    } else {
        RECT r; GetClientRect(hwnd, &r);
        if ((uint32_t)r.right != sc_ext.width || (uint32_t)r.bottom != sc_ext.height) {
            if (!r.right || !r.bottom) { if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
            if (!make_swapchain()) return;
        }
    }
#ifdef RT_PORT
    if (touch_present_hold()) { if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
#endif
    begin_cmd();
    vkg_image *shown = overlay_compose();
    end_rendering();
    /* the outlines' pixels, staged before the image is acquired (staging may flush) */
    uint32_t ovl_off[OVL_MAX]; int ovl_t[OVL_MAX];
    uint32_t ovl_len = sc_ext.width > sc_ext.height ? sc_ext.width : sc_ext.height;
    for (int k = 0; k < novl; k++) {
        int t = (int)((int64_t)ovl[k].t * sc_ext.height / (screen->h ? screen->h : 1));
        ovl_t[k] = t < ovl[k].t ? ovl[k].t : t;
        uint32_t n = (ovl_len + 8) * (uint32_t)ovl_t[k];
        uint8_t *p = ring(1, n * 4, 16, &ovl_off[k]);
        for (uint32_t i = 0; i < n; i++) memcpy(p + i * 4, &ovl[k].argb, 4);
    }
    uint32_t cur_off = 0;
    if (ocur.px) {
        uint8_t *p = ring(1, (uint32_t)(ocur.w * ocur.h * 4), 16, &cur_off);
        memcpy(p, ocur.px, (size_t)ocur.w * ocur.h * 4);
    }
    frame_t *f = &fr[fi];
    uint32_t idx;
    /* a bounded wait: with the window covered or in the background an image may not come */
    const uint64_t wait = 500000000ull;
    VkResult r = vkAcquireNextImageKHR(dev, swapchain, wait, f->acquire, VK_NULL_HANDLE, &idx);
    if (r == VK_ERROR_OUT_OF_DATE_KHR) {
        if (!make_swapchain()) { if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
        r = vkAcquireNextImageKHR(dev, swapchain, wait, f->acquire, VK_NULL_HANDLE, &idx);
    }
    if (r == VK_TIMEOUT || r == VK_NOT_READY) { if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
    if (r < 0) { present_failed("vkAcquireNextImageKHR", r); if (recording) submit(VK_NULL_HANDLE, VK_NULL_HANDLE); return; }
#ifndef RT_PORT
    if (r == VK_SUBOPTIMAL_KHR) sc_stale = 1;
#endif   /* the port: Android says suboptimal for every unturned image (above); only out of date counts */

    /* the largest rectangle with the game image's aspect, centred */
    int cw = (int)sc_ext.width, ch = (int)sc_ext.height, gw = screen->w, gh = screen->h;
    int dw = cw, dh = (int)((int64_t)cw * gh / gw);
    if (dh > ch) { dh = ch; dw = (int)((int64_t)ch * gw / gh); }
    /* Integer Scaling: the largest whole multiple of the game image that fits, nearest pixels
     * (a game image larger than the window is scaled down as before) */
    int int_scale = video_int_scale(), k = 0;
    if (int_scale) {
        k = cw / gw < ch / gh ? cw / gw : ch / gh;
        if (k >= 1) { dw = gw * k; dh = gh * k; }
    }
    int fx = (cw - dw) / 2, fy = (ch - dh) / 2;
    ps_set_fit_rect(gw, gh, cw, ch, fx, fy, dw, dh);   /* for the mouse, each frame (a mode set recomputes it) */
    static int last_cw, last_ch, last_gw, last_gh, last_dw;
    if (cw != last_cw || ch != last_ch || gw != last_gw || gh != last_gh || dw != last_dw) {
        last_cw = cw; last_ch = ch; last_gw = gw; last_gh = gh; last_dw = dw;
        rt_log("vk: %dx%d shown at (%d,%d) %dx%d in %dx%d%s\n", gw, gh, fx, fy, dw, dh, cw, ch,
               int_scale && k >= 1 ? " (integer scaling)" : "");
    }
    static int filter = -1;
    if (filter < 0) { const char *e = getenv("TROPICO_VK_FILTER"); filter = e && !strcmp(e, "nearest") ? 0 : e && !strcmp(e, "linear") ? 1 : 2; }
    int linear = filter == 1 || (filter == 2 && (dw % gw || dh % gh));
    if (int_scale && k >= 1) linear = 0;
    /* the pinch zoom (port): the island copy scaled under the interface, made at the shown size */
    vkg_image *zoomed = NULL;
#ifdef RT_PORT
    {
        float s, mx, my, ty; const int (*r)[4]; int nr;
        if (touch_view(&s, &mx, &my, &ty, &r, &nr) && (s > 1.001f || s < 0.999f) && world_img &&
            world_serial + 1 == present_serial && world_img->w == gw && world_img->h == gh)
            zoomed = zoom_pass(shown, world_img, dw, dh, (mx - fx) * gw / dw, (my - fy) * gh / dh, s, r, nr);
    }
#endif
    /* Sharpening: the scaled, sharpened image is made first and copied 1:1 */
    vkg_image *sharp = zoomed ? zoomed : video_sharpen() ? sharpen_pass(shown, dw, dh, !linear) : NULL;
    int bw = sharp ? dw : gw, bh = sharp ? dh : gh;
    if (sharp) { shown = sharp; linear = 0; }

    float vsc = 1, vmx = 0, vmy = 0, vty = 0; const int (*hr)[4] = NULL; int nhr = 0, viewx = 0;
#ifdef RT_PORT
    viewx = zoomed ? 0 : touch_view(&vsc, &vmx, &vmy, &vty, &hr, &nhr);
    if (viewx && (vsc > 1.001f || vsc < 0.999f)) linear = 1;
#endif
    VkCommandBuffer cb = cmd();
    raw_barrier(sc_img[idx], VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    if (dw != cw || dh != ch || viewx) {
        VkClearColorValue black = { { 0, 0, 0, 1 } };
        VkImageSubresourceRange rr = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 };
        vkCmdClearColorImage(cb, sc_img[idx], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &black, 1, &rr);
    }
    barrier(shown, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    if (!viewx) {
        VkImageBlit b = { { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { { 0, 0, 0 }, { bw, bh, 1 } },
                          { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { { fx, fy, 0 }, { fx + dw, fy + dh, 1 } } };
        vkCmdBlitImage(cb, shown->img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, sc_img[idx], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &b,
                       linear ? VK_FILTER_LINEAR : VK_FILTER_NEAREST);
    } else {
        /* window q -> m + (q - m) * s + (0, ty): the part of the image that lands in its own
         * rectangle, then the interface's rectangles unscaled over it */
        float ix0 = vmx + (fx - vmx) / vsc, iy0 = vmy + (fy - vty - vmy) / vsc;
        float ix1 = vmx + (fx + dw - vmx) / vsc, iy1 = vmy + (fy + dh - vty - vmy) / vsc;
        if (ix0 < fx) ix0 = (float)fx;
        if (iy0 < fy) iy0 = (float)fy;
        if (ix1 > fx + dw) ix1 = (float)(fx + dw);
        if (iy1 > fy + dh) iy1 = (float)(fy + dh);
        float ux = (float)bw / dw, uy = (float)bh / dh;
        blit_part(cb, shown->img, sc_img[idx], cw, ch, (ix0 - fx) * ux, (iy0 - fy) * uy, (ix1 - fx) * ux, (iy1 - fy) * uy,
                  vmx + (ix0 - vmx) * vsc, vmy + (iy0 - vmy) * vsc + vty, vmx + (ix1 - vmx) * vsc, vmy + (iy1 - vmy) * vsc + vty, linear);
        for (int i = 0; i < nhr; i++) {
            float gx0 = (float)hr[i][0], gy0 = (float)hr[i][1], gx1 = gx0 + hr[i][2], gy1 = gy0 + hr[i][3];
            if (gx0 < 0) gx0 = 0;
            if (gy0 < 0) gy0 = 0;
            if (gx1 > gw) gx1 = (float)gw;
            if (gy1 > gh) gy1 = (float)gh;
            if (gx1 <= gx0 || gy1 <= gy0) continue;
            float wx0 = fx + gx0 * dw / gw, wy0 = fy + gy0 * dh / gh, wx1 = fx + gx1 * dw / gw, wy1 = fy + gy1 * dh / gh;
            blit_part(cb, shown->img, sc_img[idx], cw, ch, (wx0 - fx) * ux, (wy0 - fy) * uy, (wx1 - fx) * ux, (wy1 - fy) * uy,
                      wx0, wy0 + vty, wx1, wy1 + vty, linear && (dw % gw || dh % gh));
        }
    }
    if (novl || ocur.px) {
        /* blit then copy to the same image: the copies wait for the blit's writes */
        VkMemoryBarrier mb = { VK_STRUCTURE_TYPE_MEMORY_BARRIER, NULL, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_TRANSFER_WRITE_BIT };
        vkCmdPipelineBarrier(cb, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 1, &mb, 0, NULL, 0, NULL);
    }
    for (int k = 0; k < novl; k++) {
        /* the frame in swapchain pixels, clipped to the image */
        int x0 = fx + (int)((int64_t)ovl[k].x * dw / gw), y0 = fy + (int)((int64_t)ovl[k].y * dh / gh);
        int x1 = fx + (int)((int64_t)(ovl[k].x + ovl[k].w) * dw / gw), y1 = fy + (int)((int64_t)(ovl[k].y + ovl[k].h) * dh / gh);
        int t = ovl_t[k];
        if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0; if (x1 > cw) x1 = cw; if (y1 > ch) y1 = ch;
        if (x1 - x0 <= 2 * t || y1 - y0 <= 2 * t) continue;
        int er[4][4] = { { x0, y0, x1 - x0, t }, { x0, y1 - t, x1 - x0, t },
                         { x0, y0 + t, t, y1 - y0 - 2 * t }, { x1 - t, y0 + t, t, y1 - y0 - 2 * t } };
        VkBufferImageCopy c[4];
        for (int e = 0; e < 4; e++) {
            VkBufferImageCopy ci = { ovl_off[k], (uint32_t)er[e][2], (uint32_t)er[e][3], { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
                                     { er[e][0], er[e][1], 0 }, { (uint32_t)er[e][2], (uint32_t)er[e][3], 1 } };
            c[e] = ci;
        }
        vkCmdCopyBufferToImage(cb, f->stg.buf, sc_img[idx], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 4, c);
    }
    if (ocur.px) {
        /* the cursor at its own size, its opaque pixels as one copy per run in each row */
        VkBufferImageCopy c[256]; uint32_t n = 0;
        int ox = fx + (int)((int64_t)ocur.x * dw / gw) - ocur.hx, oy = fy + (int)((int64_t)ocur.y * dh / gh) - ocur.hy;
        for (int y = 0; y < ocur.h && n < 250; y++) {
            int Y = oy + y;
            if (Y < 0 || Y >= ch) continue;
            for (int x = 0; x < ocur.w && n < 250; ) {
                while (x < ocur.w && (ocur.px[y * ocur.w + x] >> 24) < 128) x++;
                int s = x;
                while (x < ocur.w && (ocur.px[y * ocur.w + x] >> 24) >= 128) x++;
                int a = ox + s, b = ox + x;
                if (a < 0) { s -= a; a = 0; }
                if (b > cw) b = cw;
                if (b <= a) continue;
                VkBufferImageCopy ci = { cur_off + (uint32_t)(y * ocur.w + s) * 4, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
                                         { a, Y, 0 }, { (uint32_t)(b - a), 1, 1 } };
                c[n++] = ci;
            }
        }
        if (n) vkCmdCopyBufferToImage(cb, f->stg.buf, sc_img[idx], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, n, c);
    }
    raw_barrier(sc_img[idx], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
    submit(f->acquire, sc_done[idx]);
    VkPresentInfoKHR pi = { VK_STRUCTURE_TYPE_PRESENT_INFO_KHR, NULL, 1, &sc_done[idx], 1, &swapchain, &idx, NULL };
    r = vkQueuePresentKHR(queue, &pi);
#ifdef RT_PORT
    if (r == VK_ERROR_OUT_OF_DATE_KHR) sc_stale = 1;
#else
    if (r == VK_ERROR_OUT_OF_DATE_KHR || r == VK_SUBOPTIMAL_KHR) sc_stale = 1;
#endif
    else if (r < 0) present_failed("vkQueuePresentKHR", r);
    screen_dirty = 0;
}

int vkg_read_world(uint8_t **out, int *w, int *h) {
    if (!world_img) return 0;
    vkg_image *s = screen; screen = world_img;
    int r = vkg_read_screen(out, w, h);
    screen = s;
    return r;
}
int vkg_read_screen(uint8_t **out, int *w, int *h) {
    if (!screen) return 0;
    int W = screen->w, H = screen->h;
    hbuf b; hbuf_new(&b, (uint32_t)W * H * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT);
    end_rendering();
    barrier(screen, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    VkBufferImageCopy c = { 0, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { (uint32_t)W, (uint32_t)H, 1 } };
    vkCmdCopyImageToBuffer(cmd(), screen->img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b.buf, 1, &c);
    flush_wait();
    *out = malloc((size_t)W * H * 4);
    memcpy(*out, b.ptr, (size_t)W * H * 4);
    hbuf_free(&b);
    overlay_cpu(*out, W, H);
    *w = W; *h = H;
    return 1;
}

/* ------------------------------------------------------------------ init */
static VkBool32 VKAPI_PTR debug_cb(VkDebugUtilsMessageSeverityFlagBitsEXT sev, VkDebugUtilsMessageTypeFlagsEXT type,
                                   const VkDebugUtilsMessengerCallbackDataEXT *d, void *user) {
    static int n;
    if (n++ < 200) rt_log("vk validation: %s\n", d->pMessage);
    return VK_FALSE;
}

int vkg_init(void) {
    if (dev) return 1;
#ifdef RT_PORT
    vkGetInstanceProcAddr = (PFN_vkGetInstanceProcAddr)plat_vk_loader();
    if (!vkGetInstanceProcAddr) { rt_log("vk: no Vulkan loader\n"); return 0; }
#else
    HMODULE lib = LoadLibraryA("vulkan-1.dll");
    if (!lib) { rt_log("vk: vulkan-1.dll not found\n"); return 0; }
    vkGetInstanceProcAddr = (PFN_vkGetInstanceProcAddr)(void *)GetProcAddress(lib, "vkGetInstanceProcAddr");
#endif
    vkCreateInstance = (PFN_vkCreateInstance)(void *)vkGetInstanceProcAddr(NULL, "vkCreateInstance");
    if (!vkCreateInstance) return 0;
    const char *val = getenv("TROPICO_VK_VALIDATE");
    int validate = val && *val == '1';
#ifdef RT_PORT
    const char *exts[3] = { VK_KHR_SURFACE_EXTENSION_NAME, plat_vk_surface_ext(), VK_EXT_DEBUG_UTILS_EXTENSION_NAME };
#else
    const char *exts[3] = { VK_KHR_SURFACE_EXTENSION_NAME, VK_KHR_WIN32_SURFACE_EXTENSION_NAME, VK_EXT_DEBUG_UTILS_EXTENSION_NAME };
#endif
    const char *layer = "VK_LAYER_KHRONOS_validation";
    VkApplicationInfo app = { VK_STRUCTURE_TYPE_APPLICATION_INFO, NULL, "Tropico", 1, "tropico-recomp", 1, VK_API_VERSION_1_3 };
    VkInstanceCreateInfo ici = { VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO, NULL, 0, &app, validate ? 1 : 0, &layer, validate ? 3 : 2, exts };
    VkResult r = vkCreateInstance(&ici, NULL, &inst);
    if (r < 0 && validate) { rt_log("vk: validation layer unavailable (%d)\n", (int)r); ici.enabledLayerCount = 0; ici.enabledExtensionCount = 2; validate = 0; r = vkCreateInstance(&ici, NULL, &inst); }
    if (r < 0) { rt_log("vk: vkCreateInstance failed (%d)\n", (int)r); return 0; }
#define LOAD_I(f) f = (PFN_##f)(void *)vkGetInstanceProcAddr(inst, #f);
    VK_FNS(LOAD_I)
    if (validate && vkCreateDebugUtilsMessengerEXT) {
        VkDebugUtilsMessengerCreateInfoEXT mi = { VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT, NULL, 0,
            VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT,
            VK_DEBUG_UTILS_MESSAGE_TYPE_VALIDATION_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_TYPE_PERFORMANCE_BIT_EXT, debug_cb, NULL };
        VkDebugUtilsMessengerEXT m; vkCreateDebugUtilsMessengerEXT(inst, &mi, NULL, &m);
    }

    VkPhysicalDevice pd[16]; uint32_t n = 16;
    if (vkEnumeratePhysicalDevices(inst, &n, pd) < 0 || !n) { rt_log("vk: no devices\n"); return 0; }
    int best = -1, best_score = -1;
    for (uint32_t i = 0; i < n; i++) {
        VkPhysicalDeviceProperties p; vkGetPhysicalDeviceProperties(pd[i], &p);
        if (p.apiVersion < VK_API_VERSION_1_3) continue;
        int score = p.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU ? 3 : p.deviceType == VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU ? 2 : 1;
        if (score > best_score) { best = (int)i; best_score = score; }
    }
    if (best < 0) { rt_log("vk: no Vulkan 1.3 device\n"); return 0; }
    phys = pd[best];
    VkPhysicalDeviceProperties props; vkGetPhysicalDeviceProperties(phys, &props);
    vkGetPhysicalDeviceMemoryProperties(phys, &memprops);
    VkQueueFamilyProperties qf[16]; n = 16; vkGetPhysicalDeviceQueueFamilyProperties(phys, &n, qf);
    qfam = ~0u;
    for (uint32_t i = 0; i < n; i++) if (qf[i].queueFlags & VK_QUEUE_GRAPHICS_BIT) { qfam = i; break; }
    if (qfam == ~0u) { rt_log("vk: no graphics queue\n"); return 0; }

    VkPhysicalDeviceVulkan13Features f13 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES };
    VkPhysicalDeviceVulkan12Features f12 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES, &f13 };
    VkPhysicalDeviceFeatures2 f2 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, &f12 };
    vkGetPhysicalDeviceFeatures2(phys, &f2);
    if (!f13.dynamicRendering || !f12.descriptorBindingPartiallyBound || !f12.descriptorBindingSampledImageUpdateAfterBind) {
        rt_log("vk: %s lacks dynamic rendering / descriptor indexing\n", props.deviceName); return 0;
    }
    VkPhysicalDeviceVulkan13Features e13 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES };
    e13.dynamicRendering = VK_TRUE;
    VkPhysicalDeviceVulkan12Features e12 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES, &e13 };
    e12.descriptorIndexing = f12.descriptorIndexing;
    e12.descriptorBindingPartiallyBound = VK_TRUE;
    e12.descriptorBindingSampledImageUpdateAfterBind = VK_TRUE;
    VkPhysicalDeviceFeatures2 e2 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, &e12 };
    e2.features.shaderSampledImageArrayDynamicIndexing = f2.features.shaderSampledImageArrayDynamicIndexing;
    float prio = 1.0f;
    VkDeviceQueueCreateInfo qci = { VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, NULL, 0, qfam, 1, &prio };
    const char *dext = VK_KHR_SWAPCHAIN_EXTENSION_NAME;
    VkDeviceCreateInfo dci = { VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, &e2, 0, 1, &qci, 0, NULL, 1, &dext, NULL };
    r = vkCreateDevice(phys, &dci, NULL, &dev);
    if (r < 0) { rt_log("vk: vkCreateDevice failed (%d)\n", (int)r); dev = VK_NULL_HANDLE; return 0; }
#define LOAD_D(f) { PFN_vkVoidFunction p_ = vkGetDeviceProcAddr(dev, #f); if (p_) f = (PFN_##f)(void *)p_; }
    VK_FNS(LOAD_D)
    vkGetDeviceQueue(dev, qfam, 0, &queue);

    VkCommandPoolCreateInfo cpi = { VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, NULL, VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT, qfam };
    CK(vkCreateCommandPool(dev, &cpi, NULL, &pool));
    for (int i = 0; i < NFRAMES; i++) {
        VkCommandBufferAllocateInfo ai = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, NULL, pool, VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1 };
        CK(vkAllocateCommandBuffers(dev, &ai, &fr[i].cb));
        VkFenceCreateInfo fci = { VK_STRUCTURE_TYPE_FENCE_CREATE_INFO, NULL, VK_FENCE_CREATE_SIGNALED_BIT };
        CK(vkCreateFence(dev, &fci, NULL, &fr[i].fence));
        VkSemaphoreCreateInfo sci = { VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO };
        CK(vkCreateSemaphore(dev, &sci, NULL, &fr[i].acquire));
        hbuf_new(&fr[i].vtx, 8u << 20, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT);
        hbuf_new(&fr[i].stg, ring_want, VK_BUFFER_USAGE_TRANSFER_SRC_BIT);
    }

    for (int i = 0; i < 4; i++) {
        VkFilter fl = (i & 1) ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        VkSamplerAddressMode am = (i & 2) ? VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE : VK_SAMPLER_ADDRESS_MODE_REPEAT;
        VkSamplerCreateInfo si = { VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO, NULL, 0, fl, fl, VK_SAMPLER_MIPMAP_MODE_NEAREST, am, am, am,
            0, VK_FALSE, 1, VK_FALSE, VK_COMPARE_OP_ALWAYS, 0, 0, VK_BORDER_COLOR_FLOAT_OPAQUE_BLACK, VK_FALSE };
        CK(vkCreateSampler(dev, &si, NULL, &samplers[i]));
    }
    VkDescriptorSetLayoutBinding bind[2] = {
        { 0, VK_DESCRIPTOR_TYPE_SAMPLED_IMAGE, 4096, VK_SHADER_STAGE_FRAGMENT_BIT, NULL },
        { 1, VK_DESCRIPTOR_TYPE_SAMPLER, 4, VK_SHADER_STAGE_FRAGMENT_BIT, samplers } };
    VkDescriptorBindingFlags bf[2] = { VK_DESCRIPTOR_BINDING_PARTIALLY_BOUND_BIT | VK_DESCRIPTOR_BINDING_UPDATE_AFTER_BIND_BIT, 0 };
    VkDescriptorSetLayoutBindingFlagsCreateInfo bfi = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO, NULL, 2, bf };
    VkDescriptorSetLayoutCreateInfo dli = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO, &bfi,
        VK_DESCRIPTOR_SET_LAYOUT_CREATE_UPDATE_AFTER_BIND_POOL_BIT, 2, bind };
    CK(vkCreateDescriptorSetLayout(dev, &dli, NULL, &dsl));
    VkDescriptorPoolSize ps[2] = { { VK_DESCRIPTOR_TYPE_SAMPLED_IMAGE, 4096 }, { VK_DESCRIPTOR_TYPE_SAMPLER, 4 } };
    VkDescriptorPoolCreateInfo dpi = { VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO, NULL, VK_DESCRIPTOR_POOL_CREATE_UPDATE_AFTER_BIND_BIT, 1, 2, ps };
    CK(vkCreateDescriptorPool(dev, &dpi, NULL, &dpool));
    VkDescriptorSetAllocateInfo dai = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, NULL, dpool, 1, &dsl };
    CK(vkAllocateDescriptorSets(dev, &dai, &dset));
    VkPushConstantRange pcr = { VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 128 };
    VkPipelineLayoutCreateInfo pli = { VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO, NULL, 0, 1, &dsl, 1, &pcr };
    CK(vkCreatePipelineLayout(dev, &pli, NULL, &playout));
    VkShaderModuleCreateInfo smi = { VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO, NULL, 0, sizeof spv_d3d7_vert, spv_d3d7_vert };
    CK(vkCreateShaderModule(dev, &smi, NULL, &vs_mod));
    smi.codeSize = sizeof spv_d3d7_frag; smi.pCode = spv_d3d7_frag;
    CK(vkCreateShaderModule(dev, &smi, NULL, &fs_mod));
    smi.codeSize = sizeof spv_post_vert; smi.pCode = spv_post_vert;
    CK(vkCreateShaderModule(dev, &smi, NULL, &post_vs));
    smi.codeSize = sizeof spv_post_frag; smi.pCode = spv_post_frag;
    CK(vkCreateShaderModule(dev, &smi, NULL, &post_fs));
    smi.codeSize = sizeof spv_zoom_frag; smi.pCode = spv_zoom_frag;
    CK(vkCreateShaderModule(dev, &smi, NULL, &zoom_fs));
    smi.codeSize = sizeof spv_restore_frag; smi.pCode = spv_restore_frag;
    CK(vkCreateShaderModule(dev, &smi, NULL, &restore_fs));
    rt_log("vk: %s, Vulkan %u.%u.%u%s\n", props.deviceName, VK_API_VERSION_MAJOR(props.apiVersion),
           VK_API_VERSION_MINOR(props.apiVersion), VK_API_VERSION_PATCH(props.apiVersion), validate ? ", validation on" : "");
    return 1;
}
