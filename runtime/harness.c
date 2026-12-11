/* Scripted-input test harness.
 *
 * Off unless TROPICO_SCRIPT names a script. In scripted mode:
 *  - time is virtual: the VSync clock (vsync.c) runs on virtual ticks, one per frame-pacer
 *    step (or per Sleep(period), or per long busy-wait), so runs repeat and never wait.
 *    Event times are milliseconds of that clock (64 Hz by default: 1000 ms = 64 frames).
 *  - real mouse/keyboard messages are discarded; scripted ones are injected through
 *    PeekMessageA (then go through the game's own TranslateMessage/DispatchMessage path)
 *  - GetCursorPos / GetKeyboardState report the scripted state
 *
 * Script lines:  <vtime_ms> <command> [args]     ('#' comments)
 *   move X Y          set cursor (client coords) + WM_MOUSEMOVE
 *   click X Y         move + left button down/up
 *   rclick X Y        right button
 *   down X Y / up X Y left button down / up (moves in between drag)
 *   dclick X Y        left double click
 *   key VK            WM_KEYDOWN + WM_KEYUP (hex or decimal virtual-key code)
 *   shot NAME         save the game window as build/shots/NAME.bmp
 *   hash NAME         log an FNV-1a hash of the guest .data section
 *   prof_reset        clear profile counters      prof_dump FILE   write profile CSV
 *   log TEXT          write a marker into the log
 *   uistep N          change the interface size N steps (as Ctrl+Plus / Ctrl+Minus)
 *   quit              exit (profile is dumped)
 *   every N NAME      from now on, save a shot every N clock units (NAME_<clock>); 0 stops
 * Directives: clock frames   event times count presented frames (EndPaint calls) instead
 *             tick N         with TROPICO_VSYNC=0 only: virtual ms per GetTickCount call
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "verify.h"
#include "vsync.h"
#include "framestat.h"
#include "vk.h"

typedef struct { uint32_t t; char cmd[16]; int a, b; char s[200]; } hev;
static hev *evs; static int nev, cur;
static int scripted, realtime;
static volatile uint32_t vtime_old = 100000;   /* TROPICO_VSYNC=0: per-call clock */
#define vtime (g_vsync ? 100000u + vsync_ms() : vtime_old)
static uint32_t tick = 1;
static HWND g_hwnd;
static int cur_x = 320, cur_y = 240;
static uint8_t keys[256];
static CRITICAL_SECTION hcs;
/* pending synthesized messages */
static MSG q[64]; static int qh, qt;
static uint64_t g_ticks;
static int clock_frames;
static volatile uint32_t g_frames;
static uint32_t every_n, every_next; static char every_name[64];
static uint32_t now(void) { return clock_frames ? g_frames : vtime - 100000; }

/* ---- debugging: a data breakpoint (debug registers) on a double, set by another thread
 * while the main thread is suspended; every write is logged by a vectored handler */
static volatile uint32_t watch_addr; static volatile LONG watch_hits;
static LONG CALLBACK watch_handler(EXCEPTION_POINTERS *x) {
    if (x->ExceptionRecord->ExceptionCode != EXCEPTION_SINGLE_STEP || !watch_addr || !(x->ContextRecord->Dr6 & 1)) return EXCEPTION_CONTINUE_SEARCH;
    x->ContextRecord->Dr6 = 0;
    if (InterlockedIncrement(&watch_hits) <= 400)
        rt_log("harness: watch %08x = %.3f code refs %08lx %08lx\n", (unsigned)watch_addr, *(const double *)(uintptr_t)(watch_addr - 4),
               (unsigned long)x->ContextRecord->Eip, (unsigned long)*(const DWORD *)(uintptr_t)x->ContextRecord->Esp);
    return EXCEPTION_CONTINUE_EXECUTION;
}
static DWORD WINAPI watch_setter(void *th) {
    HANDLE t = th;
    SuspendThread(t);
    CONTEXT c; memset(&c, 0, sizeof c); c.ContextFlags = CONTEXT_DEBUG_REGISTERS;
    GetThreadContext(t, &c);
    c.Dr0 = watch_addr; c.Dr7 = (c.Dr7 & ~0xf0003u) | 1u | (1u << 16) | (3u << 18);   /* L0, write, 4 bytes */
    SetThreadContext(t, &c);
    ResumeThread(t);
    return 0;
}
static void harness_watch_double(int32_t v) {
    double dv = v; MEMORY_BASIC_INFORMATION mb; uint32_t found = 0;
    for (uintptr_t a = 0x10000; !found && a < 0x7fff0000 && VirtualQuery((void *)a, &mb, sizeof mb); a = (uintptr_t)mb.BaseAddress + mb.RegionSize) {
        if (mb.State != MEM_COMMIT || !(mb.Protect & (PAGE_READWRITE | PAGE_WRITECOPY | PAGE_EXECUTE_READWRITE)) || (mb.Protect & PAGE_GUARD)) continue;
        for (const uint8_t *p = mb.BaseAddress; p + 8 <= (const uint8_t *)mb.BaseAddress + mb.RegionSize; p += 4)
            if (*(const double *)p > dv && *(const double *)p < dv + 1) { found = (uint32_t)(uintptr_t)p; break; }   /* V.fraction: not a stack temporary */
    }
    if (!found) { rt_log("harness: watchdouble %d: not found\n", v); return; }
    watch_addr = found + 4;   /* the high dword: changes on every real write of the value */
    static int added; if (!added++) AddVectoredExceptionHandler(1, watch_handler);
    HANDLE me; DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &me, THREAD_ALL_ACCESS, FALSE, 0);
    HANDLE t = CreateThread(NULL, 0, watch_setter, me, 0, NULL);
    WaitForSingleObject(t, INFINITE); CloseHandle(t); CloseHandle(me);
    rt_log("harness: watchdouble %d at %08x\n", v, found);
}
static char shot_dir[MAX_PATH];

