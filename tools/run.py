#!/usr/bin/env python3
"""Run the recompiled game with a timeout, then print the log with host addresses
symbolized to lifted functions (via the linker map).
usage: run.py [--profile] [--timeout S] [--script FILE] [--tail N]"""
import argparse, os, re, subprocess, sys, bisect, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--profile', action='store_true')
ap.add_argument('--timeout', type=float, default=30)
ap.add_argument('--script', default=None)
ap.add_argument('--tail', type=int, default=60)
ap.add_argument('--log', default=None)
ap.add_argument('--env', action='append', default=[])
ap.add_argument('--bin', default=None, help='folder with Tropico_recomp.exe (default build/bin_<variant>)')
a = ap.parse_args()

variant = 'profile' if a.profile else 'release'
outdir = os.path.abspath(a.bin) if a.bin else os.path.join(ROOT, 'build', 'bin_' + variant)
game = os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico')
log = a.log or os.path.join(ROOT, 'build', f'run_{variant}.log')
out = os.path.join(ROOT, 'build', 'out')
os.makedirs(out, exist_ok=True)
env = dict(os.environ, TROPICO_NOMSGBOX='1', TROPICO_LOG=log, TROPICO_OUT=out)
if a.script: env['TROPICO_SCRIPT'] = os.path.abspath(a.script)
for kv in a.env:
    k, v = kv.split('=', 1); env[k] = v
# the test scripts click where things are at the full UI size; the game's own default is 0.7,
# so keep 1.0 unless the run or the save profile chooses a size
saves = env.get('TROPICO_SAVE_DIR') or os.path.join(out, 'gamedata')
if 'TROPICO_UI_SCALE' not in env and not os.path.exists(os.path.join(saves, 'data2', 'recomp_ui.txt')):
    env['TROPICO_UI_SCALE'] = '1'
t = time.time()
p = subprocess.Popen([os.path.join(outdir, 'Tropico_recomp.exe')], cwd=game, env=env)
try:
    rc = p.wait(a.timeout)
    status = f'exit code {rc & 0xffffffff:#x}'
except subprocess.TimeoutExpired:
    p.kill(); p.wait(); status = f'killed after {a.timeout:.0f}s (still running)'
print(f'{status}  wall {time.time()-t:.1f}s')

# symbolization
syms = []
mp = os.path.join(outdir, 'tropico_core.map')
if os.path.exists(mp):
    for l in open(mp, errors='replace'):
        m = re.match(r'\s*([0-9a-fA-F]{8})\s+[0-9a-fA-F]+\s+\d+\s+(_(?:l?f_|rt_|hle_|harness_|ovr_)\S+)\s*$', l)
        if m:
            v = int(m.group(1), 16)
            syms.append((v + 0x10000000 if v < 0x10000000 else v, m.group(2)))
    syms.sort()
keys = [s[0] for s in syms]
def sym(v):
    i = bisect.bisect_right(keys, v) - 1
    if i < 0: return None
    return f'{syms[i][1]}+{v-syms[i][0]:#x}'
lines = open(log, errors='replace').read().splitlines() if os.path.exists(log) else []
for l in lines[-a.tail:]:
    if 'code refs' in l or l.startswith('CRASH'):
        l = re.sub(r'\b(1[0-9a-f]{7})\b', lambda m: f'{m.group(1)}[{sym(int(m.group(1),16)) or "?"}]', l)
    print(l)
