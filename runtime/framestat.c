/* Slow-frame breakdown (TROPICO_FRAMESTAT=1).
 *
 * On the main guest thread, accumulates per main-loop pass: time inside each DLL import
 * (HLE handler), time inside native calls (COM methods such as DirectDraw, keyed by target
 * address), and time spent waiting for the guest lock (held by audio callback threads while
 * they run guest code). The pacer (0x516210 override) calls fs_frame_begin after its vblank
 * wait and fs_frame_end on its next entry; passes longer than FS_SLOW_MS are logged with
 * the biggest contributors. The remainder is time in lifted guest code. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "framestat.h"
#include "hle.h"

#define FS_SLOW_MS 20.0
int g_fs;
__thread int fs_main;
static LARGE_INTEGER fs_freq, fs_t0;
static uint64_t fs_frame;
static int64_t hle_t[512]; static uint32_t hle_n[512];
static int64_t lock_t, native_t;
static uint32_t lock_n, native_n;
#define NT 16
static uint32_t nat_addr[NT]; static int64_t nat_t[NT]; static uint32_t nat_n[NT];

void fs_init(void) {
    const char *e = getenv("TROPICO_FRAMESTAT");
    g_fs = e && *e == '1';
    QueryPerformanceFrequency(&fs_freq);
    if (g_fs) rt_log("framestat: logging main-loop passes over %.0f ms\n", FS_SLOW_MS);
}
int64_t fs_now(void) { LARGE_INTEGER t; QueryPerformanceCounter(&t); return t.QuadPart; }
void fs_hle(int idx, int64_t dt) { if (idx >= 0 && idx < 512) { hle_t[idx] += dt; hle_n[idx]++; } }
void fs_lock(int64_t dt) { lock_t += dt; lock_n++; }
void fs_native(uint32_t target, int64_t dt) {
    native_t += dt; native_n++;
    for (int i = 0; i < NT; i++)
        if (nat_addr[i] == target || !nat_addr[i]) { nat_addr[i] = target; nat_t[i] += dt; nat_n[i]++; return; }
}
static double ms(int64_t t) { return 1000.0 * t / fs_freq.QuadPart; }

void fs_frame_begin(void) {
    fs_frame++;
    memset(hle_t, 0, sizeof hle_t); memset(hle_n, 0, sizeof hle_n);
    memset(nat_addr, 0, sizeof nat_addr); memset(nat_t, 0, sizeof nat_t); memset(nat_n, 0, sizeof nat_n);
    lock_t = native_t = 0; lock_n = native_n = 0;
    QueryPerformanceCounter(&fs_t0);
}
void fs_frame_end(uint32_t game_ms) {
    if (!fs_t0.QuadPart) return;
    int64_t total = fs_now() - fs_t0.QuadPart;
    if (ms(total) < FS_SLOW_MS) return;
    int64_t hle_all = 0;
    int top[3] = {-1, -1, -1};
    for (int i = 0; i < 512; i++) {
        hle_all += hle_t[i];
        for (int k = 0; k < 3; k++)
            if (hle_t[i] && (top[k] < 0 || hle_t[i] > hle_t[top[k]])) { for (int j = 2; j > k; j--) top[j] = top[j - 1]; top[k] = i; break; }
    }
    int nt = -1;
    for (int i = 0; i < NT; i++) if (nat_addr[i] && (nt < 0 || nat_t[i] > nat_t[nt])) nt = i;
    char buf[512]; int n = 0;
    for (int k = 0; k < 3 && top[k] >= 0; k++)
        n += snprintf(buf + n, sizeof buf - n, " %s %.1fms/%u", hle_table[top[k]].name, ms(hle_t[top[k]]), hle_n[top[k]]);
    rt_log("SLOW FRAME #%llu game %u ms: %.1f ms = guest %.1f + dll %.1f + native %.1f (%u calls, top %08x %.1fms/%u) + lock wait %.1f (%u)  dll:%s\n",
           fs_frame, game_ms, ms(total), ms(total - hle_all - native_t - lock_t), ms(hle_all), ms(native_t), native_n,
           nt >= 0 ? nat_addr[nt] : 0, nt >= 0 ? ms(nat_t[nt]) : 0.0, nt >= 0 ? nat_n[nt] : 0, ms(lock_t), lock_n, buf);
}
