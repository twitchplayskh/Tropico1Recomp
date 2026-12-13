/* Platform layer for Android (arm64): a NativeActivity (android_native_app_glue). The glue's
 * thread runs android_main: it handles the activity's window and input and starts the port
 * runtime, whose guest thread runs the game. docs/android.md
 *
 * Folders (the launcher app sets them up): <external files>/game holds Tropico.EXE and the
 * data, <external files>/user gets saves, settings and the log. <user>/env.txt lines
 * KEY=VALUE are set as environment variables first (the launcher's options). */
#include <android/log.h>
#include <android/native_window.h>
#include <android/input.h>
#include <android/keycodes.h>
#include <aaudio/AAudio.h>
#include <jni.h>
#include <dlfcn.h>
#include <dirent.h>
#include <errno.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#include "android_native_app_glue.h"
#include "plat.h"

int port_start(void);
#define TAG "tropico"

/* ---- memory */
void *plat_reserve_at(uintptr_t addr, size_t size) {
    void *p = mmap((void *)addr, size, PROT_NONE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p == MAP_FAILED) return NULL;
    if ((uintptr_t)p != addr) { munmap(p, size); return NULL; }
    return p;
}
int plat_commit(void *p, size_t size) { return mprotect(p, size, PROT_READ | PROT_WRITE) == 0; }
void plat_decommit(void *p, size_t size) { madvise(p, size, MADV_DONTNEED); mprotect(p, size, PROT_NONE); }

/* ---- time, threads */
uint64_t plat_ns(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (uint64_t)t.tv_sec * 1000000000u + (uint64_t)t.tv_nsec; }
void plat_sleep_ms(uint32_t ms) { struct timespec t = { ms / 1000, (long)(ms % 1000) * 1000000L }; while (nanosleep(&t, &t) && errno == EINTR) {} }
struct plat_mutex { pthread_mutex_t m; };
plat_mutex *plat_mutex_new(void) {
    plat_mutex *m = calloc(1, sizeof *m);
    pthread_mutexattr_t a; pthread_mutexattr_init(&a); pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE);
    pthread_mutex_init(&m->m, &a);
    return m;
}
void plat_lock(plat_mutex *m) { pthread_mutex_lock(&m->m); }
int plat_trylock(plat_mutex *m) { return pthread_mutex_trylock(&m->m) == 0; }
void plat_unlock(plat_mutex *m) { pthread_mutex_unlock(&m->m); }
int plat_thread(plat_thread_fn fn, void *arg, size_t stack) {
    pthread_attr_t a; pthread_attr_init(&a);
    if (stack) pthread_attr_setstacksize(&a, stack);
    pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED);
    pthread_t t;
    int r = pthread_create(&t, &a, fn, arg) == 0;
    pthread_attr_destroy(&a);
    return r;
}
uint32_t plat_thread_id(void) { return (uint32_t)gettid(); }
struct plat_event { pthread_mutex_t m; pthread_cond_t c; int manual, set; };
plat_event *plat_event_new(int manual, int initial) {
    plat_event *e = calloc(1, sizeof *e);
    pthread_mutex_init(&e->m, NULL); pthread_cond_init(&e->c, NULL);
    e->manual = manual; e->set = initial;
    return e;
}
void plat_event_set(plat_event *e) { pthread_mutex_lock(&e->m); e->set = 1; pthread_cond_broadcast(&e->c); pthread_mutex_unlock(&e->m); }
void plat_event_reset(plat_event *e) { pthread_mutex_lock(&e->m); e->set = 0; pthread_mutex_unlock(&e->m); }
int plat_event_wait(plat_event *e, uint32_t ms) {
    struct timespec t; clock_gettime(CLOCK_REALTIME, &t);
    t.tv_sec += ms / 1000; t.tv_nsec += (long)(ms % 1000) * 1000000L;
    if (t.tv_nsec >= 1000000000L) { t.tv_sec++; t.tv_nsec -= 1000000000L; }
    pthread_mutex_lock(&e->m);
    while (!e->set) if (pthread_cond_timedwait(&e->c, &e->m, &t)) break;
    int r = e->set;
    if (r && !e->manual) e->set = 0;
    pthread_mutex_unlock(&e->m);
    return r;
}

