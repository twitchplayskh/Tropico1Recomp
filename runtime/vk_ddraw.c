/* Fake DirectDraw 7 / Direct3D 7 objects over Vulkan (the default renderer; TROPICO_RENDERER=ddraw
 * goes back to the system DirectDraw, and so does a machine without Vulkan 1.3).
 *
 * The engine gets DirectDrawCreateEx / DirectDrawCreate / DirectDrawEnumerateExA from
 * GetProcAddress (hle_GetProcAddress asks vk_proc first) and from then on talks to these
 * objects through their vtables. A vtable entry is the address of a byte in tramp[], never
 * executed: the guest's native-call bridge (runtime.c) passes every call whose target lies
 * in tramp[] to vk_dispatch, which runs the C handler for that interface and slot and pops
 * the method's own argument count. Only guest code ever sees these objects.
 *
 * What the engine uses (docs/vulkan_plan.md): a primary surface it Blts finished frames
 * to, a system-memory frame buffer (software renderer), a 3D render target, 16-bit
 * textures filled through Lock/Unlock, and DrawPrimitive with pre-transformed vertices.
 * CPU surfaces keep their pixels in host memory; the render target, textures and the
 * frame shown on screen live in Vulkan images (vk_gpu.c). */
#include <windows.h>
#include <ddraw.h>
#include <d3d.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "runtime.h"
#include "vk.h"

int g_vk;
extern int g_ps;
extern uint32_t g_vidmem_cap;

enum { I_EXP, I_DD, I_DD1, I_SURF, I_CLIP, I_D3D, I_DEV, I_N };
static const char *const iface_name[I_N] = { "ddraw.dll", "DirectDraw7", "DirectDraw", "Surface7", "Clipper", "Direct3D7", "Device7" };
#define TRAMP_SIZE (I_N * 64)
#ifdef RT_PORT
/* the game reads method tables and calls through them: on the port they live in low memory,
 * and the trampolines are addresses of a reserved region nothing is mapped at */
static uint8_t *tramp;
static uint32_t (*vtbl)[64];
uint32_t rt_call_guest(uint32_t fn, const uint32_t *args, int n);
uint32_t rt_tramp_region(uint32_t size);
/* a guest callback with host data the game reads: copied to low memory for the call */
static uint32_t lo_copy(const void *p, size_t n) {
    static uint8_t *ring; static size_t at;
    if (!ring) ring = lo_alloc(1 << 16);
    if (at + n > (1 << 16)) at = 0;
    memcpy(ring + at, p, n);
    uint32_t r = LO32(ring + at);
    at = (at + n + 15) & ~(size_t)15;
    return r;
}
#define GCB(fn, ...) rt_call_guest((fn), (const uint32_t[]){ __VA_ARGS__ }, sizeof((const uint32_t[]){ __VA_ARGS__ }) / 4)
#else
static uint8_t tramp[TRAMP_SIZE];
static uint32_t vtbl[I_N][64];
#endif
typedef uint32_t (*meth)(const uint32_t *a);
static meth handlers[I_N][64];
/* argument counts including "this" */
static const uint8_t nargs[I_N][64] = {
    [I_EXP] = { 4, 3, 3, 2 },
    [I_DD] = { 3, 1, 1, 1, 4, 5, 4, 3, 5, 5, 1, 3, 2, 3, 2, 2, 2, 2, 2, 1, 3, 6, 3, 4, 3, 1, 1, 3, 4, 3 },
    [I_DD1] = { 3, 1, 1, 1, 4, 5, 4, 3, 5, 5, 1, 3, 2, 3, 2, 2, 2, 2, 2, 1, 3, 4, 3 },
    [I_SURF] = { 3, 1, 1, 2, 2, 6, 4, 6, 3, 3, 4, 3, 3, 2, 2, 2, 3, 2, 2, 3, 2, 2, 2, 3, 1, 5, 2, 1, 2, 3, 3, 2, 2, 6, 2, 3,
                 2, 2, 2, 3, 5, 4, 2, 2, 1, 2, 2, 2, 2 },
    [I_CLIP] = { 3, 1, 1, 4, 2, 3, 2, 3, 3 },
    [I_D3D] = { 3, 1, 1, 3, 4, 4, 4, 1 },
    [I_DEV] = { 3, 1, 1, 2, 3, 1, 1, 2, 3, 2, 7, 3, 3, 2, 3, 2, 2, 2, 3, 3, 3, 3, 1, 2, 2, 6, 8, 2, 2, 6, 8, 6, 8, 6, 3, 3,
                4, 4, 2, 2, 2, 2, 3, 6, 3, 3, 3, 3, 4 },
};
static const int nslots[I_N] = { 4, 30, 23, 49, 9, 8, 49 };

/* ------------------------------------------------------------------ objects */
#define OBJ_HEAD uint32_t vtbl; int iface; LONG ref
typedef struct { OBJ_HEAD; } obj;
enum { S_PRIMARY, S_BACK, S_PLAIN, S_RT, S_TEX, S_Z };
static const char *const kind_name[] = { "primary", "back buffer", "plain", "render target", "texture", "z-buffer" };
typedef struct surf {
    OBJ_HEAD;
    int kind, dead;
    int w, h, pitch, bpp;
    DDPIXELFORMAT pf;
    DDSCAPS2 caps;
    uint8_t *mem;
    vkg_image *img;
    struct surf *back, *z;
    DDCOLORKEY ck; int has_ck;
    uint32_t clipper;
} surf;
typedef struct { OBJ_HEAD; HWND hwnd; } clip_t;
typedef struct {
    OBJ_HEAD;
    surf *rt;
    uint32_t rs[256];
    uint32_t tss[2][32];
    surf *tex[2];
    D3DVIEWPORT7 vp;
} dev_t;

#ifdef RT_PORT
static obj *dd7p, *dd1p, *d3dp;
#define dd7 (*dd7p)
#define dd1 (*dd1p)
#define d3d (*d3dp)
#else
static obj dd7, dd1, d3d;
#endif
static HWND g_wnd;
static int coop_fullscreen, mode_w, mode_h, mode_bpp = 32;
static surf *primary;

static void *new_obj(int iface, size_t size) {
    obj *o = calloc(1, size);
    o->vtbl = (uint32_t)(uintptr_t)vtbl[iface]; o->iface = iface; o->ref = 1;
    return o;
}
static int is_iface(uint32_t p, int iface) {
    return p && !IsBadReadPtr((void *)(uintptr_t)p, 8) && ((obj *)(uintptr_t)p)->vtbl == (uint32_t)(uintptr_t)vtbl[iface];
}
#define SURF(p) (is_iface((p), I_SURF) ? (surf *)(uintptr_t)(p) : NULL)
#define P(x) ((void *)(uintptr_t)(x))
#define LOG_ONCE(...) do { static int once_; if (!once_++) rt_log(__VA_ARGS__); } while (0)

static uint32_t unimpl(int iface, int slot) {
    static uint8_t seen[I_N][64];
    if (!seen[iface][slot]++) rt_log("vk: unimplemented %s method +%x\n", iface_name[iface], slot * 4);
    return 0x80004001;   /* E_NOTIMPL */
}

static uint32_t m_addref(const uint32_t *a) { return (uint32_t)++((obj *)P(a[0]))->ref; }
static uint32_t m_ok(const uint32_t *a) { return 0; }

static void parse_guid(const char *s, GUID *g) {   /* "xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx" */
    unsigned d4[8], d1 = 0, d2 = 0, d3 = 0;
    sscanf(s, "%8x-%4x-%4x-%2x%2x-%2x%2x%2x%2x%2x%2x", &d1, &d2, &d3, &d4[0], &d4[1], &d4[2], &d4[3], &d4[4], &d4[5], &d4[6], &d4[7]);
    g->Data1 = d1; g->Data2 = (uint16_t)d2; g->Data3 = (uint16_t)d3;
    for (int i = 0; i < 8; i++) g->Data4[i] = (uint8_t)d4[i];
}
static int guid_eq(uint32_t p, const char *s) {
    if (!p) return 0;
    GUID g; parse_guid(s, &g);
    return !memcmp(P(p), &g, sizeof g);
}
#define IID_DD7 "15e65ec0-3b9c-11d2-b92f-00609797ea5b"
#define IID_D3D7 "f5049e77-4861-11d2-a407-00a0c90629a8"
#define IID_SURF7 "06675a80-3b9b-11d2-b92f-00609797ea5b"
#define IID_HAL "84e63de0-46aa-11cf-816f-0000c020156e"
#define IID_TNLHAL "f5049e78-4861-11d2-a407-00a0c90629a8"
#define IID_RGB "a4665c60-2673-11cf-a31a-00aa00b93356"

/* ------------------------------------------------------------------ pixel formats */
static void pf_rgb(DDPIXELFORMAT *pf, int bpp, uint32_t r, uint32_t g, uint32_t b, uint32_t a) {
    memset(pf, 0, sizeof *pf);
    pf->dwSize = sizeof *pf; pf->dwFlags = DDPF_RGB | (a ? DDPF_ALPHAPIXELS : 0);
    pf->dwRGBBitCount = bpp; pf->dwRBitMask = r; pf->dwGBitMask = g; pf->dwBBitMask = b; pf->dwRGBAlphaBitMask = a;
}
/* the display format: the mode's depth in fullscreen (16 = R5G6B5), else the desktop's 32 */
static int screen_bpp(void) { return coop_fullscreen && mode_w ? mode_bpp : 32; }
static void pf_screen(DDPIXELFORMAT *pf) {
    if (screen_bpp() == 16) pf_rgb(pf, 16, 0xf800, 0x7e0, 0x1f, 0); else pf_rgb(pf, 32, 0xff0000, 0xff00, 0xff, 0);
}

