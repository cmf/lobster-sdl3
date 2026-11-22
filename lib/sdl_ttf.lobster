import sdl3

namespace ttf

let STYLE_NORMAL = 0x00
let STYLE_BOLD = 0x01
let STYLE_ITALIC = 0x02
let STYLE_UNDERLINE = 0x04
let STYLE_STRIKETHROUGH = 0x08

// -1 measures one line, 0 handles explicit newlines, >0 wraps at a pixel width.
def get_string_size(font:resource<ttffont>, text:string, wrap_width:int = -1):
    return _get_string_size(font, text, wrap_width)

// Returns an owned sdl surface with antialiased glyphs and transparent background.
def render_text_blended(font:resource<ttffont>, text:string, color:sdl.Color, wrap_width:int = -1):
    return _render_text_blended(font, text, color, wrap_width)

// Renders and uploads to the renderer. Cache the result rather than upload each frame.
def render_text_texture(renderer:resource<renderer>, font:resource<ttffont>, text:string,
                        color:sdl.Color, wrap_width:int = -1):
    return _render_text_texture(renderer, font, text, color, wrap_width)
