/* Hand-written C replacements for the hottest guest functions.
 *
 * Every address listed in overrides.txt is lifted under the name lf_XXXX (the original
 * translation), and the name f_XXXX - which all direct calls, the dispatch table and
 * callbacks use - is defined here instead. With TROPICO_VERIFY=1 each override runs
 * through verify_call(): the original translation runs first on a copy of the CPU state,
 * the memory it may write is captured and rolled back, then the override runs for real
 * and registers + memory are compared (see verify.c).
 *
 * Guest ABI assumptions (the same the lifter makes at every call site): EBX/ESI/EDI/EBP
 * are preserved, ECX/EDX are scratch unless a function returns in EDX:EAX, flags are
 * dead across calls, and memory below the final ESP is dead.
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#undef OPAQUE
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include "lifted.h"
#include "runtime.h"
#include "vk.h"
void ui_frame_boundary(void);   /* uiscale.c */
#include "verify.h"
#include "vsync.h"
#include "framestat.h"
#if defined(__i386__) || defined(__x86_64__) || defined(RT_PORT)
#include <immintrin.h>
#endif
#include "lifted_decls.h"

/* per-kernel cycle/pixel accounting (profile builds only) */
enum { K_DIRECT, K_LITFLAT, K_LITGRAD, K_MASKED, K_LITMASKED, K_CKEY, K_EXACT, K_N };
static const char *const k_name[K_N] = { "direct", "lit_flat", "lit_grad", "masked", "lit_masked", "ckey", "exact" };
static uint64_t k_cyc[K_N], k_px[K_N], k_rows[K_N];
#ifdef RT_PROFILE
static int g_kstat = -1;   /* TROPICO_KSTAT=1: time each span (adds ~30 cycles per span) */
static inline int kstat_on(void) { if (g_kstat < 0) { const char *e = getenv("TROPICO_KSTAT"); g_kstat = e && *e == '1'; } return g_kstat; }
#define KSTAT(kind, npx, stmt) do { if (!kstat_on()) { stmt; break; } uint64_t t0_ = __rdtsc(); stmt; k_cyc[kind] += __rdtsc() - t0_; k_px[kind] += (npx); k_rows[kind]++; } while (0)
#else
#define KSTAT(kind, npx, stmt) do { stmt; } while (0)
#endif
void raster_kstat_dump(void) {
    uint64_t c = 0; for (int k = 0; k < K_N; k++) c += k_cyc[k];
    if (!c) return;
    for (int k = 0; k < K_N; k++)
        if (k_rows[k]) rt_log("kernel %-10s rows %10llu px %11llu  %6.2f px/row  %5.2f cyc/px  %6.1f cyc/row  %.2fG cyc\n", k_name[k], k_rows[k], k_px[k],
                              (double)k_px[k] / k_rows[k], (double)k_cyc[k] / (k_px[k] ? k_px[k] : 1), (double)k_cyc[k] / k_rows[k], k_cyc[k] / 1e9);
}

/* TROPICO_VERIFY_MUTATE=1 plants a deliberate bug in every override (self-test that the
 * verifier catches wrong pixels, wrong return values and wrong x87 state). */
static int g_mutate;
uint64_t g_stat_tri[2][3];
uint64_t g_stat_quads, g_stat_rows, g_stat_px, g_stat_masked, g_stat_lit_flat, g_stat_lit_grad;   /* reported by verify.c */

#define IMG_LO 0x400000u
#define IMG_HI 0x62a000u   /* end of the mapped guest image (.reloc start) */

/* ------------------------------------------------------------------ 0x54dba8 __ftol
 * MSVC: truncate ST0 to int64 (forced RC=chop), pop, return EDX:EAX. Writes only its own
 * stack frame below the return address, which is dead after RET. */
static void ovr_ftol(rt_cpu *cpu) {
    int64_t v = x87_trunc64(trunc(cpu->ST0));
    cpu->ST0 = cpu->ST1; cpu->ST1 = cpu->ST2; cpu->ST2 = cpu->ST3; cpu->ST3 = cpu->ST4;
    cpu->ST4 = cpu->ST5; cpu->ST5 = cpu->ST6; cpu->ST6 = cpu->ST7;
    cpu->EAX = (uint32_t)v; cpu->EDX = (uint32_t)((uint64_t)v >> 32);
    if (g_mutate && v == 7) cpu->EAX = 8;
    cpu->ESP += 4;
}

/* ------------------------------------------------------------------ 0x50f5f0
 * Map-rotation coordinate transform: (x=ECX, y=EDX, rotation=[ESP+4]) -> EAX; RET 4.
 * The original leaves ECX = [0x5a7150]/[0x5a7154]/... and EDX unchanged on some paths;
 * both are scratch for callers (checked by the verifier with REG_SCRATCH_OK). */
static void ovr_rot_index(rt_cpu *cpu) {
    int32_t x = (int32_t)cpu->ECX, y = (int32_t)cpu->EDX, r;
    int32_t W = (int32_t)M32(0x5a7148), H = (int32_t)M32(0x5a7140);
    int32_t mx = (int32_t)M32(0x5a7154), my = (int32_t)M32(0x5a7150);
    switch (M32(cpu->ESP + 4)) {
    case 0:  r = W * y + x; break;
    case 1:  r = (mx - x) * H + y; break;
    case 2:  r = ((my - y) * W - x) + mx; break;
    default: r = (H * x - y) + my; break;
    }
    cpu->EAX = (uint32_t)r + (g_mutate && r == 100);
    cpu->ESP += 8;
}

/* ------------------------------------------------------------------ 0x544610
 * Software rasteriser: affine-textured, 8-bit texels through a 16-bit palette, into the
 * 16-bit back buffer. The quad V0(top) -> V1/V2 -> V3(bottom) is walked row by row:
 * the left edge V0->V1->V3 carries x,u,v; the right edge V0->V2->V3 carries x only.
 * Texture coordinates step per pixel by constants ([0x613a1c], [0x614424]).
 *
 * Translated from the instructions (Ghidra's decompile drops register arguments), keeping
 * the original's quirks: the first row is skipped unless V0.y is a segment boundary, the
 * initial right edge is (x0<<16)-1, every span writes at least one pixel, and a slope is
 * only recomputed when its segment height is non-zero.
 *
 * The speed-up comes from hoisting the per-pixel global reloads (mask, shift, table and
 * buffer pointers) out of the span loop. That is only valid if the span cannot overwrite
 * those globals; spans that overlap the guest image take the exact reload-per-pixel loop. */
#define G(a) ((int32_t)M32(a))
enum { X0 = 0x61406c, Y0 = 0x614074, U0 = 0x614614, V0 = 0x6145c4,
       X1 = 0x614070, Y1 = 0x614050, U1 = 0x6162a8, V1 = 0x6145d0,
       X2 = 0x614078, Y2 = 0x614064,
       X3 = 0x614080, Y3 = 0x614068, U3 = 0x6162a4, V3 = 0x6145cc,
       CLIP_L = 0x614610, CLIP_R = 0x613a20, CLIP_T = 0x61472c, CLIP_B = 0x6144c4,
       UBIAS = 0x613b84, VBIAS = 0x613b80, DU = 0x613a1c, DV = 0x614424,
       TMASK = 0x61633c, TSHIFT = 0x61440c, FB = 0x613c64, PITCH = 0x613c54,
       OPAQUE = 0x6138c4, REMAP = 0x5f7b40, MODE = 0x616388 };


/* ------------------------------------------------------------------ span kernel helper
 * "Hybrid" inner loops: u, v and the light advance linearly, so the texel indices and
 * palette row offsets of 8 pixels are computed at once in AVX2 registers (exactly the
 * scalar formulas: arithmetic shifts, 32-bit wrap) and stored to two small arrays; the
 * texel and palette lookups are then plain scalar loads. On Zen 3 this beats AVX2 gathers
 * (vpgatherdd is slow there) and the plain scalar loop (32-bit x86 runs out of registers).
 * tools/bench/raster_bench.c measures the variants. */
