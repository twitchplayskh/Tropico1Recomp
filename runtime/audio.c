/* Audio settings: an Audio tab in the settings book with four sliders, Sound Effects, Music,
 * Dialogue and Cutscenes.
 *
 * The settings book (0x491aa0) is the window settings.win, loaded by 0x4e87c0 from a tagged
 * record stream, one record per control: marker 0x7d2, type, three tagged blobs (0xbbf, 0xbb8,
 * 0xbb9: length + bytes; 0xbb9 is the picture file of a slider), then the control's own
 * fields: id (u16), type (u16), a byte, page (u16: the tab whose controls it belongs to),
 * x, y, w, h (u16, in the 3200x2400 layout) and, further on, the id of its text or tooltip;
 * 0x7d4 ends the window. Every read of the stream goes through the C library's _read
 * (0x550b61). While the book loads, the records are copied as they are read; when the end
 * marker comes, the Music row of the Overview tab (label 0x1e69, slider 0x1e83, value
 * 0x1e84) is copied four times onto page 0x1e37 and fed to the loader before the end marker,
 * so the game builds the new controls itself. Nothing of the game's files is changed or kept.
 *
 * Tabs: the book's code already handles five tabs (0x4917b0: tab N shows page 0x1e32+N, ...
 * with 0x1e34 left out: pages 0x1e33, 0x1e35, 0x1e36, 0x1e37, 0x1e38), with the tab labels
 * from the text ids at 0x59b8c4; the settings use three and hide tabs 4 and 5 (message 0x91).
 * Tab 4 is kept and labelled "Audio".
 *
 * Volumes: the Music slider is the game's own music volume (as the Overview's Music Volume).
 * The other three scale what the game asks for: sound effects (Miles "quick" sounds), dialogue
 * (the Miles stream of a voice\ file) and cutscenes (Bink videos), on top of the game's Sound
 * Volume. They are kept in <overlay>\data2\recomp_audio.txt.
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "hle.h"
#include "lifted.h"
#include "advanced.h"
#include "vk.h"
#include "vsync.h"

void lf_550b61(rt_cpu *cpu);
void lf_4f1f40(rt_cpu *cpu);
void f_4e8520(rt_cpu *cpu);
void f_5140b0(rt_cpu *cpu);

enum { FX, MUSIC, VOICE, CUT, NROW };
enum { PAGE = 0x1e37, ID_LABEL = 0x1f01, ID_SLIDER = 0x1f11, ID_VALUE = 0x1f21, TXT = 0x7f00 };
/* the Advanced tab (advanced.c): the page of tab 5, its checkboxes, their label and help texts */
enum { ADV_PAGE = 0x1e38, ID_ADV = 0x1f31, TXT_ADV = TXT + 0x01, TXT_ADV_LABEL = TXT + 0x40, TXT_ADV_HELP = TXT + 0x60 };
static const int row_y[NROW] = { 390, 510, 630, 750 };   /* under the game's Sound Volume (270) */
/* the Overview: VSync, Integer Scaling and Sharpening checkboxes (copies of Full Screen) under
 * Resolution */
enum { VSYNC_Y = 368, INTSCALE_Y = 466, SHARPEN_Y = 564 };
enum { OV_PAGE = 0x1e33, ID_VSYNC = 0x1f41, TXT_VSYNC = TXT + 0x30, TXT_VSYNC_HELP = TXT + 0x31,
       ID_INTSCALE = 0x1f42, TXT_INTSCALE = TXT + 0x32, TXT_INTSCALE_HELP = TXT + 0x33,
       ID_SHARPEN = 0x1f43, TXT_SHARPEN = TXT + 0x34, TXT_SHARPEN_HELP = TXT + 0x35 };
static int vol[NROW] = { 100, -1, 100, 100 };   /* percent; music is the game's own setting */

