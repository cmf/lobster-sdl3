// No windows or fixture files. Run from a writable working directory.
import sdl3

private def expect_pixel(surface, x, y, red, green, blue, alpha):
    let r, g, b, a, ok = sdl.read_surface_pixel(surface, x, y)
    assert ok and r == red and g == green and b == blue and a == alpha

private def make_texture(target, bytes):
    let renderer = sdl.ok(sdl.create_software_renderer(target), "create software renderer")
    return sdl.ok(image.load_texture_bytes(renderer, bytes), "load PNG texture from bytes")

private def test_image():
    assert image.version() >= 3004008
    sdl.ok(sdl.init(0), "init SDL")
    let source = sdl.ok(sdl.create_surface(8, 4, sdl.PIXELFORMAT_RGBA32), "create source")
    sdl.ok(sdl.fill_surface_rect(source, nil, sdl.map_surface_rgba(source, 220, 40, 20, 255)), "fill source")
    sdl.ok(sdl.write_surface_pixel(source, 4, 2, 13, 57, 91, 128), "set translucent pixel")

    let png = sdl.ok(image.encode_png(source), "encode PNG")
    assert substring(png, 0, 8) == "\x89PNG\r\n\x1A\n"
    let decoded = sdl.ok(image.load_bytes(png), "decode PNG")
    let w, h, _pitch, _format = sdl.get_surface_info(decoded)
    assert w == 8 and h == 4
    expect_pixel(decoded, 4, 2, 13, 57, 91, 128)
    sdl.destroy_surface(decoded)
    assert not sdl.is_alive(decoded)
    assert not image.encode_png(decoded)
    assert not image.load_bytes("not an image")
    assert not image.load_bytes("")

    // 1x1 24-bit uncompressed TGA (BGR order). It has no detection signature.
    let tga = vector_to_buffer([0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 24, 0, 30, 20, 10], 1)
    let typed = sdl.ok(image.load_typed_bytes(tga, "TGA"), "decode TGA with hint")
    expect_pixel(typed, 0, 0, 10, 20, 30, 255)

    let prefix = "image_test_{sdl.get_performance_counter()}"
    let png_file = "{prefix}.png"
    let jpg_file = "{prefix}.jpg"
    assert not image.load(png_file)
    sdl.ok(image.save_png(source, png_file), "save PNG file")
    let from_file = sdl.ok(image.load(png_file), "load PNG file")
    expect_pixel(from_file, 4, 2, 13, 57, 91, 128)

    // Draw a loaded texture into another surface, using no window or GPU.
    let target = sdl.ok(sdl.create_surface(8, 4, sdl.PIXELFORMAT_RGBA32), "create render target")
    let renderer = sdl.ok(sdl.create_software_renderer(target), "create software renderer")
    let file_texture = sdl.ok(image.load_texture(renderer, png_file), "load PNG texture from file")
    sdl.ok(sdl.remove_path(png_file), "remove PNG test file")
    sdl.ok(sdl.set_texture_blend_mode(file_texture, sdl.BLENDMODE_NONE), "disable blending")
    sdl.ok(sdl.render_texture(renderer, file_texture, nil, nil), "render texture")
    sdl.ok(sdl.render_present(renderer), "present texture")
    expect_pixel(target, 0, 0, 220, 40, 20, 255)
    sdl.destroy_renderer(renderer)
    assert not sdl.is_alive(file_texture)
    assert not image.load_texture_bytes(renderer, png)

    // The memory-loaded texture remains usable after its original renderer variable goes away.
    let byte_texture = make_texture(target, png)
    let tw, th, _tf = sdl.get_texture_info(byte_texture)
    assert tw == 8 and th == 4
    let texture_renderer = sdl.ok(sdl.get_renderer_from_texture(byte_texture), "texture keeps renderer alive")
    sdl.ok(sdl.render_texture(texture_renderer, byte_texture, nil, nil), "render memory-loaded texture")
    sdl.ok(sdl.render_present(texture_renderer), "present memory-loaded texture")
    sdl.destroy_texture(byte_texture)
    assert not sdl.is_alive(byte_texture)

    assert not image.save_jpg(source, jpg_file, 101)
    sdl.ok(image.save_jpg(source, jpg_file, 95), "save JPEG file")
    let jpg = sdl.ok(image.load(jpg_file), "load JPEG file")
    sdl.ok(sdl.remove_path(jpg_file), "remove JPEG test file")
    let jw, jh, _jp, _jf = sdl.get_surface_info(jpg)
    assert jw == 8 and jh == 4
    let jr, jg, jb, ja, jok = sdl.read_surface_pixel(jpg, 0, 0)
    assert jok and jr > 160 and jg < 100 and jb < 100 and ja == 255

// Scope the native resources to the test and release them before printing success.
test_image()
print "image_test: all passed"
