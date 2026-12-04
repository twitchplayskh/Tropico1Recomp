/* VSync clock: the single time source for the recompiled game.
 *
 * Tropico's engine time is GetTickCount (via the clock at 0x4ea210), and its frame pacer
 * (0x516210) steps the simulation at most every 8 ms and fills the gaps with redraw-only
 * frames. Here time instead advances in whole display refreshes: the clock reads
 * vblank_count * period, and the replacement pacer waits for the next vblank and then runs
 * exactly one simulation step and redraw, with dt taken from the clock (see overrides.c).
 *
 * Rate: 64 Hz by default. The game was built for 64 fps: Windows' GetTickCount advances in
 * 15.625 ms (1/64 s) steps, so the original engine already saw a 64 Hz clock.
 * TROPICO_VSYNC_HZ=N picks another rate; TROPICO_VSYNC_HZ=display locks to the monitor.
 * Live play: ticks are counted from QueryPerformanceCounter. At the display rate they are
 * phase-aligned to the DWM compositor's vblank and waits block in DwmFlush; at a fixed rate
 * (64 Hz) waits use a high-resolution waitable timer.
 * Scripted runs (TROPICO_SCRIPT): ticks are virtual. One passes per frame-pacer step, per
 * Sleep(period), or when the main thread polls the clock VS_SPIN_LIMIT times without a
 * frame (a busy-wait such as the engine's delay() at 0x4ea320), so runs are deterministic
 * and never wait on the real display.
 * TROPICO_VSYNC=0 turns all of this off (original pacer, real GetTickCount). */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <dwmapi.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "vsync.h"

#define VS_SPIN_LIMIT 4096

int g_vsync = 1;
static int virt;
static uint32_t hz_num = 64, hz_den = 1;     /* tick rate = num/den Hz */
static int use_display;
static HANDLE wtimer;
static volatile uint64_t vcount;              /* virtual vblank counter */
static uint32_t spin;
static LONGLONG qpc_phase, qpc_period;        /* live: QPC ticks per refresh */
static uint32_t tick_base;

void vsync_init(int scripted) {
    const char *e = getenv("TROPICO_VSYNC");
    if (e && *e == '0') { g_vsync = 0; rt_log("vsync: off (original frame pacer)\n"); return; }
    virt = scripted;
    const char *h = getenv("TROPICO_VSYNC_HZ");
    if (h && atoi(h) > 0) { hz_num = atoi(h); hz_den = 1; }
    use_display = h && !strcmp(h, "display") && !virt;
    if (!virt) {
        LARGE_INTEGER f, now; QueryPerformanceFrequency(&f); QueryPerformanceCounter(&now);
        DWM_TIMING_INFO ti = { .cbSize = sizeof ti };
        if (use_display) {
            if (DwmGetCompositionTimingInfo(NULL, &ti) == S_OK && ti.rateRefresh.uiNumerator && ti.rateRefresh.uiDenominator) {
                hz_num = ti.rateRefresh.uiNumerator; hz_den = ti.rateRefresh.uiDenominator;
            } else {
                DEVMODEA dm = { .dmSize = sizeof dm };
                if (EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &dm) && dm.dmDisplayFrequency > 1) hz_num = dm.dmDisplayFrequency;
            }
        }
        qpc_period = f.QuadPart * hz_den / hz_num;
        /* count from the vblank DWM last reported, so clock ticks land on real vblanks */
        qpc_phase = use_display && ti.qpcVBlank ? (LONGLONG)ti.qpcVBlank : now.QuadPart;
        if (!use_display) wtimer = CreateWaitableTimerExW(NULL, NULL, 0x2 /* HIGH_RESOLUTION */, TIMER_ALL_ACCESS);
        tick_base = GetTickCount();
    } else tick_base = 100000;
    rt_log("vsync: %s clock at %.3f Hz\n", virt ? "virtual" : use_display ? "display" : "timer", (double)hz_num / hz_den);
}

uint64_t vsync_count(void) {
    if (virt) return vcount;
    LARGE_INTEGER now; QueryPerformanceCounter(&now);
    LONGLONG d = now.QuadPart - qpc_phase;
    return d > 0 ? (uint64_t)(d / qpc_period) : 0;
}

uint32_t vsync_ms(void) {
    return (uint32_t)(vsync_count() * 1000 * hz_den / hz_num);
}

/* What GetTickCount reports: a fixed base plus the vsync clock. Called by guest code. */
uint32_t vsync_tick_count(int main_thread) {
    if (virt && main_thread && ++spin >= VS_SPIN_LIMIT) { spin = 0; vcount++; }
    return tick_base + vsync_ms();
}

/* Block until the vblank counter is past n; return the new count. */
uint64_t vsync_wait_after(uint64_t n) {
    spin = 0;
    if (virt) { if (vcount <= n) vcount = n + 1; return vcount; }
    uint64_t c;
    while ((c = vsync_count()) <= n) {
        if (use_display) { if (DwmFlush() == S_OK) continue; }
        else if (wtimer) {
            /* sleep until the tick after n begins */
            LARGE_INTEGER f, now; QueryPerformanceFrequency(&f); QueryPerformanceCounter(&now);
            LONGLONG left = qpc_phase + (LONGLONG)(n + 1) * qpc_period - now.QuadPart;
            LARGE_INTEGER due = { .QuadPart = -(left * 10000000 / f.QuadPart) - 1 };
            if (SetWaitableTimer(wtimer, &due, 0, NULL, NULL, FALSE)) { WaitForSingleObject(wtimer, 100); continue; }
        }
        Sleep(1);
    }
    return c;
}

void vsync_sleep(uint32_t ms) {
    if (!virt) { Sleep(ms); return; }
    if (!ms) return;
    vcount += ((uint64_t)ms * hz_num + 1000ull * hz_den - 1) / (1000ull * hz_den);
    spin = 0;
}
