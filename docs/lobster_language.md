# Lobster

<!-- Public copy of the `lobster` agent skill (SKILL.md). Change the skill, then update this copy. -->

A complete but compact guide to writing Lobster code. Condensed from the official language
reference, spec, type system and memory docs: for details, read Lobster's `docs/source/`
(online at <https://github.com/cmf/lobster/tree/host/docs/source>, or in a local Lobster
checkout or a project's fetched copy, such as `build/dev/_deps/lobster-src/docs/source/`).
Examples were checked against the `cmf/lobster` fork (tag `cmf-2026.12.04`).

Lobster is statically typed with Python-like syntax: indentation blocks, few type annotations,
generic by default. Functions are specialized per argument types at compile time, so untyped code
is still fully type checked.

## Lexical basics

- Blocks are indented (4 spaces). No `;`. A line ending in an operator or `,`, or inside
  `( [ {`, continues on the next line.
- Comments: `//` and `/* */`.
- Ints are 64-bit (`123`, `0xFF`, `'A'` is 65). Floats are 64-bit (`1.0`, `.5`; `1e5` is NOT a
  float, write `1.0e5`).
- Strings: `"..."` with escapes `\n \t \" \' \\ \xFF \u00E9`. A raw `'` in a string is an
  error: write `\'`. `{expr}` interpolates: `"x = {x}"`; a literal brace is `{{` or `\{`.
  `"""..."""` is a raw multi-line string (no escapes, no interpolation).
- Operators: `&&`, `||`, `!` are errors; use `and`, `or`, `not`.
- Keywords can't be names: `abstract and any assert attribute break case class constructor
  continue def default elif else enum enum_flags float fn for from guard if import int is let
  member member_frame namespace nil nonlocal not operator or out_of_range pakfile private
  program resource return static static_frame string struct super switch typeof union var
  void while`. `true`/`false` are values of the prelude enum `bool`.
- Style: lowercase identifiers, `snake_case` or run-together words. Don't start or end names
  with `_` (that means something, see function values).

## Variables

```lobster
let a = 1          // single assignment (a struct in a let can't have fields changed either)
var b = 2          // reassignable
var c, d = 1, "x"  // multiple
let e:float = 1    // annotation; int coerces to float (with a warning for literals)
```

- Every variable must be declared before use. Re-declaring a name visible from an enclosing
  scope is an error (no shadowing), and that includes a function parameter named like a
  top-level `let`/`var` of the same file. Keep globals few and distinctively named.
- Warnings: a `var` never reassigned ("use `let`"), an unused variable. In a multi-assignment,
  name unused results with a leading `_`: `let x, _ok = f()`.
- Globals are just top-level `let`/`var`.

## Types

| Type | Notes |
|---|---|
| `int`, `float` | 64-bit. `int` converts to `float` implicitly, never the reverse: use `int(f)` (truncates), `round`, `floor`, `ceiling`. |
| `string` | Immutable bytes (UTF-8 by convention). `s[i]` is a byte as `int`. Compared by value. |
| `[T]` | Vector (resizable array), reference type. `[1, 2]`, `[]::string` for an empty typed one. |
| `class` | Reference type: assignment shares the object. `==` is identity. |
| `struct` | Value type: copied on assignment, stored inline. `==` compares fields. |
| `T?` | Nilable. Only reference types (string, vector, class, resource) can be nilable. |
| `enum` | Distinct int type. `bool` is `enum bool: false, true`. |
| `resource<name>` | Opaque handle from native code (e.g. `resource<window>`). |

Truthiness: `0`, `0.0`, `nil` (and `false`) are false; everything else is true. Structs can't be
used as conditions.

The prelude (always imported) defines `int2 int3 int4 float2 float3 float4` (fields `x y z w`),
generic `vec2<T>` etc., and `bool`.

## User-defined types

```lobster
struct Point:            // value type
    x:float
    y:float = 0.0        // default: optional in constructors

class Monster:           // reference type
    name:string
    hp = 100             // type inferred from default
    target:Monster? = nil

class Boss : Monster     // inheritance (fields of the parent come first)
    phase = 1

let p = Point { 1.0 }                       // untagged: fields without defaults, in order
let m = Monster { name: "orc", hp: 50 }     // tagged: any order, can override defaults
let n:Point = { 2.0, y: 3.0 }               // type omitted when the context knows it
```

- Untagged initializers fill only the fields that have NO default: `Point { 2.0, 3.0 }` is an
  error ("too many initializers"); set a defaulted field by tag (`y: 3.0`).

- Generic types: `class Box<T>: value:T`; `Box<int> { 1 }`; named: `struct int2 = vec2<int>`.
- `abstract class Shape` can't be constructed; use it as a base for `switch`/dispatch.
- Discriminated union shorthand:
  ```lobster
  union class Expr:
      Num(v:int)
      Add(a:Expr, b:Expr)
  ```
- Pre-declare for cycles: `class World` (no `:`), define it later in the same file.
- Custom constructor (validation, derived fields). Once one exists, `T { }` is only allowed
  inside constructors, and callers use `T(...)`:
  ```lobster
  constructor Grid(n:int): return Grid { map(n): 0 }
  ```
- Numeric structs (all fields the same int or float type, e.g. `int2`, `float3`): support
  `+ - * / %` element-wise and with scalars (`int2 { 1, 2 } * 3`), comparisons (yield an `intN`;
  test with `any`/`all`), indexing `v[0]`, and vector builtins (`dot`, `normalize`, `magnitude`,
  `min`, `max`, `abs`...). Convert with `float(v)` / `int(v)`.
- `v[int2 { x, y }]` on a vector of vectors is `v[y][x]`.

## Functions

```lobster
def add(a, b): return a + b                 // untyped params = generic, specialized per call
def scale(v:float2, f:float) -> float2:     // typed params and return type
    return v * f
def area(p::Point): return p.x * p.y        // `::` puts the fields of p in scope: x * y works too
def greet(name, greeting = "hi"):           // default argument
    print "{greeting} {name}"
def minmax(xs):
    return min(xs[0], xs[1]), max(xs[0], xs[1])   // multiple return values
let lo, hi = minmax([3, 1])
```

- A named function returns only via `return`. Without one it returns nothing. All `return`s in
  a function must return the same number of values.
- A recursive function must declare its return type: `def fib(n:int) -> int:`.
- Call styles: `f(x, y)`, `x.f(y)` (first argument before the dot, works for any function and
  builtin), `x.f` for one-argument calls (`v.length`), and `print x` (no parens, one argument,
  statement-style).
- Methods: a `def` inside a class/struct gets an implicit `this` and the fields in scope. A
  method can equally be written outside as `def f(m::Monster)`.
- Overloading: same name, different types or arity. Calls on a class-typed first argument
  dispatch dynamically (virtual) when subclasses override; `super f()` calls the parent's.
- Operator overloading on classes/structs, as a method:
  `def operator+(o:Point): return Point { x + o.x, y: y + o.y }`.
- Functions can be nested; inner functions see the outer function's variables.
- Explicit generics: `def pair<T>(a:T, b:T)`; call with `pair<float>(1, 2)`.
- Function types (for fields, vectors, stored callbacks) must be declared at the top level:
  `def callback(x:int) -> int` (no body), then `f:callback`.

## Function values and blocks

```lobster
let double = fn(x): x * 2       // anonymous function; returns its last expression
print double(3)

let evens = filter([1, 2, 3, 4]) x: x % 2 == 0    // trailing block = last argument
let sq = map(evens): _ * _                        // `_`, `_a`, `_b` = implicit params, in order
let sorted = qsort(words): _a < _b
```

- Any call can be followed by a block `args: body`, which becomes its final function argument.
  This is how `for`, `map`, `filter` etc. look like control structures.
- Write your own: `def twice(f): f(); f()` is invalid (no `;`), so:
  ```lobster
  def twice(f):
      f()
      f()
  twice(): print "hi"
  ```
- `return` inside a block returns from the enclosing NAMED function, not the block:
  ```lobster
  def first_neg(xs):
      for(xs) x:
          if x < 0: return x
      return 0
  ```
- `return value from fname` returns from an outer active function (non-local exit, used like
  exceptions); `return from program` ends the program.
- Function values are NOT closures: they refer to the enclosing variables while those functions
  are still running. Don't store a block and call it after its creator returned.
- Only call a function value held in a plain variable: `f()`, not `obj.f()` or `v[0]()`.
- Gotcha: a trailing block binds to the outermost call on the line. `print map(v): _ * 2` is an
  error (the block goes to `print`). Use `print(map(v): _ * 2)` or a variable.

## Control flow

```lobster
if x < 0:
    print "neg"
elif x == 0:
    print "zero"
else:
    print "pos"
let s = if x > 0: "pos" else: "other"       // if is an expression (needs else to have a value)

for(10) i: print i                          // 0..9
for(v) elem, i: print "{i}: {elem}"         // vector: element, index
for("abc") ch: print ch                     // string: byte values (ints)
for(v): print _                             // implicit loop variable

while i < 10:
    i++
    if i == 5: continue
    if i == 8: break

guard x > 0                                 // early out: skip rest of block if false
guard let item = maybe_item(): print "none" // with an else body
```

- `switch` works on int, enum, float, string, or class/union values. No fall-through.
  ```lobster
  let name = switch n:
      case 1: "one"
      case 2, 3: "few"
      case 4..9: "some"                     // inclusive range
      default: "many"
  switch shape:                             // on a class: one case per concrete subclass
      case Circle: print shape.r            // shape is a Circle in here
      case Rect(w, h): print w * h          // pattern: fields in declaration order
  ```
  A switch on an enum or class must cover every value/subclass, or have `default`. A `switch`
  used as a value on int/float/string needs `default`.
- `assert x` errors at runtime if `x` is false or nil, and promotes `x` to non-nil afterwards.
- `x is T` tests a type; in a generic function `if x is int:` is resolved at compile time.

## Nil and flow typing

```lobster
var target:Monster? = nil
target.hp                     // ERROR: can't dereference a nilable
if target:
    target.hp -= 1            // OK: promoted to Monster inside the if
if let t = find_target():     // declare + test; t is non-nil, scoped to the if
    t.hp -= 1
let t2 = target or default_monster   // fallback
```

- Promotion happens after `if x`, `if x and ...`, `if not x: return`, `guard`, `assert x`,
  `if x is T`, and after assigning a non-nil value.
- A bare `nil` gets its type from later use; force one with `nil::string`.
- Prefer non-nil defaults (`""`, `[]`, an empty object) over nilables when you can.

## Memory

- Automatic reference counting, mostly resolved at compile time. No GC, no manual frees.
- Structs and scalars are copied. Strings, vectors, classes and resources are shared
  references: changing `a.hp` after `let b = a` changes `b.hp`. Use `copy(x)` / `deepcopy(x, depth)`
  to duplicate.
- Reference cycles (an object pointing back to itself, parent links, two units targeting each
  other) leak. The program prints a leak report at exit. Break cycles by setting the reference
  to `nil` when you're done (e.g. clear `target` when a unit dies).
- Rare compile error "cannot modify `v[..]` while `v[0]` borrows it": you changed something in
  the same expression that reads from it (e.g. `f(v[0], v.pop())`). Split it into two
  statements.

## Modules and namespaces

```lobster
import std               // modules/std.lobster (next to the compiler) or relative to main file
import vec
import mylib.util        // mylib/util.lobster
import .helper           // relative to this file's directory
```

- An import is merged once into the program at that point; put imports at the top of a file.
- `private` before a top-level `def`/`let`/`class`/etc. hides it from other files.
- `namespace foo` at file top: later top-level names become `foo.name` for other files.
- Order matters a little: declare types before code that uses them; call top-level code after
  the declarations it needs.

## Standard library essentials

Builtins (no import): run the project's Lobster binary with `--gen-builtins-html` for the full
list (for example `lobster --gen-builtins-html`, or `lobster-sdl3` in an SDL3 game).

- Output: `print x`, `string(x)` (anything to string; enums print their name).
- Vectors: `v.length`, `v.push(x)`, `v.pop()`, `v.top()`, `v.insert(i, x)`, `v.remove(i)`
  (returns it), `v.remove_obj(x)`, `v.slice(start, size)` (size `-1` = to end), `v.truncate(n)`,
  `append(a, b)`, `copy(v)`, `equal(a, b)` (structural; `==` is identity), `any(v)`, `all(v)`.
- Strings: `s.length`, `substring(s, start, size)`, `find_string(s, sub)` (`-1` if absent),
  `replace_string(s, a, b)`, `tokenize(s, ",", " ")` (split into a vector; `split_string`
  only splits once into 2 values), `lowercase`, `uppercase`, `string_to_int(s)` and
  `string_to_float(s)` (return value and an ok flag), `number_to_string(n, base, mindigits)`,
  `concat_string(v, sep)`, `repeat_string`, `unicode_to_string`, `string_to_unicode`.
- Math: `abs sign min max clamp sqrt pow sin cos tan atan2 floor ceiling round fraction lerp
  smoothstep`. Trig functions take DEGREES. Ints: `/` truncates, `%` has the dividend's sign,
  division by zero is a runtime error. `rnd(n)` 0..n-1, `rnd_float()`, `rnd_seed`.
- Files and process: `read_file(name)` (nil on failure), `write_file(name, data)`,
  `command_line_arguments()`, `set_exit_code(n)`, `seconds_elapsed()`.
- Data: `parse_data(typeof T, s)` parses Lobster-syntax data into a `T` (also enums by name).
  Paths in `read_file`/`write_file` are relative to the main program's directory, and
  `write_file` refuses absolute paths unless its 4th argument is `true`.

Modules (import as needed):

- `std`: `map filter filter_map exists fold reduce find find_or find_best sum product zip
  reverse_list flatten qsort qsort_in_place insertion_sort shuffle rnd_pick for_range
  forever collect fatal fatal_exit check`. `fatal_exit(msg)` prints and ends the program with
  exit code 1.
- `vec`: constants (`int2_0`, `float3_1`, `float2_x`, ...), `forxy(size) p:` and
  `mapxy(size): ...` (2D grids), `rnd_int2`, `xy(v)`/`xyz(v)` swizzles, `cardinal_directions`.
- `dictionary`: `let d = dictionary<string, int>(capacity)`, `d.set(k, v)`, `d.get(k, default)`,
  `d.get(k)` (nilable values only), `d.del(k)`.
- `exception`: `try(): body` with `fn err, trace: handler`, `throw(v)` (built on `return from`).
- `color`: `color` struct and `color_red` etc. Also `astar`, `quaternion`, `mat4x4`, `testing`.

## Debugging with an agent

1. Start `lobster --hot-reload --runtime-debugger main.lobster` on POSIX. For SDL3,
   use the game's dev runner and set `SDL_VIDEODRIVER=dummy` for headless runs that
   support it. Keep stdin open and read replies on stderr.
2. Send `:break FILE:LINE [if PATH]` or `:pause`. Running code reads them at `hot_reload()`.
3. At a stop, wait for `(debug)` before each command. Use `:bt`, `:frame N`, and `:locals`.
4. Use `:p PATH` to read and `:set PATH = VALUE` to write a scalar int, float, or enum.
   Paths can include fields and indices, such as `app.items[0].x`.
5. Use `:c` to continue or acknowledge an error, `:step` for the next statement,
   `:next` to step over calls, `:finish` to run to the caller, or `:quit` to quit.

A condition runs in the frame that hits the breakpoint, not the frame selected with
`:frame N`. It takes a path only. For a comparison, put `breakpoint(app.frame == 5)` in code.
A function frame sees globals declared before the function in the source. For a
`<borrowed>` local or parameter, use `:p` on the owner's path in a frame that can see it.

Use `:breaks` to list breakpoints and `:clear N` or `:clear all` to remove them.
At a stop `:reload` replies `debug: reload requested`. Resume to apply it after old frames
unwind. Success prints `hot reload: reloaded`. If an edit fails to compile, the session
prints `hot reload compile error:` and the diagnostic, and the old code keeps running.
`:restart` starts over immediately. Both keep breakpoints by file and line.

See the [debugger guide](https://github.com/cmf/lobster/blob/host/docs/source/command_line_usage.md#debugger).
Use `--runtime-debug-dump` for a `.flex` file on a Lobster error. Pass it at translation
for a native build. Save this as `read_dump.lobster` and run
`lobster read_dump.lobster -- /full/path/to/dump.flex`:
```lobster
let data = read_file(command_line_arguments()[0], true)
assert data
let json, err = flexbuffers_binary_to_json(data, true, "  ")
assert not err
print json
```

## More

Read these when the task needs them:

- [lobster_serialization.md](lobster_serialization.md): saving and loading data: Lobster
  text (`string` and `parse_data`), JSON and FlexBuffers, Lobster binary, raw byte buffers, files.
- [lobster_threads.md](lobster_threads.md): worker threads, which share no memory and
  exchange copied messages.

## Common errors and fixes

| Message | Fix |
|---|---|
| `' should be prefixed with a \` | Escape apostrophes in strings: `"don\'t"`. |
| `can't use named function as value` | Wrap it: `fn(x): f(x)`, or pass a block. |
| `dereferencing nillable type` | Check with `if x:` / `guard` / `assert` first. |
| `identifier shadowing` | Pick a different name than the outer variable. |
| `no version of function f takes N arguments` | Often a trailing block bound to the wrong call (see gotcha above). |
| `unknown identifier` for a builtin like `pi` | Not every math constant exists; define it. |
| `must declare return type` (recursion) | Add `-> T` to the recursive function. |
| `has an explicit constructor ... use ()` | Call `T(args)`, not `T { }`. |
| `too many initializers` | Untagged values only fill fields without defaults: tag the rest. |
| `LEAKS FOUND` at exit | A reference cycle: set one side to `nil` before dropping it. |
