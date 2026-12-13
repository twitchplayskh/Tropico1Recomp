/* Scaled fullscreen presentation (TROPICO_PRESENT=scale|auto|native, default scale).
 *
 * The engine goes fullscreen with SetDisplayMode(w, h) and presents each frame with one
 * primary->Blt(dst, offscreen, src). A 4:3 mode the monitor does not have (2880x2160 on a
 * 3840x2160 panel) fails there, and a 4:3 mode the monitor does have is stretched to 16:9
 * by many scalers. So instead of changing the display mode we keep the desktop's own mode
 * and make the present an aspect-correct stretch into a centred rectangle with black bars.
 * The game still renders at its chosen resolution; only the last Blt and the mouse
 * coordinates know about the real screen.
 *
 *   native: always set the real display mode (the original behaviour)
 *   auto:   scale only when the monitor has no such mode
 *   scale:  always scale (no mode switch, aspect always kept)
 *
 * Interception happens in the native-call bridge, by comparing the call target with the
 * method pointers read from the engine's own DirectDraw objects:
 *   DirectDraw v1 path: ddraw [0x61c7f8], primary [0x61c808]
 *   DirectDraw 7 path:  ddraw [0x61c80c], primary [0x61c814]   */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"

int g_ps;                       /* feature on (not "native") */
static int ps_mode;             /* 0 native, 1 auto, 2 scale */
static int ps_active;           /* the current fullscreen mode is being scaled */
static int gw, gh;              /* game resolution */
static int sw_, sh_;            /* real display resolution */
static RECT fit;                /* where the game image goes on the real screen */
static int n_logged;
static int ps_debug;              /* TROPICO_PS_DEBUG: log surface creation */

void ps_init(void) {
    const char *e = getenv("TROPICO_PRESENT");
    ps_debug = getenv("TROPICO_PS_DEBUG") != NULL;
    ps_mode = !e || !*e || !strcmp(e, "scale") ? 2 : !strcmp(e, "auto") ? 1 : 0;
    g_ps = ps_mode != 0;
}

static void compute_fit(void);
int ps_is_active(void) { return ps_active; }

/* the Vulkan renderer (vk_gpu.c) scales the game image into the window itself and reports
 * where it went, for mouse mapping */
void ps_set_fit(int game_w, int game_h, int client_w, int client_h) {
    gw = game_w; gh = game_h; sw_ = client_w; sh_ = client_h;
    compute_fit();
    ps_active = client_w != game_w || client_h != game_h;
}
/* the same with the rectangle given (Integer Scaling may not fill the window) */
void ps_set_fit_rect(int game_w, int game_h, int client_w, int client_h, int x, int y, int w, int h) {
    gw = game_w; gh = game_h; sw_ = client_w; sh_ = client_h;
    fit.left = x; fit.top = y; fit.right = x + w; fit.bottom = y + h;
    ps_active = client_w != game_w || client_h != game_h;
}

static int display_has_mode(int w, int h) {
    DEVMODEA dm; memset(&dm, 0, sizeof dm); dm.dmSize = sizeof dm;
    for (DWORD i = 0; EnumDisplaySettingsA(NULL, i, &dm); i++)
        if ((int)dm.dmPelsWidth == w && (int)dm.dmPelsHeight == h) return 1;
    return 0;
}

static void desktop_size(int *w, int *h) {
    DEVMODEA dm; memset(&dm, 0, sizeof dm); dm.dmSize = sizeof dm;
    if (EnumDisplaySettingsA(NULL, ENUM_REGISTRY_SETTINGS, &dm) && dm.dmPelsWidth) { *w = dm.dmPelsWidth; *h = dm.dmPelsHeight; return; }
    *w = GetSystemMetrics(SM_CXSCREEN); *h = GetSystemMetrics(SM_CYSCREEN);
}

static void compute_fit(void) {
    /* largest rectangle with the game's aspect that fits the screen, centred */
    int dw = sw_, dh = (int)((int64_t)sw_ * gh / gw);
    if (dh > sh_) { dh = sh_; dw = (int)((int64_t)sh_ * gw / gh); }
    fit.left = (sw_ - dw) / 2; fit.top = (sh_ - dh) / 2;
    fit.right = fit.left + dw; fit.bottom = fit.top + dh;
}