/* ------------------------------------------------------------------ settings file */
static void load_vols(void) {
    static int done;
    if (done++) return;
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_audio.txt", vfs_root());
    FILE *f = fopen(p, "r");
    if (!f) return;
    char k[32]; int v;
    while (fscanf(f, "%31s %d", k, &v) == 2) {
        if (v < 0) v = 0;
        if (v > 100) v = 100;
        if (!strcmp(k, "effects")) vol[FX] = v;
        else if (!strcmp(k, "dialogue")) vol[VOICE] = v;
        else if (!strcmp(k, "cutscenes")) vol[CUT] = v;
    }
    fclose(f);
    rt_log("audio: effects %d%%, dialogue %d%%, cutscenes %d%%\n", vol[FX], vol[VOICE], vol[CUT]);
}
static void save_vols(void) {
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_audio.txt", vfs_root());
    FILE *f = fopen(p, "w");
    if (f) { fprintf(f, "effects %d\ndialogue %d\ncutscenes %d\n", vol[FX], vol[VOICE], vol[CUT]); fclose(f); }
}

/* ------------------------------------------------------------------ texts (0x4f1f40) */
static const char *const texts[] = {
    [0x00] = "Audio", "Advanced",
    [0x10] = "Sound Effects", "Music", "Dialogue", "Cutscenes",
    [0x20] = "Sets the volume of sound effects: buildings, people, nature and the interface.",
             "Sets the volume of the background music.",
             "Sets the volume of spoken dialogue: the radio announcer, your citizens and the tutorial.",
             "Sets the volume of the videos: the intro, the cutscenes and the moving menu backgrounds.",
    [0x30] = "VSync",
             "Shows each frame for exactly one refresh of the monitor: smooth movement and no tearing. "
             "Unticked, frames are shown as soon as they are drawn: the lowest delay, but the picture may tear.",
             "Integer Scaling",
             "Enlarges the picture only by whole steps (2x, 3x, ...), each game pixel a sharp square: crisp, "
             "but black borders when the screen is not a whole multiple of the resolution. Unticked, the picture "
             "fills the screen and is smoothed.",
             "Sharpening",
             "Contrast-adaptive sharpening of the picture on the screen: brings back detail lost when it is "
             "enlarged, without halos around edges.",
};
/* 0x4f1f40, text by id (ECX); ids TXT.. are ours */
void f_4f1f40(rt_cpu *cpu) {
    uint32_t id = cpu->ECX - TXT;
    const char *t = id < sizeof texts / sizeof texts[0] ? texts[id] : NULL;
    if (cpu->ECX >= TXT_ADV_LABEL && cpu->ECX < TXT_ADV_LABEL + ADV_COUNT) t = adv_label((int)(cpu->ECX - TXT_ADV_LABEL));
    if (cpu->ECX >= TXT_ADV_HELP && cpu->ECX < TXT_ADV_HELP + ADV_COUNT) t = adv_help((int)(cpu->ECX - TXT_ADV_HELP));
    /* Full Screen's help (text 2855): with the Vulkan renderer, full screen is a borderless window */
    if (cpu->ECX == 0x0b27 && g_vk)
        t = "Toggles whether the game fills the screen or plays in a window. Full screen is a borderless "
            "window over the whole monitor: the display mode is never changed and Alt+Tab is instant.";
    if (t) { cpu->EAX = rt_guest_str(t); cpu->ESP += 4; return; }
    lf_4f1f40(cpu);
}

/* ------------------------------------------------------------------ copying the book's records */
static uint8_t *cap; static size_t ncap, capcap;     /* the bytes of the book's records */
static size_t rec_at[512]; static int nrec;          /* where each record starts in cap */
static int capturing;
static uint32_t last_fd; static int64_t stream_fd = -1;    /* the window file (an image a control loads is read in between) */
static uint8_t *inj; static size_t ninj, injcap, injpos; static int injecting;
static int have_tab;                                 /* the book being built has the Audio controls */
static uint32_t book_win;                            /* the settings book window being built */

static void buf_add(uint8_t **b, size_t *n, size_t *cap_, const void *p, size_t k) {
    if (*n + k > *cap_) { *cap_ = (*n + k) * 2 + 4096; *b = realloc(*b, *cap_); }
    memcpy(*b + *n, p, k); *n += k;
}

