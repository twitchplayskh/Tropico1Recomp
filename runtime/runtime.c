/* Runtime for the statically recompiled Tropico.EXE.
 *  - maps the original image (data sections) at 0x400000 so absolute addresses stay valid
 *  - dispatches indirect calls: lifted code / HLE import handlers / native code
 *  - native bridge (guest -> host DLL/COM call) and callback thunks (host -> guest)
 *  - guest "big lock" so callbacks from foreign threads (Miles audio) are serialized */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include "lifted.h"
#include "runtime.h"
#include "vk.h"
#include "hle.h"
#include "framestat.h"

__thread rt_cpu *t_cpu;            /* guest context running on this thread */
static rt_cpu g_main_cpu;
CRITICAL_SECTION g_lock;
char g_game_dir[MAX_PATH] = "E:\\steam\\steamapps\\common\\Tropico";
char g_game_exe[MAX_PATH];
FILE *g_log;

#define IMAGE_BASE 0x400000u
#define TEXT_START 0x401000u
#define TEXT_SIZE  0x17b000u
static rt_fn *rt_lookup;           /* (addr - TEXT_START) -> lifted function */
uint32_t g_hle_base;               /* reserved, inaccessible region used for HLE pseudo addresses */
static __thread uint32_t t_stack_top, t_teb;
double rt_native_fret;             /* float returned in ST0 by a native call */

#ifdef RT_PROFILE
rt_prof_slot *rt_prof_table;
__thread rt_prof_frame *rt_prof_stack;
__thread int rt_prof_sp;
static void prof_thread_init(void) {
    if (!rt_prof_stack) rt_prof_stack = calloc(1 << 16, sizeof(rt_prof_frame));
}
#else
static void prof_thread_init(void) {}
#endif

void rt_log(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    vfprintf(g_log ? g_log : stderr, fmt, ap);
    va_end(ap);
    fflush(g_log ? g_log : stderr);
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
        rt_log("  guest stack:");
        for (int i = 0; i < 16; i++) rt_log(" %08x", ((uint32_t *)(uintptr_t)g_cpu.ESP)[i]);
        rt_log("\n");
    }
#ifdef RT_PROFILE
    rt_log("  guest call stack (innermost first):");
    for (int i = rt_prof_sp; rt_prof_stack && i > 0 && i > rt_prof_sp - 40; i--) rt_log(" %08x", rt_prof_stack[i].addr);
    rt_log("\n");
#endif
    rt_prof_dump();
    if (!getenv("TROPICO_NOMSGBOX")) MessageBoxA(NULL, buf, "tropico-recomp", MB_ICONERROR);
    ExitProcess(3);
}

/* An address no lifted function starts at: named by the lifted function below it, so a report
 * says whether it lies inside known code (a jump into the middle of a function: a jump table or
 * an instruction the analysis missed, see tools/recipe_repair.py) or past it (code never found). */
extern const rt_fnent rt_fntable[]; extern const unsigned rt_fntable_count;
void rt_missing(uint32_t t) {
    unsigned lo = 0, hi = rt_fntable_count;
    while (hi - lo > 1) { unsigned m = (lo + hi) / 2; if (rt_fntable[m].addr <= t) lo = m; else hi = m; }
    if (rt_fntable_count && rt_fntable[lo].addr <= t)
        rt_fatal("jump/call to unlifted guest address %08x (f_%x + 0x%x)", t, rt_fntable[lo].addr, t - rt_fntable[lo].addr);
    rt_fatal("jump/call to unlifted guest address %08x", t);
}
void rt_trap(uint32_t a) { rt_fatal("guest trap (int3/int1) at %08x", a); }

