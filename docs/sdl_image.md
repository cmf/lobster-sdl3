# SDL3_image (`image.*`)

SDL3_image 3.4.8 is built statically against the same vendored SDL3 as `sdl.*`.
The add-on is enabled by default (`LOBSTER_SDL_IMAGE=ON`). Its builtins need no
Lobster import. Import `sdl3` for SDL types, constants, and helpers.

## API

| Builtin | Result |
|---|---|
| `image.version()` | Linked SDL_image version as an `int`, with the same encoding as `sdl.get_version()`. |
| `image.load(file)` | Decode a file to `resource<surface>?`. |
| `image.load_bytes(bytes)` | Detect and decode a binary string to `resource<surface>?`. |
| `image.load_typed_bytes(bytes, type)` | Decode a binary string to `resource<surface>?`, with a format hint such as `"TGA"`. |
| `image.load_texture(renderer, file)` | Decode a file to `resource<texture>?` for an SDL 2D renderer. |
| `image.load_texture_bytes(renderer, bytes)` | Detect and decode a binary string to `resource<texture>?` for an SDL 2D renderer. |
| `image.save_png(surface, file)` | Write or overwrite a PNG file. Returns `bool`. |
| `image.save_jpg(surface, file, quality)` | Write or overwrite a JPEG file, with quality 0–100. Returns `bool`. |
| `image.encode_png(surface)` | Encode a surface to a binary `string?`. |

These operations are synchronous. Relative filenames use SDL's filesystem rules
(the process working directory on desktop), not Lobster import paths. Binary strings
can contain zero bytes. The loaders do not retain their input byte strings after the
call. Save functions do not consume the source surface. A nil result or false save
result means failure; read `sdl.get_error()` on the same thread or use `sdl.ok`.

```lobster
import sdl3

let sprite = sdl.ok(image.load("assets/sprite.png"), "load sprite")
let png = sdl.ok(image.encode_png(sprite), "encode sprite")
let copied = sdl.ok(image.load_bytes(png), "decode sprite")
```

In a 2D renderer, `image.load_texture(renderer, "assets/sprite.png")` can replace
both the surface load and `sdl.create_texture_from_surface`. Use a main thread for
texture creation, rendering, and destruction. With the SDL GPU API instead, use
`image.load` to decode to CPU pixels and upload them through your GPU code.

## Ownership

Returned surfaces and textures are the same owned handles as those created by
`sdl.create_surface` and `sdl.create_texture_from_surface`. SDL frees them when the
last Lobster reference goes away, or when you call `sdl.destroy_surface` or
`sdl.destroy_texture`. Textures keep their renderer alive. If you explicitly destroy
that renderer, SDL destroys its textures and `sdl.is_alive(texture)` becomes false.
No separate SDL_image initialization or shutdown is needed.

## Codec scope

The build uses only bundled codecs: PNG, JPEG, BMP, GIF (still image), QOI, SVG,
TGA, ICO/CUR, LBM, PCX, PNM, XCF, XPM, and XV. SVG uses SDL_image's built-in rasterizer,
not a browser. TGA has no format signature: use the `.tga` file extension or pass
`"TGA"` to `load_typed_bytes`. For a TGA byte string and a renderer, load the surface
with that hint, then use `sdl.create_texture_from_surface`.

AVIF, JPEG XL, TIFF, and WebP are disabled. The bindings do not expose animation,
metadata, or custom I/O callbacks. The PNG path uses SDL's PNG codec, not libpng.
JPEG saves use the bundled encoder, which drops alpha and groups the quality values
into three bands (0–33, 34–66, 67–100).

`tests/image_test.lobster` checks file and memory decoding, PNG alpha, JPEG, and
rendering through a software renderer without opening a window. It writes and removes
its own PNG and JPEG test files in the working directory.
