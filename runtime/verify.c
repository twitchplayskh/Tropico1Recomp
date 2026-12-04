/* Differential verification (TROPICO_VERIFY=1).
 *
 * For a sampled call of an override: snapshot the ranges the function may write plus the
 * caller's argument area; run the ORIGINAL lifted translation on a copy of the CPU state;
 * capture the resulting memory and registers; roll memory back; run the OVERRIDE on the
 * real state; compare. Registers compared: ESP and the callee-saved EBX/ESI/EDI/EBP
 * always, EAX/EDX/ECX/x87 when the site says they are outputs. Memory below the final ESP
 * (the callee's dead frame) is not compared. Mismatches are logged and counted, and the
 * summary goes to verify.csv at exit. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <x86intrin.h>
#include "runtime.h"
#include "verify.h"

int g_verify;
static verify_site *g_sites;
#define DATA_LO 0x582000u
#define DATA_HI (0x582000u + 0x9cdc0u)
#define ARGS_BYTES 64u

void verify_init(void) {
    const char *e = getenv("TROPICO_VERIFY");
    g_verify = e && *e && *e != '0';
    if (g_verify) rt_log("verify: differential checking of overrides enabled\n");
}

int verify_ranges_framebuffer(const rt_cpu *cpu, vrange *out) {
    (void)cpu;
    /* rows the rasterisers can touch: between the clip rectangle and the quad's own extent */
    int32_t pitch = (int32_t)M32(0x613c54), fb = (int32_t)M32(0x613c64);
    int32_t t = (int32_t)M32(0x61472c), b = (int32_t)M32(0x6144c4);
    int32_t y0 = (int32_t)M32(0x614074), y3 = (int32_t)M32(0x614068);
    if (y0 < t) t = y0;
    if (y3 > b) b = y3;
    if (t < 0) t = 0;
    if (b > 4096) b = 4096;
    out[0].lo = (uint32_t)(fb + 2 * pitch * t);
    out[0].hi = (uint32_t)(fb + 2 * pitch * (b + 1));
    if (out[0].hi - out[0].lo > (32u << 20)) out[0].hi = out[0].lo + (32u << 20);
    return 1;
}

typedef struct { vrange r[10]; int n; size_t total; } rset;
static void save(const rset *s, uint8_t *buf) {
    for (int i = 0; i < s->n; i++) { memcpy(buf, (void *)(uintptr_t)s->r[i].lo, s->r[i].hi - s->r[i].lo); buf += s->r[i].hi - s->r[i].lo; }
}
static void restore(const rset *s, const uint8_t *buf) {
    for (int i = 0; i < s->n; i++) { memcpy((void *)(uintptr_t)s->r[i].lo, buf, s->r[i].hi - s->r[i].lo); buf += s->r[i].hi - s->r[i].lo; }
}

static int fail(verify_site *s, const char *what, uint32_t a, uint64_t want, uint64_t got) {
    s->failed++;
    if (s->failed <= 8)
        rt_log("VERIFY MISMATCH %08x %s call#%llu: %s %08x original=%llx override=%llx\n",
               s->addr, s->name, s->calls, what, a, want, got);
    return 1;
}