/* 16-bit -> BGRA8 lookup tables, one per mask set */
typedef struct { uint32_t r, g, b, a; uint32_t *lut; } lut16;
static lut16 luts[8]; static int nluts;
static uint32_t expand(uint32_t v, uint32_t mask) {
    if (!mask) return 255;
    int sh = 0; while (!((mask >> sh) & 1)) sh++;
    uint32_t m = mask >> sh; int bits = 0; while ((m >> bits) & 1) bits++;
    uint32_t x = (v & mask) >> sh;
    return (x * 255 + (m >> 1)) / m;
}
static const uint32_t *lut_for(const DDPIXELFORMAT *pf) {
    uint32_t a = (pf->dwFlags & DDPF_ALPHAPIXELS) ? pf->dwRGBAlphaBitMask : 0;
    for (int i = 0; i < nluts; i++)
        if (luts[i].r == pf->dwRBitMask && luts[i].g == pf->dwGBitMask && luts[i].b == pf->dwBBitMask && luts[i].a == a) return luts[i].lut;
    if (nluts == 8) rt_fatal("vk: too many 16-bit formats");
    lut16 *l = &luts[nluts++];
    l->r = pf->dwRBitMask; l->g = pf->dwGBitMask; l->b = pf->dwBBitMask; l->a = a;
    l->lut = malloc(65536 * 4);
    for (uint32_t v = 0; v < 65536; v++)
        l->lut[v] = expand(v, l->b) | expand(v, l->g) << 8 | expand(v, l->r) << 16 | expand(v, a) << 24;
    rt_log("vk: 16-bit format r %04x g %04x b %04x a %04x\n", l->r, l->g, l->b, a);
    return l->lut;
}
/* rows of a surface region -> packed BGRA8 */
static void to_bgra(const surf *s, int x, int y, int w, int h, uint8_t *out, int key) {
    if (s->bpp == 16) {
        const uint32_t *lut = lut_for(&s->pf);
        for (int j = 0; j < h; j++) {
            const uint16_t *src = (const uint16_t *)(s->mem + (size_t)(y + j) * s->pitch) + x;
            uint32_t *d = (uint32_t *)out + (size_t)j * w;
            if (key) {
                for (int i = 0; i < w; i++) {
                    uint16_t v = src[i];
                    d[i] = v >= s->ck.dwColorSpaceLowValue && v <= s->ck.dwColorSpaceHighValue ? 0 : lut[v];
                }
            } else for (int i = 0; i < w; i++) d[i] = lut[src[i]];
        }
    } else if (s->bpp == 32) {
        int opaque = !(s->pf.dwFlags & DDPF_ALPHAPIXELS);
        for (int j = 0; j < h; j++) {
            const uint32_t *src = (const uint32_t *)(s->mem + (size_t)(y + j) * s->pitch) + x;
            uint32_t *d = (uint32_t *)out + (size_t)j * w;
            if (opaque) for (int i = 0; i < w; i++) d[i] = src[i] | 0xff000000u;
            else memcpy(d, src, (size_t)w * 4);
            if (key) for (int i = 0; i < w; i++) if ((src[i] & 0xffffff) == (s->ck.dwColorSpaceLowValue & 0xffffff)) d[i] = 0;
        }
    } else LOG_ONCE("vk: %d-bit surface not converted\n", s->bpp);
}

/* ------------------------------------------------------------------ present policy
 * The frame pacer calls vk_frame_boundary before it waits for the next frame: present
 * there what the frame Blt to the primary. Loops that run without the pacer (loading
 * screens, movies) present at the Blt itself. */
static int pending;
static DWORD last_boundary;
void vk_frame_boundary(void) {
    if (!g_vk) return;
    last_boundary = GetTickCount();
    if (pending) { pending = 0; vkg_present(); }
}
static void frame_done(void) {
    pending = 1;
    if (GetTickCount() - last_boundary > 50) { pending = 0; vkg_present(); }
}

/* game image size: the display mode in fullscreen, the client area when windowed */
static void sync_screen(void) {
    int w = mode_w, h = mode_h;
    if (!coop_fullscreen || !w) {
        RECT r; if (!g_wnd || !GetClientRect(g_wnd, &r) || !r.right || !r.bottom) return;
        w = r.right; h = r.bottom;
    }
    vkg_set_screen(w, h);
}

/* ------------------------------------------------------------------ DirectDraw */
static uint32_t dd_qi(const uint32_t *a) {
    uint32_t *out = P(a[2]);
    if (guid_eq(a[1], IID_D3D7)) { d3d.ref++; *out = (uint32_t)(uintptr_t)&d3d; return 0; }
    if (guid_eq(a[1], IID_DD7)) { dd7.ref++; *out = (uint32_t)(uintptr_t)&dd7; return 0; }
    const GUID *g = P(a[1]);
    rt_log("vk: DirectDraw QueryInterface %08lx-%04x unsupported\n", g->Data1, g->Data2);
    *out = 0;
    return E_NOINTERFACE;
}
static uint32_t m_release(const uint32_t *a) {
    obj *o = P(a[0]);
    if (o->ref > 0) o->ref--;
    return (uint32_t)o->ref;
}
static uint32_t dd_create_clipper(const uint32_t *a) {
    *(uint32_t *)P(a[2]) = (uint32_t)(uintptr_t)new_obj(I_CLIP, sizeof(clip_t));
    return 0;
}

static surf *new_surf(int kind, int w, int h, const DDPIXELFORMAT *pf, DWORD caps) {
    surf *s = new_obj(I_SURF, sizeof(surf));
    s->kind = kind; s->w = w; s->h = h;
    if (pf) s->pf = *pf; else pf_screen(&s->pf);
    s->bpp = (int)s->pf.dwRGBBitCount;
    if (kind == S_Z) { s->bpp = 16; s->pf.dwFlags = DDPF_ZBUFFER; s->pf.dwZBufferBitDepth = 16; s->pf.dwZBitMask = 0xffff; }
    s->pitch = w * (s->bpp / 8);
    s->caps.dwCaps = caps;
    if (kind == S_PLAIN || kind == S_TEX) s->mem = calloc((size_t)s->pitch * h, 1);
    if (kind == S_RT) s->img = vkg_image_new(VKG_RT, w, h);
    if (kind == S_TEX) s->img = vkg_image_new(VKG_TEX, w, h);
    return s;
}
static uint32_t dd_create_surface(const uint32_t *a) {
    const DDSURFACEDESC2 *d = P(a[1]);
    uint32_t *out = P(a[2]);
    DWORD caps = (d->dwFlags & DDSD_CAPS) ? d->ddsCaps.dwCaps : 0;
    const DDPIXELFORMAT *pf = (d->dwFlags & DDSD_PIXELFORMAT) ? &d->ddpfPixelFormat : NULL;
    int w = (int)d->dwWidth, h = (int)d->dwHeight;
    surf *s;
    if (caps & DDSCAPS_PRIMARYSURFACE) {
        if (coop_fullscreen && mode_w) { w = mode_w; h = mode_h; }
        else { w = GetSystemMetrics(SM_CXVIRTUALSCREEN); h = GetSystemMetrics(SM_CYVIRTUALSCREEN); }
        s = new_surf(S_PRIMARY, w, h, NULL, caps | DDSCAPS_VISIBLE | DDSCAPS_FRONTBUFFER);
        if ((d->dwFlags & DDSD_BACKBUFFERCOUNT) && d->dwBackBufferCount)
            s->back = new_surf(S_BACK, w, h, NULL, DDSCAPS_BACKBUFFER | (caps & (DDSCAPS_3DDEVICE | DDSCAPS_VIDEOMEMORY)));
        primary = s;
        sync_screen();
    } else if (caps & DDSCAPS_ZBUFFER) {
        s = new_surf(S_Z, w, h, NULL, caps);
    } else if (caps & DDSCAPS_TEXTURE) {
        if ((d->dwFlags & DDSD_MIPMAPCOUNT) && d->dwMipMapCount > 1) LOG_ONCE("vk: mipmapped textures: only the top level is used\n");
        s = new_surf(S_TEX, w, h, pf, caps);
    } else if (caps & DDSCAPS_3DDEVICE) {
        s = new_surf(S_RT, w, h, NULL, caps);
    } else {
        s = new_surf(S_PLAIN, w, h, pf, caps ? caps : DDSCAPS_OFFSCREENPLAIN);
    }
    if (!w || !h) { rt_log("vk: CreateSurface with no size (caps %lx)\n", caps); *out = 0; return DDERR_INVALIDPARAMS; }
    static int nlog;
    if (nlog < 12 && s->kind != S_TEX) { nlog++; rt_log("vk: CreateSurface %s %dx%d %d bpp\n", kind_name[s->kind], s->w, s->h, s->bpp); }
    *out = (uint32_t)(uintptr_t)s;
    return 0;
}

