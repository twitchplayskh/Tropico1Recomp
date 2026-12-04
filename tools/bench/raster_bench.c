/* Micro-benchmark of the lit span kernels (0x545120 / 0x546e00 inner loops).
 * Build: i686-w64-mingw32-clang -O2 -march=native -fwrapv raster_bench.c -o raster_bench.exe
 * Synthetic but shaped like the game: 128x128 8-bit texture, 256-row lit palette (128 KB),
 * 1024-pixel-pitch 16-bit framebuffer, span lengths like the profile (lit_grad avg 26 px,
 * lit_masked avg 21 px), ~35% transparent texels in a blobby pattern for the masked mode.
 * Every variant is checked against the reference output. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <immintrin.h>
#include <x86intrin.h>

#define W 1024
#define H 768
static uint16_t fb[W * H], ref[W * H];
static uint8_t tex[128 * 128 + 64], op[128 * 128 + 64];
static uint16_t remap[128 * 128 + 64];
static uint16_t pal[256 * 256 + 64];
static const int32_t M = 0x007f0000, MH = 0x7f, SH = 9;
static inline uint32_t lrow(int32_t L) { return (uint32_t)((L >> 8) & ~0xff); }
static inline uint32_t tidx(int32_t u, int32_t v) { return (uint32_t)((MH & (u >> 16)) + ((M & v) >> SH)); }

typedef struct { uint16_t *p; uint32_t n; int32_t u, v, L, du, dv, dl; } span_t;

/* ---------------- gradient (plain) */
static void g_ref(const span_t *s) {
    uint16_t *d = s->p; int32_t u = s->u, v = s->v, L = s->L;
    for (uint32_t k = 0; k < s->n; k++) { v += s->dv; L += s->dl; u += s->du; d[k] = pal[tex[tidx(u, v)] + lrow(L)]; }
}
static void g_avx2(const span_t *s) {      /* current runtime kernel */
    uint16_t buf[4096]; uint32_t n = s->n, k = 0; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    if (n >= 8) {
        const __m256i step = _mm256_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8);
        __m256i U = _mm256_add_epi32(_mm256_set1_epi32(u), _mm256_mullo_epi32(step, _mm256_set1_epi32(du)));
        __m256i V = _mm256_add_epi32(_mm256_set1_epi32(v), _mm256_mullo_epi32(step, _mm256_set1_epi32(dv)));
        __m256i LL = _mm256_add_epi32(_mm256_set1_epi32(L), _mm256_mullo_epi32(step, _mm256_set1_epi32(dl)));
        const __m256i dU8 = _mm256_set1_epi32(du * 8), dV8 = _mm256_set1_epi32(dv * 8), dL8 = _mm256_set1_epi32(dl * 8);
        const __m256i vMH = _mm256_set1_epi32(MH), vM = _mm256_set1_epi32(M), ROW = _mm256_set1_epi32(~0xff);
        const __m256i B8 = _mm256_set1_epi32(0xff), B16 = _mm256_set1_epi32(0xffff);
        const __m128i vSH = _mm_cvtsi32_si128(SH);
        for (; k + 8 <= n; k += 8) {
            __m256i idx = _mm256_add_epi32(_mm256_and_si256(_mm256_srai_epi32(U, 16), vMH), _mm256_sra_epi32(_mm256_and_si256(V, vM), vSH));
            __m256i tx = _mm256_and_si256(_mm256_i32gather_epi32((const int *)tex, idx, 1), B8);
            tx = _mm256_add_epi32(tx, _mm256_and_si256(_mm256_srai_epi32(LL, 8), ROW));
            __m256i px = _mm256_and_si256(_mm256_i32gather_epi32((const int *)pal, tx, 2), B16);
            __m256i pk = _mm256_permute4x64_epi64(_mm256_packus_epi32(px, px), 0x08);
            _mm_storeu_si128((__m128i *)&buf[k], _mm256_castsi256_si128(pk));
            U = _mm256_add_epi32(U, dU8); V = _mm256_add_epi32(V, dV8); LL = _mm256_add_epi32(LL, dL8);
        }
        u += du * (int32_t)k; v += dv * (int32_t)k; L += dl * (int32_t)k;
    }
    for (; k < n; k++) { v += dv; L += dl; u += du; buf[k] = pal[tex[tidx(u, v)] + lrow(L)]; }
    memcpy(s->p, buf, 2 * n);
}
static void g_scalar(const span_t *s) {    /* direct stores, 2 pixels per iteration */
    uint16_t *d = s->p; uint32_t n = s->n; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    uint32_t k = 0;
    for (; k + 2 <= n; k += 2) {
        int32_t u1 = u + du, v1 = v + dv, L1 = L + dl, u2 = u1 + du, v2 = v1 + dv, L2 = L1 + dl;
        uint32_t a = pal[tex[tidx(u1, v1)] + lrow(L1)], b = pal[tex[tidx(u2, v2)] + lrow(L2)];
        uint32_t ab = a | (b << 16); memcpy(d + k, &ab, 4);
        u = u2; v = v2; L = L2;
    }
    if (k < n) { u += du; v += dv; L += dl; d[k] = pal[tex[tidx(u, v)] + lrow(L)]; }
}
/* the light row changes rarely along a span: per-row palette pointer, recomputed only when
 * the row changes (L's integer part), so the inner lookup is pal_row[texel] */
