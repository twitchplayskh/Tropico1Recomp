/* Advanced settings: a fifth tab in the settings book, after Audio, with one checkbox per
 * optional fix or feature. Every option is off by default, so the game plays as the original
 * until one is ticked. The tab itself is built in audio.c (with the Audio tab: it clones a
 * checkbox of the Memory page once per option); this file holds the options, their texts
 * and what they do.
 *
 * Options are kept in <overlay>\data2\recomp_advanced.txt, one "key 0|1" per line.
 */
#define WIN32_LEAN_AND_MEAN
#define COBJMACROS
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include "runtime.h"
#include "hle.h"

#include "advanced.h"
#include "vk.h"

typedef struct { const char *key, *label, *help; int on; } option;
static option opts[ADV_COUNT] = {
    [ADV_MUTE_BACKGROUND] = { "mute_background", "Mute in Background",
        "Silences the game while another window is in front (after Alt+Tab). The original keeps "
        "playing its music and sounds in the background.", 0 },
    [ADV_TOURISM_ONCE] = { "tourism_once", "Fix Double Tourism Income",
        "Fixes a Paradise Island bug: hotel rent and visits to bordellos, casinos, nightclubs and "
        "duty-free shops are paid into the treasury twice. With the fix they are paid once, as the "
        "finance figures show.", 0 },
    [ADV_GOODS_PILES] = { "goods_piles", "Fix Phantom Goods Piles",
        "Fixes a bug that leaves piles of raw materials beside factories after they are used up. "
        "Over the years they heap up although the factory's input is nearly empty.", 0 },
    [ADV_EDGE_SCROLL] = { "edge_scroll", "Steady Edge Scrolling",
        "Scrolls the map at the screen's edges by the time that passed, at the speed the original "
        "had at 30 frames a second. Without it the map moves faster the higher the frame rate "
        "(twice as fast at 64, more on a fast monitor), in jumps.", 0 },
};

/* ------------------------------------------------------------------ settings file */
static void load(void) {
    static int done;
    if (done++) return;
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_advanced.txt", vfs_root());
    FILE *f = fopen(p, "r");
    if (!f) return;
    char k[64]; int v;
    while (fscanf(f, "%63s %d", k, &v) == 2)
        for (int i = 0; i < ADV_COUNT; i++) if (!strcmp(k, opts[i].key)) opts[i].on = v != 0;
    fclose(f);
    for (int i = 0; i < ADV_COUNT; i++) rt_log("advanced: %s %s\n", opts[i].key, opts[i].on ? "on" : "off");
}
static void save(void) {
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_advanced.txt", vfs_root());
    FILE *f = fopen(p, "w");
    if (!f) return;
    for (int i = 0; i < ADV_COUNT; i++) fprintf(f, "%s %d\n", opts[i].key, opts[i].on);
    fclose(f);
}

int adv_on(int i) { load(); return i >= 0 && i < ADV_COUNT && opts[i].on; }
void adv_set(int i, int on) {
    load();
    if (i < 0 || i >= ADV_COUNT || opts[i].on == (on != 0)) return;
    opts[i].on = on != 0;
    save();
    rt_log("advanced: %s %s\n", opts[i].key, opts[i].on ? "on" : "off");
    adv_tick(1);
}
const char *adv_label(int i) { return i >= 0 && i < ADV_COUNT ? opts[i].label : NULL; }
const char *adv_help(int i) { return i >= 0 && i < ADV_COUNT ? opts[i].help : NULL; }

/* ------------------------------------------------------------------ tourism paid once */
/* 0x48b580, add money: ECX the player (treasury: the double at +0x122), [ESP+4] the amount
 * (double), [ESP+0xc] the account it is booked under (for the finance statistics, recorded
 * by 0x402824). Paradise Island added the statistic 0xb8, GSRevSleazyTourism (account n is
 * script variable 0x42+n in the name table at 0x58bd8c), which scenarios can read. It is
 * kept with this same function, so the treasury is paid a second time. In the monthly
 * update of a person (0x4acb40):
 *   - a visit to a Bordello, Casino, Nightclub or Duty-Free Shop (building types 0x1b, 0x1c,
 *     0x1e, 0x7d, 0xaa..0xad): add(fee * modifier, 0xb8) at 0x4acf7e, then add(fee, 0x13
 *     for a tourist, else 0x14);
 *   - a tourist's hotel rent: add(rent, 0x12 HotelRents), then add(rent, 0xb8) at 0x4ad340,
 *     a tail shared with citizens' housing rent (0x21), which is paid once.
 * With the fix, those two 0xb8 calls still record the statistic, and the treasury is put
 * back as it was. TROPICO_MONEY_LOG=1 logs every call. */
