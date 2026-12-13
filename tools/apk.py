#!/usr/bin/env python3
"""Package the Android build as an APK (docs/android.md), without Gradle: aapt2 (resources and the
manifest), javac + d8 (the launcher's Java), the game library from tools/build_port.py --target
android, zipalign and apksigner (a debug key made on this PC, in build/android/debug.keystore).

  apk.py [--sdk DIR] [--out FILE]        -> build/android/TropicoRecomp.apk

Needs the Android SDK (build-tools, a platform) and a JDK (javac, keytool): ANDROID_HOME or
--sdk, else D:\\android-sdk or the usual places."""
import argparse, glob, os, re, shutil, subprocess, sys, zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
AND = os.path.join(ROOT, 'android')
OUTD = os.path.join(ROOT, 'build', 'android')

def find_sdk(given):
    for d in [given, os.environ.get('ANDROID_HOME'), os.environ.get('ANDROID_SDK_ROOT'), r'D:\android-sdk',
              os.path.join(os.environ.get('LOCALAPPDATA', ''), 'Android', 'Sdk')]:
        if d and glob.glob(os.path.join(d, 'build-tools', '*', 'aapt2*')): return d
    return None

def vkey(s): return [int(x) if x.isdigit() else 0 for x in re.split(r'[.-]', s)]

def tool(bt, name):
    for ext in ('.exe', '.bat', ''):
        p = os.path.join(bt, name + ext)
        if os.path.exists(p): return p
    sys.exit(f'{name} not found in {bt}')

def java_tool(name):
    jh = os.environ.get('JAVA_HOME')
    if jh and os.path.exists(os.path.join(jh, 'bin', name + '.exe')): return os.path.join(jh, 'bin', name + '.exe')
    p = shutil.which(name)
    if p: return p
    for d in glob.glob(r'C:\Program Files\Eclipse Adoptium\*\bin') + glob.glob(r'C:\Program Files\Java\*\bin') + \
             glob.glob(r'C:\Program Files\Microsoft\jdk*\bin') + glob.glob(r'C:\Program Files\Android\Android Studio\jbr\bin'):
        if os.path.exists(os.path.join(d, name + '.exe')): return os.path.join(d, name + '.exe')
    sys.exit(f'{name} not found: install a JDK (17 or newer) or set JAVA_HOME')