#if (defined(__i386__) || defined(__x86_64__)) && !defined(RT_PORT)
typedef struct { __m256i U, V, LL, dU8, dV8, dL8, MH, M; __m128i SH; } hyb_t;
static inline void hyb_init(hyb_t *h, int32_t u, int32_t v, int32_t L, int32_t du, int32_t dv, int32_t dl,
                            int32_t m, int32_t sh) {
    const __m256i step = _mm256_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8);
    h->U = _mm256_add_epi32(_mm256_set1_epi32(u), _mm256_mullo_epi32(step, _mm256_set1_epi32(du)));
    h->V = _mm256_add_epi32(_mm256_set1_epi32(v), _mm256_mullo_epi32(step, _mm256_set1_epi32(dv)));
    h->LL = _mm256_add_epi32(_mm256_set1_epi32(L), _mm256_mullo_epi32(step, _mm256_set1_epi32(dl)));
    h->dU8 = _mm256_set1_epi32((int32_t)((uint32_t)du * 8)); h->dV8 = _mm256_set1_epi32((int32_t)((uint32_t)dv * 8));
    h->dL8 = _mm256_set1_epi32((int32_t)((uint32_t)dl * 8));
    h->MH = _mm256_set1_epi32(m >> 16); h->M = _mm256_set1_epi32(m); h->SH = _mm_cvtsi32_si128(sh);
}
/* indices (mh & (u >> 16)) + ((m & v) >> sh) and rows (L >> 8) & ~0xff of the next 8 pixels */
static inline void hyb_next(hyb_t *h, uint32_t ix[8], uint32_t rw[8]) {
    _mm256_storeu_si256((__m256i *)ix, _mm256_add_epi32(_mm256_and_si256(_mm256_srai_epi32(h->U, 16), h->MH),
                                                        _mm256_sra_epi32(_mm256_and_si256(h->V, h->M), h->SH)));
    if (rw) _mm256_storeu_si256((__m256i *)rw, _mm256_and_si256(_mm256_srai_epi32(h->LL, 8), _mm256_set1_epi32(~0xff)));
    h->U = _mm256_add_epi32(h->U, h->dU8); h->V = _mm256_add_epi32(h->V, h->dV8); h->LL = _mm256_add_epi32(h->LL, h->dL8);
}
#else
/* the same arithmetic with portable vector types (ARM64: NEON) */
typedef uint32_t hv8u __attribute__((vector_size(32)));
typedef int32_t hv8s __attribute__((vector_size(32)));
typedef struct { hv8u U, V, LL, dU8, dV8, dL8, MH, M; int SH; } hyb_t;
static inline void hyb_init(hyb_t *h, int32_t u, int32_t v, int32_t L, int32_t du, int32_t dv, int32_t dl,
                            int32_t m, int32_t sh) {
    const hv8u step = { 1, 2, 3, 4, 5, 6, 7, 8 };
    h->U = (uint32_t)u + step * (uint32_t)du;
    h->V = (uint32_t)v + step * (uint32_t)dv;
    h->LL = (uint32_t)L + step * (uint32_t)dl;
    h->dU8 = (hv8u){0} + (uint32_t)du * 8; h->dV8 = (hv8u){0} + (uint32_t)dv * 8; h->dL8 = (hv8u){0} + (uint32_t)dl * 8;
    h->MH = (hv8u){0} + (uint32_t)(m >> 16); h->M = (hv8u){0} + (uint32_t)m; h->SH = sh > 31 ? 31 : sh;
}
static inline void hyb_next(hyb_t *h, uint32_t ix[8], uint32_t rw[8]) {
    hv8u a = (hv8u)((hv8s)h->U >> 16) & h->MH;
    hv8u b = (hv8u)((hv8s)(h->V & h->M) >> h->SH);
    hv8u r = a + b;
    memcpy(ix, &r, 32);
    if (rw) { hv8u w = (hv8u)((hv8s)h->LL >> 8) & ~0xffu; memcpy(rw, &w, 32); }
    h->U += h->dU8; h->V += h->dV8; h->LL += h->dL8;
}
#endif
static inline uint16_t ld16(uint32_t a) { uint16_t c; memcpy(&c, (const void *)(uintptr_t)a, 2); return c; }
static inline void st16(uint32_t a, uint16_t c) { memcpy((void *)(uintptr_t)a, &c, 2); }

static void span_direct(uint32_t p, uint32_t end, int32_t u, int32_t v, int32_t du, int32_t dv,
                        uint32_t tex, uint32_t pal) {
    if ((p < IMG_HI && end + 2 > IMG_LO) || end < p) {          /* exact slow path */
        for (;;) {
            u += du; v += dv;
            int32_t m = G(TMASK);
            uint32_t i = (uint32_t)(((m >> 16) & (u >> 16)) + ((m & v) >> (M8(TSHIFT) & 31)));
            W16(p, M16(pal + 2u * M8(tex + i)));
            if (p == end) return;
            p += 2;
        }
    }
    const int32_t m = G(TMASK), mh = m >> 16, sh = M8(TSHIFT) & 31;
    const uint32_t n = (end - p) / 2 + 1;
    uint32_t k = 0;
    if (n >= 8) {
        hyb_t h; hyb_init(&h, u, v, 0, du, dv, 0, m, sh);
        uint32_t ix[8];
        for (; k + 8 <= n; k += 8) {
            hyb_next(&h, ix, NULL);
            for (int j = 0; j < 8; j++) st16(p + 2 * (k + j), ld16(pal + 2u * M8(tex + ix[j])));
        }
        u += (int32_t)((uint32_t)du * k); v += (int32_t)((uint32_t)dv * k);
    }
    for (; k < n; k++) {
        u += du; v += dv;
        st16(p + 2 * k, ld16(pal + 2u * M8(tex + (uint32_t)((mh & (u >> 16)) + ((m & v) >> sh)))));
    }
    if (g_mutate) st16(end, ld16(end) ^ 1);   /* last pixel of each span */
}

static void span_masked(uint32_t p, uint32_t end, int32_t u, int32_t v, int32_t du, int32_t dv,
                        uint32_t tex, uint32_t pal) {
    if ((p < IMG_HI && end + 2 > IMG_LO) || end < p) {
        for (;;) {
            u += du; v += dv;
            int32_t m = G(TMASK);
            uint32_t i = (uint32_t)(((m >> 16) & (u >> 16)) + ((m & v) >> (M8(TSHIFT) & 31)));
            if (M8(M32(OPAQUE) + i)) W16(p, M16(pal + 2u * M8(M16(M32(REMAP) + 2 * i) + tex)));
            if (p == end) return;
            p += 2;
        }
    }
    const int32_t m = G(TMASK), mh = m >> 16, sh = M8(TSHIFT) & 31;
    const uint8_t *op = (const uint8_t *)(uintptr_t)M32(OPAQUE);
    const uint8_t *rm = (const uint8_t *)(uintptr_t)M32(REMAP);
    const uint8_t *t = (const uint8_t *)(uintptr_t)tex;
    const uint16_t *pl = (const uint16_t *)(uintptr_t)pal;
    uint16_t *d = (uint16_t *)(uintptr_t)p, *e = (uint16_t *)(uintptr_t)end;
    for (;;) {
        u += du; v += dv;
        uint32_t i = (uint32_t)((mh & (u >> 16)) + ((m & v) >> sh));
        if (op[i]) {
            uint16_t r, c;
            memcpy(&r, rm + 2 * i, 2);
            memcpy(&c, pl + t[r], 2);
            memcpy(d, &c, 2);
        }
        if (d == e) return;
        d++;
    }
}

