/* Vulkan renderer (default; TROPICO_RENDERER=ddraw uses the system DirectDraw 7 / Direct3D 7).
 *   vk_gpu.c   - the Vulkan side: device, images, texture slots, draws, present
 *   vk_ddraw.c - fake DirectDraw7 / Direct3D7 / Device7 / Surface7 / Clipper objects the
 *                engine talks to instead of the system's, built on vk_gpu.c */
#pragma once
#include <stdint.h>
#include <windows.h>

extern int g_vk;                 /* the Vulkan renderer is in use */

/* ---- vk_gpu.c */
typedef struct vkg_image vkg_image;
enum { VKG_SCREEN, VKG_RT, VKG_TEX };

int  vkg_init(void);                                   /* instance + device; 0 if unavailable */
void vkg_set_window(HWND h);
void vkg_set_screen(int w, int h);                     /* size of the game image presented */
vkg_image *vkg_screen(void);
vkg_image *vkg_image_new(int kind, int w, int h);
void vkg_image_free(vkg_image *im);
int  vkg_image_slot(const vkg_image *im);              /* texture slot for the shader */
void vkg_image_size(const vkg_image *im, int *w, int *h);

/* upload: returns w*h BGRA8 pixels (rows of w*4 bytes) to fill; the copy is recorded by
 * vkg_upload_end. Rect must lie inside the image. */
uint8_t *vkg_upload_begin(vkg_image *dst, int x, int y, int w, int h);
void vkg_upload_end(void);
void vkg_copy(vkg_image *src, const RECT *sr, vkg_image *dst, int dx, int dy);
void vkg_fill(vkg_image *dst, const RECT *r, uint32_t argb);

typedef struct {
    RECT scissor;
    uint32_t stage[4];                                 /* see shaders/d3d7.frag */
    uint32_t tex[2];
    uint32_t tfactor, flags;
    uint8_t blend, src, dst, cull;                     /* D3D render-state values */
} vkg_state;
/* D3DPRIMITIVETYPE; vertices are 32-byte XYZRHW|DIFFUSE|SPECULAR|TEX1 */
void vkg_draw(vkg_image *rt, const vkg_state *st, int type, const void *verts, uint32_t n);

void vkg_present(void);
int  vkg_read_screen(uint8_t **bgra, int *w, int *h);  /* malloc'd copy of the game image */
/* outlines over the shown image (the controller's focus), in game image pixels; cleared and
 * set again by their owner each frame */
void vkg_overlay_clear(void);
void vkg_overlay_frame(int x, int y, int w, int h, int thickness, uint32_t argb);
/* a cursor at game image point x, y, drawn at its own size (pixels with alpha >= 128; the
 * image stays the caller's until the next clear) */
void vkg_overlay_cursor(int x, int y, int w, int h, int hot_x, int hot_y, const uint32_t *bgra);
/* a picture over the shown image (the controller's button glyphs), blended: its top left at
 * game image point x, y, drawn w x h game image pixels (scaled, filtered), its alpha times
 * alpha / 255. px is pw x ph straight-alpha BGRA, the caller's for good and never changed: it is
 * uploaded once, the first time it is seen. */
void vkg_overlay_image(int x, int y, int w, int h, int pw, int ph, const uint32_t *px, int alpha);

/* ---- vk_ddraw.c */
void vk_init(void);                                    /* reads TROPICO_RENDERER */
uint32_t vk_proc(const char *name);                    /* fake ddraw.dll exports, or 0 */
int  vk_dispatch(uint32_t target, const uint32_t *args, uint32_t *ret, uint32_t *popped);
void vk_frame_boundary(void);                          /* the frame pacer is about to wait */
