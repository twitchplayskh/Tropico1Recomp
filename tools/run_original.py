#!/usr/bin/env python3
"""Run the ORIGINAL Tropico.EXE for comparison, playing a harness script's input in real
time (posted window messages) and taking window screenshots at its `shot` events.

--hw-vidmem: in the process's memory only (nothing on disk changes), skip the startup check
that refuses Direct3D when the video memory total, read as a signed 32-bit number, is below
8.5 MB. On GPUs with 2 GB or more that total is negative, so the unpatched game never
enumerates Direct3D devices. The patch replaces the JNZ at 0x52df86 with two NOPs.

The process is killed at the script's `quit` time (or --seconds), so the game does not get
to save its configuration. Screenshots go to build/out/orig_<name>.png.

usage: run_original.py [--hw-vidmem] [--script FILE] [--seconds S]"""
import argparse, ctypes, ctypes.wintypes as W, os, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--hw-vidmem', action='store_true')
ap.add_argument('--script', default=os.path.join(ROOT, 'scripts', 'early_game.txt'))
ap.add_argument('--seconds', type=float, default=120)
a = ap.parse_args()

game = os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico')
exe = os.path.join(game, 'Tropico.EXE')
k32, u32 = ctypes.windll.kernel32, ctypes.windll.user32

events, quit_at = [], a.seconds * 1000
for l in open(a.script):
    l = l.split('#')[0].split()
    if len(l) < 2 or not l[0].isdigit(): continue
    t = int(l[0])
    if l[1] in ('move', 'click', 'rclick', 'key', 'down', 'up'): events.append((t, l[1], [int(x, 0) for x in l[2:4]]))
    elif l[1] == 'shot': events.append((t, 'shot', l[2:3]))
    elif l[1] == 'quit': quit_at = min(quit_at, t)

class SI(ctypes.Structure):
    _fields_ = [('cb', W.DWORD), ('r', W.LPWSTR), ('d', W.LPWSTR), ('t', W.LPWSTR)] + [(f'x{i}', W.DWORD) for i in range(8)] + \
               [('w1', W.WORD), ('w2', W.WORD), ('p', ctypes.c_void_p), ('h1', W.HANDLE), ('h2', W.HANDLE), ('h3', W.HANDLE)]
class PI(ctypes.Structure):
    _fields_ = [('hp', W.HANDLE), ('ht', W.HANDLE), ('pid', W.DWORD), ('tid', W.DWORD)]
si, pi = SI(), PI(); si.cb = ctypes.sizeof(SI)
k32.CreateProcessW.argtypes = [W.LPCWSTR, W.LPWSTR, ctypes.c_void_p, ctypes.c_void_p, W.BOOL, W.DWORD, ctypes.c_void_p, W.LPCWSTR, ctypes.c_void_p, ctypes.c_void_p]
if not k32.CreateProcessW(exe, None, None, None, False, 0x4, None, game, ctypes.byref(si), ctypes.byref(pi)):
    sys.exit(f'CreateProcess failed {k32.GetLastError()}')
if a.hw_vidmem:
    k32.VirtualProtectEx.argtypes = [W.HANDLE, ctypes.c_void_p, ctypes.c_size_t, W.DWORD, ctypes.POINTER(W.DWORD)]
    k32.WriteProcessMemory.argtypes = [W.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
    k32.ReadProcessMemory.argtypes = k32.WriteProcessMemory.argtypes
    cur = (ctypes.c_ubyte * 2)(); n = ctypes.c_size_t()
    k32.ReadProcessMemory(pi.hp, 0x52df86, cur, 2, ctypes.byref(n))
    if bytes(cur) != b'\x75\x20': sys.exit(f'unexpected bytes at 0x52df86: {bytes(cur).hex()}')
    old = W.DWORD()
    k32.VirtualProtectEx(pi.hp, 0x52df86, 2, 0x40, ctypes.byref(old))
    ok = k32.WriteProcessMemory(pi.hp, 0x52df86, b'\x90\x90', 2, ctypes.byref(n))
    k32.VirtualProtectEx(pi.hp, 0x52df86, 2, old.value, ctypes.byref(old))
    print('patched vidmem check in memory' if ok else 'patch failed', flush=True)
k32.ResumeThread(pi.ht)

def find_window():
    found = []
    @ctypes.WINFUNCTYPE(W.BOOL, W.HWND, W.LPARAM)
    def cb(hwnd, _):
        pid = W.DWORD(); u32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
        if pid.value == pi.pid and u32.IsWindowVisible(hwnd): found.append(hwnd)
        return True
    u32.EnumWindows(cb, 0)
    return found[0] if found else None

def post(hwnd, cmd, args):
    lp = lambda: (args[1] << 16) | (args[0] & 0xffff)
    if cmd != 'key':   # in game the original reads the cursor with GetCursorPos, not from messages
        pt = W.POINT(args[0], args[1]); u32.ClientToScreen(hwnd, ctypes.byref(pt)); u32.SetCursorPos(pt.x, pt.y)
    if cmd == 'move': u32.PostMessageW(hwnd, 0x200, 0, lp())
    elif cmd in ('click', 'rclick'):
        d, up, mk = (0x204, 0x205, 2) if cmd == 'rclick' else (0x201, 0x202, 1)
        u32.PostMessageW(hwnd, 0x200, 0, lp()); u32.PostMessageW(hwnd, d, mk, lp()); u32.PostMessageW(hwnd, up, 0, lp())
    elif cmd == 'down': u32.PostMessageW(hwnd, 0x200, 1, lp()); u32.PostMessageW(hwnd, 0x201, 1, lp())
    elif cmd == 'up': u32.PostMessageW(hwnd, 0x202, 0, lp())
    elif cmd == 'key':
        u32.PostMessageW(hwnd, 0x100, args[0], 1); u32.PostMessageW(hwnd, 0x101, args[0], 0xC0000001)

hwnd, t0 = None, time.perf_counter()
while hwnd is None and time.perf_counter() - t0 < 30:
    hwnd = find_window(); time.sleep(0.01)
t0 = time.perf_counter()
print(f'pid {pi.pid} window {hwnd}', flush=True)
ei = 0
try:
    while (time.perf_counter() - t0) * 1000 < quit_at and k32.WaitForSingleObject(pi.hp, 0) != 0:
        t = (time.perf_counter() - t0) * 1000
        while ei < len(events) and events[ei][0] <= t:
            ev = events[ei]; ei += 1
            if ev[1] == 'shot':
                out = os.path.join(ROOT, 'build', 'out', f'orig_{ev[2][0]}.png')
                subprocess.run(['powershell', '-NoProfile', '-File', os.path.join(ROOT, 'tools', 'winshot.ps1'), '-ProcId', str(pi.pid), '-Out', out])
            else:
                post(hwnd, ev[1], ev[2])
        time.sleep(0.002)
finally:
    k32.TerminateProcess(pi.hp, 0)
    print('killed at', round((time.perf_counter() - t0), 1), 's')
