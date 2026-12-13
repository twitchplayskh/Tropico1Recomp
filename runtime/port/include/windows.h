/* Port build: the part of Win32 the runtime files use, on the port platform (compat.c).
 * Functions are renamed cw_* so they never clash with a real Win32 on the Windows test host.
 * Types keep Win32 sizes (DWORD/LONG are 32-bit); handles are host pointers holding small ids. */
#pragma once
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdlib.h>
#include "../lomem.h"

#ifndef RT_PORT
#define RT_PORT 1
#endif

/* runtime files build paths with backslashes: fopen takes either */
#include <stdio.h>
FILE *cw_fopen(const char *path, const char *mode);
#define fopen cw_fopen

/* everything the runtime allocates may be handed to the game: keep it in low memory */
#define malloc  lo_alloc
#define calloc  lo_calloc
#define realloc lo_realloc
#define free    lo_free

#define WINAPI
#define CALLBACK
#define APIENTRY
#ifndef __stdcall
#define __stdcall
#endif
#ifndef __declspec
#define __declspec(x)
#endif
#define FAR
#define NEAR
#define CONST const
#ifndef TRUE
#define TRUE 1
#define FALSE 0
#endif
#define MAX_PATH 260
#define INFINITE 0xffffffffu

typedef uint8_t BYTE, *PBYTE, *LPBYTE;
typedef uint16_t WORD, *PWORD;
typedef uint32_t DWORD, *PDWORD, *LPDWORD;
typedef int32_t LONG, *PLONG, *LPLONG;
typedef uint32_t ULONG, UINT, *PUINT;
typedef int32_t INT, BOOL, *PBOOL, *LPBOOL;
typedef int16_t SHORT;
typedef uint16_t USHORT;
typedef char CHAR, *LPSTR;
typedef const char *LPCSTR;
typedef uint16_t WCHAR;
typedef void VOID, *PVOID, *LPVOID;
typedef const void *LPCVOID;
typedef float FLOAT;
typedef int64_t LONGLONG;
typedef uint64_t ULONGLONG, DWORD64;
typedef uintptr_t ULONG_PTR, DWORD_PTR, SIZE_T, UINT_PTR, WPARAM;
typedef intptr_t LONG_PTR, LRESULT, LPARAM, INT_PTR;
typedef LONG HRESULT;
typedef union { struct { DWORD LowPart; LONG HighPart; } u; struct { DWORD LowPart; LONG HighPart; }; LONGLONG QuadPart; } LARGE_INTEGER;

typedef struct cw_handle *HANDLE;
typedef HANDLE HWND, HDC, HMODULE, HINSTANCE, HICON, HCURSOR, HBITMAP, HGDIOBJ, HFONT, HMENU, HMONITOR, HBRUSH, HPEN, HRGN, HKEY, HACCEL;
typedef void (*FARPROC)(void);
#define INVALID_HANDLE_VALUE ((HANDLE)(intptr_t)-1)

typedef struct { LONG left, top, right, bottom; } RECT, *PRECT, *LPRECT;
typedef const RECT *LPCRECT;
typedef struct { LONG x, y; } POINT, *PPOINT, *LPPOINT;
typedef struct { LONG cx, cy; } SIZE;
typedef struct { BYTE peRed, peGreen, peBlue, peFlags; } PALETTEENTRY, *LPPALETTEENTRY;
typedef struct { DWORD Data1; WORD Data2, Data3; BYTE Data4[8]; } GUID, IID, CLSID;
typedef const GUID *REFGUID, *REFIID;
typedef struct { DWORD cbSize; RECT rcMonitor, rcWork; DWORD dwFlags; } MONITORINFO;

typedef struct cw_cs { void *m; } CRITICAL_SECTION, *LPCRITICAL_SECTION;
typedef struct { void *m; } SRWLOCK;
#define SRWLOCK_INIT {0}

