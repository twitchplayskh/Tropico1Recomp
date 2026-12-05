/* Hand-written HLE handlers: imports whose behaviour must differ from a plain host call. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "runtime.h"
#include "hle.h"
#include "vk.h"

#define GUEST_HINSTANCE 0x400000u

static HMODULE res_module(uint32_t hinst) {
    if (hinst == GUEST_HINSTANCE || hinst == 0) return g_resmod;
    return (HMODULE)(uintptr_t)hinst;
}

/* ---------------- resources live in the original EXE, opened as a resource-only module */
void hle_LoadIconA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HICON r = h == GUEST_HINSTANCE ? LoadIconA(g_resmod, (LPCSTR)(uintptr_t)name) : LoadIconA((HINSTANCE)(uintptr_t)h, (LPCSTR)(uintptr_t)name);
    if (!r && h == GUEST_HINSTANCE) r = LoadIconA(NULL, (LPCSTR)IDI_APPLICATION);
    hle_lock();
    HLE_RET(r, 2);
}
void hle_LoadCursorA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HCURSOR r = h == GUEST_HINSTANCE ? LoadCursorA(g_resmod, (LPCSTR)(uintptr_t)name) : LoadCursorA((HINSTANCE)(uintptr_t)h, (LPCSTR)(uintptr_t)name);
    if (!r && h == GUEST_HINSTANCE) r = LoadCursorA(NULL, (LPCSTR)IDC_ARROW);
    hle_lock();
    HLE_RET(r, 2);
}
void hle_LoadAcceleratorsA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HACCEL r = LoadAcceleratorsA(res_module(h), (LPCSTR)(uintptr_t)name);
    hle_lock();
    HLE_RET(r, 2);
}
void hle_LoadStringA(void) {
    uint32_t h = ARG(0), id = ARG(1), buf = ARG(2), n = ARG(3);
    hle_unlock();
    int r = LoadStringA(res_module(h), id, (LPSTR)(uintptr_t)buf, n);
    hle_lock();
    HLE_RET(r, 4);
}

/* ---------------- window class / window: guest WndProc becomes a callback thunk */
void hle_RegisterClassA(void) {
    WNDCLASSA wc = *(WNDCLASSA *)(uintptr_t)ARG(0);
    uint32_t guest_proc = (uint32_t)(uintptr_t)wc.lpfnWndProc;
    wc.lpfnWndProc = (WNDPROC)(uintptr_t)rt_to_host_ptr(guest_proc);
    if ((uint32_t)(uintptr_t)wc.hInstance == GUEST_HINSTANCE) wc.hInstance = GetModuleHandleA(NULL);
    rt_log("RegisterClassA '%s' wndproc %08x\n", HIWORD((uintptr_t)wc.lpszClassName) ? wc.lpszClassName : "#", guest_proc);
    hle_unlock();
    ATOM r = RegisterClassA(&wc);
    hle_lock();
    HLE_RET(r, 1);
}
void hle_CreateWindowExA(void) {
    uint32_t a[12];
    for (int i = 0; i < 12; i++) a[i] = ARG(i);
    if (a[10] == GUEST_HINSTANCE) a[10] = (uint32_t)(uintptr_t)GetModuleHandleA(NULL);
    hle_unlock();
    HWND r = CreateWindowExA(a[0], (LPCSTR)(uintptr_t)a[1], (LPCSTR)(uintptr_t)a[2], a[3], a[4], a[5], a[6], a[7],
                             (HWND)(uintptr_t)a[8], (HMENU)(uintptr_t)a[9], (HINSTANCE)(uintptr_t)a[10], (LPVOID)(uintptr_t)a[11]);
    hle_lock();
    rt_log("CreateWindowExA -> %p (%dx%d style %08x)\n", r, a[6], a[7], a[3]);
    harness_on_window((uint32_t)(uintptr_t)r);
    HLE_RET(r, 12);
}
void hle_SetWindowLongA(void) {
    uint32_t h = ARG(0), idx = ARG(1), v = ARG(2);
    if ((int32_t)idx == GWL_WNDPROC) v = rt_to_host_ptr(v);
    hle_unlock();
    LONG r = SetWindowLongA((HWND)(uintptr_t)h, idx, v);
    hle_lock();
    HLE_RET(r, 3);
}

/* ---------------- input & timing: routed through the scripted test harness */
int ui_hotkey(uint32_t msg, uint32_t vk, int ctrl);   /* uiscale.c */

