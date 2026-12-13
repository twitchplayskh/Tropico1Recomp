/* Platform layer of the port runtime: everything that differs between the Android build and the
 * Windows x64 test host. Host ABI (real 64-bit pointers). docs/android.md */
#pragma once
#include <stdint.h>
#include <stddef.h>

/* ---- memory */
void *plat_reserve_at(uintptr_t addr, size_t size);      /* exactly at addr, or NULL */
int   plat_commit(void *p, size_t size);                  /* read/write; 0 on failure */
void  plat_decommit(void *p, size_t size);

/* ---- time and threads */
uint64_t plat_ns(void);                                   /* monotonic */
void     plat_sleep_ms(uint32_t ms);
typedef struct plat_mutex plat_mutex;
plat_mutex *plat_mutex_new(void);
void plat_lock(plat_mutex *m);
int  plat_trylock(plat_mutex *m);
void plat_unlock(plat_mutex *m);
typedef void *(*plat_thread_fn)(void *);
int  plat_thread(plat_thread_fn fn, void *arg, size_t stack);
uint32_t plat_thread_id(void);
typedef struct plat_event plat_event;
plat_event *plat_event_new(int manual, int initial);
void plat_event_set(plat_event *e);
void plat_event_reset(plat_event *e);
int  plat_event_wait(plat_event *e, uint32_t ms);         /* 1 signalled, 0 timeout */

/* ---- files (paths are host paths, '/' or '\\' accepted) */
int  plat_mkdir(const char *path);
int  plat_is_dir(const char *path);                       /* -1 missing, 0 file, 1 dir */
typedef struct plat_dir plat_dir;
plat_dir *plat_opendir(const char *path);
const char *plat_readdir(plat_dir *d, int *is_dir);       /* NULL at end */
void plat_closedir(plat_dir *d);

/* ---- display and input */
void plat_window_size(int *w, int *h);                    /* drawable size in pixels */
void plat_text_input(int on, const char *text, int max);  /* the phone's text box and keyboard (text: what the game has) */
int plat_take_text(char *buf, int size);                  /* the text typed there (PE_TEXT): 1 entered, 0 cancelled */
void plat_quit(int code);                                 /* ends the process (Android: the activity finishes first) */
uint64_t plat_vk_surface(void *instance);                 /* VkSurfaceKHR for the window, 0 if none */
int  plat_surface_lost(void);                             /* the window changed since the surface was made */
void plat_surface_ack(void);                              /* the surface is dropped (game thread) */
const char *plat_vk_surface_ext(void);                    /* the instance extension it needs */
void *plat_vk_loader(void);                               /* vkGetInstanceProcAddr */
int  plat_focused(void);
int  plat_refresh_hz(void);

enum { PE_NONE, PE_MOUSE_MOVE, PE_MOUSE_DOWN, PE_MOUSE_UP, PE_WHEEL, PE_KEY_DOWN, PE_KEY_UP, PE_CHAR,
       PE_TOUCH_DOWN, PE_TOUCH_MOVE, PE_TOUCH_UP, PE_QUIT, PE_FOCUS, PE_RESIZE, PE_TEXT };
typedef struct { int type; int x, y; int button; int key; int id; } plat_event_t;
int  plat_poll(plat_event_t *e);                          /* 1 if an event was taken */
void plat_pump(void);                                     /* service the OS message queue */

/* ---- audio: the callback fills interleaved stereo s16 at plat_audio_rate() */
typedef void (*plat_audio_fn)(int16_t *out, int frames);
int  plat_audio_start(plat_audio_fn fn);
int  plat_audio_rate(void);
int  plat_audio_xruns(void);                               /* the device's underruns so far */

/* ---- paths */
const char *plat_game_dir(void);                          /* holds Tropico.EXE and the data */
const char *plat_user_dir(void);                          /* writable: saves, settings, logs */
void plat_log(const char *s);
void plat_fatal_box(const char *s);
