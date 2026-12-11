#!/usr/bin/env python3
"""Take focus away from a running Tropico_recomp.exe the ways players do, over and over, and
report whether the game keeps drawing frames afterwards (a freeze) or exits (a crash).

usage: focus_stress.py --log LOG [--cycles N] [--hold S] [--kinds overlay,flicker,alttab,minimize,prtscn,capture]

  overlay   a topmost window over the whole monitor takes focus (a snipping tool's dimmed screen)
  flicker   focus goes back and forth between such an overlay and the game every 0.15 s
  alttab    another window comes to the front, then the game again
  minimize  the game is minimised, then restored
  prtscn    the real Print Screen key (opens the system's snipping overlay), then Escape
  capture   another process copies the screen (BitBlt from the desktop), as capture tools do

The game must log 'frames:' lines (live clock: no script, or TROPICO_REALTIME=1)."""
import argparse, ctypes, os, sys, time
from ctypes import wintypes as W

u32 = ctypes.WinDLL('user32', use_last_error=True)
g32 = ctypes.WinDLL('gdi32')
k32 = ctypes.WinDLL('kernel32')

WNDPROC = ctypes.WINFUNCTYPE(ctypes.c_ssize_t, W.HWND, W.UINT, W.WPARAM, W.LPARAM)
u32.DefWindowProcW.restype = ctypes.c_ssize_t
u32.DefWindowProcW.argtypes = [W.HWND, W.UINT, W.WPARAM, W.LPARAM]
u32.CreateWindowExW.restype = W.HWND
u32.CreateWindowExW.argtypes = [W.DWORD, W.LPCWSTR, W.LPCWSTR, W.DWORD, ctypes.c_int, ctypes.c_int, ctypes.c_int,
                                ctypes.c_int, W.HWND, W.HMENU, W.HINSTANCE, W.LPVOID]
u32.GetDC.restype = W.HDC
g32.CreateCompatibleDC.restype = W.HDC
g32.CreateCompatibleBitmap.restype = W.HBITMAP
g32.CreateCompatibleDC.argtypes = [W.HDC]
g32.CreateCompatibleBitmap.argtypes = [W.HDC, ctypes.c_int, ctypes.c_int]
g32.SelectObject.restype = W.HGDIOBJ
g32.SelectObject.argtypes = [W.HDC, W.HGDIOBJ]
g32.BitBlt.argtypes = [W.HDC, ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_int, W.HDC, ctypes.c_int, ctypes.c_int, W.DWORD]
g32.DeleteObject.argtypes = [W.HGDIOBJ]
g32.DeleteDC.argtypes = [W.HDC]
u32.ReleaseDC.argtypes = [W.HWND, W.HDC]
u32.DestroyWindow.argtypes = [W.HWND]
u32.ShowWindow.argtypes = [W.HWND, ctypes.c_int]
u32.SetForegroundWindow.argtypes = [W.HWND]
u32.IsWindow.argtypes = [W.HWND]
u32.IsIconic.argtypes = [W.HWND]
u32.GetForegroundWindow.restype = W.HWND


class WNDCLASSW(ctypes.Structure):
    _fields_ = [('style', W.UINT), ('lpfnWndProc', WNDPROC), ('cbClsExtra', ctypes.c_int), ('cbWndExtra', ctypes.c_int),
                ('hInstance', W.HINSTANCE), ('hIcon', W.HICON), ('hCursor', W.HANDLE), ('hbrBackground', W.HBRUSH),
                ('lpszMenuName', W.LPCWSTR), ('lpszClassName', W.LPCWSTR)]


_proc = WNDPROC(lambda h, m, w, l: u32.DefWindowProcW(h, m, w, l))
_wc = WNDCLASSW(0, _proc, 0, 0, k32.GetModuleHandleW(None), None, None, g32.GetStockObject(4), None, 'FocusStress')
u32.RegisterClassW(ctypes.byref(_wc))


def pump(sec):
    end = time.time() + sec
    msg = W.MSG()
    while time.time() < end:
        while u32.PeekMessageW(ctypes.byref(msg), None, 0, 0, 1):
            u32.TranslateMessage(ctypes.byref(msg)); u32.DispatchMessageW(ctypes.byref(msg))
        time.sleep(0.01)


def game_window():
    found = []
    def cb(h, _):
        buf = ctypes.create_unicode_buffer(64)
        u32.GetClassNameW(h, buf, 64)
        if buf.value == 'Tropico' and u32.IsWindowVisible(h): found.append(h)
        return True
    u32.EnumWindows(ctypes.WINFUNCTYPE(W.BOOL, W.HWND, W.LPARAM)(cb), 0)
    return found[0] if found else None


