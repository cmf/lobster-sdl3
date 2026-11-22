# SDL_ttf (`ttf.*`)

Import `sdl_ttf` to use the typed wrappers and `ttf.STYLE_*` flags. This also imports `sdl3`.

```lobster
import sdl_ttf

let font = sdl.ok(ttf.open_font("assets/body.ttf", 24.0), "open font")
let message = "Find the café"
let w, h, ok = ttf.get_string_size(font, message, 240)
sdl.ok(ok, "measure label")
let surface = sdl.ok(ttf.render_text_blended(font, message,
    sdl.Color { r: 255, g: 255, b: 255, a: 255 }, 240), "render label")
sdl.ok(sdl.save_bmp(surface, "label.bmp"), "save label")
```

For a game with an SDL 2D renderer, use `ttf.render_text_texture(renderer, font, message,
color, wrap_width)` instead. Cache the texture and draw it with `sdl.render_texture`. Render and
upload again when the text, style, color, or size changes. Texture operations must run on the
main thread. Use each font on the thread that opened it.

## Fonts and text

- Open a path with `ttf.open_font(path, point_size)`, or a Lobster byte string with
  `ttf.open_font_bytes(bytes, point_size)`. Relative paths are relative to the process working
  directory. Point sizes can be fractional.
- `ttf.set_font_size` and `ttf.set_font_style` change the font. Combine styles with `|`; use
  `ttf.STYLE_NORMAL` to clear them. The getters return the current values.
- `ttf.get_font_metrics` returns height, ascent, descent, line skip, and success.
  `ttf.get_glyph_metrics` returns min x, max x, min y, max y, advance, and success.
  Both report pixel metrics. Use `ttf.font_has_glyph` to check a Unicode codepoint first.
  Use `ttf.get_font_family_name` for the family name stored in the font.
- Pass UTF-8 text. In `ttf.get_string_size`, `ttf.render_text_blended`, and
  `ttf.render_text_texture`, omit `wrap_width` for a single unwrapped line, pass `0` for line
  breaks only, or pass a positive width in pixels to wrap. Measurement returns width, height,
  and success. Rendered surfaces and textures have antialiased glyphs on a transparent
  background; set the input color's alpha to `255` for opaque text.
- Opens and renders return `nil` for errors. Use `sdl.get_error()` to get the SDL error.
  `ttf.init()` is optional: the first font open initializes SDL_ttf, and shutdown runs at exit.

## Ownership

A `resource<ttffont>` owns its font. The handle returned by `open_font_bytes` keeps its own
copy of the byte string, so the original string can be released immediately. File opens can
read their file while the font lives; close the font before replacing that file.

The last reference closes the font automatically. To close early, use `ttf.close_font(font)`.
That invalidates all references to the same font, and is safe to repeat. Text surfaces and
textures own their pixels independently of the font. Release them the same way as `sdl.*`
results. A texture keeps its renderer alive unless you destroy the renderer explicitly.

## Build scope

The binding links SDL_ttf 3.2.2, FreeType, and HarfBuzz statically against the project's SDL3.
It supports ordinary TrueType and OpenType fonts and uses HarfBuzz for text shaping. It does
not discover system fonts, perform paragraph-level bidirectional layout, or expose the SDL_ttf
persistent text engines, glyph atlases, and alternate raster modes. FreeType's optional
compression support (zlib, bzip2, Brotli), PNG-compressed glyphs, and PlutoSVG rendering are
not enabled. HarfBuzz does shaping in SDL_ttf; FreeType does not load a system HarfBuzz.

`tests/ttf_test.lobster` uses a software renderer and HarfBuzz's bundled Amiri test font
(SIL Open Font License 1.1). CMake copies the fixture next to the runner; the test needs no
window or installed fonts.