static void push_msg(UINT m, WPARAM w, LPARAM l) {
    MSG *x = &q[qt++ & 63];
    memset(x, 0, sizeof *x);
    x->hwnd = g_hwnd; x->message = m; x->wParam = w; x->lParam = l; x->time = vtime;
    POINT p = {cur_x, cur_y};
    if (g_hwnd) ClientToScreen(g_hwnd, &p);
    x->pt = p;
}

void harness_init(int argc, char **argv) {
    (void)argc; (void)argv;
    InitializeCriticalSection(&hcs);
    const char *path = getenv("TROPICO_SCRIPT");
    if (!path) { vsync_init(0); return; }
    FILE *f = fopen(path, "r");
    if (!f) rt_fatal("cannot open script %s", path);
    char line[512];
    evs = calloc(4096, sizeof(hev));
    while (fgets(line, sizeof line, f)) {
        char *h = strchr(line, '#'); if (h) *h = 0;
        char *p = line; while (*p == ' ' || *p == '\t') p++;
        if (!*p || *p == '\n' || *p == '\r') continue;
        if (!strncmp(p, "tick", 4)) { tick = strtoul(p + 4, NULL, 0); continue; }
        if (!strncmp(p, "clock frames", 12)) { clock_frames = 1; continue; }
        hev *e = &evs[nev++];
        char rest[256] = "";
        int n = sscanf(p, "%u %15s %255[^\r\n]", &e->t, e->cmd, rest);
        if (n < 2) rt_fatal("bad script line: %s", line);
        snprintf(e->s, sizeof e->s, "%s", rest);
        for (size_t k = strlen(e->s); k && (e->s[k - 1] == ' ' || e->s[k - 1] == '\t'); k--) e->s[k - 1] = 0;
        sscanf(rest, "%i %i", &e->a, &e->b);
    }
    fclose(f);
    scripted = 1;
    /* TROPICO_REALTIME=1: scripted input, but the live 64 Hz clock (for measuring pacing) */
    const char *rtm = getenv("TROPICO_REALTIME");
    realtime = rtm && *rtm == '1';
    vsync_init(!realtime);
    snprintf(shot_dir, sizeof shot_dir, "%s", rt_out_path("shots"));
    CreateDirectoryA(shot_dir, NULL);
    rt_log("harness: %d events, tick=%u ms/call, clock=%s\n", nev, tick, clock_frames ? "frames" : "vtime");
}

void harness_on_window(uint32_t hwnd) { if (!g_hwnd) g_hwnd = (HWND)(uintptr_t)hwnd; }
uint32_t harness_window(void) { return (uint32_t)(uintptr_t)g_hwnd; }

/* Vulkan: the game image itself, at the game's resolution */
static int save_shot_vk(const char *name) {
    uint8_t *px; int w, h;
    if (!g_vk || !vkg_read_screen(&px, &w, &h)) return 0;
    BITMAPINFOHEADER bi = {sizeof bi, w, h, 1, 24, BI_RGB};
    int stride = (w * 3 + 3) & ~3;
    uint8_t *row = calloc(stride, 1);
    char path[MAX_PATH]; snprintf(path, sizeof path, "%s\\%s.bmp", shot_dir, name);
    FILE *f = fopen(path, "wb");
    if (f) {
        BITMAPFILEHEADER fh = {0x4d42, sizeof fh + sizeof bi + stride * h, 0, 0, sizeof fh + sizeof bi};
        fwrite(&fh, sizeof fh, 1, f); fwrite(&bi, sizeof bi, 1, f);
        for (int y = h - 1; y >= 0; y--) {
            const uint8_t *s = px + (size_t)y * w * 4;
            for (int x = 0; x < w; x++) { row[x * 3] = s[x * 4]; row[x * 3 + 1] = s[x * 4 + 1]; row[x * 3 + 2] = s[x * 4 + 2]; }
            fwrite(row, stride, 1, f);
        }
        fclose(f);
    }
    free(row); free(px);
    rt_log("harness: shot %s (%dx%d, Vulkan) at vtime %u frame %u\n", path, w, h, vtime - 100000, g_frames);
    return 1;
}

static void save_shot(const char *name) {
    if (save_shot_vk(name)) return;
    if (!g_hwnd) return;
    RECT r; GetClientRect(g_hwnd, &r);
    int w = r.right, h = r.bottom;
    HDC sdc = GetDC(NULL), mdc = CreateCompatibleDC(sdc);
    HBITMAP bm = CreateCompatibleBitmap(sdc, w, h);
    SelectObject(mdc, bm);
    /* the window's own content only (never other windows or the desktop that overlap it) */
    PrintWindow(g_hwnd, mdc, PW_CLIENTONLY | 0x2 /* PW_RENDERFULLCONTENT */);
    BITMAPINFOHEADER bi = {sizeof bi, w, h, 1, 24, BI_RGB};
    int stride = (w * 3 + 3) & ~3;
    uint8_t *px = malloc(stride * h);
    GetDIBits(mdc, bm, 0, h, px, (BITMAPINFO *)&bi, DIB_RGB_COLORS);
    char path[MAX_PATH]; snprintf(path, sizeof path, "%s\\%s.bmp", shot_dir, name);
    FILE *f = fopen(path, "wb");
    if (f) {
        BITMAPFILEHEADER fh = {0x4d42, sizeof fh + sizeof bi + stride * h, 0, 0, sizeof fh + sizeof bi};
        fwrite(&fh, sizeof fh, 1, f); fwrite(&bi, sizeof bi, 1, f); fwrite(px, stride * h, 1, f); fclose(f);
    }
    free(px); DeleteObject(bm); DeleteDC(mdc); ReleaseDC(NULL, sdc);
    rt_log("harness: shot %s (%dx%d) at vtime %u frame %u\n", path, w, h, vtime - 100000, g_frames);
}

