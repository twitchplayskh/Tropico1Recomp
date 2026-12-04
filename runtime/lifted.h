/* Support header for lifted guest code. Guest memory == host memory (flat i686). */
#pragma once
#include <stdint.h>
#include <string.h>
#include <math.h>

typedef struct {
    uint32_t EAX, ECX, EDX, EBX, ESP, EBP, ESI, EDI;
    double ST0, ST1, ST2, ST3, ST4, ST5, ST6, ST7;
    uint16_t FPUControlWord;
    uint32_t fs_base;
} rt_cpu;

typedef void (*rt_fn)(rt_cpu *);
typedef struct { uint32_t addr; rt_fn fn; } rt_fnent;

void rt_dispatch(rt_cpu *cpu, uint32_t target);
void rt_missing(uint32_t target);
void rt_trap(uint32_t addr);

/* ---- memory access (unaligned-safe, alias-safe via may_alias types) */
typedef uint16_t __attribute__((may_alias, aligned(1))) ua16;
typedef uint32_t __attribute__((may_alias, aligned(1))) ua32;
typedef uint64_t __attribute__((may_alias, aligned(1))) ua64;
typedef uint8_t __attribute__((may_alias)) ua8;
#define M8(a)  (*(volatile ua8 *)(uintptr_t)(uint32_t)(a))
#define M16(a) (*(ua16 *)(uintptr_t)(uint32_t)(a))
#define M32(a) (*(ua32 *)(uintptr_t)(uint32_t)(a))
#define M64(a) (*(ua64 *)(uintptr_t)(uint32_t)(a))
#define W8(a, v)  (*(ua8 *)(uintptr_t)(uint32_t)(a) = (uint8_t)(v))
#define W16(a, v) (*(ua16 *)(uintptr_t)(uint32_t)(a) = (uint16_t)(v))
#define W32(a, v) (*(ua32 *)(uintptr_t)(uint32_t)(a) = (uint32_t)(v))
#define W64(a, v) (*(ua64 *)(uintptr_t)(uint32_t)(a) = (uint64_t)(v))
#undef M8
#define M8(a)  (*(ua8 *)(uintptr_t)(uint32_t)(a))