static void fill_mode_desc(DDSURFACEDESC2 *d, int size, int w, int h, int bpp) {
    memset(d, 0, size);
    d->dwSize = size;
    d->dwFlags = DDSD_WIDTH | DDSD_HEIGHT | DDSD_PITCH | DDSD_PIXELFORMAT | DDSD_REFRESHRATE;
    d->dwWidth = w; d->dwHeight = h; d->lPitch = w * bpp / 8; d->dwRefreshRate = 60;
    DDPIXELFORMAT *pf = (DDPIXELFORMAT *)((uint8_t *)d + (size == sizeof(DDSURFACEDESC2) ? offsetof(DDSURFACEDESC2, ddpfPixelFormat) : offsetof(DDSURFACEDESC, ddpfPixelFormat)));
    if (bpp == 16) pf_rgb(pf, 16, 0xf800, 0x7e0, 0x1f, 0); else pf_rgb(pf, bpp, 0xff0000, 0xff00, 0xff, 0);
}
int res_count(void);
void res_size(int i, int *w, int *h);
static uint32_t dd_enum_modes(const uint32_t *a) {
    typedef HRESULT (__stdcall *cb_t)(void *, void *);
    cb_t cb = (cb_t)P(a[4]);
    int size = a[0] == (uint32_t)(uintptr_t)&dd1 ? (int)sizeof(DDSURFACEDESC) : (int)sizeof(DDSURFACEDESC2);
    static const int bpps[] = { 16, 32 };
    for (int i = 0; i < res_count(); i++) {
        int w, h; res_size(i, &w, &h);
        for (int b = 0; b < 2; b++) {
            DDSURFACEDESC2 d; fill_mode_desc(&d, size, w, h, bpps[b]);
#ifdef RT_PORT
            if (GCB(a[4], lo_copy(&d, sizeof d), a[3]) == DDENUMRET_CANCEL) return 0;
#else
            if (cb(&d, P(a[3])) == DDENUMRET_CANCEL) return 0;
#endif
        }
    }
    return 0;
}
static uint32_t dd_get_display_mode(const uint32_t *a) {
    DDSURFACEDESC2 *d = P(a[1]);
    int w = mode_w, h = mode_h;
    if (!coop_fullscreen || !w) { w = GetSystemMetrics(SM_CXSCREEN); h = GetSystemMetrics(SM_CYSCREEN); }
    fill_mode_desc(d, d->dwSize == sizeof(DDSURFACEDESC) ? (int)sizeof(DDSURFACEDESC) : (int)sizeof(DDSURFACEDESC2), w, h, screen_bpp());
    return 0;
}
static uint32_t dd_set_coop(const uint32_t *a) {
    g_wnd = (HWND)P(a[1]);
    coop_fullscreen = (a[2] & DDSCL_FULLSCREEN) != 0;
    if (!coop_fullscreen) mode_w = mode_h = 0;
    if (g_wnd) vkg_set_window(g_wnd);
    rt_log("vk: cooperative level %s\n", coop_fullscreen ? "fullscreen" : "windowed");
    return 0;
}
static uint32_t dd_set_display_mode(const uint32_t *a) {
    mode_w = (int)a[1]; mode_h = (int)a[2]; mode_bpp = a[3] == 16 ? 16 : 32;
    /* no real mode change: the window covers its monitor and present scales into it */
    if (g_wnd) {
        MONITORINFO mi = { sizeof mi };
        GetMonitorInfoA(MonitorFromWindow(g_wnd, MONITOR_DEFAULTTOPRIMARY), &mi);
        LONG st = GetWindowLongA(g_wnd, GWL_STYLE);
        SetWindowLongA(g_wnd, GWL_STYLE, (st & ~(WS_CAPTION | WS_THICKFRAME | WS_SYSMENU)) | WS_POPUP);
        SetWindowPos(g_wnd, HWND_TOP, mi.rcMonitor.left, mi.rcMonitor.top, mi.rcMonitor.right - mi.rcMonitor.left,
                     mi.rcMonitor.bottom - mi.rcMonitor.top, SWP_FRAMECHANGED | SWP_SHOWWINDOW);
    }
    rt_log("vk: display mode %dx%d %d bpp (window covers the monitor)\n", mode_w, mode_h, mode_bpp);
    sync_screen();
    return 0;
}
static uint32_t dd_restore_mode(const uint32_t *a) { mode_w = mode_h = 0; return 0; }
static uint32_t dd_vidmem(const uint32_t *a) {
    if (a[2]) *(uint32_t *)P(a[2]) = g_vidmem_cap;
    if (a[3]) *(uint32_t *)P(a[3]) = g_vidmem_cap;
    return 0;
}
static uint32_t dd_get_caps(const uint32_t *a) {
    for (int k = 1; k <= 2; k++) {
        DDCAPS *c = P(a[k]);
        if (!c) continue;
        DWORD size = c->dwSize;
        memset(c, 0, size); c->dwSize = size;
        c->dwCaps = DDCAPS_BLT | DDCAPS_BLTCOLORFILL | DDCAPS_BLTSTRETCH | DDCAPS_COLORKEY | DDCAPS_3D;
        c->dwCKeyCaps = DDCKEYCAPS_SRCBLT;
        c->dwVidMemTotal = c->dwVidMemFree = g_vidmem_cap;
        c->ddsCaps.dwCaps = DDSCAPS_3DDEVICE | DDSCAPS_TEXTURE | DDSCAPS_ZBUFFER | DDSCAPS_PRIMARYSURFACE | DDSCAPS_OFFSCREENPLAIN;
    }
    return 0;
}
static uint32_t dd_freq(const uint32_t *a) { *(uint32_t *)P(a[1]) = 60; return 0; }
static uint32_t dd_vbstatus(const uint32_t *a) { *(uint32_t *)P(a[1]) = 1; return 0; }
static uint32_t dd_scanline(const uint32_t *a) { *(uint32_t *)P(a[1]) = 0; return 0; }
static uint32_t dd_ident(const uint32_t *a) {
    DDDEVICEIDENTIFIER2 *d = P(a[1]);
    memset(d, 0, sizeof *d);
    strcpy(d->szDriver, "vulkan"); strcpy(d->szDescription, "Vulkan renderer");
    return 0;
}

/* ------------------------------------------------------------------ surfaces */
static void free_surf(surf *s) {
    if (s->dead) return;
    s->dead = 1;
    if (s->img) { vkg_image_free(s->img); s->img = NULL; }
    free(s->mem); s->mem = NULL;
}
/* A released surface keeps its record, marked dead, so a late call through an old pointer
 * finds a harmless object. Kept for ever, the records added up: the game makes and releases
 * hundreds of surfaces a second, ~140,000 records (17 MB) in four minutes of play. Records
 * whose count reached 0 now wait in a queue and are freed after 4096 later releases. (A back
 * buffer freed with its primary can still be held elsewhere, so its record is never freed.) */
#define SURF_GRAVE 4096
static void bury_surf(surf *s) {
    static surf *grave[SURF_GRAVE]; static unsigned next;
    surf *old = grave[next % SURF_GRAVE];
    grave[next++ % SURF_GRAVE] = s;
    if (old && old->dead && old->ref == 0) free(old);
}
static uint32_t s_release(const uint32_t *a) {
    surf *s = P(a[0]);
    if (s->ref > 0 && --s->ref == 0) {
        if (s->back) { s->back->ref = 0; free_surf(s->back); }
        if (s == primary) primary = NULL;
        int was_dead = s->dead;
        free_surf(s);
        if (!was_dead) bury_surf(s);
    }
    return (uint32_t)s->ref;
}
static uint32_t s_qi(const uint32_t *a) {
    if (guid_eq(a[1], IID_SURF7)) { ((obj *)P(a[0]))->ref++; *(uint32_t *)P(a[2]) = a[0]; return 0; }
    const GUID *g = P(a[1]);
    rt_log("vk: Surface QueryInterface %08lx-%04x unsupported\n", g->Data1, g->Data2);
    *(uint32_t *)P(a[2]) = 0;
    return E_NOINTERFACE;
}
static uint32_t s_add_attached(const uint32_t *a) {
    surf *s = P(a[0]), *t = SURF(a[1]);
    if (t && t->kind == S_Z) { s->z = t; t->ref++; }
    return 0;
}
static uint32_t s_get_attached(const uint32_t *a) {
    surf *s = P(a[0]);
    const DDSCAPS2 *c = P(a[1]);
    surf *r = (c->dwCaps & DDSCAPS_ZBUFFER) ? s->z : (c->dwCaps & DDSCAPS_BACKBUFFER) ? s->back : NULL;
    *(uint32_t *)P(a[2]) = (uint32_t)(uintptr_t)r;
    if (!r) return DDERR_NOTFOUND;
    r->ref++;
    return 0;
}
static uint32_t s_get_caps(const uint32_t *a) { *(DDSCAPS2 *)P(a[1]) = ((surf *)P(a[0]))->caps; return 0; }
static uint32_t s_get_pf(const uint32_t *a) { *(DDPIXELFORMAT *)P(a[1]) = ((surf *)P(a[0]))->pf; return 0; }
static void fill_desc(surf *s, DDSURFACEDESC2 *d) {
    DWORD size = d->dwSize == sizeof(DDSURFACEDESC) ? sizeof(DDSURFACEDESC) : sizeof(DDSURFACEDESC2);
    memset(d, 0, size);
    d->dwSize = size;
    d->dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT | DDSD_PITCH | DDSD_PIXELFORMAT;
    d->dwWidth = s->w; d->dwHeight = s->h; d->lPitch = s->pitch;
    if (s->back) { d->dwFlags |= DDSD_BACKBUFFERCOUNT; d->dwBackBufferCount = 1; }
    if (s->has_ck) { d->dwFlags |= DDSD_CKSRCBLT; d->ddckCKSrcBlt = s->ck; }
    if (size == sizeof(DDSURFACEDESC2)) { d->ddpfPixelFormat = s->pf; d->ddsCaps = s->caps; }
    else { DDSURFACEDESC *v1 = (DDSURFACEDESC *)d; v1->ddpfPixelFormat = s->pf; v1->ddsCaps.dwCaps = s->caps.dwCaps; }
}
static uint32_t s_get_desc(const uint32_t *a) { fill_desc(P(a[0]), P(a[1])); return 0; }
static uint32_t s_color_key(const uint32_t *a) {
    surf *s = P(a[0]);
    if (!(a[1] & DDCKEY_SRCBLT)) { LOG_ONCE("vk: SetColorKey flags %x ignored\n", a[1]); return 0; }
    if (a[2]) { s->ck = *(DDCOLORKEY *)P(a[2]); s->has_ck = 1; } else s->has_ck = 0;
    return 0;
}
static uint32_t s_get_color_key(const uint32_t *a) {
    surf *s = P(a[0]);
    if (!s->has_ck) return DDERR_NOCOLORKEY;
    *(DDCOLORKEY *)P(a[2]) = s->ck;
    return 0;
}
static uint32_t s_lock(const uint32_t *a) {
    surf *s = P(a[0]);
    DDSURFACEDESC2 *d = P(a[2]);
    if (!s->mem) s->mem = calloc((size_t)s->pitch * s->h, 1);
    if ((s->kind == S_RT || s->kind == S_PRIMARY || s->kind == S_BACK) && !(a[3] & DDLOCK_WRITEONLY)) {
        /* the game reads the picture back for its own screenshots (PrintScreen, SH*.PCX):
         * copy the game image into the lock memory in the surface's format */
        uint8_t *px; int w, h;
        if (vkg_read_screen(&px, &w, &h)) {
            const DDPIXELFORMAT *pf = &s->pf;
            uint32_t m[3] = { pf->dwRBitMask, pf->dwGBitMask, pf->dwBBitMask };
            int sh[3], bits[3];
            for (int k = 0; k < 3; k++) {
                sh[k] = 0; bits[k] = 0;
                if (m[k]) { while (!(m[k] >> sh[k] & 1)) sh[k]++; while (m[k] >> (sh[k] + bits[k]) & 1) bits[k]++; }
            }
            int bpp = s->bpp / 8;
            for (int y = 0; y < s->h && y < h; y++)
                for (int x = 0; x < s->w && x < w; x++) {
                    const uint8_t *q = px + ((size_t)y * w + x) * 4;   /* B, G, R, A */
                    uint32_t c[3] = { q[2], q[1], q[0] }, v = 0;
                    for (int k = 0; k < 3; k++) if (bits[k]) v |= (c[k] >> (8 - (bits[k] > 8 ? 8 : bits[k]))) << sh[k];
                    uint8_t *o = s->mem + (size_t)y * s->pitch + (size_t)x * bpp;
                    if (bpp == 2) *(uint16_t *)o = (uint16_t)v;
                    else if (bpp == 4) *(uint32_t *)o = v;
                }
            free(px);
            static int n;
            if (n++ < 8) rt_log("vk: Lock of the %s read the game image back (%dx%d)\n", kind_name[s->kind], w, h);
        }
    }
    fill_desc(s, d);
    d->dwFlags |= DDSD_LPSURFACE;
    const RECT *r = P(a[1]);
#ifdef RT_PORT
    d->lpSurface = LO32(s->mem + (r ? (size_t)r->top * s->pitch + (size_t)r->left * (s->bpp / 8) : 0));
#else
    d->lpSurface = s->mem + (r ? (size_t)r->top * s->pitch + (size_t)r->left * (s->bpp / 8) : 0);
#endif
    return 0;
}
static void upload_tex(surf *s) {
    if (!s->img) return;
    uint8_t *p = vkg_upload_begin(s->img, 0, 0, s->w, s->h);
    to_bgra(s, 0, 0, s->w, s->h, p, s->has_ck);
    vkg_upload_end();
}
static uint32_t s_unlock(const uint32_t *a) {
    surf *s = P(a[0]);
    if (s->kind == S_TEX) upload_tex(s);
    return 0;
}
static uint32_t s_set_clipper(const uint32_t *a) { ((surf *)P(a[0]))->clipper = a[1]; return 0; }
static uint32_t s_get_dd(const uint32_t *a) { dd7.ref++; *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)&dd7; return 0; }