static void ovr_raster_quad(rt_cpu *cpu) {
    const uint32_t esp0 = cpu->ESP;
    int32_t clip = G(0x613c28);
    if (G(0x616340) == 0) {
        if (G(X2) < G(CLIP_L) || G(X1) > G(CLIP_R) || G(Y3) < G(CLIP_T) || G(Y0) > G(CLIP_B)) goto done;
        if (clip == 0 && (G(X1) < G(CLIP_L) || G(X2) > G(CLIP_R) || G(Y0) < G(CLIP_T) || G(Y3) > G(CLIP_B)))
            clip = 1;
    }
    /* texture + palette of the current material */
    uint32_t obj = M32(0x614090);
    int32_t mat = (int8_t)M8(M32(0x6139f0) + obj + 4);
    uint32_t tex = M32(M32(M32(obj + 0x1e) + mat * 30 + 0x1a) + 9);
    /* pal = obj->texcache->FUN_0051fb30([0x6144a0]) : thiscall, RET 4 */
    cpu->ECX = M32(obj + 0x1a);
    cpu->ESP = esp0 - 0x54 - 4; W32(cpu->ESP, M32(0x6144a0));
    cpu->ESP -= 4; W32(cpu->ESP, 0x5446ccu);
    f_51fb30(cpu);
    uint32_t pal = cpu->EAX;
    g_stat_quads++;

    int32_t y0 = G(Y0), yend = G(Y3);
    int32_t xl = G(X0) << 16, xr = (G(X0) << 16) - 1;
    int32_t u = G(UBIAS) + G(U0), v = G(VBIAS) + G(V0);
    int32_t dxl = 0, dul = 0, dvl = 0, dxr = 0;
    int32_t h = G(Y1) - y0;
    if (h) {
        dxl = (int32_t)((uint32_t)(G(X1) - G(X0)) << 16) / h;
        dul = (G(U1) - G(U0)) / h;
        dvl = (G(V1) - G(V0)) / h;
    }
    h = G(Y2) - y0;
    if (h) dxr = (int32_t)((uint32_t)(G(X2) - G(X0)) << 16) / h;
    int32_t brk = G(Y1) < G(Y2) ? G(Y1) : G(Y2);   /* next segment boundary */
    int32_t y = y0;
    int boundary = (y == brk);
    for (;;) {
        if (!boundary) {
            y++;
            if (y >= yend) break;
            if (y != brk) { xl += dxl; u += dul; v += dvl; xr += dxr; goto draw; }
        }
        boundary = 0;
        /* segment boundary (or the first row when V0 is one) */
        if (y == G(Y1)) {
            int32_t hh = G(Y3) - G(Y1);
            brk = G(Y2);
            if (hh) {
                dxl = (int32_t)((uint32_t)(G(X3) - G(X1)) << 16) / hh;
                dul = (G(U3) - G(U1)) / hh;
                dvl = (G(V3) - G(V1)) / hh;
            }
            xl = G(X1) << 16; u = G(U1) + G(UBIAS); v = G(V1) + G(VBIAS);
        } else if (y != y0) { xl += dxl; u += dul; v += dvl; }
        if (y == G(Y2)) {
            int32_t hh = G(Y3) - G(Y2);
            brk = G(Y1);
            if (hh) dxr = (int32_t)((uint32_t)(G(X3) - G(X2)) << 16) / hh;
            xr = G(X2) << 16;
        } else if (y != y0) xr += dxr;
    draw:;
        int32_t a = xl >> 16, b = xr >> 16, su = u, sv = v;
        const int32_t du = G(DU), dv = G(DV);
        if (G(MODE) == 0) {
            /* note: this path walks (u along DU, v along DV) with u in the high bits */
            if (clip) {
                if (y < G(CLIP_T) || y > G(CLIP_B) || b < G(CLIP_L) || a > G(CLIP_R)) continue;
                if (a < G(CLIP_L)) { int32_t d = G(CLIP_L) - a; sv = d * dv + v; su = d * du + u; a = G(CLIP_L); }
                if (b > G(CLIP_R)) b = G(CLIP_R);
            }
            uint32_t p = M32(FB) + 2u * (uint32_t)(G(PITCH) * y + a);
            g_stat_rows++; g_stat_px += (uint32_t)(b - a) + 1;
            KSTAT(K_DIRECT, (uint32_t)(b - a) + 1, span_direct(p, p + 2u * (uint32_t)(b - a), su, sv, du, dv, tex, pal));
        } else {
            if (clip) {
                if (y < G(CLIP_T) || y > G(CLIP_B) || b < G(CLIP_L) || a > G(CLIP_R)) continue;
                if (a < G(CLIP_L)) { int32_t d = G(CLIP_L) - a; sv = d * dv + v; su = d * du + u; a = G(CLIP_L); }
                if (b > G(CLIP_R)) b = G(CLIP_R);
            }
            uint32_t p = M32(FB) + 2u * (uint32_t)(G(PITCH) * y + a);
            g_stat_rows++; g_stat_px += (uint32_t)(b - a) + 1; g_stat_masked++;
            KSTAT(K_MASKED, (uint32_t)(b - a) + 1, span_masked(p, p + 2u * (uint32_t)(b - a), su, sv, du, dv, tex, pal));
        }
    }
done:
    cpu->ESP = esp0 + 4;
}

/* ------------------------------------------------------------------ 0x545120
 * Lit variant of the quad rasteriser above: same edge walk (and quirks), plus a light
 * value L (16.16) interpolated down both edges from the vertex lights
 * L0 [0x6144a0], L1 [0x614464], L2 [0x6144a8], L3 [0x6144a4]. The palette holds 256
 * colours per light level: pixel = pal[texel + ((L >> 8) & ~0xff)]. A span with equal
 * end lights uses one palette row; otherwise L steps per pixel by (Lr - L) / (b - a + 1),
 * advanced before each pixel like u and v. The palette object is fetched with argument 0
 * (the unlit variant passes L0). */
enum { L0 = 0x6144a0, L1 = 0x614464, L2 = 0x6144a8, L3 = 0x6144a4 };
static inline uint32_t lrow(int32_t L) { return (uint32_t)((L >> 8) & ~0xff); }

/* direct mode, per-pixel light */
static void span_lit(uint32_t p, uint32_t end, int32_t u, int32_t v, int32_t L, int32_t du, int32_t dv,
                     int32_t dl, uint32_t tex, uint32_t pal) {
    if ((p < IMG_HI && end + 2 > IMG_LO) || end < p) {
        for (;;) {
            v += dv; L += dl; u += du;
            int32_t m = G(TMASK);
            uint32_t i = (uint32_t)(((m >> 16) & (u >> 16)) + ((m & v) >> (M8(TSHIFT) & 31)));
            W16(p, M16(pal + 2u * (M8(tex + i) + lrow(L))));
            if (p == end) return;
            p += 2;
        }
    }
    const int32_t m = G(TMASK), mh = m >> 16, sh = M8(TSHIFT) & 31;
    const uint32_t n = (end - p) / 2 + 1;
    uint32_t k = 0;
    if (n >= 8) {
        hyb_t h; hyb_init(&h, u, v, L, du, dv, dl, m, sh);
        uint32_t ix[8], rw[8];
        for (; k + 8 <= n; k += 8) {
            hyb_next(&h, ix, rw);
            for (int j = 0; j < 8; j++) st16(p + 2 * (k + j), ld16(pal + 2u * (M8(tex + ix[j]) + rw[j])));
        }
        u += (int32_t)((uint32_t)du * k); v += (int32_t)((uint32_t)dv * k); L += (int32_t)((uint32_t)dl * k);
    }
    for (; k < n; k++) {
        v += dv; L += dl; u += du;
        st16(p + 2 * k, ld16(pal + 2u * (M8(tex + (uint32_t)((mh & (u >> 16)) + ((m & v) >> sh))) + lrow(L))));
    }
    if (g_mutate) st16(end, ld16(end) ^ 1);
}

/* masked mode (opaque table + texel remap), flat (dl = 0) or per-pixel light */
static void span_lit_masked(uint32_t p, uint32_t end, int32_t u, int32_t v, int32_t L, int32_t du, int32_t dv,
                            int32_t dl, uint32_t tex, uint32_t pal) {
    if ((p < IMG_HI && end + 2 > IMG_LO) || end < p) {
        for (;;) {
            v += dv; L += dl; u += du;
            int32_t m = G(TMASK);
            uint32_t i = (uint32_t)(((m >> 16) & (u >> 16)) + ((m & v) >> (M8(TSHIFT) & 31)));
            if (M8(M32(OPAQUE) + i)) W16(p, M16(pal + 2u * (M8(M16(M32(REMAP) + 2 * i) + tex) + lrow(L))));
            if (p == end) return;
            p += 2;
        }
    }
    /* hybrid index math, then the opaque test and remap -> texel -> palette chain per pixel.
     * Measured in game (TROPICO_KSTAT): this 9.6 cyc/px, the old scalar loop and a branchless
     * read-select-write version both 10.2 - the chain of dependent loads is the limit, the
     * opaque branch predicts well on terrain masks. */
    const int32_t m = G(TMASK), mh = m >> 16, sh = M8(TSHIFT) & 31;
    const uint32_t op = M32(OPAQUE), rm = M32(REMAP);
    const uint32_t n = (end - p) / 2 + 1;
    uint32_t k = 0, last = 0;
#define LM_PIXEL(i, row, kk) do {         const uint32_t i_ = (i), o_ = M8(op + i_);         if (o_) st16(p + 2 * (kk), ld16(pal + 2u * (M8(tex + M16(rm + 2 * i_)) + (row))));         last = o_;     } while (0)
    if (n >= 8) {
        hyb_t h; hyb_init(&h, u, v, L, du, dv, dl, m, sh);
        uint32_t ix[8], rw[8];
        for (; k + 8 <= n; k += 8) {
            hyb_next(&h, ix, rw);
            for (int j = 0; j < 8; j++) LM_PIXEL(ix[j], rw[j], k + j);
        }
        u += (int32_t)((uint32_t)du * k); v += (int32_t)((uint32_t)dv * k); L += (int32_t)((uint32_t)dl * k);
    }
    for (; k < n; k++) {
        v += dv; L += dl; u += du;
        LM_PIXEL((uint32_t)((mh & (u >> 16)) + ((m & v) >> sh)), lrow(L), k);
    }
#undef LM_PIXEL
    if (g_mutate && last) st16(end, ld16(end) ^ 1);
}