static uint64_t hash_data(void) {
    uint64_t hsh = 1469598103934665603ULL;
    for (uint8_t *p = (uint8_t *)0x582000; p < (uint8_t *)(0x582000 + 0x9cdc0); p++) { hsh ^= *p; hsh *= 1099511628211ULL; }
    return hsh;
}

extern void rt_prof_reset(void);
extern void rt_prof_dump_to(const char *path);
void harness_shutdown(void);

/* memstat: committed memory by kind (image, mapped, private) and the largest allocations,
 * each with its owner (the module for images, the file for mapped views) */
typedef struct { uintptr_t base; size_t commit, ws; DWORD type; } memblk;
static int memblk_cmp(const void *a, const void *b) {
    size_t x = ((const memblk *)a)->commit, y = ((const memblk *)b)->commit;
    return x < y ? 1 : x > y ? -1 : 0;
}
static void harness_memstat(int top) {
    typedef BOOL (WINAPI *pmi_fn)(HANDLE, void *, DWORD);
    struct { DWORD cb, faults; SIZE_T peak_ws, ws, qp1, qp2, qn1, qn2, page, peak_page, priv; } pmc = { sizeof pmc };
    pmi_fn pmi = (pmi_fn)(void *)GetProcAddress(GetModuleHandleA("kernel32.dll"), "K32GetProcessMemoryInfo");
    if (pmi && pmi(GetCurrentProcess(), &pmc, sizeof pmc))
        rt_log("memstat: working set %.1f MB (peak %.1f), private %.1f MB, commit peak %.1f MB\n",
               pmc.ws / 1048576.0, pmc.peak_ws / 1048576.0, pmc.priv / 1048576.0, pmc.peak_page / 1048576.0);
    /* the heaps: committed regions and the bytes in use; each region and large block tagged
     * with the allocation it lies in, to name the blocks below */
    HANDLE heaps[64]; DWORD nh = GetProcessHeaps(64, heaps);
    if (nh > 64) nh = 64;
    struct { size_t commit, busy, nbusy; } hs[64] = {{0}};
    static struct { uintptr_t base; DWORD heap; int large; } tag[2048]; int ntag = 0;
    for (DWORD h = 0; h < nh; h++) {
        PROCESS_HEAP_ENTRY he = {0};
        if (!HeapLock(heaps[h])) continue;
        while (HeapWalk(heaps[h], &he)) {
            int large = 0;
            if (he.wFlags & PROCESS_HEAP_REGION) hs[h].commit += he.Region.dwCommittedSize;
            else if (he.wFlags & PROCESS_HEAP_ENTRY_BUSY) {
                hs[h].busy += he.cbData; hs[h].nbusy++;
                if (he.cbData < (1u << 20)) continue;
                large = 1;
            }
            else continue;
            MEMORY_BASIC_INFORMATION q;
            if (ntag < 2048 && VirtualQuery(he.lpData, &q, sizeof q))
                { tag[ntag].base = (uintptr_t)q.AllocationBase; tag[ntag].heap = h; tag[ntag++].large = large; }
        }
        HeapUnlock(heaps[h]);
    }
    static memblk blk[8192]; int n = 0;
    size_t by[3] = {0}, reserved = 0;
    MEMORY_BASIC_INFORMATION mb;
    for (uintptr_t a = 0x10000; a < 0xfffe0000 && VirtualQuery((void *)a, &mb, sizeof mb); a = (uintptr_t)mb.BaseAddress + mb.RegionSize) {
        if (mb.State == MEM_RESERVE) reserved += mb.RegionSize;
        if (mb.State != MEM_COMMIT) continue;
        int k = mb.Type == MEM_IMAGE ? 0 : mb.Type == MEM_MAPPED ? 1 : 2;
        by[k] += mb.RegionSize;
        uintptr_t base = (uintptr_t)mb.AllocationBase;
        if (n && blk[n - 1].base == base) blk[n - 1].commit += mb.RegionSize;
        else if (n < 8192) blk[n++] = (memblk){ base, mb.RegionSize, 0, mb.Type };
        if ((uintptr_t)mb.BaseAddress + mb.RegionSize < a) break;   /* wrapped */
    }
    rt_log("memstat: committed image %.1f MB, mapped %.1f MB, private %.1f MB; reserved only %.1f MB; %d allocations\n",
           by[0] / 1048576.0, by[1] / 1048576.0, by[2] / 1048576.0, reserved / 1048576.0, n);
    qsort(blk, n, sizeof *blk, memblk_cmp);
    for (int i = 0; i < n && i < top; i++) {
        char name[MAX_PATH] = "";
        if (blk[i].type == MEM_IMAGE) GetModuleFileNameA((HMODULE)blk[i].base, name, sizeof name);
        else if (blk[i].type == MEM_MAPPED) {
            typedef DWORD (WINAPI *mfn)(HANDLE, void *, char *, DWORD);
            mfn f = (mfn)(void *)GetProcAddress(GetModuleHandleA("kernel32.dll"), "K32GetMappedFileNameA");
            if (f) f(GetCurrentProcess(), (void *)blk[i].base, name, sizeof name);
        }
        else for (int t = 0; t < ntag; t++)
            if (tag[t].base == blk[i].base) {
                snprintf(name, sizeof name, "heap %08x%s%s", (uint32_t)(uintptr_t)heaps[tag[t].heap],
                         heaps[tag[t].heap] == GetProcessHeap() ? " (process)" : "", tag[t].large ? ", one large block" : "");
                break;
            }
        const char *s = strrchr(name, '\\');
        rt_log("memstat: %08x %8.2f MB %s %s\n", (uint32_t)blk[i].base, blk[i].commit / 1048576.0,
               blk[i].type == MEM_IMAGE ? "image " : blk[i].type == MEM_MAPPED ? "mapped" : "private", s ? s + 1 : name);
    }
    for (int k = 0; k < 8; k++) {   /* the eight largest */
        int best = -1;
        for (DWORD h = 0; h < nh; h++) if (hs[h].commit && (best < 0 || hs[h].commit > hs[best].commit)) best = (int)h;
        if (best < 0) break;
        rt_log("memstat: heap %08x%s: %.2f MB committed, %.2f MB in %u blocks in use\n", (uint32_t)(uintptr_t)heaps[best],
               heaps[best] == GetProcessHeap() ? " (process)" : "", hs[best].commit / 1048576.0, hs[best].busy / 1048576.0, (unsigned)hs[best].nbusy);
        hs[best].commit = 0;
    }
    void vkg_memstat(void); vkg_memstat();
}