/* Full screen is a window covering its monitor (no real mode change), so with more than one
 * monitor the pointer could leave it onto the next screen and edge scrolling stopped there.
 * While a window of ours covering a whole monitor is in front, the pointer is kept inside it;
 * released when another window comes to the front (Alt+Tab) or we are windowed. Checked about
 * ten times a second, as Windows drops the clip on focus changes. */
static void cursor_clip_tick(void) {
    static DWORD last; static int clipped;
    DWORD now = GetTickCount();
    if (now - last < 100) return;
    last = now;
    HWND fg = GetForegroundWindow();
    DWORD pid = 0;
    if (fg) GetWindowThreadProcessId(fg, &pid);
    RECT wr; MONITORINFO mi = { sizeof mi };
    int want = fg && pid == GetCurrentProcessId() && !IsIconic(fg) && GetWindowRect(fg, &wr) &&
               GetMonitorInfoA(MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST), &mi) &&
               wr.left <= mi.rcMonitor.left && wr.top <= mi.rcMonitor.top &&
               wr.right >= mi.rcMonitor.right && wr.bottom >= mi.rcMonitor.bottom &&
               GetSystemMetrics(SM_CMONITORS) > 1;
    if (want) {
        RECT cur;
        if (!clipped || !GetClipCursor(&cur) || !EqualRect(&cur, &mi.rcMonitor)) {
            ClipCursor(&mi.rcMonitor);
            if (!clipped) rt_log("cursor: kept on the game's monitor\n");
            clipped = 1;
        }
    } else if (clipped) {
        ClipCursor(NULL); clipped = 0;
    }
}

void hle_PeekMessageA(void) {
    uint32_t msg = ARG(0), hwnd = ARG(1), fmin = ARG(2), fmax = ARG(3), rem = ARG(4);
    int handled = 0;
    hle_unlock();
    int r = harness_peek_message((void *)(uintptr_t)msg, hwnd, fmin, fmax, rem, &handled);
    if (!handled) {
        cursor_clip_tick();
        MSG *m = (MSG *)(uintptr_t)msg;
        r = PeekMessageA(m, (HWND)(uintptr_t)hwnd, fmin, fmax, rem);
        /* real mouse input while the image is scaled: client coords -> game coords */
        if (r && ps_is_active() && m->message >= WM_MOUSEFIRST && m->message <= WM_MOUSELAST && m->message != WM_MOUSEWHEEL) {
            int32_t x = (int16_t)LOWORD(m->lParam), y = (int16_t)HIWORD(m->lParam);
            ps_map_point(&x, &y);
            m->lParam = MAKELPARAM(x, y);
        }
        /* interface size hotkeys (uiscale.c): the game does not see them */
        if (r && (rem & PM_REMOVE) && ui_hotkey(m->message, (uint32_t)m->wParam, GetKeyState(VK_CONTROL) < 0))
            m->message = WM_NULL;
    }
    hle_lock();
    HLE_RET(r, 5);
}
void hle_GetCursorPos(void) {
    POINT *p = (POINT *)(uintptr_t)ARG(0);
    int32_t x, y;
    int r;
    if (harness_cursor_pos(&x, &y)) { p->x = x; p->y = y; r = 1; }
    else { hle_unlock(); r = GetCursorPos(p); hle_lock(); if (r) { int32_t x = p->x, y = p->y; ps_map_point(&x, &y); p->x = x; p->y = y; } }
    HLE_RET(r, 1);
}
void hle_GetKeyboardState(void) {
    uint8_t *k = (uint8_t *)(uintptr_t)ARG(0);
    int r;
    if (harness_keyboard_state(k)) r = 1;
    else { hle_unlock(); r = GetKeyboardState(k); hle_lock(); }
    HLE_RET(r, 1);
}
void hle_GetTickCount(void) { HLE_RET(harness_tick_count(), 0); }
void hle_Sleep(void) {
    uint32_t ms = ARG(0);
    hle_unlock(); harness_sleep(ms); hle_lock();
    HLE_RET(0, 1);
}