/* ---- files */
static void fix_slashes(char *d, const char *s, size_t n) {
    size_t i = 0;
    for (; s[i] && i + 1 < n; i++) d[i] = s[i] == '\\' ? '/' : s[i];
    d[i] = 0;
}
int plat_mkdir(const char *path) { char p[1024]; fix_slashes(p, path, sizeof p); return mkdir(p, 0775) == 0 || errno == EEXIST; }
int plat_is_dir(const char *path) {
    char p[1024]; fix_slashes(p, path, sizeof p);
    struct stat st;
    if (stat(p, &st)) return -1;
    return S_ISDIR(st.st_mode) ? 1 : 0;
}
struct plat_dir { DIR *d; char path[1024]; };
plat_dir *plat_opendir(const char *path) {
    plat_dir *d = calloc(1, sizeof *d);
    fix_slashes(d->path, path, sizeof d->path);
    d->d = opendir(d->path);
    if (!d->d) { free(d); return NULL; }
    return d;
}
const char *plat_readdir(plat_dir *d, int *is_dir) {
    struct dirent *e;
    while ((e = readdir(d->d))) {
        if (!strcmp(e->d_name, ".") || !strcmp(e->d_name, "..")) continue;
        if (e->d_type == DT_DIR) *is_dir = 1;
        else if (e->d_type == DT_UNKNOWN) {
            char p[1300]; snprintf(p, sizeof p, "%s/%s", d->path, e->d_name);
            *is_dir = plat_is_dir(p) == 1;
        } else *is_dir = 0;
        return e->d_name;
    }
    return NULL;
}
void plat_closedir(plat_dir *d) { closedir(d->d); free(d); }

/* ---- window and events */
static struct android_app *g_app;
static pthread_mutex_t wlock = PTHREAD_MUTEX_INITIALIZER;
static ANativeWindow *window;        /* the window the game's surface is made for (own reference) */
static ANativeWindow *next_window;   /* the activity's current window (own reference) */
static volatile int lost, focused, started, refresh_hz = 60;
static int last_w = 1920, last_h = 1080;

#define EQN 2048
static plat_event_t evq[EQN]; static int eh, et;
static pthread_mutex_t qlock = PTHREAD_MUTEX_INITIALIZER;
static void push(plat_event_t e) {
    pthread_mutex_lock(&qlock);
    int n = (et + 1) % EQN;
    if (n != eh) { evq[et] = e; et = n; }
    pthread_mutex_unlock(&qlock);
}
int plat_poll(plat_event_t *e) {
    pthread_mutex_lock(&qlock);
    int r = eh != et;
    if (r) { *e = evq[eh]; eh = (eh + 1) % EQN; }
    pthread_mutex_unlock(&qlock);
    return r;
}
void plat_pump(void) {}
void plat_window_size(int *w, int *h) {
    pthread_mutex_lock(&wlock);
    ANativeWindow *win = window ? window : next_window;
    if (win) { int a = ANativeWindow_getWidth(win), b = ANativeWindow_getHeight(win); if (a > 0 && b > 0) { last_w = a; last_h = b; } }
    pthread_mutex_unlock(&wlock);
    *w = last_w; *h = last_h;
}
int plat_focused(void) { return focused; }
int plat_refresh_hz(void) { return refresh_hz; }