/* TROPICO_SCRIPT_SCALE=1: script coordinates are 1024x768 client pixels, scaled to the
 * current game resolution (menus are laid out proportionally to the screen) */
void res_current_size(int *w, int *h);
static void scale_xy(int *x, int *y) {
    /* TROPICO_SCRIPT_SCALE=1: coordinates are 1024x768, scaled to the current mode.
     * =2: the same, except that 640x480 screens (the start menus) take them unscaled, as the
     * original game does with tools/run_original.py (scripts written for it reach the same
     * screens; with 1 the start clicks land elsewhere and end in the tutorial). */
    static int on = -1;
    if (on < 0) { const char *e = getenv("TROPICO_SCRIPT_SCALE"); on = e && (*e == '1' || *e == '2') ? *e - '0' : 0; }
    int w, h;
    if (!on) return;
    res_current_size(&w, &h);
    if (on == 2 && w == 640 && h == 480) return;
    if (w > 0 && h > 0) { *x = *x * w / 1024; *y = *y * h / 768; }
}

/* run every event whose time has come; called with the guest lock dropped */
static void pump_events(void) {
    if (every_n && now() >= every_next) {
        char nm[96]; snprintf(nm, sizeof nm, "%s_%06u", every_name, now());
        every_next = now() + every_n;
        save_shot(nm);
    }
    while (cur < nev && evs[cur].t <= now()) {
        hev *e = &evs[cur++];
        static int held;   /* left button held by "down" until "up" (drags) */
        if (!strcmp(e->cmd, "move")) { cur_x = e->a; cur_y = e->b; scale_xy(&cur_x, &cur_y); push_msg(WM_MOUSEMOVE, held ? MK_LBUTTON : 0, MAKELPARAM(cur_x, cur_y)); }
        else if (!strcmp(e->cmd, "down") || !strcmp(e->cmd, "up")) {
            held = e->cmd[0] == 'd';
            cur_x = e->a; cur_y = e->b; scale_xy(&cur_x, &cur_y);
            push_msg(WM_MOUSEMOVE, held ? MK_LBUTTON : 0, MAKELPARAM(cur_x, cur_y));
            push_msg(held ? WM_LBUTTONDOWN : WM_LBUTTONUP, held ? MK_LBUTTON : 0, MAKELPARAM(cur_x, cur_y));
        }
        else if (!strcmp(e->cmd, "dclick")) {   /* double click: down, up, double-click message, up */
            cur_x = e->a; cur_y = e->b; scale_xy(&cur_x, &cur_y);
            push_msg(WM_MOUSEMOVE, 0, MAKELPARAM(cur_x, cur_y));
            push_msg(WM_LBUTTONDOWN, MK_LBUTTON, MAKELPARAM(cur_x, cur_y));
            push_msg(WM_LBUTTONUP, 0, MAKELPARAM(cur_x, cur_y));
            push_msg(WM_LBUTTONDBLCLK, MK_LBUTTON, MAKELPARAM(cur_x, cur_y));
            push_msg(WM_LBUTTONUP, 0, MAKELPARAM(cur_x, cur_y));
        }
        else if (!strcmp(e->cmd, "click") || !strcmp(e->cmd, "rclick")) {
            int r = e->cmd[0] == 'r';
            cur_x = e->a; cur_y = e->b; scale_xy(&cur_x, &cur_y);
            push_msg(WM_MOUSEMOVE, 0, MAKELPARAM(cur_x, cur_y));
            push_msg(r ? WM_RBUTTONDOWN : WM_LBUTTONDOWN, r ? MK_RBUTTON : MK_LBUTTON, MAKELPARAM(cur_x, cur_y));
            push_msg(r ? WM_RBUTTONUP : WM_LBUTTONUP, 0, MAKELPARAM(cur_x, cur_y));
        } else if (!strcmp(e->cmd, "key")) {
            UINT sc = MapVirtualKeyA(e->a, 0);
            push_msg(WM_KEYDOWN, e->a, 1 | (sc << 16));
            push_msg(WM_KEYUP, e->a, 1 | (sc << 16) | (3u << 30));
        } else if (!strcmp(e->cmd, "shot")) save_shot(e->s);
        else if (!strcmp(e->cmd, "hash")) rt_log("harness: hash %s = %016llx at vtime %u\n", e->s, hash_data(), vtime - 100000);
        else if (!strcmp(e->cmd, "prof_reset")) rt_prof_reset();
        else if (!strcmp(e->cmd, "prof_dump")) rt_prof_dump_to(rt_out_path(e->s));
        else if (!strcmp(e->cmd, "every")) {
            every_n = e->a; every_next = now() + e->a;
            if (sscanf(e->s, "%*i %63s", every_name) != 1) snprintf(every_name, sizeof every_name, "every");
        }
        else if (!strcmp(e->cmd, "memfind")) {   /* memfind V: .data dwords equal to V (debugging) */
            uint32_t v = (uint32_t)e->a; int n = 0;
            for (uint32_t a = 0x582000; a < 0x582000 + 0x9cdc0 && n < 64; a += 4)
                if (*(uint32_t *)(uintptr_t)a == v) { rt_log("harness: memfind %u at %08x\n", v, a); n++; }
        }
        else if (!strcmp(e->cmd, "setmoney")) {  /* setmoney V: set the treasury (the double at player +0x122) for testing */
            uint32_t pl = *(uint32_t *)(uintptr_t)0x5f21b4;
            if (pl) { double v = e->a; memcpy((void *)(uintptr_t)(pl + 0x122), &v, 8); rt_log("harness: treasury set to %d\n", e->a); }
        }
        else if (!strcmp(e->cmd, "piletest")) {  /* piletest G N: N times put 1.5 of good G into the input store of the first factory (or other building that keeps goods) and take it out again (0x416d20; the goods piles fix) */
            void f_416d20(rt_cpu *cpu); void f_4f3bd0(rt_cpu *cpu);
            uint32_t b = 0, g = (uint32_t)e->a; int n = e->b > 0 ? e->b : 1;
            hle_lock();   /* events run with the guest lock dropped; game code needs it (its HLE calls leave and retake it) */
            /* the buildings: list [[0x5f21b0]+0xa4], positions 1..[+0x1c], element i by 0x4f3bd0;
             * the type at +0x39; types with flag +0x81 & 1 take goods elsewhere (0x416e60) */
            uint32_t mgr = M32(0x5f21b0), list = mgr ? M32(mgr + 0xa4) : 0;
            for (uint32_t i = 1, cnt = list ? M32(list + 0x1c) : 0; i <= cnt && i < 4096; i++) {
                rt_cpu save = g_cpu;
                g_cpu.ESP -= 0x40;
                g_cpu.ESP -= 4; W32(g_cpu.ESP, i);
                g_cpu.ESP -= 4; W32(g_cpu.ESP, 0);
                g_cpu.ECX = list;
                f_4f3bd0(&g_cpu);
                uint32_t p = g_cpu.EAX;
                g_cpu = save;
                if (!p) continue;
                uint16_t t = *(uint16_t *)(uintptr_t)(p + 0x39);
                uint32_t rec = M32(M32(mgr + 0x108) + 4u * t);
                if (!rec || (*(uint8_t *)(uintptr_t)(rec + 0x81) & 1)) continue;
                int factory = t == 6 || t == 7 || t == 9 || t == 0xa || t == 0xd || t == 0xe || t == 0x7e;
                if (!b || factory) b = p;
                if (factory) break;
            }
            if (!b) rt_log("harness: piletest: no suitable building\n");
            for (int i = 0; b && i < n; i++)
                for (int k = 0; k < 2; k++) {
                    int32_t amt = k ? -150 : 150;
                    rt_cpu save = g_cpu;
                    g_cpu.ESP -= 0x40;
                    g_cpu.ESP -= 4; W32(g_cpu.ESP, (uint32_t)amt);
                    g_cpu.ESP -= 4; W32(g_cpu.ESP, g);
                    g_cpu.ESP -= 4; W32(g_cpu.ESP, 0);
                    g_cpu.ECX = b;
                    f_416d20(&g_cpu);
                    uint32_t r = g_cpu.EAX;
                    g_cpu = save;
                    float now = *(const float *)(uintptr_t)(b + (g < 0x1b ? 0xc6 : 0x151) + 4 * g);
                    rt_log("harness: piletest building %08x type %u good %u %+d -> store %.2f, piles %s %u\n", b,
                           (unsigned)*(uint16_t *)(uintptr_t)(b + 0x39), g, amt, now, k ? "removed" : "added", r / 100);
                }
            hle_unlock();
        }
        else if (!strcmp(e->cmd, "pad") || !strcmp(e->cmd, "padtap") || !strcmp(e->cmd, "padstick") || !strcmp(e->cmd, "padcursor")) {
            /* the scripted controller (pad.c): pad A+B, pad -, padtap A, padstick lx ly rx ry */
            void pad_harness(const char *cmd, const char *args);
            pad_harness(e->cmd, e->s);
        }
        else if (!strcmp(e->cmd, "camera")) {   /* camera: the island view's top left, game pixels (pad.c) */
            int x, y; int pad_camera(int *, int *);
            if (pad_camera(&x, &y)) rt_log("harness: camera %d,%d at vtime %u frame %u\n", x, y, now(), g_frames);
        }
        else if (!strcmp(e->cmd, "uidump")) {   /* uidump: every window and control of the engine's UI (pad.c) */
            void pad_ui_dump(void); pad_ui_dump();
        }
        else if (!strcmp(e->cmd, "heapfind")) {  /* heapfind V: dwords, floats and doubles equal to V in all writable guest memory (debugging) */
            int32_t v = (int32_t)e->a; float fv = (float)v; double dv = (double)v; int n = 0;
            MEMORY_BASIC_INFORMATION mb;
            for (uintptr_t a = 0x10000; a < 0x7fff0000 && n < 200 && VirtualQuery((void *)a, &mb, sizeof mb); a = (uintptr_t)mb.BaseAddress + mb.RegionSize) {
                if (mb.State != MEM_COMMIT || !(mb.Protect & (PAGE_READWRITE | PAGE_WRITECOPY | PAGE_EXECUTE_READWRITE)) || (mb.Protect & PAGE_GUARD)) continue;
                const uint8_t *p = mb.BaseAddress, *end = p + mb.RegionSize;
                for (; p + 8 <= end && n < 200; p += 4) {
                    if (*(const int32_t *)p == v) { rt_log("harness: heapfind %d int at %08x\n", v, (uint32_t)(uintptr_t)p); n++; }
                    else if (*(const float *)p >= fv && *(const float *)p < fv + 1) { rt_log("harness: heapfind %d float %.4f at %08x\n", v, *(const float *)p, (uint32_t)(uintptr_t)p); n++; }
                    else if (*(const double *)p >= dv && *(const double *)p < dv + 1) { rt_log("harness: heapfind %d double %.4f at %08x\n", v, *(const double *)p, (uint32_t)(uintptr_t)p); n++; }
                }
            }
        }
        else if (!strcmp(e->cmd, "watchdouble")) {   /* watchdouble V: data breakpoint on the first double equal to V; each write is logged with the host code address (debugging) */
            harness_watch_double((int32_t)e->a);
        }
        else if (!strcmp(e->cmd, "memdiff")) {   /* memdiff: the image's data dwords that changed since the last memdiff (debugging) */
            static uint32_t *snap; const uint32_t lo = 0x57c000, hi = 0x640000;
            int n = 0;
            if (snap)
                for (uint32_t a = lo; a < hi && n < 400; a += 4) {
                    uint32_t v = *(const uint32_t *)(uintptr_t)a, o = snap[(a - lo) / 4];
                    if (v != o) { float fo, fv; memcpy(&fo, &o, 4); memcpy(&fv, &v, 4);
                        rt_log("harness: memdiff %08x %08x -> %08x (%d -> %d, %g -> %g)\n", a, o, v, (int32_t)o, (int32_t)v, fo, fv); n++; }
                }
            else snap = malloc(hi - lo);
            memcpy(snap, (const void *)(uintptr_t)lo, hi - lo);
            rt_log("harness: memdiff snapshot (%d changed)\n", n);
        }
        else if (!strcmp(e->cmd, "memstat")) {   /* memstat [N]: the process's memory by kind and its N largest blocks (measuring) */
            harness_memstat(e->a > 0 ? e->a : 30);
        }
        else if (!strcmp(e->cmd, "memdump")) {   /* memdump A: 16 dwords from guest address A (debugging) */
            const int32_t *p = (const int32_t *)(uintptr_t)(uint32_t)e->a;
            rt_log("harness: memdump %08x: %d %d %d %d  %d %d %d %d  %d %d %d %d  %d %d %d %d\n", (uint32_t)e->a,
                   p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7], p[8], p[9], p[10], p[11], p[12], p[13], p[14], p[15]);
        }
        else if (!strcmp(e->cmd, "dumpwin")) {   /* dumpwin A: the window object at guest address A (or the one A points to) and its controls, as bytes */
            uint32_t w = (uint32_t)e->a;
            if (w < 0x1000000 && w >= 0x582000) w = *(uint32_t *)(uintptr_t)w;
            if (!w) { rt_log("harness: dumpwin: no window\n"); }
            else {
                uint32_t o_prev = 0;
                for (int pass = 0, n = 0; pass < 200; pass++) {
                    uint32_t o = pass ? *(uint32_t *)(uintptr_t)(o_prev + 0x62) : *(uint32_t *)(uintptr_t)(w + 0x61);
                    if (!o) break;
                    char buf[1024]; int k = snprintf(buf, sizeof buf, "harness: ctl %d @%08x:", n++, o);
                    for (int b = 0; b < 0x70 && k < (int)sizeof buf - 4; b++) k += snprintf(buf + k, sizeof buf - k, "%s%02x", (b & 15) ? "" : " ", *(uint8_t *)(uintptr_t)(o + b));
                    rt_log("%s\n", buf);
                    o_prev = o;
                }
                const uint8_t *p = (const uint8_t *)(uintptr_t)w; char buf[512]; int k = snprintf(buf, sizeof buf, "harness: win @%08x:", w);
                for (int b = 0; b < 0x69; b++) k += snprintf(buf + k, sizeof buf - k, "%s%02x", (b & 15) ? "" : " ", p[b]);
                rt_log("%s\n", buf);
            }
        }
        else if (!strcmp(e->cmd, "uistep")) { void ui_step(int); ui_step(e->a); }   /* as Ctrl+Plus / Ctrl+Minus */
        else if (!strcmp(e->cmd, "log")) rt_log("harness: %s (vtime %u frame %u)\n", e->s, vtime - 100000, g_frames);
        else if (!strcmp(e->cmd, "quit")) { rt_log("harness: quit at vtime %u\n", vtime - 100000); harness_shutdown(); ExitProcess(0); }
        else rt_log("harness: unknown command %s\n", e->cmd);
    }
}