#define S_OK 0
#define E_FAIL ((HRESULT)0x80004005)
#define E_NOINTERFACE ((HRESULT)0x80004002)
#define E_OUTOFMEMORY ((HRESULT)0x8007000E)
#define DD_OK 0
#define SUCCEEDED(h) ((HRESULT)(h) >= 0)
#define FAILED(h) ((HRESULT)(h) < 0)
#define LOWORD(l) ((WORD)((DWORD_PTR)(l) & 0xffff))
#define HIWORD(l) ((WORD)(((DWORD_PTR)(l) >> 16) & 0xffff))
#define MAKELONG(a, b) ((LONG)(((WORD)(a)) | ((DWORD)((WORD)(b))) << 16))
#define RGB(r, g, b) ((DWORD)(((BYTE)(r) | ((WORD)((BYTE)(g)) << 8)) | (((DWORD)(BYTE)(b)) << 16)))
#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif
#define _stricmp strcasecmp
#define _strnicmp strncasecmp
#define stricmp strcasecmp
#include <strings.h>

/* window messages and keys the runtime refers to */
#define WM_NULL 0x0000
#define WM_DESTROY 0x0002
#define WM_SIZE 0x0005
#define WM_ACTIVATE 0x0006
#define WM_SETFOCUS 0x0007
#define WM_KILLFOCUS 0x0008
#define WM_PAINT 0x000F
#define WM_CLOSE 0x0010
#define WM_QUIT 0x0012
#define WM_ACTIVATEAPP 0x001C
#define WM_SETCURSOR 0x0020
#define WM_KEYDOWN 0x0100
#define WM_KEYUP 0x0101
#define WM_CHAR 0x0102
#define WM_SYSKEYDOWN 0x0104
#define WM_SYSKEYUP 0x0105
#define WM_COMMAND 0x0111
#define WM_SYSCOMMAND 0x0112
#define WM_TIMER 0x0113
#define WM_MOUSEMOVE 0x0200
#define WM_LBUTTONDOWN 0x0201
#define WM_LBUTTONUP 0x0202
#define WM_LBUTTONDBLCLK 0x0203
#define WM_RBUTTONDOWN 0x0204
#define WM_RBUTTONUP 0x0205
#define WM_MBUTTONDOWN 0x0207
#define WM_MBUTTONUP 0x0208
#define WM_MOUSEWHEEL 0x020A
#define WM_USER 0x0400
#define MK_LBUTTON 1
#define MK_RBUTTON 2
#define MK_SHIFT 4
#define MK_CONTROL 8
#define MK_MBUTTON 0x10
#define PM_NOREMOVE 0
#define PM_REMOVE 1
#define VK_LBUTTON 1
#define VK_RBUTTON 2
#define VK_MBUTTON 4
#define VK_BACK 8
#define VK_TAB 9
#define VK_RETURN 0x0D
#define VK_SHIFT 0x10
#define VK_CONTROL 0x11
#define VK_MENU 0x12
#define VK_PAUSE 0x13
#define VK_ESCAPE 0x1B
#define VK_SPACE 0x20
#define VK_PRIOR 0x21
#define VK_NEXT 0x22
#define VK_END 0x23
#define VK_HOME 0x24
#define VK_LEFT 0x25
#define VK_UP 0x26
#define VK_RIGHT 0x27
#define VK_DOWN 0x28
#define VK_INSERT 0x2D
#define VK_DELETE 0x2E
#define VK_ADD 0x6B
#define VK_SUBTRACT 0x6D
#define VK_F1 0x70
#define VK_F2 0x71
#define VK_F3 0x72
#define VK_F4 0x73
#define VK_F5 0x74
#define VK_F6 0x75
#define VK_F7 0x76
#define VK_F8 0x77
#define VK_F9 0x78
#define VK_F10 0x79
#define VK_F11 0x7A
#define VK_F12 0x7B
#define VK_OEM_PLUS 0xBB
#define VK_OEM_MINUS 0xBD
#define GWL_STYLE (-16)
#define GWL_EXSTYLE (-20)
#define WS_POPUP 0x80000000u
#define WS_VISIBLE 0x10000000u
#define WS_CAPTION 0x00C00000u
#define WS_OVERLAPPEDWINDOW 0x00CF0000u
#define SM_CXSCREEN 0
#define SM_CYSCREEN 1
#define SM_CXVIRTUALSCREEN 78
#define SM_CYVIRTUALSCREEN 79
#define SM_CMONITORS 80
#define WS_THICKFRAME 0x00040000u
#define WS_MAXIMIZEBOX 0x00010000u
#define MONITOR_DEFAULTTONEAREST 2
#define SWP_NOZORDER 4
#define SWP_NOACTIVATE 0x10
#define SWP_FRAMECHANGED 0x20
#define SWP_NOMOVE 2
#define SWP_NOSIZE 1
#define HWND_TOP ((HWND)0)
#define MB_ICONERROR 0x10
#define MB_OK 0