/* ---- Vulkan */
static void *vk_lib;
void *plat_vk_loader(void) {
    if (!vk_lib) vk_lib = dlopen("libvulkan.so", RTLD_NOW | RTLD_LOCAL);
    return vk_lib ? dlsym(vk_lib, "vkGetInstanceProcAddr") : NULL;
}
const char *plat_vk_surface_ext(void) { return "VK_KHR_android_surface"; }
uint64_t plat_vk_surface(void *instance) {
    typedef struct { int sType; const void *next; uint32_t flags; ANativeWindow *win; } ci_t;
    typedef int (*create_t)(void *, const ci_t *, const void *, uint64_t *);
    typedef void *(*gipa_t)(void *, const char *);
    gipa_t gipa = (gipa_t)plat_vk_loader();
    create_t create = gipa ? (create_t)gipa(instance, "vkCreateAndroidSurfaceKHR") : NULL;
    if (!create) return 0;
    pthread_mutex_lock(&wlock);
    if (lost || !next_window) { pthread_mutex_unlock(&wlock); return 0; }
    if (window != next_window) {
        if (window) ANativeWindow_release(window);
        window = next_window; ANativeWindow_acquire(window);
    }
    ci_t ci = { 1000008000, NULL, 0, window };
    uint64_t s = 0;
    int r = create(instance, &ci, NULL, &s);
    pthread_mutex_unlock(&wlock);
    return r < 0 ? 0 : s;
}
int plat_surface_lost(void) { return lost; }
void plat_surface_ack(void) {
    pthread_mutex_lock(&wlock);
    if (window) { ANativeWindow_release(window); window = NULL; }
    lost = 0;
    pthread_mutex_unlock(&wlock);
}

/* ---- audio (AAudio) */
/* the normal (not low-latency) mode with a few bursts of buffer: game sound does not need a
 * few milliseconds of latency, and a real-time callback that misses its slot crackles. When the
 * output goes (headphones, Bluetooth), the stream is opened again on another thread. */
