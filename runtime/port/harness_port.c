/* Port: the harness API the runtime files use (timing, frame counting), plus a small script
 * runner for testing the port on the PC: TROPICO_SCRIPT=file, one command per line, run in
 * real time:
 *   wait MS | click X Y [right] | move X Y | key VK | shot NAME | quit
 * Coordinates are window pixels; shots are BMPs of the game image in the output folder. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "runtime.h"
#include "vk.h"
#include "vsync.h"
#include "framestat.h"
#include "plat.h"
#include "port.h"

extern int g_vsync;
static uint32_t main_tid, g_frames;
static FILE *script;
static uint64_t wait_until;
static int vclock;      /* TROPICO_VCLOCK=1: the virtual clock of scripted PC runs (vsync.c), so a
                         * script's run (and the random map it starts) is the same every time */
static uint64_t now_ms(void) { return vclock ? vsync_ms() : plat_ns() / 1000000u; }

void harness_set_main_thread(void) { main_tid = plat_thread_id(); fs_main = 1; fs_init(); }
void harness_init(int argc, char **argv) {
    (void)argc; (void)argv;
    const char *vc = getenv("TROPICO_VCLOCK");
    vclock = vc && *vc == '1';
    vsync_init(vclock);
    const char *s = getenv("TROPICO_SCRIPT");
    if (s && *s) { script = fopen(s, "r"); rt_log("harness: script %s%s\n", s, script ? "" : " (not found)"); }
}
void harness_on_window(uint32_t hwnd) { (void)hwnd; }
uint32_t harness_tick_count(void) {
    if (g_vsync || vclock) return vsync_tick_count(vclock && plat_thread_id() == main_tid);
    return GetTickCount();
}
void harness_sleep(uint32_t ms) { if (g_vsync || vclock) vsync_sleep(ms); else Sleep(ms); }
int harness_cursor_pos(int32_t *x, int32_t *y) { (void)x; (void)y; return 0; }
int harness_keyboard_state(uint8_t *k) { (void)k; return 0; }
int harness_scripted(void) { return vclock; }
int harness_virtual_clock(void) { return vclock; }
uint32_t harness_now_ms(void) { return GetTickCount(); }
int harness_stalled(void) { return 0; }
void harness_shutdown(void) {}

int plat_grab_window(uint8_t **px, int *w, int *h);
int vkg_read_world(uint8_t **out, int *w, int *h);
static void shot(const char *name, int window) {
    uint8_t *px; int w, h;
    if (window == 2 ? !vkg_read_world(&px, &w, &h) : window ? !plat_grab_window(&px, &w, &h) : !vkg_read_screen(&px, &w, &h)) { rt_log("harness: no screen for %s\n", name); return; }
    char p[64]; snprintf(p, sizeof p, "%s.bmp", name);
    FILE *f = fopen(rt_out_path(p), "wb");
    if (f) {
        uint32_t row = (uint32_t)w * 4, size = 54 + row * (uint32_t)h;
        uint8_t hd[54] = { 'B', 'M' };
        memcpy(hd + 2, &size, 4); hd[10] = 54; hd[14] = 40;
        memcpy(hd + 18, &w, 4); int32_t nh = -h; memcpy(hd + 22, &nh, 4);
        hd[26] = 1; hd[28] = 32;
        fwrite(hd, 1, 54, f); fwrite(px, 1, (size_t)row * h, f); fclose(f);
        rt_log("harness: shot %s (%dx%d)\n", p, w, h);
    }
    free(px);
}