/* 0x550b61, _read(fd, buf, n) */
void f_550b61(rt_cpu *cpu) {
    uint32_t fd = M32(cpu->ESP + 4), buf = M32(cpu->ESP + 8), n = M32(cpu->ESP + 12);
    if (injecting && fd == (uint32_t)stream_fd) {
        size_t k = ninj - injpos < n ? ninj - injpos : n;
        memcpy((void *)(uintptr_t)buf, inj + injpos, k); injpos += k;
        if (injpos >= ninj) injecting = 0;
        cpu->EAX = (uint32_t)k; cpu->ESP += 4;
        return;
    }
    lf_550b61(cpu);
    last_fd = fd;
    if (capturing && (int32_t)cpu->EAX > 0 && (stream_fd == -1 || fd == (uint32_t)stream_fd))
        buf_add(&cap, &ncap, &capcap, (const void *)(uintptr_t)buf, cpu->EAX);
}

/* called from hook_4e87c0 (uiscale.c): a .WIN window starts loading; from = its caller */
void audio_win_load(uint32_t from, uint32_t win) {
    capturing = from == 0x491b33;   /* the settings book */
    if (capturing) book_win = win;
    ncap = 0; nrec = 0; stream_fd = -1; injecting = 0;
    if (capturing) have_tab = 0;
}

/* where a record's own fields start (after marker, type and the three tagged blobs) */
static size_t body_of(const uint8_t *r, size_t len) {
    size_t o = 8;
    for (int i = 0; i < 3; i++) {
        if (o + 8 > len) return 0;
        uint32_t tag, n; memcpy(&tag, r + o, 4); memcpy(&n, r + o + 4, 4);
        if (tag < 0xbb8 || tag > 0xbbf || o + 8 + n > len) return 0;
        o += 8 + n;
    }
    return o + 16 <= len ? o : 0;
}
static int find_rec(uint16_t id, size_t *a, size_t *len, size_t *body) {
    for (int i = 0; i < nrec; i++) {
        size_t s = rec_at[i], e = i + 1 < nrec ? rec_at[i + 1] : ncap - 4;
        size_t b = body_of(cap + s, e - s);
        uint16_t rid; if (b) memcpy(&rid, cap + s + b, 2);
        if (b && rid == id) { *a = s; *len = e - s; *body = b; return 1; }
    }
    return 0;
}
/* a copy of the record of control `from`: new id, page, row y; the text ids `txt` and `txt2`
 * (a label's text, a slider's tooltip, a checkbox's help), if given, replaced by `ntxt`, `ntxt2` */
static int clone_on(uint16_t from, uint16_t id, uint16_t page, int y, uint16_t txt, uint16_t ntxt,
                    uint16_t txt2, uint16_t ntxt2) {
    size_t a, len, b;
    if (!find_rec(from, &a, &len, &b)) { rt_log("audio: settings.win has no control %u\n", from); return 0; }
    uint8_t r[1024];
    if (len > sizeof r) return 0;
    memcpy(r, cap + a, len);
    uint16_t yy = (uint16_t)y;
    memcpy(r + b, &id, 2); memcpy(r + b + 5, &page, 2); memcpy(r + b + 9, &yy, 2);
    /* "Sound Effects" is longer than the Overview's labels: labels 120 wider (they are
     * right-aligned), sliders and values 120 to the right */
    if (page == PAGE) {
        int16_t x, w; memcpy(&x, r + b + 7, 2); memcpy(&w, r + b + 11, 2);
        if (id < ID_SLIDER) w += 120; else x += 120;
        memcpy(r + b + 7, &x, 2); memcpy(r + b + 11, &w, 2);
    }
    for (int k = 0; k < 2; k++) {
        uint16_t t = k ? txt2 : txt, nt = k ? ntxt2 : ntxt;
        if (!t) continue;
        int done = 0;
        for (size_t o = b + 16; o + 2 <= len; o++) {
            uint16_t v; memcpy(&v, r + o, 2);
            if (v == t) { memcpy(r + o, &nt, 2); done = 1; break; }
        }
        if (!done) { rt_log("audio: control %u: text %u not found\n", from, t); return 0; }
    }
    buf_add(&inj, &ninj, &injcap, r, len);
    return 1;
}
static int clone(uint16_t from, uint16_t id, int y, uint16_t txt, uint16_t ntxt) {
    return clone_on(from, id, PAGE, y, txt, ntxt, 0, 0);
}

/* ------------------------------------------------------------------ moving the game's own controls
 * A control mirrors its record from +4: id, type, a byte, page (+9), x, y, w, h (+0xb..); the
 * same rectangle again at +0x4c. Tabs show and hide controls by page. */