def run(cmd, **kw):
    r = subprocess.run(cmd, capture_output=True, text=True, **kw)
    if r.returncode:
        print(' '.join(cmd)); print(r.stdout[-4000:]); print(r.stderr[-4000:]); sys.exit(1)
    return r

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--sdk')
    ap.add_argument('--out', default=os.path.join(OUTD, 'TropicoRecomp.apk'))
    a = ap.parse_args()
    sdk = find_sdk(a.sdk)
    if not sdk: sys.exit('Android SDK not found: set ANDROID_HOME or pass --sdk')
    bt = sorted(glob.glob(os.path.join(sdk, 'build-tools', '*')), key=lambda p: vkey(os.path.basename(p)))[-1]
    plats = [p for p in glob.glob(os.path.join(sdk, 'platforms', 'android-*')) if os.path.exists(os.path.join(p, 'android.jar'))]
    if not plats: sys.exit('no Android platform (platforms/android-NN/android.jar) in the SDK')
    jar = os.path.join(sorted(plats, key=lambda p: vkey(p.rsplit('-', 1)[1]))[-1], 'android.jar')
    lib = os.path.join(OUTD, 'lib', 'arm64-v8a', 'libtropico.so')
    if not os.path.exists(lib): sys.exit('no build/android/lib/arm64-v8a/libtropico.so: run tools/build_port.py --target android first')

    work = os.path.join(OUTD, 'apk_work')
    if os.path.isdir(work): shutil.rmtree(work)
    for d in ('res', 'gen', 'classes', 'dex'): os.makedirs(os.path.join(work, d))

    # what the launcher shows and checks: this release, the Tropico.EXE the recipe is for, the repository
    version = re.search(r"VERSION = '([^']+)'", open(os.path.join(ROOT, 'tools', 'launcher.py')).read()).group(1)
    sha = open(os.path.join(ROOT, 'tools', 'recipe', 'tropico.recipe')).readline().split()[1]
    repo = re.search(r"REPO = '([^']+)'", open(os.path.join(ROOT, 'tools', 'updater.py')).read()).group(1)
    pkgdir = os.path.join(work, 'gen', 'org', 'tropicorecomp', 'port'); os.makedirs(pkgdir)
    with open(os.path.join(pkgdir, 'BuildInfo.java'), 'w') as f:
        f.write('package org.tropicorecomp.port;\n/** made by tools/apk.py */\nfinal class BuildInfo {\n'
                f'    static final String VERSION = "{version}";\n    static final String EXE_SHA = "{sha}";\n'
                f'    static final String REPO = "{repo}";\n}}\n')
    vcode = sum(int(x) * m for x, m in zip((version.split('.') + ['0', '0', '0'])[:3], (10000, 100, 1)))

    aapt2 = tool(bt, 'aapt2')
    run([aapt2, 'compile', '--dir', os.path.join(AND, 'res'), '-o', os.path.join(work, 'res.zip')])
    base = os.path.join(work, 'base.apk')
    run([aapt2, 'link', '-o', base, '-I', jar, '--manifest', os.path.join(AND, 'AndroidManifest.xml'),
         '--java', os.path.join(work, 'gen'), '--version-code', str(vcode), '--version-name', version,
         '--min-sdk-version', '29', '--target-sdk-version', '34', os.path.join(work, 'res.zip')])
    srcs = glob.glob(os.path.join(AND, 'src', '**', '*.java'), recursive=True) + \
           glob.glob(os.path.join(work, 'gen', '**', '*.java'), recursive=True)
    run([java_tool('javac'), '--release', '11', '-classpath', jar, '-encoding', 'UTF-8', '-nowarn',
         '-d', os.path.join(work, 'classes')] + srcs)
    classes = glob.glob(os.path.join(work, 'classes', '**', '*.class'), recursive=True)
    run([tool(bt, 'd8'), '--release', '--min-api', '29', '--lib', jar, '--output', os.path.join(work, 'dex')] + classes)

    # the APK: resources + dex, the library stored (not compressed) so it loads from the APK
    raw = os.path.join(work, 'unaligned.apk')
    with zipfile.ZipFile(base) as zin, zipfile.ZipFile(raw, 'w') as z:
        for it in zin.infolist():
            z.writestr(it, zin.read(it.filename), compress_type=it.compress_type)
        z.write(os.path.join(work, 'dex', 'classes.dex'), 'classes.dex', zipfile.ZIP_DEFLATED)
        z.write(lib, 'lib/arm64-v8a/libtropico.so', zipfile.ZIP_STORED)
        # the licences of the outside code in the library: FFmpeg's Bink decoders, minimp3
        tp = os.path.join(ROOT, 'third_party')
        z.write(os.path.join(tp, 'ffmpeg_bink', 'COPYING.LGPLv2.1'), 'assets/licenses/ffmpeg-bink-LGPL-2.1.txt', zipfile.ZIP_DEFLATED)
        z.write(os.path.join(tp, 'minimp3', 'LICENSE'), 'assets/licenses/minimp3-CC0.txt', zipfile.ZIP_DEFLATED)
    aligned = os.path.join(work, 'aligned.apk')
    run([tool(bt, 'zipalign'), '-f', '-P', '16', '4', raw, aligned])

    ks = os.path.join(OUTD, 'debug.keystore')
    if not os.path.exists(ks):
        run([java_tool('keytool'), '-genkeypair', '-keystore', ks, '-storepass', 'android', '-alias', 'tropicorecomp',
             '-keypass', 'android', '-keyalg', 'RSA', '-keysize', '2048', '-validity', '10000',
             '-dname', 'CN=Tropico Recomp local build'])
    os.makedirs(os.path.dirname(os.path.abspath(a.out)), exist_ok=True)
    env = dict(os.environ)
    jt = java_tool('java'); env['PATH'] = os.path.dirname(jt) + os.pathsep + env.get('PATH', '')
    run([tool(bt, 'apksigner'), 'sign', '--ks', ks, '--ks-pass', 'pass:android', '--key-pass', 'pass:android',
         '--ks-key-alias', 'tropicorecomp', '--out', a.out, aligned], env=env)
    print(f'apk {a.out} ({os.path.getsize(a.out) // 1024} KB), version {version}')

if __name__ == '__main__':
    main()
