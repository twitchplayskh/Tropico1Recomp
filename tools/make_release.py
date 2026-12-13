#!/usr/bin/env python3
"""Assemble a release folder: the launcher, the recipe, the runtime and lifter sources, and
(optionally) a C toolchain. No file made from the game goes in: no export, generated C,
objects, DLL or host EXE. Every copied file is scanned for pieces of the game's code and data
(32-byte samples of each section of the user's Tropico.EXE) before the folder is accepted.
usage: make_release.py OUTDIR [--toolchain LLVM_MINGW_DIR] [--exe TROPICO.EXE] [--android-test]
--android-test makes the separate Android test release: the same launcher plus the Android port's
sources and tools, marked so the launcher does not update it to a main release."""
import argparse, glob, os, shutil, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('out')
ap.add_argument('--toolchain', help='an llvm-mingw folder to bundle as toolchain\\ (else the user needs it on PATH)')
ap.add_argument('--python-zip', help='Python embeddable zip (python.org) to bundle as python\\')
ap.add_argument('--wheel', action='append', default=[], help='wheels to put in the bundled Python (pypcode)')
ap.add_argument('--tk-from', help='a full Python install of the same version: its tkinter goes into the bundle '
                                  '(the embeddable Python has none; the launcher window needs it)')
ap.add_argument('--zip', help='also pack the folder into this zip (the file to upload)')
ap.add_argument('--android-test', action='store_true',
                help='the Android test release: adds the Android sources and tools, no launcher updates')
