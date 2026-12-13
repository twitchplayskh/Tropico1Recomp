/* VSync clock: the single time source for the recompiled game.
 *
 * Tropico's engine time is GetTickCount (via the clock at 0x4ea210), and its frame pacer
 * (0x516210) steps the simulation at most every 8 ms and fills the gaps with redraw-only
 * frames. Here time instead advances in whole ticks: the clock reads ticks * period, and the
 * replacement pacer (overrides.c) waits for the next tick, then steps and redraws once, with
 * dt taken from the clock. Less than 8 ms after the last step it only redraws, as the
 * original did (refresh rates over 125 Hz, VSync off).
 *
 * Live play, with the VSync box ticked (Settings, Overview; the default): one tick per
 * refresh of the monitor the window is on. The wait is the display's own vblank
 * (D3DKMTWaitForVerticalBlankEvent; DwmFlush or a timer if that is not available), the
 * count is re-anchored on every vblank so it never drifts, and the Vulkan swapchain
 * presents in FIFO mode: each frame is shown for exactly one refresh, without tearing.
 * VSync off: a 1 ms clock (frames as fast as the game draws them) and immediate present.
 * The box is kept in <overlay>\data2\recomp_video.txt ("vsync 1"). Switching keeps the
 * clock continuous (ticks and milliseconds never go back).
 * TROPICO_VSYNC_HZ=N: a fixed N Hz timer instead (the old default was 64 Hz: Windows'
 * GetTickCount advances in 1/64 s steps, so the original engine saw a 64 Hz clock).
 * Scripted runs (TROPICO_SCRIPT): ticks are virtual, at 64 Hz. One passes per frame-pacer
 * step, per Sleep(period), or when the main thread polls the clock VS_SPIN_LIMIT times
 * without a frame (a busy-wait such as the engine's delay() at 0x4ea320), so runs are
 * deterministic and never wait on the real display.
 * TROPICO_VSYNC=0 turns all of this off (original pacer, real GetTickCount). */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#ifndef RT_PORT
#include <dwmapi.h>
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "vsync.h"

#define VS_SPIN_LIMIT 4096

int g_vsync = 1;
static int virt;
static int fixed_hz;                          /* TROPICO_VSYNC_HZ=N */
static int want_vsync = 1;                    /* the VSync box */
static int mode;                              /* live: 0 timer, 1 display vblank */
static uint32_t hz_num = 64, hz_den = 1;      /* tick rate = num/den Hz */
static HANDLE wtimer;
static volatile uint64_t vcount;              /* virtual tick counter */
static uint32_t spin;
static LONGLONG qpc_freq, qpc_period;         /* live: QPC ticks per tick */
static LONGLONG anchor_qpc;                   /* live: a tick began here ... */
static uint64_t anchor_count;                 /* ... and it was this one */
static uint64_t ms_base_count; static uint32_t ms_base;   /* ms = ms_base + ticks since ms_base_count */
static uint64_t last_count;                   /* never report fewer */
static uint32_t tick_base;
static SRWLOCK lock = SRWLOCK_INIT;

/* ------------------------------------------------------------------ the display's vblank */
#ifdef RT_PORT
/* port: the clock runs at the display's rate; the FIFO swapchain does the waiting */
#include "port/plat.h"
static uint32_t disp_num = 60, disp_den = 1;
static void *kmt_mon;
static void open_display(void) { int hz = plat_refresh_hz(); disp_num = hz > 1 ? (uint32_t)hz : 60; disp_den = 1; kmt_mon = (void *)1; }
#else
typedef struct { HDC hdc; UINT adapter; LUID luid; UINT src; } kmt_open_t;
typedef struct { UINT adapter; UINT device; UINT src; } kmt_wait_t;
static LONG (APIENTRY *kmt_open)(kmt_open_t *);
static LONG (APIENTRY *kmt_wait)(const kmt_wait_t *);
static kmt_wait_t kw; static int kmt_ok;
static HMONITOR kmt_mon;
static uint32_t disp_num = 60, disp_den = 1;  /* that monitor's refresh rate */
static HANDLE vb_evt;                         /* set by the vblank thread on every vblank */

static HWND game_window(void) { return FindWindowA("Tropico", NULL); }

