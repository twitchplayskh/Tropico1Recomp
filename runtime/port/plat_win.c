/* Platform layer for the Windows x64 test host: the port runtime in a 64-bit Windows process,
 * so the port can be run and checked on the PC. Built with the real Windows headers (not
 * port/include). TROPICO_DIR = game folder, TROPICO_OUT = output folder, TROPICO_WIN = WxH. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <direct.h>
#include "plat.h"

int port_start(void);

/* ---- memory */
void *plat_reserve_at(uintptr_t addr, size_t size) {
    void *p = VirtualAlloc((void *)addr, size, MEM_RESERVE, PAGE_NOACCESS);
    if (p && (uintptr_t)p != addr) { VirtualFree(p, 0, MEM_RELEASE); return NULL; }
    return p;
}
int plat_commit(void *p, size_t size) { return VirtualAlloc(p, size, MEM_COMMIT, PAGE_READWRITE) != NULL; }
void plat_decommit(void *p, size_t size) { VirtualFree(p, size, MEM_DECOMMIT); }

/* ---- time, threads */
uint64_t plat_ns(void) {
    static LARGE_INTEGER f; LARGE_INTEGER c;
    if (!f.QuadPart) QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&c);
    return (uint64_t)((double)c.QuadPart * 1e9 / (double)f.QuadPart);
}
void plat_sleep_ms(uint32_t ms) { Sleep(ms); }
struct plat_mutex { CRITICAL_SECTION cs; };
plat_mutex *plat_mutex_new(void) { plat_mutex *m = calloc(1, sizeof *m); InitializeCriticalSection(&m->cs); return m; }
void plat_lock(plat_mutex *m) { EnterCriticalSection(&m->cs); }
int plat_trylock(plat_mutex *m) { return TryEnterCriticalSection(&m->cs); }
void plat_unlock(plat_mutex *m) { LeaveCriticalSection(&m->cs); }
typedef struct { plat_thread_fn fn; void *arg; } tstart;
static DWORD WINAPI thread_main(void *p) { tstart t = *(tstart *)p; free(p); t.fn(t.arg); return 0; }
int plat_thread(plat_thread_fn fn, void *arg, size_t stack) {
    tstart *t = malloc(sizeof *t); t->fn = fn; t->arg = arg;
    HANDLE h = CreateThread(NULL, stack, thread_main, t, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    if (!h) return 0;
    CloseHandle(h);
    return 1;
}
uint32_t plat_thread_id(void) { return GetCurrentThreadId(); }
struct plat_event { HANDLE h; };
plat_event *plat_event_new(int manual, int initial) { plat_event *e = malloc(sizeof *e); e->h = CreateEventA(NULL, manual, initial, NULL); return e; }
void plat_event_set(plat_event *e) { SetEvent(e->h); }
void plat_event_reset(plat_event *e) { ResetEvent(e->h); }
int plat_event_wait(plat_event *e, uint32_t ms) { return WaitForSingleObject(e->h, ms) == WAIT_OBJECT_0; }

/* ---- files */
int plat_mkdir(const char *path) { return CreateDirectoryA(path, NULL) || GetLastError() == ERROR_ALREADY_EXISTS; }
int plat_is_dir(const char *path) {
    DWORD a = GetFileAttributesA(path);
    return a == INVALID_FILE_ATTRIBUTES ? -1 : (a & FILE_ATTRIBUTE_DIRECTORY) ? 1 : 0;
}
struct plat_dir { HANDLE h; WIN32_FIND_DATAA fd; int first; };
plat_dir *plat_opendir(const char *path) {
    char p[MAX_PATH * 2]; snprintf(p, sizeof p, "%s\\*", path);
    plat_dir *d = calloc(1, sizeof *d);
    d->h = FindFirstFileA(p, &d->fd);
    if (d->h == INVALID_HANDLE_VALUE) { free(d); return NULL; }
    d->first = 1;
    return d;
}
const char *plat_readdir(plat_dir *d, int *is_dir) {
    for (;;) {
        if (!d->first && !FindNextFileA(d->h, &d->fd)) return NULL;
        d->first = 0;
        if (!strcmp(d->fd.cFileName, ".") || !strcmp(d->fd.cFileName, "..")) continue;
        *is_dir = (d->fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
        return d->fd.cFileName;
    }
}
void plat_closedir(plat_dir *d) { FindClose(d->h); free(d); }

/* ---- window, input */
static HWND hwnd;
static int win_w = 1280, win_h = 720, focused = 1;
static CRITICAL_SECTION qlock;
#define EQN 1024
static plat_event_t evq[EQN]; static int eh, et;
static void push(plat_event_t e) {
    EnterCriticalSection(&qlock);
    int n = (et + 1) % EQN;
    if (n != eh) { evq[et] = e; et = n; }
    LeaveCriticalSection(&qlock);
}
int plat_poll(plat_event_t *e) {
    EnterCriticalSection(&qlock);
    int r = eh != et;
    if (r) { *e = evq[eh]; eh = (eh + 1) % EQN; }
    LeaveCriticalSection(&qlock);
    return r;
}
void plat_pump(void) {}
void plat_window_size(int *w, int *h) {
    RECT r; if (hwnd && GetClientRect(hwnd, &r) && r.right > 0) { *w = r.right; *h = r.bottom; return; }
    *w = win_w; *h = win_h;
}
int plat_focused(void) { return focused; }
int plat_refresh_hz(void) {
    DEVMODEA dm = { .dmSize = sizeof dm };
    return EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &dm) && dm.dmDisplayFrequency > 1 ? (int)dm.dmDisplayFrequency : 60;
}

static LRESULT CALLBACK wndproc(HWND h, UINT m, WPARAM wp, LPARAM lp) {
    int x = (short)LOWORD(lp), y = (short)HIWORD(lp);
    switch (m) {
    case WM_MOUSEMOVE: push((plat_event_t){ PE_MOUSE_MOVE, x, y }); return 0;
    case WM_LBUTTONDOWN: SetCapture(h); push((plat_event_t){ PE_MOUSE_DOWN, x, y, 0 }); return 0;
    case WM_LBUTTONUP: ReleaseCapture(); push((plat_event_t){ PE_MOUSE_UP, x, y, 0 }); return 0;
    case WM_RBUTTONDOWN: push((plat_event_t){ PE_MOUSE_DOWN, x, y, 1 }); return 0;
    case WM_RBUTTONUP: push((plat_event_t){ PE_MOUSE_UP, x, y, 1 }); return 0;
    case WM_MOUSEWHEEL: push((plat_event_t){ PE_WHEEL, 0, 0, (short)HIWORD(wp) / 120 }); return 0;
    case WM_KEYDOWN: case WM_SYSKEYDOWN: push((plat_event_t){ PE_KEY_DOWN, 0, 0, 0, (int)wp }); return 0;
    case WM_KEYUP: case WM_SYSKEYUP: push((plat_event_t){ PE_KEY_UP, 0, 0, 0, (int)wp }); return 0;
    case WM_ACTIVATEAPP: focused = wp != 0; push((plat_event_t){ PE_FOCUS, (int)(wp != 0) }); return 0;
    case WM_SIZE: push((plat_event_t){ PE_RESIZE, x, y }); return 0;
    case WM_SETCURSOR: if (LOWORD(lp) == HTCLIENT) { SetCursor(LoadCursor(NULL, IDC_ARROW)); return 1; } break;
    case WM_CLOSE: push((plat_event_t){ PE_QUIT }); return 0;
    case WM_ERASEBKGND: return 1;
    }
    return DefWindowProcA(h, m, wp, lp);
}

/* ---- Vulkan */
typedef void *(*gipa_t)(void *, const char *);
void *plat_vk_loader(void) {
    HMODULE m = LoadLibraryA("vulkan-1.dll");
    return m ? (void *)GetProcAddress(m, "vkGetInstanceProcAddr") : NULL;
}
const char *plat_vk_surface_ext(void) { return "VK_KHR_win32_surface"; }
int plat_surface_lost(void) { return 0; }
void plat_surface_ack(void) {}
uint64_t plat_vk_surface(void *instance) {
    typedef struct { int sType; const void *next; uint32_t flags; HINSTANCE hinst; HWND hwnd; } ci_t;
    typedef int (*create_t)(void *, const ci_t *, const void *, uint64_t *);
    gipa_t gipa = (gipa_t)plat_vk_loader();
    create_t create = gipa ? (create_t)gipa(instance, "vkCreateWin32SurfaceKHR") : NULL;
    if (!create || !hwnd) return 0;
    ci_t ci = { 1000009000, NULL, 0, GetModuleHandleA(NULL), hwnd };
    uint64_t s = 0;
    return create(instance, &ci, NULL, &s) < 0 ? 0 : s;
}

/* ---- audio: waveOut, 4 buffers of 1024 frames. TROPICO_NOSOUND=1: nothing is played, the
 * mixer is still run at its real pace (with TROPICO_WAVDUMP its output goes to a file) */
#include <mmsystem.h>
static plat_audio_fn audio_fn;
static DWORD WINAPI audio_silent(LPVOID p) {
    (void)p;
    static int16_t buf[2 * 4410];
    uint64_t t0 = plat_ns(), done = 0;
    for (;;) {
        uint64_t owed = (plat_ns() - t0) * 44100 / 1000000000u;
        while (done < owed) { int n = owed - done > 4410 ? 4410 : (int)(owed - done); audio_fn(buf, n); done += (uint64_t)n; }
        Sleep(10);
    }
    return 0;
}
static DWORD WINAPI audio_wave(LPVOID p) {
    (void)p;
    HWAVEOUT wo;
    HANDLE ev = CreateEventA(NULL, FALSE, FALSE, NULL);
    WAVEFORMATEX wf = { WAVE_FORMAT_PCM, 2, 44100, 44100 * 4, 4, 16, 0 };
    if (waveOutOpen(&wo, WAVE_MAPPER, &wf, (DWORD_PTR)ev, 0, CALLBACK_EVENT) != MMSYSERR_NOERROR) return audio_silent(NULL);
    enum { NB = 4, NF = 1024 };
    static int16_t mem[NB][2 * NF];
    WAVEHDR h[NB];
    for (int i = 0; i < NB; i++) {
        memset(&h[i], 0, sizeof h[i]);
        h[i].lpData = (LPSTR)mem[i]; h[i].dwBufferLength = sizeof mem[i];
        waveOutPrepareHeader(wo, &h[i], sizeof h[i]);
        audio_fn(mem[i], NF);
        waveOutWrite(wo, &h[i], sizeof h[i]);
    }
    for (;;) {
        WaitForSingleObject(ev, 100);
        for (int i = 0; i < NB; i++)
            if (h[i].dwFlags & WHDR_DONE) { audio_fn(mem[i], NF); waveOutWrite(wo, &h[i], sizeof h[i]); }
    }
    return 0;
}
int plat_audio_start(plat_audio_fn fn) {
    audio_fn = fn;
    if (getenv("TROPICO_NOSOUND")) { CreateThread(NULL, 0, audio_silent, NULL, 0, NULL); return 1; }
    CreateThread(NULL, 0, audio_wave, NULL, 0, NULL);
    return 1;
}
int plat_audio_rate(void) { return 44100; }
void plat_text_input(int on, const char *text, int max) { (void)on; (void)text; (void)max; }
int plat_take_text(char *buf, int size) { if (size > 0) buf[0] = 0; return 0; }
void plat_quit(int code) { _exit(code); }
/* the test host's window as shown (the scripts' wshot): 32-bit BGRA rows, top first */
int plat_grab_window(uint8_t **px, int *w, int *h) {
    RECT r; GetClientRect(hwnd, &r);
    POINT p = { 0, 0 }; ClientToScreen(hwnd, &p);
    *w = r.right; *h = r.bottom;
    if (*w <= 0 || *h <= 0) return 0;
    HDC sdc = GetDC(NULL), mdc = CreateCompatibleDC(sdc);
    BITMAPINFO bi = { { sizeof(BITMAPINFOHEADER), *w, -*h, 1, 32, BI_RGB } };
    void *bits = NULL;
    HBITMAP bm = CreateDIBSection(sdc, &bi, DIB_RGB_COLORS, &bits, NULL, 0);
    HGDIOBJ old = SelectObject(mdc, bm);
    BitBlt(mdc, 0, 0, *w, *h, sdc, p.x, p.y, SRCCOPY);
    GdiFlush();
    *px = malloc((size_t)*w * *h * 4);
    if (*px) memcpy(*px, bits, (size_t)*w * *h * 4);
    SelectObject(mdc, old); DeleteObject(bm); DeleteDC(mdc); ReleaseDC(NULL, sdc);
    return *px != NULL;
}
int plat_audio_xruns(void) { return 0; }

/* ---- paths, log */
static char game_dir[MAX_PATH], user_dir[MAX_PATH];
const char *plat_game_dir(void) { return game_dir; }
const char *plat_user_dir(void) { return user_dir; }
void plat_log(const char *s) { fputs(s, stderr); OutputDebugStringA(s); }
void plat_fatal_box(const char *s) { if (!getenv("TROPICO_NOMSGBOX")) MessageBoxA(hwnd, s, "Tropico (port test)", MB_ICONERROR); }

int main(int argc, char **argv) {
    (void)argc; (void)argv;
    SetProcessDPIAware();
    InitializeCriticalSection(&qlock);
    const char *g = getenv("TROPICO_DIR");
    snprintf(game_dir, sizeof game_dir, "%s", g && *g ? g : "E:\\steam\\steamapps\\common\\Tropico");
    const char *o = getenv("TROPICO_OUT");
    if (o && *o) snprintf(user_dir, sizeof user_dir, "%s", o);
    else {
        char exe[MAX_PATH]; GetModuleFileNameA(NULL, exe, sizeof exe);
        char *s = strrchr(exe, '\\'); if (s) *s = 0;
        snprintf(user_dir, sizeof user_dir, "%s\\out_port", exe);
    }
    const char *ws = getenv("TROPICO_WIN");
    if (ws) sscanf(ws, "%dx%d", &win_w, &win_h);
    WNDCLASSA wc = { CS_OWNDC, wndproc, 0, 0, GetModuleHandleA(NULL), NULL, LoadCursor(NULL, IDC_ARROW), NULL, NULL, "TropicoPort" };
    RegisterClassA(&wc);
    RECT r = { 0, 0, win_w, win_h };
    AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, FALSE);
    hwnd = CreateWindowExA(0, "TropicoPort", "Tropico (port test host)", WS_OVERLAPPEDWINDOW | WS_VISIBLE,
                           CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, NULL, NULL, wc.hInstance, NULL);
    if (!port_start()) return 1;
    MSG m;
    while (GetMessageA(&m, NULL, 0, 0) > 0) { TranslateMessage(&m); DispatchMessageA(&m); }
    return 0;
}