static void g_rowrun(const span_t *s) {
    uint16_t *d = s->p; uint32_t n = s->n; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    for (uint32_t k = 0; k < n; k++) { v += dv; L += dl; u += du; d[k] = (pal + lrow(L))[tex[tidx(u, v)]]; }
}

/* SIMD index math (8 lanes) into small arrays, then scalar lookups: no gathers, and the
 * scalar part needs few registers */
#define HYB_SETUP     const __m256i step = _mm256_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8);     __m256i U = _mm256_add_epi32(_mm256_set1_epi32(u), _mm256_mullo_epi32(step, _mm256_set1_epi32(du)));     __m256i V = _mm256_add_epi32(_mm256_set1_epi32(v), _mm256_mullo_epi32(step, _mm256_set1_epi32(dv)));     __m256i LL = _mm256_add_epi32(_mm256_set1_epi32(L), _mm256_mullo_epi32(step, _mm256_set1_epi32(dl)));     const __m256i dU8 = _mm256_set1_epi32(du * 8), dV8 = _mm256_set1_epi32(dv * 8), dL8 = _mm256_set1_epi32(dl * 8);     const __m256i vMH = _mm256_set1_epi32(MH), vM = _mm256_set1_epi32(M), ROW = _mm256_set1_epi32(~0xff);     const __m128i vSH = _mm_cvtsi32_si128(SH);
#define HYB_STEP(IDX, RW)     _mm256_storeu_si256((__m256i *)IDX, _mm256_add_epi32(_mm256_and_si256(_mm256_srai_epi32(U, 16), vMH), _mm256_sra_epi32(_mm256_and_si256(V, vM), vSH)));     _mm256_storeu_si256((__m256i *)RW, _mm256_and_si256(_mm256_srai_epi32(LL, 8), ROW));     U = _mm256_add_epi32(U, dU8); V = _mm256_add_epi32(V, dV8); LL = _mm256_add_epi32(LL, dL8);
static void g_hybrid(const span_t *s) {
    uint16_t *d = s->p; uint32_t n = s->n, k = 0; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    if (n >= 8) {
        HYB_SETUP
        uint32_t ix[8], rw[8];
        for (; k + 8 <= n; k += 8) {
            HYB_STEP(ix, rw)
            for (int j = 0; j < 8; j++) d[k + j] = pal[tex[ix[j]] + rw[j]];
        }
        u += du * (int32_t)k; v += dv * (int32_t)k; L += dl * (int32_t)k;
    }
    for (; k < n; k++) { v += dv; L += dl; u += du; d[k] = pal[tex[tidx(u, v)] + lrow(L)]; }
}

static void g_hybrid_pf(const span_t *s) {
    _m_prefetchw(s->p + W); _m_prefetchw(s->p + W + s->n - 1);
    g_hybrid(s);
}

static void g_fill(const span_t *s) { for (uint32_t k = 0; k < s->n; k++) s->p[k] = 0x1234; }
static void g_texonly(const span_t *s) {
    uint16_t *d = s->p; int32_t u = s->u, v = s->v;
    for (uint32_t k = 0; k < s->n; k++) { v += s->dv; u += s->du; d[k] = tex[tidx(u, v)]; }
}