void port_mouse_event(int type, int x, int y, int button);
void touch_event(const plat_event_t *e);
static int drag_n, drag_i, drag_x0, drag_y0, drag_x1, drag_y1;
static void script_step(void) {
    if (!script) return;
    if (drag_n) {                                  /* a drag in progress: one step a frame */
        drag_i++;
        int x = drag_x0 + (drag_x1 - drag_x0) * drag_i / drag_n, y = drag_y0 + (drag_y1 - drag_y0) * drag_i / drag_n;
        plat_event_t m = { drag_i < drag_n ? PE_TOUCH_MOVE : PE_TOUCH_UP, x, y, 0, 0, 0 };
        if (drag_i == drag_n) { plat_event_t mv = { PE_TOUCH_MOVE, x, y, 0, 0, 0 }; touch_event(&mv); drag_n = 0; }
        touch_event(&m);
        return;
    }
    uint64_t now = now_ms();
    char line[256];
    while (now >= wait_until && fgets(line, sizeof line, script)) {
        char cmd[32] = {0}, a[64] = {0}; int x = 0, y = 0, id = 0, dx = 0, dy = 0;
        if (sscanf(line, "%31s", cmd) != 1 || cmd[0] == '#') continue;
        if (!strcmp(cmd, "wait") && sscanf(line, "%*s %d", &x) == 1) wait_until = now + (uint64_t)x;
        else if (!strcmp(cmd, "click") && sscanf(line, "%*s %d %d %63s", &x, &y, a) >= 2) {
            int b = !strcmp(a, "right");
            port_mouse_event(PE_MOUSE_MOVE, x, y, 0);
            port_mouse_event(PE_MOUSE_DOWN, x, y, b);
            port_mouse_event(PE_MOUSE_UP, x, y, b);
        }
        else if (!strcmp(cmd, "mdown") && sscanf(line, "%*s %d %d", &x, &y) == 2) { port_mouse_event(PE_MOUSE_MOVE, x, y, 0); port_mouse_event(PE_MOUSE_DOWN, x, y, 0); }
        else if (!strcmp(cmd, "mup") && sscanf(line, "%*s %d %d", &x, &y) == 2) { port_mouse_event(PE_MOUSE_MOVE, x, y, 0); port_mouse_event(PE_MOUSE_UP, x, y, 0); }
        else if (!strcmp(cmd, "move") && sscanf(line, "%*s %d %d", &x, &y) == 2) port_mouse_event(PE_MOUSE_MOVE, x, y, 0);
        else if (!strcmp(cmd, "key") && sscanf(line, "%*s %i", &x) == 1) { port_post(WM_KEYDOWN, (uint32_t)x, 1); port_post(WM_KEYUP, (uint32_t)x, 0xC0000001u); }
        else if (!strcmp(cmd, "touch") && sscanf(line, "%*s %63s %d %d %d", a, &x, &y, &id) == 4) {
            plat_event_t e = { !strcmp(a, "down") ? PE_TOUCH_DOWN : !strcmp(a, "up") ? PE_TOUCH_UP : PE_TOUCH_MOVE, x, y, 0, 0, id };
            touch_event(&e);
        }
        else if (!strcmp(cmd, "tap") && sscanf(line, "%*s %d %d", &x, &y) == 2) {
            plat_event_t d = { PE_TOUCH_DOWN, x, y, 0, 0, 0 }, u = { PE_TOUCH_UP, x, y, 0, 0, 0 };
            touch_event(&d); touch_event(&u);
        }
        /* drag X0 Y0 X1 Y1: one finger, in 10 steps, one a frame */
        else if (!strcmp(cmd, "drag") && sscanf(line, "%*s %d %d %d %d", &x, &y, &dx, &dy) == 4) {
            plat_event_t d = { PE_TOUCH_DOWN, x, y, 0, 0, 0 };
            touch_event(&d);
            drag_n = 10; drag_i = 0; drag_x0 = x; drag_y0 = y; drag_x1 = dx; drag_y1 = dy;
            break;
        }
        else if (!strcmp(cmd, "shot") && sscanf(line, "%*s %63s", a) == 1) shot(a, 0);
        else if (!strcmp(cmd, "worldshot") && sscanf(line, "%*s %63s", a) == 1) { extern int vkg_world_wanted; vkg_world_wanted = 1; shot(a, 2); }
        else if (!strcmp(cmd, "text")) {          /* text WORDS: as the phone's text box entered */
            void touch_text_commit(const char *s);
            char *t = line + 4; while (*t == ' ') t++;
            t[strcspn(t, "\r\n")] = 0;
            touch_text_commit(t);
        }
        else if (!strcmp(cmd, "wantworld")) { extern int vkg_world_wanted; vkg_world_wanted = 1; }
        else if (!strcmp(cmd, "wshot") && sscanf(line, "%*s %63s", a) == 1) shot(a, 1);   /* the window as shown (test host) */
        else if (!strcmp(cmd, "quit")) port_exit(0);
        else rt_log("harness: bad script line: %s", line);
    }
}

static uint64_t last_frame_ns;
/* the message pump with no frame for a while (a modal loop of the game's, such as typing a
 * name): the script goes on from here (real time only: the virtual clock stands still) */
void harness_idle(uint32_t from) {
    uint64_t t = plat_ns();
    if (!last_frame_ns || t - last_frame_ns < 100000000u) return;
    static uint32_t told;
    if (from != told && getenv("TROPICO_TOUCH_LOG")) {
        told = from; rt_log("harness: message loop with no frames, called from %08x; stack", from);
        for (int i = 0, k = 0; i < 400 && k < 8; i++) { uint32_t v = M32(g_cpu.ESP + 4 * i); if (v > 0x401000 && v < 0x57c000) { rt_log(" %08x", v); k++; } }
        rt_log("\n");
    }
    if (!vclock) script_step();
}
void harness_frame(void) {
    if (main_tid && plat_thread_id() != main_tid) return;
    last_frame_ns = plat_ns();
    g_frames++;
    static uint64_t t0;
    if (!(g_frames % 256)) {
        uint64_t t = plat_ns();
        if (t0) rt_log("frames: %u, %.1f fps\n", g_frames, 256e9 / (double)(t - t0));
        t0 = t;
    }
    script_step();
}
void harness_pass(void) {
    static uint32_t seen;
    if (main_tid && plat_thread_id() != main_tid) return;
    if (g_frames == seen) harness_frame();
    seen = g_frames;
}
int harness_peek_message(void *msg, uint32_t hwnd, uint32_t fmin, uint32_t fmax, uint32_t remove, int *handled) {
    (void)msg; (void)hwnd; (void)fmin; (void)fmax; (void)remove; *handled = 0; return 0;
}

/* pad.c is not in the port build (touch instead): what uiscale.c tells it */
void pad_ctl_gone(uint32_t c) { (void)c; }
