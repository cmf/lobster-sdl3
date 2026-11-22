// No assets, speakers, or timing assumptions. The device check uses SDL's dummy driver.
import std
import sdl3

def expect(cond, what:string):
    if not cond: fatal_exit("FAIL: {what}: {sdl.get_error()}")

expect(mixer.version() >= 3002004, "SDL_mixer version")
let decoders = mixer.decoders()
expect(exists(decoders): uppercase(_) == "WAV", "WAV decoder")
expect(not mixer.create_mixer(0, 2), "reject invalid format")
expect(not mixer.load_audio(nil, "", false), "reject invalid path")
expect(not mixer.load_audio_bytes(nil, "not audio", false), "reject invalid bytes")

// WAVE PCM, mono, 8000 Hz, 16 bits, 8 sample frames. Construct the encoded bytes locally
// so both decoding modes also test that audio survives the source string going out of scope.
def load_wave(predecode:bool):
    let wave = "RIFF\x34\x00\x00\x00WAVEfmt \x10\x00\x00\x00\x01\x00\x01\x00\x40\x1f\x00\x00\x80\x3e\x00\x00\x02\x00\x10\x00data\x10\x00\x00\x00" + repeat_string("\x00\x40", 8)
    return sdl.ok(mixer.load_audio_bytes(nil, wave, predecode), "load WAVE bytes")

let output = sdl.ok(mixer.create_mixer(8000, 2), "create offline mixer")
let rate, channels, format, format_ok = mixer.mixer_format(output)
expect(format_ok and rate == 8000 and channels == 2 and format == sdl.AUDIO_F32, "offline format")
let blank, blank_frames = mixer.generate(output, 16)
expect(blank == repeat_string("\x00", 16 * 2 * 4) and blank_frames == 0, "initial silence")
let invalid, invalid_frames = mixer.generate(output, 0)
expect(not invalid and invalid_frames == -1, "reject invalid frame count")

for([false, true]) predecode:
    let wave_audio = load_wave(predecode)
    let audio_rate, audio_channels, _audio_format, audio_ok = mixer.audio_format(wave_audio)
    expect(audio_ok and audio_rate == 8000 and audio_channels == 1, "WAVE input format")
    expect(mixer.audio_duration_frames(wave_audio) == 8, "WAVE duration")
    expect(mixer.play_audio(output, wave_audio), "play a one-shot")
    mixer.destroy_audio(wave_audio)
    let pcm, real_frames = mixer.generate(output, 16)
    expect(pcm and pcm.length == 16 * 2 * 4 and pcm != blank and real_frames == 8,
           "one-shot survives audio handle destruction and pads output")

// The track keeps its mixer alive after the function returns.
def make_track():
    let parent = sdl.ok(mixer.create_mixer(8000, 1), "create track parent")
    return sdl.ok(mixer.create_track(parent), "create retained track")
let orphan = make_track()
expect(mixer.set_track_gain(orphan, 0.25), "track retains its mixer")
mixer.destroy_track(orphan)
expect(not mixer.pause_track(orphan), "destroyed track rejects calls")

let tone = sdl.ok(mixer.create_sine_wave(output, 440, 0.8, 100), "create tone")
let track = sdl.ok(mixer.create_track(output), "create track")
expect(mixer.set_track_audio(track, tone), "assign tone")
expect(mixer.set_track_gain(track, 0.5), "track gain")
expect(mixer.set_track_stereo(track, 1.0, 0.0), "pan left")
expect(mixer.set_mixer_gain(output, 0.5), "master gain")
expect(mixer.play_track(track, -1, 4), "loop with fade-in")
expect(mixer.track_playing(track), "track started")
expect(mixer.pause_track(track) and mixer.track_paused(track), "pause track")
let paused_pcm, paused_frames = mixer.generate(output, 16)
expect(paused_pcm == blank and paused_frames == 0, "paused output is silent")
expect(mixer.seek_track_frames(track, 100) and mixer.track_position_frames(track) == 100, "seek track")
expect(mixer.resume_track(track) and not mixer.track_paused(track), "resume track")
let tone_pcm, tone_frames = mixer.generate(output, 16)
expect(tone_pcm and tone_pcm.length == 16 * 2 * 4 and tone_pcm != blank and tone_frames == 16,
       "resumed output mixes audio")
expect(mixer.stop_track(track, 0) and not mixer.track_playing(track), "stop immediately")
expect(mixer.set_track_audio(track, nil), "detach audio")
expect(not mixer.play_track(track, 0, 0), "detached track cannot play")
mixer.destroy_mixer(output)
mixer.destroy_mixer(output)
expect(not mixer.pause_track(track), "destroying a mixer invalidates its tracks")
mixer.destroy_track(track)
expect(mixer.audio_duration_frames(tone) == 800, "audio outlives its preferred mixer")
mixer.destroy_audio(tone)

// The hint is set before the first device opens. SDL3 calls it SDL_AUDIO_DRIVER.
expect(sdl.set_hint_with_priority("SDL_AUDIO_DRIVER", "dummy", sdl.HINT_OVERRIDE), "select dummy audio")
let device = sdl.ok(mixer.open_device(0), "open default playback")
expect(sdl.get_current_audio_driver() == "dummy", "device uses dummy audio")
let device_tone = sdl.ok(mixer.create_sine_wave(device, 440, 0.5, 25), "create device tone")
expect(mixer.play_audio(device, device_tone), "play through device mixer")
let device_pcm, device_frames = mixer.generate(device, 16)
expect(not device_pcm and device_frames == -1, "device output cannot be pulled manually")
mixer.destroy_mixer(device)
print "mixer_test: all passed"
