/* Port build: x86 intrinsics header stand-in (only the cycle counter is used outside x86 paths) */
#pragma once
#include <stdint.h>
#if defined(__aarch64__)
static inline uint64_t __rdtsc(void) { uint64_t v; __asm__ volatile("mrs %0, cntvct_el0" : "=r"(v)); return v; }
#elif defined(__x86_64__) || defined(__i386__)
#include_next <immintrin.h>
#else
#include <time.h>
static inline uint64_t __rdtsc(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (uint64_t)t.tv_sec * 1000000000u + t.tv_nsec; }
#endif
