/* Port runtime core: what runtime.c does on Windows, without Windows.
 *  - the image is mapped by pe.c, the game's memory comes from lomem.c (all below 4 GB)
 *  - dispatch: lifted code / HLE imports / the fake DirectDraw methods (vk_ddraw.c); there is
 *    no native code to call
 *  - host -> guest calls (window procedure, enumeration and Miles callbacks) run the guest
 *    function on the calling guest thread's own stack (rt_call_guest) */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include "lifted.h"
#include "runtime.h"
#include "vk.h"
#include "hle.h"
#include "framestat.h"
#include "plat.h"
#include "port.h"

__thread rt_cpu *t_cpu;
static rt_cpu g_main_cpu;
CRITICAL_SECTION g_lock;
char g_game_dir[MAX_PATH] = GUEST_ROOT;
char g_game_exe[MAX_PATH] = GUEST_ROOT "\\Tropico.EXE";
FILE *g_log;
#undef fopen
static FILE *log_open(const char *p) { return fopen(p, "w"); }
#define fopen cw_fopen

#define IMAGE_BASE 0x400000u
#define TEXT_START 0x401000u
#define TEXT_SIZE  0x17b000u
#define HLE_AT     0x00200000u       /* reserved, never mapped: HLE pseudo addresses */
#define TRAMP_AT   0x00210000u       /* reserved, never mapped: fake method entry points */
static rt_fn *rt_lookup;
uint32_t g_hle_base;
double rt_native_fret;
uint32_t g_vidmem_fn, g_vidmem_cap = 256u << 20;

void rt_log(const char *fmt, ...) {
    char buf[2048];
    va_list ap; va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    if (g_log) { fputs(buf, g_log); fflush(g_log); }
    else plat_log(buf);
}

void rt_fatal(const char *fmt, ...) {
    char buf[1024];
    va_list ap; va_start(ap, fmt);
    vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    rt_log("FATAL: %s\n", buf);
    if (t_cpu) {
        rt_log("  EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\n",
               g_cpu.EAX, g_cpu.ECX, g_cpu.EDX, g_cpu.EBX, g_cpu.ESP, g_cpu.EBP, g_cpu.ESI, g_cpu.EDI);
        if (!IsBadReadPtr((void *)(uintptr_t)g_cpu.ESP, 64)) {
            rt_log("  guest stack:");
            for (int i = 0; i < 16; i++) rt_log(" %08x", ((uint32_t *)(uintptr_t)g_cpu.ESP)[i]);
            rt_log("\n");
        }
    }
    plat_log(buf);
    plat_fatal_box(buf);
    port_exit(3);
}

extern const rt_fnent rt_fntable[]; extern const unsigned rt_fntable_count;
void rt_missing(uint32_t t) {
    unsigned lo = 0, hi = rt_fntable_count;
    while (hi - lo > 1) { unsigned m = (lo + hi) / 2; if (rt_fntable[m].addr <= t) lo = m; else hi = m; }
    if (rt_fntable_count && rt_fntable[lo].addr <= t)
        rt_fatal("jump/call to unlifted guest address %08x (f_%x + 0x%x)", t, rt_fntable[lo].addr, t - rt_fntable[lo].addr);
    rt_fatal("jump/call to unlifted guest address %08x", t);
}
void rt_trap(uint32_t a) { rt_fatal("guest trap (int3/int1) at %08x", a); }

int rt_is_lifted(uint32_t a) { return a - TEXT_START < TEXT_SIZE && rt_lookup[a - TEXT_START] != NULL; }
/* there is no native code on the port: guest addresses stay guest addresses */
uint32_t rt_thunk_for(uint32_t guest) { return guest; }
uint32_t rt_to_host_ptr(uint32_t v) { return v; }
uint64_t rt_native_call(uint32_t fn, const uint32_t *args, uint32_t ecx, uint32_t edx, uint32_t *popped) {
    (void)args; (void)ecx; (void)edx; (void)popped;
    rt_fatal("native call to %08x (no native code on this platform)", fn);
}

uint32_t rt_tramp_region(uint32_t size) {
    if (size > 0x10000) rt_fatal("trampoline region too small");
    return TRAMP_AT;
}

/* ------------------------------------------------------------------ host -> guest calls */
uint32_t rt_call_guest(uint32_t fn, const uint32_t *args, int n) {
    rt_cpu *c = t_cpu;
    if (!c) rt_fatal("guest call %08x from a thread with no guest context", fn);
    rt_cpu save = *c;
    uint32_t sp = (c->ESP - 64) & ~15u;     /* below whatever the caller has on the stack */
    for (int i = n - 1; i >= 0; i--) { sp -= 4; W32(sp, args[i]); }
    sp -= 4; W32(sp, 0xC0DEC0DEu);          /* return address: the call returns to us */
    c->ESP = sp;
    rt_dispatch(c, fn);
    uint32_t r = c->EAX;
    uint32_t edx = c->EDX;
    *c = save;
    c->EAX = r; c->EDX = edx;
    return r;
}

/* ------------------------------------------------------------------ dispatch */
static void native_call_from_guest(rt_cpu *cpu, uint32_t target) {
    uint32_t args[16], popped = 0, r = 0;
    const uint32_t *gs = (const uint32_t *)(uintptr_t)(cpu->ESP + 4);
    for (int i = 0; i < 16; i++) args[i] = gs[i];
    if (!(g_vk && vk_dispatch(target, args, &r, &popped)))
        rt_fatal("call to %08x: not game code, an import or a DirectDraw method (from %08x)", target, M32(cpu->ESP));
    if (target == g_vidmem_fn && r == 0)
        for (int i = 2; i <= 3; i++) { uint32_t v = args[i]; if (v && M32(v) > g_vidmem_cap) W32(v, g_vidmem_cap); }
    cpu->EAX = r; cpu->EDX = 0;
    cpu->ESP += 4 + popped;
}

