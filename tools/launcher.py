#!/usr/bin/env python3
"""Tropico recomp launcher: builds the game from the user's own copy, then starts it.

Nothing of the original game is shipped. The launcher
  1. finds the game folder (saved choice, GOG / Steam install, or the user picks it),
  2. checks that its Tropico.EXE is the version the recipe was made for (SHA-256),
  3. runs tools/build.py --from-recipe: the export is made from the recipe and that EXE
     (tools/export_pcode.py), lifted to C, compiled and linked; Tropico_recomp.exe (a copy of
     the user's EXE with its entry redirected) and tropico_core.dll go to <this folder>\\game,
  4. writes game\\tropico_recomp.cfg (game_dir=...) and starts game\\Tropico_recomp.exe.
The game folder itself is only read.

The Android build (docs/android.md) is made here too: the same game code compiled for ARM64 phones
(tools/build_port.py) and packed with the phone's launcher as an APK (tools/apk.py), which can be
installed and given the game files over USB (adb).

usage: launcher.py                     window
       launcher.py --game DIR [--build] [--play] [--rebuild]     no window
       launcher.py --game DIR --android [--install] [--push]     the APK; install it, copy the game files"""
import argparse, glob, hashlib, json, os, shutil, subprocess, sys, threading

VERSION = '1.6.0'   # this release; the launcher offers any newer GitHub release (tools/updater.py)

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RECIPE = os.path.join(ROOT, 'tools', 'recipe', 'tropico.recipe')
OUT = os.path.join(ROOT, 'game')
SETTINGS = os.path.join(ROOT, 'launcher.json')
STAMP = os.path.join(OUT, 'build_stamp.json')

def recipe_sha():
    with open(RECIPE) as f:
        first = f.readline().split()
    return first[1] if len(first) == 2 and first[0] == 'H' else None

def file_sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''): h.update(b)
    return h.hexdigest()

def tree_sha():
    """the inputs of a build that ship with the launcher: rebuilt when any of them changes"""
    h = hashlib.sha256()
    files = [RECIPE] + sorted(glob.glob(os.path.join(ROOT, 'runtime', '**', '*.*'), recursive=True)) + \
            sorted(glob.glob(os.path.join(ROOT, 'tools', '*.py'))) + \
            [os.path.join(ROOT, n) for n in ('overrides.txt', 'hooks.txt', 'tools/hle_spec.txt')]
    for p in files:
        if os.path.isfile(p):
            h.update(os.path.relpath(p, ROOT).encode()); h.update(str(os.path.getsize(p)).encode())
            h.update(str(int(os.path.getmtime(p))).encode())
    return h.hexdigest()

# ---------------------------------------------------------------- finding the game
def candidates():
    found = []
    try:
        import winreg
        for root, key in ((winreg.HKEY_LOCAL_MACHINE, r'SOFTWARE\WOW6432Node\GOG.com\Games'),
                          (winreg.HKEY_LOCAL_MACHINE, r'SOFTWARE\GOG.com\Games')):
            try:
                k = winreg.OpenKey(root, key)
            except OSError:
                continue
            for i in range(winreg.QueryInfoKey(k)[0]):
                try:
                    g = winreg.OpenKey(k, winreg.EnumKey(k, i))
                    name = winreg.QueryValueEx(g, 'gameName')[0]
                    path = winreg.QueryValueEx(g, 'path')[0]
                    if 'tropico' in name.lower(): found.append(path)
                except OSError:
                    pass
        try:
            k = winreg.OpenKey(winreg.HKEY_CURRENT_USER, r'Software\Valve\Steam')
            steam = winreg.QueryValueEx(k, 'SteamPath')[0]
            libs = [steam]
            vdf = os.path.join(steam, 'steamapps', 'libraryfolders.vdf')
            if os.path.exists(vdf):
                import re
                libs += [p.replace('\\\\', '\\') for p in re.findall(r'"path"\s+"([^"]+)"', open(vdf, errors='replace').read())]
            for l in libs: found.append(os.path.join(l, 'steamapps', 'common', 'Tropico'))
        except OSError:
            pass
    except ImportError:
        pass
    return [p for p in dict.fromkeys(os.path.normpath(p) for p in found) if os.path.exists(os.path.join(p, 'Tropico.EXE'))]

def load_settings():
    try: return json.load(open(SETTINGS))
    except Exception: return {}
def save_settings(s):
    json.dump(s, open(SETTINGS, 'w'), indent=1)

