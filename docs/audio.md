# Audio tab

The settings book gets a fourth tab, **Audio**, with five sliders:

| Slider | Controls |
|---|---|
| Sound Volume | the game's own master volume for sounds, moved here from the Overview tab |
| Sound Effects | buildings, people, nature, the interface (Miles quick sounds) |
| Music | the background music: the game's own Music Volume (no longer on the Overview tab) |
| Dialogue | voice streams: the radio announcer, citizens, the tutorial narrator |
| Cutscenes | every Bink video: the intro, the cutscenes and the moving menu backgrounds |

Sound Effects and Dialogue are multiplied with Sound Volume, so it still works as a master
for both. Music is the game's own setting. Effects, dialogue and
videos are kept in `<overlay>\data2\recomp_audio.txt` (`effects N`, `dialogue N`,
`cutscenes N`, 0..100); a missing file means 100 for all.

## How it works (`runtime/audio.c`)

- **The tab.** The original book has five tab slots and hides the last two. The layout comes
  from `settings.win`, a stream of tagged control records. While the book loads, the C
  library `_read` (override `550b61`) copies the records of that stream; at the end marker
  (hook `4e88a5`) the Music label, slider and value records are cloned four times with new
  ids, the page of tab 4 and new positions, and fed back to the loader before the real end.
  Hook `491937` keeps tab 4 visible, and its label text comes from the text-by-id override
  (`4f1f40`), which also serves the slider names and tooltips.
- **The Overview tab.** At the same end marker the game's own controls are already built. A
  control keeps its record's fields from `+4`: id, type, page (`+9`), x, y, w, h (`+0xb`;
  the rectangle again at `+0x4c`), and tabs show and hide controls by page. The Sound Volume
  row moves to the page of tab 4, above Sound Effects, so the game still runs it. Music
  Volume and Reduced Graphics Shifting move off the page (x - 20000, as the game hides its
  own border slider). Resolution moves up to the first row, and a copy of the Full Screen
  checkbox under it is the VSync box ([vsync.md](vsync.md)). Reduced Graphics Shifting is
  kept off (config byte `+0x97`); it redrew the whole screen in hardware 3D for old cards.
- **Values.** Hooks on the book's value refresh (`490a60`), handler registration (`491d14`)
  and change handler (`491280`) show, register and apply the four new sliders. Music goes
  through the game's own music-volume function.
- **Volumes.** The Miles and Bink imports touched are custom HLE handlers (`hle_spec.txt`):
  `AIL_open_stream` / `AIL_set_stream_volume` scale streams under `voice\` by Dialogue,
  `AIL_quick_set_volume` / `AIL_quick_play` scale effects, and `BinkOpen` sets
  `BinkSetVolume` from Cutscenes. Live handles are updated at once when a slider moves.

The **Advanced** tab (tab 5) is added the same way, from a cloned checkbox: see
`advanced.md`.

## Switches

- `TROPICO_NO_AUDIO_TAB=1`: the original book, without the Audio and Advanced tabs (the saved volumes and options still apply).
- `TROPICO_AUDIO_LOG=1`: log the volumes set on streams, effects and videos.
