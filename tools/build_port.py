#!/usr/bin/env python3
"""Build the recompiled game on the port runtime (docs/android.md).

  build_port.py --target win64     x86-64 Windows test host: build/bin_port_win64/tropico_port.exe
  build_port.py --target android   arm64 library for the APK: build/android/lib/arm64-v8a/libtropico.so

The lifted C (build/gen) comes from tools/build.py's export and lift steps; run that first
(or pass --lift to run them here)."""
import argparse, glob, os, shutil, subprocess, sys, time, concurrent.futures

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--target', choices=['win64', 'android'], required=True)
ap.add_argument('-j', type=int, default=os.cpu_count())
ap.add_argument('--opt', default='-O2')
ap.add_argument('--ndk', help='the Android NDK (else ANDROID_NDK_HOME, or the newest ndk\\* of the Android SDK)')
ap.add_argument('--api', default='29', help='lowest Android API level (29 = Android 10)')
ap.add_argument('--game', help='game folder: export and lift its Tropico.EXE first (tools/build.py --lift-only)')
a = ap.parse_args()

def find_ndk():
    """the NDK: ANDROID_NDK_HOME / ANDROID_NDK_ROOT, else the newest one installed in the Android SDK"""
    import glob, re
    def ok(d): return d and os.path.isdir(os.path.join(d, 'toolchains', 'llvm', 'prebuilt', 'windows-x86_64', 'bin'))
    for d in (os.environ.get('ANDROID_NDK_HOME'), os.environ.get('ANDROID_NDK_ROOT')):
        if ok(d): return d
    sdks = [os.environ.get('ANDROID_HOME'), os.environ.get('ANDROID_SDK_ROOT'), r'D:\android-sdk',
            os.path.join(os.environ.get('LOCALAPPDATA', ''), 'Android', 'Sdk')]
    key = lambda d: [int(x) for x in re.findall(r'\d+', os.path.basename(d))]
    for s in sdks:
        if not s: continue
        found = sorted((d for d in glob.glob(os.path.join(s, 'ndk', '*')) if ok(d)), key=key, reverse=True)
        if found: return found[0]
        if ok(os.path.join(s, 'ndk-bundle')): return os.path.join(s, 'ndk-bundle')
    return None
if a.target == 'android':
    a.ndk = a.ndk or find_ndk()
    if not a.ndk: sys.exit('Android NDK not found: install it with the Android SDK (docs/android.md) or set ANDROID_NDK_HOME')
    print(f'NDK: {a.ndk}')

RT = os.path.join(ROOT, 'runtime')
PORT = os.path.join(RT, 'port')
GEN = os.path.join(ROOT, 'build', 'gen')
GENP = os.path.join(ROOT, 'build', 'gen_port')
OBJ = os.path.join(ROOT, 'build', 'obj_port_' + a.target)
os.makedirs(GENP, exist_ok=True); os.makedirs(OBJ, exist_ok=True)

if a.game:
    r = subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'build.py'), '--from-recipe', '--game', a.game, '--lift-only'])
    if r.returncode: sys.exit(1)
if not os.path.exists(os.path.join(GEN, 'lifted_table.c')):
    sys.exit('build/gen has no lifted code: run tools/build.py first')

def run(cmd, **kw):
    r = subprocess.run(cmd, capture_output=True, text=True, **kw)
    if r.returncode:
        print(' '.join(cmd)); print(r.stdout[-4000:]); print(r.stderr[-6000:]); sys.exit(1)
    return r

run([sys.executable, os.path.join(ROOT, 'tools', 'build_shaders.py')])
run([sys.executable, os.path.join(ROOT, 'tools', 'gen_hle.py'), os.path.join(ROOT, 'tools', 'hle_spec.txt'),
     os.path.join(GENP, 'hle_gen.c'), '--port'])

if a.target == 'win64':
    cc = shutil.which('x86_64-w64-mingw32-clang') or 'x86_64-w64-mingw32-clang'
    tflags = ['-march=x86-64-v2']
    plat = os.path.join(PORT, 'plat_win.c')
    plat_inc = []
else:
    tc = os.path.join(a.ndk, 'toolchains', 'llvm', 'prebuilt', 'windows-x86_64', 'bin')
    cc = os.path.join(tc, 'clang.exe')
    tflags = ['--target=aarch64-linux-android' + a.api, '-fPIC', '-march=armv8-a']
    plat = os.path.join(PORT, 'plat_android.c')
    GLUE = os.path.join(a.ndk, 'sources', 'android', 'native_app_glue')
    plat_inc = ['-I', GLUE]

