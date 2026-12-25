# std.async — Concurrency Primitives

All concurrency primitives are backed by real OS-level threading (Win32 on Windows, pthreads on POSIX). Zero fake synchronous implementations.

## Quick Import

```python
# Import individual types
from std.async.thread  import Thread, Atomic, ThreadLocal
from std.async.mutex   import Mutex, RWLock
from std.async.send    import Sendable

# Import everything at once
from std.async import Thread, Atomic, ThreadLocal, Mutex, RWLock, Sendable
from std.async import Task, Future, Channel, TaskGroup, StructuredGroup
from std.async import Semaphore, WaitGroup, Barrier, Once, Timer, Ticker
from std.async import RetryPolicy, CircuitBreaker, call_with_timeout   # std.async.retry
```

---

## Sendable — Thread-Safety Marker

**When**: You need to declare a user class is safe to cross thread boundaries.
**Why**: The compiler checks all `spawn`, `Thread.spawn`, `pool.spawn`, and `await_all` call sites — if an argument's type is not `Sendable`, it is a `[T-1]` compile error.

```python
from std.async.send import Sendable
```

### Usage

```python
from std.async.send   import Sendable
from std.async.thread import Atomic

class SafeCounter implements Sendable:
    pub value: Atomic[int]

extend SafeCounter:
    pub def init() -> SafeCounter:
        mut c = SafeCounter()
        c.value = Atomic.new(0)
        return c
```

**Built-in Sendable types** (always pass compiler check):
- Primitives: `int`, `float`, `bool`, `str`, `char`
- `Atomic[T]`, `Mutex[T]`, `RwLock[T]`, `Chan[T]`
- `Thread`, `ThreadPool`, `ThreadLocal[T]`

**Not Sendable** (compiler rejects at spawn sites):
- `List[T]`, `Vec[T]`, `Dict`, `Map` — no internal synchronization
- Any user class that does not declare `implements Sendable`

---

## Thread

**When**: You need a joinable OS thread with explicit lifecycle control.
**Why**: Unlike `spawn` (fire-and-forget), `Thread.spawn` returns a handle you can `join()` or `detach()`.

```python
from std.async.thread import Thread
```

### Methods

| Method | Description |
|--------|-------------|
| `Thread.spawn(fn, arg)` | Start thread running `fn(arg)`, return joinable handle |
| `t.join()` | Block until the thread finishes |
| `t.detach()` | Detach — thread runs independently, no join needed |
| `t.free()` | Free the thread handle |
| `Thread.sleep(ms)` | Sleep the calling thread for `ms` milliseconds |
| `Thread.id()` | Return the calling thread's OS ID |

### Example

```python
from std.async.thread import Thread

def work(ms: int) -> void:
    Thread.sleep(ms)
    print(f"  done after {ms}ms")

def main():
    mut t1: Thread = Thread.spawn(work, 100)
    mut t2: Thread = Thread.spawn(work, 200)
    t1.join()
    t2.join()
    print(f"main thread id: {Thread.id()}")
```

---

## Atomic[T] — Lock-Free Integer

**When**: You need a shared counter or flag updated by multiple threads without locking.
**Why**: Backed by C11 `_Atomic long long` — sequentially consistent, zero OS overhead.

```python
from std.async.thread import Atomic
```

### Methods

| Method | Description |
|--------|-------------|
| `Atomic.new(v)` | Create atomic initialized to `v` |
| `a.load()` | Read current value |
| `a.store(v)` | Write value |
| `a.add(v)` | Atomic fetch-and-add: adds `v`, returns the PREVIOUS value |
| `a.sub(v)` | Atomic fetch-and-sub: subtracts `v`, returns the PREVIOUS value |
| `a.swap(v)` | Exchange — stores `v`, returns old value |
| `a.cas(expected, desired)` | Compare-and-swap — returns `true` if swap happened |
| `a.increment()` | Shorthand for `a.add(1)` |
| `a.decrement()` | Shorthand for `a.sub(1)` |
| `a.free()` | Free the atomic |

`Atomic[bool]` holds a flag: `Atomic.new(false)`, `f.store(true)`, and
`f.load()` / `f.swap(v)` return `bool`.