/* the refresh rate and vblank of the monitor the game window is on */
static void open_display(void) {
    HMONITOR m = MonitorFromWindow(game_window(), MONITOR_DEFAULTTOPRIMARY);
    if (kmt_mon && m == kmt_mon) return;
    /* (an adapter opened before is left open: the vblank thread may be waiting on it) */
    kmt_ok = 0;
    kmt_mon = m;
    MONITORINFOEXA mi = { .cbSize = sizeof mi };
    if (!GetMonitorInfoA(m, (MONITORINFO *)&mi)) return;
    DEVMODEA dm = { .dmSize = sizeof dm };
    uint32_t hz = EnumDisplaySettingsA(mi.szDevice, ENUM_CURRENT_SETTINGS, &dm) && dm.dmDisplayFrequency > 1 ? dm.dmDisplayFrequency : 60;
    disp_num = hz; disp_den = 1;
    DWM_TIMING_INFO ti = { .cbSize = sizeof ti };
    /* DWM gives the exact rate (59.94 and the like) of the primary display */
    if (m == MonitorFromWindow(NULL, MONITOR_DEFAULTTOPRIMARY) && DwmGetCompositionTimingInfo(NULL, &ti) == S_OK &&
        ti.rateRefresh.uiNumerator && ti.rateRefresh.uiDenominator) {
        double r = (double)ti.rateRefresh.uiNumerator / ti.rateRefresh.uiDenominator;
        if (r > hz - 2 && r < hz + 2) { disp_num = ti.rateRefresh.uiNumerator; disp_den = ti.rateRefresh.uiDenominator; }
    }
    if (!kmt_open) {
        HMODULE g = GetModuleHandleA("gdi32.dll");
        kmt_open = (void *)GetProcAddress(g, "D3DKMTOpenAdapterFromHdc");
        kmt_wait = (void *)GetProcAddress(g, "D3DKMTWaitForVerticalBlankEvent");
    }
    HDC dc = kmt_open && kmt_wait ? CreateDCA(NULL, mi.szDevice, NULL, NULL) : NULL;
    if (dc) {
        kmt_open_t o = { .hdc = dc };
        if (kmt_open(&o) == 0) { kw.adapter = o.adapter; kw.device = 0; kw.src = o.src; kmt_ok = 1; }
        DeleteDC(dc);
    }
    rt_log("vsync: display %s at %.3f Hz, vblank wait %s\n", mi.szDevice, (double)disp_num / disp_den, kmt_ok ? "D3DKMT" : "DwmFlush");
}
#endif

/* ------------------------------------------------------------------ the clock */
static LONGLONG qpc_now(void) { LARGE_INTEGER n; QueryPerformanceCounter(&n); return n.QuadPart; }

static uint32_t ms_of(uint64_t c) {
    if (virt) return (uint32_t)(c * 1000 * hz_den / hz_num);
    return ms_base + (uint32_t)((c - ms_base_count) * 1000 * hz_den / hz_num);
}
static uint64_t count_at(LONGLONG now) {
    LONGLONG d = now - anchor_qpc;
    uint64_t c = anchor_count + (d > 0 ? (uint64_t)(d / qpc_period) : 0);
    if (c < last_count) c = last_count;
    return last_count = c;
}

/* (re)start the live clock in the current mode, carrying ticks and milliseconds on */
static void set_rate(void) {
    uint64_t c = qpc_period ? count_at(qpc_now()) : 0;
    uint32_t ms = qpc_period ? ms_of(c) : 0;
    mode = 0;
    if (fixed_hz) { hz_num = fixed_hz; hz_den = 1; }
    else if (want_vsync) { open_display(); hz_num = disp_num; hz_den = disp_den; mode = 1; }
    else { hz_num = 1000; hz_den = 1; }
    qpc_period = qpc_freq * hz_den / hz_num;
    anchor_qpc = qpc_now(); anchor_count = c + 1; last_count = c + 1;
    ms_base_count = c + 1; ms_base = ms;
#ifdef RT_PORT
    mode = 0;
#else
    if (!wtimer) wtimer = CreateWaitableTimerExW(NULL, NULL, 0x2 /* HIGH_RESOLUTION */, TIMER_ALL_ACCESS);
    if (mode && !vb_evt) {
        vb_evt = CreateEventW(NULL, FALSE, FALSE, NULL);
        DWORD WINAPI vblank_thread(void *);
        HANDLE t = CreateThread(NULL, 64 * 1024, vblank_thread, NULL, 0, NULL);
        if (t) { SetThreadPriority(t, THREAD_PRIORITY_HIGHEST); CloseHandle(t); }
    }
#endif
    rt_log("vsync: %s clock at %.3f Hz\n", mode ? "display" : fixed_hz ? "fixed" : "free (VSync off)", (double)hz_num / hz_den);
}

