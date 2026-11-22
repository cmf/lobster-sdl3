#include "sdl_handles.h"

#include <SDL3_mixer/SDL_mixer.h>

#include <climits>
#include <cmath>
#include <limits>
#include <mutex>

using namespace lobster;
using namespace sdlrt;

BuiltinGroup addon_mixer_builtins;
#define BUILTIN_GROUP addon_mixer_builtins
#define BUILTIN_SYM(name) builtin_mixer_##name

namespace {
ResourceType mixer_type { "mixer" };
ResourceType audio_type { "mixaudio" };
ResourceType track_type { "mixtrack" };

// MIX_Init/Quit are not thread-safe. Each live mixer or audio handle owns one
// lease. Tracks retain their mixer, and SDL_mixer retains each assigned audio.
std::mutex init_mutex;
size_t leases = 0;

bool Acquire() {
    std::lock_guard lock(init_mutex);
    if (!leases && !MIX_Init()) return false;
    ++leases;
    return true;
}

void Release() {
    std::lock_guard lock(init_mutex);
    if (!--leases) MIX_Quit();
}

template<typename T, void (SDLCALL *Destroy)(T *)>
LResource *NewRoot(VM &vm, const ResourceType &type, T *p) {
    if (!p) {
        Release();
        return nullptr;
    }
    return NewHandle(vm, &type, p, true, [](Handle &h) {
        Destroy(static_cast<T *>(h.p));
        Release();
    }, nullptr, false, {});
}

void Close(LResource *r) {
    if (r && HP(r)) {
        auto h = H(r);
        if (!(h->dies_with_owner && h->OwnerDead())) h->destroy(*h);
        MarkDead(r);
    }
}

MIX_Mixer *Mixer(LResource *r) { return static_cast<MIX_Mixer *>(HP(r)); }
MIX_Audio *Audio(LResource *r) { return static_cast<MIX_Audio *>(HP(r)); }
MIX_Track *Track(LResource *r) {
    return r && !H(r)->OwnerDead() ? static_cast<MIX_Track *>(HP(r)) : nullptr;
}

// A nil mixer is a supported format hint. A destroyed one is an error.
bool CheckHint(LResource *r) {
    return !r || Mixer(r) || SDL_SetError("mixer handle is closed");
}

bool CheckGain(double gain) {
    return (std::isfinite(gain) && gain >= 0 && gain <= std::numeric_limits<float>::max()) ||
           SDL_SetError("gain must be finite, nonnegative, and fit in a float");
}
}  // namespace

BUILTIN(version, "", "", "I", "SDL_mixer version as an SDL version number")
(VM &) { return (iint)MIX_Version(); }

BUILTIN(decoders, "", "", "S]", "Available audio decoder names; empty on initialization failure")
(VM &vm) {
    if (!Acquire()) return NewStringVec(vm, 0);
    auto count = MIX_GetNumAudioDecoders();
    auto out = NewStringVec(vm, count);
    for (int i = 0; i < count; ++i) out->Push(vm, Value(NewStr(vm, MIX_GetAudioDecoder(i))));
    Release();
    return out;
}

BUILTIN(open_device, "device_id", "I", "R:mixer?", "Open playback; 0 selects the default output")
(VM &vm, iint device_id) {
    if (device_id < 0 || device_id > std::numeric_limits<SDL_AudioDeviceID>::max()) {
        SDL_InvalidParamError("device_id");
        return (LResource *)nullptr;
    }
    if (!Acquire()) return (LResource *)nullptr;
    auto id = device_id ? (SDL_AudioDeviceID)device_id : SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK;
    return NewRoot<MIX_Mixer, MIX_DestroyMixer>(vm, mixer_type, MIX_CreateMixerDevice(id, nullptr));
}

BUILTIN(create_mixer, "frequency,channels", "II", "R:mixer?",
    "Create an offline mixer. Output is native-endian float32 PCM")
(VM &vm, iint frequency, iint channels) {
    if (frequency < 1000 || frequency > 384000 || channels < 1 || channels > 8) {
        SDL_SetError("expected 1000-384000 Hz and 1-8 channels");
        return (LResource *)nullptr;
    }
    if (!Acquire()) return (LResource *)nullptr;
    SDL_AudioSpec spec { SDL_AUDIO_F32, (int)channels, (int)frequency };
    return NewRoot<MIX_Mixer, MIX_DestroyMixer>(vm, mixer_type, MIX_CreateMixer(&spec));
}

BUILTIN(destroy_mixer, "mixer", "R:mixer?", "", "Close a mixer and invalidate its tracks")
(VM &, LResource *r) { Close(r); }

