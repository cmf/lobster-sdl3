// Headless: CMake stages the HarfBuzz Amiri fixture next to the runner.
import sdl_ttf

sdl.ok(ttf.init(), "ttf.init")
assert ttf.version() >= 3002002
let path = sdl.get_base_path() + "ttf-test-assets/Amiri-Regular.ttf"
assert not ttf.open_font(path + ".missing", 24.0)
assert not ttf.open_font_bytes("not a font", 24.0)
assert not ttf.open_font(path, 0.0)

let file_font = sdl.ok(ttf.open_font(path, 24.0), "open_font")
assert ttf.get_font_family_name(file_font) == "Amiri"
let height, ascent, descent, line_skip, font_ok = ttf.get_font_metrics(file_font)
assert font_ok and height > 0 and ascent > 0 and descent < 0 and line_skip > 0

// Drop the Lobster byte string before any measurement or rendering.
def load_from_bytes():
    let bytes = sdl.ok(sdl.load_file(path), "load_file")
    return sdl.ok(ttf.open_font_bytes(bytes, 24.0), "open_font_bytes")
let font = load_from_bytes()
let sample = "سَلَامٌ"
assert ttf.font_has_glyph(font, 0x0633)
assert not ttf.font_has_glyph(font, 0x10FFFF)
let min_x, max_x, min_y, max_y, advance, glyph_ok = ttf.get_glyph_metrics(font, 0x0633)
assert glyph_ok and max_x > min_x and max_y > min_y and advance > 0
let width, text_height, size_ok = ttf.get_string_size(font, sample)
let file_width, file_height, file_ok = ttf.get_string_size(file_font, sample)
assert size_ok and file_ok and width > 0 and text_height > 0
assert width == file_width and text_height == file_height
let _bad_w, _bad_h, invalid_width = ttf.get_string_size(font, sample, -2)
assert not invalid_width
let wrapped_text = sample + " " + sample
let wrap_w, wrap_h, wrapped_ok = ttf.get_string_size(font, wrapped_text, width)
assert wrapped_ok and wrap_h > text_height
let fg = sdl.Color { r: 255, a: 255 }
let wrapped_surface = sdl.ok(ttf.render_text_blended(font, wrapped_text, fg, width), "wrap text")
let wrapped_sw, wrapped_sh, _wrapped_pitch, _wrapped_format = sdl.get_surface_info(wrapped_surface)
assert wrapped_sw >= wrap_w and wrapped_sh == wrap_h

assert ttf.get_font_size(font) == 24.0
sdl.ok(ttf.set_font_size(font, 32.0), "set_font_size")
let big_width, _big_height, big_ok = ttf.get_string_size(font, sample)
assert big_ok and big_width > width
sdl.ok(ttf.set_font_style(font, ttf.STYLE_BOLD | ttf.STYLE_UNDERLINE), "set_font_style")
assert ttf.get_font_style(font) == (ttf.STYLE_BOLD | ttf.STYLE_UNDERLINE)

let text_surface = sdl.ok(ttf.render_text_blended(font, "Amiri", fg), "render_text_blended")
let sw, sh, _pitch, _format = sdl.get_surface_info(text_surface)
assert sw > 0 and sh > 0

// Render and upload to a software renderer: no video subsystem or window needed.
let canvas = sdl.ok(sdl.create_surface(160, 96, sdl.PIXELFORMAT_RGBA32), "create_surface")
let renderer = sdl.ok(sdl.create_software_renderer(canvas), "create_software_renderer")
let text_texture = sdl.ok(ttf.render_text_texture(renderer, font, sample, fg), "render_text_texture")
let tw, th, _texture_format = sdl.get_texture_info(text_texture)
assert tw > 0 and th > 0

ttf.close_font(font)
assert not sdl.is_alive(font)
ttf.close_font(font)
assert not ttf.render_text_blended(font, sample, fg)
let dead_w, dead_h, dead_ok = ttf.get_string_size(font, sample)
assert not dead_ok and dead_w == 0 and dead_h == 0
assert sdl.is_alive(file_font) and sdl.is_alive(text_surface)

sdl.ok(sdl.set_render_draw_color(renderer, 0, 0, 0, 255), "set_render_draw_color")
sdl.ok(sdl.render_clear(renderer), "render_clear")
sdl.ok(sdl.render_texture(renderer, text_texture, nil,
                          sdl.FRect { w: float(tw), h: float(th) }), "render_texture")
sdl.ok(sdl.render_present(renderer), "render_present")
var red_pixels = 0
for(th) y:
    for(tw) x:
        let r, _g, _b, _a, ok = sdl.read_surface_pixel(canvas, x, y)
        if ok and r > 0: red_pixels++
assert red_pixels > 0
sdl.destroy_texture(text_texture)
assert not sdl.is_alive(text_texture)
sdl.destroy_surface(text_surface)
assert not sdl.is_alive(text_surface)
print "ttf_test: all passed"