static int texstat_on(void) { static int on = -1; if (on < 0) on = getenv("TROPICO_TEXSTAT") != NULL; return on; }
static int on_screen(const surf *s) { return s->kind == S_PRIMARY || s->kind == S_BACK; }
static vkg_image *gpu_target(surf *s) { return on_screen(s) ? vkg_screen() : s->img; }

/* CPU -> CPU blit between memory surfaces of the same depth (copy, stretch, colour key) */
static void cpu_blt(surf *d, RECT dr, surf *s, RECT sr, int key) {
    int bpp = d->bpp / 8;
    if (s->bpp != d->bpp) { LOG_ONCE("vk: Blt between %d and %d bpp surfaces skipped\n", s->bpp, d->bpp); return; }
    int dw = dr.right - dr.left, dh = dr.bottom - dr.top, sw = sr.right - sr.left, sh = sr.bottom - sr.top;
    for (int j = 0; j < dh; j++) {
        int sy = sr.top + (int)((int64_t)j * sh / dh);
        int y = dr.top + j;
        if (y < 0 || y >= d->h || sy < 0 || sy >= s->h) continue;
        uint8_t *drow = d->mem + (size_t)y * d->pitch;
        const uint8_t *srow = s->mem + (size_t)sy * s->pitch;
        if (!key && dw == sw && dr.left >= 0 && dr.right <= d->w && sr.left >= 0 && sr.right <= s->w) {
            memcpy(drow + (size_t)dr.left * bpp, srow + (size_t)sr.left * bpp, (size_t)dw * bpp);
            continue;
        }
        for (int i = 0; i < dw; i++) {
            int x = dr.left + i, sx = sr.left + (int)((int64_t)i * sw / dw);
            if (x < 0 || x >= d->w || sx < 0 || sx >= s->w) continue;
            uint32_t v = 0;
            memcpy(&v, srow + (size_t)sx * bpp, bpp);
            if (key && v >= s->ck.dwColorSpaceLowValue && v <= s->ck.dwColorSpaceHighValue) continue;
            memcpy(drow + (size_t)x * bpp, &v, bpp);
        }
    }
}
static void cpu_fill(surf *d, RECT r, uint32_t c) {
    int bpp = d->bpp / 8;
    if (r.left < 0) r.left = 0;
    if (r.top < 0) r.top = 0;
    if (r.right > d->w) r.right = d->w;
    if (r.bottom > d->h) r.bottom = d->h;
    for (int y = r.top; y < r.bottom; y++)
        for (int x = r.left; x < r.right; x++) memcpy(d->mem + (size_t)y * d->pitch + (size_t)x * bpp, &c, bpp);
}
static uint32_t to_argb(const surf *s, uint32_t c) {
    if (s->bpp == 16) return lut_for(&s->pf)[c & 0xffff] | 0xff000000u;
    return c | 0xff000000u;
}

static uint32_t do_blt(surf *d, const RECT *pdr, surf *s, const RECT *psr, uint32_t flags, const DDBLTFX *fx) {
    RECT dr = pdr ? *pdr : (RECT){ 0, 0, d->w, d->h };
    if (d->kind == S_PRIMARY && !coop_fullscreen && g_wnd) {   /* primary = desktop: to client coordinates */
        POINT o = { 0, 0 }; ClientToScreen(g_wnd, &o);
        OffsetRect(&dr, -o.x, -o.y);
        sync_screen();
    }
    if (flags & DDBLT_COLORFILL) {
        uint32_t c = fx ? fx->dwFillColor : 0;
        if (d->mem && !on_screen(d)) {
            cpu_fill(d, dr, c);
            if (d->kind == S_TEX) upload_tex(d);
        } else vkg_fill(gpu_target(d), &dr, to_argb(d, c));
        if (d->kind == S_PRIMARY) frame_done();
        return 0;
    }
    if (!s) { LOG_ONCE("vk: Blt flags %x without a source ignored\n", flags); return 0; }
    if (flags & ~(DDBLT_WAIT | DDBLT_KEYSRC | DDBLT_ROP | DDBLT_ASYNC | DDBLT_DONOTWAIT)) LOG_ONCE("vk: Blt flags %x partly ignored\n", flags);
    RECT sr = psr ? *psr : (RECT){ 0, 0, s->w, s->h };
    if (d->kind == S_PRIMARY) {
        /* the engine aims at its window's client area, which in fullscreen now covers the
         * monitor; a frame from a game-sized surface goes where its source rect says */
        int iw, ih; vkg_image_size(vkg_screen(), &iw, &ih);
        if (s->w == iw && s->h == ih) dr = sr;
    }
    int key = (flags & DDBLT_KEYSRC) && s->has_ck;
    int sw = sr.right - sr.left, sh = sr.bottom - sr.top, dw = dr.right - dr.left, dh = dr.bottom - dr.top;
    if (sw <= 0 || sh <= 0 || dw <= 0 || dh <= 0) return 0;
    vkg_image *dimg = gpu_target(d);
    if (texstat_on()) {
        static uint32_t n[4][3]; static uint64_t px[4][3];
        int dk = d->kind == S_RT ? 0 : on_screen(d) ? 1 : d->kind == S_TEX ? 2 : 3, sk = s->mem ? 0 : s->img ? 1 : 2;
        n[dk][sk]++; px[dk][sk] += (uint64_t)dw * dh;
        static uint32_t tot; if (++tot % 3000 == 0) {
            rt_log("texstat: blts to RT cpu %u (%llu px) gpu %u (%llu px); to screen cpu %u (%llu px) gpu %u (%llu px); to tex cpu %u gpu %u; to plain cpu %u gpu %u\n",
                   n[0][0], px[0][0], n[0][1], px[0][1], n[1][0], px[1][0], n[1][1], px[1][1], n[2][0], n[2][1], n[3][0], n[3][1]);
            memset(n, 0, sizeof n); memset(px, 0, sizeof px);
        }
    }
    if (s->mem && d->mem && !on_screen(d)) {                    /* CPU to CPU */
        cpu_blt(d, dr, s, sr, key);
        if (d->kind == S_TEX) upload_tex(d);
    } else if (s->mem && dimg) {                                 /* CPU pixels to a GPU image */
        int iw, ih; vkg_image_size(dimg, &iw, &ih);
        RECT c = dr;
        if (c.left < 0) c.left = 0;
        if (c.top < 0) c.top = 0;
        if (c.right > iw) c.right = iw;
        if (c.bottom > ih) c.bottom = ih;
        if (c.right > c.left && c.bottom > c.top) {
            int w = c.right - c.left, h = c.bottom - c.top;
            uint8_t *p = vkg_upload_begin(dimg, c.left, c.top, w, h);
            if (sw == dw && sh == dh) to_bgra(s, sr.left + (c.left - dr.left), sr.top + (c.top - dr.top), w, h, p, 0);
            else {
                LOG_ONCE("vk: stretched Blt %dx%d -> %dx%d (nearest)\n", sw, sh, dw, dh);
                uint8_t *row = malloc((size_t)sw * 4);
                for (int j = 0; j < h; j++) {
                    int sy = sr.top + (int)((int64_t)(c.top - dr.top + j) * sh / dh);
                    to_bgra(s, sr.left, sy, sw, 1, row, 0);
                    for (int i = 0; i < w; i++)
                        memcpy(p + ((size_t)j * w + i) * 4, row + (size_t)((int64_t)(c.left - dr.left + i) * sw / dw) * 4, 4);
                }
                free(row);
            }
            vkg_upload_end();
        }
    } else if (s->img && dimg) {                                 /* GPU to GPU */
        if (sw != dw || sh != dh) LOG_ONCE("vk: stretched GPU Blt %dx%d -> %dx%d copied unscaled\n", sw, sh, dw, dh);
        vkg_copy(s->img, &sr, dimg, dr.left, dr.top);
    } else LOG_ONCE("vk: Blt %s -> %s unsupported\n", kind_name[s->kind], kind_name[d->kind]);
    if (d->kind == S_PRIMARY) frame_done();
    return 0;
}
static uint32_t s_blt(const uint32_t *a) {
    return do_blt(P(a[0]), P(a[1]), SURF(a[2]), P(a[3]), a[4], P(a[5]));
}
static uint32_t s_bltfast(const uint32_t *a) {
    surf *s = SURF(a[3]);
    if (!s) return DDERR_INVALIDPARAMS;
    RECT sr = a[4] ? *(RECT *)P(a[4]) : (RECT){ 0, 0, s->w, s->h };
    RECT dr = { (LONG)a[1], (LONG)a[2], (LONG)a[1] + sr.right - sr.left, (LONG)a[2] + sr.bottom - sr.top };
    return do_blt(P(a[0]), &dr, s, &sr, (a[5] & DDBLTFAST_SRCCOLORKEY) ? DDBLT_KEYSRC : 0, NULL);
}
static uint32_t s_flip(const uint32_t *a) { pending = 0; vkg_present(); return 0; }