static uint32_t book_ctl(uint16_t id, int y) {
    if (!book_win) return 0;
    int n = 0;
    for (uint32_t c = M32(book_win + 0x61); c && n < 600; c = M32(c + 0x62), n++)
        if (M16(c + 4) == id && (y < 0 || ((int16_t)M16(c + 0xd) == y && M16(c + 9) == OV_PAGE))) return c;
    return 0;
}
static void ctl_move(uint32_t c, uint16_t page, int dx, int dy, int dw) {
    if (page) W16(c + 9, page);
    W16(c + 0xb, (uint16_t)((int16_t)M16(c + 0xb) + dx)); W16(c + 0xd, (uint16_t)((int16_t)M16(c + 0xd) + dy));
    W16(c + 0x4c, (uint16_t)((int16_t)M16(c + 0x4c) + dx)); W16(c + 0x4e, (uint16_t)((int16_t)M16(c + 0x4e) + dy));
    W16(c + 0xf, (uint16_t)((int16_t)M16(c + 0xf) + dw)); W16(c + 0x50, (uint16_t)((int16_t)M16(c + 0x50) + dw));
}
/* The Overview loses Sound Volume (to the Audio tab, above Sound Effects), Music Volume (the
 * Audio tab has it) and Reduced Graphics Shifting; Resolution moves up to the first row. */