/* <overlay>\data2\recomp_video.txt: "vsync 1", "integer_scaling 0", "sharpening 0" */
static char cfg_path[MAX_PATH];
static int want_int_scale, want_sharpen;
static void load_cfg(void) {
    static int done;
    if (done++) return;
    snprintf(cfg_path, sizeof cfg_path, "%s\\data2\\recomp_video.txt", vfs_root());
    FILE *f = fopen(cfg_path, "r");
    if (!f) return;
    char k[32]; int v;
    while (fscanf(f, "%31s %d", k, &v) == 2) {
        if (!strcmp(k, "vsync")) want_vsync = v != 0;
        else if (!strcmp(k, "integer_scaling")) want_int_scale = v != 0;
        else if (!strcmp(k, "sharpening")) want_sharpen = v != 0;
    }
    fclose(f);
}
static void save_cfg(void) {
    FILE *f = cfg_path[0] ? fopen(cfg_path, "w") : NULL;
    if (f) { fprintf(f, "vsync %d\ninteger_scaling %d\nsharpening %d\n", want_vsync, want_int_scale, want_sharpen); fclose(f); }
}

/* the Integer Scaling and Sharpening boxes (used by vk_gpu.c's present) */
int video_int_scale(void) { load_cfg(); return want_int_scale; }
int video_sharpen(void) { load_cfg(); return want_sharpen; }
void video_set_int_scale(int on) {
    load_cfg();
    if ((on = on != 0) == want_int_scale) return;
    want_int_scale = on; save_cfg();
    rt_log("video: integer scaling %s\n", on ? "on" : "off");
}
void video_set_sharpen(int on) {
    load_cfg();
    if ((on = on != 0) == want_sharpen) return;
    want_sharpen = on; save_cfg();
    rt_log("video: sharpening %s\n", on ? "on" : "off");
}

void vsync_init(int scripted) {
    const char *e = getenv("TROPICO_VSYNC");
    if (e && *e == '0') { g_vsync = 0; rt_log("vsync: off (original frame pacer)\n"); return; }
    virt = scripted;
    load_cfg();
    const char *h = getenv("TROPICO_VSYNC_HZ");
    if (h && atoi(h) > 0) fixed_hz = atoi(h);
    if (h && !strcmp(h, "display")) want_vsync = 1;
    if (!virt) {
        LARGE_INTEGER f; QueryPerformanceFrequency(&f); qpc_freq = f.QuadPart;
        tick_base = GetTickCount();
        set_rate();
    } else {
        tick_base = 100000;
        if (fixed_hz) hz_num = fixed_hz;
        rt_log("vsync: virtual clock at %.3f Hz\n", (double)hz_num / hz_den);
    }
}

int vsync_enabled(void) { return want_vsync; }
/* the VSync box changed */
void vsync_set(int on) {
    on = on != 0;
    if (on == want_vsync) return;
    want_vsync = on;
    load_cfg(); save_cfg();
    rt_log("vsync: VSync %s\n", on ? "on" : "off");
    if (!virt && g_vsync) { AcquireSRWLockExclusive(&lock); set_rate(); ReleaseSRWLockExclusive(&lock); }
    void vk_present_mode_changed(void); vk_present_mode_changed();
}
/* the swapchain should wait for the vblank (FIFO) */
int vsync_present_fifo(void) {
    const char *e = getenv("TROPICO_VK_PRESENT");
    if (e && *e) return !strcmp(e, "fifo");
    return want_vsync && !fixed_hz;
}

uint64_t vsync_count(void) {
    if (virt) return vcount;
    AcquireSRWLockExclusive(&lock);
    uint64_t c = count_at(qpc_now());
    ReleaseSRWLockExclusive(&lock);
    return c;
}