/* ------------------------------------------------------------------ clipper */
static uint32_t c_set_hwnd(const uint32_t *a) { ((clip_t *)P(a[0]))->hwnd = (HWND)P(a[2]); return 0; }
static uint32_t c_get_hwnd(const uint32_t *a) { *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)((clip_t *)P(a[0]))->hwnd; return 0; }

/* ------------------------------------------------------------------ Direct3D */
static void fill_devdesc(D3DDEVICEDESC7 *d, const char *guid) {
    memset(d, 0, sizeof *d);
    d->dwDevCaps = D3DDEVCAPS_FLOATTLVERTEX | D3DDEVCAPS_EXECUTESYSTEMMEMORY | D3DDEVCAPS_TLVERTEXSYSTEMMEMORY |
                   D3DDEVCAPS_TEXTUREVIDEOMEMORY | D3DDEVCAPS_DRAWPRIMTLVERTEX | D3DDEVCAPS_CANRENDERAFTERFLIP |
                   D3DDEVCAPS_DRAWPRIMITIVES2 | D3DDEVCAPS_DRAWPRIMITIVES2EX | D3DDEVCAPS_HWRASTERIZATION;
    D3DPRIMCAPS *pc[2] = { &d->dpcLineCaps, &d->dpcTriCaps };
    for (int i = 0; i < 2; i++) {
        D3DPRIMCAPS *p = pc[i];
        p->dwSize = sizeof *p;
        p->dwMiscCaps = D3DPMISCCAPS_CULLNONE | D3DPMISCCAPS_CULLCW | D3DPMISCCAPS_CULLCCW;
        p->dwRasterCaps = D3DPRASTERCAPS_SUBPIXEL;
        p->dwZCmpCaps = p->dwAlphaCmpCaps = 0xff;
        p->dwSrcBlendCaps = p->dwDestBlendCaps = 0x1fff;
        p->dwShadeCaps = D3DPSHADECAPS_COLORGOURAUDRGB | D3DPSHADECAPS_SPECULARGOURAUDRGB | D3DPSHADECAPS_ALPHAGOURAUDBLEND;
        p->dwTextureCaps = D3DPTEXTURECAPS_PERSPECTIVE | D3DPTEXTURECAPS_POW2 | D3DPTEXTURECAPS_ALPHA | D3DPTEXTURECAPS_TRANSPARENCY;
        p->dwTextureFilterCaps = D3DPTFILTERCAPS_NEAREST | D3DPTFILTERCAPS_LINEAR | D3DPTFILTERCAPS_MINFPOINT |
                                 D3DPTFILTERCAPS_MINFLINEAR | D3DPTFILTERCAPS_MAGFPOINT | D3DPTFILTERCAPS_MAGFLINEAR;
        p->dwTextureBlendCaps = D3DPTBLENDCAPS_MODULATE | D3DPTBLENDCAPS_MODULATEALPHA | D3DPTBLENDCAPS_ADD | D3DPTBLENDCAPS_COPY;
        p->dwTextureAddressCaps = D3DPTADDRESSCAPS_WRAP | D3DPTADDRESSCAPS_CLAMP;
    }
    d->dwDeviceRenderBitDepth = DDBD_16 | DDBD_32;
    d->dwDeviceZBufferBitDepth = DDBD_16 | DDBD_24 | DDBD_32;
    d->dwMinTextureWidth = d->dwMinTextureHeight = 1;
    d->dwMaxTextureWidth = d->dwMaxTextureHeight = 2048;
    d->dwMaxTextureRepeat = d->dwMaxTextureAspectRatio = 2048;
    d->dwMaxAnisotropy = 1;
    d->dvGuardBandLeft = d->dvGuardBandTop = -16384; d->dvGuardBandRight = d->dvGuardBandBottom = 16384;
    d->dwFVFCaps = 2;
    d->dwTextureOpCaps = 0x3ffff;
    d->wMaxTextureBlendStages = d->wMaxSimultaneousTextures = 2;
    d->dvMaxVertexW = 1e10f;
    parse_guid(guid, &d->deviceGUID);
}
static uint32_t d3d_qi(const uint32_t *a) {
    if (guid_eq(a[1], IID_D3D7)) { d3d.ref++; *(uint32_t *)P(a[2]) = (uint32_t)(uintptr_t)&d3d; return 0; }
    return dd_qi(a);
}
static uint32_t d3d_enum_devices(const uint32_t *a) {
    typedef HRESULT (__stdcall *cb_t)(char *, char *, D3DDEVICEDESC7 *, void *);
    cb_t cb = (cb_t)P(a[1]);
    static const char *const guids[3] = { IID_RGB, IID_HAL, IID_TNLHAL };
    static char desc[3][40] = { "RGB Emulation", "Vulkan HAL", "Vulkan T&L HAL" };
    static char name[3][40] = { "RGB Emulation", "Direct3D HAL", "Direct3D T&L HAL" };
    for (int i = 0; i < 3; i++) {
        D3DDEVICEDESC7 d; fill_devdesc(&d, guids[i]);
#ifdef RT_PORT
        if (GCB(a[1], lo_copy(desc[i], 40), lo_copy(name[i], 40), lo_copy(&d, sizeof d), a[2]) == D3DENUMRET_CANCEL) break;
#else
        if (cb(desc[i], name[i], &d, P(a[2])) == D3DENUMRET_CANCEL) break;
#endif
    }
    return 0;
}
static uint32_t d3d_enum_z(const uint32_t *a) {
    typedef HRESULT (__stdcall *cb_t)(DDPIXELFORMAT *, void *);
    cb_t cb = (cb_t)P(a[2]);
    static const int depth[3] = { 16, 24, 32 };
    for (int i = 0; i < 3; i++) {
        DDPIXELFORMAT pf; memset(&pf, 0, sizeof pf);
        pf.dwSize = sizeof pf; pf.dwFlags = DDPF_ZBUFFER; pf.dwZBufferBitDepth = depth[i];
        pf.dwZBitMask = depth[i] == 32 ? 0xffffffffu : (1u << depth[i]) - 1;
#ifdef RT_PORT
        if (GCB(a[2], lo_copy(&pf, sizeof pf), a[3]) == D3DENUMRET_CANCEL) break;
#else
        if (cb(&pf, P(a[3])) == D3DENUMRET_CANCEL) break;
#endif
    }
    return 0;
}

