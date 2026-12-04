/* TROPICO_D3DSTATS=1: inventory of how the engine uses DirectDraw 7 / Direct3D 7, as input
 * for the Vulkan backend. Every distinct usage pattern is logged once ("d3ds: ..."):
 * surface descriptions, lock/blt flags, render-state and texture-stage values, primitive
 * types and vertex formats, clears, viewports, and any method not on the expected list.
 * Draw calls per frame are summarised every 1000 frames. Runs after the native call. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "runtime.h"

int g_d3dstats = -1;

static uint64_t seen_tab[16384];
static int seen(uint64_t k) {
    k = k * 0x9E3779B97F4A7C15ull | 1;
    size_t h = (size_t)(k >> 50) & 16383;
    while (seen_tab[h] && seen_tab[h] != k) h = (h + 1) & 16383;
    if (seen_tab[h]) return 1;
    seen_tab[h] = k;
    return 0;
}
#define ONCE(tag, a, b, c) (!seen(((uint64_t)(tag) << 56) ^ ((uint64_t)(a) << 40) ^ ((uint64_t)(b) << 20) ^ (uint64_t)(c) ^ ((uint64_t)(c) << 33)))

/* objects may already be released (the engine's globals keep stale pointers) */
static uint32_t vt_of(uint32_t obj) {
    if (!obj || IsBadReadPtr((void *)(uintptr_t)obj, 4)) return 0;
    uint32_t vt = M32(obj);
    return vt && !IsBadReadPtr((void *)(uintptr_t)vt, 256) ? vt : 0;
}

/* created surfaces -> caps, to name them in the per-frame call sequence */
static uint32_t surf_ptr[65536], surf_caps[65536]; static int nsurf;
static uint32_t caps_of(uint32_t p) { for (int i = nsurf - 1; i >= 0; i--) if (surf_ptr[i] == p) return surf_caps[i]; return 0; }
static uint32_t frame_draws, frame_verts, frames, max_draws, max_verts;
static uint64_t sum_draws, sum_verts;