/* ------------------------------------------------------------------ asm helpers */
__asm__(
    ".intel_syntax noprefix\n"
    /* uint64_t rt_native_call(uint32_t fn, const uint32_t *args, uint32_t ecx, uint32_t edx, uint32_t *popped) */
    ".globl _rt_native_call\n"
    "_rt_native_call:\n"
    "  push ebp\n  mov ebp, esp\n  push ebx\n  push esi\n  push edi\n"
    "  sub esp, 64\n"
    "  mov esi, [ebp+12]\n  mov edi, esp\n  mov ecx, 16\n  cld\n  rep movsd\n"
    "  mov ebx, esp\n"
    "  mov ecx, [ebp+16]\n  mov edx, [ebp+20]\n"
    "  call dword ptr [ebp+8]\n"
    "  mov ecx, esp\n  sub ecx, ebx\n  mov esi, [ebp+24]\n  mov [esi], ecx\n"
    "  lea esp, [ebp-76]\n"
    "  fnstsw word ptr [esp]\n  movzx ecx, word ptr [esp]\n  and ecx, 0x3800\n  jz 1f\n"
    "  fstp qword ptr [_rt_native_fret]\n"
    "1:\n"
    "  lea esp, [ebp-12]\n  pop edi\n  pop esi\n  pop ebx\n  pop ebp\n  ret\n"
    /* callback entry: [esp]=guest addr (pushed by thunk), [esp+4]=return addr, [esp+8]=args */
    ".globl _rt_cb_common\n"
    "_rt_cb_common:\n"
    "  push ebp\n  mov ebp, esp\n  push ebx\n  push esi\n  push edi\n"
    "  sub esp, 4\n"
    "  lea eax, [ebp-16]\n  push eax\n"
    "  lea eax, [ebp+12]\n  push eax\n"
    "  push dword ptr [ebp+4]\n"
    "  call _rt_cb_dispatch\n"
    "  add esp, 12\n"
    "  mov ecx, [ebp-16]\n"
    "  add esp, 4\n  pop edi\n  pop esi\n  pop ebx\n  pop ebp\n"
    "  add esp, 4\n"                 /* drop guest addr: [esp] = return address */
    "  push ebx\n  mov ebx, [esp+4]\n  mov [esp+4+ecx], ebx\n  pop ebx\n"
    "  add esp, ecx\n  ret\n"
    ".att_syntax prefix\n");

uint64_t rt_native_call(uint32_t fn, const uint32_t *args, uint32_t ecx, uint32_t edx, uint32_t *popped);
void rt_cb_common(void);

/* ------------------------------------------------------------------ callback thunks */
typedef struct { uint32_t guest; uint8_t *stub; } thunk_ent;
static thunk_ent thunks[4096];
static int nthunks;
static uint8_t *thunk_mem;

int rt_is_lifted(uint32_t a) {
    return a - TEXT_START < TEXT_SIZE && rt_lookup[a - TEXT_START] != NULL;
}