/* ---- float bit casts */
static inline float u2f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static inline double u2d(uint64_t u) { double d; memcpy(&d, &u, 8); return d; }
static inline uint32_t f2u(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static inline uint64_t d2u(double d) { uint64_t u; memcpy(&u, &d, 8); return u; }

/* 80-bit extended <-> double */
static inline double ld80(uint32_t a) {
    uint64_t m = M64(a); uint16_t se = M16(a + 8);
    int e = se & 0x7fff; int s = se >> 15;
    double r;
    if (e == 0 && m == 0) r = 0.0;
    else if (e == 0x7fff) r = (m << 1) ? NAN : INFINITY;
    else r = ldexp((double)m, e - 16383 - 63);
    return s ? -r : r;
}
static inline void st80(uint32_t a, double d) {
    uint64_t m = 0; uint16_t se = 0;
    if (signbit(d)) { se = 0x8000; d = -d; }
    if (d == 0.0) { m = 0; }
    else if (isinf(d)) { se |= 0x7fff; m = 1ULL << 63; }
    else if (isnan(d)) { se |= 0x7fff; m = 3ULL << 62; }
    else { int e; double f = frexp(d, &e); m = (uint64_t)ldexp(f, 64); se |= (uint16_t)(e - 1 + 16383); }
    W64(a, m); W16(a + 8, se);
}

/* x87 float->int: out of range gives the "integer indefinite" value */
static inline int64_t x87_trunc64(double d) { return (d >= -9.2233720368547758e18 && d < 9.2233720368547758e18) ? (int64_t)d : INT64_MIN; }
static inline int32_t x87_trunc32(double d) { return (d > -2147483649.0 && d < 2147483648.0) ? (int32_t)d : INT32_MIN; }
static inline int16_t x87_trunc16(double d) { return (d > -32769.0 && d < 32768.0) ? (int16_t)d : INT16_MIN; }
/* ROUND honours the guest control word rounding mode (RC bits 10-11) */
static inline double x87_round(double d, uint16_t cw) {
    switch ((cw >> 10) & 3) {
    case 0: return nearbyint(d);   /* host default mode is round-to-nearest-even */
    case 1: return floor(d);
    case 2: return ceil(d);
    default: return trunc(d);
    }
}

/* ---- flags helpers */
#define DEF_SC(N, T, ST) \
static inline uint8_t SCARRY##N(T a, T b) { ST r = (ST)(T)(a + b); return ((ST)a >= 0) == ((ST)b >= 0) && ((ST)r >= 0) != ((ST)a >= 0); } \
static inline uint8_t SBORROW##N(T a, T b) { ST r = (ST)(T)(a - b); return ((ST)a >= 0) != ((ST)b >= 0) && ((ST)r >= 0) != ((ST)a >= 0); }
DEF_SC(8, uint8_t, int8_t)
DEF_SC(16, uint16_t, int16_t)
DEF_SC(32, uint32_t, int32_t)
DEF_SC(64, uint64_t, int64_t)

/* shifts with p-code semantics (counts >= width give 0 / sign fill) */
#define DEF_SH(N, T, ST) \
static inline T SHL##N(T a, uint64_t c) { return c >= N ? 0 : (T)(a << c); } \
static inline T SHR##N(T a, uint64_t c) { return c >= N ? 0 : (T)(a >> c); } \
static inline T SAR##N(T a, uint64_t c) { return (T)(c >= N ? ((ST)a >> (N - 1)) : ((ST)a >> c)); }
DEF_SH(8, uint8_t, int8_t)
DEF_SH(16, uint16_t, int16_t)
DEF_SH(32, uint32_t, int32_t)
DEF_SH(64, uint64_t, int64_t)

/* ---- REP string shortcuts (forward direction) */
static inline void rep_movs_fwd(uint32_t d, uint32_t s, uint32_t n) {
    /* byte-wise forward copy semantics: overlapping dst inside [s, s+n) must replicate */
    if (d - s >= n) memcpy((void *)(uintptr_t)d, (const void *)(uintptr_t)s, n);
    else { uint8_t *dp = (uint8_t *)(uintptr_t)d; const uint8_t *sp = (const uint8_t *)(uintptr_t)s; for (uint32_t i = 0; i < n; i++) dp[i] = sp[i]; }
}
static inline void rep_stos8(uint32_t d, uint8_t v, uint32_t n) { memset((void *)(uintptr_t)d, v, n); }
static inline void rep_stos16(uint32_t d, uint16_t v, uint32_t n) { ua16 *p = (ua16 *)(uintptr_t)d; for (uint32_t i = 0; i < n; i++) p[i] = v; }
static inline void rep_stos32(uint32_t d, uint32_t v, uint32_t n) {
    if (v == 0) memset((void *)(uintptr_t)d, 0, (size_t)n * 4);
    else { ua32 *p = (ua32 *)(uintptr_t)d; for (uint32_t i = 0; i < n; i++) p[i] = v; }
}

/* ---- profiling instrumentation (compiled in with -DRT_PROFILE) */
#ifdef RT_PROFILE
#include <x86intrin.h>
typedef struct { uint64_t calls, incl, self; } rt_prof_slot;
#define RT_PROF_EXTRA 512   /* slots after .text: HLE imports by index, then <native> */
#define RT_PROF_NATIVE 511
extern rt_prof_slot *rt_prof_table;          /* indexed by (addr - 0x401000) */
typedef struct { uint32_t addr; uint64_t t0, child; } rt_prof_frame;
extern __thread rt_prof_frame *rt_prof_stack;   /* per thread */
extern __thread int rt_prof_sp;
static inline void rt_prof_enter(uint32_t a) {
    rt_prof_frame *f = &rt_prof_stack[++rt_prof_sp];
    f->addr = a; f->child = 0; f->t0 = __rdtsc();
}
static inline void rt_prof_exit(void) {
    rt_prof_frame *f = &rt_prof_stack[rt_prof_sp--];
    uint64_t dt = __rdtsc() - f->t0;
    rt_prof_slot *s = &rt_prof_table[f->addr - 0x401000];
    s->calls++; s->incl += dt; s->self += dt - f->child;
    rt_prof_stack[rt_prof_sp].child += dt;
}
/* instruction counts for LIFT_COUNT functions (tools/lift.py) */
extern uint32_t *rt_icount_tab;
#define RT_ICOUNT(a) (rt_icount_tab[(a) - 0x401000u]++)
#define PROF_ENTER(a) rt_prof_enter(a)
#define PROF_EXIT() rt_prof_exit()
#else
#define PROF_ENTER(a) ((void)0)
#define RT_ICOUNT(a) ((void)0)
#define PROF_EXIT() ((void)0)
#endif

#include "lifted_decls.h"