/* ---------------- masked */
static void m_ref(const span_t *s) {
    uint16_t *d = s->p; int32_t u = s->u, v = s->v, L = s->L;
    for (uint32_t k = 0; k < s->n; k++) {
        v += s->dv; L += s->dl; u += s->du;
        uint32_t i = tidx(u, v);
        if (op[i]) d[k] = pal[tex[remap[i]] + lrow(L)];
    }
}
static void m_branchless(const span_t *s) {
    uint16_t *d = s->p; uint32_t n = s->n; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    for (uint32_t k = 0; k < n; k++) {
        v += dv; L += dl; u += du;
        uint32_t i = tidx(u, v);
        uint16_t c = pal[tex[remap[i]] + lrow(L)], o = d[k];
        d[k] = op[i] ? c : o;
    }
}
static void m_avx2(const span_t *s) {
    uint16_t *d = s->p; uint32_t n = s->n, k = 0; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    if (n >= 8) {
        const __m256i step = _mm256_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8);
        __m256i U = _mm256_add_epi32(_mm256_set1_epi32(u), _mm256_mullo_epi32(step, _mm256_set1_epi32(du)));
        __m256i V = _mm256_add_epi32(_mm256_set1_epi32(v), _mm256_mullo_epi32(step, _mm256_set1_epi32(dv)));
        __m256i LL = _mm256_add_epi32(_mm256_set1_epi32(L), _mm256_mullo_epi32(step, _mm256_set1_epi32(dl)));
        const __m256i dU8 = _mm256_set1_epi32(du * 8), dV8 = _mm256_set1_epi32(dv * 8), dL8 = _mm256_set1_epi32(dl * 8);
        const __m256i vMH = _mm256_set1_epi32(MH), vM = _mm256_set1_epi32(M), ROW = _mm256_set1_epi32(~0xff);
        const __m256i B8 = _mm256_set1_epi32(0xff), B16 = _mm256_set1_epi32(0xffff);
        const __m128i vSH = _mm_cvtsi32_si128(SH);
        for (; k + 8 <= n; k += 8) {
            __m256i idx = _mm256_add_epi32(_mm256_and_si256(_mm256_srai_epi32(U, 16), vMH), _mm256_sra_epi32(_mm256_and_si256(V, vM), vSH));
            __m256i o = _mm256_and_si256(_mm256_i32gather_epi32((const int *)op, idx, 1), B8);
            __m256i r = _mm256_and_si256(_mm256_i32gather_epi32((const int *)remap, idx, 2), B16);
            __m256i tx = _mm256_and_si256(_mm256_i32gather_epi32((const int *)tex, r, 1), B8);
            tx = _mm256_add_epi32(tx, _mm256_and_si256(_mm256_srai_epi32(LL, 8), ROW));
            __m256i px = _mm256_and_si256(_mm256_i32gather_epi32((const int *)pal, tx, 2), B16);
            __m256i keep = _mm256_cmpeq_epi32(o, _mm256_setzero_si256());
            __m128i pk = _mm256_castsi256_si128(_mm256_permute4x64_epi64(_mm256_packus_epi32(px, px), 0x08));
            __m128i km = _mm256_castsi256_si128(_mm256_permute4x64_epi64(_mm256_packs_epi32(keep, keep), 0x08));
            __m128i old = _mm_loadu_si128((const __m128i *)(d + k));
            _mm_storeu_si128((__m128i *)(d + k), _mm_blendv_epi8(pk, old, km));
            U = _mm256_add_epi32(U, dU8); V = _mm256_add_epi32(V, dV8); LL = _mm256_add_epi32(LL, dL8);
        }
        u += du * (int32_t)k; v += dv * (int32_t)k; L += dl * (int32_t)k;
    }
    for (; k < n; k++) {
        v += dv; L += dl; u += du;
        uint32_t i = tidx(u, v);
        if (op[i]) d[k] = pal[tex[remap[i]] + lrow(L)];
    }
}