typedef struct { DWORD dmSize; DWORD dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayFrequency, dmFields; } DEVMODEA;
#define ENUM_CURRENT_SETTINGS ((DWORD)-1)
#define ENUM_REGISTRY_SETTINGS ((DWORD)-2)
#define DM_PELSWIDTH 0x80000
#define DM_PELSHEIGHT 0x100000
#define DM_BITSPERPEL 0x40000
#define DM_DISPLAYFREQUENCY 0x400000

/* ---- functions (compat.c) */
#define GetTickCount cw_GetTickCount
#define QueryPerformanceCounter cw_QueryPerformanceCounter
#define QueryPerformanceFrequency cw_QueryPerformanceFrequency
#define Sleep cw_Sleep
#define InitializeCriticalSection cw_InitializeCriticalSection
#define EnterCriticalSection cw_EnterCriticalSection
#define TryEnterCriticalSection cw_TryEnterCriticalSection
#define LeaveCriticalSection cw_LeaveCriticalSection
#define DeleteCriticalSection cw_DeleteCriticalSection
#define AcquireSRWLockExclusive cw_AcquireSRWLockExclusive
#define ReleaseSRWLockExclusive cw_ReleaseSRWLockExclusive
#define GetCurrentThreadId cw_GetCurrentThreadId
#define GetCurrentProcessId() 1u
#define IsBadReadPtr cw_IsBadReadPtr
#define IsBadWritePtr cw_IsBadReadPtr
#define GetFileAttributesA cw_GetFileAttributesA
#define CreateDirectoryA cw_CreateDirectoryA
#define CopyFileA cw_CopyFileA
#define GetClientRect cw_GetClientRect
#define GetWindowRect cw_GetClientRect
#define ClientToScreen cw_ClientToScreen
#define ScreenToClient cw_ScreenToClient
#define GetSystemMetrics cw_GetSystemMetrics
#define GetForegroundWindow cw_GetForegroundWindow
#define GetCursorPos cw_GetCursorPos
#define GetKeyState cw_GetKeyState
#define GetAsyncKeyState cw_GetKeyState
#define IntersectRect cw_IntersectRect
#define OffsetRect cw_OffsetRect
#define SetRect cw_SetRect
#define EqualRect cw_EqualRect
#define MonitorFromWindow(h, f) ((HMONITOR)(intptr_t)1)
#define GetMonitorInfoA cw_GetMonitorInfoA
#define GetWindowLongA cw_GetWindowLongA
#define SetWindowLongA cw_SetWindowLongA
#define SetWindowPos(...) 1
#define EnumDisplaySettingsA cw_EnumDisplaySettingsA
#define MessageBoxA cw_MessageBoxA
#define ExitProcess cw_ExitProcess
#define GetModuleHandleA(n) ((HMODULE)0)
#define GetProcAddress(m, n) ((FARPROC)0)
#define LoadLibraryA(n) ((HMODULE)0)
#define FindWindowA(c, n) ((HWND)0)
#define GetLastError cw_GetLastError
#define SetLastError cw_SetLastError
#define OutputDebugStringA(s) ((void)0)
#define InterlockedIncrement(p) __atomic_add_fetch((p), 1, __ATOMIC_SEQ_CST)
#define InterlockedDecrement(p) __atomic_sub_fetch((p), 1, __ATOMIC_SEQ_CST)
#define InterlockedExchange(p, v) __atomic_exchange_n((p), (v), __ATOMIC_SEQ_CST)
#define YieldProcessor() ((void)0)
#define ZeroMemory(p, n) memset((p), 0, (n))