uint32_t vsync_ms(void) {
    if (virt) return ms_of(vcount);
    AcquireSRWLockExclusive(&lock);
    uint32_t ms = ms_of(count_at(qpc_now()));
    ReleaseSRWLockExclusive(&lock);
    return ms;
}

/* What GetTickCount reports: a fixed base plus the vsync clock. Called by guest code. */
uint32_t vsync_tick_count(int main_thread) {
    if (virt && main_thread && ++spin >= VS_SPIN_LIMIT) { spin = 0; vcount++; }
    return tick_base + vsync_ms();
}

#ifndef RT_PORT
/* a vblank just passed (vblank thread): anchor the count to it */
static void anchor_vblank(LONGLONG now) {
    uint64_t prev = count_at(now);
    /* the tick in progress if the estimate is near its end, else the one the estimate is in */
    LONGLONG into = (now - anchor_qpc) % qpc_period;
    uint64_t cur = into > qpc_period / 2 ? prev + 1 : prev;
    anchor_qpc = now; anchor_count = cur;
    if (cur > last_count) last_count = cur;
}
/* Waits for the display's vblanks, so a wait that never returns (a monitor that is off) only
 * leaves the clock on its estimate. */
DWORD WINAPI vblank_thread(void *arg) {
    (void)arg;
    int fails = 0;
    for (;;) {
        AcquireSRWLockExclusive(&lock);
        kmt_wait_t w = kw; int k = kmt_ok, on = mode; LONGLONG period = qpc_period;
        ReleaseSRWLockExclusive(&lock);
        if (!on || fails > 100) { Sleep(50); if (fails > 100 && !(++fails % 200)) fails = 0; continue; }
        LONGLONG t0 = qpc_now();
        int ok = k ? kmt_wait(&w) == 0 : DwmFlush() == S_OK;
        LONGLONG now = qpc_now();
        /* DwmFlush returns at once when nothing is composed: no vblank there */
        if (!ok || (!k && now - t0 < period / 4)) { fails++; Sleep(2); continue; }
        fails = 0;
        AcquireSRWLockExclusive(&lock);
        if (mode) anchor_vblank(now);
        ReleaseSRWLockExclusive(&lock);
        SetEvent(vb_evt);
    }
}

#endif

/* Block until the tick counter is past n; return the new count. */
uint64_t vsync_wait_after(uint64_t n) {
    spin = 0;
    if (virt) { if (vcount <= n) vcount = n + 1; return vcount; }
#ifndef RT_PORT
    static int checked;
    if (mode && !(checked++ & 255)) {   /* the window moved to another monitor */
        AcquireSRWLockExclusive(&lock);
        if (MonitorFromWindow(game_window(), MONITOR_DEFAULTTOPRIMARY) != kmt_mon) { kmt_mon = 0; set_rate(); }
        ReleaseSRWLockExclusive(&lock);
    }
#endif
    uint64_t c;
    while ((c = vsync_count()) <= n) {
        AcquireSRWLockExclusive(&lock);
        LONGLONG left = anchor_qpc + (LONGLONG)(n + 1 - anchor_count) * qpc_period - qpc_now();
        int on = mode;
        ReleaseSRWLockExclusive(&lock);
#ifndef RT_PORT
        if (on && vb_evt) {
            /* the vblank, or the estimate of it plus 2 ms if no vblank comes */
            WaitForSingleObject(vb_evt, left > 0 ? (DWORD)(left * 1000 / qpc_freq) + 2 : 1);
            continue;
        }
        if (wtimer && left > qpc_freq / 2000) {
            /* sleep until the tick after n begins */
            LARGE_INTEGER due = { .QuadPart = -(left * 10000000 / qpc_freq) };
            if (SetWaitableTimer(wtimer, &due, 0, NULL, NULL, FALSE)) { WaitForSingleObject(wtimer, 100); continue; }
        }
#else
        (void)on;
#endif
        if (left > qpc_freq / 500) Sleep(1); else YieldProcessor();
    }
    return c;
}

void vsync_sleep(uint32_t ms) {
    if (!virt) { Sleep(ms); return; }
    if (!ms) return;
    vcount += ((uint64_t)ms * hz_num + 1000ull * hz_den - 1) / (1000ull * hz_den);
    spin = 0;
}
