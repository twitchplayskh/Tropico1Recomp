#!/usr/bin/env python3
"""Measure the engine's timing in a running game process from outside (read-only).

Launches the ORIGINAL Tropico.EXE (default) or the recompiled build, plays the menu/click
part of a harness script in real time by posting window messages, and polls engine
variables with ReadProcessMemory:
    [0x61aefc] time of the last simulation step (changes once per step)
    [0x613b90] dt of the last step (ms)       [0x613b94] accumulated game time (ms)
Nothing is written into the process or the game folder.

usage: measure_timing.py [--recomp] [--script FILE] [--seconds S] [--out CSV]
Prints steps/s, game-ms per real second and the dt distribution, per phase."""
import argparse, ctypes, ctypes.wintypes as W, os, subprocess, sys, time, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--recomp', action='store_true')
ap.add_argument('--script', default=os.path.join(ROOT, 'scripts', 'early_game.txt'))
ap.add_argument('--seconds', type=float, default=150)
ap.add_argument('--out', default=None)
a = ap.parse_args()

game = os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico')
exe = os.path.join(ROOT, 'build', 'bin_release', 'Tropico_recomp.exe') if a.recomp else os.path.join(game, 'Tropico.EXE')
k32, u32 = ctypes.windll.kernel32, ctypes.windll.user32
k32.OpenProcess.restype = W.HANDLE
k32.ReadProcessMemory.argtypes = [W.HANDLE, W.LPCVOID, W.LPVOID, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]

# script: only input events matter here (times in ms from start)
events = []
for l in open(a.script):
    l = l.split('#')[0].split()
    if len(l) >= 2 and l[0].isdigit() and l[1] in ('move', 'click', 'rclick', 'key'):
        events.append((int(l[0]), l[1], [int(x, 0) for x in l[2:4]]))

env = dict(os.environ, TROPICO_LOG=os.path.join(ROOT, 'build', 'run_measure.log'), TROPICO_OUT=os.path.join(ROOT, 'build', 'out'), TROPICO_NOMSGBOX='1')
p = subprocess.Popen([exe], cwd=game, env=env)
h = k32.OpenProcess(0x0010 | 0x0400, False, p.pid)  # VM_READ | QUERY_INFORMATION

def rd(addr):
    v = ctypes.c_uint32(); n = ctypes.c_size_t()
    return v.value if k32.ReadProcessMemory(h, addr, ctypes.byref(v), 4, ctypes.byref(n)) else None

def find_window():
    found = []
    @ctypes.WINFUNCTYPE(W.BOOL, W.HWND, W.LPARAM)
    def cb(hwnd, _):
        pid = W.DWORD(); u32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
        if pid.value == p.pid and u32.IsWindowVisible(hwnd): found.append(hwnd)
        return True
    u32.EnumWindows(cb, 0)
    return found[0] if found else None

WM_MOUSEMOVE, WM_LBUTTONDOWN, WM_LBUTTONUP, WM_RBUTTONDOWN, WM_RBUTTONUP, WM_KEYDOWN, WM_KEYUP = 0x200, 0x201, 0x202, 0x204, 0x205, 0x100, 0x101
def post(hwnd, cmd, args):
    lp = lambda: (args[1] << 16) | (args[0] & 0xffff)
    if cmd == 'move': u32.PostMessageW(hwnd, WM_MOUSEMOVE, 0, lp())
    elif cmd in ('click', 'rclick'):
        d, u, mk = (WM_RBUTTONDOWN, WM_RBUTTONUP, 2) if cmd == 'rclick' else (WM_LBUTTONDOWN, WM_LBUTTONUP, 1)
        u32.PostMessageW(hwnd, WM_MOUSEMOVE, 0, lp()); u32.PostMessageW(hwnd, d, mk, lp()); u32.PostMessageW(hwnd, u, 0, lp())
    elif cmd == 'key':
        u32.PostMessageW(hwnd, WM_KEYDOWN, args[0], 1); u32.PostMessageW(hwnd, WM_KEYUP, args[0], 0xC0000001)

hwnd = None
t0 = time.perf_counter()
while hwnd is None and time.perf_counter() - t0 < 30:
    hwnd = find_window(); time.sleep(0.01)
t0 = time.perf_counter()          # script time 0 = window appears (as in the harness)
print(f'{os.path.basename(exe)} pid {p.pid} window {hwnd}', flush=True)
samples = []                      # (t, last_step, dt, game_ms) on each step
ei, last = 0, None
ctypes.windll.winmm.timeBeginPeriod(1)
while True:
    t = (time.perf_counter() - t0) * 1000
    if t > a.seconds * 1000 or p.poll() is not None: break
    while ei < len(events) and events[ei][0] <= t:
        post(hwnd, events[ei][1], events[ei][2]); ei += 1
    s = rd(0x61aefc)
    if s is not None and s != last:
        last = s
        samples.append((t, s, rd(0x613b90), rd(0x613b94)))
    time.sleep(0.0003)
p.kill()
ctypes.windll.winmm.timeEndPeriod(1)

if a.out:
    with open(a.out, 'w') as f:
        f.write('t_ms,last_step,dt,game_ms\n')
        for r in samples: f.write('%.2f,%s,%s,%s\n' % r)
# phases from the script's own markers: menus (< loading), in-game (after the first in-game shot)
def phase(name, lo, hi):
    s = [r for r in samples if lo <= r[0] < hi]
    if len(s) < 3: print(f'{name}: {len(s)} steps'); return
    span = (s[-1][0] - s[0][0]) / 1000
    gms = (s[-1][3] - s[0][3]) & 0xffffffff
    dts = collections.Counter(r[2] for r in s)
    print(f'{name}: {len(s)} steps in {span:.1f} s = {len(s)/span:.2f} steps/s, game time {gms/span:.0f} ms per real s, '
          f'dt mean {sum(r[2] for r in s)/len(s):.2f}  top dt {dts.most_common(6)}')
phase('menus  ', 0, 24000)
phase('in-game', 30000, a.seconds * 1000)