/* ---------------- process / module identity */
void hle_GetModuleHandleA(void) {
    uint32_t name = ARG(0);
    uint32_t r;
    if (!name) r = GUEST_HINSTANCE;
    else { hle_unlock(); r = (uint32_t)(uintptr_t)GetModuleHandleA((LPCSTR)(uintptr_t)name); hle_lock(); }
    HLE_RET(r, 1);
}
void hle_GetModuleFileNameA(void) {
    uint32_t h = ARG(0), buf = ARG(1), n = ARG(2);
    uint32_t r;
    if (h == 0 || h == GUEST_HINSTANCE) {
        r = (uint32_t)strlen(g_game_exe);
        if (r >= n) r = n - 1;
        memcpy((void *)(uintptr_t)buf, g_game_exe, r); ((char *)(uintptr_t)buf)[r] = 0;
    } else {
        hle_unlock(); r = GetModuleFileNameA((HMODULE)(uintptr_t)h, (LPSTR)(uintptr_t)buf, n); hle_lock();
    }
    HLE_RET(r, 3);
}
/* the Vulkan renderer hands out its own DirectDraw entry points (vk_ddraw.c) */
void hle_GetProcAddress(void) {
    HMODULE m = (HMODULE)(uintptr_t)ARG(0);
    const char *name = (const char *)(uintptr_t)ARG(1);
    uint32_t r = vk_proc(name);
    if (!r) { hle_unlock(); r = (uint32_t)(uintptr_t)GetProcAddress(m, name); hle_lock(); }
    HLE_RET(r, 2);
}
void hle_LoadLibraryA(void) {
    const char *name = (const char *)(uintptr_t)ARG(0);
    hle_unlock();
    HMODULE r = LoadLibraryA(name);
    hle_lock();
    rt_log("LoadLibraryA(%s) -> %p\n", name, r);
    HLE_RET(r, 1);
}
void hle_GlobalMemoryStatus(void) {
    MEMORYSTATUS *m = (MEMORYSTATUS *)(uintptr_t)ARG(0);
    hle_unlock(); GlobalMemoryStatus(m); hle_lock();
    /* 2001-era code treats these as signed; clamp like the compatibility shims do */
    if (m->dwTotalPhys > 0x7fffffffu) m->dwTotalPhys = 0x7fffffffu;
    if (m->dwAvailPhys > 0x7fffffffu) m->dwAvailPhys = 0x7fffffffu;
    if (m->dwTotalVirtual > 0x7fffffffu) m->dwTotalVirtual = 0x7fffffffu;
    if (m->dwAvailVirtual > 0x7fffffffu) m->dwAvailVirtual = 0x7fffffffu;
    if (m->dwTotalPageFile > 0x7fffffffu) m->dwTotalPageFile = 0x7fffffffu;
    if (m->dwAvailPageFile > 0x7fffffffu) m->dwAvailPageFile = 0x7fffffffu;
    HLE_RET(0, 1);
}
static void do_exit(uint32_t code) {
    rt_log("guest exit(%u)\n", code);
    { uint32_t sp = g_cpu.ESP; rt_log("exit stack:");
      for (int i = 0; i < 256; i++) { uint32_t v = M32(sp + 4 * i); if (v >= 0x401000 && v < 0x580000) rt_log(" %08x", v); }
      rt_log("\n"); }
    rt_prof_dump();
    extern void harness_shutdown(void);
    harness_shutdown();
    ExitProcess(code);
}
void hle_ExitProcess(void) { do_exit(ARG(0)); }
void hle_TerminateProcess(void) {
    uint32_t h = ARG(0), code = ARG(1);
    if (h == (uint32_t)(uintptr_t)GetCurrentProcess()) do_exit(code);
    hle_unlock(); BOOL r = TerminateProcess((HANDLE)(uintptr_t)h, code); hle_lock();
    HLE_RET(r, 2);
}
void hle_FatalAppExitA(void) { rt_fatal("FatalAppExitA: %s", (const char *)(uintptr_t)ARG(1)); }
void hle_MessageBoxA(void) {
    const char *text = (const char *)(uintptr_t)ARG(1), *cap = (const char *)(uintptr_t)ARG(2);
    rt_log("MessageBoxA [%s] %s\n", cap ? cap : "", text ? text : "");
    uint32_t r = IDOK;
    if (!getenv("TROPICO_NOMSGBOX")) {
        hle_unlock(); r = MessageBoxA((HWND)(uintptr_t)ARG(0), text, cap, ARG(3)); hle_lock();
    }
    HLE_RET(r, 4);
}
void hle_SetConsoleCtrlHandler(void) { HLE_RET(1, 2); }
void hle_UnhandledExceptionFilter(void) {
    rt_log("guest UnhandledExceptionFilter called\n");
    HLE_RET(1, 1);
}

