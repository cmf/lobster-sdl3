// A single-sample inspector overlay. The game can render with or without MSAA.
import sdl3

namespace cube_tools

def init(window:resource<window>, device:resource<gpudevice>, format:int):
    sdl.ok(im.init(window, device, format), "initialize ImGui")

def wants_keyboard() -> bool:
    return im.wants_keyboard()

def update(title:string, settings):
    im.new_frame()
    if im.window_begin(title):
        im.edit_anything(settings, "Settings")
    im.window_end()

def render(cmd:resource<gpucommandbuffer>, swapchain:resource<gputexture>):
    // `prepare` can record uploads. No render pass can be active yet.
    im.prepare(cmd)
    let pass = sdl.ok(sdl.begin_gpu_render_pass(cmd, [ sdl.GPUColorTargetInfo {
        texture: swapchain, load_op: sdl.GPU_LOADOP_LOAD, store_op: sdl.GPU_STOREOP_STORE } ],
        nil), "overlay pass")
    im.render(cmd, pass)
    sdl.end_gpu_render_pass(pass)

def shutdown():
    im.shutdown()