static void ovr_raster_quad_lit(rt_cpu *cpu) {
    const uint32_t esp0 = cpu->ESP;
    int32_t clip = G(0x613c28);
    if (G(0x616340) == 0) {
        if (G(X2) < G(CLIP_L) || G(X1) > G(CLIP_R) || G(Y3) < G(CLIP_T) || G(Y0) > G(CLIP_B)) goto done;
        if (clip == 0 && (G(X1) < G(CLIP_L) || G(X2) > G(CLIP_R) || G(Y0) < G(CLIP_T) || G(Y3) > G(CLIP_B)))
            clip = 1;
    }
    uint32_t obj = M32(0x614090);
    int32_t mat = (int8_t)M8(M32(0x6139f0) + obj + 4);
    uint32_t tex = M32(M32(M32(obj + 0x1e) + mat * 30 + 0x1a) + 9);
    /* pal = obj->texcache->FUN_0051fb30(0) : thiscall, RET 4 (frame: 0x60 locals + 4 pushes) */
    cpu->ECX = M32(obj + 0x1a);
    cpu->ESP = esp0 - 0x74; W32(cpu->ESP, 0);
    cpu->ESP -= 4; W32(cpu->ESP, 0x5451d7u);
    f_51fb30(cpu);
    uint32_t pal = cpu->EAX;
    g_stat_quads++;

    int32_t y0 = G(Y0), yend = G(Y3);
    int32_t xl = G(X0) << 16, xr = (G(X0) << 16) - 1;
    int32_t u = G(UBIAS) + G(U0), v = G(VBIAS) + G(V0);
    int32_t ll = G(L0) << 16, lr = G(L0) << 16;
    int32_t dxl = 0, dll = 0, dul = 0, dvl = 0, dxr = 0, dlr = 0;
    int32_t h = G(Y1) - y0;
    if (h) {
        dxl = (int32_t)((uint32_t)(G(X1) - G(X0)) << 16) / h;
        dll = (int32_t)((uint32_t)(G(L1) - G(L0)) << 16) / h;
        dul = (G(U1) - G(U0)) / h;
        dvl = (G(V1) - G(V0)) / h;
    }
    h = G(Y2) - y0;
    if (h) {
        dxr = (int32_t)((uint32_t)(G(X2) - G(X0)) << 16) / h;
        dlr = (int32_t)((uint32_t)(G(L2) - G(L0)) << 16) / h;
    }
    int32_t brk = G(Y1) < G(Y2) ? G(Y1) : G(Y2);
    int32_t y = y0;
    int boundary = (y == brk);
    for (;;) {
        if (!boundary) {
            y++;
            if (y >= yend) break;
            if (y != brk) { ll += dll; xl += dxl; u += dul; v += dvl; xr += dxr; lr += dlr; goto draw; }
        }
        boundary = 0;
        if (y == G(Y1)) {
            int32_t hh = G(Y3) - G(Y1);
            brk = G(Y2);
            if (hh) {
                dxl = (int32_t)((uint32_t)(G(X3) - G(X1)) << 16) / hh;
                dll = (int32_t)((uint32_t)(G(L3) - G(L1)) << 16) / hh;
                dul = (G(U3) - G(U1)) / hh;
                dvl = (G(V3) - G(V1)) / hh;
            }
            ll = G(L1) << 16; u = G(U1) + G(UBIAS); xl = G(X1) << 16; v = G(V1) + G(VBIAS);
        } else if (y != y0) { xl += dxl; ll += dll; u += dul; v += dvl; }
        if (y == G(Y2)) {
            int32_t hh = G(Y3) - G(Y2);
            brk = G(Y1);
            if (hh) {
                dxr = (int32_t)((uint32_t)(G(X3) - G(X2)) << 16) / hh;
                dlr = (int32_t)((uint32_t)(G(L3) - G(L2)) << 16) / hh;
            }
            xr = G(X2) << 16; lr = G(L2) << 16;
        } else if (y != y0) { xr += dxr; lr += dlr; }
    draw:;
        int32_t a = xl >> 16, b = xr >> 16, su = u, sv = v, sl = ll, dl = 0;
        const int32_t du = G(DU), dv = G(DV);
        if (ll != lr && a != b) dl = (int32_t)((uint32_t)lr - (uint32_t)ll) / (b - a + 1);
        if (clip) {
            if (y < G(CLIP_T) || y > G(CLIP_B) || b < G(CLIP_L) || a > G(CLIP_R)) continue;
            if (a < G(CLIP_L)) {
                int32_t d = G(CLIP_L) - a;
                sv = d * dv + v; su = d * du + u; sl = dl * d + ll; a = G(CLIP_L);
            }
            if (b > G(CLIP_R)) b = G(CLIP_R);
        }
        uint32_t p = M32(FB) + 2u * (uint32_t)(G(PITCH) * y + a), e = p + 2u * (uint32_t)(b - a);
        g_stat_rows++; g_stat_px += (uint32_t)(b - a) + 1;
        const uint32_t npx = (uint32_t)(b - a) + 1;
        if (G(MODE)) { g_stat_masked++; KSTAT(K_LITMASKED, npx, span_lit_masked(p, e, su, sv, sl, du, dv, dl, tex, pal)); }
        else if (ll == lr) { g_stat_lit_flat++; KSTAT(K_LITFLAT, npx, span_direct(p, e, su, sv, du, dv, tex, pal + 2u * lrow(ll))); }
        else { g_stat_lit_grad++; KSTAT(K_LITGRAD, npx, span_lit(p, e, su, sv, sl, du, dv, dl, tex, pal)); }
    }
done:
    cpu->ESP = esp0 + 4;
}

/* ------------------------------------------------------------------ 0x546e00
 * Lit textured triangle. Vertices i = 0..2: x [0x614590+4i], y [0x61459c+4i],
 * light [0x614084+4i], u [0x616344+4i], v [0x613c10+4i]. A is the top vertex, B and C the
 * others (picked from y0 against y1 or y2, depending on the direction). The A-B(-C) edge
 * carries x, light, u, v; the A-C(-B) edge carries x and light; there is one mid-triangle
 * boundary. Spans run from the A-B edge to the A-C edge:
 *   [0x613c30] != 0: right to left. The global u/v steps DU/DV are negated on entry and
 *                    left negated (the original does not restore them). u, v and light
 *                    advance AFTER each pixel; light step = (Lc - Lb) / (start - end).
 *   [0x613c30] == 0: left to right; values advance BEFORE each pixel (as in the quads);
 *                    light step = (Lc - Lb) / (end - start + 1).
 * Pixel modes: [0x616388] masked (opaque table + texel remap), else [0x61638c] colour key
 * (texel 0 is transparent), else plain. A reversed post-increment span is the same pixels
 * as a forward pre-increment span over [end, start] starting from value + n*step with the
 * steps negated, so all modes reuse the forward kernels. */
enum { TX = 0x614590, TY = 0x61459c, TL = 0x614084, TU = 0x616344, TV = 0x613c10,
       TREV = 0x613c30, CKEY = 0x61638c };
#define TA(base, i) G((base) + 4 * (i))

/* forward, pre-increment, colour-keyed */
static void span_lit_ckey(uint32_t p, uint32_t end, int32_t u, int32_t v, int32_t L, int32_t du, int32_t dv,
                          int32_t dl, uint32_t tex, uint32_t pal) {
    const int32_t m = G(TMASK), mh = m >> 16, sh = M8(TSHIFT) & 31;
    const uint8_t *t = (const uint8_t *)(uintptr_t)tex;
    for (;;) {
        v += dv; L += dl; u += du;
        uint8_t x = t[(uint32_t)((mh & (u >> 16)) + ((m & v) >> sh))];
        if (x) {
            uint16_t c;
            memcpy(&c, (const void *)(uintptr_t)(pal + 2u * (x + lrow(L))), 2);
            if (g_mutate && p == end) c ^= 1;
            memcpy((void *)(uintptr_t)p, &c, 2);
        }
        if (p == end) return;
        p += 2;
    }
}

/* the original's loop, reloading the globals it reads every pixel: for spans that may write
 * into the guest image (or that never reach their end, which the original also loops on) */