static int relayout(void) {
    uint32_t snd[3] = { book_ctl(0x1e68, -1), book_ctl(0x1e81, -1), book_ctl(0x1e82, -1) };
    uint32_t mus[3] = { book_ctl(0x1e69, -1), book_ctl(0x1e83, -1), book_ctl(0x1e84, -1) };
    uint32_t res[3] = { book_ctl(0, 510), book_ctl(0x1ea4, -1), book_ctl(0x1ea5, -1) };
    uint32_t shift = book_ctl(0x1eaa, -1);
    if (getenv("TROPICO_WIN_DUMP")) {
        int n = 0;
        for (uint32_t c = book_win ? M32(book_win + 0x61) : 0; c && n < 600; c = M32(c + 0x62), n++)
            if (M16(c + 9) == OV_PAGE) rt_log("book ctl id %x page %x y %d\n", M16(c + 4), M16(c + 9), (int16_t)M16(c + 0xd));
        rt_log("book win %08x: %d controls; %x %x %x / %x %x %x / %x %x %x / %x\n", book_win, n, snd[0], snd[1], snd[2], mus[0], mus[1], mus[2], res[0], res[1], res[2], shift);
    }
    for (int i = 0; i < 3; i++) if (!snd[i] || !mus[i] || !res[i]) return 0;
    if (!shift || M16(snd[1] + 9) != OV_PAGE) return 0;
    for (int i = 0; i < 3; i++) {
        ctl_move(snd[i], PAGE, i ? 120 : 0, 0, i ? 0 : 120);   /* lined up with the Audio rows */
        ctl_move(mus[i], 0, -20000, 0, 0);   /* off the page, as the game hides its border slider */
        ctl_move(res[i], 0, 0, 270 - (int16_t)M16(res[i] + 0xd), 0);
    }
    ctl_move(shift, 0, -20000, 0, 0);
#ifdef RT_PORT
    /* the Android build has hardware 3D only (res.c forces it): the 3D Mode row (label, Software,
     * Hardware at y 660) goes, and the rows under it move up into its place */
    {
        uint32_t m3[3] = { book_ctl(0, 660), book_ctl(0x1ea2, -1), book_ctl(0x1ea3, -1) };
        if (m3[1] && m3[2]) {
            int n = 0;
            for (uint32_t c = M32(book_win + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
                int16_t y = (int16_t)M16(c + 0xd), x = (int16_t)M16(c + 0xb);
                if (M16(c + 9) == OV_PAGE && y > 660 && y < 4000 && x > -10000) ctl_move(c, 0, 0, -100, 0);
            }
            for (int i = 0; i < 3; i++) if (m3[i]) ctl_move(m3[i], 0, -20000, 0, 0);
        }
    }
#endif
    return 1;
}

/* 0x4e88a5: the window loader has read the next record's marker ([ESP+0x18]); 0x7d4 ends the window */
void hook_4e88a5(rt_cpu *cpu) {
    if (!capturing) return;
    uint32_t marker = M32(cpu->ESP + 0x18);
    if (stream_fd == -1) { stream_fd = last_fd; ncap = 0; buf_add(&cap, &ncap, &capcap, &marker, 4); }
    if (marker != 0x7d4) { if (nrec < 512) rec_at[nrec++] = ncap - 4; return; }
    capturing = 0;
    if (getenv("TROPICO_WIN_DUMP"))
        for (int i = 0; i < nrec; i++) {
            size_t s = rec_at[i], e = i + 1 < nrec ? rec_at[i + 1] : ncap - 4;
            size_t b = body_of(cap + s, e - s);
            if (!b) { rt_log("win rec %d: ?\n", i); continue; }
            uint16_t f[8]; memcpy(f, cap + s + b, 16);
            uint32_t rt; memcpy(&rt, cap + s + 4, 4);
            char hex[900] = ""; size_t hn = 0;
            for (size_t o = b + 16; o < e - s && hn + 4 < sizeof hex; o += 2) hn += snprintf(hex + hn, sizeof hex - hn, "%04x ", cap[s + o] | (o + 1 < e - s ? cap[s + o + 1] << 8 : 0));
            rt_log("win rec %d: rtype %x id %x type %x b %x page %x xywh %d %d %d %d | %s\n", i, rt, f[0], f[1], cap[s + b + 4], (cap[s + b + 5] | cap[s + b + 6] << 8),
                   (int16_t)(cap[s+b+7]|cap[s+b+8]<<8), (int16_t)(cap[s+b+9]|cap[s+b+10]<<8), (int16_t)(cap[s+b+11]|cap[s+b+12]<<8), (int16_t)(cap[s+b+13]|cap[s+b+14]<<8), hex);
        }
    if (getenv("TROPICO_NO_AUDIO_TAB")) return;
    load_vols();
    ninj = 0; injpos = 0;
    int ok = 1;
    for (int r = 0; r < NROW && ok; r++) {
        ok &= clone(0x1e69, (uint16_t)(ID_LABEL + r), row_y[r], 0x0b18, (uint16_t)(TXT + 0x10 + r));   /* "Music Volume" */
        ok &= clone(0x1e83, (uint16_t)(ID_SLIDER + r), row_y[r], 0x0b19, (uint16_t)(TXT + 0x20 + r)); /* its tooltip */
        ok &= clone(0x1e84, (uint16_t)(ID_VALUE + r), row_y[r], 0, 0);
    }
    /* the Advanced tab: per option a copy of the Memory page's first checkbox (Smooth Unit
     * Animation: label text 2886, help 2887) */
    for (int i = 0; i < ADV_COUNT && ok; i++)
        ok &= clone_on(0x1ee3, (uint16_t)(ID_ADV + i), ADV_PAGE, 270 + 100 * i, 0x0b46, (uint16_t)(TXT_ADV_LABEL + i),
                       0x0b47, (uint16_t)(TXT_ADV_HELP + i));
    /* VSync: a copy of Full Screen (label text 2854, help 2855) under Resolution */
    if (ok) ok &= clone_on(0x1ea0, ID_VSYNC, OV_PAGE, VSYNC_Y, 0x0b26, TXT_VSYNC, 0x0b27, TXT_VSYNC_HELP);
    if (ok) ok &= clone_on(0x1ea0, ID_INTSCALE, OV_PAGE, INTSCALE_Y, 0x0b26, TXT_INTSCALE, 0x0b27, TXT_INTSCALE_HELP);
    if (ok) ok &= clone_on(0x1ea0, ID_SHARPEN, OV_PAGE, SHARPEN_Y, 0x0b26, TXT_SHARPEN, 0x0b27, TXT_SHARPEN_HELP);
    if (ok && !relayout()) { rt_log("audio: the Overview's controls are not as expected\n"); ok = 0; }
    if (!ok) { rt_log("audio: no Audio tab (settings.win not as expected)\n"); return; }
    uint32_t end = 0x7d4;
    buf_add(&inj, &ninj, &injcap, &end, 4);
    /* the loader goes on with the first new record: its marker instead of the end, the rest from inj */
    memcpy(&marker, inj, 4);
    W32(cpu->ESP + 0x18, marker);
    injpos = 4; injecting = 1;
    have_tab = 1;
    W32(0x59b8c4 + 3 * 4, TXT);     /* tab 4's label */
    W32(0x59b8c4 + 4 * 4, TXT_ADV); /* tab 5's label */
    rt_log("audio: Audio and Advanced tabs added to the settings (%u bytes of controls)\n", (unsigned)(ninj - 4));
}

/* 0x491937, tab layout (0x4917b0): tabs 4 and 5 (EDI = 3, 4) are hidden next; keep both
 * (Audio and Advanced) */
void hook_491937(rt_cpu *cpu) {
    if (have_tab && (cpu->EDI == 3 || cpu->EDI == 4)) cpu->EDI = 2;
}

/* ------------------------------------------------------------------ the sliders */
static void win_msg(rt_cpu *cpu, uint32_t msg, uint32_t id, uint32_t v) {
    uint32_t w = M32(0x5f8014);
    if (!w) return;
    rt_cpu save = *cpu;
    cpu->ESP -= 0x40;
    cpu->ESP -= 4; W32(cpu->ESP, 0);
    cpu->ESP -= 4; W32(cpu->ESP, v);
    cpu->ESP -= 4; W32(cpu->ESP, id);
    cpu->ESP -= 4; W32(cpu->ESP, msg);
    cpu->ESP -= 4; W32(cpu->ESP, 0x491d19u);
    cpu->ECX = w;
    f_4e8520(cpu);
    *cpu = save;
}
static int music_vol(void) { uint32_t c = M32(0x612fec); return c ? (int32_t)M32(c + 0x60) : 0; }
static char vtext[NROW][16];
static void show_row(rt_cpu *cpu, int r) {
    int v = r == MUSIC ? music_vol() : vol[r];
    snprintf(vtext[r], sizeof vtext[r], "%d%%", v);
    win_msg(cpu, 0x66, ID_SLIDER + r, (uint32_t)v);
    win_msg(cpu, 0x71, ID_VALUE + r, rt_guest_str(vtext[r]));
}
/* 0x490a60: the book shows the current settings; ours too (the guard [0x5f801c] keeps the
 * value messages from coming back to the handler as changes) */
void hook_490a60(rt_cpu *cpu) {
    if (!have_tab || !M32(0x5f8014)) return;
    W32(0x5f801c, M32(0x5f801c) + 1);
    for (int r = 0; r < NROW; r++) show_row(cpu, r);
    for (int i = 0; i < ADV_COUNT; i++) win_msg(cpu, 0x79, ID_ADV + i, (uint32_t)adv_on(i));   /* ticked or not */
    win_msg(cpu, 0x79, ID_VSYNC, (uint32_t)vsync_enabled());
    win_msg(cpu, 0x79, ID_INTSCALE, (uint32_t)video_int_scale());
    win_msg(cpu, 0x79, ID_SHARPEN, (uint32_t)video_sharpen());
    W32(0x5f801c, M32(0x5f801c) - 1);
}
/* 0x490254, the book's message handler (0x490140), message 0xca: control [ESI+4] changed to
 * [ESI+8] (a checkbox: 1 ticked). Ids past the game's own (0x1e15..0x1ee6) go on to "done"
 * unhandled; the Advanced checkboxes are taken here. */
void hook_490254(rt_cpu *cpu) {
    if (!have_tab) return;
    int i = (int)M32(cpu->ESI + 4) - ID_ADV;
    if (i >= 0 && i < ADV_COUNT) adv_set(i, M32(cpu->ESI + 8) != 0);
    if (M32(cpu->ESI + 4) == ID_VSYNC) vsync_set(M32(cpu->ESI + 8) != 0);
    if (M32(cpu->ESI + 4) == ID_INTSCALE) video_set_int_scale(M32(cpu->ESI + 8) != 0);
    if (M32(cpu->ESI + 4) == ID_SHARPEN) video_set_sharpen(M32(cpu->ESI + 8) != 0);
}
/* 0x491d14: the book has registered its handlers (0x401a2d -> 0x491280); ours too */
void hook_491d14(rt_cpu *cpu) {
    if (!have_tab) return;
    for (int r = 0; r < NROW; r++) win_msg(cpu, 0x8d, ID_SLIDER + r, 0x401a2du);
}
static void apply_all(void);
/* 0x491280: a settings control changed (ECX the control, EDX its value) */
void hook_491280(rt_cpu *cpu) {
    if (!have_tab || M32(0x5f801c) || !cpu->ECX) return;
    int r = (int)M16(cpu->ECX + 4) - ID_SLIDER;
    if (r < 0 || r >= NROW) return;
    int v = (int32_t)cpu->EDX;
    if (v < 0) v = 0;
    if (v > 100) v = 100;
    if (r == MUSIC) {
        /* as the Overview's Music Volume (0x1e83): 0x5140b0(ECX volume, EDX -1, push -1) */
        rt_cpu save = *cpu;
        cpu->ESP -= 0x40;
        cpu->ESP -= 4; W32(cpu->ESP, 0xffffffffu);
        cpu->ESP -= 4; W32(cpu->ESP, 0x4912e3u);
        cpu->ECX = (uint32_t)v; cpu->EDX = 0xffffffffu;
        f_5140b0(cpu);
        *cpu = save;
    } else {
        vol[r] = v;
        save_vols();
        apply_all();
    }
    W32(0x5f801c, M32(0x5f801c) + 1);
    show_row(cpu, r);
    W32(0x5f801c, M32(0x5f801c) - 1);
}

/* ------------------------------------------------------------------ Miles and Bink */
typedef struct { uint32_t h; int voice, game; } stream_t;   /* game: the volume the game asked for */
static stream_t streams[16];
typedef struct { uint32_t h; int game, pan, set; } sample_t;
static sample_t samples[256];
static uint32_t binks[8];

static int scaled(int game, int r) { load_vols(); return (game * vol[r] + 50) / 100; }
/* the Miles/Bink function behind an import: the real DLL on Windows, the port's own (miles.c) */
#ifdef RT_PORT
uint32_t port_real_call(const char *name, uint32_t a, uint32_t b, uint32_t c);
static uint32_t real_call(const char *name, int n, uint32_t a, uint32_t b, uint32_t c) {
    (void)n;
    return port_real_call(name, a, b, c);
}
#else
static uint32_t real_call(const char *name, int n, uint32_t a, uint32_t b, uint32_t c) {
    int i = hle_index(name);
    uint32_t fn = i >= 0 ? hle_real[i] : 0, r = 0;
    if (!fn) return 0;
    hle_unlock();
    switch (n) {
    case 1: r = ((uint32_t (__stdcall *)(uint32_t))(uintptr_t)fn)(a); break;
    case 2: r = ((uint32_t (__stdcall *)(uint32_t, uint32_t))(uintptr_t)fn)(a, b); break;
    default: r = ((uint32_t (__stdcall *)(uint32_t, uint32_t, uint32_t))(uintptr_t)fn)(a, b, c); break;
    }
    hle_lock();
    return r;
}
#endif
static int alog(void) { static int on = -1; if (on < 0) on = getenv("TROPICO_AUDIO_LOG") != NULL; return on; }
static void set_stream(uint32_t h, int v) {
    if (alog()) rt_log("audio: stream %08x volume %d\n", h, v);
    real_call("_AIL_set_stream_volume@8", 2, h, (uint32_t)v, 0);
}
static void set_sample(uint32_t h, int v, int pan) {
    if (alog()) rt_log("audio: sound %08x volume %d pan %d\n", h, v, pan);
    real_call("_AIL_quick_set_volume@12", 3, h, (uint32_t)v, (uint32_t)pan);
}
static void set_bink(uint32_t b) {
    if (!b) return;
    load_vols();
    if (alog()) rt_log("audio: video %08x volume %d\n", b, 32768 * vol[CUT] / 100);
#ifdef RT_PORT
    port_real_call("_BinkSetVolume@8", b, (uint32_t)(32768 * vol[CUT] / 100), 0);
#else
    static FARPROC fn; static int tried;
    if (!tried++) { HMODULE m = GetModuleHandleA("binkw32.dll"); if (m) fn = GetProcAddress(m, "_BinkSetVolume@8"); }
    if (!fn) return;
    hle_unlock(); ((void (__stdcall *)(uint32_t, int))fn)(b, 32768 * vol[CUT] / 100); hle_lock();
#endif
}
static sample_t *sample_of(uint32_t h, int add) {
    sample_t *fr = NULL;
    for (int i = 0; i < 256; i++) { if (samples[i].h == h) return &samples[i]; if (!samples[i].h && !fr) fr = &samples[i]; }
    if (add && fr) { memset(fr, 0, sizeof *fr); fr->h = h; return fr; }
    return NULL;
}
static void apply_all(void) {
    for (int i = 0; i < 16; i++) if (streams[i].h && streams[i].voice) set_stream(streams[i].h, scaled(streams[i].game, VOICE));
    for (int i = 0; i < 256; i++) if (samples[i].h) set_sample(samples[i].h, scaled(samples[i].set ? samples[i].game : 127, FX), samples[i].set ? samples[i].pan : 64);
    for (int i = 0; i < 8; i++) if (binks[i]) set_bink(binks[i]);
}

void hle_AIL_open_stream(void) {
    uint32_t dig = ARG(0), name = ARG(1), mem = ARG(2);
    uint32_t h = real_call("_AIL_open_stream@12", 3, dig, name, mem);
    if (h) {
        int voice = name && _strnicmp((const char *)(uintptr_t)name, "voice", 5) == 0;
        stream_t *s = NULL;
        for (int i = 0; i < 16 && !s; i++) if (!streams[i].h || streams[i].h == h) s = &streams[i];
        if (s) { s->h = h; s->voice = voice; s->game = 127; }
        if (voice) set_stream(h, scaled(127, VOICE));
        static int logged;
        if (logged++ < 40) rt_log("audio: stream %s (%s)\n", (const char *)(uintptr_t)name, voice ? "dialogue" : "music");
    }
    HLE_RET(h, 3);
}
void hle_AIL_close_stream(void) {
    uint32_t h = ARG(0);
    for (int i = 0; i < 16; i++) if (streams[i].h == h) streams[i].h = 0;
    real_call("_AIL_close_stream@4", 1, h, 0, 0);
    HLE_RET(0, 1);
}
void hle_AIL_set_stream_volume(void) {
    uint32_t h = ARG(0); int v = (int32_t)ARG(1);
    for (int i = 0; i < 16; i++) if (streams[i].h == h && streams[i].voice) { streams[i].game = v; v = scaled(v, VOICE); }
    set_stream(h, v);
    HLE_RET(0, 2);
}
void hle_AIL_quick_set_volume(void) {
    uint32_t h = ARG(0); int v = (int32_t)ARG(1), pan = (int32_t)ARG(2);
    sample_t *s = sample_of(h, 1);
    if (s) { s->game = v; s->pan = pan; s->set = 1; }
    set_sample(h, scaled(v, FX), pan);
    HLE_RET(0, 3);
}
void hle_AIL_quick_play(void) {
    uint32_t h = ARG(0), loop = ARG(1);
    sample_t *s = sample_of(h, 1);
    if (s && !s->set && vol[FX] != 100) set_sample(h, scaled(127, FX), 64);   /* never given a volume: full */
    uint32_t r = real_call("_AIL_quick_play@8", 2, h, loop, 0);
    HLE_RET(r, 2);
}
void hle_AIL_quick_unload(void) {
    uint32_t h = ARG(0);
    sample_t *s = sample_of(h, 0);
    if (s) s->h = 0;
    real_call("_AIL_quick_unload@4", 1, h, 0, 0);
    HLE_RET(0, 1);
}
/* from hle_BinkOpen: a video opened */
void audio_bink_open(uint32_t b) {
    int i = 0;
    while (i < 8 && binks[i]) i++;
    if (i == 8) { memmove(binks, binks + 1, 7 * sizeof *binks); i = 7; }
    binks[i] = b;
    load_vols();
    if (vol[CUT] != 100) set_bink(b);
}
void hle_BinkClose(void) {
    uint32_t b = ARG(0);
    for (int i = 0; i < 8; i++) if (binks[i] == b) binks[i] = 0;
    real_call("_BinkClose@4", 1, b, 0, 0);
    HLE_RET(0, 1);
}