def check_game(d):
    """(ok, message) for a game folder"""
    exe = os.path.join(d, 'Tropico.EXE')
    if not os.path.exists(exe): return False, 'No Tropico.EXE in this folder.'
    want, have = recipe_sha(), file_sha(exe)
    if have != want:
        return False, ('This Tropico.EXE is a version the recomp does not support '
                       f'(SHA-256 {have[:16]}..., expected {want[:16]}...). Use the GOG release.')
    return True, 'Supported version of Tropico.EXE.'

def is_built(d):
    try: st = json.load(open(STAMP))
    except Exception: return False
    return st.get('exe') == recipe_sha() and st.get('tree') == tree_sha() and st.get('version') == VERSION and \
        os.path.exists(os.path.join(OUT, 'Tropico_recomp.exe')) and os.path.exists(os.path.join(OUT, 'tropico_core.dll'))

def build(d, log, rebuild=False):
    """runs the build, sending its output lines to log(); returns True on success"""
    os.makedirs(OUT, exist_ok=True)
    py = sys.executable   # the console Python (pythonw has no standard handles of its own), without a window
    if os.path.basename(py).lower() == 'pythonw.exe' and os.path.exists(os.path.join(os.path.dirname(py), 'python.exe')):
        py = os.path.join(os.path.dirname(py), 'python.exe')
    cmd = [py, '-u', os.path.join(ROOT, 'tools', 'build.py'), '--from-recipe', '--game', d, '--out', OUT]
    if rebuild: cmd.append('--relift')
    log('building: this takes about a minute\n')
    p = subprocess.Popen(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, cwd=ROOT,
                         env=dict(os.environ, PYTHONUNBUFFERED='1'),
                         creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))
    for line in p.stdout: log(line)
    if p.wait():
        log('build failed\n'); return False
    with open(os.path.join(OUT, 'tropico_recomp.cfg'), 'w') as f: f.write(f'game_dir={d}\n')
    json.dump({'exe': recipe_sha(), 'tree': tree_sha(), 'version': VERSION}, open(STAMP, 'w'))
    log('build finished\n')
    return True

def play(d):
    with open(os.path.join(OUT, 'tropico_recomp.cfg'), 'w') as f: f.write(f'game_dir={d}\n')
    subprocess.Popen([os.path.join(OUT, 'Tropico_recomp.exe')], cwd=OUT)

# ---------------------------------------------------------------- Android
ANDROID_PKG = 'org.tropicorecomp.port'
APK = os.path.join(ROOT, 'build', 'android', 'TropicoRecomp.apk')

def android_sdk():
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import apk
    return apk.find_sdk(None)

def adb_path():
    sdk = android_sdk()
    p = os.path.join(sdk, 'platform-tools', 'adb.exe') if sdk else None
    return p if p and os.path.exists(p) else shutil.which('adb')

def run_logged(cmd, log):
    p = subprocess.Popen(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, cwd=ROOT,
                         env=dict(os.environ, PYTHONUNBUFFERED='1'), creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))
    for line in p.stdout: log(line)
    return p.wait() == 0

def console_python():
    py = sys.executable
    if os.path.basename(py).lower() == 'pythonw.exe' and os.path.exists(os.path.join(os.path.dirname(py), 'python.exe')):
        py = os.path.join(os.path.dirname(py), 'python.exe')
    return py

def build_android(d, log):
    """the APK for phones (ARM64): lift the game's code, compile it with the NDK, pack it"""
    if not android_sdk():
        log('Android SDK not found: install the Android SDK and NDK (docs/android.md) or set ANDROID_HOME\n'); return False
    log('android: compiling the game for ARM64 phones (a few minutes the first time)\n')
    py = console_python()
    if not run_logged([py, '-u', os.path.join(ROOT, 'tools', 'build_port.py'), '--target', 'android', '--game', d], log):
        log('android build failed\n'); return False
    if not run_logged([py, '-u', os.path.join(ROOT, 'tools', 'apk.py')], log):
        log('android build failed\n'); return False
    log('android build finished\n')
    return True

def adb_devices():
    adb = adb_path()
    if not adb: return None, []
    try:
        out = subprocess.run([adb, 'devices'], capture_output=True, text=True, timeout=15,
                             creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0)).stdout
    except Exception:
        return adb, []
    return adb, [l.split()[0] for l in out.splitlines()[1:] if l.strip().endswith('device')]

