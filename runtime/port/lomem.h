/* Low (below 4 GB) memory the game can address. lomem.c */
#pragma once
#include <stddef.h>
#include <stdint.h>

int    lo_init(void);
void  *lo_alloc(size_t n);
void  *lo_calloc(size_t n, size_t m);
void  *lo_realloc(void *p, size_t n);
void   lo_free(void *p);
size_t lo_size(const void *p);
void  *lo_alloc_pages(size_t n);
void   lo_free_pages(void *p);
char  *lo_strdup(const char *s);
int    lo_contains(const void *p);
void   lo_stats(size_t *used, size_t *top, size_t *peak);

/* a host pointer as the game sees it (it must be low memory or the image) */
#define LO32(p) ((uint32_t)(uintptr_t)(p))