static void tri_span_exact(uint32_t p, uint32_t end, int back, int mode, int32_t u, int32_t v, int32_t L,
                           int32_t du, int32_t dv, int32_t dl, uint32_t tex, uint32_t pal) {
    for (;;) {
        if (!back) { v += dv; L += dl; u += du; }
        int32_t m = G(TMASK);
        uint32_t i = (uint32_t)(((m >> 16) & (u >> 16)) + ((m & v) >> (M8(TSHIFT) & 31)));
        if (mode == 2) {
            if (M8(M32(OPAQUE) + i)) W16(p, M16(pal + 2u * (M8(M16(M32(REMAP) + 2 * i) + tex) + lrow(L))));
        } else {
            uint32_t x = M8(tex + i);
            if (mode == 0 || x) W16(p, M16(pal + 2u * (x + lrow(L))));
        }
        if (p == end) return;
        if (back) { p -= 2; v += dv; L += dl; u += du; } else p += 2;
    }
}

static void tri_row(uint32_t p, uint32_t e, int back, int mode, int32_t u, int32_t v, int32_t L,
                    int32_t du, int32_t dv, int32_t dl, uint32_t tex, uint32_t pal) {
    uint32_t lo = back ? e : p, hi = back ? p : e;
    if (hi < lo || (lo < IMG_HI && hi + 2 > IMG_LO)) { KSTAT(K_EXACT, 1, tri_span_exact(p, e, back, mode, u, v, L, du, dv, dl, tex, pal)); return; }
    if (back) {
        uint32_t n = (hi - lo) / 2 + 1;
        u = (int32_t)((uint32_t)u + (uint32_t)du * n); du = (int32_t)(0u - (uint32_t)du);
        v = (int32_t)((uint32_t)v + (uint32_t)dv * n); dv = (int32_t)(0u - (uint32_t)dv);
        L = (int32_t)((uint32_t)L + (uint32_t)dl * n); dl = (int32_t)(0u - (uint32_t)dl);
    }
    const uint32_t npx = (hi - lo) / 2 + 1;
    g_stat_rows++; g_stat_px += npx;
    if (mode == 2) { g_stat_masked++; KSTAT(K_LITMASKED, npx, span_lit_masked(lo, hi, u, v, L, du, dv, dl, tex, pal)); }
    else if (mode == 1) KSTAT(K_CKEY, npx, span_lit_ckey(lo, hi, u, v, L, du, dv, dl, tex, pal));
    else if (dl == 0) { g_stat_lit_flat++; KSTAT(K_LITFLAT, npx, span_direct(lo, hi, u, v, du, dv, tex, pal + 2u * lrow(L))); }
    else { g_stat_lit_grad++; KSTAT(K_LITGRAD, npx, span_lit(lo, hi, u, v, L, du, dv, dl, tex, pal)); }
}

static void ovr_raster_tri(rt_cpu *cpu) {
    const uint32_t esp0 = cpu->ESP;
    int32_t clip = G(0x613c28);
    const int32_t x1 = TA(TX, 1), x2 = TA(TX, 2), y0 = TA(TY, 0), y1 = TA(TY, 1), y2 = TA(TY, 2);
    if (G(0x616340) == 0) {
        const int32_t cl = G(CLIP_L), cr = G(CLIP_R), ct = G(CLIP_T), cb = G(CLIP_B);
        if (x1 < cl && x2 < cl) goto done;
        if (x1 > cr && x2 > cr) goto done;
        if (y1 < ct && y2 < ct) goto done;
        if (y0 > cb && y1 > cb && y2 > cb) goto done;
        if (clip == 0) {
            if (x1 < cl || x2 < cl || x1 > cr || x2 > cr || y0 < ct || y1 < ct || y2 < ct || y1 > cb || y2 > cb) clip = 1;
            else goto check_zero;
        }
    } else if (clip == 0) {
    check_zero:
        if ((x1 == 0 || x2 == 0) && (y0 <= 0 || y1 <= 0 || y2 <= 0)) clip = 1;
    }
    const int rev = G(TREV) != 0;
    int a, b, c;
    if (rev) {
        if (y0 == y1 && TA(TX, 0) == x1) goto done;
        if (y0 < y2) { a = 0; b = 1; c = 2; } else { a = 2; b = 0; c = 1; }
        W32(DU, 0u - M32(DU)); W32(DV, 0u - M32(DV));
    } else {
        if (y0 == y2 && TA(TX, 0) == x2) goto done;
        if (y0 < y1) { a = 0; b = 2; c = 1; } else { a = 1; b = 0; c = 2; }
    }
    uint32_t obj = M32(0x614090);
    int32_t mat = (int8_t)M8(M32(0x6139f0) + obj + 4);
    uint32_t tex = M32(M32(M32(obj + 0x1e) + mat * 30 + 0x1a) + 9);
    /* pal = obj->texcache->FUN_0051fb30(0) : thiscall, RET 4 (frame: 0x6c locals + 4 pushes) */
    cpu->ECX = M32(obj + 0x1a);
    cpu->ESP = esp0 - 0x80; W32(cpu->ESP, 0);
    cpu->ESP -= 4; W32(cpu->ESP, 0x546fe2u);
    f_51fb30(cpu);
    uint32_t pal = cpu->EAX;
    g_stat_quads++;

    const int32_t ya = TA(TY, a);
    int32_t yb = TA(TY, b), yc = TA(TY, c);
    const int32_t yend = yc > yb ? yc : yb;
    int32_t u = TA(TU, a) + G(UBIAS), v = TA(TV, a) + G(VBIAS);
    int32_t lab = TA(TL, a) << 16, lac = lab, xab = TA(TX, a) << 16, xac = xab;
    int32_t dxab = 0, dlab = 0, dub = 0, dvb = 0, dxac = 0, dlac = 0;
    int32_t h = yb - ya;
    if (h) {
        dxab = (int32_t)((uint32_t)(TA(TX, b) - TA(TX, a)) << 16) / h;
        dlab = (int32_t)((uint32_t)(TA(TL, b) - TA(TL, a)) << 16) / h;
        dub = (TA(TU, b) - TA(TU, a)) / h;
        dvb = (TA(TV, b) - TA(TV, a)) / h;
    }
    h = yc - ya;
    if (h) {
        dxac = (int32_t)((uint32_t)(TA(TX, c) - TA(TX, a)) << 16) / h;
        dlac = (int32_t)((uint32_t)(TA(TL, c) - TA(TL, a)) << 16) / h;
    }
    int32_t brk = yb < yc ? yb : yc;
    if (rev) xab -= 1; else xac -= 1;
    int32_t y = ya;
    int boundary = (y == brk);
    for (;;) {
        if (!boundary) {
            y++;
            if (y >= yend) break;
            if (y != brk) {
                xab += dxab; lab += dlab; u += dub; v += dvb; xac += dxac; lac += dlac;
                goto draw;
            }
        }
        boundary = 0;
        brk = -9999;                  /* only one boundary: the other vertex ends the loop */
        yb = TA(TY, b);
        if (y == yb) {
            int32_t hh = TA(TY, c) - yb;
            if (hh) {
                dxab = (int32_t)((uint32_t)(TA(TX, c) - TA(TX, b)) << 16) / hh;
                dlab = (int32_t)((uint32_t)(TA(TL, c) - TA(TL, b)) << 16) / hh;
                dub = (TA(TU, c) - TA(TU, b)) / hh;
                dvb = (TA(TV, c) - TA(TV, b)) / hh;
            }
            xab = TA(TX, b) << 16; if (rev) xab -= 1;
            lab = TA(TL, b) << 16; u = TA(TU, b) + G(UBIAS); v = TA(TV, b) + G(VBIAS);
        } else if (y != ya) { xab += dxab; lab += dlab; u += dub; v += dvb; }
        yc = TA(TY, c);
        if (y == yc) {
            int32_t hh = yb - yc;
            if (hh) {
                dxac = (int32_t)((uint32_t)(TA(TX, b) - TA(TX, c)) << 16) / hh;
                dlac = (int32_t)((uint32_t)(TA(TL, b) - TA(TL, c)) << 16) / hh;
            }
            xac = TA(TX, c) << 16; if (!rev) xac -= 1;
            lac = TA(TL, c) << 16;
        } else if (y != ya) { xac += dxac; lac += dlac; }
    draw:;
        int32_t s = xab >> 16, e = xac >> 16, su = u, sv = v, sl = lab, dl = 0;
        const int32_t du = G(DU), dv = G(DV);
        const int mode = G(MODE) ? 2 : G(CKEY) ? 1 : 0;
        if (lab != lac && s != e)
            dl = (int32_t)((uint32_t)lac - (uint32_t)lab) / (rev ? s - e : e - s + 1);
        if (clip) {
            if (y < G(CLIP_T) || y > G(CLIP_B)) continue;
            if (rev) {
                if (s < G(CLIP_L) || e > G(CLIP_R)) continue;
                if (s > G(CLIP_R)) { int32_t d = s - G(CLIP_R); su = d * du + u; sv = d * dv + v; sl = dl * d + lab; s = G(CLIP_R); }
                if (e < G(CLIP_L)) e = G(CLIP_L);
            } else {
                if (e < G(CLIP_L) || s > G(CLIP_R)) continue;
                if (s < G(CLIP_L)) { int32_t d = G(CLIP_L) - s; su = d * du + u; sv = d * dv + v; sl = dl * d + lab; s = G(CLIP_L); }
                if (e > G(CLIP_R)) e = G(CLIP_R);
            }
        }
        uint32_t p = M32(FB) + 2u * (uint32_t)(G(PITCH) * y + s), pe = p + 2u * (uint32_t)(e - s);
        g_stat_tri[rev][mode]++;
        tri_row(p, pe, rev, mode, su, sv, sl, du, dv, dl, tex, pal);
    }
done:
    cpu->ESP = esp0 + 4;
}

