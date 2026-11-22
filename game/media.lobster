// Run the JIT with: game/media.lobster -- IMAGE FONT SOUND [--frames N]
// Asset paths use the working directory. Supply your own PNG, TTF, and WAV.

import std
import sdl3
import sdl_ttf

let media_usage = "Usage: media IMAGE FONT SOUND [--frames N] (JIT: pass arguments after --)"

def fit_texture(texture, area:sdl.FRect, upscale:bool):
    let w, h, measured = sdl.get_texture_size(texture)
    sdl.ok(measured, "Could not measure texture")
    let fit = min(area.w / w, area.h / h)
    let scale = if upscale: fit else: min(1.0, fit)
    return sdl.FRect {
        x: area.x + (area.w - w * scale) / 2.0,
        y: area.y + (area.h - h * scale) / 2.0,
        w: w * scale, h: h * scale
    }

def main(args:[string]):
    guard args.length == 3 or args.length == 5: fatal_exit(media_usage)
    var frames_left = -1
    if args.length == 5:
        guard args[3] == "--frames": fatal_exit(media_usage)
        let n, parsed = string_to_int(args[4])
        guard parsed and n > 0: fatal_exit("--frames must be a positive integer")
        frames_left = n

    sdl.ok(sdl.init(sdl.INIT_VIDEO | sdl.INIT_AUDIO), "Could not initialize SDL")
    let window, renderer, created = sdl.create_window_and_renderer("SDL3 Media", 640, 480, 0)
    guard created and window and renderer:
        fatal_exit("Could not create window and renderer: {sdl.get_error()}")

    let picture = sdl.ok(image.load_texture(renderer, args[0]), "Could not load image {args[0]}")
    let font = sdl.ok(ttf.open_font(args[1], 24.0), "Could not open font {args[1]}")
    let color = sdl.Color { r: 240, g: 244, b: 248, a: 255 }
    let label = sdl.ok(ttf.render_text_texture(renderer, font, "Space or click to play | Esc to quit", color),
        "Could not render label")
    let output = sdl.ok(mixer.open_device(0), "Could not open audio output")
    let sound = sdl.ok(mixer.load_audio(output, args[2], true), "Could not load sound {args[2]}")

    let picture_rect = fit_texture(picture, sdl.FRect { x: 24.0, y: 24.0, w: 592.0, h: 370.0 }, true)
    let label_rect = fit_texture(label, sdl.FRect { x: 24.0, y: 404.0, w: 592.0, h: 52.0 }, false)
    sdl.ok(sdl.set_render_draw_color(renderer, 24, 30, 40, 255), "Could not set background color")
    while frames_left != 0:
        while true:
            let event_type = sdl.poll_event()
            switch event_type:
                case 0: break
                case sdl.EVENT_QUIT, sdl.EVENT_WINDOW_CLOSE_REQUESTED: return
                case sdl.EVENT_KEY_DOWN:
                    let key = sdl.event_key()
                    if key.scancode == sdl.SCANCODE_ESCAPE: return
                    if key.scancode == sdl.SCANCODE_SPACE and not key.repeat:
                        sdl.ok(mixer.play_audio(output, sound), "Could not play sound")
                case sdl.EVENT_MOUSE_BUTTON_DOWN:
                    sdl.ok(mixer.play_audio(output, sound), "Could not play sound")
                default: pass()
        sdl.ok(sdl.render_clear(renderer), "Could not clear window")
        sdl.ok(sdl.render_texture(renderer, picture, nil, picture_rect), "Could not draw image")
        sdl.ok(sdl.render_texture(renderer, label, nil, label_rect), "Could not draw label")
        sdl.ok(sdl.render_present(renderer), "Could not present frame")
        if frames_left > 0: frames_left--
        if frames_left != 0: sdl.delay(16)

main(command_line_arguments())