void verify_call(verify_site *s, rt_fn orig, rt_fn ovr, rt_cpu *cpu) {
    if (!s->checked && !s->failed) { s->next = g_sites; g_sites = s; }
    rset rs = { .n = 0 };
    if (s->ranges) rs.n = s->ranges(cpu, rs.r);
    rs.r[rs.n++] = (vrange){ cpu->ESP, cpu->ESP + ARGS_BYTES };  /* return address + args */
    if (s->regs & VR_DATA) rs.r[rs.n++] = (vrange){ DATA_LO, DATA_HI };
    rs.total = 0;
    for (int i = 0; i < rs.n; i++) rs.total += rs.r[i].hi - rs.r[i].lo;
    uint8_t *before = malloc(rs.total), *after = malloc(rs.total), *mine = malloc(rs.total);
    if (!before || !after || !mine) { free(before); free(after); free(mine); ovr(cpu); return; }
    save(&rs, before);
    /* Both runs get the same inputs; each is timed after a warm-up run of itself on a
     * scratch copy, so neither benefits from the other having pulled data into cache. */
    rt_cpu a = *cpu, w = *cpu;
    orig(&w); restore(&rs, before);
    uint64_t t0 = __rdtsc();
    orig(&a);
    uint64_t t1 = __rdtsc();
    save(&rs, after);
    restore(&rs, before);
    w = *cpu; ovr(&w); restore(&rs, before);
    uint64_t t2 = __rdtsc();
    ovr(cpu);
    uint64_t t3 = __rdtsc();
    s->cyc_orig += t1 - t0; s->cyc_ovr += t3 - t2;
    save(&rs, mine);
    s->checked++;
    int bad = 0;
#define CR(R) if (a.R != cpu->R) bad |= fail(s, #R, 0, a.R, cpu->R)
    CR(ESP); CR(EBX); CR(ESI); CR(EDI); CR(EBP);
    if (s->regs & VR_EAX) CR(EAX);
    if (s->regs & VR_EDX) CR(EDX);
    if (s->regs & VR_ECX) CR(ECX);
    if (s->regs & VR_X87) {
        double *x = &a.ST0, *y = &cpu->ST0;
        for (int i = 0; i < 8; i++)
            if (memcmp(&x[i], &y[i], 8)) { uint64_t p, q; memcpy(&p, &x[i], 8); memcpy(&q, &y[i], 8); bad |= fail(s, "ST", i, p, q); }
        CR(FPUControlWord);
    }
#undef CR
    /* memory: skip the dead frame below the final ESP */
    uint32_t dead_lo = cpu->ESP - 0x10000, dead_hi = cpu->ESP;
    size_t off = 0;
    for (int i = 0; i < rs.n && !bad; i++) {
        for (uint32_t ad = rs.r[i].lo; ad < rs.r[i].hi; ad++, off++) {
            if (after[off] == mine[off] || (ad >= dead_lo && ad < dead_hi)) continue;
            bad |= fail(s, "mem", ad, after[off], mine[off]);
            break;
        }
    }
    free(before); free(after); free(mine);
}

void verify_report(void) {
    if (!g_verify) return;
    FILE *f = fopen(rt_out_path("verify.csv"), "w");
    if (f) fprintf(f, "addr,name,calls,checked,failed,cycles_original,cycles_override\n");
    for (verify_site *s = g_sites; s; s = s->next) {
        double n = s->checked ? (double)s->checked : 1;
        rt_log("verify: %08x %-18s calls %llu checked %llu failed %llu  cycles/call original %.0f override %.0f (x%.2f)\n",
               s->addr, s->name, s->calls, s->checked, s->failed, s->cyc_orig / n, s->cyc_ovr / n,
               s->cyc_ovr ? (double)s->cyc_orig / s->cyc_ovr : 0.0);
        if (f) fprintf(f, "%08x,%s,%llu,%llu,%llu,%llu,%llu\n", s->addr, s->name, s->calls, s->checked, s->failed, s->cyc_orig, s->cyc_ovr);
    }
    if (f) fclose(f);
    extern uint64_t g_stat_quads, g_stat_rows, g_stat_px, g_stat_masked, g_stat_lit_flat, g_stat_lit_grad;
    rt_log("verify: raster stats: quads %llu rows %llu (masked %llu, lit direct flat %llu gradient %llu) pixels %llu\n",
           g_stat_quads, g_stat_rows, g_stat_masked, g_stat_lit_flat, g_stat_lit_grad, g_stat_px);
    extern uint64_t g_stat_rle[3];
    rt_log("verify: RLE sprites: unclipped fast path %llu, clipped %llu, original (other pixel format/modes) %llu\n", g_stat_rle[0], g_stat_rle[1], g_stat_rle[2]);
    extern uint64_t g_stat_tri[2][3];
    rt_log("verify: triangle rows by (direction, mode): fwd plain %llu ckey %llu masked %llu | rev plain %llu ckey %llu masked %llu\n",
           g_stat_tri[0][0], g_stat_tri[0][1], g_stat_tri[0][2], g_stat_tri[1][0], g_stat_tri[1][1], g_stat_tri[1][2]);
}