static int is_input(UINT m) {
    return (m >= WM_KEYFIRST && m <= WM_KEYLAST) || (m >= WM_MOUSEFIRST && m <= WM_MOUSELAST);
}

static DWORD main_tid;   /* see harness_set_main_thread */
int harness_peek_message(void *msgp, uint32_t hwnd, uint32_t fmin, uint32_t fmax, uint32_t remove, int *handled) {
    if (!scripted) { *handled = 0; return 0; }
    *handled = 1;
    MSG *msg = msgp;
    EnterCriticalSection(&hcs);
    pump_events();
    if (qh != qt) {
        *msg = q[qh & 63];
        if (remove & PM_REMOVE) qh++;
        LeaveCriticalSection(&hcs);
        if (msg->message == WM_KEYDOWN) keys[msg->wParam & 255] = 0x80;
        if (msg->message == WM_KEYUP) keys[msg->wParam & 255] = 0;
        return 1;
    }
    LeaveCriticalSection(&hcs);
    /* real queue, minus real user input */
    for (;;) {
        BOOL r = PeekMessageA(msg, (HWND)(uintptr_t)hwnd, fmin, fmax, remove);
        if (!r) {
            /* some loops only poll messages (the held-button loop of the minimap waits for
             * WM_LBUTTONUP without reading the clock): let empty polls count as spins of the
             * virtual clock too, or a scripted "up" never comes due */
            if (g_vsync && GetCurrentThreadId() == main_tid) vsync_tick_count(1);
            return 0;
        }
        if (!is_input(msg->message)) return 1;
        if (!(remove & PM_REMOVE)) PeekMessageA(msg, (HWND)(uintptr_t)hwnd, msg->message, msg->message, PM_REMOVE);
    }
}