def android_install(log):
    adb, devs = adb_devices()
    if not adb: log('adb not found (Android SDK platform-tools)\n'); return False
    if not devs: log('no phone found: connect it by USB with USB debugging on, and allow this PC on the phone\n'); return False
    if not os.path.exists(APK): log('no APK yet: build it first\n'); return False
    log(f'android: installing on {devs[0]}\n')
    return run_logged([adb, '-s', devs[0], 'install', '-r', APK], log)

def android_push(d, log):
    """the game files into the app's folder on the phone (what its Import does from the phone's storage)"""
    adb, devs = adb_devices()
    if not adb or not devs: log('no phone found: connect it by USB with USB debugging on\n'); return False
    dst = f'/sdcard/Android/data/{ANDROID_PKG}/files/game'
    run_logged([adb, '-s', devs[0], 'shell', 'mkdir', '-p', dst], log)
    # the game's folders and its EXE; not the PC build's own output (out)
    items = [n for n in sorted(os.listdir(d))
             if (os.path.isdir(os.path.join(d, n)) and n.lower() != 'out') or n.lower() == 'tropico.exe']
    for i, n in enumerate(items):
        log(f'android: copying {n} ({i + 1}/{len(items)})\n')
        if not run_logged([adb, '-s', devs[0], 'push', os.path.join(d, n), dst + '/'], log): return False
    # adb's files belong to its own user and their folders are closed to others: open them to the app
    run_logged([adb, '-s', devs[0], 'shell', 'chmod', '-R', 'a+rwX', dst], log)
    log('android: game files copied\n')
    return True

# ---------------------------------------------------------------- window
def progress_of(line):
    """(fraction 0..1, phase text) for a line of build output, or None"""
    import re
    m = re.match(r'(\d+) instructions, \d+s', line)
    if m: return 0.02 + 0.13 * int(m.group(1)) / 351141, 'Reading your Tropico.EXE'
    if line.startswith('export '): return 0.15, 'Reading your Tropico.EXE'
    if line.startswith('parsing'): return 0.17, 'Converting the game code'
    m = re.match(r'\s+(\d+)/(\d+)$', line)
    if m: return 0.25 + 0.35 * int(m.group(1)) / int(m.group(2)), 'Converting the game code'
    if line.startswith('lift '): return 0.60, 'Compiling'
    m = re.match(r'compiling (\d+)/(\d+)', line)
    if m: return 0.60 + 0.35 * int(m.group(1)) / int(m.group(2)), 'Compiling'
    if line.startswith('linked'): return 0.97, 'Finishing'
    if line.startswith('build finished'): return 1.0, 'Ready'
    if line.startswith('android: '): return None if 'copying' in line else (0.02, line[9:].strip().capitalize())
    if line.startswith('lifted code ready'): return 0.30, 'Compiling for Android'
    if line.startswith('apk '): return 0.98, 'Packing the APK'
    if line.startswith('android build finished'): return 1.0, 'APK ready: build\\android\\TropicoRecomp.apk'
    if line.startswith('android build failed'): return 0.0, 'The Android build failed. Show details for what went wrong.'
    return None

