# SDL3_mixer in Lobster

Enable `LOBSTER_SDL_MIXER` (on by default) to use the `mixer.*` builtins. The build pins
SDL3_mixer 3.2.4 and links it statically against this project's vendored SDL3. No SDL3_mixer
or codec packages are needed on the host.

## Play a sound

```lobster
import sdl3

let output = sdl.ok(mixer.open_device(0), "open audio")
let sound = sdl.ok(mixer.load_audio(output, "blip.wav", true), "load audio")
sdl.ok(mixer.play_audio(output, sound), "play sound")
// Keep output alive while the game runs. Playback is asynchronous.
```

- `open_device(0)` uses the default playback device. Pass an SDL playback device ID to choose
  another device. `mixer` starts and stops the SDL audio subsystem for its device mixers;
  no separate `sdl.init(sdl.INIT_AUDIO)` or mixer initialization call is required.
- `load_audio(mixer, path, predecode)` reads a filesystem path, relative to the **process
  working directory** when not absolute. `load_audio_bytes(mixer, data, predecode)` accepts
  the whole encoded file as a Lobster binary string (e.g. from `read_file`), including zero
  bytes. SDL_mixer copies or decodes the input before returning.
- `predecode = true` decodes the file into memory at load time. This suits short, frequently
  played sound effects. `false` keeps the encoded file in memory and decodes during playback.
  It does **not** stream from disk. Pass `nil` for the load's mixer argument to use the default
  format hint; loaded audio can play on any mixer either way.
- `play_audio` starts a one-shot that the mixer manages. Use a track if you need control of the
  playback after starting it.

## Loop, fade, and control a track

```lobster
let music = sdl.ok(mixer.load_audio(output, "theme.ogg", false), "load music")
let track = sdl.ok(mixer.create_track(output), "create track")
sdl.ok(mixer.set_track_audio(track, music), "assign music")
sdl.ok(mixer.set_track_gain(track, 0.5), "set gain")
sdl.ok(mixer.play_track(track, -1, 0), "loop music")
```

- `play_track(track, loops, fade_in_frames)` starts or restarts the track; `0` loops plays once,
  a positive number adds repeats, and `-1` loops indefinitely. `stop_track(track, 0)` stops
  immediately; use positive frames for a fade. A fade length is in **input sample frames**:
  4,800 frames are 100 ms at 48 kHz, regardless of channel count.
- `pause_track`, `resume_track`, `track_paused`, and `track_playing` control or query a track.
  A paused track is not actively playing. `track_position_frames` and `seek_track_frames`
  use input sample frames. Whether seeking succeeds depends on the input.
- `set_mixer_gain` and `set_track_gain` take linear gain: `0.0` is silent and `1.0` is unchanged.
  `set_track_stereo(track, left, right)` sets independent gains for panning, such as `1.0, 0.0`
  for left only. With mono output it cannot pan to separate channels.
- `audio_format` and `mixer_format` return `frequency, channels, SDL audio format, ok`.
  `audio_duration_frames` returns `-1` when unknown or on error and `-2` for infinite audio.
  `create_sine_wave(mixer, hz, amplitude, ms)` creates a tone without a file; the mixer hint
  can be `nil`, and `-1` ms gives infinite duration.

## Mix without a playback device

Use `create_mixer(frequency, channels)` for offline rendering or deterministic tests. It
accepts 1,000–384,000 Hz and 1–8 channels, and does not open an audio device. Assign and play
tracks as above, then call `generate(mixer, frames)` with 1–1,048,576 output frames. It returns
`data, mixed_frames`: `data` is a binary string of interleaved native-endian float32 PCM.
The string always contains the requested number of frames on success, including trailing
silence when the tracks run out. `mixed_frames` excludes that padding. Time advances when
you pull data. Device mixers cannot use `generate`.

## Ownership and errors

- The last Lobster reference releases a mixer, audio, or track. A track keeps its mixer alive.
  `destroy_mixer` closes it immediately, stops all playback, and invalidates its tracks even
  if their Lobster handles remain. `destroy_track` also stops playback. Destroy calls are safe
  on `nil`, on already destroyed handles, or on tracks invalidated by a mixer.
- Audio does not keep its format-hint mixer alive. SDL_mixer retains assigned audio internally,
  so dropping or explicitly destroying the audio handle does not stop tracks already using
  it (including one-shots). To stop playback use `stop_track` or destroy the mixer. Pass `nil`
  to `set_track_audio` to detach the input.
- Constructors return `nil` on failure. Actions return `false`; `generate` returns `nil, -1`.
  Read `sdl.get_error()` immediately on failure. Use the bound playback controls in the game
  thread; the mixer does not call Lobster code from its audio thread.

## Codec scope

The static build includes WAVE, AIFF, AU, VOC, FLAC (`dr_flac`), MP3 (`dr_mp3`), and Ogg
Vorbis (`stb_vorbis`). It also includes SDL_mixer's internal raw and sine-wave decoders;
this binding does not expose a raw-audio loader. `mixer.decoders()` reports the compiled
and initialized decoder names. Opus, MIDI, tracker modules, game music emulation, and
WavPack are not enabled. Ogg is a container: an `.ogg` file with Opus instead of Vorbis
will not decode. The binding does not expose native callbacks or IO-stream inputs.

Run `ctest --test-dir build/dev -R '^sdl_mixer$' --output-on-failure` after building to check
both offline mixing and playback through SDL's dummy driver. No media files are needed.