/* rows a triangle can touch (clip rectangle and its own y range), plus the u/v step
 * globals it negates in right-to-left mode */
static int verify_ranges_tri(const rt_cpu *cpu, vrange *out) {
    (void)cpu;
    int32_t pitch = G(PITCH), fb = G(FB), t = G(CLIP_T), b = G(CLIP_B);
    for (int i = 0; i < 3; i++) { int32_t yy = TA(TY, i); if (yy < t) t = yy; if (yy > b) b = yy; }
    if (t < 0) t = 0;
    if (b > 4096) b = 4096;
    out[0].lo = (uint32_t)(fb + 2 * pitch * t);
    out[0].hi = (uint32_t)(fb + 2 * pitch * (b + 1));
    if (out[0].hi - out[0].lo > (32u << 20)) out[0].hi = out[0].lo + (32u << 20);
    out[1] = (vrange){ DU, DU + 4 };
    out[2] = (vrange){ DV, DV + 4 };
    return 3;
}

/* ------------------------------------------------------------------ 0x538ba0
 * RLE sprite blitter (buildings, people, UI sprites). thiscall: ECX = sprite
 * {+0 int16 x, +2 int16 y, +4 int16 w, +6 int16 h, +9 data}, EDX = surface {+4 int16 pitch
 * in pixels, +9 pixels}; stack: x offset, y offset, clip flag, clip L, T, R, B (inclusive),
 * palette (256 x 16-bit), tint colour; RET 0x24.
 * Each row starts with a 1-byte header (2 bytes if bit 7 is set), then opcodes:
 *   0           end of row
 *   1..7f       n literal palette indices
 *   c0|n        skip n pixels (n = 0 ends the sprite)
 *   a0|n, b0|n  alpha run (n = 0: count in the next byte). a0: one alpha byte per pixel,
 *               blends the tint colour (alpha 0 writes the tint colour itself; global alpha
 *               [0x613084] scales it). b0: (index, alpha) pairs, blends pal[index]; these
 *               overwrite the tint components for the rest of the call (original quirk).
 *   80|t<<3|n   shadow run: dest = table_t[dest], table_t = [[0x612fbc] + 4t]
 * Blend per 5-bit component (565, green's low bit dropped): (a*src + (a^255)*dst) >> 8.
 * With the clip flag set a sprite entirely inside the rectangle is drawn unclipped; otherwise
 * every run is clipped on its own (rows outside T..B are still parsed).
 * Only pixel format 0 (565) with [0x613080] = [0x5a0f8c] = 0 is handled here (the only
 * configuration the game used); anything else runs the original translation. */
static inline int32_t rle_clip(int32_t x, int32_t n, int32_t y, const int32_t *c, uint32_t rowb, uint32_t *d, int32_t *lead) {
    /* c = { clip, L, T, R, B, R - L + 1 }; returns pixels to draw */
    int32_t nx = x + n;
    *lead = 0;
    if (!c[0]) { *d = rowb + 2u * (uint32_t)x; return n; }
    if (nx <= c[1] || x > c[3] || y < c[2] || y > c[4]) return 0;
    if (x >= c[1]) { *d = rowb + 2u * (uint32_t)x; return nx > c[3] ? c[3] - x + 1 : n; }
    *d = rowb + 2u * (uint32_t)c[1]; *lead = c[1] - x;
    return nx > c[3] ? c[5] : n + x - c[1];
}
static inline uint16_t rle_blend(uint32_t a, uint32_t dst, uint32_t sr, uint32_t sg, uint32_t sb) {
    uint32_t inv = a ^ 0xffu;
    uint32_t r = (uint32_t)((int32_t)(inv * (dst >> 11) + a * sr) >> 8);
    uint32_t g = (uint32_t)((int32_t)(inv * ((dst >> 6) & 0x1f) + a * sg) >> 8);
    uint32_t b = (uint32_t)((int32_t)(inv * (dst & 0x1f) + a * sb) >> 8);
    return (uint16_t)((((r << 5) | g) << 6) | b);
}
uint64_t g_stat_rle[3];   /* calls: fast unclipped path, clipped path, original (other modes) */
#define AI static inline __attribute__((always_inline))
AI void rle_lit(uint16_t *o, const uint8_t *s, const uint16_t *pal, int n) { for (int i = 0; i < n; i++) o[i] = pal[s[i]]; }
AI void rle_shd(uint16_t *o, const uint16_t *t, int n) { for (int i = 0; i < n; i++) o[i] = t[o[i]]; }
AI const uint16_t *rle_shtab(uint32_t op) { return (const uint16_t *)(uintptr_t)M32(M32(0x612fbc) + ((op >> 3) & 3) * 4); }
/* (index, alpha) pairs; the last source colour becomes the tint components */
AI void rle_pair(uint16_t *o, const uint8_t *s, const uint16_t *pal, int n, uint32_t *t) {
    for (int i = 0; i < n; i++, s += 2) {
        uint32_t src = pal[s[0]];
        t[0] = src >> 11; t[1] = (src >> 6) & 0x1f; t[2] = src & 0x1f;
        o[i] = rle_blend(s[1], o[i], t[0], t[1], t[2]);
    }
}
static void rle_tintrun(uint16_t *o, const uint8_t *s, int n, uint32_t tint, const uint32_t *t) {
    const uint32_t ga = M32(0x613084);
    for (int i = 0; i < n; i++) {
        uint32_t a = s[i];
        if (ga) a = a ? (uint32_t)((int32_t)(ga * a) >> 8) : ga;
        else if (!a) { o[i] = (uint16_t)tint; continue; }
        o[i] = rle_blend(a, o[i], t[0], t[1], t[2]);
    }
}
/* Unclipped sprite: one switch per opcode, with literal, shadow and pair runs specialised
 * per (constant) length so the short loops unroll; lk = last pixel written per run type
 * (for the mutation self-test). */