void lf_48b580(rt_cpu *cpu);
void f_48b580(rt_cpu *cpu) {
    uint32_t ret = M32(cpu->ESP), cat = M32(cpu->ESP + 12), pl = cpu->ECX;
    double amt; memcpy(&amt, (const void *)(uintptr_t)(cpu->ESP + 4), 8);
    static int log = -1; if (log < 0) log = getenv("TROPICO_MONEY_LOG") != NULL;
    int dup = cat == 0xb8 && (ret == 0x4acf83 || ret == 0x4ad345);
    int skip = dup && adv_on(ADV_TOURISM_ONCE);
    double keep = 0;
    if (skip) memcpy(&keep, (const void *)(uintptr_t)(pl + 0x122), 8);
    lf_48b580(cpu);
    if (skip) memcpy((void *)(uintptr_t)(pl + 0x122), &keep, 8);
    if (log) {
        double t; memcpy(&t, (const void *)(uintptr_t)(pl + 0x122), 8);
        rt_log("money: %+.2f account %#x from %08x%s -> treasury %.2f\n", amt, cat, ret, dup ? (skip ? " (tourism twice: not paid)" : " (tourism twice)") : "", t);
    }
}

/* ------------------------------------------------------------------ goods piles */
/* 0x416d20: add to (or, with a negative amount, take from) a building's input store: ECX the
 * building, [ESP+4] the good, [ESP+8] the amount in hundredths. Teamsters deliver through
 * it and production takes its raw material through it (0x414d43). The store is a float per
 * good, at +0xc6 + 4*good (+0x151 + 4*good from good 0x1b on). Each whole unit is also drawn
 * as a pile of goods by the building: when the whole number changes, piles are added
 * (0x416fa0) or removed (0x4171a0). But the test "did the whole number change?" at 0x416da2
 * reads the store of good 0 instead of this good's ([EDI+0xc6], not [EDI+ESI*4+0xc6]). For
 * every other good that store is usually 0, so when a store falls below one unit its last
 * piles are never removed. Over the years phantom piles heap up beside factories whose input
 * is nearly empty, and the game can't use them (only the float counts).
 * With the fix, slot 0 holds this good's old amount while the original runs, so the test
 * compares the right numbers; slot 0 is put back afterwards. TROPICO_PILE_LOG=1 logs each
 * time the original would leave piles behind. */
void lf_416d20(rt_cpu *cpu);

void f_416d20(rt_cpu *cpu) {
    uint32_t b = cpu->ECX, good = M32(cpu->ESP + 4);

    int32_t amt = (int32_t)M32(cpu->ESP + 8);
    static int log = -1, calls;
    if (log < 0) { const char *e = getenv("TROPICO_PILE_LOG"); log = e ? atoi(e) : 0; }
    if (log >= 2 && calls++ < 400)
        rt_log("piles: call building %08x type %u good %u amount %d from %08x\n", b,
               (unsigned)*(uint16_t *)(uintptr_t)(b + 0x39), good, amt, M32(cpu->ESP));
    int fix = good != 0 && good < 0x20 && adv_on(ADV_GOODS_PILES);
    if (good == 0 || good >= 0x20 || (!fix && !log)) { lf_416d20(cpu); return; }
    float *slot = (float *)(uintptr_t)(b + (good < 0x1b ? 0xc6 : 0x151) + 4 * good);
    float *slot0 = (float *)(uintptr_t)(b + 0xc6);
    float old = *slot, keep0 = *slot0;
    if (log) {
        double n = old + amt * 0.01; if (n < 0) n = 0;
        int whole = (int)(float)n, was = (int)old;
        if (whole == (int)keep0 && whole != was)
            rt_log("piles: building %08x good %u: %.2f -> %.2f, %d pile(s) %s%s\n", b, good, old, n,
                   whole > was ? whole - was : was - whole, whole > was ? "not added" : "left behind",
                   fix ? " (fixed)" : "");
    }
    if (fix) *slot0 = old;
    lf_416d20(cpu);
    if (fix) *slot0 = keep0;
}