static void m_hybrid(const span_t *s) {
    uint16_t *d = s->p; uint32_t n = s->n, k = 0; int32_t u = s->u, v = s->v, L = s->L;
    const int32_t du = s->du, dv = s->dv, dl = s->dl;
    if (n >= 8) {
        HYB_SETUP
        uint32_t ix[8], rw[8];
        for (; k + 8 <= n; k += 8) {
            HYB_STEP(ix, rw)
            for (int j = 0; j < 8; j++) { uint32_t i = ix[j]; uint16_t c = pal[tex[remap[i]] + rw[j]], o = d[k + j]; d[k + j] = op[i] ? c : o; }
        }
        u += du * (int32_t)k; v += dv * (int32_t)k; L += dl * (int32_t)k;
    }
    for (; k < n; k++) {
        v += dv; L += dl; u += du;
        uint32_t i = tidx(u, v);
        uint16_t c = pal[tex[remap[i]] + lrow(L)], o = d[k];
        d[k] = op[i] ? c : o;
    }
}

static void m_hybrid_pf(const span_t *s) {
    _m_prefetchw(s->p + W); _m_prefetchw(s->p + W + s->n - 1);
    m_hybrid(s);
}

/* ---------------- driver */
#define NS 200000
static span_t sp[NS];
static void make(uint32_t avg, uint32_t seed) {
    srand(seed);
    for (int i = 0; i < NS; i++) {
        span_t *s = &sp[i];
        s->n = 1 + rand() % (2 * avg - 1);
        /* polygons: runs of ~12 consecutive rows near the same x, like the rasterisers */
        static int px0, py0; if (i % 12 == 0) { px0 = rand() % (W - 2 * avg - 8); py0 = rand() % (H - 12); }
        int x = px0 + rand() % 8, y = py0 + i % 12;
        s->p = fb + y * W + x;
        s->u = rand() << 8; s->v = rand() << 8;
        s->du = (rand() % 0x30000) - 0x18000; s->dv = (rand() % 0x30000) - 0x18000;
        s->L = (rand() % 200 + 20) << 16; s->dl = (rand() % 0x8000) - 0x4000;
    }
}
static double run(void (*f)(const span_t *), const char *name, void (*ref_f)(const span_t *), int masked) {
    memset(fb, 0x5a, sizeof fb); for (int i = 0; i < NS; i++) ref_f(&sp[i]); memcpy(ref, fb, sizeof fb);
    memset(fb, 0x5a, sizeof fb); for (int i = 0; i < NS; i++) f(&sp[i]);
    int ok = !memcmp(fb, ref, sizeof fb);
    uint64_t best = ~0ull, px = 0;
    for (int i = 0; i < NS; i++) px += sp[i].n;
    for (int r = 0; r < 7; r++) {
        uint64_t t0 = __rdtsc();
        for (int i = 0; i < NS; i++) f(&sp[i]);
        uint64_t t = __rdtsc() - t0;
        if (t < best) best = t;
    }
    printf("  %-14s %s %5.2f cyc/px\n", name, ok ? "ok  " : "DIFF", (double)best / px);
    (void)masked;
    return (double)best / px;
}
int main(void) {
    for (int i = 0; i < 128 * 128; i++) {
        int x = i & 127, y = i >> 7;
        tex[i] = (uint8_t)(x * 7 + y * 13 + (x * y >> 3));
        remap[i] = (uint16_t)((i * 37) & 0x3fff);
        op[i] = (((x >> 3) * 5 + (y >> 2) * 3 + ((x ^ y) & 3)) % 3) != 0;
    }
    for (int i = 0; i < 256 * 256; i++) pal[i] = (uint16_t)(i * 2654435761u >> 16);
    printf("gradient spans (avg 26 px):\n");
    make(26, 1);
    run(g_ref, "reference", g_ref, 0);
    run(g_avx2, "avx2 gather", g_ref, 0);
    run(g_scalar, "scalar x2", g_ref, 0);
    run(g_rowrun, "scalar", g_ref, 0);
    run(g_hybrid, "hybrid", g_ref, 0);
    run(g_hybrid_pf, "hybrid+pf", g_ref, 0);
    run(g_fill, "floor: fill", g_fill, 0);
    run(g_texonly, "floor: tex", g_texonly, 0);
    printf("masked spans (avg 21 px):\n");
    make(21, 2);
    run(m_ref, "reference", m_ref, 1);
    run(m_branchless, "branchless", m_ref, 1);
    run(m_avx2, "avx2 gather", m_ref, 1);
    run(m_hybrid, "hybrid", m_ref, 1);
    run(m_hybrid_pf, "hybrid+pf", m_ref, 1);
    return 0;
}
