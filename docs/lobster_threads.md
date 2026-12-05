# Lobster threads

<!-- Public copy of the `lobster` agent skill (references/threads.md). Change the skill, then update this copy. -->

Lobster's multi-threading is worker-based: no shared memory, no locks. Checked against the
`cmf/lobster` fork. Part of the core language (no import needed).

## The model

- `start_worker_threads(n)` starts `n` workers. Each worker runs **the whole program again from
  the top**, in its own VM with its own memory: globals are not shared, and changes on one
  thread are invisible to the others.
- Threads talk only through a shared queue ("tuple space") of class objects, **copied** on
  `thread_write` and per type: a `thread_read(typeof T)` only ever receives a `T`.
- So a program branches on `is_worker_thread()`: the main thread hands out work, the workers
  loop taking it.

## Example

```lobster
class job:
    attribute serializable      // required for anything sent between threads
    id:int
    n:int

class result:
    attribute serializable
    id:int
    sum:int

def work(n:int):
    var s = 0
    for(n) i: s += i
    return s

if not is_worker_thread():
    let hw, _cores = thread_information()        // hardware threads, cores
    start_worker_threads(hw)
    for(8) i: thread_write(job { i, 1000 * (i + 1) })
    var total = 0
    for(8):                                       // one result per job
        let r = thread_read(typeof result)        // blocks until one is available
        if r: total += r.sum
    print total
    stop_worker_threads()
else:
    while workers_alive():                        // false once stop_worker_threads() is called
        let j = thread_read(typeof job)           // nil when woken by a stop
        if j: thread_write(result { j.id, work(j.n) })
```

## API

| Function | Does |
|---|---|
| `start_worker_threads(n)` | Starts `n` workers (main thread only, once until stopped). |
| `stop_worker_threads()` | Makes `workers_alive()` false, wakes blocked reads (they return nil), and waits for workers to end. Also happens at program end. |
| `is_worker_thread()` | True on a worker. |
| `workers_alive()` | Loop condition for workers. |
| `thread_write(obj)` | Copies a class object into the queue for its type. |
| `thread_read(typeof T)` | Takes a `T`, blocking until one arrives. Returns `T?`: nil after a stop or a `thread_wake`. |
| `thread_check(typeof T)` | Like `thread_read`, but returns nil at once if none is waiting. |
| `thread_wake(typeof T)` | Wakes one thread blocked reading `T`, which then gets nil. |
| `thread_information()` | Returns hardware threads, cores. |

## Rules and pitfalls

- Only **class** objects can be sent (not structs, vectors or scalars directly: wrap them).
  Every class sent, and every class inside it, needs `attribute serializable`, or you get
  the runtime error "cannot serialize (missing serializable attribute)".
- Use **different types for requests and replies**. A thread reading `typeof job` can take
  back a `job` it wrote itself, so a main thread that writes and reads the same type can
  consume its own message before a worker sees it.
- Objects are copied: a worker changing what it received changes nothing on the sender.
  Send back a result instead.
- Workers run top-level code too, so put setup that only the main thread should do (opening
  windows, reading input, printing) inside the `if not is_worker_thread():` branch, and
  keep workers to computation. Don't call SDL from workers.
- Output a worker prints may not show up: report back to the main thread and print there.
- Workers can't start workers. A runtime error in a worker ends that worker, logged as
  "worker error".
- Good fit: many independent, CPU-heavy tasks (path finding, generation, simulation steps),
  ideally with large work units, since every message is serialized and copied.