/* ------------------------------------------------------------------ full screen by default */
/* 0x4390ef: the configuration is loaded (data2\TROPICO.CFG, or the game's defaults without
 * one). Until the recomp has saved settings of its own (the overlay has no TROPICO.CFG yet:
 * the first run), what was read is the original game's, often windowed. With the Vulkan
 * renderer full screen is a borderless window over the monitor (no display mode change), so
 * the first run starts there (cfg +0x1c: windowed); later runs keep what the player chose. */
void hook_4390ef(rt_cpu *cpu) {
    (void)cpu;
    uint32_t c = M32(0x612fec);
    if (!c || !g_vk) return;
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\TROPICO.CFG", vfs_root());
    if (GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES) return;
    W32(c + 0x1c, 0);
    rt_log("advanced: first run: borderless full screen\n");
}

/* ------------------------------------------------------------------ mute in background */
/* The whole process is muted through its Windows audio session: Miles and Bink both play
 * into it, so music, sounds, dialogue and videos all go quiet at once. ole32 is loaded at
 * run time; the build links no COM library. */
#ifndef RT_PORT
#include <mmdeviceapi.h>
#include <audiopolicy.h>

static const CLSID my_CLSID_MMDeviceEnumerator = { 0xbcde0395, 0xe52f, 0x467c, { 0x8e, 0x3d, 0xc4, 0x57, 0x92, 0x91, 0x69, 0x2e } };
static const IID my_IID_IMMDeviceEnumerator = { 0xa95664d2, 0x9614, 0x4f35, { 0xa7, 0x46, 0xde, 0x8d, 0xb6, 0x36, 0x17, 0xe6 } };
/* IAudioSessionManager2 (its GetSimpleAudioVolume is IAudioSessionManager's) */
static const IID my_IID_IAudioSessionManager = { 0x77aa99a0, 0x1bd6, 0x484f, { 0x8b, 0xc7, 0x2c, 0x65, 0x4c, 0x9a, 0x9b, 0x6f } };

static int set_mute(int mute) {
    static HRESULT (WINAPI *co_init)(void *, DWORD);
    static HRESULT (WINAPI *co_create)(REFCLSID, void *, DWORD, REFIID, void **);
    if (!co_create) {
        HMODULE m = LoadLibraryA("ole32.dll");
        if (!m) return 0;
        co_init = (void *)GetProcAddress(m, "CoInitializeEx");
        co_create = (void *)GetProcAddress(m, "CoCreateInstance");
        if (!co_init || !co_create) { co_create = NULL; return 0; }
    }
    co_init(NULL, COINIT_APARTMENTTHREADED);   /* S_FALSE / RPC_E_CHANGED_MODE are fine too */
    IMMDeviceEnumerator *en = NULL; IMMDevice *dev = NULL; IAudioSessionManager *mgr = NULL; ISimpleAudioVolume *vol = NULL;
    int ok = 0, step = 0;
    HRESULT hr;
    if (SUCCEEDED(hr = co_create(&my_CLSID_MMDeviceEnumerator, NULL, CLSCTX_ALL, &my_IID_IMMDeviceEnumerator, (void **)&en)) && ++step &&
        SUCCEEDED(hr = IMMDeviceEnumerator_GetDefaultAudioEndpoint(en, eRender, eConsole, &dev)) && ++step &&
        SUCCEEDED(hr = IMMDevice_Activate(dev, &my_IID_IAudioSessionManager, CLSCTX_ALL, NULL, (void **)&mgr)) && ++step &&
        SUCCEEDED(hr = IAudioSessionManager_GetSimpleAudioVolume(mgr, NULL, FALSE, &vol)) && ++step &&
        SUCCEEDED(hr = ISimpleAudioVolume_SetMute(vol, mute ? TRUE : FALSE, NULL)))
        ok = 1;
    if (!ok) rt_log("advanced: audio session step %d failed (%08lx)\n", step, (unsigned long)hr);
    if (vol) ISimpleAudioVolume_Release(vol);
    if (mgr) IAudioSessionManager_Release(mgr);
    if (dev) IMMDevice_Release(dev);
    if (en) IMMDeviceEnumerator_Release(en);
    return ok;
}