def gui():
    try:   # sharp text on high-DPI screens
        import ctypes; ctypes.windll.shcore.SetProcessDpiAwareness(2)
    except Exception:
        pass
    import tkinter as tk
    from tkinter import filedialog, ttk, font as tkfont

    BG, CARD, FIELD, LINE = '#12151b', '#1b2029', '#232a35', '#2c3441'
    TEXT, MUTED, ACCENT, ACCENT_HI, OK, BAD = '#eef1f6', '#8b95a5', '#ff7a45', '#ff946a', '#4cd290', '#ff5d6c'
    s = load_settings()
    root = tk.Tk()
    root.title('Tropico Recomp')
    root.configure(bg=BG)
    root.minsize(760, 480)
    ico = os.path.join(ROOT, 'assets', 'launcher.ico')
    if os.path.exists(ico): root.iconbitmap(ico)
    sc = root.winfo_fpixels('1i') / 96.0
    root.geometry(f'{int(820 * sc)}x{int(520 * sc)}')
    try:   # dark title bar (Windows 10 20H1+ / 11)
        import ctypes
        hwnd = ctypes.windll.user32.GetParent(root.winfo_id())
        v = ctypes.c_int(1)
        ctypes.windll.dwmapi.DwmSetWindowAttribute(hwnd, 20, ctypes.byref(v), 4)
    except Exception:
        pass
    fam = 'Segoe UI Variable Text' if 'Segoe UI Variable Text' in tkfont.families() else 'Segoe UI'
    fonts = {}   # a Font that is garbage-collected is deleted in Tk too: keep every one alive
    F = lambda size, w='normal': fonts.setdefault((size, w), tkfont.Font(root, family=fam, size=size, weight=w))
    st = ttk.Style(); st.theme_use('clam')
    st.configure('.', background=BG, foreground=TEXT, font=F(10))
    st.configure('Card.TFrame', background=CARD)
    st.configure('Card.TLabel', background=CARD, foreground=TEXT)
    st.configure('Muted.TLabel', background=BG, foreground=MUTED, font=F(9))
    st.configure('CardMuted.TLabel', background=CARD, foreground=MUTED, font=F(9))
    st.configure('Title.TLabel', background=BG, foreground=TEXT, font=F(22, 'bold'))
    st.configure('Sub.TLabel', background=BG, foreground=MUTED, font=F(10))
    st.configure('Phase.TLabel', background=BG, foreground=TEXT, font=F(10))
    st.configure('TEntry', fieldbackground=FIELD, foreground=TEXT, bordercolor=LINE, lightcolor=LINE,
                 darkcolor=LINE, insertcolor=TEXT, padding=8)
    st.configure('Ghost.TButton', background=FIELD, foreground=TEXT, bordercolor=LINE, lightcolor=FIELD,
                 darkcolor=FIELD, focuscolor=FIELD, padding=(16, 8), font=F(10))
    st.map('Ghost.TButton', background=[('disabled', CARD), ('active', LINE)], foreground=[('disabled', MUTED)])
    st.configure('Accent.TButton', background=ACCENT, foreground='#1a0f0a', bordercolor=ACCENT, lightcolor=ACCENT,
                 darkcolor=ACCENT, focuscolor=ACCENT, padding=(28, 12), font=F(12, 'bold'))
    st.map('Accent.TButton', background=[('disabled', LINE), ('active', ACCENT_HI)],
           foreground=[('disabled', MUTED)], bordercolor=[('disabled', LINE)])
    st.configure('Link.TButton', background=BG, foreground=MUTED, borderwidth=0, focuscolor=BG, padding=0, font=F(9))
    st.map('Link.TButton', background=[('active', BG)], foreground=[('active', TEXT)])
    st.configure('Bar.Horizontal.TProgressbar', troughcolor=FIELD, background=ACCENT, bordercolor=FIELD,
                 lightcolor=ACCENT, darkcolor=ACCENT, thickness=int(8 * sc))

    pad = int(28 * sc)
    wrap = ttk.Frame(root, padding=(pad, pad, pad, int(20 * sc))); wrap.pack(fill='both', expand=True)
    # header
    head = ttk.Frame(wrap); head.pack(fill='x')
    png = os.path.join(ROOT, 'assets', 'launcher.png')
    if os.path.exists(png):
        img = tk.PhotoImage(file=png)
        k = max(1, round(img.width() / (64 * sc)))
        img = img.subsample(k, k); root._img = img
        ttk.Label(head, image=img).pack(side='left', padx=(0, int(16 * sc)))
    ht = ttk.Frame(head); ht.pack(side='left', fill='x')
    ttk.Label(ht, text='Tropico Recomp', style='Title.TLabel').pack(anchor='w')
    ttk.Label(ht, text='Widescreen, sharper rendering and a scalable interface, built from your own copy of the game.',
              style='Sub.TLabel').pack(anchor='w')
    # game folder card
    card = ttk.Frame(wrap, style='Card.TFrame', padding=int(18 * sc)); card.pack(fill='x', pady=(int(24 * sc), 0))
    ttk.Label(card, text='GAME FOLDER', style='CardMuted.TLabel').pack(anchor='w')
    row = ttk.Frame(card, style='Card.TFrame'); row.pack(fill='x', pady=(int(6 * sc), int(10 * sc)))
    game = tk.StringVar(value=s.get('game_dir') or next(iter(candidates()), ''))
    ent = ttk.Entry(row, textvariable=game, font=F(10)); ent.pack(side='left', fill='x', expand=True)
    def browse():
        d = filedialog.askdirectory(title='Folder with Tropico.EXE', initialdir=game.get() or None)
        if d: game.set(os.path.normpath(d)); refresh()
    bbrowse = ttk.Button(row, text='Browse', style='Ghost.TButton', command=browse)
    bbrowse.pack(side='left', padx=(int(10 * sc), 0))
    srow = ttk.Frame(card, style='Card.TFrame'); srow.pack(fill='x')
    dot = tk.Canvas(srow, width=int(10 * sc), height=int(10 * sc), bg=CARD, highlightthickness=0); dot.pack(side='left')
    status = tk.StringVar()
    ttk.Label(srow, textvariable=status, style='Card.TLabel').pack(side='left', padx=(int(8 * sc), 0))
    # progress
    prog = ttk.Frame(wrap); prog.pack(fill='x', pady=(int(22 * sc), 0))
    phase = tk.StringVar(value='')
    ttk.Label(prog, textvariable=phase, style='Phase.TLabel').pack(anchor='w')
    pbar = ttk.Progressbar(prog, style='Bar.Horizontal.TProgressbar', maximum=1000)
    log = tk.Text(wrap, height=8, bg=CARD, fg=MUTED, insertbackground=TEXT, relief='flat', font=('Consolas', 9),
                  padx=10, pady=8, state='disabled', highlightthickness=0)
    shown = [False]
    def toggle():
        shown[0] = not shown[0]
        if shown[0]: log.pack(fill='both', expand=True, pady=(int(10 * sc), 0), before=bottom); blink.configure(text='Hide details')
        else: log.pack_forget(); blink.configure(text='Show details')
    blink = ttk.Button(prog, text='Show details', style='Link.TButton', command=toggle)
    # bottom bar
    bottom = ttk.Frame(wrap); bottom.pack(side='bottom', fill='x')
    ttk.Label(bottom, text=f'Version {VERSION}. Unofficial. Not affiliated with the makers of Tropico.\nYour game folder '
              'is only read; the build goes into this folder.', style='Muted.TLabel', justify='left').pack(side='left')
    bmain = ttk.Button(bottom, text='Play', style='Accent.TButton'); bmain.pack(side='right')
    brebuild = ttk.Button(bottom, text='Rebuild', style='Ghost.TButton'); brebuild.pack(side='right', padx=(0, int(10 * sc)))
    bandroid = ttk.Button(bottom, text='Android', style='Ghost.TButton'); bandroid.pack(side='right', padx=(0, int(10 * sc)))

    busy = [False]
    def put(t):
        def f():
            log.configure(state='normal'); log.insert('end', t); log.see('end'); log.configure(state='disabled')
            p = progress_of(t.rstrip('\n'))
            if p: pbar['value'] = int(p[0] * 1000); phase.set(p[1])
            if t.startswith('build failed'): phase.set('The build failed. Show details for what went wrong.')
        root.after(0, f)
    def set_dot(c):
        dot.delete('all'); dot.create_oval(0, 0, int(10 * sc) - 1, int(10 * sc) - 1, fill=c, outline=c)
    def refresh():
        d = game.get().strip()
        ok, msg = check_game(d) if d else (False, 'Choose the folder Tropico is installed in.')
        built = ok and is_built(d)
        set_dot(OK if ok else BAD)
        status.set(('Ready to play.' if built else 'Supported version. The first start builds the game (about a minute).')
                   if ok else msg)
        st_ = 'disabled' if busy[0] else 'normal'
        bmain.configure(text='Play' if built else 'Build & Play', state=st_ if ok else 'disabled')
        brebuild.configure(state=st_ if built else 'disabled')
        bandroid.configure(state=st_ if ok else 'disabled')
        bbrowse.configure(state=st_)
        if ok: s['game_dir'] = d; save_settings(s)
    def start_build(rebuild, then_play):
        busy[0] = True; refresh()
        pbar['value'] = 0; phase.set('Starting')
        pbar.pack(fill='x', pady=(int(8 * sc), int(4 * sc))); blink.pack(anchor='w')
        def run():
            ok = build(game.get().strip(), put, rebuild)
            def done():
                busy[0] = False; refresh()
                if ok and then_play: play(game.get().strip()); root.destroy()
            root.after(0, done)
        threading.Thread(target=run, daemon=True).start()
    def main_action():
        d = game.get().strip()
        if is_built(d): play(d); root.destroy()
        else: start_build(False, True)
    bmain.configure(command=main_action)

    # ------------------------------------------------------------ Android
    def android_task(steps):
        busy[0] = True; refresh()
        pbar['value'] = 0; phase.set('Starting')
        pbar.pack(fill='x', pady=(int(8 * sc), int(4 * sc))); blink.pack(anchor='w')
        def run():
            d = game.get().strip()
            for st_ in steps:
                if not st_(d): break
            root.after(0, lambda: (busy.__setitem__(0, False), refresh()))
        threading.Thread(target=run, daemon=True).start()
    def android_dialog():
        dlg = tk.Toplevel(root); dlg.title('Android'); dlg.configure(bg=BG); dlg.transient(root); dlg.resizable(False, False)
        if os.path.exists(ico): dlg.iconbitmap(ico)
        fr = ttk.Frame(dlg, padding=int(24 * sc)); fr.pack(fill='both', expand=True)
        ttk.Label(fr, text='Android', style='Title.TLabel').pack(anchor='w')
        sdk = android_sdk()
        built_apk = os.path.exists(APK)
        adb, devs = adb_devices()
        info = ('The game compiled for ARM64 phones (Android 10 or newer, Vulkan 1.3), with touch controls, '
                'and the phone launcher, as one APK. Hardware rendering only.\n\n'
                + (f'Android SDK: {sdk}\n' if sdk else 'Android SDK: not found (set ANDROID_HOME; docs/android.md)\n')
                + (f'APK: {APK}\n' if built_apk else 'APK: not built yet\n')
                + (f'Phone: {devs[0]} (USB)' if devs else 'Phone: none connected (USB debugging)'))
        ttk.Label(fr, text=info, style='Sub.TLabel', justify='left', wraplength=int(520 * sc)).pack(anchor='w', pady=(int(10 * sc), int(18 * sc)))
        brow = ttk.Frame(fr); brow.pack(fill='x')
        def go(steps): dlg.destroy(); android_task(steps)
        ttk.Button(brow, text='Build APK', style='Accent.TButton', state='normal' if sdk else 'disabled',
                   command=lambda: go([lambda d: build_android(d, put)])).pack(side='left')
        ttk.Button(brow, text='Install on phone', style='Ghost.TButton', state='normal' if built_apk and devs else 'disabled',
                   command=lambda: go([lambda d: android_install(put)])).pack(side='left', padx=(int(10 * sc), 0))
        ttk.Button(brow, text='Copy game files to phone', style='Ghost.TButton', state='normal' if devs else 'disabled',
                   command=lambda: go([lambda d: android_push(d, put)])).pack(side='left', padx=(int(10 * sc), 0))
        ttk.Button(fr, text='Open the APK folder', style='Link.TButton',
                   command=lambda: os.startfile(os.path.dirname(APK)) if os.path.isdir(os.path.dirname(APK)) else None).pack(anchor='w', pady=(int(14 * sc), 0))
        dlg.update_idletasks()
        dlg.geometry(f'+{root.winfo_rootx() + (root.winfo_width() - dlg.winfo_width()) // 2}'
                     f'+{root.winfo_rooty() + (root.winfo_height() - dlg.winfo_height()) // 3}')
        dlg.grab_set(); dlg.focus_set()
    bandroid.configure(command=android_dialog)
    brebuild.configure(command=lambda: start_build(True, False))
    ent.bind('<FocusOut>', lambda e: refresh()); ent.bind('<Return>', lambda e: refresh())
    refresh()

    # ------------------------------------------------------------ updates
    def offer_update(rel):
        if busy[0]: root.after(2000, lambda: offer_update(rel)); return   # not in the middle of a build
        dlg = tk.Toplevel(root); dlg.title('Update available'); dlg.configure(bg=BG); dlg.transient(root)
        dlg.resizable(False, False)
        if os.path.exists(ico): dlg.iconbitmap(ico)
        fr = ttk.Frame(dlg, padding=int(24 * sc)); fr.pack(fill='both', expand=True)
        ttk.Label(fr, text='Update available', style='Title.TLabel').pack(anchor='w')
        size = f' ({rel["size"] / (1 << 20):.0f} MB)' if rel.get('size') else ''
        ttk.Label(fr, text=f'Version {rel["version"]} is out. You have version {VERSION}.\n\n'
                  f'The launcher downloads it{size}, installs it and starts again.\n'
                  'The game is then built again once (about a minute).\nYour saves and settings are kept.',
                  style='Sub.TLabel', justify='left').pack(anchor='w', pady=(int(10 * sc), int(18 * sc)))
        brow = ttk.Frame(fr); brow.pack(fill='x')
        def go(): dlg.destroy(); start_update(rel)
        ttk.Button(brow, text='Update now', style='Accent.TButton', command=go).pack(side='right')
        ttk.Button(brow, text='Not now', style='Ghost.TButton', command=dlg.destroy).pack(side='right', padx=(0, int(10 * sc)))
        def notes():
            import webbrowser; webbrowser.open(rel['page'])
        ttk.Button(brow, text="What's new", style='Link.TButton', command=notes).pack(side='left')
        dlg.update_idletasks()
        dlg.geometry(f'+{root.winfo_rootx() + (root.winfo_width() - dlg.winfo_width()) // 2}'
                     f'+{root.winfo_rooty() + (root.winfo_height() - dlg.winfo_height()) // 3}')
        dlg.grab_set(); dlg.focus_set()
    def start_update(rel):
        import updater
        busy[0] = True; refresh()
        pbar['value'] = 0; phase.set('Downloading the update')
        pbar.pack(fill='x', pady=(int(8 * sc), int(4 * sc))); blink.pack(anchor='w')
        def prog_(done, total):
            def f():
                if total: pbar['value'] = int(done * 1000 / total)
                phase.set(f'Downloading the update: {done >> 20} of {total >> 20} MB' if total else
                          f'Downloading the update: {done >> 20} MB')
            root.after(0, f)
        def run():
            try:
                upd = os.path.join(ROOT, 'update'); os.makedirs(upd, exist_ok=True)
                zp = os.path.join(upd, rel['name'])
                put(f'downloading {rel["url"]}\n')
                updater.download(rel['url'], zp, prog_)
                root.after(0, lambda: phase.set('Unpacking the update'))
                new = updater.unpack(zp, os.path.join(upd, 'new'))
                os.remove(zp)
                put('starting the installer; the launcher restarts\n')
                updater.save_notes(ROOT, rel)   # shown by the new launcher (show_notes)
                updater.start_apply(ROOT, new)
                root.after(0, root.destroy)
            except Exception as e:
                err = str(e)
                def fail():
                    busy[0] = False; refresh()
                    phase.set('The update failed: ' + err[:120]); put(f'update failed: {err}\n')
                root.after(0, fail)
        threading.Thread(target=run, daemon=True).start()
    def show_notes(info):
        """the window the launcher opens once after an update: what changed in this version"""
        if busy[0]: root.after(2000, lambda: show_notes(info)); return
        import updater
        dlg = tk.Toplevel(root); dlg.title("What's new"); dlg.configure(bg=BG); dlg.transient(root)
        if os.path.exists(ico): dlg.iconbitmap(ico)
        fr = ttk.Frame(dlg, padding=int(24 * sc)); fr.pack(fill='both', expand=True)
        ttk.Label(fr, text=f'Updated to version {VERSION}', style='Title.TLabel').pack(anchor='w')
        body = updater.whats_new(info.get('notes') or '')
        if not body:
            ttk.Label(fr, text='The update is installed. The notes for this version are on its release page.',
                      style='Sub.TLabel').pack(anchor='w', pady=(int(10 * sc), int(18 * sc)))
        else:
            box = ttk.Frame(fr, style='Card.TFrame', padding=int(14 * sc))
            box.pack(fill='both', expand=True, pady=(int(14 * sc), int(18 * sc)))
            txt = tk.Text(box, wrap='word', bg=CARD, fg=TEXT, relief='flat', borderwidth=0, highlightthickness=0,
                          font=F(10), width=64, height=14, padx=0, pady=0, cursor='arrow',
                          spacing1=int(2 * sc), spacing3=int(2 * sc))
            bar = ttk.Scrollbar(box, orient='vertical', command=txt.yview)
            txt.configure(yscrollcommand=bar.set)
            txt.pack(side='left', fill='both', expand=True)
            txt.tag_configure('h', font=F(13, 'bold'), spacing1=int(4 * sc), spacing3=int(6 * sc))
            txt.tag_configure('b', font=F(10, 'bold'))
            txt.tag_configure('li', lmargin1=int(6 * sc), lmargin2=int(22 * sc))
            # a little Markdown: headings, **bold**, - bullets, `code`
            import re
            for line in body.split('\n'):
                line = line.rstrip()
                if not line and txt.compare('end-1c', '==', '1.0'): continue   # nothing yet: no blank lines first
                if line.startswith('#'):
                    h = line.lstrip('#').strip()
                    if h.lower().startswith("what's new"): continue   # the window's title says it
                    txt.insert('end', h + '\n', 'h'); continue
                tags = ()
                if re.match(r'\s*[-*] ', line):
                    line = '\u2022  ' + re.sub(r'^\s*[-*] ', '', line); tags = ('li',)
                for k, part in enumerate(re.split(r'\*\*(.+?)\*\*', line.replace('`', ''))):
                    txt.insert('end', part, tags + (('b',) if k % 2 else ()))
                txt.insert('end', '\n', tags)
            while txt.get('end-2c') == '\n' and txt.get('end-3c') == '\n': txt.delete('end-2c')
            txt.configure(state='disabled')
            txt.update_idletasks()
            n = (txt.count('1.0', 'end-1c', 'displaylines') or (14,))[0] + 1
            txt.configure(height=max(3, min(n, 18)))   # as tall as the notes, up to a point
            txt.update_idletasks()
            if txt.yview() != (0.0, 1.0): bar.pack(side='right', fill='y', before=txt)   # only when they do not fit
        brow = ttk.Frame(fr); brow.pack(fill='x')
        ttk.Button(brow, text='OK', style='Accent.TButton', command=dlg.destroy).pack(side='right')
        def page():
            import webbrowser; webbrowser.open(info.get('page') or updater.PAGE)
        ttk.Button(brow, text='Full release notes', style='Link.TButton', command=page).pack(side='left')
        dlg.update_idletasks()
        dlg.geometry(f'+{root.winfo_rootx() + (root.winfo_width() - dlg.winfo_width()) // 2}'
                     f'+{root.winfo_rooty() + (root.winfo_height() - dlg.winfo_height()) // 3}')
        dlg.grab_set(); dlg.focus_set()
    def notes_after_update(info):
        if not info.get('notes'):   # installed from a launcher that kept none: ask GitHub
            try:
                import updater
                got = updater.release_notes(VERSION)
                if got: info = dict(info, notes=got[0], page=got[1])
            except Exception:
                pass
        root.after(0, lambda: show_notes(info))
    def check_updates():
        try:
            import updater
            rel = updater.latest_release()
            if rel and updater.newer(rel['version'], VERSION): root.after(0, lambda: offer_update(rel))
        except Exception:
            pass   # offline, rate-limited, GitHub down: try again next start
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    # an Android test release (android-test.txt) is not updated: the main releases lack its Android files
    if is_release() and not os.environ.get('TROPICO_NO_UPDATE') and not os.path.exists(os.path.join(ROOT, 'android-test.txt')):
        import updater
        if updater.applying(ROOT):   # started again while an update is being installed
            root.destroy()
            import ctypes
            ctypes.windll.user32.MessageBoxW(None, 'Tropico Recomp is installing an update.\n\n'
                                             'It starts again by itself when the update is installed.',
                                             'Tropico Recomp', 0x40)
            return
        updater.cleanup(ROOT)
        info = updater.take_notes(ROOT, VERSION)   # just updated: say what is new
        if info: threading.Thread(target=notes_after_update, args=(info,), daemon=True).start()
        threading.Thread(target=check_updates, daemon=True).start()
    root.mainloop()