/* Only the main guest thread advances virtual time; guest callbacks on other threads
 * (Miles timers) see it but must not move it, or event timing depends on thread races. */
/* Stall watchdog: when the main thread has drawn no frame for 5 seconds, log where it is
 * (the host code it runs, return addresses on its host stack -> lifted functions via the
 * linker map, and return addresses on the guest stack -> game code), once per stall. It
 * is how a freeze in live play (Alt+Tab, a screenshot tool) shows what it waits on.
 * Quiet while the window is minimised or the game is paused in a modal Windows call. */
static rt_cpu **main_cpu_slot;
static volatile int stalled;          /* a stall was reported and frames have not moved since */
int harness_stalled(void) { return stalled; }
static HANDLE main_thread;
static DWORD WINAPI stall_watch(void *unused) {
    (void)unused;
    HMODULE me = NULL;
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCSTR)(void *)stall_watch, &me);
    const IMAGE_NT_HEADERS *nt = (const IMAGE_NT_HEADERS *)((const uint8_t *)me + ((const IMAGE_DOS_HEADER *)me)->e_lfanew);
    uintptr_t lo = (uintptr_t)me, hi = lo + nt->OptionalHeader.SizeOfImage;
    uint32_t last = g_frames; int quiet = 0, reported = 0, reports = 0;
    for (;;) {
        Sleep(1000);
        uint32_t f = g_frames;
        if (f != last) {
            stalled = 0;
            if (reported) rt_log("stall: frames move again (%u) after %d s\n", f, quiet);
            last = f; quiet = 0; reported = 0; continue;
        }
        if (++quiet < 5 || reported || reports >= 20 || (g_hwnd && IsIconic(g_hwnd))) continue;
        reported = 1; reports++;
        CONTEXT c; memset(&c, 0, sizeof c); c.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
        if (SuspendThread(main_thread) == (DWORD)-1) continue;
        int got = GetThreadContext(main_thread, &c);
        char line[2048]; int n = 0;
        HWND fg = GetForegroundWindow();
        n += snprintf(line + n, sizeof line - n, "stall: no frame for %d s (frame %u, window %s, %s)\n", quiet, f,
                      fg == g_hwnd ? "in front" : "behind", g_hwnd && IsIconic(g_hwnd) ? "minimised" : "shown");
        if (got) {
            n += snprintf(line + n, sizeof line - n, "stall: host code refs %08lx", (unsigned long)c.Eip);
            const uint32_t *sp = (const uint32_t *)(uintptr_t)c.Esp;
            MEMORY_BASIC_INFORMATION mb;
            if (VirtualQuery(sp, &mb, sizeof mb)) {
                const uint32_t *end = (const uint32_t *)((const uint8_t *)mb.BaseAddress + mb.RegionSize);
                for (int i = 0, k = 0; sp + i < end && i < 16384 && k < 40; i++)
                    if (sp[i] >= lo && sp[i] < hi) { n += snprintf(line + n, sizeof line - n, " %08x", sp[i]); k++; }
            }
            n += snprintf(line + n, sizeof line - n, "\n");
        }
        rt_cpu *cpu = main_cpu_slot ? *main_cpu_slot : NULL;
        if (cpu) {
            n += snprintf(line + n, sizeof line - n, "stall: guest stack");
            MEMORY_BASIC_INFORMATION mb;
            uint32_t gsp = cpu->ESP;
            if (VirtualQuery((void *)(uintptr_t)gsp, &mb, sizeof mb) && mb.State == MEM_COMMIT)
                for (int i = 0, k = 0; i < 4096 && k < 40; i++) {
                    uint32_t a = gsp + 4 * i;
                    if (a + 4 > (uint32_t)(uintptr_t)mb.BaseAddress + mb.RegionSize) break;
                    uint32_t v = M32(a);
                    if (v >= 0x401000 && v < 0x580000) { n += snprintf(line + n, sizeof line - n, " %08x", v); k++; }
                }
            n += snprintf(line + n, sizeof line - n, "\n");
        }
        ResumeThread(main_thread);      /* (logging only after: the main thread may hold the log's lock) */
        rt_log("%s", line);
        stalled = 1;
    }
    return 0;
}