common = [a.opt, '-fno-strict-aliasing', '-fwrapv', '-fno-math-errno', '-g0', '-DRT_PORT',
          '-Wno-unused-variable', '-Wno-unused-but-set-variable', '-Wno-unused-label', '-Wno-parentheses-equality',
          '-Wno-tautological-constant-out-of-range-compare', '-Wno-shift-count-overflow', '-Wno-constant-conversion',
          '-Wno-unused-function', '-Wno-implicit-const-int-float-conversion', '-Wno-pointer-to-int-cast',
          '-Wno-int-to-pointer-cast', '-Wno-incompatible-pointer-types-discards-qualifiers'] + tflags
inc = ['-I', os.path.join(PORT, 'include'), '-I', PORT, '-I', RT, '-I', GEN, '-I', os.path.join(ROOT, 'third_party')]

shared = ['overrides.c', 'uiscale.c', 'res.c', 'audio.c', 'advanced.c', 'present.c', 'vsync.c', 'vk_ddraw.c',
          'vk_gpu.c', 'water.c', 'verify.c', 'framestat.c', 'd3dstats.c']
srcs = [s for s in sorted(glob.glob(os.path.join(GEN, '*.c'))) if os.path.basename(s) != 'hle_gen.c']
srcs += [os.path.join(GENP, 'hle_gen.c')] + [os.path.join(RT, s) for s in shared]
srcs += [s for s in sorted(glob.glob(os.path.join(PORT, '*.c'))) if not os.path.basename(s).startswith('plat_')]
hdrs = glob.glob(os.path.join(RT, '*.h')) + glob.glob(os.path.join(PORT, '*.h')) + glob.glob(os.path.join(PORT, 'include', '*.h'))
BINK = os.path.join(ROOT, 'third_party', 'ffmpeg_bink')     # FFmpeg's Bink decoders (LGPL), for the videos
hdrs += glob.glob(os.path.join(BINK, '*.h')) + glob.glob(os.path.join(BINK, 'compat', '*.h'))
hdrs += [os.path.join(ROOT, 'third_party', 'minimp3', 'minimp3.h')]
hdr_t = max(os.path.getmtime(h) for h in hdrs)
bink_srcs = [os.path.join(BINK, s) for s in ('bink.c', 'binkdsp.c', 'binkaudio.c', 'bink_glue.c')]

def compile_one(src, flags):
    o = os.path.join(OBJ, os.path.basename(os.path.dirname(src)) + '_' + os.path.basename(src)[:-2] + '.o')
    if os.path.exists(o) and os.path.getmtime(o) > max(os.path.getmtime(src), hdr_t):
        return o
    r = subprocess.run([cc, *flags, '-c', src, '-o', o], capture_output=True, text=True)
    if r.returncode: raise RuntimeError(f'{src}\n{r.stderr[-5000:]}')
    return o

t0 = time.time()
jobs = [(s, common + inc) for s in srcs] + [(plat, common + ['-I', PORT] + plat_inc)]
jobs += [(s, common + ['-I', os.path.join(BINK, 'compat'), '-I', BINK, '-Wno-pointer-sign']) for s in bink_srcs]
if a.target == 'android':
    jobs.append((os.path.join(GLUE, 'android_native_app_glue.c'), common + ['-Wno-everything']))
objs = []
with concurrent.futures.ThreadPoolExecutor(a.j) as ex:
    futs = {ex.submit(compile_one, s, f): s for s, f in jobs}
    for f in concurrent.futures.as_completed(futs):
        try: objs.append(f.result())
        except RuntimeError as e: print('COMPILE ERROR', e); sys.exit(1)
        print(f'compiling {len(objs)}/{len(jobs)}', flush=True)
print(f'compiled {len(objs)} units in {time.time() - t0:.0f}s')

if a.target == 'win64':
    out = os.path.join(ROOT, 'build', 'bin_port_win64')
    os.makedirs(out, exist_ok=True)
    exe = os.path.join(out, 'tropico_port.exe')
    run([cc, *sorted(objs), '-o', exe, '-Wl,--stack,67108864', '-luser32', '-lgdi32', '-lkernel32', '-lwinmm'])
    print('linked', exe, os.path.getsize(exe) // 1024, 'KB')
else:
    out = os.path.join(ROOT, 'build', 'android', 'lib', 'arm64-v8a')
    os.makedirs(out, exist_ok=True)
    so = os.path.join(out, 'libtropico.so')
    run([cc, '--target=aarch64-linux-android' + a.api, '-shared', *sorted(objs), '-o', so, '-landroid', '-llog',
         '-laaudio', '-lm', '-ldl', '-u', 'ANativeActivity_onCreate', '-Wl,-z,max-page-size=16384', '-Wl,--no-undefined', '-s'])
    print('linked', so, os.path.getsize(so) // 1024, 'KB')