static void dev_defaults(dev_t *d) {
    uint32_t *rs = d->rs;
    rs[D3DRENDERSTATE_TEXTUREPERSPECTIVE] = 1; rs[D3DRENDERSTATE_ZENABLE] = 0;
    rs[D3DRENDERSTATE_FILLMODE] = D3DFILL_SOLID; rs[D3DRENDERSTATE_SHADEMODE] = D3DSHADE_GOURAUD;
    rs[D3DRENDERSTATE_ZWRITEENABLE] = 1; rs[D3DRENDERSTATE_SRCBLEND] = D3DBLEND_ONE; rs[D3DRENDERSTATE_DESTBLEND] = D3DBLEND_ZERO;
    rs[D3DRENDERSTATE_CULLMODE] = D3DCULL_CCW; rs[D3DRENDERSTATE_ZFUNC] = D3DCMP_LESSEQUAL;
    rs[D3DRENDERSTATE_ALPHAFUNC] = D3DCMP_ALWAYS; rs[D3DRENDERSTATE_TEXTUREFACTOR] = 0xffffffffu;
    rs[D3DRENDERSTATE_CLIPPING] = 1; rs[D3DRENDERSTATE_LIGHTING] = 1;
    for (int s = 0; s < 2; s++) {
        uint32_t *t = d->tss[s];
        t[D3DTSS_COLOROP] = s ? D3DTOP_DISABLE : D3DTOP_MODULATE;
        t[D3DTSS_COLORARG1] = D3DTA_TEXTURE; t[D3DTSS_COLORARG2] = D3DTA_CURRENT;
        t[D3DTSS_ALPHAOP] = s ? D3DTOP_DISABLE : D3DTOP_SELECTARG1;
        t[D3DTSS_ALPHAARG1] = D3DTA_TEXTURE; t[D3DTSS_ALPHAARG2] = D3DTA_CURRENT;
        t[D3DTSS_ADDRESS] = t[D3DTSS_ADDRESSU] = t[D3DTSS_ADDRESSV] = D3DTADDRESS_WRAP;
        t[D3DTSS_MAGFILTER] = D3DTFG_POINT; t[D3DTSS_MINFILTER] = D3DTFN_POINT; t[D3DTSS_MIPFILTER] = D3DTFP_NONE;
    }
}
static dev_t *last_dev;                            /* the device drawing (the world cut's render target) */
static uint32_t d3d_create_device(const uint32_t *a) {
    surf *rt = SURF(a[2]);
    if (!rt) return DDERR_INVALIDPARAMS;
    dev_t *d = new_obj(I_DEV, sizeof(dev_t));
    d->rt = rt; rt->ref++; last_dev = d;
    dev_defaults(d);
    d->vp.dwWidth = rt->w; d->vp.dwHeight = rt->h; d->vp.dvMaxZ = 1;
    *(uint32_t *)P(a[3]) = (uint32_t)(uintptr_t)d;
    rt_log("vk: Direct3D device on a %dx%d %s\n", rt->w, rt->h, kind_name[rt->kind]);
    return 0;
}

/* ------------------------------------------------------------------ device */
static uint32_t dev_get_caps(const uint32_t *a) { fill_devdesc(P(a[1]), IID_HAL); return 0; }
static uint32_t dev_enum_tex(const uint32_t *a) {
    typedef HRESULT (__stdcall *cb_t)(DDPIXELFORMAT *, void *);
    cb_t cb = (cb_t)P(a[1]);
    static const uint32_t f[][5] = {   /* bpp, r, g, b, a: what 2001 cards offered */
        { 16, 0xf800, 0x7e0, 0x1f, 0 }, { 16, 0x7c00, 0x3e0, 0x1f, 0x8000 }, { 16, 0xf00, 0xf0, 0xf, 0xf000 },
        { 32, 0xff0000, 0xff00, 0xff, 0xff000000u }, { 32, 0xff0000, 0xff00, 0xff, 0 } };
    for (int i = 0; i < 5; i++) {
        DDPIXELFORMAT pf; pf_rgb(&pf, (int)f[i][0], f[i][1], f[i][2], f[i][3], f[i][4]);
#ifdef RT_PORT
        if (GCB(a[1], lo_copy(&pf, sizeof pf), a[2]) == D3DENUMRET_CANCEL) break;
#else
        if (cb(&pf, P(a[2])) == D3DENUMRET_CANCEL) break;
#endif
    }
    return 0;
}
static uint32_t dev_get_d3d(const uint32_t *a) { d3d.ref++; *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)&d3d; return 0; }
static uint32_t dev_set_rt(const uint32_t *a) {
    dev_t *d = P(a[0]); surf *s = SURF(a[1]);
    if (!s || !s->img) { LOG_ONCE("vk: SetRenderTarget to a surface without a GPU image\n"); return DDERR_INVALIDPARAMS; }
    s->ref++; d->rt = s; last_dev = d;
    return 0;
}
static uint32_t dev_get_rt(const uint32_t *a) { dev_t *d = P(a[0]); d->rt->ref++; *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)d->rt; return 0; }
static RECT vp_rect(const dev_t *d) {
    return (RECT){ (LONG)d->vp.dwX, (LONG)d->vp.dwY, (LONG)(d->vp.dwX + d->vp.dwWidth), (LONG)(d->vp.dwY + d->vp.dwHeight) };
}
static vkg_image *rt_image(dev_t *d) { return d->rt ? gpu_target(d->rt) : NULL; }
static uint32_t dev_clear(const uint32_t *a) {
    dev_t *d = P(a[0]);
    if (!(a[3] & D3DCLEAR_TARGET)) return 0;
    RECT v = vp_rect(d);
    const D3DRECT *r = P(a[2]);
    if (!a[1] || !r) { vkg_fill(rt_image(d), &v, a[4]); return 0; }
    for (uint32_t i = 0; i < a[1]; i++) {
        RECT c = { r[i].x1, r[i].y1, r[i].x2, r[i].y2 }, x;
        if (IntersectRect(&x, &c, &v)) vkg_fill(rt_image(d), &x, a[4]);
    }
    return 0;
}
static uint32_t dev_set_vp(const uint32_t *a) { ((dev_t *)P(a[0]))->vp = *(D3DVIEWPORT7 *)P(a[1]); return 0; }
static uint32_t dev_get_vp(const uint32_t *a) { *(D3DVIEWPORT7 *)P(a[1]) = ((dev_t *)P(a[0]))->vp; return 0; }
static uint32_t dev_set_rs(const uint32_t *a) {
    dev_t *d = P(a[0]);
    uint32_t t = a[1], v = a[2];
    if (t < 256) d->rs[t] = v;
    static uint8_t warned[256];
    int unsupported = (t == D3DRENDERSTATE_ZENABLE && v) || (t == D3DRENDERSTATE_FOGENABLE && v) ||
                      (t == D3DRENDERSTATE_STENCILENABLE && v) || (t == D3DRENDERSTATE_FILLMODE && v != D3DFILL_SOLID) ||
                      (t == D3DRENDERSTATE_SHADEMODE && v == D3DSHADE_FLAT);
    if (unsupported && t < 256 && !warned[t]++) rt_log("vk: render state %u = %u not emulated\n", t, v);
    return 0;
}
static uint32_t dev_get_rs(const uint32_t *a) { *(uint32_t *)P(a[2]) = a[1] < 256 ? ((dev_t *)P(a[0]))->rs[a[1]] : 0; return 0; }
static uint32_t dev_set_tex(const uint32_t *a) {
    dev_t *d = P(a[0]);
    if (a[1] >= 2) { LOG_ONCE("vk: texture stage %u ignored\n", a[1]); return 0; }
    surf *s = SURF(a[2]);
    if (s) s->ref++;
    surf *old = d->tex[a[1]];
    d->tex[a[1]] = s;
    if (old) { uint32_t r[1] = { (uint32_t)(uintptr_t)old }; s_release(r); }
    return 0;
}
static uint32_t dev_get_tex(const uint32_t *a) {
    dev_t *d = P(a[0]);
    surf *s = a[1] < 2 ? d->tex[a[1]] : NULL;
    if (s) s->ref++;
    *(uint32_t *)P(a[2]) = (uint32_t)(uintptr_t)s;
    return 0;
}
static uint32_t dev_set_tss(const uint32_t *a) {
    dev_t *d = P(a[0]);
    if (a[1] < 2 && a[2] < 32) d->tss[a[1]][a[2]] = a[3];
    else LOG_ONCE("vk: texture stage state %u/%u ignored\n", a[1], a[2]);
    return 0;
}
static uint32_t dev_get_tss(const uint32_t *a) {
    *(uint32_t *)P(a[3]) = a[1] < 2 && a[2] < 32 ? ((dev_t *)P(a[0]))->tss[a[1]][a[2]] : 0;
    return 0;
}
static uint32_t dev_validate(const uint32_t *a) { if (a[1]) *(uint32_t *)P(a[1]) = 1; return 0; }

static void build_state(dev_t *d, vkg_state *st) {
    const uint32_t *rs = d->rs;
    st->scissor = vp_rect(d);
    for (int s = 0; s < 2; s++) {
        const uint32_t *t = d->tss[s];
        st->stage[s * 2] = (t[D3DTSS_COLOROP] & 255) | (t[D3DTSS_COLORARG1] & 255) << 8 | (t[D3DTSS_COLORARG2] & 255) << 16;
        st->stage[s * 2 + 1] = (t[D3DTSS_ALPHAOP] & 255) | (t[D3DTSS_ALPHAARG1] & 255) << 8 | (t[D3DTSS_ALPHAARG2] & 255) << 16;
        surf *tx = d->tex[s];
        int slot = tx && !tx->dead ? vkg_image_slot(tx->img) : -1;
        int linear = t[D3DTSS_MAGFILTER] >= D3DTFG_LINEAR;
        int clamp = t[D3DTSS_ADDRESSU] == D3DTADDRESS_CLAMP || t[D3DTSS_ADDRESSU] == D3DTADDRESS_BORDER;
        st->tex[s] = slot < 0 ? 0xffffu : (uint32_t)slot | (uint32_t)(linear | clamp << 1) << 16;
    }
    st->tfactor = rs[D3DRENDERSTATE_TEXTUREFACTOR];
    st->flags = (rs[D3DRENDERSTATE_SPECULARENABLE] ? 1u : 0u);
    if (rs[D3DRENDERSTATE_ALPHATESTENABLE])
        st->flags |= 2u | (rs[D3DRENDERSTATE_ALPHAFUNC] & 15) << 4 | (rs[D3DRENDERSTATE_ALPHAREF] & 255) << 8;
    else if (rs[D3DRENDERSTATE_COLORKEYENABLE] && d->tex[0] && d->tex[0]->has_ck)
        st->flags |= 2u | (uint32_t)D3DCMP_GREATER << 4;      /* colour-keyed texels have alpha 0 */
    st->blend = rs[D3DRENDERSTATE_ALPHABLENDENABLE] != 0;
    st->src = (uint8_t)rs[D3DRENDERSTATE_SRCBLEND]; st->dst = (uint8_t)rs[D3DRENDERSTATE_DESTBLEND];
    st->cull = (uint8_t)rs[D3DRENDERSTATE_CULLMODE];
}

