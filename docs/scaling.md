# Integer Scaling and Sharpening

Two checkboxes on the settings book's Overview, under VSync. Both act only on how the
finished game picture is put on the screen (the Vulkan renderer's present, `vkg_present` in
`runtime/vk_gpu.c`): the game draws exactly as before, and screenshots taken by test scripts
(the game image) are unchanged. Both are off at first and are kept in
`<overlay>\data2\recomp_video.txt` (`integer_scaling 1`, `sharpening 1`). With
`TROPICO_RENDERER=ddraw` they do nothing.

## Integer Scaling

The picture is enlarged by the largest whole number that fits the window (2x, 3x, ...), with
nearest pixels, centred, with black around it. Each game pixel becomes a sharp square.
Without it, the picture fills the screen's height (4:3 kept) and is smoothed whenever the
step is not a whole number.

On a 3840x2160 screen:

| Resolution | Without | With Integer Scaling |
|---|---|---|
| 1024x768 | 2880x2160, smoothed (2.8x) | 2048x1536, sharp (2x), wider border |
| 1440x1080, 1920x1080 | 2x, sharp either way | the same |
| 1280x1024 | 2700x2160, smoothed | 2560x2048, sharp (2x) |
| 2880x2160, 3840x2160 | 1:1 | the same |

A resolution larger than the window is still scaled down as before. The mouse follows the
picture where it is shown (`ps_set_fit_rect`, present.c).

## Sharpening

Contrast-adaptive sharpening, after AMD FidelityFX CAS (sharpen only),
`runtime/shaders/post.frag`. Each screen pixel is pushed away from its 3x3 neighbourhood, less
where the contrast is already high, so edges get crisper without bright or dark halos.

- With nearest scaling (Integer Scaling, or a whole-number step) the neighbours are the game
  image's own pixels, so each enlarged pixel stays one flat colour.
- With smooth scaling they are points of the smoothed picture one game pixel apart, which
  brings back the detail the smoothing took away.

The pass draws the scaled, sharpened picture into an image of the shown size, which is then
copied to the screen. It costs one full-screen draw of 9 texture reads per pixel.

`TROPICO_SHARPEN=0..1` sets the strength (default 0.5; CAS's "sharpness").
