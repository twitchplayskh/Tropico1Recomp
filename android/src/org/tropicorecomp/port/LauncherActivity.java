package org.tropicorecomp.port;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.ContentResolver;
import android.content.Intent;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.graphics.Color;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.provider.DocumentsContract;
import android.util.DisplayMetrics;
import android.view.Display;
import android.view.Gravity;
import android.view.View;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.ScrollView;
import android.widget.SeekBar;
import android.widget.Spinner;
import android.widget.TextView;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileWriter;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.RandomAccessFile;
import java.net.HttpURLConnection;
import java.net.URL;
import java.security.MessageDigest;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/** The launcher on the phone, the counterpart of tools/launcher.py: finds the game files and checks
 *  that the Tropico.EXE is the one this build was made from, imports them from a folder on the
 *  phone, starts the game, offers newer releases. The phone's own options (render resolution,
 *  interface size) are here too, as there is no keyboard for the in-game Ctrl+/-.
 *  The game files go to the app's own folder (Android/data/<package>/files/game); the PC launcher
 *  can also copy them there over USB. Saves, settings and the log are in files/user. */
public class LauncherActivity extends Activity {
    static final int BG = 0xff17191b, CARD = 0xff23272a, TEXT = 0xffeeeae0, MUTED = 0xff9a9890,
                     ACCENT = 0xffd9a441, OK = 0xff6fbf73, BAD = 0xffe06c5c;
    static final int PICK = 1;

    final Handler ui = new Handler(Looper.getMainLooper());
    SharedPreferences prefs;
    File gameDir, userDir;
    TextView status, phase, foot;
    View dot;
    ProgressBar bar;
    Button play, importBtn;
    boolean gameOk, busy;
    float dp;

    // ------------------------------------------------------------------ layout
    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        dp = getResources().getDisplayMetrics().density;
        prefs = getSharedPreferences("launcher", MODE_PRIVATE);
        File ext = getExternalFilesDir(null);
        if (ext == null) ext = getFilesDir();
        gameDir = new File(ext, "game"); userDir = new File(ext, "user");
        gameDir.mkdirs(); userDir.mkdirs();
        getWindow().setStatusBarColor(BG); getWindow().setNavigationBarColor(BG);

        ScrollView sv = new ScrollView(this); sv.setBackgroundColor(BG); sv.setFillViewport(true);
        LinearLayout root = col(); root.setPadding(px(22), px(26), px(22), px(22));
        sv.addView(root);

        LinearLayout head = row();
        ImageView icon = new ImageView(this); icon.setImageResource(R.mipmap.ic_launcher);
        head.addView(icon, new LinearLayout.LayoutParams(px(64), px(64)));
        LinearLayout ht = col(); ht.setPadding(px(14), 0, 0, 0);
        ht.addView(text("Tropico Recomp", 24, TEXT, true));
        ht.addView(text("Widescreen, sharper rendering, a scalable interface and touch controls, built from your own copy of the game.", 13, MUTED, false));
        head.addView(ht, new LinearLayout.LayoutParams(0, -2, 1));
        root.addView(head);

        // game files
        LinearLayout card = card(root);
        card.addView(text("GAME FILES", 11, MUTED, true));
        TextView where = text(gameDir.getAbsolutePath(), 12, MUTED, false); where.setPadding(0, px(4), 0, px(8));
        card.addView(where);
        LinearLayout srow = row(); srow.setGravity(Gravity.CENTER_VERTICAL);
        dot = new View(this); srow.addView(dot, new LinearLayout.LayoutParams(px(10), px(10)));
        status = text("Checking...", 14, TEXT, false); status.setPadding(px(8), 0, 0, 0);
        srow.addView(status, new LinearLayout.LayoutParams(0, -2, 1));
        card.addView(srow);
        phase = text("", 12, MUTED, false); phase.setPadding(0, px(8), 0, 0); card.addView(phase);
        phase.setVisibility(View.GONE);      // only while there is something to say (setPhase)
        bar = new ProgressBar(this, null, android.R.attr.progressBarStyleHorizontal); bar.setMax(1000); bar.setVisibility(View.GONE);
        card.addView(bar);
        importBtn = button("Import game files...", false);
        importBtn.setOnClickListener(v -> pickFolder());
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(-1, -2); lp.topMargin = px(10);
        card.addView(importBtn, lp);
        card.addView(text("Pick the Tropico folder you copied to this phone (the one holding Tropico.EXE). "
            + "Its files are copied into the app's own folder; the folder you pick is only read.", 12, MUTED, false));