BUILTIN(mixer_format, "mixer", "R:mixer", "IIIB", "Return frequency, channels, SDL audio format, ok")
(VM &, iint *frequency, iint *channels, iint *format, LResource *r) {
    SDL_AudioSpec spec {};
    auto ok = MIX_GetMixerFormat(Mixer(r), &spec);
    *frequency = spec.freq;
    *channels = spec.channels;
    *format = spec.format;
    return ok;
}

BUILTIN(load_audio, "mixer,path,predecode", "R:mixer?SB", "R:mixaudio?",
    "Load audio from a filesystem path; nil mixer uses the default decode format hint")
(VM &vm, LResource *r, LString *path, iint predecode) {
    if (!CheckHint(r) || !Acquire()) return (LResource *)nullptr;
    return NewRoot<MIX_Audio, MIX_DestroyAudio>(vm, audio_type,
        MIX_LoadAudio(Mixer(r), path->data(), predecode != 0));
}

BUILTIN(load_audio_bytes, "mixer,data,predecode", "R:mixer?SB", "R:mixaudio?",
    "Load audio from encoded file bytes; SDL_mixer copies the data")
(VM &vm, LResource *r, LString *data, iint predecode) {
    if (!CheckHint(r) || !Acquire()) return (LResource *)nullptr;
    auto io = SDL_IOFromConstMem(data->data(), (size_t)data->len);
    auto p = io ? MIX_LoadAudio_IO(Mixer(r), io, predecode != 0, false) : nullptr;
    if (io) SDL_CloseIO(io);
    return NewRoot<MIX_Audio, MIX_DestroyAudio>(vm, audio_type, p);
}

BUILTIN(create_sine_wave, "mixer,hz,amplitude,ms", "R:mixer?IFI", "R:mixaudio?",
    "Create a tone; amplitude is greater than 0 and at most 1, -1 ms is infinite")
(VM &vm, LResource *r, iint hz, double amplitude, iint ms) {
    if (hz <= 0 || hz > INT_MAX || !(amplitude >= std::numeric_limits<float>::min() && amplitude <= 1) ||
        (ms != -1 && (ms <= 0 || ms > INT_MAX))) {
        SDL_SetError("invalid sine wave frequency, amplitude, or duration");
        return (LResource *)nullptr;
    }
    if (!CheckHint(r) || !Acquire()) return (LResource *)nullptr;
    return NewRoot<MIX_Audio, MIX_DestroyAudio>(vm, audio_type,
        MIX_CreateSineWaveAudio(Mixer(r), (int)hz, (float)amplitude, ms));
}

BUILTIN(destroy_audio, "audio", "R:mixaudio?", "", "Release audio; tracks using it can continue playing")
(VM &, LResource *r) { Close(r); }

BUILTIN(audio_format, "audio", "R:mixaudio", "IIIB", "Return frequency, channels, SDL audio format, ok")
(VM &, iint *frequency, iint *channels, iint *format, LResource *r) {
    SDL_AudioSpec spec {};
    auto ok = MIX_GetAudioFormat(Audio(r), &spec);
    *frequency = spec.freq;
    *channels = spec.channels;
    *format = spec.format;
    return ok;
}

BUILTIN(audio_duration_frames, "audio", "R:mixaudio", "I", "Sample frames; -1 unknown or error, -2 infinite")
(VM &, LResource *r) { return (iint)MIX_GetAudioDuration(Audio(r)); }

BUILTIN(create_track, "mixer", "R:mixer", "R:mixtrack?", "Create a reusable playback track")
(VM &vm, LResource *r) {
    auto p = MIX_CreateTrack(Mixer(r));
    return NewHandle(vm, &track_type, p, true, [](Handle &h) {
        MIX_DestroyTrack(static_cast<MIX_Track *>(h.p));
    }, &mixer_type, true, { r });
}

BUILTIN(destroy_track, "track", "R:mixtrack?", "", "Stop and destroy this track")
(VM &, LResource *r) { Close(r); }

BUILTIN(set_track_audio, "track,audio", "R:mixtrackR:mixaudio?", "B", "Assign audio, or nil to detach it")
(VM &, LResource *t, LResource *a) {
    if (a && !Audio(a)) return SDL_SetError("audio handle is closed");
    return MIX_SetTrackAudio(Track(t), Audio(a));
}

BUILTIN(play_audio, "mixer,audio", "R:mixerR:mixaudio", "B", "Play a one-shot on an internal track")
(VM &, LResource *m, LResource *a) { return MIX_PlayAudio(Mixer(m), Audio(a)); }