#else
void port_audio_mute(int mute);   /* miles.c: the port's mixer */
static int set_mute(int mute) { port_audio_mute(mute); return 1; }
#endif

/* called from the message loop (hle_PeekMessageA) about ten times a second, and at once
 * when an option changes (force) */
static int muted = -1;    /* -1: not set by us yet */
/* Windows keeps an application's mute between runs: never leave the game muted */
static void unmute_at_exit(void) { if (muted == 1) set_mute(0); }
void adv_tick(int force) {
    static DWORD last;
    DWORD now = GetTickCount();
    if (!force && now - last < 100) return;
    last = now;
#ifdef RT_PORT
    int plat_focused(void);
    int want = adv_on(ADV_MUTE_BACKGROUND) && !plat_focused();
#else
    HWND fg = GetForegroundWindow();
    DWORD pid = 0;
    if (fg) GetWindowThreadProcessId(fg, &pid);
    int want = adv_on(ADV_MUTE_BACKGROUND) && pid != GetCurrentProcessId();
#endif
    if (muted < 0 && !adv_on(ADV_MUTE_BACKGROUND)) { muted = 0; return; }   /* off: leave the mixer alone */
    if (want != muted) {
        static int registered;
        if (want && !registered++) atexit(unmute_at_exit);
        int ok = set_mute(want);
        rt_log("advanced: %s the game%s\n", want ? "muting" : "unmuting", ok ? "" : " failed");
        muted = want;
    }
}

/* ------------------------------------------------------------------ steady edge scrolling
 * The screen's edges (the island view's strips 530..537) scroll the map in 0x51edc0, which
 * runs on every pass of the game's loop while the mouse is over one. It takes the ms since its
 * last step (+0x98), at least 45 (0x2d; at most 400, 800 after eight seconds), times 0.75
 * ([0x57c340]) as the virtual units to scroll. The least of 45 ms suited machines slower than a
 * pass in 45 ms: at 30 passes a second (the game on a 60 Hz screen) the map moved 45 ms worth
 * every 33.3 ms, and the faster the passes, the faster it went. Here, at the multiply
 * (0x51ee9f, the ms at [ESP+8], the real ms in EDI), the edges' ms become the real ones times
 * 45 / 33.3: the speed of 30 passes a second at any frame rate. The fraction of a unit left
 * over is carried to the next step. (The same fix as GameRecomp/TropicoRecomp's patch_scroll.c, MIT,
 * made here from its description; docs/research/comparison.md.) */
void hook_51ee9f(rt_cpu *cpu) {
    static uint32_t carry;                        /* thousandths of a unit left over */
    uint32_t w = cpu->ESI;
    unsigned id = M16(w + 4);
    if (id < 530 || id > 537 || !adv_on(ADV_EDGE_SCROLL)) return;
    int32_t ms = (int32_t)M32(cpu->ESP + 8), real = (int32_t)cpu->EDI;
    if (ms == 0x2d && real < 0x2d) ms = real < 0 ? 0 : real;   /* the floor of 45 undone */
    /* the units (ms x 45 / 33.33 x 0.75, in thousandths), whole ones now and the rest later;
     * the ms written are the fewest the game's x 0.75 and truncation turn into them */
    uint32_t u = (uint32_t)ms * 1350u * 3u / 4u + carry, k = u / 1000u;
    carry = u % 1000u;
    W32(cpu->ESP + 8, (4u * k + 2u) / 3u);
}

/* 0x503760: the game's text entry starts (ECX the text box: +0x8a its text, +0x82 the most
 * characters). The Android build shows the phone's keyboard with that text (port/touch.c). */
void (*g_text_entry_fn)(const char *text, int max);
void hook_503760(rt_cpu *cpu) {
    if (!g_text_entry_fn) return;
    uint32_t box = cpu->ECX, t = box ? M32(box + 0x8a) : 0;
    char s[256] = "";
    for (int i = 0; t && i < 255; i++) { s[i] = (char)M8(t + (uint32_t)i); if (!s[i]) break; }
    g_text_entry_fn(s, box ? (int)M32(box + 0x82) : 255);
}