ap.add_argument('--exe', default=os.path.join(os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico'), 'Tropico.EXE'),
                help='the game EXE, only to scan the release for pieces of it')
a = ap.parse_args()
out = os.path.abspath(a.out)
if os.path.exists(out) and os.listdir(out): sys.exit(f'{out} is not empty')

TOOLS = ['build.py', 'lift.py', 'export_pcode.py', 'make_host.py', 'gen_hle.py', 'hle_spec.txt', 'build_shaders.py',
         'launcher.py', 'updater.py', 'gen_panel_gap.py', 'make_recipe.py', 'launcher_stub.c', 'launcher_stub.rc', 'make_icon.py',
         'make_release.py']
copied = []
def cp(src, rel):
    dst = os.path.join(out, rel)
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    shutil.copy2(src, dst); copied.append(dst)
for p in glob.glob(os.path.join(ROOT, 'runtime', '**', '*'), recursive=True):
    if os.path.isfile(p) and os.path.splitext(p)[1].lower() in ('.c', '.h', '.vert', '.frag', '.txt', '.md'):
        cp(p, os.path.relpath(p, ROOT))
for p in glob.glob(os.path.join(ROOT, 'third_party', '**', '*'), recursive=True):
    if os.path.isfile(p): cp(p, os.path.relpath(p, ROOT))
for t in TOOLS: cp(os.path.join(ROOT, 'tools', t), os.path.join('tools', t))
if a.android_test:
    for t in ('build_port.py', 'apk.py'): cp(os.path.join(ROOT, 'tools', t), os.path.join('tools', t))
    for p in glob.glob(os.path.join(ROOT, 'android', '**', '*'), recursive=True):
        if os.path.isfile(p): cp(p, os.path.relpath(p, ROOT))
cp(os.path.join(ROOT, 'tools', 'recipe', 'tropico.recipe'), os.path.join('tools', 'recipe', 'tropico.recipe'))
for f in ('overrides.txt', 'hooks.txt'): cp(os.path.join(ROOT, f), f)
for p in glob.glob(os.path.join(ROOT, 'docs', '*.md')): cp(p, os.path.relpath(p, ROOT))
for p in glob.glob(os.path.join(ROOT, 'assets', '*')): cp(p, os.path.relpath(p, ROOT))
# the launcher program: starts tools\launcher.py with the bundled Python, no console window
def tool(name):
    for d in ([os.path.join(a.toolchain, 'bin')] if a.toolchain else []):
        p = os.path.join(d, name + '.exe')
        if os.path.exists(p): return p
    p = shutil.which(name)
    if not p: sys.exit(f'{name} not found (pass --toolchain)')
    return p
stub = os.path.join(out, 'Tropico Recomp.exe')
res = os.path.join(out, 'launcher_res.o')
import subprocess
subprocess.run([tool('i686-w64-mingw32-windres'), os.path.join(ROOT, 'tools', 'launcher_stub.rc'), '-O', 'coff', '-o', res], check=True)
subprocess.run([tool('i686-w64-mingw32-clang'), '-O2', '-municode', '-mwindows', '-s',
                os.path.join(ROOT, 'tools', 'launcher_stub.c'), res, '-o', stub], check=True)
os.remove(res); copied.append(stub)
with open(os.path.join(out, 'README.txt'), 'w', newline='\r\n') as f:
    f.write('''Tropico1Recomp
==============

An unofficial, recompiled edition of Tropico (1999) for modern Windows: widescreen
resolutions, a Vulkan renderer and an interface you can scale with Ctrl+Minus / Ctrl+Plus.

This download contains no part of the game. You need your own copy of Tropico (the GOG
release). The first start turns it into the recompiled game; that takes about a minute.

1. Start "Tropico Recomp.exe".
2. It finds your Tropico install, or choose the folder with Browse.
3. Press "Build & Play". Afterwards the button just says "Play".

Updates: when a newer release is out on GitHub, the launcher offers it. It downloads and
installs it and starts again; the game is then built once more. Saves and settings stay.

Your game folder is only read. The recompiled game is made in the "game" folder here, and
your settings and saves go to game\\out\\gamedata.

Keys: Ctrl+Minus / Ctrl+Plus interface size, F6 / F7 resolution, F4 windowed / full screen.
At 4K, hardware 3D (Settings, Graphics) keeps the game at full speed.

Source code: the Tropico1Recomp repository on GitHub.

Not affiliated with, or endorsed by, the makers or publishers of Tropico.
See NOTICES.txt for the licences of the bundled tools.
''')
if a.android_test:
    with open(os.path.join(out, 'README.txt'), 'a', newline='\r\n') as f:
        f.write('''
ANDROID TEST RELEASE
====================

This is a test release of the Android version, separate from the main releases. It does not
update itself; get the next test release from whoever gave you this one. Phones: ARM64
(64-bit), Android 10 or newer, Vulkan. Nothing of the game is in this download: the phone app
is built on your PC from your own copy of Tropico, like the Windows game.

What you need on the PC, once:
  - the Android SDK with: build-tools, a platform (android-34 or newer), platform-tools and the
    NDK. The easiest way is Android Studio (its SDK Manager, "SDK Tools" tab: tick "NDK (Side
    by side)"). The launcher finds it in %LOCALAPPDATA%\\Android\\Sdk or through ANDROID_HOME.
  - a JDK 17 or newer (Android Studio brings one; also found through JAVA_HOME).
  - on the phone: Developer options, USB debugging on; connect it by USB and allow this PC.

Then:
1. Start "Tropico Recomp.exe" and pick your Tropico folder as usual.
2. Press "Android", then in its window: "Build APK" (a few minutes the first time), then with
   the phone connected "Install on phone" and "Copy game files to phone".
   No cable? "Open the APK folder", copy TropicoRecomp.apk to the phone and install it there;
   copy your Tropico folder to the phone and use "Import game files..." in the phone app.
3. On the phone open "Tropico Recomp" and press Play.

Touch: tap to click, drag to move the map, pinch to zoom, two-finger tap or Back to cancel,
long press for a right click. A building in hand follows your finger: tap to place it, tap with
a second finger to turn it. Names: a text box with the current name opens above the keyboard.

Please report what goes wrong with your phone's model and Android version; the phone app's
"Log" button shows the log of the last game.
''')
    with open(os.path.join(out, 'android-test.txt'), 'w', newline='\r\n') as f:
        f.write('Android test release: the launcher does not update this folder (tools/launcher.py).\n')
    copied.append(os.path.join(out, 'android-test.txt'))
if os.path.exists(os.path.join(out, 'README.txt')): copied.append(os.path.join(out, 'README.txt'))
if a.toolchain:
    # llvm-mingw holds four targets; only i686 (32-bit Windows) is used
    def skip(d, names):
        rel = os.path.relpath(d, a.toolchain)
        if rel == '.':      # target sysroots other than i686, docs, the bundled lldb Python
            return {n for n in names if n in ('share', 'python') or (n.endswith('-w64-mingw32') and not n.startswith('i686'))}
        if rel == 'bin':    # driver wrappers of the other targets; debugger, language server, linters
            unused = ('lldb', 'liblldb', 'libpython', 'clangd', 'clang-tidy', 'clang-format', 'git-clang-format',
                      'run-clang-tidy', 'libclang_rt.asan', 'analyze-build', 'intercept-build', 'scan-build')
            return {n for n in names if ('-w64-mingw32' in n and not n.startswith('i686')) or n.startswith(unused)}
        return set()
    shutil.copytree(a.toolchain, os.path.join(out, 'toolchain', os.path.basename(os.path.normpath(a.toolchain))), ignore=skip)
if a.python_zip:
    import zipfile
    py = os.path.join(out, 'python')
    zipfile.ZipFile(a.python_zip).extractall(py)
    site = os.path.join(py, 'Lib', 'site-packages')
    os.makedirs(site, exist_ok=True)
    for w in a.wheel: zipfile.ZipFile(w).extractall(site)
    if a.tk_from:
        shutil.copytree(os.path.join(a.tk_from, 'Lib', 'tkinter'), os.path.join(py, 'Lib', 'tkinter'),
                        ignore=shutil.ignore_patterns('__pycache__', 'test'))
        shutil.copytree(os.path.join(a.tk_from, 'tcl'), os.path.join(py, 'tcl'), ignore=shutil.ignore_patterns('*demos*'))
        for f in ('_tkinter.pyd', 'tcl86t.dll', 'tk86t.dll'): shutil.copy2(os.path.join(a.tk_from, 'DLLs', f), py)
    # the embeddable Python only searches the paths in its ._pth file
    for pth in glob.glob(os.path.join(py, 'python*._pth')):
        zipname = os.path.basename(pth)[:-5] + '.zip'
        open(pth, 'w').write(f'{zipname}\n.\nLib\nLib\\site-packages\n')

# ---------------------------------------------------------------- scan for the game's bytes
if not os.path.exists(a.exe): sys.exit(f'cannot scan: {a.exe} not found')
d = open(a.exe, 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]
nsec, optsz = struct.unpack_from('<H', d, pe + 6)[0], struct.unpack_from('<H', d, pe + 20)[0]
samples = []
s = pe + 24 + optsz
for _ in range(nsec):
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', d, s + 8); s += 40
    for o in range(rptr, rptr + rsz - 32, 4096):
        c = d[o:o + 32]
        if len(set(c)) >= 12: samples.append(c)   # skip padding and runs of one byte
bad = []
for p in copied:
    data = open(p, 'rb').read()
    hits = sum(1 for c in samples if c in data)
    if hits: bad.append((p, hits))
if bad:
    for p, n in bad: print(f'CONTAINS GAME BYTES: {p} ({n} samples)')
    sys.exit(1)
print(f'{out}: {len(copied)} files, none contain any of {len(samples)} samples of the game')

# ---------------------------------------------------------------- notices
parts = [('Python 3.13 (Python Software Foundation License; includes Tcl/Tk and other notices)', 'python/LICENSE.txt'),
         ('Tcl/Tk 8.6', 'python/tcl/*/license.terms'),
         ('pypcode (Ghidra SLEIGH; Apache License 2.0)', 'python/Lib/site-packages/pypcode-*.dist-info/licenses/*'),
         ('llvm-mingw: LLVM (Apache 2.0 with LLVM exception), mingw-w64 and others', 'toolchain/*/LICENSE.TXT')]
with open(os.path.join(out, 'NOTICES.txt'), 'w', newline='\r\n') as f:
    f.write('Bundled third-party software and where its licence text is in this folder\n\n')
    for what, pat in parts:
        files = sorted(glob.glob(os.path.join(out, pat)))
        if files:
            f.write(f'{what}\n' + ''.join(f'    {os.path.relpath(p, out)}\n' for p in files) + '\n')
    f.write('The Vulkan headers in third_party\\vulkan are under the Apache License 2.0 / MIT.\n')

# ---------------------------------------------------------------- manifest
# every file of the release: an update removes the files of the old release the new one lacks
def release_files():
    for dp, dn, fn in os.walk(out):
        dn[:] = [d for d in dn if d not in ('build', 'game', 'update', '__pycache__')]
        for f in fn:
            if f != 'launcher.json': yield os.path.relpath(os.path.join(dp, f), out)
with open(os.path.join(out, 'manifest.txt'), 'w', encoding='utf-8') as f:
    f.write('\n'.join(sorted(set(release_files()) | {'manifest.txt'})) + '\n')

# ---------------------------------------------------------------- zip
if a.zip:
    import zipfile
    top = os.path.splitext(os.path.basename(a.zip))[0]
    n = 0
    with zipfile.ZipFile(a.zip, 'w', zipfile.ZIP_DEFLATED, compresslevel=9) as z:
        for dp, dn, fn in os.walk(out):
            dn[:] = [d for d in dn if d not in ('build', 'game', 'update', '__pycache__')]
            for f in fn:
                if f == 'launcher.json': continue
                p = os.path.join(dp, f)
                z.write(p, os.path.join(top, os.path.relpath(p, out))); n += 1
    print(f'{a.zip}: {n} files, {os.path.getsize(a.zip) // (1 << 20)} MB')
