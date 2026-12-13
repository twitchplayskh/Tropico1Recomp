/* The Win32 subset the runtime files use (include/windows.h), on the platform layer. */
#include <windows.h>
#include <stdio.h>
#include <sys/stat.h>
#include "plat.h"
#include "port.h"

HWND cw_main_hwnd;
static __thread DWORD last_error;

DWORD cw_GetTickCount(void) { return (DWORD)(plat_ns() / 1000000u); }
BOOL cw_QueryPerformanceCounter(LARGE_INTEGER *c) { c->QuadPart = (LONGLONG)plat_ns(); return 1; }
BOOL cw_QueryPerformanceFrequency(LARGE_INTEGER *f) { f->QuadPart = 1000000000; return 1; }
void cw_Sleep(DWORD ms) { plat_sleep_ms(ms); }

void cw_InitializeCriticalSection(CRITICAL_SECTION *c) { c->m = plat_mutex_new(); }
static plat_mutex *cs_of(CRITICAL_SECTION *c) {
    if (!c->m) {   /* zero-initialised statics: make the mutex on first use */
        static plat_mutex *guard;
        if (!guard) guard = plat_mutex_new();
        plat_lock(guard);
        if (!c->m) c->m = plat_mutex_new();
        plat_unlock(guard);
    }
    return c->m;
}
void cw_EnterCriticalSection(CRITICAL_SECTION *c) { plat_lock(cs_of(c)); }
BOOL cw_TryEnterCriticalSection(CRITICAL_SECTION *c) { return plat_trylock(cs_of(c)); }
void cw_LeaveCriticalSection(CRITICAL_SECTION *c) { plat_unlock(cs_of(c)); }
void cw_DeleteCriticalSection(CRITICAL_SECTION *c) { (void)c; }
void cw_AcquireSRWLockExclusive(SRWLOCK *l) { cw_EnterCriticalSection((CRITICAL_SECTION *)l); }
void cw_ReleaseSRWLockExclusive(SRWLOCK *l) { cw_LeaveCriticalSection((CRITICAL_SECTION *)l); }
DWORD cw_GetCurrentThreadId(void) { return plat_thread_id(); }

/* readable game memory: the image and the low arena (all the game can point at) */
BOOL cw_IsBadReadPtr(const void *p, uintptr_t n) {
    uintptr_t a = (uintptr_t)p;
    if (!a) return 1;
    if (a >= 0x400000u && a + n <= 0x400000u + port_image_size()) return 0;
    if (lo_contains(p) && lo_contains((const uint8_t *)p + (n ? n - 1 : 0))) return 0;
    return 1;
}

DWORD cw_GetFileAttributesA(const char *p) {
    char h[1024]; port_host_path(p, h, sizeof h);
    int d = plat_is_dir(h);
    return d < 0 ? INVALID_FILE_ATTRIBUTES : d ? FILE_ATTRIBUTE_DIRECTORY : FILE_ATTRIBUTE_NORMAL;
}
BOOL cw_CreateDirectoryA(const char *p, void *sa) {
    (void)sa; char h[1024]; port_host_path(p, h, sizeof h);
    return plat_mkdir(h);
}
BOOL cw_CopyFileA(const char *from, const char *to, BOOL fail_if_exists) {
    char a[1024], b[1024]; port_host_path(from, a, sizeof a); port_host_path(to, b, sizeof b);
    if (fail_if_exists && plat_is_dir(b) >= 0) return 0;
    FILE *in = fopen(a, "rb"); if (!in) return 0;
    FILE *out = fopen(b, "wb"); if (!out) { fclose(in); return 0; }
    char buf[65536]; size_t n;
    while ((n = fread(buf, 1, sizeof buf, in)) > 0) fwrite(buf, 1, n, out);
    fclose(in); fclose(out);
    return 1;
}