static void rle_fast(const uint8_t *p, uint32_t rowb, uint32_t pitch2, int32_t x0, const uint16_t *pal, uint32_t tint, uint32_t *t, uint16_t **lk) {
    uint16_t *o = (uint16_t *)(uintptr_t)(rowb + 2u * (uint32_t)x0);
    uint16_t *l0 = NULL, *l2 = NULL, *l3 = NULL, *l4 = NULL;
    for (;;) {
        uint32_t op = *p++, n;
        switch (op) {
        case 0:
            rowb += pitch2; o = (uint16_t *)(uintptr_t)(rowb + 2u * (uint32_t)x0); p += (*p & 0x80) ? 2 : 1;
            break;
#define LIT(k) case k: rle_lit(o, p, pal, k); o += k; p += k; l0 = o - 1; break;
        LIT(1) LIT(2) LIT(3) LIT(4) LIT(5) LIT(6) LIT(7) LIT(8)
        LIT(9) LIT(10) LIT(11) LIT(12) LIT(13) LIT(14) LIT(15) LIT(16)
#undef LIT
        case 17 ... 0x7f:
            rle_lit(o, p, pal, (int)op); o += op; p += op; l0 = o - 1;
            break;
#define SH(k) case 0x80 | k: case 0x88 | k: case 0x90 | k: case 0x98 | k: rle_shd(o, rle_shtab(op), k); o += k; l4 = o - 1; break;
        SH(1) SH(2) SH(3) SH(4) SH(5) SH(6) SH(7)
#undef SH
        case 0x80: case 0x88: case 0x90: case 0x98:
            n = *p++;
            if (n) { rle_shd(o, rle_shtab(op), (int)n); o += n; l4 = o - 1; }
            break;
        case 0xa0 ... 0xaf:
            n = op & 0xf;
            if (!n) n = *p++;
            if (n) { rle_tintrun(o, p, (int)n, tint, t); o += n; p += n; l2 = o - 1; }
            break;
#define PR(k) case 0xb0 | k: rle_pair(o, p, pal, k, t); o += k; p += 2 * k; l3 = o - 1; break;
        PR(1) PR(2) PR(3) PR(4) PR(5) PR(6) PR(7) PR(8)
        PR(9) PR(10) PR(11) PR(12) PR(13) PR(14) PR(15)
#undef PR
        case 0xb0:
            n = *p++;
            if (n) { rle_pair(o, p, pal, (int)n, t); o += n; p += 2 * n; l3 = o - 1; }
            break;
        case 0xc0:
            lk[0] = l0; lk[2] = l2; lk[3] = l3; lk[4] = l4;
            return;
        default:   /* 0xc1..0xff: skip */
            o += op & 0x3f;
            break;
        }
    }
}
static void ovr_rle_sprite(rt_cpu *cpu) {
    const uint32_t esp0 = cpu->ESP;
#define RARG(i) M32(esp0 + 4u + 4u * (i))
    if (M32(0x5a0f98) || M32(0x613080) || M32(0x5a0f8c)) { g_stat_rle[2]++; lf_538ba0(cpu); return; }
    const uint32_t spr = cpu->ECX, dob = cpu->EDX;
    const int32_t x0 = (int16_t)M16(spr) + (int32_t)RARG(0);
    int32_t y = (int16_t)M16(spr + 2) + (int32_t)RARG(1);
    int32_t c[6] = { RARG(2) != 0, (int32_t)RARG(3), (int32_t)RARG(4), (int32_t)RARG(5), (int32_t)RARG(6), 0 };
    const uint16_t *pal = (const uint16_t *)(uintptr_t)RARG(7);
    const uint32_t tint = RARG(8) & 0xffff;
    uint16_t *last = NULL, *lastk[5] = { 0 };
    if (c[0]) {
        int32_t x1 = (int16_t)M16(spr + 4) + x0 - 1, y1 = (int16_t)M16(spr + 6) + y - 1;
        if (x0 > c[3] || x1 < c[1] || y > c[4] || y1 < c[2]) goto out;
        if (x0 >= c[1] && y >= c[2] && x1 <= c[3] && y1 <= c[4]) c[0] = 0;
        else c[5] = c[3] - c[1] + 1;
    }
    /* tint components; with no tint the original reads whatever is in those stack slots
     * (its x/y offset arguments and a stale local), so take the same values */
    uint32_t t[3];
    if (tint) { t[0] = tint >> 11; t[1] = (tint >> 6) & 0x1f; t[2] = tint & 0x1f; }
    else { t[0] = RARG(0); t[1] = RARG(1); t[2] = M32(esp0 - 0x30); }
    const uint8_t *p = (const uint8_t *)(uintptr_t)M32(spr + 9);
    const uint32_t pitch2 = (uint32_t)(int16_t)M16(dob + 4) * 2u;
    uint32_t rowb = M32(dob + 9) + pitch2 * (uint32_t)y;
    p += (*p & 0x80) ? 2 : 1;
    static int general = -1;   /* TROPICO_RLE_GENERAL=1: clipped path for every sprite (testing) */
    if (general < 0) { const char *e = getenv("TROPICO_RLE_GENERAL"); general = e && *e == '1'; }
    if (!c[0] && !general) {
        g_stat_rle[0]++;
        rle_fast(p, rowb, pitch2, x0, pal, tint, t, lastk);
        last = lastk[0];
        goto mutate;
    }
    g_stat_rle[1]++;
    int32_t x = x0;
    for (;;) {
        uint32_t op = *p++;
        uint32_t d; int32_t lead, cnt;
        if (!(op & 0x80)) {
            if (!op) { y++; rowb += pitch2; p += (*p & 0x80) ? 2 : 1; x = x0; continue; }
            cnt = rle_clip(x, (int32_t)op, y, c, rowb, &d, &lead);
            if (cnt > 0) {
                uint16_t *o = (uint16_t *)(uintptr_t)d;
                rle_lit(o, p + lead, pal, cnt);
                last = lastk[0] = o + cnt - 1;
            }
            p += op; x += (int32_t)op;
        } else if (op & 0x40) {
            if (!(op & 0x3f)) break;
            x += (int32_t)(op & 0x3f);
        } else if (op & 0x20) {
            int one = !(op & 0x10);
            int32_t n = (int32_t)(op & 0xf);
            if (!n) n = *p++;
            const uint8_t *np = p + (one ? n : 2 * n);
            cnt = rle_clip(x, n, y, c, rowb, &d, &lead);
            if (cnt > 0) {
                uint16_t *o = (uint16_t *)(uintptr_t)d;
                if (one) rle_tintrun(o, p + lead, cnt, tint, t);
                else rle_pair(o, p + 2 * lead, pal, cnt, t);
                last = lastk[one ? 2 : 3] = o + cnt - 1;
            }
            p = np; x += n;
        } else {
            int32_t n = (int32_t)(op & 7);
            const uint16_t *tab = rle_shtab(op);
            if (!n) n = *p++;
            cnt = rle_clip(x, n, y, c, rowb, &d, &lead);
            if (cnt > 0) {
                uint16_t *o = (uint16_t *)(uintptr_t)d;
                rle_shd(o, tab, cnt);
                last = lastk[4] = o + cnt - 1;
            }
            x += n;
        }
    }
mutate:
    if (g_mutate) {   /* TROPICO_RLE_MUTATE=k: only the last pixel of run type k (0 literal, 2 tint alpha, 3 pair alpha, 4 shadow) */
        static int k = -2;
        if (k == -2) { const char *e = getenv("TROPICO_RLE_MUTATE"); k = e ? atoi(e) : -1; }
        uint16_t *m = k >= 0 && k < 5 ? lastk[k] : last;
        if (m) *m ^= 1;
    }
out:
    cpu->ESP = esp0 + 4 + 0x24;
#undef RARG
}
/* rows the sprite can touch (its own extent, cut to the clip rectangle), one row of slack */
static int verify_ranges_rle(const rt_cpu *cpu, vrange *out) {
    uint32_t esp0 = cpu->ESP, spr = cpu->ECX, dob = cpu->EDX;
    int32_t t = (int16_t)M16(spr + 2) + (int32_t)M32(esp0 + 8), b = t + (int16_t)M16(spr + 6) - 1;
    if (M32(esp0 + 12)) { if (t < (int32_t)M32(esp0 + 20)) t = (int32_t)M32(esp0 + 20); if (b > (int32_t)M32(esp0 + 28)) b = (int32_t)M32(esp0 + 28); }
    if (b < t) return 0;
    if (t < 1) t = 1;
    int32_t pitch2 = (int16_t)M16(dob + 4) * 2;
    if (pitch2 <= 0 || b > 8192) return 0;
    uint32_t pix = M32(dob + 9);
    out[0].lo = pix + (uint32_t)(pitch2 * (t - 1));
    out[0].hi = pix + (uint32_t)(pitch2 * (b + 2));
    if (out[0].hi - out[0].lo > (32u << 20)) out[0].hi = out[0].lo + (32u << 20);
    return 1;
}

/* ------------------------------------------------------------------ VSync timing
 * The engine's clock and frame pacer, rewritten to run off the VSync clock (vsync.c).
 * These change behaviour on purpose, so they are not differential-verified; with
 * TROPICO_VSYNC=0 the pacer falls back to the original translation. */

/* 0x4ea210: engine milliseconds = GetTickCount() - [0x6130b8] (base taken on first use).
 * GetTickCount itself reads the VSync clock, so engine time advances in whole refreshes. */
static uint32_t engine_ms(void) {
    uint32_t t = harness_tick_count();
    if (!M32(0x6130b8)) W32(0x6130b8, t);
    return t - M32(0x6130b8);
}
void f_4ea210(rt_cpu *cpu) {
    cpu->EAX = engine_ms();
    cpu->ESP += 4;
}

/* 0x516210: frame pacer, called once per main-loop pass from the game step (0x4595b0).
 * Original: if less than 8 ms (0 when [0x61aec4] is set) have passed since the last
 * simulation step and no step is forced ([0x616414]), tail-jump to the redraw-only frame
 * 0x4e62d0; else dt = min(now - last, 1000) into [0x613b90], add it to the game time
 * [0x613b94], and tail-jump to the step+draw at 0x516410 (ECX = dt, EDX = "full update").
 * VSync version: wait for the next vblank, then always step+draw once. dt is then a whole
 * number of ticks (15-16 ms at 64 Hz, more if the frame ran long). The redraw-only
 * frames, which only existed to fill the gaps between 8 ms steps, are gone. */
