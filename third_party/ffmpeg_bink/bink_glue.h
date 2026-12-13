/* Bink 1 files decoded with FFmpeg's Bink video and audio decoders (bink.c, binkaudio.c):
 * the container, frame stepping and seeking, and conversion to the game's pixel formats.
 * LGPL 2.1 or later, as the FFmpeg files (COPYING.LGPLv2.1). */
#pragma once
#include <stdint.h>

typedef struct bk_file bk_file;
/* decoded sound of the first audio track: interleaved floats (-1..1) */
typedef void (*bk_audio_fn)(void *user, const float *pcm, int frames, int channels, int rate);

bk_file *bk_open(const char *host_path, bk_audio_fn afn, void *user);
void bk_close(bk_file *b);
typedef struct bk_info_t { int w, h, frames, fps_num, fps_den, audio_rate, audio_channels; } bk_info_t;
const bk_info_t *bk_info(const bk_file *b);
/* make frame n (0-based) the current picture: the next one is decoded straight on, any other
 * from the key frame before it (sound only comes from frames decoded straight on) */
int bk_frame(bk_file *b, int n);
/* the current picture into a buffer, at (x, y) in it, at most h rows.
 * fmt: 9 = 16-bit 555, 10 = 16-bit 565, 3 = 32-bit BGRA */
void bk_copy(bk_file *b, uint8_t *dst, int pitch, int h, int x, int y, int fmt);