def force_foreground(h):
    # (no window of ours may have a system menu: the Alt tap would put it in menu mode)
    # Windows only lets the process with the last input change the foreground: an Alt tap counts
    u32.keybd_event(0x12, 0, 0, 0); u32.keybd_event(0x12, 0, 2, 0)
    u32.SetForegroundWindow(h)


def key(vk):
    u32.keybd_event(vk, 0, 0, 0); u32.keybd_event(vk, 0, 2, 0)


def frames(log):
    try:
        with open(log, 'rb') as f:
            f.seek(0, 2); n = f.tell(); f.seek(max(0, n - 65536))
            tail = f.read().decode('utf-8', 'replace').splitlines()
    except OSError:
        return -1
    for l in reversed(tail):
        if l.startswith('frames: '):
            return int(l.split()[1].rstrip(','))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--log', required=True)
    ap.add_argument('--cycles', type=int, default=10)
    ap.add_argument('--hold', type=float, default=2.0)
    ap.add_argument('--wait', type=float, default=90, help='seconds to wait for the game window and frames')
    ap.add_argument('--kinds', default='overlay,alttab,minimize,capture')
    ap.add_argument('--start-frames', type=int, default=256, help='begin once the game has drawn this many frames')
    a = ap.parse_args()
    kinds = a.kinds.split(',')

    t0 = time.time()
    g = None
    while time.time() - t0 < a.wait and not (g := game_window()):
        time.sleep(1)
    if not g: print('stress: no game window'); return 2
    while time.time() - t0 < a.wait and frames(a.log) < a.start_frames:
        time.sleep(1)
    print(f'stress: game window {g:#x}, frames {frames(a.log)}', flush=True)

    mon = (u32.GetSystemMetrics(0), u32.GetSystemMetrics(1))
    other = u32.CreateWindowExW(0, 'FocusStress', 'focus stress', 0x80C00000, 100, 100, 600, 400, None, None, None, None)
    bad = 0
    for c in range(a.cycles):
        for kind in kinds:
            if not u32.IsWindow(g): print(f'stress: the game window is gone (cycle {c}, before {kind})'); return 1
            before = frames(a.log)
            if kind == 'overlay':
                ov = u32.CreateWindowExW(0x8 | 0x80, 'FocusStress', 'overlay', 0x90000000, 0, 0, mon[0], mon[1],
                                         None, None, None, None)
                force_foreground(ov); pump(a.hold)
                u32.DestroyWindow(ov)
            elif kind == 'flicker':
                ov = u32.CreateWindowExW(0x8 | 0x80, 'FocusStress', 'overlay', 0x90000000, 0, 0, mon[0], mon[1],
                                         None, None, None, None)
                end = time.time() + a.hold
                while time.time() < end:
                    u32.ShowWindow(ov, 5); force_foreground(ov); pump(0.15)
                    u32.ShowWindow(ov, 0); force_foreground(g); pump(0.15)
                u32.DestroyWindow(ov)
            elif kind == 'alttab':
                u32.ShowWindow(other, 5); force_foreground(other); pump(a.hold)
                u32.ShowWindow(other, 0)
            elif kind == 'minimize':
                u32.ShowWindow(g, 6); pump(a.hold)
                u32.ShowWindow(g, 9)
            elif kind == 'prtscn':
                key(0x2C); pump(a.hold); key(0x1B); pump(0.5)
            elif kind == 'capture':
                force_foreground(g)
                for _ in range(5):
                    sdc = u32.GetDC(None); mdc = g32.CreateCompatibleDC(sdc)
                    bmp = g32.CreateCompatibleBitmap(sdc, mon[0], mon[1]); old = g32.SelectObject(mdc, bmp)
                    g32.BitBlt(mdc, 0, 0, mon[0], mon[1], sdc, 0, 0, 0x00CC0020 | 0x40000000)
                    g32.SelectObject(mdc, old); g32.DeleteObject(bmp); g32.DeleteDC(mdc); u32.ReleaseDC(None, sdc)
                    pump(0.1)
            force_foreground(g); pump(3.0)
            after = frames(a.log)
            ok = after > before
            if not ok:
                pump(5.0); after = frames(a.log); ok = after > before
            print(f'stress: cycle {c} {kind:8s} frames {before} -> {after} {"ok" if ok else "STALLED"}', flush=True)
            if not ok:
                bad += 1
                if not u32.IsWindow(g): print('stress: the game exited'); return 1
    u32.DestroyWindow(other)
    print(f'stress: done, {bad} stalls', flush=True)
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