static plat_audio_fn audio_fn;
static int audio_rate = 48000;
static AAudioStream *astream;
static aaudio_data_callback_result_t audio_cb(AAudioStream *s, void *user, void *data, int32_t frames) {
    (void)s; (void)user;
    if (audio_fn) audio_fn((int16_t *)data, frames); else memset(data, 0, (size_t)frames * 4);
    return AAUDIO_CALLBACK_RESULT_CONTINUE;
}
static int audio_open(void);
static void *audio_reopen(void *p) {
    (void)p;
    AAudioStream *s = astream;
    astream = NULL;
    if (s) { AAudioStream_requestStop(s); AAudioStream_close(s); }
    for (int i = 0; i < 20 && !audio_open(); i++) usleep(250000);
    return NULL;
}
static void audio_err(AAudioStream *s, void *user, aaudio_result_t e) {
    (void)s; (void)user;
    __android_log_print(ANDROID_LOG_WARN, "tropico", "audio stream error %d: reopening", (int)e);
    pthread_t t; pthread_create(&t, NULL, audio_reopen, NULL); pthread_detach(t);
}
static int audio_open(void) {
    AAudioStreamBuilder *b;
    if (AAudio_createStreamBuilder(&b) != AAUDIO_OK) return 0;
    AAudioStreamBuilder_setFormat(b, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setChannelCount(b, 2);
    AAudioStreamBuilder_setSampleRate(b, audio_rate);
    AAudioStreamBuilder_setPerformanceMode(b, AAUDIO_PERFORMANCE_MODE_NONE);
    AAudioStreamBuilder_setUsage(b, AAUDIO_USAGE_GAME);
    AAudioStreamBuilder_setContentType(b, AAUDIO_CONTENT_TYPE_MUSIC);
    AAudioStreamBuilder_setDataCallback(b, audio_cb, NULL);
    AAudioStreamBuilder_setErrorCallback(b, audio_err, NULL);
    AAudioStream *s = NULL;
    int ok = AAudioStreamBuilder_openStream(b, &s) == AAUDIO_OK;
    AAudioStreamBuilder_delete(b);
    if (!ok) return 0;
    int burst = AAudioStream_getFramesPerBurst(s);
    if (burst > 0) AAudioStream_setBufferSizeInFrames(s, burst * 4 > 2048 ? burst * 4 : 2048);
    if (AAudioStream_requestStart(s) != AAUDIO_OK) { AAudioStream_close(s); return 0; }
    astream = s;
    return 1;
}
int plat_audio_start(plat_audio_fn fn) {
    audio_fn = fn;
    /* the mixer's rate is fixed once started: ask for 48 kHz and keep it on reopening */
    if (!audio_open()) return 0;
    audio_rate = AAudioStream_getSampleRate(astream);
    return 1;
}
int plat_audio_rate(void) { return audio_rate; }
int plat_audio_xruns(void) { AAudioStream *s = astream; return s ? AAudioStream_getXRunCount(s) : 0; }

/* ---- paths, log */
static char game_dir[512], user_dir[512];
const char *plat_game_dir(void) { return game_dir; }
const char *plat_user_dir(void) { return user_dir; }
void plat_log(const char *s) { __android_log_write(ANDROID_LOG_INFO, TAG, s); }
void plat_fatal_box(const char *s) {
    __android_log_write(ANDROID_LOG_ERROR, TAG, s);
    char p[600]; snprintf(p, sizeof p, "%s/fatal.txt", user_dir);   /* the launcher shows it */
    FILE *f = fopen(p, "w"); if (f) { fputs(s, f); fclose(f); }
}

/* ---- input: Android key codes to Windows virtual keys */
static int vk_of(int k) {
    if (k >= AKEYCODE_A && k <= AKEYCODE_Z) return 'A' + (k - AKEYCODE_A);
    if (k >= AKEYCODE_0 && k <= AKEYCODE_9) return '0' + (k - AKEYCODE_0);
    if (k >= AKEYCODE_F1 && k <= AKEYCODE_F12) return 0x70 + (k - AKEYCODE_F1);
    switch (k) {
    case AKEYCODE_BACK: case AKEYCODE_ESCAPE: return 0x1B;
    case AKEYCODE_ENTER: case AKEYCODE_NUMPAD_ENTER: return 0x0D;
    case AKEYCODE_DEL: return 0x08; case AKEYCODE_FORWARD_DEL: return 0x2E;
    case AKEYCODE_TAB: return 0x09; case AKEYCODE_SPACE: return 0x20;
    case AKEYCODE_SHIFT_LEFT: case AKEYCODE_SHIFT_RIGHT: return 0x10;
    case AKEYCODE_CTRL_LEFT: case AKEYCODE_CTRL_RIGHT: return 0x11;
    case AKEYCODE_ALT_LEFT: case AKEYCODE_ALT_RIGHT: return 0x12;
    case AKEYCODE_DPAD_LEFT: return 0x25; case AKEYCODE_DPAD_UP: return 0x26;
    case AKEYCODE_DPAD_RIGHT: return 0x27; case AKEYCODE_DPAD_DOWN: return 0x28;
    case AKEYCODE_PAGE_UP: return 0x21; case AKEYCODE_PAGE_DOWN: return 0x22;
    case AKEYCODE_MOVE_HOME: return 0x24; case AKEYCODE_MOVE_END: return 0x23;
    case AKEYCODE_MINUS: return 0xBD; case AKEYCODE_EQUALS: case AKEYCODE_PLUS: return 0xBB;
    case AKEYCODE_COMMA: return 0xBC; case AKEYCODE_PERIOD: return 0xBE; case AKEYCODE_SLASH: return 0xBF;
    }
    return 0;
}

/* ---- text entry: the on-screen keyboard, and the characters its keys make (the device's
 * KeyCharacterMap through JNI, on this thread) go to the game as WM_CHAR */
static volatile int text_on;
static JNIEnv *jenv;                               /* the glue thread's */
static JavaVM *jvm;
static jobject activity_obj;
static jmethodID set_keyboard;
/* GameActivity's input view (the IME's text, Backspace, Done) */
static void JNICALL n_char(JNIEnv *e, jclass c, jint ch) { (void)e; (void)c; if (ch >= 32) push((plat_event_t){ PE_CHAR, 0, 0, 0, ch < 256 ? ch : '?' }); }
static void JNICALL n_key(JNIEnv *e, jclass c, jint vk) {
    (void)e; (void)c;
    push((plat_event_t){ PE_KEY_DOWN, 0, 0, 0, vk });
    push((plat_event_t){ PE_KEY_UP, 0, 0, 0, vk });
}
/* the text box's text (windows-1252 bytes), or null when cancelled */
static pthread_mutex_t text_lock = PTHREAD_MUTEX_INITIALIZER;
static char text_buf[256]; static int text_ok;
static void JNICALL n_text(JNIEnv *e, jclass c, jbyteArray b) {
    (void)c;
    pthread_mutex_lock(&text_lock);
    text_ok = b != NULL; text_buf[0] = 0;
    if (b) {
        jsize n = (*e)->GetArrayLength(e, b);
        if (n > 255) n = 255;
        (*e)->GetByteArrayRegion(e, b, 0, n, (jbyte *)text_buf);
        text_buf[n] = 0;
    }
    pthread_mutex_unlock(&text_lock);
    push((plat_event_t){ PE_TEXT });
}
int plat_take_text(char *buf, int size) {
    pthread_mutex_lock(&text_lock);
    snprintf(buf, (size_t)size, "%s", text_buf);
    int ok = text_ok;
    pthread_mutex_unlock(&text_lock);
    return ok;
}
static void jni_setup(struct android_app *app) {
    jvm = app->activity->vm;
    if ((*jvm)->AttachCurrentThread(jvm, &jenv, NULL) != JNI_OK) { jenv = NULL; return; }
    JNIEnv *e = jenv;
    activity_obj = (*e)->NewGlobalRef(e, app->activity->clazz);
    jclass ac = (*e)->GetObjectClass(e, activity_obj);
    JNINativeMethod m[3] = { { "nativeChar", "(I)V", (void *)n_char }, { "nativeKey", "(I)V", (void *)n_key },
                             { "nativeText", "([B)V", (void *)n_text } };
    if ((*e)->RegisterNatives(e, ac, m, 3) != 0) { (*e)->ExceptionClear(e); __android_log_write(ANDROID_LOG_ERROR, TAG, "RegisterNatives failed"); }
    set_keyboard = (*e)->GetMethodID(e, ac, "setKeyboard", "(Z[BI)V");
    if (!set_keyboard) { (*e)->ExceptionClear(e); __android_log_write(ANDROID_LOG_ERROR, TAG, "no setKeyboard"); }
}
void plat_quit(int code) {
    /* the activity finishes (the launcher comes back as it was), then the process ends */
    if (g_app) {
        ANativeActivity_finish(g_app->activity);
        for (int i = 0; i < 150; i++) plat_sleep_ms(10);   /* APP_CMD_DESTROY ends it sooner */
    }
    _exit(code);
}
static jclass kcm_class;
static jmethodID kcm_load, kcm_get;
void plat_text_input(int on, const char *text, int max) {
    text_on = on;
    if (!jvm || !activity_obj || !set_keyboard) return;
    JNIEnv *e = NULL;                              /* the game's thread: attached once */
    if ((*jvm)->GetEnv(jvm, (void **)&e, JNI_VERSION_1_6) != JNI_OK && (*jvm)->AttachCurrentThread(jvm, &e, NULL) != JNI_OK) return;
    jsize n = text ? (jsize)strlen(text) : 0;
    jbyteArray b = (*e)->NewByteArray(e, n);
    if (b && n) (*e)->SetByteArrayRegion(e, b, 0, n, (const jbyte *)text);
    (*e)->CallVoidMethod(e, activity_obj, set_keyboard, (jboolean)(on != 0), b, (jint)max);
    if ((*e)->ExceptionCheck(e)) (*e)->ExceptionClear(e);
    if (b) (*e)->DeleteLocalRef(e, b);
}
int plat_grab_window(uint8_t **px, int *w, int *h) { (void)px; (void)w; (void)h; return 0; }
static int key_char(AInputEvent *ev) {
    JNIEnv *e = jenv;
    if (!e) return 0;
    if (!kcm_class) {
        jclass c = (*e)->FindClass(e, "android/view/KeyCharacterMap");
        if (!c || (*e)->ExceptionCheck(e)) { (*e)->ExceptionClear(e); jenv = NULL; return 0; }
        kcm_class = (*e)->NewGlobalRef(e, c);
        kcm_load = (*e)->GetStaticMethodID(e, kcm_class, "load", "(I)Landroid/view/KeyCharacterMap;");
        kcm_get = (*e)->GetMethodID(e, kcm_class, "get", "(II)I");
        if (!kcm_load || !kcm_get || (*e)->ExceptionCheck(e)) { (*e)->ExceptionClear(e); jenv = NULL; return 0; }
    }
    jobject m = (*e)->CallStaticObjectMethod(e, kcm_class, kcm_load, (jint)AInputEvent_getDeviceId(ev));
    if (!m || (*e)->ExceptionCheck(e)) { (*e)->ExceptionClear(e); return 0; }
    jint c = (*e)->CallIntMethod(e, m, kcm_get, (jint)AKeyEvent_getKeyCode(ev), (jint)AKeyEvent_getMetaState(ev));
    if ((*e)->ExceptionCheck(e)) { (*e)->ExceptionClear(e); c = 0; }
    (*e)->DeleteLocalRef(e, m);
    return c;
}

static int32_t on_input(struct android_app *app, AInputEvent *ev) {
    (void)app;
    int type = AInputEvent_getType(ev);
    if (type == AINPUT_EVENT_TYPE_KEY) {
        if (text_on) {                             /* a printable key: its character only */
            int c = key_char(ev);
            if (c >= 32 && c != 127) {
                if (AKeyEvent_getAction(ev) == AKEY_EVENT_ACTION_DOWN) push((plat_event_t){ PE_CHAR, 0, 0, 0, c < 256 ? c : '?' });
                return 1;
            }
        }
        int vk = vk_of(AKeyEvent_getKeyCode(ev));
        if (!vk) return 0;
        int a = AKeyEvent_getAction(ev);
        if (a == AKEY_EVENT_ACTION_DOWN) push((plat_event_t){ PE_KEY_DOWN, 0, 0, 0, vk });
        else if (a == AKEY_EVENT_ACTION_UP) push((plat_event_t){ PE_KEY_UP, 0, 0, 0, vk });
        return 1;                                  /* the back key is Escape, not "leave the app" */
    }
    if (type != AINPUT_EVENT_TYPE_MOTION) return 0;
    int src = AInputEvent_getSource(ev);
    int32_t act = AMotionEvent_getAction(ev), am = act & AMOTION_EVENT_ACTION_MASK;
    size_t idx = (size_t)((act & AMOTION_EVENT_ACTION_POINTER_INDEX_MASK) >> AMOTION_EVENT_ACTION_POINTER_INDEX_SHIFT);
    if ((src & AINPUT_SOURCE_MOUSE) == AINPUT_SOURCE_MOUSE) {         /* a real mouse */
        int x = (int)AMotionEvent_getX(ev, 0), y = (int)AMotionEvent_getY(ev, 0);
        static int32_t held;
        int32_t bs = AMotionEvent_getButtonState(ev);
        if (am == AMOTION_EVENT_ACTION_SCROLL) {
            float v = AMotionEvent_getAxisValue(ev, AMOTION_EVENT_AXIS_VSCROLL, 0);
            push((plat_event_t){ PE_WHEEL, x, y, v > 0 ? 1 : -1 });
            return 1;
        }
        push((plat_event_t){ PE_MOUSE_MOVE, x, y });
        static const int32_t bit[3] = { AMOTION_EVENT_BUTTON_PRIMARY, AMOTION_EVENT_BUTTON_SECONDARY, AMOTION_EVENT_BUTTON_TERTIARY };
        for (int b = 0; b < 3; b++) {
            if ((bs & bit[b]) && !(held & bit[b])) push((plat_event_t){ PE_MOUSE_DOWN, x, y, b });
            if (!(bs & bit[b]) && (held & bit[b])) push((plat_event_t){ PE_MOUSE_UP, x, y, b });
        }
        held = bs;
        return 1;
    }
    /* touch: every finger by its pointer id */
    if (am == AMOTION_EVENT_ACTION_MOVE) {
        size_t n = AMotionEvent_getPointerCount(ev);
        for (size_t i = 0; i < n; i++)
            push((plat_event_t){ PE_TOUCH_MOVE, (int)AMotionEvent_getX(ev, i), (int)AMotionEvent_getY(ev, i), 0, 0, AMotionEvent_getPointerId(ev, i) });
        return 1;
    }
    int t = am == AMOTION_EVENT_ACTION_DOWN || am == AMOTION_EVENT_ACTION_POINTER_DOWN ? PE_TOUCH_DOWN :
            am == AMOTION_EVENT_ACTION_UP || am == AMOTION_EVENT_ACTION_POINTER_UP || am == AMOTION_EVENT_ACTION_CANCEL ? PE_TOUCH_UP : 0;
    if (!t) return 0;
    push((plat_event_t){ t, (int)AMotionEvent_getX(ev, idx), (int)AMotionEvent_getY(ev, idx), am == AMOTION_EVENT_ACTION_CANCEL, 0,
                         AMotionEvent_getPointerId(ev, idx) });
    return 1;
}

static void read_env(void) {
    char p[600]; snprintf(p, sizeof p, "%s/env.txt", user_dir);
    FILE *f = fopen(p, "r");
    if (!f) return;
    char line[512];
    while (fgets(line, sizeof line, f)) {
        line[strcspn(line, "\r\n")] = 0;
        char *eq = strchr(line, '=');
        if (!eq || line[0] == '#') continue;
        *eq = 0;
        setenv(line, eq + 1, 1);
    }
    fclose(f);
    const char *g = getenv("TROPICO_DIR"); if (g && *g) snprintf(game_dir, sizeof game_dir, "%s", g);
    const char *r = getenv("TROPICO_REFRESH"); if (r) refresh_hz = atoi(r) > 0 ? atoi(r) : 60;
}

static void on_cmd(struct android_app *app, int32_t cmd) {
    switch (cmd) {
    case APP_CMD_INIT_WINDOW:
        pthread_mutex_lock(&wlock);
        if (next_window) ANativeWindow_release(next_window);
        next_window = app->window; if (next_window) ANativeWindow_acquire(next_window);
        if (window) lost = 1;                     /* a new window: the game makes its surface again */
        pthread_mutex_unlock(&wlock);
        push((plat_event_t){ PE_RESIZE });
        if (!started && next_window) {
            started = 1;
            if (!port_start()) { plat_fatal_box("The game could not start. See log.txt."); ANativeActivity_finish(app->activity); }
        }
        break;
    case APP_CMD_TERM_WINDOW: {
        pthread_mutex_lock(&wlock);
        if (next_window) { ANativeWindow_release(next_window); next_window = NULL; }
        if (window) lost = 1;                     /* our own reference keeps it valid until the game lets go */
        pthread_mutex_unlock(&wlock);
        for (int i = 0; i < 100 && lost; i++) plat_sleep_ms(10);
        break;
    }
    case APP_CMD_WINDOW_RESIZED: case APP_CMD_CONFIG_CHANGED:
        pthread_mutex_lock(&wlock); if (window) lost = 1; pthread_mutex_unlock(&wlock);
        push((plat_event_t){ PE_RESIZE });
        break;
    case APP_CMD_GAINED_FOCUS: focused = 1; push((plat_event_t){ PE_FOCUS, 1 }); break;
    case APP_CMD_LOST_FOCUS: focused = 0; push((plat_event_t){ PE_FOCUS, 0 }); break;
    case APP_CMD_DESTROY: _exit(0);
    }
}

void android_main(struct android_app *app) {
    g_app = app;
    const char *ext = app->activity->externalDataPath ? app->activity->externalDataPath : app->activity->internalDataPath;
    snprintf(game_dir, sizeof game_dir, "%s/game", ext);
    snprintf(user_dir, sizeof user_dir, "%s/user", ext);
    mkdir(user_dir, 0775);
    read_env();
    setenv("TROPICO_OUT", user_dir, 1);
    setenv("TROPICO_NOMSGBOX", "1", 1);
    app->onAppCmd = on_cmd;
    app->onInputEvent = on_input;
    jni_setup(app);
    for (;;) {
        int events; struct android_poll_source *src;
        while (ALooper_pollOnce(-1, NULL, &events, (void **)&src) >= 0) {
            if (src) src->process(app, src);
            if (app->destroyRequested) _exit(0);
        }
    }
}
