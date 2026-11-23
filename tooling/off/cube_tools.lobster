// Keep the sample independent of the overlay runtime in a non-tooling build.
namespace cube_tools

def init(_window:resource<window>, _device:resource<gpudevice>, _format:int):
    return

def wants_keyboard() -> bool:
    return false

def update(_label:string, _controls):
    return

def render(_cmd:resource<gpucommandbuffer>, _swapchain:resource<gputexture>):
    return

def shutdown():
    return

def debug_smoke_stop(_mode:string):
    return
