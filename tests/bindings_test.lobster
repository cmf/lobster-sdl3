// Calls a cross-section of the generated SDL bindings without opening a window, checking that
// values make it thru both ways: scalars, strings, out params, structs in and out, arrays of
// structs, handles and their ownership.
//
//   ./build/dev/lobster-sdl3 tests/bindings_test.lobster

import std
import sdl3

var failures = 0
def expect(cond, what:string):
    if not cond:
        print "FAIL: {what}"
        failures++

// Scalars and strings.
expect(sdl.get_version() >= 3004000, "get_version {sdl.get_version()}")
let platform = sdl.get_platform()
let args = command_line_arguments()
if args.length: expect(platform == args[0], "get_platform: expected {args[0]}, got {platform}")
else: expect(platform.length > 0, "get_platform returned an empty name")
sdl.ok(sdl.init(sdl.INIT_EVENTS), "init")
expect(sdl.was_init(sdl.INIT_EVENTS) & sdl.INIT_EVENTS, "was_init")
expect(sdl.get_scancode_name(sdl.SCANCODE_ESCAPE) == "Escape", "scancode name")
expect(sdl.get_key_from_name("Space") == sdl.K_SPACE, "key from name")

// Structs in and out, bool results.
let a = sdl.Rect { x: 0, y: 0, w: 10, h: 10 }
let b = sdl.Rect { x: 5, y: 5, w: 10, h: 10 }
expect(sdl.has_rect_intersection(a, b), "has_rect_intersection")
let isect, isect_ok = sdl.get_rect_intersection(a, b)
expect(isect_ok and isect.x == 5 and isect.y == 5 and isect.w == 5 and isect.h == 5,
       "get_rect_intersection {isect}")
let un, _uok = sdl.get_rect_union_float(sdl.FRect { w: 1.0, h: 1.0 },
                                           sdl.FRect { x: 2.0, y: 3.0, w: 1.0, h: 1.0 })
expect(un.w == 3.0 and un.h == 4.0, "get_rect_union_float {un}")

// Arrays of structs in, nil for an optional struct.
let pts = [ sdl.Point { x: 1, y: 2 }, sdl.Point { x: 7, y: -3 }, sdl.Point { x: 4, y: 9 } ]
let enclosing, eok = sdl.get_rect_enclosing_points(pts, nil)
expect(eok and enclosing.x == 1 and enclosing.y == -3 and enclosing.w == 7 and enclosing.h == 13,
       "get_rect_enclosing_points {enclosing}")

// Out params as extra return values.
let r, g, bl = sdl.get_rgb(0x00FF8040, sdl.get_pixel_format_details(sdl.PIXELFORMAT_XRGB8888),
                           nil)
expect(r == 0xFF and g == 0x80 and bl == 0x40, "get_rgb {r} {g} {bl}")

// Handles: an owned surface, freed by the last reference; a dead handle after destroy.
let surface = sdl.ok(sdl.create_surface(16, 8, sdl.PIXELFORMAT_RGBA8888), "create_surface")
let w, h, pitch, format = sdl.get_surface_info(surface)
expect(w == 16 and h == 8 and format == sdl.PIXELFORMAT_RGBA8888, "surface info")
expect(sdl.fill_surface_rect(surface, sdl.Rect { x: 2, y: 2, w: 4, h: 4 },
                             sdl.map_surface_rgb(surface, 255, 0, 0)), "fill_surface_rect")
let pr, pg, pb, pa, pok = sdl.read_surface_pixel(surface, 3, 3)
expect(pok and pr == 255 and pg == 0 and pb == 0 and pa == 255, "read_surface_pixel")
let pixels = sdl.ok(sdl.get_surface_pixels(surface), "get_surface_pixels")
expect(pixels.length == pitch * h, "get_surface_pixels size")
expect(sdl.fill_surface_rect(surface, nil, sdl.map_surface_rgb(surface, 0, 255, 0)), "overwrite surface")
expect(sdl.set_surface_pixels(surface, pixels), "set_surface_pixels round trip")
let rr, rg, rb, ra, rok = sdl.read_surface_pixel(surface, 3, 3)
expect(rok and rr == 255 and rg == 0 and rb == 0 and ra == 255, "restored surface pixel")
let scaled = sdl.ok(sdl.scale_surface(surface, 32, 16, sdl.SCALEMODE_NEAREST), "scale_surface")
let sw, sh, _sp, _sf = sdl.get_surface_info(scaled)
expect(sw == 32 and sh == 16, "scale_surface size")
sdl.destroy_surface(scaled)
expect(not sdl.is_alive(scaled), "destroyed handle is dead")
expect(not sdl.get_surface_pixels(scaled), "get_surface_pixels on a dead handle")
expect(sdl.is_alive(surface), "other handle alive")

// Properties: strings, ints.
let props = sdl.create_properties()
expect(sdl.set_string_property(props, "name", "lobster"), "set_string_property")
expect(sdl.get_string_property(props, "name", "") == "lobster", "get_string_property")
expect(sdl.set_number_property(props, "n", 42), "set_number_property")
expect(sdl.get_number_property(props, "n", 0) == 42, "get_number_property")
sdl.destroy_properties(props)

if failures:
    fatal_exit("{failures} failures")
print "bindings_test: all passed"
