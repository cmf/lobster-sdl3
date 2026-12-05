# Lobster serialization

<!-- Public copy of the `lobster` agent skill (references/serialization.md). Change the skill, then update this copy. -->

Turning values into strings or bytes and back: for save files, config, JSON and network or
thread messages. All of this is core language (no import needed). Checked against the
`cmf/lobster` fork.

## Which format

| Format | Write | Read | Use for |
|---|---|---|---|
| Lobster text | `string(v)` | `parse_data(typeof T, s)` | Save files, config, debugging. Human readable. |
| FlexBuffers / JSON | `flexbuffers_value_to_binary(v)` | `flexbuffers_binary_to_value(typeof T, b)` | Storage other tools read, JSON in and out. Tolerates changed types. |
| Lobster binary | `lobster_value_to_binary(v)` | `lobster_binary_to_value(typeof T, b)` | Fast and compact, for threads/networking. Not for long-term storage. |
| Raw bytes | `write_int32_le` etc. | `read_int32_le` etc. | Your own binary formats, GPU buffers. |

All "read" functions return two values: the value (nil on failure) and an error string (nil on
success). Each needs the target type as `typeof T`, where `T` is a class, struct, vector type
(`typeof [int]`) or scalar.

## Lobster text

```lobster
class Item:
    name:string
    count = 1
class Save:
    level:int
    pos:float2
    items:[Item]
    best:string? = nil

let s = Save { 3, float2 { 1.5, 2.0 }, [ Item { "key" }, Item { "gem", count: 5 } ] }
let text = string(s)   // Save{3, float2{1.5, 2.0}, [Item{"key", 1}, Item{"gem", 5}], nil}
assert write_file("save.txt", text)

if let loaded = read_file("save.txt"):
    let back, err = parse_data(typeof Save, loaded)
    if back: print back.level
    else: print "bad save: {err}"
```

- The text is exactly what `print`/`string` produce, so it can also be written by hand:
  `Save { 7, float2 { 0.0, 0.0 }, [] }` (inside a Lobster string literal, escape the braces:
  `"Save \{ 7 \}"`).
- Enum values read and write by name (`Item { sword, "x" }`).
- Tolerant of changed types: extra fields are dropped, missing fields get their default, or
  0 / `""` / nil. So a short or old file is not an error: check the values you need.
- Ints are not accepted where floats are expected (`[ 1, 2.5 ]` as `[float]` is an error).

## FlexBuffers and JSON

```lobster
let fb = flexbuffers_value_to_binary(s)                 // bytes, in a string
let json = flexbuffers_binary_to_json(fb, true, "  ")   // quoted keys, indented; "" = one line
let fb2, jerr = flexbuffers_json_to_binary("\{ \"level\": 9, \"pos\": \{ \"x\": 1.0, \"y\": 2.0 \}, \"items\": [] \}")
let from_json, ferr = flexbuffers_binary_to_value(typeof Save, fb2)
```

- Fields are matched by name, so reordering or adding fields keeps old data readable; fields
  missing from the data get their defaults.
- By default, fields equal to their scalar defaults are left out of the output (smaller); pass
  `flexbuffers_value_to_binary(v, 0, false, true)` to include every field (complete JSON).
- Subclasses round-trip: the dynamic type is stored as a `_type` field.
- Cycles: pass `true` as the third argument to detect them (slower); otherwise don't serialize
  cyclic data.

## Lobster binary

```lobster
class Msg:
    attribute serializable        // required, on every class that gets serialized
    id:int
    tags:[string]
let bin = lobster_value_to_binary(Msg { 1, [ "a" ] })
let m, err = lobster_binary_to_value(typeof Msg, bin)
```

- Every class involved needs `attribute serializable` (runtime error otherwise). Optionally
  give a stable id: `attribute serializable = 10`.
- The format depends on the program's types: only read it back with the same program version.
  This is what threads use internally (see [lobster_threads.md](lobster_threads.md)).

## Raw bytes

Strings double as byte buffers. Each write returns the string and the index after the write;
each read returns the value and the next index:

```lobster
var buf = ""
var i = 0
buf, i = write_int32_le(buf, i, 1234)
buf, i = write_float32_le(buf, i, 2.5)
buf, i = write_substring(buf, i, "hi", true)    // true: add a 0 terminator
let a, i1 = read_int32_le(buf, 0)
let b, _i2 = read_float32_le(buf, i1)
```

- Types: `int8 int16 int32 int64 uint8..uint64` (reading) and `float32 float64`, all little
  endian. `_back` variants write and read relative to the end.
- `vector_to_buffer(v, width)` packs a vector of ints, floats or numeric structs as `width`
  bytes per number (floats: 4 or 8), e.g. vertex data for the GPU.
- `string_with_capacity(n)` preallocates; `ensure_size(s, n, 0)` grows.

## Files

- `read_file(name)` returns the contents or nil; `write_file(name, data)` returns success.
  Both work for text and binary data.
- Relative paths are relative to the main program's directory, not the current directory.
- `write_file` refuses absolute paths unless you pass the 4th argument:
  `write_file("/tmp/x.txt", data, 0, true)`.