BOOL cw_GetClientRect(HWND h, RECT *r) {
    (void)h; int w, hh; plat_window_size(&w, &hh);
    r->left = r->top = 0; r->right = w; r->bottom = hh;
    return 1;
}
BOOL cw_ClientToScreen(HWND h, POINT *p) { (void)h; (void)p; return 1; }
BOOL cw_ScreenToClient(HWND h, POINT *p) { (void)h; (void)p; return 1; }
int cw_GetSystemMetrics(int i) {
    int w, h; plat_window_size(&w, &h);
    switch (i) { case SM_CXSCREEN: case SM_CXVIRTUALSCREEN: return w; case SM_CYSCREEN: case SM_CYVIRTUALSCREEN: return h; case SM_CMONITORS: return 1; }
    return 0;
}
HWND cw_GetForegroundWindow(void) { return plat_focused() ? cw_main_hwnd : NULL; }
BOOL cw_GetCursorPos(POINT *p) { int x, y; port_mouse(&x, &y); p->x = x; p->y = y; return 1; }
SHORT cw_GetKeyState(int vk) { return port_key_down(vk) ? (SHORT)0x8000 : 0; }
BOOL cw_IntersectRect(RECT *d, const RECT *a, const RECT *b) {
    RECT r = { max(a->left, b->left), max(a->top, b->top), min(a->right, b->right), min(a->bottom, b->bottom) };
    if (r.left >= r.right || r.top >= r.bottom) { memset(d, 0, sizeof *d); return 0; }
    *d = r; return 1;
}
BOOL cw_OffsetRect(RECT *r, int dx, int dy) { r->left += dx; r->right += dx; r->top += dy; r->bottom += dy; return 1; }
BOOL cw_SetRect(RECT *r, int l, int t, int rr, int b) { r->left = l; r->top = t; r->right = rr; r->bottom = b; return 1; }
BOOL cw_EqualRect(const RECT *a, const RECT *b) { return !memcmp(a, b, sizeof *a); }
BOOL cw_GetMonitorInfoA(HMONITOR m, MONITORINFO *mi) {
    (void)m; int w, h; plat_window_size(&w, &h);
    mi->rcMonitor.left = mi->rcMonitor.top = 0; mi->rcMonitor.right = w; mi->rcMonitor.bottom = h;
    mi->rcWork = mi->rcMonitor; mi->dwFlags = 1;
    return 1;
}
static LONG win_style = (LONG)(WS_POPUP | WS_VISIBLE), win_exstyle;
LONG cw_GetWindowLongA(HWND h, int i) { (void)h; return i == GWL_STYLE ? win_style : i == GWL_EXSTYLE ? win_exstyle : 0; }
LONG cw_SetWindowLongA(HWND h, int i, LONG v) {
    (void)h; LONG o = cw_GetWindowLongA(h, i);
    if (i == GWL_STYLE) win_style = v; else if (i == GWL_EXSTYLE) win_exstyle = v;
    return o;
}
BOOL cw_EnumDisplaySettingsA(const char *dev, DWORD mode, DEVMODEA *dm) {
    (void)dev;
    if (mode != ENUM_CURRENT_SETTINGS && mode != ENUM_REGISTRY_SETTINGS && mode != 0) return 0;
    int w, h; plat_window_size(&w, &h);
    dm->dmPelsWidth = w; dm->dmPelsHeight = h; dm->dmBitsPerPel = 32; dm->dmDisplayFrequency = plat_refresh_hz();
    dm->dmFields = DM_PELSWIDTH | DM_PELSHEIGHT | DM_BITSPERPEL | DM_DISPLAYFREQUENCY;
    return 1;
}
int cw_GetDeviceCaps(HDC dc, int i) {
    (void)dc; int w, h; plat_window_size(&w, &h);
    switch (i) { case HORZRES: return w; case VERTRES: return h; case BITSPIXEL: return 32; case VREFRESH: return plat_refresh_hz(); }
    return 0;
}
BOOL cw_SystemParametersInfoA(UINT a, UINT b, void *p, UINT c) {
    (void)b; (void)c;
    if (a == SPI_GETWORKAREA && p) { RECT *r = p; cw_GetClientRect(NULL, r); return 1; }
    return 0;
}
int cw_MessageBoxA(HWND h, const char *text, const char *cap, UINT type) {
    (void)h; (void)type;
    char m[1024]; snprintf(m, sizeof m, "%s: %s", cap ? cap : "", text ? text : "");
    plat_fatal_box(m);
    return 1;
}
void cw_ExitProcess(UINT code) { port_exit((int)code); }
DWORD cw_GetLastError(void) { return last_error; }
void cw_SetLastError(DWORD e) { last_error = e; }
