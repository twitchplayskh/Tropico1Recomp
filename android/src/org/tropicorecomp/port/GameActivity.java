package org.tropicorecomp.port;

import android.app.NativeActivity;
import android.os.Bundle;
import android.text.InputType;
import android.app.AlertDialog;
import android.text.InputFilter;
import android.view.Gravity;
import android.view.View;
import android.view.Window;
import android.view.inputmethod.EditorInfo;
import android.widget.EditText;
import java.nio.charset.Charset;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import android.view.WindowManager;

/** The game: libtropico.so through NativeActivity (runtime/port/plat_android.c), full screen,
 *  landscape, the screen kept on. It runs in its own process, so the game's exit leaves the
 *  launcher as it was. */
public class GameActivity extends NativeActivity {
    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        /* the text box and keyboard (text entry) go over the game, which stays where it is */
        getWindow().setSoftInputMode(WindowManager.LayoutParams.SOFT_INPUT_ADJUST_NOTHING);
        immersive();
    }
    /* the game's text entry (plat_android.c): a text box with the game's text, over the game and
     * above the phone's keyboard; OK (or the keyboard's Done) gives the text to the game, Cancel
     * (or Back) keeps what it had. Native methods are registered from native code. */
    static native void nativeChar(int c);
    static native void nativeKey(int vk);
    static native void nativeText(byte[] text);
    private AlertDialog textDialog;
    private static final Charset CP1252 = Charset.forName("windows-1252");
    public void setKeyboard(final boolean on, final byte[] text, final int max) {
        runOnUiThread(() -> {
            if (!on) { if (textDialog != null) { AlertDialog d = textDialog; textDialog = null; d.dismiss(); } immersive(); return; }
            if (textDialog != null) return;
            final EditText ed = new EditText(this);
            ed.setSingleLine(true);
            ed.setText(new String(text != null ? text : new byte[0], CP1252));
            ed.setSelection(ed.getText().length());
            if (max > 0) ed.setFilters(new InputFilter[] { new InputFilter.LengthFilter(max) });
            ed.setInputType(InputType.TYPE_CLASS_TEXT | InputType.TYPE_TEXT_FLAG_NO_SUGGESTIONS);
            ed.setImeOptions(EditorInfo.IME_ACTION_DONE | EditorInfo.IME_FLAG_NO_EXTRACT_UI | EditorInfo.IME_FLAG_NO_FULLSCREEN);
            final boolean[] answered = { false };
            final Runnable ok = () -> {
                if (answered[0]) return;
                answered[0] = true;
                nativeText(ed.getText().toString().getBytes(CP1252));
            };
            AlertDialog d = new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
                .setView(ed)
                .setPositiveButton("OK", (x, w) -> ok.run())
                .setNegativeButton("Cancel", (x, w) -> { if (!answered[0]) { answered[0] = true; nativeText(null); } })
                .create();
            d.setOnCancelListener(x -> { if (!answered[0]) { answered[0] = true; nativeText(null); } });
            ed.setOnEditorActionListener((v, a, ev) -> { ok.run(); d.dismiss(); return true; });
            Window w = d.getWindow();
            if (w != null) {
                w.setSoftInputMode(WindowManager.LayoutParams.SOFT_INPUT_STATE_ALWAYS_VISIBLE | WindowManager.LayoutParams.SOFT_INPUT_ADJUST_RESIZE);
                w.setGravity(Gravity.BOTTOM);
            }
            d.setOnDismissListener(x -> { if (textDialog == d) textDialog = null; immersive(); });
            textDialog = d;
            d.show();
            ed.requestFocus();
        });
    }

    @Override public void onWindowFocusChanged(boolean focus) {
        super.onWindowFocusChanged(focus);
        if (focus) immersive();
    }
    private void immersive() {
        View d = getWindow().getDecorView();
        if (android.os.Build.VERSION.SDK_INT >= 30) {
            getWindow().setDecorFitsSystemWindows(false);
            WindowInsetsController c = d.getWindowInsetsController();
            if (c != null) {
                c.hide(WindowInsets.Type.systemBars());
                c.setSystemBarsBehavior(WindowInsetsController.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
            }
        } else {
            d.setSystemUiVisibility(View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY | View.SYSTEM_UI_FLAG_FULLSCREEN
                | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION | View.SYSTEM_UI_FLAG_LAYOUT_STABLE
                | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN);
        }
    }
}