/* native-callable pointer for a guest function (stdcall/cdecl agnostic) */
uint32_t rt_thunk_for(uint32_t guest) {
    for (int i = 0; i < nthunks; i++)
        if (thunks[i].guest == guest) return (uint32_t)(uintptr_t)thunks[i].stub;
    if (nthunks >= 4096) rt_fatal("out of callback thunks");
    if (!thunk_mem) thunk_mem = VirtualAlloc(NULL, 4096 * 16, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
    uint8_t *p = thunk_mem + nthunks * 16;
    p[0] = 0x68; memcpy(p + 1, &guest, 4);
    p[5] = 0xE9; int32_t rel = (int32_t)((uintptr_t)rt_cb_common - (uintptr_t)(p + 10)); memcpy(p + 6, &rel, 4);
    FlushInstructionCache(GetCurrentProcess(), p, 16);
    thunks[nthunks].guest = guest; thunks[nthunks].stub = p; nthunks++;
    rt_log("thunk %08x -> %p\n", guest, p);
    return (uint32_t)(uintptr_t)p;
}

/* translate a value passed from guest to host: guest code addresses -> thunks, HLE pseudo -> real */
uint32_t rt_to_host_ptr(uint32_t v) {
    if (rt_is_lifted(v)) return rt_thunk_for(v);
    if (v - g_hle_base < HLE_REGION) return hle_real_address(v);
    return v;
}

static uint32_t thread_guest_stack(void) {
    if (!t_stack_top) {
        uint8_t *st = VirtualAlloc(NULL, 1 << 20, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
        t_stack_top = (uint32_t)(uintptr_t)st + (1 << 20) - 256;
    }
    return t_stack_top;
}

/* fake TEB per guest thread: SEH chain head, stack bounds, self pointer */
static uint32_t make_teb(uint32_t top, uint32_t limit) {
    uint32_t *teb = VirtualAlloc(NULL, 4096, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    teb[0] = 0xffffffffu; teb[1] = top; teb[2] = limit; teb[6] = (uint32_t)(uintptr_t)teb;
    teb[8] = GetCurrentProcessId(); teb[9] = GetCurrentThreadId();
    return (uint32_t)(uintptr_t)teb;
}

/* host -> guest callback. Same thread (re-entered from a native call): a fresh context
 * continuing below the suspended guest frame. Foreign thread: own stack + TEB. */
uint64_t rt_cb_dispatch(uint32_t guest, uint32_t *args, uint32_t *pop) {
    EnterCriticalSection(&g_lock);
    rt_cpu *outer = t_cpu;
    rt_cpu c;
    uint32_t sp;
    if (outer) {
        c = *outer;
        sp = (outer->ESP - 512) & ~15u;
    } else {
        memset(&c, 0, sizeof c);
        c.FPUControlWord = 0x027f;
        sp = thread_guest_stack();
        if (!t_teb) t_teb = make_teb(sp, sp - (1 << 20) + 256);
        c.fs_base = t_teb;
        prof_thread_init();
    }
    sp -= 64;
    memcpy((void *)(uintptr_t)sp, args, 64);
    sp -= 4;
    W32(sp, 0xC0DEC0DEu);            /* fake return address */
    c.ESP = sp;
    t_cpu = &c;
#ifdef RT_PROFILE
    int psp = rt_prof_sp;
#endif
    rt_dispatch(&c, guest);
#ifdef RT_PROFILE
    rt_prof_sp = psp;
#endif
    *pop = c.ESP - sp - 4;
    uint64_t r = c.EAX | ((uint64_t)c.EDX << 32);
    t_cpu = outer;
    LeaveCriticalSection(&g_lock);
    return r;
}

/* ------------------------------------------------------------------ dispatch */
/* IDirectDraw7::GetAvailableVidMem, once the game's DirectDraw object exists (set by the
 * 0x4f9200 shim in overrides.c). Modern GPUs report several GB; the game reads the totals
 * as signed 32-bit values, sees a negative amount, and refuses Direct3D. Clamp them. */
uint32_t g_vidmem_fn, g_vidmem_cap = 256u << 20;

/* debug (TROPICO_D3DTRACE=N): log the first N IDirect3DDevice7::DrawPrimitive calls per
 * call site with their FVF vertices. Identified by vtable slot 0x64 of the device object. */
static int d3d_trace = -1;
static void trace_draw(rt_cpu *cpu, uint32_t target, const uint32_t *a) {
    if (d3d_trace < 0) { const char *e = getenv("TROPICO_D3DTRACE"); d3d_trace = e ? atoi(e) : 0; }
    if (!d3d_trace || !a[0] || IsBadReadPtr((void *)(uintptr_t)a[0], 4)) return;
    uint32_t vt = *(uint32_t *)(uintptr_t)a[0];
    if (IsBadReadPtr((void *)(uintptr_t)vt, 0x68) || *(uint32_t *)(uintptr_t)(vt + 0x64) != target) return;
    static uint32_t site[64]; static int cnt[64];
    uint32_t ret = *(uint32_t *)(uintptr_t)cpu->ESP;
    int k = 0;
    while (k < 63 && site[k] && site[k] != ret) k++;
    site[k] = ret;
    if (cnt[k]++ >= d3d_trace) return;
    uint32_t fvf = a[2], n = a[4];
    int floats = 0;
    switch (fvf & 0xe) { case 2: floats = 3; break; case 4: floats = 4; break; default: floats = 3 + ((fvf & 0xe) - 4) / 2; }
    if (fvf & 0x10) floats += 3;
    if (fvf & 0x40) floats += 1;
    if (fvf & 0x80) floats += 1;
    floats += 2 * ((fvf >> 8) & 0xf);
    rt_log("DrawPrimitive from %08x: type %u fvf %03x verts %u flags %x\n", ret, a[1], fvf, n, a[5]);
    const float *v = (const float *)(uintptr_t)a[3];
    for (uint32_t i = 0; i < n && i < 6; i++, v += floats) {
        rt_log("   v%u:", i);
        for (int j = 0; j < floats; j++) {
            int is_col = ((fvf & 0x40) && j == ((fvf & 0xe) == 4 ? 4 : 3) + ((fvf & 0x10) ? 3 : 0));
            if (is_col) rt_log(" #%08x", *(const uint32_t *)&v[j]); else rt_log(" %g", v[j]);
        }
        rt_log("\n");
    }
}
/* debug (TROPICO_NATIVETRACE=N): first N native calls per guest call site, with args */
static int nat_trace = -1;
static void trace_native(rt_cpu *cpu, uint32_t target, const uint32_t *a) {
    if (nat_trace < 0) { const char *e = getenv("TROPICO_NATIVETRACE"); nat_trace = e ? atoi(e) : 0; }
    if (!nat_trace) return;
    static uint32_t site[1024]; static int cnt[1024];
    uint32_t ret = *(uint32_t *)(uintptr_t)cpu->ESP;
    int k = (ret * 2654435761u) >> 22;
    while (site[k] && site[k] != ret) k = (k + 1) & 1023;
    site[k] = ret;
    if (cnt[k]++ >= nat_trace) return;
    int slot = -1; uint32_t vtab = 0;
    if (a[0] && !IsBadReadPtr((void *)(uintptr_t)a[0], 4)) {
        const uint32_t *vt = *(const uint32_t **)(uintptr_t)a[0];
        vtab = (uint32_t)(uintptr_t)vt;
        if (vt && !IsBadReadPtr(vt, 64 * 4)) for (int i = 0; i < 64; i++) if (vt[i] == target) { slot = i * 4; break; }
    }
    rt_log("native %08x from %08x vt %08x slot %x: %08x %08x %08x %08x %08x %08x\n", target, ret, vtab, slot, a[0], a[1], a[2], a[3], a[4], a[5]);
}
static void native_call_from_guest(rt_cpu *cpu, uint32_t target) {
    uint32_t args[16], popped;
    const uint32_t *gs = (const uint32_t *)(uintptr_t)(cpu->ESP + 4);
    for (int i = 0; i < 16; i++) args[i] = rt_to_host_ptr(gs[i]);
    uint32_t ecx = cpu->ECX, edx = cpu->EDX;
    if (d3d_trace) trace_draw(cpu, target, args);
    if (nat_trace) trace_native(cpu, target, args);
    PROF_ENTER(TEXT_START + TEXT_SIZE + RT_PROF_NATIVE);
    LeaveCriticalSection(&g_lock);
    int64_t fs_t = g_fs && fs_main ? fs_now() : 0;
    uint64_t r;
    uint32_t ps_r;
    if (g_vk && vk_dispatch(target, args, &ps_r, &popped)) r = ps_r;          /* fake DirectDraw/D3D (vk_ddraw.c) */
    else if (g_ps && ps_before(target, args, &ps_r)) { r = ps_r; popped = 24; }   /* handled: a 6-argument Blt */
    else r = rt_native_call(target, args, ecx, edx, &popped);
    if (g_ps) ps_after(target, args, (uint32_t)r);
    if (g_d3dstats) d3ds_call(target, args, (uint32_t)r);
    if (fs_t) fs_native(target, fs_now() - fs_t);
    if (target == g_vidmem_fn && (uint32_t)r == 0) {
        for (int i = 2; i <= 3; i++) {
            uint32_t *v = (uint32_t *)(uintptr_t)args[i];
            if (v && *v > g_vidmem_cap) *v = g_vidmem_cap;
        }
    }
    if (nat_trace && (int32_t)(uint32_t)r < 0) {
        static int nf; if (nf++ < 30) rt_log("native FAILED %08x from %08x: hr %08x args %08x %08x %08x\n", target, *(uint32_t *)(uintptr_t)cpu->ESP, (uint32_t)r, args[0], args[1], args[2]);
    }
    if (nat_trace && (uint32_t)r == 0 && args[2] && !IsBadReadPtr((void *)(uintptr_t)args[2], 0x7c) &&
        *(uint32_t *)(uintptr_t)args[2] == 0x7c && *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)args[0] + 0x64) == target) {
        const uint32_t *d = (const uint32_t *)(uintptr_t)args[2];
        static int nl;
        if (d[4] != d[3] * (d[0x54/4] / 8) && nl++ < 40)
            rt_log("padded Lock from %08x: %ux%u pitch %d bpp %u\n", *(uint32_t *)(uintptr_t)cpu->ESP, d[3], d[2], (int32_t)d[4], d[0x54/4]);
    }
    hle_lock();
    PROF_EXIT();
    cpu->EAX = (uint32_t)r; cpu->EDX = (uint32_t)(r >> 32);
    cpu->ESP += 4 + popped;
}

/* TROPICO_TRACE_DISPATCH=1: every guest address reached through a computed call or jump (a
 * function pointer, a vtable, a jump table's default) is written once, when first seen, to
 * dispatch_targets.txt: the targets static analysis has to account for (tools/discovery_stats.py,
 * tools/research/compare_codemap.py). Off, it costs one test of a flag per dispatch. */
static int g_trace_dispatch = -1;
static uint8_t *g_dispatch_seen;
static FILE *g_dispatch_file;
static void trace_dispatch(uint32_t t) {
    if (g_trace_dispatch < 0) {
        const char *e = getenv("TROPICO_TRACE_DISPATCH"); g_trace_dispatch = e && *e == '1';
        if (g_trace_dispatch) { g_dispatch_seen = calloc(TEXT_SIZE / 8 + 1, 1); g_dispatch_file = fopen(rt_out_path("dispatch_targets.txt"), "w"); }
        if (!g_dispatch_seen || !g_dispatch_file) g_trace_dispatch = 0;
    }
    if (!g_trace_dispatch || t - TEXT_START >= TEXT_SIZE) return;
    uint32_t i = t - TEXT_START;
    if (g_dispatch_seen[i >> 3] & (1u << (i & 7))) return;
    g_dispatch_seen[i >> 3] |= (uint8_t)(1u << (i & 7));
    fprintf(g_dispatch_file, "%08x%s\n", t, rt_lookup[i] ? "" : " unlifted"); fflush(g_dispatch_file);
}

void rt_dispatch(rt_cpu *cpu, uint32_t t) {
    if (g_trace_dispatch) trace_dispatch(t);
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

/* ------------------------------------------------------------------ image binding
 * The host EXE is a copy of Tropico.EXE (entry redirected), so the Windows loader has
 * already mapped the guest image at 0x400000. We only rebind its IAT to HLE handlers. */
static void load_image(void) {
    snprintf(g_game_exe, sizeof g_game_exe, "%s\\Tropico.EXE", g_game_dir);
    if ((uint32_t)(uintptr_t)GetModuleHandleA(NULL) != IMAGE_BASE) rt_fatal("host image not at 0x400000");
    IMAGE_NT_HEADERS32 *nt = (IMAGE_NT_HEADERS32 *)(uintptr_t)(IMAGE_BASE + ((IMAGE_DOS_HEADER *)(uintptr_t)IMAGE_BASE)->e_lfanew);
    IMAGE_DATA_DIRECTORY *idd = &nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    uint32_t imp_rva = idd->VirtualAddress;
    /* the loader's table leaves out binkw32/mss32 (tools/make_host.py); the original one
     * follows the "RCIM" mark in the host's stub section */
    const uint8_t *mark = (const uint8_t *)(uintptr_t)(IMAGE_BASE + nt->OptionalHeader.AddressOfEntryPoint + 0x80);
    if (!memcmp(mark, "RCIM", 4)) memcpy(&imp_rva, mark + 4, 4);
    for (IMAGE_IMPORT_DESCRIPTOR *imp = (void *)(IMAGE_BASE + imp_rva); imp->Name; imp++) {
        const char *dll = (const char *)(uintptr_t)(IMAGE_BASE + imp->Name);
        uint32_t *ilt = (uint32_t *)(uintptr_t)(IMAGE_BASE + imp->OriginalFirstThunk);
        uint32_t *iat = (uint32_t *)(uintptr_t)(IMAGE_BASE + imp->FirstThunk);
        for (; *ilt; ilt++, iat++) {
            if (*ilt & 0x80000000u) rt_fatal("ordinal import in %s", dll);
            const char *name = (const char *)(uintptr_t)(IMAGE_BASE + *ilt + 2);
            hle_bind(dll, name, iat);
        }
    }
}

extern const rt_fnent rt_fntable[];
extern const unsigned rt_fntable_count;

uint32_t *rt_icount_tab;
void rt_icount_dump(void) {
    if (!rt_icount_tab) return;
    FILE *f = fopen(rt_out_path("icount.csv"), "w");
    if (!f) return;
    fprintf(f, "addr,count\n");
    for (uint32_t i = 0; i < TEXT_SIZE; i++) if (rt_icount_tab[i]) fprintf(f, "%08x,%u\n", TEXT_START + i, rt_icount_tab[i]);
    fclose(f);
}
static void setup_tables(void) {
#ifdef RT_PROFILE
    rt_icount_tab = calloc(TEXT_SIZE, sizeof(uint32_t));
#endif
    rt_lookup = calloc(TEXT_SIZE, sizeof(rt_fn));
    for (unsigned i = 0; i < rt_fntable_count; i++) rt_lookup[rt_fntable[i].addr - TEXT_START] = rt_fntable[i].fn;
#ifdef RT_PROFILE
    rt_prof_table = calloc(TEXT_SIZE + RT_PROF_EXTRA, sizeof(rt_prof_slot));
#endif
}

void rt_override(uint32_t addr, rt_fn fn) { rt_lookup[addr - TEXT_START] = fn; }

/* output files go to TROPICO_OUT (never into the game folder) */
/* default output folder: <folder of Tropico_recomp.exe>\out, never the game folder */
static const char *default_out(void) {
    static char dir[MAX_PATH];
    if (!dir[0]) {
        char exe[MAX_PATH];
        DWORD n = GetModuleFileNameA(NULL, exe, sizeof exe);
        char *s = n && n < sizeof exe ? strrchr(exe, '\\') : NULL;
        if (s) { *s = 0; snprintf(dir, sizeof dir, "%s\\out", exe); }
        else snprintf(dir, sizeof dir, ".");
        CreateDirectoryA(dir, NULL);
    }
    return dir;
}
const char *rt_out_path(const char *name) {
    static __thread char buf[MAX_PATH];
    const char *d = getenv("TROPICO_OUT");
    if (!d) d = default_out();
    snprintf(buf, sizeof buf, "%s\\%s", d, name);
    return buf;
}

#ifdef RT_PROFILE
void rt_prof_dump_to(const char *path) {
    if (!rt_prof_table) return;
    FILE *f = fopen(path, "w");
    if (!f) return;
    fprintf(f, "addr,calls,incl_cycles,self_cycles\n");
    for (uint32_t i = 0; i < TEXT_SIZE; i++) {
        rt_prof_slot *s = &rt_prof_table[i];
        if (s->calls) fprintf(f, "%08x,%llu,%llu,%llu\n", i + TEXT_START, s->calls, s->incl, s->self);
    }
    fclose(f);
    rt_log("profile written to %s\n", path);
}
void rt_prof_dump(void) { rt_prof_dump_to(rt_out_path("profile.csv")); }
void rt_prof_reset(void) { if (rt_prof_table) memset(rt_prof_table, 0, (TEXT_SIZE + RT_PROF_EXTRA) * sizeof(rt_prof_slot)); }
#else
void rt_prof_dump(void) {}
void rt_prof_dump_to(const char *path) { (void)path; }
void rt_prof_reset(void) {}
#endif

/* ------------------------------------------------------------------ crash reporting */
static LONG WINAPI crash_filter(EXCEPTION_POINTERS *ep) {
    EXCEPTION_RECORD *er = ep->ExceptionRecord;
    CONTEXT *c = ep->ContextRecord;
    rt_log("CRASH: exception %08lx at host %p", er->ExceptionCode, er->ExceptionAddress);
    if (er->ExceptionCode == EXCEPTION_ACCESS_VIOLATION)
        rt_log(" (%s %08lx)", er->ExceptionInformation[0] ? "write" : "read", (unsigned long)er->ExceptionInformation[1]);
    HMODULE m = NULL;
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, er->ExceptionAddress, &m);
    char mn[MAX_PATH] = "?"; if (m) GetModuleFileNameA(m, mn, sizeof mn);
    rt_log(" in %s (base %p)\n", mn, m);
    rt_log("  host EAX=%08lx EBX=%08lx ECX=%08lx EDX=%08lx ESI=%08lx EDI=%08lx EBP=%08lx ESP=%08lx\n",
           c->Eax, c->Ebx, c->Ecx, c->Edx, c->Esi, c->Edi, c->Ebp, c->Esp);
    if (t_cpu) rt_log("  guest EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\n",
           g_cpu.EAX, g_cpu.ECX, g_cpu.EDX, g_cpu.EBX, g_cpu.ESP, g_cpu.EBP, g_cpu.ESI, g_cpu.EDI);
    /* host stack scan: return addresses inside the core DLL identify the lifted call chain */
    HMODULE self = NULL;
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (void *)crash_filter, &self);
    rt_log("  core base %p; host stack code refs:", self);
    uint32_t *sp = (uint32_t *)(uintptr_t)c->Esp;
    int found = 0;
    for (int i = 0; i < 4096 && found < 40; i++) {
        MEMORY_BASIC_INFORMATION mb;
        if (!VirtualQuery(sp + i, &mb, sizeof mb) || mb.State != MEM_COMMIT) break;
        uint32_t v = sp[i];
        if (v - (uint32_t)(uintptr_t)self < 0x2000000u) { rt_log(" %08x", v); found++; }
    }
    rt_log("\n");
#ifdef RT_PROFILE
    rt_log("  guest call stack (innermost first):");
    for (int i = rt_prof_sp; rt_prof_stack && i > 0 && i > rt_prof_sp - 40; i--) rt_log(" %08x", rt_prof_stack[i].addr);
    rt_log("\n");
#endif
    rt_prof_dump();
    return EXCEPTION_EXECUTE_HANDLER;
}