def is_release():
    """True when running from a release folder with its bundled Python (the only setup updates replace)"""
    py = os.path.join(ROOT, 'python')
    return os.path.normcase(os.path.dirname(os.path.abspath(sys.executable))) == os.path.normcase(py)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--game'); ap.add_argument('--build', action='store_true')
    ap.add_argument('--rebuild', action='store_true'); ap.add_argument('--play', action='store_true')
    ap.add_argument('--android', action='store_true', help='build the APK for phones')
    ap.add_argument('--install', action='store_true', help='with --android: install it on the phone (USB)')
    ap.add_argument('--push', action='store_true', help='with --android: copy the game files to the phone (USB)')
    a = ap.parse_args()
    if not a.game: return gui()
    d = os.path.abspath(a.game)
    ok, msg = check_game(d); print(msg)
    if not ok: sys.exit(1)
    if a.android or a.install or a.push:
        out = lambda t: print(t, end='')
        if a.android and not build_android(d, out): sys.exit(1)
        if a.install and not android_install(out): sys.exit(1)
        if a.push and not android_push(d, out): sys.exit(1)
        return
    if (a.build or a.rebuild) and (a.rebuild or not is_built(d)):
        if not build(d, lambda t: print(t, end=''), a.rebuild): sys.exit(1)
    if a.play:
        if not is_built(d): sys.exit('not built yet: run with --build')
        play(d)

if __name__ == '__main__':
    main()
