#!/usr/bin/env python3
"""Build the recompiled game: gen HLE, lift (if needed), compile in parallel, link.
usage: build.py [--profile] [--relift] [-j N]"""
import argparse, os, subprocess, sys, glob, concurrent.futures, shutil, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--profile', action='store_true')
ap.add_argument('--relift', action='store_true')
ap.add_argument('-j', type=int, default=os.cpu_count())
ap.add_argument('--opt', default='-O2')
ap.add_argument('--game', default=os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico'),
                help='game folder holding Tropico.EXE')
ap.add_argument('--out', default=None, help='where Tropico_recomp.exe and tropico_core.dll go (default build/bin_<variant>)')
ap.add_argument('--from-recipe', action='store_true',
                help='make the export from tools/recipe/tropico.recipe and the game\'s own EXE (pypcode); the '
                     'default, and what the user-side build (tools/launcher.py) does')
ap.add_argument('--lift-only', action='store_true',
                help='stop after the export and lifting (build/gen): the Android build compiles that itself '
                     '(tools/build_port.py)')
ap.add_argument('--ghidra', action='store_true',
                help='lift the Ghidra export (build/export/tropico.pcode) as it is, without the recipe\'s repairs '
                     '(tools/recipe_repair.py)')
a = ap.parse_args()
game = os.path.abspath(a.game)
os.environ['TROPICO_DIR'] = game

def find_cc():
    # a release carries llvm-mingw in toolchain\ (tools/make_release.py); else the PATH
    for d in glob.glob(os.path.join(ROOT, 'toolchain', '*', 'bin')) + glob.glob(os.path.join(ROOT, 'toolchain', 'bin')):
        c = os.path.join(d, 'i686-w64-mingw32-clang.exe')
        if os.path.exists(c): return c
    return shutil.which('i686-w64-mingw32-clang') or 'i686-w64-mingw32-clang'
CC = find_cc()
gen = os.path.join(ROOT, 'build', 'gen')
variant = 'profile' if a.profile else 'release'
obj = os.path.join(ROOT, 'build', 'obj_' + variant)
os.makedirs(obj, exist_ok=True)
os.makedirs(gen, exist_ok=True)
export = os.path.join(ROOT, 'build', 'export', 'tropico.pcode')
recipe = os.path.join(ROOT, 'tools', 'recipe', 'tropico.recipe')
if not a.ghidra or not os.path.exists(export):
    # user-side: the export is made from the recipe and the user's own EXE
    export = os.path.join(ROOT, 'build', 'export_user', 'tropico.pcode')
    os.makedirs(os.path.dirname(export), exist_ok=True)
    exe = os.path.join(game, 'Tropico.EXE')
    if not os.path.exists(export) or os.path.getmtime(export) < max(os.path.getmtime(recipe), os.path.getmtime(exe)):
        t = time.time()
        r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'export_pcode.py'), recipe, exe, export])
        if r.returncode: sys.exit(1)
        print(f'export {time.time()-t:.0f}s')
ovr = os.path.join(ROOT, 'overrides.txt')
hooks = os.path.join(ROOT, 'hooks.txt')

def run(cmd):
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode:
        print(' '.join(cmd)); print(r.stdout); print(r.stderr[-6000:]); sys.exit(1)
    return r

run([sys.executable, os.path.join(ROOT, 'tools', 'build_shaders.py')])
run([sys.executable, os.path.join(ROOT, 'tools', 'gen_hle.py'), os.path.join(ROOT, 'tools', 'hle_spec.txt'), os.path.join(gen, 'hle_gen.c')])
stamp = os.path.join(gen, 'lifted_table.c')
lift_inputs = [export, os.path.join(ROOT, 'tools', 'lift.py')] + [p for p in (ovr, hooks) if os.path.exists(p)]
if a.relift or not os.path.exists(stamp) or os.path.getmtime(stamp) < max(os.path.getmtime(p) for p in lift_inputs):
    t = time.time()
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'lift.py'), export, gen, '--overrides', ovr, '--hooks', hooks])
    if r.returncode: sys.exit(1)
    print(f'lift {time.time()-t:.0f}s')
if a.lift_only:
    print('lifted code ready in build/gen')
    sys.exit(0)

flags = [a.opt, '-march=native', '-fno-strict-aliasing', '-fwrapv', '-fno-math-errno', '-mfpmath=sse', '-msse2',
         '-g0', '-I', os.path.join(ROOT, 'runtime'), '-I', os.path.join(ROOT, 'third_party'), '-I', gen,
         '-Wno-unused-variable', '-Wno-unused-but-set-variable', '-Wno-unused-label', '-Wno-parentheses-equality',
         '-Wno-tautological-constant-out-of-range-compare', '-Wno-shift-count-overflow', '-Wno-constant-conversion',
         '-Wno-unused-function', '-Wno-implicit-const-int-float-conversion']
if a.profile: flags.append('-DRT_PROFILE')
srcs = sorted(glob.glob(os.path.join(gen, '*.c'))) + sorted(glob.glob(os.path.join(ROOT, 'runtime', '*.c')))
hdrs = glob.glob(os.path.join(ROOT, 'runtime', '*.h')) + [os.path.join(gen, 'lifted_decls.h')]
hdr_t = max(os.path.getmtime(h) for h in hdrs)

def compile_one(src):
    o = os.path.join(obj, os.path.basename(src)[:-2] + '.o')
    if os.path.exists(o) and os.path.getmtime(o) > max(os.path.getmtime(src), hdr_t):
        return o, 0.0
    t = time.time()
    r = subprocess.run([CC, *flags, '-c', src, '-o', o], capture_output=True, text=True)
    if r.returncode:
        raise RuntimeError(f'{src}\n{r.stderr[-4000:]}')
    if r.stderr.strip():
        open(o + '.warn', 'w').write(r.stderr)
    return o, time.time() - t

t0 = time.time()
objs = []
with concurrent.futures.ThreadPoolExecutor(a.j) as ex:
    futs = {ex.submit(compile_one, s): s for s in srcs}
    for f in concurrent.futures.as_completed(futs):
        try:
            o, dt = f.result()
        except RuntimeError as e:
            print('COMPILE ERROR', e); sys.exit(1)
        objs.append(o)
        print(f'compiling {len(objs)}/{len(srcs)}', flush=True)   # progress for the launcher
        if dt > 30: print(f'  slow: {os.path.basename(o)} {dt:.0f}s')
print(f'compiled {len(objs)} units in {time.time()-t0:.0f}s')
outdir = os.path.abspath(a.out) if a.out else os.path.join(ROOT, 'build', 'bin_' + variant)
os.makedirs(outdir, exist_ok=True)
dll = os.path.join(outdir, 'tropico_core.dll')
run([CC, '-shared', *sorted(objs), '-o', dll, '-Wl,--image-base=0x10000000', '-Wl,--no-dynamicbase',
     '-Wl,-Map=' + os.path.join(outdir, 'tropico_core.map'), '-lgdi32', '-ldwmapi', '-luser32', '-lkernel32'])
print('linked', dll, os.path.getsize(dll) // 1024, 'KB')
run([sys.executable, os.path.join(ROOT, 'tools', 'make_host.py'), os.path.join(game, 'Tropico.EXE'),
     os.path.join(outdir, 'Tropico_recomp.exe')])
print('host', os.path.join(outdir, 'Tropico_recomp.exe'))
