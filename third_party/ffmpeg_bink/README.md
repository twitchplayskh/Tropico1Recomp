# Bink decoders from FFmpeg

`bink.c`, `binkdata.h`, `binkdsp.c`, `binkdsp.h` and `binkaudio.c` are FFmpeg's Bink video and
Bink audio decoders, copied unchanged from FFmpeg 7.1 (tag `n7.1`, libavcodec/). They are under
the GNU Lesser General Public License 2.1 or later (`COPYING.LGPLv2.1`).

The rest is ours, under the same licence, so the files build without the rest of FFmpeg:

- `compat/`: the few libavutil / libavcodec pieces the decoders use (bit reader, VLC tables,
  frames, an inverse real FFT), behind the header names they include.
- `bink_glue.c`, `bink_glue.h`: the Bink container (after FFmpeg's libavformat/bink.c), frame
  stepping and seeking, and YUV to the game's 16-bit and 32-bit pixels.

Only the Android build (tools/build_port.py) uses them, for the game's videos.