void d3ds_call(uint32_t target, const uint32_t *a, uint32_t r) {
    if (g_d3dstats < 0) { const char *e = getenv("TROPICO_D3DSTATS"); g_d3dstats = e && *e == '1'; }
    if (!g_d3dstats || !a[0]) return;
    uint32_t dd = M32(0x61c80c), dev = M32(0x61d248), prim = M32(0x61c814), d3d = M32(0x61d244);
    uint32_t vt = vt_of(a[0]);
    if (!vt) return;
    int iface = -1;
    if (dd && vt == vt_of(dd)) iface = 0;
    else if (dev && vt == vt_of(dev)) iface = 1;
    else if (prim && vt == vt_of(prim)) iface = 2;
    else if (d3d && vt == vt_of(d3d)) iface = 3;
    if (iface < 0) return;
    int slot = -1;
    for (int i = 0; i < 64; i++) if (M32(vt + 4 * i) == target) { slot = i * 4; break; }
    static const char *const names[] = { "DirectDraw7", "Device7", "Surface7", "Direct3D7" };
    if (ONCE(1, iface, slot, 0)) rt_log("d3ds: method %s+%x\n", names[iface], slot);

    if (iface == 0 && slot == 0x18 && a[1]) {                        /* CreateSurface */
        const uint32_t *d = (const uint32_t *)(uintptr_t)a[1];
        uint32_t fl = d[1], caps = d[0x68 / 4], caps2 = d[0x6c / 4];
        uint32_t pff = d[0x4c / 4], bpp = d[0x54 / 4], rm = d[0x58 / 4], gm = d[0x5c / 4], bm = d[0x60 / 4], am = d[0x64 / 4];
        if (ONCE(2, fl ^ (caps << 3), caps2 ^ pff ^ (bpp << 8), rm ^ (gm << 1) ^ (bm << 2) ^ (am << 3)))
            rt_log("d3ds: CreateSurface flags %x caps %x caps2 %x %ux%u backbuf %u mips %u pf flags %x bpp %u masks %x/%x/%x/%x ck %x:%x -> hr %08x\n",
                   fl, caps, caps2, d[3], d[2], d[5], d[6], pff, bpp, rm, gm, bm, am, d[0x40 / 4], d[0x44 / 4], r);
    }
    if (iface == 0 && slot == 0x18 && a[1] && a[2] && !r && nsurf < 65536) {
        surf_ptr[nsurf] = M32(a[2]); surf_caps[nsurf] = M32(a[1] + 0x68); nsurf++;
    }
    if (frames >= 600 && frames < 603 && (iface == 2 || (iface == 1 && slot != 0x64 && slot != 0x50 && slot != 0x94 && slot != 0x8c && slot != 0x34)))
        rt_log("d3ds: seq f%u %s+%x obj %x caps %x arg1 %x caps %x\n", frames, names[iface], slot, a[0], iface == 2 ? caps_of(a[0]) : 0, a[1], caps_of(a[1]) | caps_of(a[2]));
    if (iface == 2) {
        if (slot == 0x64 && ONCE(3, a[3], 0, 0)) rt_log("d3ds: Lock flags %x\n", a[3]);
        if (slot == 0x14) {
            uint32_t fl = a[4];
            const RECT *dr = (const RECT *)(uintptr_t)a[1], *sr = (const RECT *)(uintptr_t)a[3];
            int dst_is_prim = a[0] == prim, scaled = dr && sr && (dr->right - dr->left != sr->right - sr->left || dr->bottom - dr->top != sr->bottom - sr->top);
            if (ONCE(4, fl, dst_is_prim, (a[2] != 0) | scaled << 1))
                rt_log("d3ds: Blt flags %x to %s from %s%s\n", fl, dst_is_prim ? "primary" : "surface", a[2] ? "surface" : "none", scaled ? " (stretched)" : "");
        }
        if (slot == 0x74 && ONCE(5, a[1], 0, 0)) rt_log("d3ds: SetColorKey flags %x\n", a[1]);
    }
    if (iface == 1) {
        switch (slot) {
        case 0x50: if (ONCE(6, a[1], a[2], 0)) rt_log("d3ds: RenderState %u = %u (%#x)\n", a[1], a[2], a[2]); break;
        case 0x94: if (ONCE(7, a[1], a[2], a[3])) rt_log("d3ds: TSS stage %u type %u = %u (%#x)\n", a[1], a[2], a[3], a[3]); break;
        case 0x8c: if (ONCE(8, a[1], a[2] != 0, 0)) rt_log("d3ds: SetTexture stage %u %s\n", a[1], a[2] ? "texture" : "null"); break;
        case 0x28: if (ONCE(9, a[1] > 1, a[3], a[4])) rt_log("d3ds: Clear rects %u flags %x color %08x z %08x\n", a[1], a[3], a[4], a[5]); break;
        case 0x34: if (a[1] && ONCE(10, M32(a[1] + 8), M32(a[1] + 12), M32(a[1]) ^ M32(a[1] + 4)))
                       rt_log("d3ds: Viewport %u,%u %ux%u z %g..%g\n", M32(a[1]), M32(a[1] + 4), M32(a[1] + 8), M32(a[1] + 12),
                              *(float *)(uintptr_t)(a[1] + 16), *(float *)(uintptr_t)(a[1] + 20)); break;
        case 0x64:                                                     /* DrawPrimitive */
            frame_draws++; frame_verts += a[4];
            if (ONCE(11, a[1], a[2], a[5])) rt_log("d3ds: DrawPrimitive type %u fvf %#x flags %x (first: %u verts)\n", a[1], a[2], a[5], a[4]);
            break;
        case 0x18:                                                     /* EndScene */
            frames++; sum_draws += frame_draws; sum_verts += frame_verts;
            if (frame_draws > max_draws) max_draws = frame_draws;
            if (frame_verts > max_verts) max_verts = frame_verts;
            frame_draws = frame_verts = 0;
            if (frames % 1000 == 0)
                rt_log("d3ds: %u frames: draws/frame avg %.0f max %u, vertices/frame avg %.0f max %u\n", frames,
                       (double)sum_draws / frames, max_draws, (double)sum_verts / frames, max_verts);
            break;
        }
    }
}