DWORD cw_GetTickCount(void);
BOOL cw_QueryPerformanceCounter(LARGE_INTEGER *c);
BOOL cw_QueryPerformanceFrequency(LARGE_INTEGER *f);
void cw_Sleep(DWORD ms);
void cw_InitializeCriticalSection(CRITICAL_SECTION *c);
void cw_EnterCriticalSection(CRITICAL_SECTION *c);
BOOL cw_TryEnterCriticalSection(CRITICAL_SECTION *c);
void cw_LeaveCriticalSection(CRITICAL_SECTION *c);
void cw_DeleteCriticalSection(CRITICAL_SECTION *c);
void cw_AcquireSRWLockExclusive(SRWLOCK *l);
void cw_ReleaseSRWLockExclusive(SRWLOCK *l);
DWORD cw_GetCurrentThreadId(void);
BOOL cw_IsBadReadPtr(const void *p, uintptr_t n);
DWORD cw_GetFileAttributesA(const char *p);
#define INVALID_FILE_ATTRIBUTES ((DWORD)-1)
#define FILE_ATTRIBUTE_DIRECTORY 0x10
#define FILE_ATTRIBUTE_NORMAL 0x80
BOOL cw_CreateDirectoryA(const char *p, void *sa);
BOOL cw_CopyFileA(const char *from, const char *to, BOOL fail_if_exists);
BOOL cw_GetClientRect(HWND h, RECT *r);
BOOL cw_ClientToScreen(HWND h, POINT *p);
BOOL cw_ScreenToClient(HWND h, POINT *p);
int cw_GetSystemMetrics(int i);
HWND cw_GetForegroundWindow(void);
BOOL cw_GetCursorPos(POINT *p);
SHORT cw_GetKeyState(int vk);
BOOL cw_IntersectRect(RECT *d, const RECT *a, const RECT *b);
BOOL cw_OffsetRect(RECT *r, int dx, int dy);
BOOL cw_SetRect(RECT *r, int l, int t, int rr, int b);
BOOL cw_EqualRect(const RECT *a, const RECT *b);
BOOL cw_GetMonitorInfoA(HMONITOR m, MONITORINFO *mi);
LONG cw_GetWindowLongA(HWND h, int i);
LONG cw_SetWindowLongA(HWND h, int i, LONG v);
BOOL cw_EnumDisplaySettingsA(const char *dev, DWORD mode, DEVMODEA *dm);
int cw_MessageBoxA(HWND h, const char *text, const char *cap, UINT type);
void cw_ExitProcess(UINT code) __attribute__((noreturn));
DWORD cw_GetLastError(void);
void cw_SetLastError(DWORD e);

#define HORZRES 8
#define VERTRES 10
#define BITSPIXEL 12
#define VREFRESH 116
#define WS_OVERLAPPED 0
#define WS_SYSMENU 0x00080000u
#define WS_MINIMIZEBOX 0x00020000u
#define SPI_GETWORKAREA 0x30
#define GetDC(h) ((HDC)(intptr_t)1)
#define ReleaseDC(h, dc) 1
#define GetDeviceCaps cw_GetDeviceCaps
#define AdjustWindowRect(r, s, m) 1
#define AdjustWindowRectEx(r, s, m, e) 1
#define SystemParametersInfoA cw_SystemParametersInfoA
int cw_GetDeviceCaps(HDC dc, int i);
BOOL cw_SystemParametersInfoA(UINT a, UINT b, void *p, UINT c);

/* the game's window (port HLE creates it) */
extern HWND cw_main_hwnd;