void harness_set_main_thread(void) {
    main_tid = GetCurrentThreadId(); fs_main = 1; fs_init();
    main_cpu_slot = &t_cpu;
    DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &main_thread, THREAD_ALL_ACCESS, FALSE, 0);
    const char *e = getenv("TROPICO_STALL_WATCH");
    if (!e || *e != '0') CloseHandle(CreateThread(NULL, 0, stall_watch, NULL, 0, NULL));
}
/* GetTickCount / Sleep for guest code. With the VSync clock (default) both go to vsync.c,
 * in live play too; TROPICO_VSYNC=0 restores the old behaviour (real time, or in scripted
 * runs a virtual clock advancing `tick` ms per call). */
uint32_t harness_tick_count(void) {
    int main = GetCurrentThreadId() == main_tid;
    if (main) g_ticks++;
    if (g_vsync) return vsync_tick_count(main && scripted);
    if (!scripted) return GetTickCount();
    if (!main) return vtime_old;
    return vtime_old += tick;
}
void harness_sleep(uint32_t ms) {
    if (!scripted || GetCurrentThreadId() != main_tid) { Sleep(ms); return; }
    if (g_vsync) vsync_sleep(ms); else vtime_old += ms;
    if (ms) Sleep(0);
}
int harness_cursor_pos(int32_t *x, int32_t *y) {
    if (!scripted) return 0;
    POINT p = {cur_x, cur_y};
    if (g_hwnd) ClientToScreen(g_hwnd, &p);
    *x = p.x; *y = p.y;
    return 1;
}
int harness_keyboard_state(uint8_t *k) {
    if (!scripted) return 0;
    memcpy(k, keys, 256);
    return 1;
}
void harness_frame(void) {
    if (GetCurrentThreadId() != main_tid && main_tid) return;
    g_frames++;
    if (!scripted || realtime) {   /* live play: log the achieved frame rate and how even it is */
        static LARGE_INTEGER t0, prev, f; static double lo = 1e9, hi, dts[128]; static int ndt;
        LARGE_INTEGER t; QueryPerformanceCounter(&t);
        if (!f.QuadPart) QueryPerformanceFrequency(&f);
        if (prev.QuadPart && ndt < 128) {
            double dt = 1000.0 * (t.QuadPart - prev.QuadPart) / f.QuadPart;
            dts[ndt++] = dt; if (dt < lo) lo = dt; if (dt > hi) hi = dt;
        }
        prev = t;
        if (!(g_frames % 128)) {
            if (t0.QuadPart && ndt) {
                double avg = 1000.0 * (t.QuadPart - t0.QuadPart) / f.QuadPart / 128; int off = 0;
                for (int i = 0; i < ndt; i++) if (dts[i] > avg * 1.25 || dts[i] < avg * 0.75) off++;
                rt_log("frames: %u, %.2f fps over the last 128, frame time %.1f..%.1f ms, %d off by >25%%\n",
                       g_frames, 1000.0 / avg, lo, hi, off);
            }
            t0 = t; lo = 1e9; hi = 0; ndt = 0;
        }
    }
}
/* once per main-loop pass (pacer): count a frame when no EndPaint did. In hardware 3D the
 * game presents through DirectDraw (Flip/Blt) and never paints with GDI. */
void harness_pass(void) {
    static uint32_t seen;
    if (GetCurrentThreadId() != main_tid && main_tid) return;
    if (g_frames == seen) harness_frame();
    seen = g_frames;
}
void harness_shutdown(void) {
    rt_log("harness: shutdown at vtime %u frame %u (%llu tick calls)\n", vtime - 100000, g_frames, g_ticks);
    verify_report();
    { extern void raster_kstat_dump(void); void rle_ab_dump(void); rle_ab_dump(); raster_kstat_dump(); }
    rt_prof_dump();
    { extern void rt_icount_dump(void); rt_icount_dump(); }
    FILE *f = fopen(rt_out_path("hle_calls.csv"), "w");
    if (f) { extern void hle_dump_counts(FILE *); hle_dump_counts(f); fclose(f); }
}
int harness_scripted(void) { return scripted; }
/* milliseconds for timing controller repeats: the script's clock in scripted runs (reading it
 * does not advance it, unlike harness_tick_count), else the system's */
uint32_t harness_now_ms(void) { return scripted ? now() : GetTickCount(); }
int harness_virtual_clock(void) { return scripted && !realtime && g_vsync; }