/* ---------------- structured exceptions: the guest never takes host exceptions; a guest-raised
 * exception (C++ throw / RaiseException) is reported instead of being dispatched */
void hle_RaiseException(void) {
    rt_fatal("guest RaiseException code=%08x flags=%08x nargs=%u", ARG(0), ARG(1), ARG(2));
}
void hle_RtlUnwind(void) {
    rt_fatal("guest RtlUnwind frame=%08x target=%08x", ARG(0), ARG(1));
}

/* Bink pacing. Live play (and TROPICO_REALTIME runs): Bink's own BinkWait.
 * Virtual-clock scripted runs: BinkWait answers from the VSync clock instead, at the
 * video's native frame rate (BINK.FrameRate / FrameRateDiv at +0x14 / +0x18), so videos
 * play at their real speed relative to game time and the run stays deterministic. Those
 * runs open videos with BINKPRELOADALL so decoding never waits on Bink's file reader
 * (otherwise BinkDoFrame can crash when decoding outruns it). */
#include "vsync.h"
typedef struct { uint32_t bink, period_us; uint64_t due_us; uint32_t shown; } bink_pace;
static bink_pace bpace[8];
static bink_pace *bink_find(uint32_t b) {
    for (int i = 0; i < 8; i++) if (bpace[i].bink == b) return &bpace[i];
    return NULL;
}
void hle_BinkWait(void) {
    static int idx = -1;
    if (idx < 0) idx = hle_index("_BinkWait@4");
    uint32_t bink = ARG(0), r = 0;
    bink_pace *bp = bink_find(bink);
    if (!harness_virtual_clock()) {
        hle_unlock();
        r = ((uint32_t (__stdcall *)(uint32_t))(uintptr_t)hle_real[idx])(bink);
        hle_lock();
    } else if (bp) {
        uint64_t now = (uint64_t)vsync_ms() * 1000;
        if (!bp->due_us) bp->due_us = now;
        if (now < bp->due_us) r = 1;
        else { bp->due_us += bp->period_us; if (bp->due_us < now) bp->due_us = now; }
    }
    if (!r && bp && ++bp->shown % 256 == 0) {
        static LARGE_INTEGER t0; LARGE_INTEGER t, f;
        QueryPerformanceCounter(&t); QueryPerformanceFrequency(&f);
        if (t0.QuadPart) rt_log("bink %08x: %u frames shown, %.2f per real second, clock %u ms\n", bink, bp->shown,
                                256.0 * f.QuadPart / (t.QuadPart - t0.QuadPart), vsync_ms());
        t0 = t;
    }
    HLE_RET(r, 1);
}
void hle_BinkOpen(void) {
    static int idx = -1;
    if (idx < 0) idx = hle_index("_BinkOpen@8");
    uint32_t name = ARG(0), flags = ARG(1);
    if (harness_virtual_clock()) flags |= 0x2000;   /* BINKPRELOADALL */
    hle_unlock();
    uint32_t r = ((uint32_t (__stdcall *)(uint32_t, uint32_t))(uintptr_t)hle_real[idx])(name, flags);
    hle_lock();
    if (r) {
        uint32_t w = M32(r), h = M32(r + 4), n = M32(r + 8), fr = M32(r + 0x14), fd = M32(r + 0x18);
        rt_log("BinkOpen(%s) -> %ux%u, %u frames, %u/%u fps\n", (const char *)(uintptr_t)name, w, h, n, fr, fd);
        bink_pace *bp = bink_find(r);
        for (int i = 0; !bp && i < 8; i++) if (!bpace[i].bink) bp = &bpace[i];
        if (!bp) { memmove(bpace, bpace + 1, 7 * sizeof *bpace); bp = &bpace[7]; }
        memset(bp, 0, sizeof *bp);
        bp->bink = r;
        bp->period_us = fr ? (uint32_t)(1000000ull * (fd ? fd : 1) / fr) : 66667;
    }
    HLE_RET(r, 2);
}
void hle_EndPaint(void) {
    uint32_t hwnd = ARG(0), ps = ARG(1);
    hle_unlock();
    int r = EndPaint((HWND)(uintptr_t)hwnd, (PAINTSTRUCT *)(uintptr_t)ps);
    harness_frame();
    hle_lock();
    HLE_RET(r, 2);
}