BUILTIN(play_track, "track,loops,fade_in_frames", "R:mixtrackII", "B",
    "Start or restart a track. Loops: 0 for once, -1 for infinite. Fade uses input sample frames")
(VM &, LResource *r, iint loops, iint fade_in) {
    if (loops < -1 || loops > INT_MAX) return SDL_InvalidParamError("loops");
    if (fade_in < 0 || fade_in > INT_MAX) return SDL_InvalidParamError("fade_in_frames");
    auto t = Track(r);
    if (!loops && !fade_in) return MIX_PlayTrack(t, 0);
    auto options = SDL_CreateProperties();
    if (!options) return false;
    bool ok = SDL_SetNumberProperty(options, MIX_PROP_PLAY_LOOPS_NUMBER, loops) &&
              SDL_SetNumberProperty(options, MIX_PROP_PLAY_FADE_IN_FRAMES_NUMBER, fade_in) &&
              MIX_PlayTrack(t, options);
    SDL_DestroyProperties(options);
    return ok;
}

BUILTIN(stop_track, "track,fade_out_frames", "R:mixtrackI", "B", "Stop; 0 is immediate")
(VM &, LResource *r, iint fade_out) {
    if (fade_out < 0 || fade_out > INT_MAX) return SDL_InvalidParamError("fade_out_frames");
    return MIX_StopTrack(Track(r), fade_out);
}

BUILTIN(pause_track, "track", "R:mixtrack", "B", "Pause this track")
(VM &, LResource *r) { return MIX_PauseTrack(Track(r)); }

BUILTIN(resume_track, "track", "R:mixtrack", "B", "Resume this track")
(VM &, LResource *r) { return MIX_ResumeTrack(Track(r)); }

BUILTIN(track_playing, "track", "R:mixtrack", "B", "Is this track actively playing (not paused)?")
(VM &, LResource *r) { return MIX_TrackPlaying(Track(r)); }

BUILTIN(track_paused, "track", "R:mixtrack", "B", "Is this track paused?")
(VM &, LResource *r) { return MIX_TrackPaused(Track(r)); }

BUILTIN(track_position_frames, "track", "R:mixtrack", "I", "Current position in input sample frames, or -1")
(VM &, LResource *r) { return (iint)MIX_GetTrackPlaybackPosition(Track(r)); }

BUILTIN(seek_track_frames, "track,position", "R:mixtrackI", "B", "Seek to an input sample frame")
(VM &, LResource *r, iint position) {
    if (position < 0) return SDL_InvalidParamError("position");
    return MIX_SetTrackPlaybackPosition(Track(r), position);
}

BUILTIN(set_mixer_gain, "mixer,gain", "R:mixerF", "B", "Set overall gain; 1 is unity")
(VM &, LResource *r, double gain) { return CheckGain(gain) && MIX_SetMixerGain(Mixer(r), (float)gain); }

BUILTIN(set_track_gain, "track,gain", "R:mixtrackF", "B", "Set track gain; 1 is unity")
(VM &, LResource *r, double gain) { return CheckGain(gain) && MIX_SetTrackGain(Track(r), (float)gain); }

BUILTIN(set_track_stereo, "track,left,right", "R:mixtrackFF", "B", "Set left/right gains for stereo panning")
(VM &, LResource *r, double left, double right) {
    if (!CheckGain(left) || !CheckGain(right)) return false;
    MIX_StereoGains gains { (float)left, (float)right };
    return MIX_SetTrackStereo(Track(r), &gains);
}

BUILTIN(generate, "mixer,frames", "R:mixerI", "S?I",
    "Pull offline PCM (float32 native-endian) and the count of frames before trailing padding")
(VM &vm, LString **data, LResource *r, iint frames) {
    *data = nullptr;
    if (frames <= 0 || frames > 1048576) {
        SDL_InvalidParamError("frames");
        return (iint)-1;
    }
    SDL_AudioSpec spec {};
    if (!MIX_GetMixerFormat(Mixer(r), &spec)) return (iint)-1;
    if (SDL_GetNumberProperty(MIX_GetMixerProperties(Mixer(r)), MIX_PROP_MIXER_DEVICE_NUMBER, 0)) {
        SDL_SetError("generate requires an offline mixer");
        return (iint)-1;
    }
    auto stride = SDL_AUDIO_FRAMESIZE(spec);
    auto bytes = (int)(stride * frames);
    auto out = vm.NewString(bytes);
    int mixed = MIX_Generate(Mixer(r), const_cast<char *>(out->data()), bytes);
    if (mixed < 0) {
        out->Dec(vm);
        return (iint)-1;
    }
    *data = out;
    return (iint)(mixed / stride);
}