        // options
        LinearLayout opt = card(root);
        opt.addView(text("OPTIONS", 11, MUTED, true));
        opt.addView(label("Render resolution"));
        Spinner res = new Spinner(this);
        String[] resNames = { "Native (sharpest)", "High (75%)", "Medium (50%, fastest)" };
        ArrayAdapter<String> ad = new ArrayAdapter<String>(this, android.R.layout.simple_spinner_item, resNames) {
            @Override public View getView(int p, View c, android.view.ViewGroup g) { TextView t = (TextView) super.getView(p, c, g); t.setTextColor(TEXT); return t; }
        };
        ad.setDropDownViewResource(android.R.layout.simple_spinner_dropdown_item);
        res.setAdapter(ad);
        res.setSelection(prefs.getInt("res", 0));
        res.setOnItemSelectedListener(new AdapterView.OnItemSelectedListener() {
            public void onItemSelected(AdapterView<?> a, View v, int p, long id) { prefs.edit().putInt("res", p).apply(); }
            public void onNothingSelected(AdapterView<?> a) {}
        });
        opt.addView(res);
        opt.addView(text("The game is drawn at this size and scaled to the screen.", 12, MUTED, false));
        final TextView uiLabel = label("");
        opt.addView(uiLabel);
        SeekBar uiSize = new SeekBar(this); uiSize.setMax(10);
        int uiv = prefs.getInt("ui", 10);
        uiSize.setProgress(uiv); uiLabel.setText(uiText(uiv));
        uiSize.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() {
            public void onProgressChanged(SeekBar s, int v, boolean u) { uiLabel.setText(uiText(v)); if (u) prefs.edit().putInt("ui", v).putBoolean("ui_set", true).apply(); }
            public void onStartTrackingTouch(SeekBar s) {}
            public void onStopTrackingTouch(SeekBar s) {}
        });
        opt.addView(uiSize);
        opt.addView(text("Touch: tap to click, drag to move the map, pinch to zoom, two-finger tap or Back to cancel, "
            + "long press for a right click. A building in hand follows your finger; tap it to place it, tap with a "
            + "second finger to turn it. Roads: tap the cursor to start, drag the end, tap it to lay the road. "
            + "Names: a text box with the current name opens above the keyboard.", 12, MUTED, false));

        // bottom: three buttons of one height across the width, Play the widest
        LinearLayout bottom = row(); bottom.setGravity(Gravity.CENTER_VERTICAL);
        bottom.setPadding(0, px(18), 0, 0);
        Button log = button("Log", false);
        log.setOnClickListener(v -> showLog());
        bottom.addView(log, new LinearLayout.LayoutParams(0, px(52), 1));
        Button upd = button("Updates", false);
        upd.setOnClickListener(v -> checkUpdates(true));
        LinearLayout.LayoutParams ulp = new LinearLayout.LayoutParams(0, px(52), 1.2f); ulp.leftMargin = px(10);
        bottom.addView(upd, ulp);
        play = button("Play", true);
        play.setOnClickListener(v -> play());
        LinearLayout.LayoutParams plp = new LinearLayout.LayoutParams(0, px(52), 1.6f); plp.leftMargin = px(10);
        bottom.addView(play, plp);
        root.addView(bottom);

        foot = text("Version " + BuildInfo.VERSION + ". Unofficial. Not affiliated with the makers of Tropico. "
            + "This app was built on your PC from your own copy of the game.", 11, MUTED, false);
        foot.setPadding(0, px(16), 0, 0);
        root.addView(foot);
        setContentView(sv);

        if (prefs.getBoolean("auto_updates", true)) checkUpdates(false);
    }

    @Override protected void onResume() {
        super.onResume();
        /* back from the game (landscape): upright again */
        setRequestedOrientation(android.content.pm.ActivityInfo.SCREEN_ORIENTATION_PORTRAIT);
        refresh();
        File fatal = new File(userDir, "fatal.txt");
        if (fatal.exists() && fatal.lastModified() > prefs.getLong("fatal_seen", 0)) {
            prefs.edit().putLong("fatal_seen", fatal.lastModified()).apply();
            new AlertDialog.Builder(this).setTitle("The game stopped with an error")
                .setMessage(readTail(fatal, 4000)).setPositiveButton("OK", null)
                .setNeutralButton("Show log", (d, w) -> showLog()).show();
        }
    }

    String uiText(int v) { return String.format(Locale.US, "Interface size: %d%%", 50 + v * 5); }

    // ------------------------------------------------------------------ the game files
    File findExe() {
        File[] l = gameDir.listFiles();
        if (l != null) for (File f : l) if (f.getName().equalsIgnoreCase("Tropico.EXE")) return f;
        return null;
    }
    void refresh() {
        if (busy) return;
        final File exe = findExe();
        if (exe == null) { setStatus(false, "No game files yet. Import them, or copy them from the PC launcher."); return; }
        setStatus(false, "Checking Tropico.EXE...");
        new Thread(() -> {
            String sha = sha256(exe);
            boolean ok = BuildInfo.EXE_SHA.equalsIgnoreCase(sha);
            ui.post(() -> setStatus(ok, ok ? "Game files ready. Supported version of Tropico.EXE."
                : "This Tropico.EXE is not the one this app was built from (SHA-256 " + sha.substring(0, 16)
                  + "..., expected " + BuildInfo.EXE_SHA.substring(0, 16) + "...). Import the same game files you built it from."));
        }).start();
    }
    void setStatus(boolean ok, String s) {
        gameOk = ok;
        status.setText(s);
        GradientDrawable g = new GradientDrawable(); g.setShape(GradientDrawable.OVAL); g.setColor(ok ? OK : BAD);
        dot.setBackground(g);
        play.setEnabled(ok && !busy); play.setAlpha(ok && !busy ? 1f : 0.45f);
    }

    void pickFolder() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        startActivityForResult(i, PICK);
    }
    @Override protected void onActivityResult(int req, int res, Intent data) {
        super.onActivityResult(req, res, data);
        if (req != PICK || res != RESULT_OK || data == null || data.getData() == null) return;
        final Uri tree = data.getData();
        busy = true; importBtn.setEnabled(false); play.setEnabled(false); play.setAlpha(0.45f);
        bar.setVisibility(View.VISIBLE); bar.setProgress(0); setPhase("Looking at the folder...");
        new Thread(() -> {
            String err = null;
            try { err = importTree(tree); } catch (Exception e) { err = e.toString(); }
            final String fe = err;
            ui.post(() -> {
                busy = false; importBtn.setEnabled(true); bar.setVisibility(View.GONE);
                setPhase(fe == null ? "Imported." : "");
                if (fe != null) new AlertDialog.Builder(this).setTitle("Import").setMessage(fe).setPositiveButton("OK", null).show();
                refresh();
            });
        }).start();
    }

    static class Doc { String id, name; boolean dir; long size; }
    List<Doc> children(Uri tree, String id) {
        List<Doc> out = new ArrayList<>();
        Uri u = DocumentsContract.buildChildDocumentsUriUsingTree(tree, id);
        try (Cursor c = getContentResolver().query(u, new String[] { DocumentsContract.Document.COLUMN_DOCUMENT_ID,
                DocumentsContract.Document.COLUMN_DISPLAY_NAME, DocumentsContract.Document.COLUMN_MIME_TYPE,
                DocumentsContract.Document.COLUMN_SIZE }, null, null, null)) {
            while (c != null && c.moveToNext()) {
                Doc d = new Doc(); d.id = c.getString(0); d.name = c.getString(1);
                d.dir = DocumentsContract.Document.MIME_TYPE_DIR.equals(c.getString(2)); d.size = c.isNull(3) ? 0 : c.getLong(3);
                out.add(d);
            }
        }
        return out;
    }
    void walk(Uri tree, String id, String rel, List<String[]> files, long[] total) {
        for (Doc d : children(tree, id)) {
            String r = rel.isEmpty() ? d.name : rel + "/" + d.name;
            if (d.dir) walk(tree, d.id, r, files, total);
            else if (wanted(r)) { files.add(new String[] { d.id, r, Long.toString(d.size) }); total[0] += d.size; }
        }
    }
    static boolean wanted(String rel) {     // the game's data and Tropico.EXE, not installers or DLLs
        String l = rel.toLowerCase(Locale.US);
        if (!l.contains("/")) return l.equals("tropico.exe") || !(l.endsWith(".exe") || l.endsWith(".dll") || l.startsWith("unins") || l.endsWith(".lnk") || l.endsWith(".zip") || l.endsWith(".pdf"));
        return true;
    }
    String importTree(Uri tree) throws Exception {
        String root = DocumentsContract.getTreeDocumentId(tree);
        boolean hasExe = false;
        for (Doc d : children(tree, root)) if (!d.dir && d.name.equalsIgnoreCase("Tropico.EXE")) hasExe = true;
        if (!hasExe) return "That folder has no Tropico.EXE. Pick the Tropico folder itself.";
        List<String[]> files = new ArrayList<>(); long[] total = { 0 };
        walk(tree, root, "", files, total);
        long done = 0; byte[] buf = new byte[1 << 20];
        ContentResolver cr = getContentResolver();
        for (String[] f : files) {
            final String name = f[1]; final long d0 = done, tot = Math.max(1, total[0]);
            ui.post(() -> { setPhase("Copying " + name); bar.setProgress((int) (1000 * d0 / tot)); });
            File out = new File(gameDir, f[1]);
            out.getParentFile().mkdirs();
            long size = Long.parseLong(f[2]);
            if (out.exists() && out.length() == size && size > 0) { done += size; continue; }   // copied before
            try (InputStream in = cr.openInputStream(DocumentsContract.buildDocumentUriUsingTree(tree, f[0]));
                 OutputStream o = new FileOutputStream(out)) {
                int n; while ((n = in.read(buf)) > 0) { o.write(buf, 0, n); done += n; }
            }
        }
        return null;
    }

    // ------------------------------------------------------------------ play
    void play() {
        if (!gameOk) return;
        try {
            Display disp = getWindowManager().getDefaultDisplay();
            DisplayMetrics m = new DisplayMetrics(); disp.getRealMetrics(m);
            int w = Math.max(m.widthPixels, m.heightPixels), h = Math.min(m.widthPixels, m.heightPixels);
            int r = prefs.getInt("res", 0);
            float f = r == 1 ? 0.75f : r == 2 ? 0.5f : 1f;
            StringBuilder env = new StringBuilder();
            env.append("TROPICO_REFRESH=").append(Math.round(disp.getRefreshRate())).append('\n');
            if (f < 1) env.append("TROPICO_RES=").append(Math.round(w * f / 2) * 2).append('x').append(Math.round(h * f / 2) * 2).append('\n');
            try (FileWriter fw = new FileWriter(new File(userDir, "env.txt"))) { fw.write(env.toString()); }
            // the interface size: the game's own setting file (what Ctrl+/- writes on the PC)
            int uiv = prefs.getInt("ui", 10);
            File uf = new File(userDir, "gamedata/data2/recomp_ui.txt");
            if (prefs.getBoolean("ui_set", false) || !uf.exists()) {
                uf.getParentFile().mkdirs();
                try (FileWriter fw = new FileWriter(uf)) { fw.write(String.format(Locale.US, "%.2f\n", 0.5 + uiv * 0.05)); }
                prefs.edit().putBoolean("ui_set", false).apply();
            }
        } catch (Exception e) { /* the game starts with its defaults */ }
        /* the game in a task of its own: closing it brings back the launcher's task, upright */
        startActivity(new Intent(this, GameActivity.class).addFlags(Intent.FLAG_ACTIVITY_NEW_TASK));
    }

    // ------------------------------------------------------------------ log, updates
    void showLog() {
        File f = new File(userDir, "recomp.log");
        TextView t = text(f.exists() ? readTail(f, 20000) : "No log yet: the game has not run.", 11, TEXT, false);
        t.setTypeface(Typeface.MONOSPACE); t.setTextIsSelectable(true); t.setPadding(px(16), px(12), px(16), px(12));
        ScrollView s = new ScrollView(this); s.addView(t);
        new AlertDialog.Builder(this).setTitle("Log").setView(s).setPositiveButton("Close", null)
            .setNeutralButton("Share", (d, w) -> {
                Intent i = new Intent(Intent.ACTION_SEND); i.setType("text/plain");
                i.putExtra(Intent.EXTRA_TEXT, f.exists() ? readTail(f, 60000) : "");
                startActivity(Intent.createChooser(i, "Share the log"));
            }).show();
    }
    void checkUpdates(boolean asked) {
        new Thread(() -> {
            String tag = null, page = "https://github.com/" + BuildInfo.REPO + "/releases";
            try {
                HttpURLConnection c = (HttpURLConnection) new URL("https://api.github.com/repos/" + BuildInfo.REPO + "/releases/latest").openConnection();
                c.setConnectTimeout(6000); c.setReadTimeout(6000);
                c.setRequestProperty("Accept", "application/vnd.github+json");
                c.setRequestProperty("User-Agent", "tropico-recomp-launcher");
                StringBuilder sb = new StringBuilder();
                try (BufferedReader r = new BufferedReader(new InputStreamReader(c.getInputStream(), "UTF-8"))) {
                    String l; while ((l = r.readLine()) != null) sb.append(l);
                }
                Matcher m = Pattern.compile("\"tag_name\"\\s*:\\s*\"v?([0-9.]+)\"").matcher(sb);
                if (m.find()) tag = m.group(1);
                Matcher h = Pattern.compile("\"html_url\"\\s*:\\s*\"(https://github.com/[^\"]+/releases/tag/[^\"]+)\"").matcher(sb);
                if (h.find()) page = h.group(1);
            } catch (Exception e) { /* offline: say so only when asked */ }
            final String t = tag, p = page;
            ui.post(() -> {
                if (t != null && newer(t, BuildInfo.VERSION)) {
                    new AlertDialog.Builder(this).setTitle("Update available")
                        .setMessage("Version " + t + " is out. You have version " + BuildInfo.VERSION + ".\n\n"
                            + "Update the PC launcher, then use its Android build again and install the new APK. "
                            + "Your saves and settings are kept.")
                        .setPositiveButton("What's new", (d, w) -> startActivity(new Intent(Intent.ACTION_VIEW, Uri.parse(p))))
                        .setNegativeButton("Not now", null).show();
                } else if (asked) {
                    new AlertDialog.Builder(this).setTitle("Updates")
                        .setMessage(t == null ? "Could not reach GitHub to look for updates." : "You have the latest version (" + BuildInfo.VERSION + ").")
                        .setPositiveButton("OK", null).show();
                }
            });
        }).start();
    }
    static boolean newer(String a, String b) {
        String[] x = a.split("\\."), y = b.split("\\.");
        for (int i = 0; i < Math.max(x.length, y.length); i++) {
            int p = i < x.length ? parse(x[i]) : 0, q = i < y.length ? parse(y[i]) : 0;
            if (p != q) return p > q;
        }
        return false;
    }
    static int parse(String s) { try { return Integer.parseInt(s); } catch (Exception e) { return 0; } }

    // ------------------------------------------------------------------ helpers
    static String sha256(File f) {
        try (InputStream in = new FileInputStream(f)) {
            MessageDigest md = MessageDigest.getInstance("SHA-256");
            byte[] b = new byte[1 << 16]; int n;
            while ((n = in.read(b)) > 0) md.update(b, 0, n);
            StringBuilder s = new StringBuilder();
            for (byte x : md.digest()) s.append(String.format("%02x", x));
            return s.toString();
        } catch (Exception e) { return "0000000000000000"; }
    }
    static String readTail(File f, int max) {
        try (RandomAccessFile r = new RandomAccessFile(f, "r")) {
            long n = r.length(), s = Math.max(0, n - max);
            byte[] b = new byte[(int) (n - s)]; r.seek(s); r.readFully(b);
            return new String(b, "UTF-8");
        } catch (Exception e) { return ""; }
    }
    int px(float v) { return Math.round(v * dp); }
    void setPhase(String s) { phase.setText(s); phase.setVisibility(s.isEmpty() ? View.GONE : View.VISIBLE); }
    LinearLayout col() { LinearLayout l = new LinearLayout(this); l.setOrientation(LinearLayout.VERTICAL); return l; }
    LinearLayout row() { LinearLayout l = new LinearLayout(this); l.setOrientation(LinearLayout.HORIZONTAL); return l; }
    LinearLayout card(LinearLayout parent) {
        LinearLayout c = col(); c.setPadding(px(16), px(14), px(16), px(16));
        GradientDrawable g = new GradientDrawable(); g.setColor(CARD); g.setCornerRadius(px(10)); c.setBackground(g);
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(-1, -2); lp.topMargin = px(18);
        parent.addView(c, lp);
        return c;
    }
    TextView text(String s, float sp, int color, boolean bold) {
        TextView t = new TextView(this); t.setText(s); t.setTextSize(sp); t.setTextColor(color);
        if (bold) t.setTypeface(Typeface.DEFAULT_BOLD);
        return t;
    }
    TextView label(String s) { TextView t = text(s, 14, TEXT, false); t.setPadding(0, px(12), 0, px(2)); return t; }
    Button button(String s, boolean accent) {
        Button b = new Button(this); b.setText(s); b.setAllCaps(false);
        b.setTextColor(accent ? 0xff1b1406 : TEXT);
        GradientDrawable g = new GradientDrawable(); g.setColor(accent ? ACCENT : 0xff33383c); g.setCornerRadius(px(8));
        b.setBackground(g);
        b.setPadding(px(8), 0, px(8), 0);
        b.setTextSize(15); b.setSingleLine(true); b.setMinWidth(0); b.setMinimumWidth(0); b.setMinHeight(px(48)); b.setMinimumHeight(px(48));
        b.setStateListAnimator(null);
        return b;
    }
}