/* any pre-transformed FVF -> the 32-byte layout the shader takes */
static const void *canon_verts(uint32_t fvf, const uint8_t *v, uint32_t n, const uint16_t *idx, uint32_t nidx, uint32_t *count) {
    static uint8_t *buf; static size_t cap;
    if ((fvf & D3DFVF_POSITION_MASK) != D3DFVF_XYZRHW) { LOG_ONCE("vk: untransformed vertices (FVF %x) not supported\n", fvf); return NULL; }
    uint32_t out_n = idx ? nidx : n;
    if (fvf == 0x1c4 && !idx) { *count = n; return v; }
    int texc = (fvf & D3DFVF_TEXCOUNT_MASK) >> D3DFVF_TEXCOUNT_SHIFT;
    uint32_t stride = 16 + ((fvf & D3DFVF_DIFFUSE) ? 4 : 0) + ((fvf & D3DFVF_SPECULAR) ? 4 : 0) + 8 * texc;
    if ((size_t)out_n * 32 > cap) { cap = (size_t)out_n * 64; buf = realloc(buf, cap); }
    for (uint32_t i = 0; i < out_n; i++) {
        uint32_t k = idx ? idx[i] : i;
        if (k >= n) k = 0;
        const uint8_t *s = v + (size_t)k * stride;
        uint8_t *o = buf + (size_t)i * 32;
        memcpy(o, s, 16);
        const uint8_t *p = s + 16;
        uint32_t dif = 0xffffffffu, spec = 0; float uv[2] = { 0, 0 };
        if (fvf & D3DFVF_DIFFUSE) { memcpy(&dif, p, 4); p += 4; }
        if (fvf & D3DFVF_SPECULAR) { memcpy(&spec, p, 4); p += 4; }
        if (texc) memcpy(uv, p, 8);
        memcpy(o + 16, &dif, 4); memcpy(o + 20, &spec, 4); memcpy(o + 24, uv, 8);
    }
    *count = out_n;
    return buf;
}
/* TROPICO_TEXSTAT=1: how textured triangles map texels to pixels, and how many have slanted
 * edges (logged every 2000 draws) */
static void texstat(dev_t *d, uint32_t type, const void *cv, uint32_t count) {
    static uint32_t ndraw, ntri, bucket[6], slant, blend, atest, untex, filt_lin, rt_other;
    static int tsz[8][3]; static int ntsz; static uint32_t fmt[4]; static int eh[16384][5];
    if (type < D3DPT_TRIANGLELIST || count < 3) return;
    ndraw++;
    const float *v = cv;   /* 8 floats a vertex: x y z rhw dif spec u v */
    surf *tx = d->tex[0];
    if (d->rs[D3DRENDERSTATE_ALPHABLENDENABLE]) blend++;
    if (d->rs[D3DRENDERSTATE_ALPHATESTENABLE] || d->rs[D3DRENDERSTATE_COLORKEYENABLE]) atest++;
    if (d->tss[0][D3DTSS_MAGFILTER] >= D3DTFG_LINEAR) filt_lin++;
    if (d->rt && d->rt->kind != S_PRIMARY && d->rt->kind != S_BACK && gpu_target(d->rt) != vkg_screen()) rt_other++;
    uint32_t tris = type == D3DPT_TRIANGLELIST ? count / 3 : count - 2;
    for (uint32_t t = 0; t < tris; t++) {
        uint32_t i0 = type == D3DPT_TRIANGLELIST ? t * 3 : type == D3DPT_TRIANGLEFAN ? 0 : t, i1 = type == D3DPT_TRIANGLELIST ? t * 3 + 1 : t + 1, i2 = type == D3DPT_TRIANGLELIST ? t * 3 + 2 : t + 2;
        const float *a = v + i0 * 8, *b = v + i1 * 8, *c = v + i2 * 8;
        ntri++;
        const float *e[3][2] = { { a, b }, { b, c }, { c, a } };
        int sl = 0;
        for (int k = 0; k < 3; k++) {
            float dx = e[k][1][0] - e[k][0][0], dy = e[k][1][1] - e[k][0][1];
            if (dx * dx > 0.25f && dy * dy > 0.25f) sl = 1;   /* hypotenuses of quads count too */
        }
        /* a quad's diagonal is slanted by construction: count a triangle slanted only if two edges are */
        int nsl = 0;
        for (int k = 0; k < 3; k++) { float dx = e[k][1][0] - e[k][0][0], dy = e[k][1][1] - e[k][0][1]; nsl += dx * dx > 0.25f && dy * dy > 0.25f; }
        if (sl && nsl >= 2) slant++;
        for (int k = 0; k < 3; k++) {          /* edges by rounded end points, to find unshared ones */
            int x0 = (int)lrintf(e[k][0][0] * 4), y0 = (int)lrintf(e[k][0][1] * 4), x1 = (int)lrintf(e[k][1][0] * 4), y1 = (int)lrintf(e[k][1][1] * 4);
            if (x0 > x1 || (x0 == x1 && y0 > y1)) { int t2 = x0; x0 = x1; x1 = t2; t2 = y0; y0 = y1; y1 = t2; }
            uint32_t hsh = ((uint32_t)x0 * 73856093u ^ (uint32_t)y0 * 19349663u ^ (uint32_t)x1 * 83492791u ^ (uint32_t)y1 * 2654435761u) & 16383;
            for (int pr = 0; pr < 64; pr++) {
                int *E = eh[(hsh + pr) & 16383];
                if (!E[4]) { E[0] = x0; E[1] = y0; E[2] = x1; E[3] = y1; E[4] = 1; break; }
                if (E[0] == x0 && E[1] == y0 && E[2] == x1 && E[3] == y1) { E[4]++; break; }
            }
        }
        if (!tx || tx->dead) { untex++; continue; }
        fmt[tx->bpp == 16 ? (tx->pf.dwRGBAlphaBitMask == 0xf000 ? 0 : tx->pf.dwRGBAlphaBitMask == 0x8000 ? 1 : 2) : 3]++;
        float as = fabsf((b[0] - a[0]) * (c[1] - a[1]) - (c[0] - a[0]) * (b[1] - a[1]));
        float at = fabsf((b[6] - a[6]) * (c[7] - a[7]) - (c[6] - a[6]) * (b[7] - a[7])) * tx->w * tx->h;
        if (as < 1) continue;
        float r = sqrtf(at / as);
        bucket[r < 0.6f ? 0 : r < 0.9f ? 1 : r < 1.1f ? 2 : r < 1.5f ? 3 : r < 3 ? 4 : 5]++;
        if (ntsz < 8) {
            int f = 0; for (int q = 0; q < ntsz; q++) if (tsz[q][0] == tx->w && tsz[q][1] == tx->h) { tsz[q][2]++; f = 1; }
            if (!f) { tsz[ntsz][0] = tx->w; tsz[ntsz][1] = tx->h; tsz[ntsz][2] = 1; ntsz++; }
        }
    }
    if (ndraw % 2000 == 0) {
        rt_log("texstat: %u draws, %u tris (%u untextured, %u slanted); texels/pixel <0.6 %u, <0.9 %u, ~1 %u, <1.5 %u, <3 %u, >=3 %u; "
               "draws: blend %u, alpha test/key %u, linear %u, other RT %u\n", ndraw, ntri, untex, slant, bucket[0], bucket[1], bucket[2],
               bucket[3], bucket[4], bucket[5], blend, atest, filt_lin, rt_other);
        for (int q = 0; q < ntsz; q++) rt_log("texstat: texture %dx%d x%d\n", tsz[q][0], tsz[q][1], tsz[q][2]);
        { double ls = 0, la = 0, lsh = 0;
          for (int q = 0; q < 16384; q++) if (eh[q][4]) {
              double dx = (eh[q][2] - eh[q][0]) / 4.0, dy = (eh[q][3] - eh[q][1]) / 4.0, L = sqrt(dx * dx + dy * dy);
              int slanted = fabs(dx) > 0.5 && fabs(dy) > 0.5;
              if (eh[q][4] == 1) { if (slanted) ls += L; else la += L; } else if (slanted) lsh += L;
          }
          rt_log("texstat: unshared edge length: slanted %.0f px, axis-aligned %.0f px; shared slanted %.0f px\n", ls, la, lsh);
          memset(eh, 0, sizeof eh); }
        rt_log("texstat: formats 4444 %u, 1555 %u, 565 %u, 32-bit %u\n", fmt[0], fmt[1], fmt[2], fmt[3]); memset(fmt, 0, sizeof fmt);
        ndraw = ntri = slant = blend = atest = untex = filt_lin = rt_other = 0; memset(bucket, 0, sizeof bucket); ntsz = 0;
    }
}
static uint32_t draw(dev_t *d, uint32_t type, uint32_t fvf, const void *v, uint32_t n, const uint16_t *idx, uint32_t nidx) {
    if (!v || !d->rt) return 0;
    uint32_t count;
    const void *cv = canon_verts(fvf, v, n, idx, nidx, &count);
    if (!cv) return 0;
    if (type == D3DPT_POINTLIST) { LOG_ONCE("vk: point lists not drawn\n"); return 0; }
    vkg_state st; build_state(d, &st);
    if (texstat_on()) texstat(d, type, cv, count);
    vkg_draw(rt_image(d), &st, (int)type, cv, count);
    return 0;
}
/* the island view has drawn (hook 0x4e8217): its picture before the interface, for the port's
 * pinch zoom (vk_gpu.c) */