`Atomic[Pointer[T]]` holds a raw address (Rust's `AtomicPtr`): `Atomic.new(p)`, `a.store(p)`,
`a.cas(expected, new)`, and `a.load()` / `a.swap(p)` return `Pointer[T]`. All of them take the
same optional ordering argument. There is no atomic pointer arithmetic (`add`/`sub`/`increment`
are `[E-6]`): load, compute the new address with `.offset(n)` inside `unsafe:`, and `cas` it in.
Reading through the loaded pointer still needs `unsafe:`.

### Memory ordering

Every operation is sequentially consistent unless you pass an ordering as a
trailing argument (Rust's `Ordering`, C11's `memory_order`):

```python
from std.async.thread import Relaxed, Acquire, Release, AcqRel, SeqCst

data.store(42, Relaxed)
ready.store(true, Release)        # publish
while not ready.load(Acquire):    # consume: sees data == 42
    pass
hits.add(1, Relaxed)
ok = c.cas(cur, cur + 1, AcqRel)
```

`load`/`get`, `store`/`set`, `add`, `sub`, `swap` and `cas` accept it. An
ordering that is not valid for the operation (a `Release` load, an `Acquire`
store) is strengthened to the nearest valid one, never weakened.

### Example

```python
from std.async.thread import Thread, Atomic

def inc(counter: Atomic[int]) -> void:
    mut i = 0
    while i < 10000:
        counter.add(1)
        i += 1

def main():
    mut c: Atomic[int] = Atomic.new(0)
    mut t1: Thread = Thread.spawn(inc, c)
    mut t2: Thread = Thread.spawn(inc, c)
    t1.join()
    t2.join()
    print(f"total: {c.load()}")    # 20000
    c.free()
```

---

## ThreadLocal[T] — Per-Thread Storage

**When**: Each thread needs its own independent copy of a value.
**Why**: Changes in one thread are invisible to all others — no synchronization needed.

```python
from std.async.thread import ThreadLocal
```

### Methods

| Method | Description |
|--------|-------------|
| `ThreadLocal.new(v)` | Create thread-local, new threads start with `v` |
| `tl.get()` | Read the calling thread's value |
| `tl.set(v)` | Write the calling thread's value |
| `tl.free()` | Free the storage slot |

### Example

```python
from std.async.thread import Thread, ThreadLocal

def worker(tl: ThreadLocal[int]) -> void:
    tl.set(999)
    print(f"  worker sees: {tl.get()}")    # 999

def main():
    mut tl: ThreadLocal[int] = ThreadLocal.new(0)
    tl.set(42)
    mut t: Thread = Thread.spawn(worker, tl)
    t.join()
    print(f"main still sees: {tl.get()}")    # 42
    tl.free()
```

---

## Mutex[T] — Thread-Safe Guarded Value

**When**: Multiple threads need exclusive access to a shared mutable value.
**Why**: The value is always guarded — you cannot read or write without holding the lock.

```python
from std.async.mutex import Mutex
```

### Methods

| Method | Description |
|--------|-------------|
| `Mutex.init(v)` | Create mutex wrapping initial value `v` |
| `m.get()` | Acquire lock and return current value |
| `m.set(v)` | Store new value and release lock |
| `m.unlock()` | Release lock without storing (after `get()` if no update) |

**RAII auto-unlock:** Calling `m.unlock()` is optional. The compiler emits a cleanup guard that releases the lock when the binding from `m.get()` goes out of scope.

**Rule:** Every `get()` must be followed by exactly one `set()` or `unlock()`.

### Example

```python
from std.async.mutex import Mutex

def increment(m: Mutex[int]) -> void:
    mut v = m.get()
    m.set(v + 1)    # releases lock

def main():
    mut counter: Mutex[int] = Mutex.init(0)
    task_group:
        spawn increment(counter)
        spawn increment(counter)
        spawn increment(counter)
    mut final = counter.get()
    counter.unlock()
    print(f"final: {final}")    # 3
```

---

## RWLock[T] — Reader-Writer Lock

**When**: Multiple threads read frequently but write rarely.
**Why**: Multiple concurrent readers are safe; a writer gets exclusive access.

```python
from std.async.mutex import RWLock
```

### Methods

| Method | Description |
|--------|-------------|
| `RwLock.init(v)` | Create rwlock wrapping initial value `v` |
| `rw.read()` | Acquire read lock, return current value |
| `rw.read_unlock()` | Release read lock |
| `rw.write()` | Acquire write lock, return current value |
| `rw.write_set(v)` | Store new value and release write lock |

**RAII:** `read()` and `write()` bindings are auto-released when they go out of scope (same as Mutex).

### Example

```python
from std.async.mutex import RWLock

def reader(rw: RwLock[int]) -> void:
    mut v = rw.read()
    rw.read_unlock()
    print(f"  read: {v}")

def main():
    mut rw: RwLock[int] = RwLock.init(100)
    task_group:
        spawn reader(rw)
        spawn reader(rw)    # concurrent reads OK
    mut old = rw.write()
    rw.write_set(200)
    print(f"  updated {old} -> 200")
```

---

## Channel / Task / Future / TaskGroup

These higher-level primitives provide named tasks, futures, and group coordination on top of the OS threading layer.

```python
from std.async.task       import Task, Future
from std.async.channel    import Channel
from std.async.group      import TaskGroup
from std.async.structured import StructuredGroup
from std.async.semaphore  import Semaphore
from std.async.waitgroup  import WaitGroup
from std.async.barrier    import Barrier
from std.async.once       import Once
from std.async.lazy       import Lazy
from std.async.timer      import Timer, Ticker
```

### Task

| Method | Description |
|--------|-------------|
| `Task.new(name)` | Create a task in pending state |
| `t.complete(result)` | Mark done with an integer result |
| `t.fail(msg)` | Mark done with an error message |
| `t.cancel()` | Cancel; wakes blocked `await_()` |
| `t.await_()` | Block until done, return result |
| `t.await_timeout(ms)` | `true` if done within deadline |
| `t.is_done()` | |
| `t.is_cancelled()` | |
| `t.has_error()` | |
| `t.get_error()` | Error message or `""` |
| `t.free()` | |

### Future

| Method | Description |
|--------|-------------|
| `Future.new()` | Create a future in pending state |
| `f.resolve(value)` | Fulfill with a value |
| `f.reject(msg)` | Fail with an error message |
| `f.await_()` | Block until resolved |
| `f.await_timeout(ms)` | `true` if resolved within deadline |
| `f.free()` | |

### Channel

Bounded MPMC ring buffer channel (distinct from the built-in `Chan[T]`).

| Method | Description |
|--------|-------------|
| `Channel.new(cap)` | Buffered channel with capacity `cap` |
| `ch.send(val)` | Send; blocks if full |
| `ch.recv()` | Receive; blocks if empty |
| `ch.try_send(val)` | Non-blocking send, returns `bool` |
| `ch.try_recv()` | Non-blocking receive, returns `0` if empty |
| `ch.send_timeout(val, ms)` | Send with deadline |
| `ch.recv_timeout(ms)` | Receive with deadline |
| `ch.close()` | Mark closed; wakes blocked receivers |
| `ch.is_closed()` | `true` once `close()` has been called |
| `ch.len()` | Current buffered count |
| `ch.cap()` | Channel capacity |
| `ch.is_empty()` | `true` when `len() == 0` |
| `ch.is_full()` | `true` when `len() >= cap()` |
| `ch.free()` | |

### TaskGroup

| Method | Description |
|--------|-------------|
| `TaskGroup.new()` | Empty group |
| `tg.add(name)` | Create and register a task |
| `tg.wait_all()` | Block until all tasks done |
| `tg.wait_all_timeout(ms)` | `true` if all done within deadline |
| `tg.cancel_all()` | Cancel all pending tasks |
| `tg.all_done()` | `true` when every task has completed/cancelled |
| `tg.pending_count()` | Tasks not yet done |
| `tg.len()` | Total number of tasks in the group |
| `tg.free()` | |

### StructuredGroup

**When**: You spawn real OS threads and need any panic that escapes a
thread to be caught and re-raised in the calling thread instead of
crashing the process or being silently swallowed.

**Why**: Unlike `TaskGroup` (which tracks logical `Task` handles you
complete yourself), `StructuredGroup` spawns the threads for you and
records panic state.

| Method | Description |
|--------|-------------|
| `StructuredGroup.new()` | Empty group |
| `sg.go(fn)` | Spawn a zero-argument closure as a thread with panic recovery |
| `sg.wait_all()` | Join all spawned threads; collects first panic message |
| `sg.ok()` | `true` when no thread panicked |
| `sg.first_panic()` | Message of the first panic, or `""` |
| `sg.rethrow()` | Raise the collected panic in the current thread (call after `wait_all()`) |
| `sg.len()` | Number of threads still tracked (before `wait_all()`) |

**The 'static bound:** arguments captured by `fn` must be `int`/`bool`/`str`/`Pointer`
or a class that implements `Sendable` — the compiler enforces this at
`sg.go()` sites just like the `spawn` keyword.

```python
from std.async.structured import StructuredGroup

mut sg = StructuredGroup.new()
sg.go(worker_a)
sg.go(worker_b)
sg.wait_all()
if not sg.ok():
    print(f"a worker panicked: {sg.first_panic()}")
    sg.rethrow()
```

### Semaphore

```python
mut sem = Semaphore.new(3, 3)    # 3 slots
sem.acquire()
# critical section
sem.release()
sem.free()
```

### WaitGroup

```python
mut wg = WaitGroup.new()
wg.add(2)
# spawn 2 workers that each call wg.done()
wg.wait()
wg.free()
```

### Barrier

```python
mut bar = Barrier.new(3)    # release when 3 threads arrive
bar.wait()                  # each thread calls this
bar.free()
```

### Once

Three states: incomplete, running, complete. `call(f)` runs `f` on exactly one
thread; every other caller blocks until `f` has returned (Rust's
`Once::call_once`), so nobody sees half-initialised state.

```python
mut once = Once.new()
once.call(init_tables)        # runs init_tables() once; racing callers wait for it

if once.begin():              # explicit form: true for exactly one thread
    init_tables()
    once.finish()             # wakes every waiting thread (abort() lets one retry)

once.wait()                   # block until complete
once.is_completed()           # true after finish()
once.free()
```

`do_once()` is the older claim-only call: it returns true exactly once but
runs nothing, so threads that get `false` do **not** wait for the winner's
code. Use it only when nobody depends on that code having finished.

### Lazy[T]

A value computed on first use, once, thread-safely (Rust's `LazyLock`):

```python
from std.async.lazy import Lazy

def load() -> int: ...
mut table = Lazy[int].new(load)
table.get()                   # first call runs load(); others block, then read
table.is_ready()
```

### Timer / Ticker

Both fire by sending a value on a `Channel`, via a background thread.
`Timer` fires once after `ms` milliseconds; `Ticker` fires every `ms`
milliseconds until stopped.

```python
from std.async.timer   import Timer, Ticker
from std.async.channel import Channel

mut sig = Channel.new(1)
mut t = Timer.new(500, sig)    # fire after 500ms
mut _ = sig.recv()             # block until tick
t.stop()                       # also closes sig
sig.free()

mut tk_ch = Channel.new(1)
mut tk = Ticker.new(100, tk_ch)  # ticks every 100ms
mut tick = tk_ch.recv()
tk.stop()                       # also closes tk_ch
tk_ch.free()
```

---

## Retry, Timeout and CircuitBreaker (`std.async.retry`)

**When**: You call something that can fail transiently — a network request, a database connect, a lock — and want bounded retries with backoff, a hard time limit, or a "stop hammering a service that is down" switch.
**Why**: HTTP-independent building blocks (like `TokenBucket`/`SlidingWindow`) that wrap any callable.

```python
from std.async.retry import RetryPolicy, CircuitBreaker, call_with_timeout
```

**Calling convention.** Callables cannot be `throws`, so an operation reports failure through its return value: a *bool op* `def() -> bool` (`true` = success) or a *code op* `def() -> int` (`0` = success, anything else is a caller-defined failure code such as an HTTP status). Closures that capture `mut` locals work as ops.

### RetryPolicy

| Method | Description |
|--------|-------------|
| `RetryPolicy.fixed(max_attempts, delay_ms)` | Constant delay between attempts |
| `RetryPolicy.exponential(max_attempts, base_ms, cap_ms)` | `base`, `2*base`, `4*base`, ... clamped at `cap_ms` (`0` = uncapped) |
| `p.set_multiplier(m)` | Growth factor for exponential backoff (default 2) |
| `p.set_jitter(pct)` | Each delay is drawn uniformly from `[d*(100-pct)/100, d]` (`100` = full jitter) |
| `p.set_retry_on(pred)` | `pred: def(int) -> bool` gets the failure code; return `false` to stop on permanent errors |
| `p.set_deadline(ms)` | Overall budget (attempts + sleeps); a sleep that would cross it is skipped |
| `p.set_attempt_timeout(ms)` | Run every attempt through `call_with_timeout`; a timeout counts as a failure with code `RETRY_TIMEOUT_CODE()` (-1) |
| `p.backoff_ms(attempt)` / `p.jittered_ms(attempt, rng)` | The delay after failed attempt `attempt` (1-based), without / with jitter |
| `p.run(op)` / `p.run_code(op)` | Run a bool / code op; returns a `RetryResult` |
| `p.run_guarded(cb, op)` / `p.run_code_guarded(cb, op)` | Same, every attempt gated by and reported to a `CircuitBreaker` |

`RetryResult` fields: `ok`, `attempts`, `last_code`, `slept_ms`, `timeouts`, and `reason` (`RETRY_REASON_NONE / EXHAUSTED / NOT_RETRYABLE / DEADLINE / BREAKER_OPEN`).

```python
def is_transient(code: int) -> bool:
    return code >= 500

mut p = RetryPolicy.exponential(5, 100, 2000)   # 100, 200, 400, 800 ms between 5 tries
p.set_jitter(50)
p.set_retry_on(is_transient)
mut res = p.run_code(do_request)
if not res.ok:
    print(f"gave up after {res.attempts} attempts (last code {res.last_code})")
```

### call_with_timeout

`call_with_timeout(op, timeout_ms)` (code op) and `call_bool_with_timeout(op, timeout_ms)` (bool op) run the op on its own thread and return a `TimeoutResult { completed, code }`. **A timeout does not cancel the op** — it only stops waiting; the op keeps running on a detached thread. A timed-out op must therefore only touch state that outlives the call (Atomics, `Mutex` data, heap objects it owns), not the caller's stack locals, and a small internal record is deliberately leaked per timed-out call.

### CircuitBreaker

States: **closed** (calls flow, consecutive failures counted) → **open** after `failure_threshold` failures (calls rejected without running) → **half-open** after `reset_timeout_ms` (a limited number of probe calls) → **closed** again on enough probe successes, or straight back to **open** on a probe failure. All state is in Atomics behind an internal lock, so one breaker can be shared by any number of threads.

| Method | Description |
|--------|-------------|
| `CircuitBreaker.init(failure_threshold, reset_timeout_ms)` | New breaker, starts closed |
| `cb.set_half_open(max_calls, successes)` | Probes admitted per half-open spell / successes needed to close (default 1 / 1) |
| `cb.call(op)` / `cb.call_code(op)` | Returns `CALL_OK`, `CALL_FAILED` or `CALL_REJECTED` (op not run) |
| `cb.allow()` + `cb.record_success()` / `cb.record_failure()` | Manual form of `call` for control flow that does not fit a callable |
| `cb.state()` / `is_closed()` / `is_open()` / `is_half_open()` / `state_name()` | Lock-free state query (`CB_CLOSED / CB_OPEN / CB_HALF_OPEN`); an open breaker whose timeout elapsed reads as half-open |
| `cb.failure_count()` / `rejected_count()` / `trip_count()` | Statistics |
| `cb.reset()` | Force closed |
| `cb.close()` | Release the Atomics/lock when done |

```python
mut cb = CircuitBreaker.init(3, 5000)      # open after 3 failures, probe after 5 s
mut outcome = cb.call(ping_service)
if outcome == CALL_REJECTED():
    print("service is down, skipping")
```
