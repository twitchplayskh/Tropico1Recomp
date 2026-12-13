/* Port runtime internals shared by its files (host ABI). docs/android.md */
#pragma once
#include <stdint.h>
#include <stddef.h>

/* the game's view of its folder: "C:\TROPICO" (port_host_path maps it to plat_game_dir) */
#define GUEST_ROOT "C:\\TROPICO"

uint32_t port_image_size(void);
/* a path as the game (or a runtime file) names it -> host path. Under the game folder, reads
 * prefer the overlay copy (writable user folder) when it exists. */
void port_host_path(const char *path, char *out, size_t n);
/* the overlay copy of a game-folder path (for writing); 0 when the path is outside it */
int  port_overlay_path(const char *path, char *out, size_t n);
void port_mkdirs_for(const char *host_file);

void port_mouse(int *x, int *y);          /* last pointer position, window pixels */
int  port_key_down(int vk);
void port_exit(int code) __attribute__((noreturn));

/* call a guest function (stdcall or cdecl) on the current guest thread; returns EAX */
uint32_t rt_call_guest(uint32_t fn, const uint32_t *args, int n);
uint32_t rt_tramp_region(uint32_t size);   /* addresses that are never mapped (fake method entries) */

/* pe.c */
int  pe_load(const char *exe_host_path);  /* maps the image at 0x400000, binds imports */
int  pe_find_resource(uint32_t type, uint32_t name, uint32_t *addr, uint32_t *size);

/* the window and its messages (hle_user.c) */
void port_input_pump(void);               /* platform events -> window messages */
void port_post(uint32_t msg, uint32_t wp, uint32_t lp);