/* real screen / client coordinates -> game coordinates */
void ps_map_point(int32_t *x, int32_t *y) {
    if (!ps_active) return;
    int dw = fit.right - fit.left, dh = fit.bottom - fit.top;
    int32_t gx = (int32_t)(((int64_t)(*x - fit.left) * gw) / dw);
    int32_t gy = (int32_t)(((int64_t)(*y - fit.top) * gh) / dh);
    if (gx < 0) gx = 0;
    if (gx > gw - 1) gx = gw - 1;
    if (gy < 0) gy = 0;
    if (gy > gh - 1) gy = gh - 1;
    *x = gx; *y = gy;
}

static uint32_t vslot(uint32_t obj, int off) {
    if (!obj) return 0;
    uint32_t vt = *(uint32_t *)(uintptr_t)obj;
    return vt ? *(uint32_t *)(uintptr_t)(vt + off) : 0;
}

typedef HRESULT (__stdcall *blt_fn)(void *, RECT *, void *, RECT *, DWORD, void *);

static void fill_bars(uint32_t prim, uint32_t blt) {
    uint8_t fx[100]; memset(fx, 0, sizeof fx);
    *(uint32_t *)fx = sizeof fx;            /* dwSize; dwFillColor at +0x50 stays 0 = black */
    RECT bars[4] = {
        { 0, 0, sw_, fit.top }, { 0, fit.bottom, sw_, sh_ },
        { 0, fit.top, fit.left, fit.bottom }, { fit.right, fit.top, sw_, fit.bottom },
    };
    for (int i = 0; i < 4; i++)
        if (bars[i].right > bars[i].left && bars[i].bottom > bars[i].top)
            ((blt_fn)(uintptr_t)blt)((void *)(uintptr_t)prim, &bars[i], NULL, NULL, 0x400 | 0x1000000, fx);
}

static RECT *dst_rect_p;   /* handed to the game's Blt: guest-addressable (calloc is the low arena in the port build) */
#define dst_rect (*dst_rect_p)

/* video-memory copy of the game frame, same size and pixel format as the primary */
static uint32_t stage, stage_dd;
static int stage_w, stage_h, stage_failed;
static uint32_t stage_get(uint32_t dd) {
    if (stage && (stage_dd != dd || stage_w != gw || stage_h != gh)) {
        if (stage_dd == dd) ((ULONG (__stdcall *)(void *))(uintptr_t)vslot(stage, 8))((void *)(uintptr_t)stage);
        stage = 0;   /* a stage from an older DirectDraw object died with it */
    }
    if (stage || stage_failed) return stage;
    uint32_t d[0x7c / 4]; memset(d, 0, sizeof d);
    d[0] = M32(0x61c80c) ? 0x7c : 0x6c;             /* DDSURFACEDESC2 / DDSURFACEDESC */
    d[1] = 7;                                       /* CAPS | HEIGHT | WIDTH */
    d[2] = (uint32_t)gh; d[3] = (uint32_t)gw;
    d[0x68 / 4] = 0x40 | 0x4000;                    /* OFFSCREENPLAIN | VIDEOMEMORY */
    uint32_t out = 0;
    typedef HRESULT (__stdcall *cs_fn)(void *, void *, uint32_t *, void *);
    HRESULT hr = ((cs_fn)(uintptr_t)vslot(dd, 0x18))((void *)(uintptr_t)dd, d, &out, NULL);
    if (hr || !out) { stage_failed = 1; rt_log("present: no video-memory stage surface (hr %08lx); stretching from system memory\n", hr); return 0; }
    stage = out; stage_dd = dd; stage_w = gw; stage_h = gh;
    return stage;
}