void vkg_world_cut(vkg_image *rt);
void vk_world_cut(void) { if (last_dev && last_dev->rt && last_dev->rt->img) vkg_world_cut(last_dev->rt->img); }
extern int vkg_world_wanted;
void vkg_world_pre(vkg_image *rt);
void hook_4e8210(rt_cpu *cpu) {                       /* EDI: the control about to draw */
    if (vkg_world_wanted && *(uint16_t *)(uintptr_t)(cpu->EDI + 4) == 253 && last_dev && last_dev->rt && last_dev->rt->img)
        vkg_world_pre(last_dev->rt->img);
}
void hook_4e8217(rt_cpu *cpu) {                       /* EDI: the control that has just drawn */
    if (vkg_world_wanted && *(uint16_t *)(uintptr_t)(cpu->EDI + 4) == 253) vk_world_cut();
}
static uint32_t dev_draw(const uint32_t *a) { return draw(P(a[0]), a[1], a[2], P(a[3]), a[4], NULL, 0); }
static uint32_t dev_draw_indexed(const uint32_t *a) { return draw(P(a[0]), a[1], a[2], P(a[3]), a[4], P(a[5]), a[6]); }

/* ------------------------------------------------------------------ ddraw.dll exports */
#ifndef RT_PORT
static uint32_t real_proc(const char *name) {
    HMODULE m = LoadLibraryA("ddraw.dll");
    return m ? (uint32_t)(uintptr_t)GetProcAddress(m, name) : 0;
}
#endif
static int ready(void) {
    static int state;               /* 0 untried, 1 up, -1 failed */
    if (!state) {
        state = vkg_init() ? 1 : -1;
        if (state < 0) { g_vk = 0; rt_log("vk: Vulkan unavailable, using the system's DirectDraw\n"); }
    }
    return state > 0;
}
static uint32_t x_create_ex(const uint32_t *a) {
#ifdef RT_PORT
    if (!ready()) rt_fatal("Vulkan 1.3 is needed: no suitable GPU driver");
#else
    if (!ready()) return ((HRESULT (__stdcall *)(void *, void *, void *, void *))P(real_proc("DirectDrawCreateEx")))(P(a[0]), P(a[1]), P(a[2]), P(a[3]));
#endif
    dd7.ref++;
    *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)&dd7;
    return 0;
}
static uint32_t x_create(const uint32_t *a) {
#ifdef RT_PORT
    if (!ready()) rt_fatal("Vulkan 1.3 is needed: no suitable GPU driver");
#else
    if (!ready()) return ((HRESULT (__stdcall *)(void *, void *, void *))P(real_proc("DirectDrawCreate")))(P(a[0]), P(a[1]), P(a[2]));
#endif
    dd1.ref++;
    *(uint32_t *)P(a[1]) = (uint32_t)(uintptr_t)&dd1;
    return 0;
}
static uint32_t x_enum_ex(const uint32_t *a) {
    typedef BOOL (__stdcall *cb_t)(GUID *, char *, char *, void *, HMONITOR);
    static char desc[] = "Primary Display Driver", name[] = "display";
#ifdef RT_PORT
    (void)sizeof(cb_t); GCB(a[0], 0, lo_copy(desc, sizeof desc), lo_copy(name, sizeof name), a[1], 0);
#else
    ((cb_t)P(a[0]))(NULL, desc, name, P(a[1]), NULL);
#endif
    return 0;
}
static uint32_t x_enum(const uint32_t *a) {
    typedef BOOL (__stdcall *cb_t)(GUID *, char *, char *, void *);
    static char desc[] = "Primary Display Driver", name[] = "display";
#ifdef RT_PORT
    (void)sizeof(cb_t); GCB(a[0], 0, lo_copy(desc, sizeof desc), lo_copy(name, sizeof name), a[1]);
#else
    ((cb_t)P(a[0]))(NULL, desc, name, P(a[1]));
#endif
    return 0;
}

uint32_t vk_proc(const char *name) {
    if (!g_vk || !name || (uintptr_t)name < 0x10000) return 0;
    static const char *const names[4] = { "DirectDrawCreateEx", "DirectDrawCreate", "DirectDrawEnumerateExA", "DirectDrawEnumerateA" };
    for (int i = 0; i < 4; i++) if (!strcmp(name, names[i])) return vtbl[I_EXP][i];
    return 0;
}

int vk_dispatch(uint32_t target, const uint32_t *args, uint32_t *ret, uint32_t *popped) {
    uint32_t i = target - (uint32_t)(uintptr_t)tramp;
    if (i >= TRAMP_SIZE) return 0;
    int iface = (int)(i / 64), slot = (int)(i % 64);
    meth m = handlers[iface][slot];
    *ret = m ? m(args) : unimpl(iface, slot);
    *popped = nargs[iface][slot] * 4u;
    return 1;
}

static void set(int iface, int slot_off, meth m) { handlers[iface][slot_off / 4] = m; }
void vk_init(void) {
    const char *e = getenv("TROPICO_RENDERER");
    g_vk = !(e && (!strcmp(e, "ddraw") || !strcmp(e, "directdraw")));   /* Vulkan unless TROPICO_RENDERER=ddraw */
    if (!g_vk) return;
    g_ps = 0;                       /* present.c's DirectDraw scaling is not needed */
#ifdef RT_PORT
    tramp = (uint8_t *)(uintptr_t)rt_tramp_region(TRAMP_SIZE);    /* never touched: only its addresses */
    vtbl = lo_calloc(I_N, sizeof *vtbl);
    dd7p = lo_calloc(1, sizeof(obj)); dd1p = lo_calloc(1, sizeof(obj)); d3dp = lo_calloc(1, sizeof(obj));
#else
    memset(tramp, 0xcc, sizeof tramp);
#endif
    for (int f = 0; f < I_N; f++)
        for (int s = 0; s < 64; s++) vtbl[f][s] = s < nslots[f] ? (uint32_t)(uintptr_t)&tramp[f * 64 + s] : 0;
    for (int f = I_DD; f < I_N; f++) { set(f, 4, m_addref); set(f, 8, m_release); }
    set(I_EXP, 0, x_create_ex); set(I_EXP, 4, x_create); set(I_EXP, 8, x_enum_ex); set(I_EXP, 12, x_enum);
    for (int f = I_DD; f <= I_DD1; f++) {
        set(f, 0x00, dd_qi); set(f, 0x0c, m_ok); set(f, 0x10, dd_create_clipper); set(f, 0x18, dd_create_surface);
        set(f, 0x20, dd_enum_modes); set(f, 0x28, m_ok); set(f, 0x2c, dd_get_caps); set(f, 0x30, dd_get_display_mode);
        set(f, 0x3c, dd_freq); set(f, 0x40, dd_scanline); set(f, 0x44, dd_vbstatus); set(f, 0x48, m_ok);
        set(f, 0x4c, dd_restore_mode); set(f, 0x50, dd_set_coop); set(f, 0x54, dd_set_display_mode); set(f, 0x58, m_ok);
    }
    set(I_DD, 0x5c, dd_vidmem); set(I_DD, 0x64, m_ok); set(I_DD, 0x68, m_ok); set(I_DD, 0x6c, dd_ident);
    set(I_SURF, 0x00, s_qi); set(I_SURF, 0x08, s_release); set(I_SURF, 0x0c, s_add_attached); set(I_SURF, 0x14, s_blt);
    set(I_SURF, 0x1c, s_bltfast); set(I_SURF, 0x2c, s_flip); set(I_SURF, 0x30, s_get_attached); set(I_SURF, 0x34, m_ok);
    set(I_SURF, 0x38, s_get_caps); set(I_SURF, 0x40, s_get_color_key); set(I_SURF, 0x48, m_ok); set(I_SURF, 0x54, s_get_pf);
    set(I_SURF, 0x58, s_get_desc); set(I_SURF, 0x60, m_ok); set(I_SURF, 0x64, s_lock); set(I_SURF, 0x6c, m_ok);
    set(I_SURF, 0x70, s_set_clipper); set(I_SURF, 0x74, s_color_key); set(I_SURF, 0x80, s_unlock); set(I_SURF, 0x90, s_get_dd);
    set(I_SURF, 0x94, m_ok); set(I_SURF, 0x98, m_ok); set(I_SURF, 0xb4, m_ok); set(I_SURF, 0xbc, m_ok);
    set(I_CLIP, 0x10, c_get_hwnd); set(I_CLIP, 0x20, c_set_hwnd);
    set(I_D3D, 0x00, d3d_qi); set(I_D3D, 0x0c, d3d_enum_devices); set(I_D3D, 0x10, d3d_create_device);
    set(I_D3D, 0x18, d3d_enum_z); set(I_D3D, 0x1c, m_ok);
    set(I_DEV, 0x0c, dev_get_caps); set(I_DEV, 0x10, dev_enum_tex); set(I_DEV, 0x14, m_ok); set(I_DEV, 0x18, m_ok);
    set(I_DEV, 0x1c, dev_get_d3d); set(I_DEV, 0x20, dev_set_rt); set(I_DEV, 0x24, dev_get_rt); set(I_DEV, 0x28, dev_clear);
    set(I_DEV, 0x2c, m_ok); set(I_DEV, 0x34, dev_set_vp); set(I_DEV, 0x38, m_ok); set(I_DEV, 0x3c, dev_get_vp);
    set(I_DEV, 0x40, m_ok); set(I_DEV, 0x48, m_ok); set(I_DEV, 0x50, dev_set_rs); set(I_DEV, 0x54, dev_get_rs);
    set(I_DEV, 0x60, m_ok); set(I_DEV, 0x64, dev_draw); set(I_DEV, 0x68, dev_draw_indexed); set(I_DEV, 0x88, dev_get_tex);
    set(I_DEV, 0x8c, dev_set_tex); set(I_DEV, 0x90, dev_get_tss); set(I_DEV, 0x94, dev_set_tss); set(I_DEV, 0x98, dev_validate);
    set(I_DEV, 0xb0, m_ok);
    dd7.vtbl = (uint32_t)(uintptr_t)vtbl[I_DD]; dd7.iface = I_DD;
    dd1.vtbl = (uint32_t)(uintptr_t)vtbl[I_DD1]; dd1.iface = I_DD1;
    d3d.vtbl = (uint32_t)(uintptr_t)vtbl[I_D3D]; d3d.iface = I_D3D;
    rt_log("vk: Vulkan renderer selected\n");
}