/* ------------------------------------------------------------------ guest thread */
static uint32_t g_entry = 0x54e5fau;

static DWORD WINAPI guest_main(LPVOID unused) {
    { extern void harness_set_main_thread(void); harness_set_main_thread(); }
    EnterCriticalSection(&g_lock);
    t_cpu = &g_main_cpu;
    prof_thread_init();
    uint8_t *stk = VirtualAlloc(NULL, 8 << 20, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    uint32_t top = (uint32_t)(uintptr_t)stk + (8 << 20) - 256;
    g_cpu.fs_base = make_teb(top, (uint32_t)(uintptr_t)stk);
    g_cpu.ESP = top - 4;
    W32(g_cpu.ESP, 0xC0DEC0DEu);
    g_cpu.FPUControlWord = 0x027f;
    rt_log("starting guest at %08x\n", g_entry);
    rt_dispatch(&g_main_cpu, g_entry);
    rt_log("guest entry returned EAX=%08x\n", g_cpu.EAX);
    rt_prof_dump();
    ExitProcess(g_cpu.EAX);
    return 0;
}

__declspec(dllexport) void rt_start(void) {
    int argc = __argc; char **argv = __argv;
    /* the game folder: TROPICO_DIR, else game_dir= in tropico_recomp.cfg next to this exe
     * (written by the launcher, tools/launcher.py), else the folder this exe is in when it
     * holds Tropico.EXE */
    const char *gd = getenv("TROPICO_DIR");
    if (gd) snprintf(g_game_dir, sizeof g_game_dir, "%s", gd);
    else {
        char exe[MAX_PATH], p[MAX_PATH], line[MAX_PATH + 16];
        DWORD n = GetModuleFileNameA(NULL, exe, sizeof exe);
        char *s = n && n < sizeof exe ? strrchr(exe, '\\') : NULL;
        if (s) {
            *s = 0;
            snprintf(p, sizeof p, "%s\\tropico_recomp.cfg", exe);
            FILE *f = fopen(p, "r");
            int found = 0;
            while (f && fgets(line, sizeof line, f)) {
                line[strcspn(line, "\r\n")] = 0;
                if (!strncmp(line, "game_dir=", 9) && line[9]) { snprintf(g_game_dir, sizeof g_game_dir, "%s", line + 9); found = 1; }
            }
            if (f) fclose(f);
            snprintf(p, sizeof p, "%s\\Tropico.EXE", exe);
            if (!found && GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES) snprintf(g_game_dir, sizeof g_game_dir, "%s", exe);
        }
    }
    const char *lp = getenv("TROPICO_LOG");
    g_log = fopen(lp ? lp : rt_out_path("recomp.log"), "w");
    /* the game opens its data by relative paths (as from its own folder); writes still go to
     * the overlay (vfs.c), whose place is decided first, from the folder started in */
    (void)vfs_root();
    if (g_game_dir[0]) SetCurrentDirectoryA(g_game_dir);
    InitializeCriticalSection(&g_lock);
    res_dpi_init();
    ps_init();
    vk_init();
    SetUnhandledExceptionFilter(crash_filter);
    load_image();
    setup_tables();
    void *r = VirtualAlloc(NULL, HLE_REGION, MEM_RESERVE, PAGE_NOACCESS);
    g_hle_base = (uint32_t)(uintptr_t)r;
    hle_init();
    /* re-bind IAT now that the HLE region exists (hle_bind records names first) */
    hle_fill_iat();
    overrides_init();
    harness_init(argc, argv);
    SetCurrentDirectoryA(g_game_dir);
    HANDLE th = CreateThread(NULL, 64 << 20, guest_main, NULL, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    WaitForSingleObject(th, INFINITE);
    ExitProcess(0);
}