static uint64_t pace_last;
void f_516210(rt_cpu *cpu) {
    harness_pass();
    if (!g_vsync) { lf_516210(cpu); return; }
    if (g_fs) fs_frame_end(M32(0x613b94));
    vk_frame_boundary();
    ui_frame_boundary();
    pace_last = vsync_wait_after(pace_last);
    if (g_fs) fs_frame_begin();
    /* "Reduced Graphics Shifting" (redraw the whole screen in hardware 3D) is no longer in the
     * settings: kept off (config byte +0x97 set = off) */
    uint32_t cfg = M32(0x612fec);
    if (cfg && !M8(cfg + 0x97)) W8(cfg + 0x97, 1);
    /* as the original: no simulation step within 8 ms of the last one (0 when [0x61aec4] is
     * set) unless one is forced, only a redraw (0x4e62d0). It matters over 125 Hz and with
     * VSync off; at 64 Hz (scripted runs) and 60 Hz every frame steps. */
    {
        int32_t since = (int32_t)(engine_ms() - M32(0x61aefc));
        int32_t min = M32(0x61aec4) ? 0 : 8;
        if (M32(0x61aefc) && since >= 0 && since <= min && !M32(0x616414)) {
            cpu->EAX = 0; cpu->ECX = 0;
            f_4e62d0(cpu);                 /* tail jump */
            return;
        }
    }
    uint32_t esp0 = cpu->ESP, full = 0;
    if (!M32(0x61aef4) && !M32(0x5f7a78)) {
        int f = M32(M32(0x616380) + 0x58) != 0;
        if (!f) {
            /* EAX = 0x401c21() (as the original: ESI pushed, then the call) */
            W32(esp0 - 4, cpu->ESI);
            cpu->ESP = esp0 - 8; W32(cpu->ESP, 0x516266u);
            f_401c21(cpu);
            cpu->ESP = esp0;
            f = (int32_t)cpu->EAX > 1 || !M32(0x60a6ac);
        }
        if (f) { full = 1; W32(0x61643c, engine_ms()); }
    }
    uint32_t last = M32(0x61aefc);
    if (!last || (int32_t)last >= (int32_t)engine_ms()) W32(0x61aefc, engine_ms() - 1);
    W32(0x616414, 0);
    int32_t d = (int32_t)(engine_ms() - M32(0x61aefc));
    uint32_t dt = d > 1000 ? 1000 : (uint32_t)d;
    W32(0x613b90, dt);
    W32(0x61aefc, engine_ms());
    W32(0x613b94, M32(0x613b94) + dt);
    cpu->EAX = M32(0x613b94); cpu->ECX = dt; cpu->EDX = full;
    f_516410(cpu);                     /* tail jump: it returns to our caller */
}

/* ------------------------------------------------------------------ registration */
#define OVR(addr, fn, ...) \
    void f_##addr(rt_cpu *cpu) { \
        static verify_site site = { 0x##addr, #fn, __VA_ARGS__ }; \
        PROF_ENTER(0x##addr##u); \
        if (verify_active(&site)) verify_call(&site, lf_##addr, fn, cpu); \
        else fn(cpu); \
        PROF_EXIT(); \
    }

OVR(54dba8, ovr_ftol,        VR_EAX | VR_EDX | VR_X87, 0)
OVR(50f5f0, ovr_rot_index,   VR_EAX, 0)
OVR(544610, ovr_raster_quad, 0, verify_ranges_framebuffer)
OVR(545120, ovr_raster_quad_lit, 0, verify_ranges_framebuffer)
/* TROPICO_RLE_AB=1 (profile builds): alternate calls between the original and the override
 * and time both in the game's own cache state */
static uint64_t rle_ab_cyc[2], rle_ab_n[2];
void rle_ab_dump(void) { if (rle_ab_n[0] && rle_ab_n[1]) rt_log("rle A/B: original %.0f cyc/call (%llu), override %.0f cyc/call (%llu)\n", (double)rle_ab_cyc[0] / rle_ab_n[0], rle_ab_n[0], (double)rle_ab_cyc[1] / rle_ab_n[1], rle_ab_n[1]); }
void f_538ba0(rt_cpu *cpu) {
    static verify_site site = { 0x538ba0, "ovr_rle_sprite", 0, verify_ranges_rle };
    static int ab = -1;
    if (ab < 0) { const char *e = getenv("TROPICO_RLE_AB"); ab = e && *e == '1'; }
    PROF_ENTER(0x538ba0u);
    if (verify_active(&site)) verify_call(&site, lf_538ba0, ovr_rle_sprite, cpu);
    else if (ab) {
        int k = (int)((rle_ab_n[0] + rle_ab_n[1]) & 1);
        uint64_t t0 = __rdtsc();
        if (k) ovr_rle_sprite(cpu); else lf_538ba0(cpu);
        rle_ab_cyc[k] += __rdtsc() - t0; rle_ab_n[k]++;
    } else ovr_rle_sprite(cpu);
    PROF_EXIT();
}
/* test-only: TROPICO_VERIFY_FORCE_CKEY=1 turns on the colour-key mode around non-masked
 * triangle calls (for both the original and the override) so that path gets verified;
 * the game never used it in the scripted session */
static int g_force_ckey;
static void ovr_raster_tri_test(rt_cpu *cpu) { ovr_raster_tri(cpu); }
void f_546e00(rt_cpu *cpu) {
    static verify_site site = { 0x546e00, "ovr_raster_tri", 0, verify_ranges_tri };
    PROF_ENTER(0x546e00u);
    uint32_t saved = 0;
    int force = g_force_ckey && !M32(MODE);
    if (force) { saved = M32(CKEY); W32(CKEY, 1); }
    if (verify_active(&site)) verify_call(&site, lf_546e00, ovr_raster_tri_test, cpu);
    else ovr_raster_tri(cpu);
    if (force) W32(CKEY, saved);
    PROF_EXIT();
}

/* 0x4f9200: video memory query (IDirectDraw7::GetAvailableVidMem on [0x61c80c], total to
 * [0x618aa0], free to [0x6181a4], texture budget = free * 0.9 to [0x5a7bcc]). Shim: point the
 * native-call clamp (runtime.c) at this object's method, then run the original. */
void f_4f9200(rt_cpu *cpu) {
    extern uint32_t g_vidmem_fn, g_vidmem_cap;
    uint32_t dd = M32(0x61c80c);
    if (dd) g_vidmem_fn = M32(M32(dd) + 0x5c);
    static int once;
    if (!once++) {
        const char *e = getenv("TROPICO_VIDMEM_MB");
        if (e && atoi(e) > 0 && atoi(e) < 2048) g_vidmem_cap = (uint32_t)atoi(e) << 20;
    }
    lf_4f9200(cpu);
    static int logged;
    if (!logged++) rt_log("vidmem: total %u free %u (clamped to %u MB), texture budget %d\n", M32(0x618aa0), M32(0x6181a4), g_vidmem_cap >> 20, (int32_t)M32(0x5a7bcc));
}

/* 0x533330: Direct3D device setup; reads the device caps into the engine's texture limits.
 * [0x618184] = D3DPTEXTURECAPS_POW2 (also [0x61d128]). Every card of 2001 required
 * power-of-two textures, and the engine's texture upload (0x532e20) writes rows at
 * width * 2 bytes without reading the locked surface's pitch. Modern drivers drop the POW2
 * cap, so the engine makes odd-sized textures whose rows the driver pads, and every UI
 * image comes out sheared into diagonal streaks. Keep the power-of-two path the engine was
 * built for (texture coordinates are already scaled by element size / texture size).
 * TROPICO_NPOT_TEXTURES=1 keeps the driver's answer (for comparison). */
void f_533330(rt_cpu *cpu) {
    lf_533330(cpu);
    const char *e = getenv("TROPICO_NPOT_TEXTURES");
    if (!(e && *e == '1')) {
        if (!M32(0x618184)) rt_log("d3d: driver allows non-power-of-two textures; using power-of-two textures (engine assumes pitch = width * 2)\n");
        W32(0x618184, 1); W32(0x61d128, 1);
    }
}

void overrides_init(void) {
    verify_init();
    const char *m = getenv("TROPICO_VERIFY_MUTATE");
    g_mutate = m && *m == '1';
    const char *fk = getenv("TROPICO_VERIFY_FORCE_CKEY");
    g_force_ckey = fk && *fk == '1';
    if (g_mutate) rt_log("overrides: MUTATION SELF-TEST - overrides deliberately wrong\n");
}
