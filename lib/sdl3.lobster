// SDL3 for Lobster. The functions are builtins: generated ones in runtime/sdl_generated.cpp
// (see docs/sdl_bindings.md for the list) and a few written by hand in runtime/sdl_manual.cpp.
// This module adds the constants, the struct classes, and a few conveniences.

import std
import sdl3_constants
import sdl3_types

namespace sdl

// Ends the program with SDL's error message if `val` is false or nil, else returns it.
def ok(val, what:string):
    if not val: fatal_exit("{what}: {get_error()}")
    return val

// The fields of the event the last sdl.poll_event() returned, one function per member of the
// SDL_Event union, e.g. sdl.event_key().scancode for event.key.scancode in C.
def event_key(): return _event_key(typeof KeyboardEvent)
def event_motion(): return _event_motion(typeof MouseMotionEvent)
def event_button(): return _event_button(typeof MouseButtonEvent)
def event_wheel(): return _event_wheel(typeof MouseWheelEvent)
def event_window(): return _event_window(typeof WindowEvent)
def event_jdevice(): return _event_jdevice(typeof JoyDeviceEvent)
def event_jhat(): return _event_jhat(typeof JoyHatEvent)
def event_jbutton(): return _event_jbutton(typeof JoyButtonEvent)
def event_jaxis(): return _event_jaxis(typeof JoyAxisEvent)
def event_gdevice(): return _event_gdevice(typeof GamepadDeviceEvent)
def event_gbutton(): return _event_gbutton(typeof GamepadButtonEvent)
def event_gaxis(): return _event_gaxis(typeof GamepadAxisEvent)
def event_tfinger(): return _event_tfinger(typeof TouchFingerEvent)
def event_drop(): return _event_drop(typeof DropEvent)