/* before a native call; may rewrite args. Returns nonzero if the call was handled here. */
int ps_before(uint32_t target, uint32_t *args, uint32_t *res) {
    uint32_t dd = M32(0x61c80c) ? M32(0x61c80c) : M32(0x61c7f8);
    uint32_t prim = M32(0x61c80c) ? M32(0x61c814) : M32(0x61c808);
    if (dd && args[0] == dd && target == vslot(dd, 0x54)) {           /* SetDisplayMode */
        int w = (int)args[1], h = (int)args[2];
        gw = w; gh = h;
        stage_failed = 0;
        ps_active = ps_mode == 2 || (ps_mode == 1 && !display_has_mode(w, h));
        if (ps_active) {
            desktop_size(&sw_, &sh_);
            compute_fit();
            args[1] = (uint32_t)sw_; args[2] = (uint32_t)sh_;
            if (M32(0x61c80c)) args[4] = 0;                            /* v7: default refresh */
            rt_log("present: %dx%d shown scaled in %dx%d at (%ld,%ld)-(%ld,%ld)\n", w, h, sw_, sh_,
                   fit.left, fit.top, fit.right, fit.bottom);
        } else rt_log("present: real display mode %dx%d\n", w, h);
        return 0;
    }
    if (ps_debug && dd && args[0] == dd && target == vslot(dd, 0x18)) {
        const uint32_t *d = (const uint32_t *)(uintptr_t)args[1];
        rt_log("present: CreateSurface flags %x h %u w %u pitch %d backbuf %u caps %x %x bpp %u\n",
               d[1], d[2], d[3], (int)d[4], d[5], d[0x68/4], d[0x6c/4], d[0x54/4]);
    }
    if (!ps_active || !prim || args[0] != prim) return 0;
    uint32_t blt = vslot(prim, 0x14);
    if (target != blt || !args[2]) return 0;                           /* Blt from a surface */
    RECT *s = (RECT *)(uintptr_t)args[3];
    RECT sr = s ? *s : (RECT){ 0, 0, gw, gh };
    int full = sr.left <= 0 && sr.top <= 0 && sr.right >= gw && sr.bottom >= gh;
    int dw = fit.right - fit.left, dh = fit.bottom - fit.top;
    int stretch = dw != gw || dh != gh;
    if (stretch && !full) {
        /* a dirty rectangle: widen it a little so its stretched edges meet the rest */
        sr.left = sr.left > 2 ? sr.left - 2 : 0; sr.top = sr.top > 2 ? sr.top - 2 : 0;
        sr.right = sr.right + 2 < gw ? sr.right + 2 : gw; sr.bottom = sr.bottom + 2 < gh ? sr.bottom + 2 : gh;
    }
    if (!dst_rect_p) dst_rect_p = calloc(1, sizeof *dst_rect_p);
    dst_rect.left = fit.left + (int)((int64_t)sr.left * dw / gw);
    dst_rect.right = fit.left + (int)((int64_t)sr.right * dw / gw);
    dst_rect.top = fit.top + (int)((int64_t)sr.top * dh / gh);
    dst_rect.bottom = fit.top + (int)((int64_t)sr.bottom * dh / gh);
    if (n_logged < 2) {
        n_logged++;
        RECT wr = { 0 }; GetWindowRect((HWND)(uintptr_t)M32(0x612fd0), &wr);
        rt_log("present: window (%ld,%ld)-(%ld,%ld); Blt src (%ld,%ld)-(%ld,%ld) -> (%ld,%ld)-(%ld,%ld)%s\n",
               wr.left, wr.top, wr.right, wr.bottom, sr.left, sr.top, sr.right, sr.bottom,
               dst_rect.left, dst_rect.top, dst_rect.right, dst_rect.bottom, stretch ? " stretched via video memory" : "");
    }
    if (full) fill_bars(prim, blt);
    if (!stretch) { args[1] = (uint32_t)(uintptr_t)&dst_rect; return 0; }
    /* Stretching straight from the engine's system-memory surface runs in DirectDraw's
     * software emulation (seconds per frame at 4K). Copy 1:1 into a video-memory surface
     * and stretch from there on the GPU. */
    uint32_t st = stage_get(dd);
    if (!st) { args[1] = (uint32_t)(uintptr_t)&dst_rect; return 0; }   /* slow but correct */
    blt_fn sb = (blt_fn)(uintptr_t)vslot(st, 0x14);
    HRESULT hr = sb((void *)(uintptr_t)st, &sr, (void *)(uintptr_t)args[2], &sr, 0x1000000, NULL);
    if (hr == (HRESULT)0x887601c2) {                                   /* stage lost: restore, retry */
        ((HRESULT (__stdcall *)(void *))(uintptr_t)vslot(st, 0x6c))((void *)(uintptr_t)st);
        hr = sb((void *)(uintptr_t)st, &sr, (void *)(uintptr_t)args[2], &sr, 0x1000000, NULL);
    }
    if (hr == 0)
        hr = ((blt_fn)(uintptr_t)blt)((void *)(uintptr_t)prim, &dst_rect, (void *)(uintptr_t)st, &sr, 0x1000000, NULL);
    *res = (uint32_t)hr;
    return 1;
}

/* after a native call */
void ps_after(uint32_t target, uint32_t *args, uint32_t r) {
    if (!ps_active || r) return;
    uint32_t dd = M32(0x61c80c) ? M32(0x61c80c) : M32(0x61c7f8);
    if (dd && args[0] == dd && target == vslot(dd, 0x30) && args[1]) { /* GetDisplayMode */
        uint8_t *d = (uint8_t *)(uintptr_t)args[1];
        *(uint32_t *)(d + 8) = (uint32_t)gh;
        *(uint32_t *)(d + 12) = (uint32_t)gw;
    }
}