void rt_dispatch(rt_cpu *cpu, uint32_t t) {
    if (t - TEXT_START < TEXT_SIZE) {
        rt_fn f = rt_lookup[t - TEXT_START];
        if (!f) rt_missing(t);
        f(cpu);
        return;
    }
    rt_cpu *prev = t_cpu;
    t_cpu = cpu;
    if (t - g_hle_base < HLE_REGION) hle_call(t);
    else if (t == 0 || t == 0xC0DEC0DEu) rt_fatal("call to null/sentinel %08x", t);
    else native_call_from_guest(cpu, t);
    t_cpu = prev;
}

void rt_override(uint32_t addr, rt_fn fn) { rt_lookup[addr - TEXT_START] = fn; }
void rt_prof_dump(void) {}
void rt_prof_dump_to(const char *path) { (void)path; }
void rt_prof_reset(void) {}
uint32_t *rt_icount_tab;
void rt_icount_dump(void) {}

const char *rt_out_path(const char *name) {
    static __thread char buf[MAX_PATH * 2];
    const char *d = getenv("TROPICO_OUT");
    snprintf(buf, sizeof buf, "%s/%s", d && *d ? d : plat_user_dir(), name);
    return buf;
}

/* ------------------------------------------------------------------ guest thread */
static uint32_t g_entry = 0x54e5fau;
static uint32_t make_teb(uint32_t top, uint32_t limit) {
    uint32_t *teb = lo_alloc_pages(4096);
    teb[0] = 0xffffffffu; teb[1] = top; teb[2] = limit; teb[6] = LO32(teb);
    teb[8] = 1; teb[9] = plat_thread_id();
    return LO32(teb);
}

static void *guest_main(void *unused) {
    (void)unused;
    { extern void harness_set_main_thread(void); harness_set_main_thread(); }
    EnterCriticalSection(&g_lock);
    t_cpu = &g_main_cpu;
    uint8_t *stk = lo_alloc_pages(8 << 20);
    if (!stk) rt_fatal("no memory for the game's stack");
    uint32_t top = LO32(stk) + (8 << 20) - 256;
    g_cpu.fs_base = make_teb(top, LO32(stk));
    g_cpu.ESP = top - 4;
    W32(g_cpu.ESP, 0xC0DEC0DEu);
    g_cpu.FPUControlWord = 0x027f;
    rt_log("starting guest at %08x\n", g_entry);
    rt_dispatch(&g_main_cpu, g_entry);
    rt_log("guest entry returned EAX=%08x\n", g_cpu.EAX);
    port_exit((int)g_cpu.EAX);
}

static void setup_tables(void) {
    rt_lookup = calloc(TEXT_SIZE, sizeof(rt_fn));
    if (!rt_lookup) rt_fatal("no memory for the code table");
    for (unsigned i = 0; i < rt_fntable_count; i++) rt_lookup[rt_fntable[i].addr - TEXT_START] = rt_fntable[i].fn;
}

void res_dpi_init(void);
void ps_init(void);
void overrides_init(void);
void hle_port_init(void);

/* Entry from the platform layer once the window exists. Runs the game on its own thread and
 * returns at once (Android keeps its UI thread). */
int port_start(void) {
    char p[MAX_PATH * 2];
    plat_mkdir(plat_user_dir());
    const char *lp = getenv("TROPICO_LOG");
    g_log = log_open(lp && *lp ? lp : rt_out_path("recomp.log"));
    rt_log("tropico port: game %s, user %s\n", plat_game_dir(), plat_user_dir());
    if (!lo_init()) { plat_fatal_box("Could not reserve the game's memory below 4 GB."); return 0; }
    if (!plat_reserve_at(HLE_AT, HLE_REGION) || !plat_reserve_at(TRAMP_AT, 0x10000))
        rt_log("warning: could not reserve the HLE/trampoline regions\n");
    g_hle_base = HLE_AT;
    InitializeCriticalSection(&g_lock);
    (void)vfs_root();
    res_dpi_init();
    ps_init();
    vk_init();
    snprintf(p, sizeof p, "%s/Tropico.EXE", plat_game_dir());
    if (!pe_load(p)) { plat_fatal_box("Tropico.EXE was not found in the game folder (or is not the supported version)."); return 0; }
    setup_tables();
    hle_init();
    hle_fill_iat();
    hle_port_init();
    overrides_init();
    harness_init(0, NULL);
    if (!plat_thread(guest_main, NULL, 64u << 20)) { plat_fatal_box("Could not start the game thread."); return 0; }
    return 1;
}

/* rt_guest_str: interned low-memory copies of host strings the game reads */
uint32_t rt_guest_str(const char *s) {
    static struct { uint32_t h; char *p; } tab[1024]; static int n;
    if (!s) return 0;
    if (lo_contains(s)) return LO32(s);
    uint32_t h = 2166136261u;
    for (const char *c = s; *c; c++) h = (h ^ (uint8_t)*c) * 16777619u;
    for (int i = 0; i < n; i++) if (tab[i].h == h && !strcmp(tab[i].p, s)) return LO32(tab[i].p);
    char *p = lo_strdup(s);
    if (n < 1024) { tab[n].h = h; tab[n].p = p; n++; }
    return LO32(p);
}
