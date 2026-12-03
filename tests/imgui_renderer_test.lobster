// Headless: draw an ImGui overlay without changing the game's renderer settings.
import sdl3

sdl.ok(sdl.init(sdl.INIT_VIDEO), "init video")
let window, renderer, created = sdl.create_window_and_renderer("ImGui renderer test", 256, 192, sdl.WINDOW_HIDDEN)
assert created and window and renderer
sdl.ok(im.init_renderer(window, renderer), "init ImGui renderer")
sdl.ok(sdl.set_render_logical_presentation(renderer, 128, 96, sdl.LOGICAL_PRESENTATION_LETTERBOX),
       "set logical presentation")
sdl.ok(sdl.set_render_scale(renderer, 1.25, 1.5), "set scale")
sdl.ok(sdl.set_render_draw_color(renderer, 0, 0, 0, 255), "set draw color")
sdl.ok(sdl.render_clear(renderer), "clear")
let clear = sdl.ok(sdl.render_read_pixels(renderer, nil), "read clear target")

// The software renderer uses CPU memory. Read it back before presenting.
for(2):
    im.new_frame()
    if im.window_begin_overlay("Test", 120.0, 90.0): im.text("Hello")
    im.window_end()
    im.render_renderer(renderer)
let drawn = sdl.ok(sdl.render_read_pixels(renderer, nil), "read overlay")
assert sdl.get_surface_pixels(drawn) != sdl.get_surface_pixels(clear)
let w, h, mode, logical_ok = sdl.get_render_logical_presentation(renderer)
assert logical_ok and w == 128 and h == 96 and mode == sdl.LOGICAL_PRESENTATION_LETTERBOX
let sx, sy, scale_ok = sdl.get_render_scale(renderer)
assert scale_ok and sx == 1.25 and sy == 1.5
im.shutdown()
print "imgui_renderer_test: all passed"
