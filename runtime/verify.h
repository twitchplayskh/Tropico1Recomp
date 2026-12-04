/* Differential verification of C overrides against the original lifted translation. */
#pragma once
#include <stdint.h>
#include "lifted.h"

enum { VR_EAX = 1, VR_EDX = 2, VR_ECX = 4, VR_X87 = 8, VR_DATA = 16 };
typedef struct { uint32_t lo, hi; } vrange;
struct verify_site;
/* fills up to 8 guest address ranges the function may write, from the input state */
typedef int (*vranges_fn)(const rt_cpu *cpu, vrange *out);
typedef struct verify_site {
    uint32_t addr; const char *name; unsigned regs; vranges_fn ranges;
    uint64_t calls, checked, failed;
    uint64_t cyc_orig, cyc_ovr;   /* same inputs, each run once per checked call */
    struct verify_site *next;
} verify_site;

extern int g_verify;
void verify_init(void);
static inline int verify_active(verify_site *s) {
    if (!g_verify) return 0;
    uint64_t n = ++s->calls;
    return n <= 2000 || n % 509 == 0;
}
void verify_call(verify_site *s, rt_fn orig, rt_fn ovr, rt_cpu *cpu);
void verify_report(void);
int verify_ranges_framebuffer(const rt_cpu *cpu, vrange *out);
