# 19 — Compiler Error Reference

Every error the Tauraro compiler emits includes a rule code `[X-N]`. This page
documents every rule **as actually implemented in `src/sema.tr`**, organized by
category, with its cause, a triggering example, and the fix.

> Some codes are emitted from more than one check (see "Known overlaps" at the
> bottom). Where that's the case, each situation is documented as a separate
> numbered case under the same code.

---

## Quick Reference

| Code | Category | Short Description |
|------|----------|-------------------|
| [M-1] | Memory | Use after move |
| [M-2] | Memory | Move while borrowed |
| [M-3] | Memory | Aliased mutable access in a call |
| [M-4] | Memory | Mutation while borrowed |
| [M-5] | Memory | Use of a possibly-moved value (flow-sensitive) |
| [M-6] | Memory | Use after `dealloc()` / double `dealloc()` — followed through aliases, branches, loops, field paths and calls that free their parameter |
| [M-7] | Memory | `none` assigned to a non-`Option` type |
| [M-8] | Memory | Assign to immutable binding |
| [B-4] | Borrow (`--strict`) | The function contains a statement the borrow checker cannot analyse (inline `asm` outside `unsafe:`) |
| [T-1] | Concurrency | Type crossing a thread boundary is not `Sendable` |
| [T-2] | Concurrency | `Sendable` class has a non-`Sendable` field |
| [T-3] | Concurrency (warning; error under `--strict`) | `Sendable` class has an unguarded primitive field (under `--strict`: one written after construction) |
| [T-4] | Type | Unhandled `Result` from a `throws` call |
| [T-5] | Type | Numeric value used as an `if`/`while` condition |
| [T-6] | Concurrency | A borrow passed to a detached thread, or a `mut ref` lent to a `task_group` spawn |
| [T-7] | Concurrency | A plain reference-counted class is shared with another thread that may outlive the frame or race the holders (`!Send`, like Rust's `Rc`). Checked **transitively** (through `Mutex`/`Vec`/fields). Move it into the thread or use `Shared[T]` (atomic `Arc`) |
| [R-1] | Inference | A function parameter has no type (`def add(a, b)`); only closures infer parameters |
| [R-2] | Inference | A function's return type cannot be inferred (mutual recursion) or its `return`s differ in type |
| [R-3] | Inference | An empty `[]` / `{}` / `set()` is read before anything shows its element type |
| [R-4] | Inference | Tuple unpacking of a non-tuple, or a mix of new and existing names |
| [R-5] | Inference | `tuple(list)` / `dict(x)` and similar conversions that cannot be typed |
| [R-6] | Inference | A lambda parameter that nothing types, or a lambda that is never called |
| [N-1] | Name | Reserved/keyword name used as a declaration |
| [F-3] | Function | Missing `return` on a code path |
| [F-4] | Function | A `throws` function value was passed where a plain `def(...) -> R` is expected, or the reverse |
| [F-5] | Function | A closure/function that returns a non-`int` value was passed to a bare `lambda`-typed slot (which is called as returning `int`) |
| [F-6] | Function | `?` propagates an error type that differs from the function's own and the target type has no `from_error` conversion hook (or more than one) |
| [F-7] | Function (`--strict`) | `raise` can leave a function whose signature has no `throws E` (use `throws`, a local `try:`, or `panic(msg)`) |
| [F-8] | Function (warning; error under `--strict`) | The result of a `@must_use` function/method or of a `@must_use` class (guard, builder) is discarded; under `--strict` also a `Result` from a method call |
| [E-1] | Existence | (1) Non-exhaustive `match`; (2) explicit `main()` call; (3) no such method on type |
| [E-2] | Existence | Nested declaration used outside `main()` |
| [E-4] | Existence | Wrong number of arguments in a call |
| [E-5] | Type | A value of the wrong type is passed, returned, stored or used with an operator |
| [E-6] | Existence | A method that the receiver type does not have |
| [E-7] | Existence | A field that the type does not have |
| [N-3] | Name | Name is not defined |
| [N-6] | Name | Unknown, self, enum, interface or cyclic base class |
| [N-7] | Name | Missing module or imported symbol |
| [V-1] | Visibility | A non-`pub` function, class/enum/interface, module-level variable or method used (or imported) from another module |
| [V-2] | Visibility | A non-`pub` field read or written from another module, or `C()` building a class with non-`pub` fields outside its module |
| [V-3] | Visibility | A class outside its module implements a `@sealed` interface |
| [N-8] | Name | `break`/`continue` outside a loop, `return` outside a function |
| [N-9] | Name | An interface instantiated like a class (`I()`) |
| [N-10] | Name | An executable program without a `main` function |
| [N-12] | Name | A call to a `_tr_*` runtime intrinsic the runtime does not define |
| [N-11] | Name | An override whose signature differs from the inherited method |
| [E-9] | Existence | A type or function name used as a value |
| [N-5] | Name | Duplicate declaration (function, type, field, method, variant, parameter, global) |
| [N-4] | Name | Unknown type in an annotation |
| [G-2] | Generics | A type parameter cannot be inferred from the arguments |
| [S-1] | Shared | `Shared[Self]` field creates a reference cycle |
| [S-2] | Shared | A strong-ownership **cycle** among reference-counted classes (would leak). Break it with `Pointer[T]` or `Weak[T]` (non-owning edges), or make tree edges `Box[T]` (unique owners). `--strict` only |
| [S-3] | Shared | A `Box[T]` (unique owner) is given a value that is still owned elsewhere: a field / element read, a `ref` borrow or a `.clone()`. `--strict` only |
| [I-1] | Interface / Init | (1) `implements` an undefined interface; (2) variable used before assignment |
| [I-2] | Interface / Init | (1) Class missing an interface method; (2) variable not initialized on all paths; (3) collection / class-typed field used before it is set |
| [I-3] | Interface | Method signature doesn't match the interface |
| [L-1] | Lifetime | Local pointer may not outlive its function (returned, or stored into a parameter / field / global / container / out-pointer) |
| [P-1] | Unsafe | `.write()` on a `Pointer` outside `unsafe:` |
| [P-2] | Unsafe | `.read()`, `*p`, `p[i]` (deref/index) or `.offset()` / `p + n` (pointer arithmetic) on a raw `Pointer` outside `unsafe:` — **on by default**, no `--strict` needed |
| [P-3] | Unsafe | Statically certain raw-pointer misuse: null dereference, constant offset/index outside an `alloc[T](n)` block, `dealloc` of a stack address or null, negative `alloc` count |
| [P-5] | Unsafe | Calling an `extern` function that has a raw `Pointer` parameter outside `unsafe:` (`--strict` only) |
| [D-1] | Destructor | A malformed or misused `__del__`: wrong signature (anything but `def __del__(self)`), on a `@value_type`, on a class that also has a manual `free()`/`dispose()`, or called by hand |
| [D-2] | Destructor | `__del__` stores `self` somewhere that outlives the object (resurrection) |
| [D-3] | Destructor | A `raise` escapes `__del__` |
| [P-4] | Unsafe | (warning) an `alloc[]` block that is never `dealloc`'d / returned / stored on some path (leak) |
| [U-1] | Unsafe | `alloc`/`dealloc`/`alloc_array` outside `unsafe:` (every build) |
| [U-2] | Unsafe | (warning) a `# @trusted` pragma outside std/ and the compiler sources is ignored; name the module with `--allow-trusted=<module>` to honour it |
| [U-3] | Unsafe | An `unsafe def` called (or taken as a value) outside `unsafe:` and outside another `unsafe def` (every build) |
| [T-8] | Concurrency | Data race on plain shared state: a spawned function touches a module-level `mut`, or several threads write a plain field of one shared object |
| [T-9] | Concurrency | Lock misuse: re-locking a held `Mutex`, write-locking while holding the read lock, double `join`, a guard used after `unlock()`; (warnings) un-joined thread, lock-order inversion |
| [T-10] | Concurrency | A `shared` handle passed to a worker whose parameter is the bare class |
| [T-11] | Concurrency | `Shared[T]`/`Weak[T]` as the element type of a `Set`/`Dict`/`Map` |
| [T-12] | Concurrency | A detached thread (`Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn`) is given a `str` the spawning frame still owns and keeps using |
| [N-2] | Name | `mut` re-declaration of a name already declared in the block (or of a parameter); nested `def main` |
| [E-3] | Existence | A payload binding inside an or-pattern (`case A(x) \| B(x):`) |
| [G-1] | Generics | A type argument does not satisfy its bound (`T: Iface`) |
| [B-1] | Borrow | Aliasing-XOR-mutability: overlapping borrows of one place where one is `mut` (`--strict`) |
| [B-3] | Borrow | Mutation through a shared `ref` parameter (`--strict`) |
| [L-2] | Lifetime | A region named in `from` / `where … outlives …` is not a parameter |
| [L-3] | Lifetime | A borrow-returning function returns an owned (fresh or local) value, or a function returns a value that borrows one of its own locals (`--strict`) |
| [L-4] | Lifetime | A function returns a borrow (of any type), or an object holding one in a `ref` field, from a region its signature does not declare; a method stores a parameter into a `ref` field of a class without a region (`--strict`) |
| [L-5] | Lifetime | A fresh owned string stored in a `ref` field; an escaping closure captures a reassigned local |
| [L-6] | Lifetime | Use of a borrow whose source has gone out of scope |
| [P-5] | Unsafe | Calling an `extern` with a raw `Pointer` parameter outside `unsafe:` (`--strict`) |
| [C-1] | Codegen | The C compiler rejected generated C (mapped to a `.tr` line); also two definitions that would collide as one C symbol |
| [C-4] | Async | `await` / `await_timeout` outside an `async def` |
| [C-5] | Async | `spawn` outside an `async def` |
| [C-6] | Async | `task_group:` outside an `async def` |
| [H-1] | Tier | A heap-allocating construct under `--no-heap` |
| [TIER-1] | Tier | `--freestanding` without all four allocator hooks |
| [TIER-2] | Tier | An allocator hook with the wrong signature |
| [LEX-1] | Lexer | A source file contains a NUL byte |
| [LEX-2] | Lexer | A character that cannot start any token |
| [LEX-3] | Syntax | A stray token in an `extern` block |
| [LNK-1] | Link | Undefined symbol at link time |
| [LNK-2] | Link | Symbol defined more than once |
| [LNK-3] | Link | Library not found |
| [LNK-4] | Link | Other linker failure |
| [LNK-5] | Link | A `--link` file does not exist |
| [TC-1] | Toolchain | No working C compiler found |
| [TC-2] | Toolchain | The C toolchain cannot build for the requested target |
| [ICE] | Internal | Internal compiler error — always a compiler bug |

Run `tauraroc --explain <CODE>` (for example `tauraroc --explain M-1`) to print the
entry for a code in the terminal.

See [13 — Memory and Ownership](13_memory_and_ownership.md) for the conceptual
model behind the M-series and L-1.

---

## Memory Rules (M-series)

### [M-1] Use After Move

**Message:** `'data' was moved and cannot be used again.`

**Cause:** A variable was moved into another binding (`b = a`), then used
again afterward. In default mode calls do not move: only binding transfers do.
Under `--strict` a *consuming call* moves as well: passing a non-`Copy` local by
value to a function / method / constructor, `append`/`insert`/`send`, a field or
element store, `Some(x)`/`Ok(x)`/tuple/list/dict construction,
`Shared[T].init(x)`, `Thread.spawn(f, x)` / `spawn f(x)`, or a capture by a
spawned / returned / stored closure consumes the variable (see
[Consuming calls under `--strict`](13_memory_and_ownership.md#consuming-calls-under---strict)).
The message names where it was consumed: `moved at line 6, into argument 1 of 'take'`.

```python
# WRONG:
data = load_bytes()
owner = data         # data is moved here
print(len(data))     # M-1: data was moved and cannot be used again

# RIGHT: use before moving, or clone
print(len(data))
owner = data
```

**FIX:** Use the variable that now owns the value, or call `.clone()` to copy
before moving; for a callee that only reads the value declare the parameter
`ref T` (or `mut ref T` if it edits it) so the call borrows; assign the variable
a new value to re-initialise it.

```python
def take(s: List[int]): print(len(s))  # --strict: by-value parameter consumes (str is Copy and never consumed)
mut a = [1, 2]
take(a)
print(len(a))        # M-1 (--strict): 'a' was moved (moved at line 3, into argument 1 of 'take')
take(a.clone())      # RIGHT: consume a copy (`.clone()` for List/Dict/class)
```

---

### [M-2] Move While Borrowed

**Message:** `Cannot move 'data' while it is borrowed.`

**Cause:** A variable is moved into another binding/call while an active
borrow (`ref`/`mut_ref`/a `view`-style local) into it is still alive.

```python
mut data = [1, 2, 3]
view: ref List[int] = data
owner = data     # M-2: data is borrowed by 'view'
```

**FIX:** The borrow must end before `data` can be moved.

---

### [M-3] Aliased Mutable Access in a Call

**Message:** `'buf' appears twice in the same call, creating aliased mutable access.`

**Cause:** The same mutable value is passed as two arguments to the same call,
giving the callee two simultaneous mutable handles to the same memory.

```python
mut buf = [1, 2, 3]
merge(buf, buf)    # M-3: 'buf' appears twice in the same call
```

**FIX:** Clone one of the arguments: `merge(buf, buf.clone())`.

---

### [M-4] Mutation While Borrowed

**Message:** `Cannot mutate 'items' while 'view' holds a reference into it.`

**Cause:** A container/value is mutated (e.g. `.append()`, re-assignment,
`.clear()`) while a `ref`/`mut_ref` borrow into it is still live.

```python
mut items = [1, 2, 3]
view = ref items[0]
items.append(4)    # M-4: 'items' is mutated while 'view' borrows into it
```

**FIX:** Finish using `view` before modifying `items`, or copy it first:
`mut copy = view`.

---

### [M-5] Use of a Possibly-Moved Value (Flow-Sensitive)

**Message:** `'data' may have been moved on some code paths, making this use unsafe.`

**Cause:** On at least one branch of an `if`/`match`/`try`/loop (or the right
operand of `and`/`or`), `data` was moved - by a binding transfer or, under
`--strict`, a consuming call - but on others it wasn't, so using `data` after the
branches merge is unsafe in general. (A branch that ends in `return`, `raise`,
`break` or `continue` does not contribute to the merge.)

```python
data = load_bytes()
if flag:
    owner = data      # moved on this branch only
print(len(data))       # M-5: 'data' may have been moved on some code paths
```

**FIX:** Ensure `data` is not moved before this point on any branch, or
restructure so the use is inside the branch where it's still valid.

---

### [M-6] Use After `dealloc()`

**Message:** `'buf' was freed by 'dealloc()' and can no longer be used.`

**Cause:** A `Pointer[T]` that was passed to `dealloc()` is used again. This
also covers double-`dealloc()` (the second call is itself a use of a freed
pointer).

```python
unsafe:
    mut buf: Pointer[char] = alloc[char](128)
    dealloc(buf)
    dealloc(buf)    # M-6: 'buf' was freed by 'dealloc()' and can no longer be used
```

**FIX:** Remove all uses of `buf` after `dealloc()`, or restructure so the
pointer is freed only when no longer needed.

---

### [M-7] `none` Assigned to a Non-`Option` Type

**Message:** `Cannot assign 'none' to 'x' which has type 'int'. Only Option[T] can hold 'none'.`

```python
# WRONG:
mut x: int = none    # M-7

# RIGHT:
mut x: Option[int] = none    # Option can hold none
mut x: int = 0               # use a real value when 'not set' is needed
```

**FIX:** Use `Option[T]` as the type, or give the variable a real initial value.

The same rule covers every other way a `None` can reach a class, interface or enum handle,
because a handle is never null and a null one crashes on first use:

```python
def mk() -> Node:
    return None          # M-7: the return value of 'mk' has type 'Node', which can never be None
show(None)               # M-7: argument 1 of 'show()' has type 'Node' ...
b.node = None            # M-7: the field 'node' of 'B' ...
n = Node()
n = None                 # M-7: 'n' ...
```

**FIX:** declare it `Option[Node]` and return `Option.Some(x)` / `Option.None` (a `match` reads
the value), or pass a real `Node`.

---

### [M-8] Immutable by Default

**Message:** `Cannot assign to 'count' a second time because it is immutable.`

**Cause:** Assigning to a variable declared without `mut`.

```python
# WRONG:
x = 10
x = 20    # M-8: cannot assign to 'x' a second time because it is immutable

# RIGHT:
mut x = 10
x = 20    # OK
```

**FIX:** Declare it as `mut count = ...` if it needs to change.

---

## Borrow Rules (`--strict`)

`[B-1]`, `[B-2]` and `[B-3]` are described in
[Lifetimes and borrows](advanced/01_lifetimes.md).

### [B-4] Function Cannot Be Borrow-Checked

```
error: [B-4] --strict cannot borrow-check function 'main': it contains `asm` outside `unsafe:`, which the borrow checker cannot analyse.
```

`--strict` checks every function body. It never silently skips one: a statement
whose effects the checker cannot see (inline `asm(...)` names its operands only as
C text) is an error instead.

**FIX:** move the statement into an `unsafe:` block (the audited escape hatch,
where the developer takes responsibility), or build the module without `--strict`.
Default mode is unaffected.

---

## Destructor Rules (D-series)

A heap class may define `def __del__(self)`; it runs once, when the last reference
goes away, before the fields are released. See
[13 — Memory and Ownership § Destructors](13_memory_and_ownership.md#destructors-__del__).

### [D-1] Malformed or Misused `__del__`

```
error: [D-1] '__del__' of class 'Res' must take exactly `self` and nothing else: the runtime calls it with no arguments when the last reference goes away.
error: [D-1] value type 'P' cannot have a '__del__': a value type is copied, not reference-counted, so there is no single moment it dies.
error: [D-1] class 'Res' has both '__del__' and a manual free()/dispose(): ...
error: [D-1] '__del__' is called by the runtime when the last reference goes away; calling it by hand would run it twice.
```

**FIX:** write `def __del__(self):` with no return type; keep the cleanup in an
idempotent `close()` that both your code and `__del__` call.

### [D-2] `__del__` Resurrects the Object

```python
mut keep: List[Node] = []
extend Node:
    pub def __del__(self):
        keep.append(self)      # WRONG: [D-2] -- the object is being destroyed
```

Storing `self` (or `Some(self)`, a list/tuple containing it, a spawned task that
captures it) into a field, a global, or a container from `__del__` would leave a
reference to freed memory. A case the compiler cannot see is caught at runtime:
`--debug` aborts, a release build keeps the object alive (leaked, never freed).

**FIX:** copy the data you need out of `self`, not `self` itself.

### [D-3] `raise` Escapes `__del__`

A destructor runs at the point where the last reference is released, where no
caller can handle an error, so an escaping exception aborts the program (and an
exception escaping through a call inside `__del__` aborts at runtime with
`fatal: exception escaped __del__ of class C`).

**FIX:** wrap the failing code in `try`/`except` inside `__del__`, or log and continue.

---

## No Double-Free, No Dangling Pointers

These are *structural guarantees*, not separate error codes:

- **No double-free of `Own` variables**: the compiler injects exactly one
  `free()` per `Own` variable at scope exit, on every path. Manual
  double-`dealloc()` of an `unsafe:` pointer is caught by **[M-6]** above.
- **No dangling pointers from local returns**: returning a pointer/borrow into
  a local without a `from` annotation is caught by **[L-1]** (see below), not
  an M-code.

---

## Concurrency Rules (T-1 / T-2 / T-3)

See [16 — Concurrency](16_concurrency.md) and
[Advanced — Sendable](advanced/06_sendable.md) for the full model.

### [T-1] Type Is Not Sendable

**Message:** `Type 'X' is not Sendable and cannot be safely shared across threads.` /
`'Shared[X]' cannot safely cross thread boundaries because 'X' is not Sendable.`

**Cause:** A value crossing a thread boundary (`spawn`, `Thread.spawn`,
`ThreadPool.spawn`, or `Shared[T]`) has a type that is not Sendable. A user class
is Sendable when all its fields are (structural; `implements Sendable` is not
required). `Shared[T]` needs a shareable `T` (`Shared[List[int]]` is rejected:
two threads appending race), and `Mutex[T]`/`RwLock[T]` need a Send `T` (a raw
`Pointer` or function-value payload is rejected).

```python
class Config:
    pub data: List[int]    # a List is not shareable

def main():
    mut cfg = Config()
    task_group:
        spawn process(cfg)     # T-1: 'Config' is not Sendable
        spawn process(cfg)
```

**FIX:** Put the field behind a lock (`pub data: Mutex[List[int]]`), use `Atomic[T]`
for counters, or hand a fresh value to one `task_group` thread as its last use
(a disconnected transfer may be Send without being shareable).

---

### [T-2] Sendable Class Has a Non-Sendable Field

**Message:** `Class 'Counter' declares 'implements Sendable' but field 'data: List[int]' is not Sendable.`

```python
# WRONG:
class Counter implements Sendable:
    pub items: List[int]    # T-2: List[int] is not Sendable

# RIGHT:
class Counter implements Sendable:
    pub items: Mutex[List[int]]
```

**FIX:** Wrap the field in `Mutex[T]`/`RwLock[T]`/`Atomic[T]`, or remove
`implements Sendable` if the class is only used on one thread.

Generic classes are checked too. A field whose type is one of the class's own type parameters
(`pub value: T`) is accepted at the definition, because `T` is only known per instantiation;
every other field must be `Sendable`. `implements Sendable, UnsafeSendable` skips the field check
entirely (the author vouches for the class, e.g. for a `def() -> V` field).

---

### [T-3] Primitive Field in a Sendable Class (warning)

**Message:** `Sendable class 'Counter' has primitive field 'count: int' that may cause data races if mutated from multiple threads.`

In default mode this is a **warning** — primitive fields are allowed in
`Sendable` classes (unlike T-2), but mutating them from multiple threads
without `Atomic[T]` is a data race (`[T-8]` reports the concrete racing writes).
**Under `--strict` it is an error** when code writes the field after construction
(anywhere but `__init__`/`init` or the fresh local being built), for a declared
Sendable class and for a structurally Sendable class that crosses threads; a
field only set while building the object is immutable once shared.

```python
class Counter implements Sendable:
    pub count: int    # T-3 warning

# Fix for concurrent mutation:
class Counter implements Sendable:
    pub count: Atomic[int]
```

**FIX:** Use `Atomic[T]` for fields mutated from multiple threads, or ensure
the field is written only before the object is shared.

---

### [T-6] Borrow Crossing a Thread Boundary

**Message:** `a borrow (ref/mut ref) cannot cross a thread boundary: the borrowed
value may be mutated or freed by another thread, or outlive its source.`

`Thread.spawn`/`ThreadPool.spawn`/`AsyncPool.spawn` are not *scoped* — the spawned
work may run after the borrow's source goes out of scope, and a `mut ref` shared with
another thread is an aliased mutable access (a data race). This is the same reason
Rust's `thread::spawn` requires `'static`. (`[T-1]` does not catch it because a
`ref T` parameter erases to a Sendable `T`.) A `spawn` inside `task_group:` *is*
scoped (the group joins before the block exits, like `std::thread::scope`), so it
may take a shared `ref`; lending it a `mut ref` is still `[T-6]`.

```python
def run(x: mut ref int):
    mut t: Thread = Thread.spawn(worker, x)   # T-6: borrow crosses the boundary
    t.join()
```

**FIX:** Pass an *owned* value, a `Shared[T]` (reference-counted handle), or a
`Mutex[T]`/`Atomic[T]` instead of a borrow.

---

### [T-7] Plain Reference-Counted Class Crossing a Thread

**Message:** `'C' is a plain reference-counted class that the spawning frame keeps
(and releases) while the thread started by Thread.spawn may still use it ...`

A plain class instance is shared with another thread while the spawning code keeps
its own reference. In **default mode** this is checked for detached threads
(`Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn` — the thread may outlive the
frame, which releases the object when it returns: a heap use-after-free), for
`Chan[T]` payloads, and **transitively**: a plain class reached through a `Mutex`,
`Vec`, `Dict` or field is still reachable outside the lock, so the lock cannot
serialise it. Under `--strict` every crossing is checked, `task_group` spawns
included (Rust's `Rc` is `!Send`). A `task_group` spawn of a Sendable class is
default-legal: the group joins before the frame releases it, and retains/releases
are atomic once a second thread exists.

```python
class Job:
    pub id: Atomic[int]

def worker(j: Job): ...

def start() -> Thread:
    mut j = Job()
    mut t = Thread.spawn(worker, j)   # T-7: j is still used below
    print(j.id.load())
    return t
```

**FIX:** Make the spawn the value's last use (it is then *moved* into the thread and
the frame no longer releases it), or use `Shared[T]`, whose refcount is atomic:

```python
    shared j = Job()
    mut t = Thread.spawn(worker2, j.clone())  # worker2(j: Shared[Job])
```

**Escape hatch:** a framework that has *audited* its own cross-thread sharing may
mark the crossing class `implements Sendable, UnsafeSendable` to opt out of `[T-7]`
(Tauraro's `unsafe impl Send/Sync`). Code that compiles **without** `UnsafeSendable`
keeps the full guarantee — see [Advanced — Sendable](advanced/06_sendable.md).

---

### [T-12] Detached Thread May Outlive Its `str` Argument

**Message:** `'name' is a str the spawning function still owns, but Thread.spawn
starts a DETACHED thread that may outlive this frame ...`

A detached thread must own its arguments (the analogue of Rust's `'static` bound on
`thread::spawn`). A `str` the spawning function keeps using is released when that
function returns, under the running thread.

```python
def start() -> Thread:
    mut name = "job-" + str(3)
    mut t = Thread.spawn(worker, name)   # T-12
    print(name)
    return t
```

**FIX:** Make the spawn the last use of the string (it then moves into the thread),
pass a string literal, or spawn inside `task_group:` (scoped threads are joined
before the frame exits).

---

### [T-8] Data Race on Plain Shared State

**Message:** `the spawned function 'worker' uses the module-level mutable 'count', which is plain data shared by every thread: concurrent access is a data race.`

**Cause:** A spawned function (or anything it calls) reads or writes a
module-level `mut` that is not an `Atomic`/`Mutex`/`RwLock`/`Chan`; or several
threads write a plain field of one shared object (a `shared` handle, a
`Shared[T]` parameter, one value passed to several spawns or to a spawn in a
loop). `Shared[T]` makes only the reference count atomic, not the fields.

```python
mut count: int = 0
def worker():
    count = count + 1        # T-8
```

**FIX:** make the state an `Atomic[T]` (counters, flags) or a `Mutex[T]`/`RwLock[T]`
(compound state), or pass it to the worker and return the result. The check follows
direct calls, methods and function values. A function-typed parameter that a function
spawns, calls on another thread, or hands on to such a parameter is *thread-run*, so
every caller must pass a thread-safe function — a user-written spawn wrapper inherits
the rule, like Rust's `F: Send` bound. A call through a local, a global, a `def` field or a
collection element reaches the functions ever stored there; a closure handed to a thread
is `[T-6]` (it captures the spawning frame):

```python
def run_bg(f: def() -> void) -> Thread:
    return Thread.spawn(f)

run_bg(bump)     # T-8 if `bump` writes an unsynchronised global
```

---

### [T-9] Lock Misuse

**Message:** `'m.get()' acquires the lock again while this thread already holds it ...`

**Cause:** in straight-line code: `Mutex.get()` twice with no `set()`/`unlock()`
between (self-deadlock); `RwLock.write()` while holding the read lock; `Thread.join()`
twice; a guard (`g = m.get()` on a List/Dict/class payload) used after
`unlock()`/`set()`; a lock-order inversion between module-level mutexes in two
spawned functions. Warnings (not errors) are given for a `Thread` that is never
joined or detached and for a lock-order inversion outside spawned code.

```python
g = m.get()
m.unlock()
g.append(1)                  # T-9: guard used after unlock
```

**FIX:** finish with `set(v)`/`unlock()` before locking again, keep every use of a
guard before the unlock, call `read_unlock()` before `write()`, and take locks in
one global order.

---

### [T-10] `shared` Handle Passed as the Bare Class

**Message:** `'h' is a Shared handle but 'worker' declares parameter 'c: Counter' ...`

**Cause:** a `shared` handle (or `Shared[T]`) is passed to a thread worker whose
parameter is declared as the bare class `T`; the thread would receive the control
block where it expects the object (a type confusion).

**FIX:** declare the worker's parameter as `Shared[T]`.

---

### [T-11] `Shared`/`Weak` as a `Set`/`Dict` Element

**Message:** `'Dict' cannot hold 'Shared[..]' elements: reference-counted shared handles are supported as List/Vec elements only.`

**Cause:** `Shared[T]`/`Weak[T]` used as the key/value/element type of a
`Set`, `Dict` or `Map`.

**FIX:** use a `List[Shared[T]]`, or wrap the handle in a small class
(`class Handle: pub inner: Shared[T]`).

---

## Type Rules (T-4 / T-5)

### [T-4] Unhandled Result from `throws` Function

**Message:** `'parse_int()' returns a Result and its error must be handled.`

```python
# WRONG:
parse_int(s)    # T-4: result discarded

# RIGHT (three options):
parse_int(s)?             # propagate with ?
mut r = parse_int(s)      # assign to a variable
_ = parse_int(s)          # explicitly discard
```

**FIX:** Assign the result and match on it, use `?` to propagate, or
`_ = fn(...)` to explicitly discard.

---

### [T-5] Numeric Value Used as a Condition

**Message:** `'x' is a number (int) and cannot be used as an 'if' condition.`

**Cause:** Tauraro does not treat `0`/non-zero as truthy/falsy implicitly —
`if`/`while` conditions must be `bool`.

```python
mut x: int = 0

# WRONG:
if x:           # T-5: 'x' is a number and cannot be used as an 'if' condition
    print("nonzero")

# RIGHT:
if x != 0:
    print("nonzero")
```

**FIX:** Write `if x != 0:` to explicitly check for non-zero.

---

## Inference Rules (R-series)

Tauraro infers local types and function return types. These errors mark the places
where inference has nothing to go on; each is fixed by writing the type.

### [R-1] Function Parameter Without a Type

**Message:** `parameter 'a' of 'add' needs a type.`

**Cause:** a `def` parameter has no annotation. Only closures/lambdas infer their
parameter types.

**FIX:** `def add(a: int, b: int):`.

### [R-2] Return Type Cannot Be Inferred

**Cause:** the function's `return` statements disagree in type, or the function is
part of a mutually recursive group whose return types depend on each other.

**FIX:** declare the return type: `def f(n: int) -> int:`.

### [R-3] Empty Collection Read Before Its Type Is Known

**Message:** `cannot infer the element type of 'xs': it was created empty and ... comes before anything shows its type.`

**Cause:** `xs = []` (or `{}` / `set()`) is read before any `append`/insert or
annotation shows the element type.

**FIX:** annotate it (`xs: List[int] = []`) or add an element first.

### [R-4] Bad Tuple Unpacking

**Message:** `cannot unpack List[int] into 2 names: it is not a tuple of 2 values.` / `cannot unpack into a mix of new and existing variables.`

**Cause:** unpacking a value that is not a tuple of that size, or unpacking into a
mix of new and already-declared names.

**FIX:** unpack a tuple (`a, b = (1, 2)`), or declare the new names first.

### [R-5] Untypeable Conversion

**Message:** `tuple(List[int]) cannot be typed: a tuple has a fixed number of elements known at compile time.`

**Cause:** `tuple(list)`, `tuple()`, `dict(x)` and similar conversions whose result
type depends on run-time data.

**FIX:** write the literal (`(a, b)`), or build the value with a comprehension or loop.

### [R-6] Lambda Parameters Cannot Be Inferred

**Message:** `cannot infer the parameter types of the lambda 'f': it is never called, so nothing shows what they are.`

**Cause:** a lambda whose parameters nothing types — it is never called, or only
passed where no parameter types are known.

**FIX:** call it, or write the types: `f = def (x: int) -> int: x + 1`.

---

## Name Rules (N-series)

### [N-1] Reserved Name Used as Declaration

**Message:** `'int' is a keyword/built-in type and cannot be used as a name.` /
`'int' is a ... and is reserved.`

**Cause:** A variable, function, or top-level declaration was given the name
of a language keyword or built-in type (`int`, `float`, `str`, `bool`, `List`,
`Dict`, `Option`, `Result`, ...).

```python
# WRONG:
def int(x: str) -> int:    # N-1: 'int' is reserved
    return 0

# RIGHT:
def to_int(x: str) -> int:
    return int(x)
```

**FIX:** Choose a different name (e.g. `my_int`, `to_int`).

---

### [N-2] Re-declaration With `mut`

**Message:** `'x' is already declared in this block. Assign to it without mut (x = ...), or pick a different name.`

**Cause:** `mut x = ...` for a name already declared in the same block, or for a
parameter of the function; also a nested function named `main`.

```python
mut total = 0
mut total = 5        # N-2
```

**FIX:** assign without `mut` (`total = 5`), or choose a different name.

---

## Function Rules (F-series)

### [F-3] Missing Return on Code Path

**Message:** `Function 'sign' returns 'int' but is missing a return statement on at least one code path.`

```python
# WRONG:
def sign(n: int) -> int:
    if n > 0: return 1
    if n < 0: return -1
    # F-3: the n == 0 path has no return

# RIGHT:
def sign(n: int) -> int:
    if n > 0:   return 1
    elif n < 0: return -1
    else:       return 0
```

**FIX:** Add a return at the end, or ensure all `if`/`elif`/`else` branches
return.

**Not checked for:** `void` functions, `init`/constructor functions, interface
method signatures (no body), `extern "C"` declarations (no body).

### [F-4] `throws` Mismatch in Function Values

**Message:** `argument 1 of 'run()' expects a `throws` function value (`def(...) throws E -> R`) but a plain function/closure was passed. ...`

```python
def plain(v: int) -> int:
    return v + 1

def run(op: def(int) throws str -> int, v: int) -> int: ...

run(plain, 1)    # F-4: plain function where a `throws` function type is expected
```

A `throws` function returns a `Result`; a plain function returns its bare value. They are different
function types (and different C function-pointer types), and Tauraro never converts between types
implicitly, so the compiler rejects the mix in both directions instead of generating a hidden wrapper.

**FIX:** make the argument `throws` too, handle the error inside a plain wrapper
(`def (v: int) -> int:` that checks `.is_err`), or change the parameter type.

**Checked at:** arguments of calls to declared functions and methods (non-generic) and annotated
`let` initializers.

### [F-5] Non-`int` Result Passed to a `lambda` Slot

**Message:** `argument 1 of 'apply()' is a `lambda` slot, which is called as returning `int`, but the function/closure passed returns 'float'. ...`

```python
def apply(f: lambda, x: int) -> int:
    return f(x)

apply(lambda x: x + 1.5, 1)    # F-5: the closure returns float
```

A closure with no `-> R` takes the type of the expression it returns (`lambda x: x * 2.5` returns
`float`, `lambda: "hi"` returns `str`). The bare type `lambda` carries no result type, so a call
through it is always typed `int`; passing a closure with another result type would be called through
the wrong C type, so it is rejected instead.

**FIX:** give the parameter a full function type, `f: def(int) -> float`.

### [F-6] `?` Error Type Mismatch Without a Conversion

**Message:** `'?' propagates a 'str' error out of 'load', whose error type is 'AppErr'. ...`

```python
class AppErr:
    pub msg: str

def parse(s: str) throws str -> int: ...

def load(s: str) throws AppErr -> int:
    return parse(s)?    # F-6: a str error cannot leave a function that throws AppErr
```

`?` returns the callee's error from the current function, so the two error types must agree.
Before this check the payload was passed through unchanged and read as the wrong type.

**FIX:** give the target error type a conversion hook. `?` looks for a static method of the
target type that takes the source error and returns the target, like Rust's `From`:
`from_error(e: E1) -> E2` first, otherwise one `from_<name>(e: E1) -> E2` (so one error type can
convert from several sources: `from_io(e: IoErr)`, `from_parse(e: str)`). With such a hook,
`parse(s)?` converts the error and propagates it. Two `from_*` hooks that take the same source
type are also `[F-6]`; name the one you want `from_error`.

```python
extend AppErr:
    pub def from_error(e: str) -> AppErr:
        mut a = AppErr()
        a.msg = e
        return a

def load(s: str) throws AppErr -> int:
    return parse(s)?    # OK: Err(e) becomes Err(AppErr.from_error(e))
```

### [F-7] `raise` Without `throws` (`--strict`)

**Message:** `` `raise` in 'half', whose signature does not say it can fail (--strict). ``

```python
def half(n: int) -> int:
    if n % 2 != 0:
        raise("odd")    # F-7 under --strict
    return n / 2
```

In default mode `raise` is Python's exception: any function may raise, and the nearest
`try:`/`except` on the call stack catches it. A caller cannot tell from a signature whether a
function can fail. Under `--strict` failure must be visible in the signature, as in Rust: a
`raise` that can leave the function needs `throws E`, where it returns `Err` and callers must
handle the `Result` (`[T-4]`) or propagate it with `?`. A `raise` inside a `try:` body of the
same function (caught by its `except`) is accepted, and so is a `raise` in a `throws` function.

**FIX:** declare the function `throws str` (or a custom error type), catch the error in the same
function, or call `panic(msg)` for an unrecoverable error. `panic` prints `panic: msg` and aborts;
no `except` can catch it (inside a spawned thread it ends that thread, as a runtime panic does).

### [F-8] Discarded `@must_use` Value (warning; error under `--strict`)

**Message:** `the result of this call is discarded: it returns a 'Guard', which is marked @must_use.`

```python
@must_use
class Guard:
    pub held: bool

def acquire() -> Guard: ...

acquire()          # F-8: the guard is dropped at once and protects nothing
```

`@must_use` on a class marks every value of it (lock guards, transactions, builders whose
methods return a new value); on a `def` or method it marks that call's result. This is a
warning in default mode and an error under `--strict`. Under `--strict` a method call that
returns a `Result` is also `[F-8]` when its result is dropped (in default mode that is the
`unused_result` lint; `[T-4]` already makes a dropped `Result` from a plain function call an error).

**FIX:** bind the value and use it (`g = acquire()`), or write `_ = acquire()` to discard it on
purpose.

> `[F-1]` and `[F-2]` are reserved for future function-call checks
> (argument-count and parameter-shadowing) — see "Reserved / Not Yet
> Implemented" below.

---

## Existence Rules (E-series)

`[E-1]` is currently emitted for **three unrelated situations**. All three
share the "E" (existence/exhaustiveness) category but are otherwise distinct
checks — see "Known overlaps" below.

### [E-1] (1): Non-Exhaustive `match`

**Message:** `Non-exhaustive match on 'Color': missing variant 'Blue'`

**Cause:** A `match` on an `enum` value does not cover every variant and has
no wildcard (`_`) arm.

```python
enum Color:
    Red
    Green
    Blue

def name(c: Color) -> str:
    match c:
        Color.Red:   return "red"
        Color.Green: return "green"
    # E-1: missing variant 'Blue'
```

**FIX:** Add a `Color.Blue` arm, or a wildcard `_:` arm.

The built-in `Option` and `Result` are checked the same way: `match o:` with only a
`case Option.Some(v):` arm is `[E-1] ... missing variant: None` (and a `Result` match needs
`Err`). A `match` **expression** over an `int`, `str`, `float` or `bool` value has no value when
no arm matches, so it needs a final `case _:` (a `bool` match may instead cover both `true` and
`false`). A `match` *statement* over such values may still fall through, as in Python.

Payload patterns may nest: `case Option.Some(Option.Some(v)):`, `case Result.Ok(Option.None):`,
`case Shape.Rect(1, h):` (a literal or `_` in a payload position works too). A match whose arms
nest is checked with a pattern-matrix (usefulness) analysis over the whole pattern, and the
error names the first value no arm matches:

```python
def h(o: Option[Option[int]]) -> int:
    match o:
        case Option.Some(Option.Some(v)): return v
        case Option.None: return 0
    # E-1: the value 'Option.Some(Option.None)' is not matched by any arm
    return -1
```

**FIX:** add an arm for the reported value (sub-patterns may be `_`), or a `case _:` arm.
A nested pattern cannot appear inside an or-pattern (`|`); that is `[E-3]`.

---

### [E-1] (2): Explicit Call to `main()`

**Message:** `Explicit call to 'main()' is forbidden. The compiler automatically invokes main() as the program entry point.`

```python
def main():
    print("hi")
    main()    # E-1: explicit call to main() is forbidden
```

**FIX:** Remove the `main()` call — the compiler invokes it automatically.

---

### [E-1] (3): No Method Found on Type

**Message:** `No method 'foo' found on type 'Bar'.`

**Cause:** A method call `obj.foo(...)` was made on a value whose class `Bar`
(nor any base class) declares a method `foo`, and `foo` is not a universal
dunder/built-in (`init`, `to_str`, `__eq__`, ...) or a compiler-dispatched
method on a built-in type (`Thread`, `Mutex`, `File`, `OS`, ...).

```python
pub class Foo:
    pub x: int

def main():
    mut f = Foo()
    f.nonexistent_method()   # E-1: no method 'nonexistent_method' found on type 'Foo'
```

**FIX:** Define `pub def nonexistent_method(self, ...)` in `Foo`, or add it via
`extend Foo:` on `Foo` or a base class.

---

### [E-2] Nested Declaration Outside `main()`

**Message:** `Nested class/def/enum/interface declarations are only supported inside main().`

**Cause:** A `class`, `def`, `enum`, `interface`, or `extend` statement appears
inside the body of a function other than `main()`. See
[Local (Nested) Declarations in `main()`](05_functions.md#local-nested-declarations-in-main).

```python
def helper():
    class Foo:    # E-2: not inside main()
        pub x: int

def main():
    class Foo:    # OK: declared inside main()
        pub x: int
```

**FIX:** Move the declaration to module (top-level) scope, or move the
surrounding logic into `main()`.

---

### [E-3] Payload Binding Inside an Or-Pattern

**Message:** `Payload binding 'Shape.Circle(..)' is not allowed inside an or-pattern ('|').`

**Cause:** a `case` arm with `|` alternatives binds a variant payload; only one
alternative matches at run time, so the binding would be uninitialised for the
others.

```python
match s:
    case Shape.Circle(r) | Shape.Square(r):    # E-3
        print(r)
```

**FIX:** split the alternatives into separate `case` arms, or match without binding
(`case Shape.Circle(_) | Shape.Square(_):`).

---

## Type and Call Checks (E-4 .. E-7, N-3, N-4, G-2)

### [E-4] Wrong Number of Arguments

**Message:** `'f()' takes 2 arguments but 1 was given.`

**Cause:** A call to a function, method, static method or built-in method passes
more or fewer arguments than the definition declares (variadic parameters excepted).

```python
def area(w: int, h: int) -> int:
    return w * h

area(3)        # E-4: takes 2 arguments but 1 was given
```

**FIX:** Pass exactly the declared number of arguments.

---

### [E-5] Type Mismatch

**Message:** `Type mismatch: argument 1 of 'f()' expects 'int' but is given a str.`

**Cause:** The compiler is *certain* the value has a different kind than the
declaration requires. It checks function / method / static-method arguments,
`return` values, annotated `mut x: T = value` initialisers, reassignment of a
variable whose type is known, field assignment, and operators (`"a" + 1`,
`-"a"`, `x in 5`, `x is 3`). "Kind" means: int / float / bool (interchangeable),
str, List, Dict, tuple, class or enum value.

```python
def f(x: int) -> int:
    return x

f("a")                 # E-5: argument 1 of 'f()' expects 'int' but is given a str
mut n: int = "3"       # E-5: the initializer of 'n'
mut s = "a" + 1        # E-5: cannot apply '+' to a str and a int
```

Also covered: conditions (`if` / `elif` / `while` / `and` / `or` / `not` /
`assert` / `a if c else b`) that are certainly a str, tuple or Option; the two
branches of a conditional expression having different kinds; `for` / comprehension
sources that are numbers or None, and non-int `range()` arguments; `return`
with a value in a function without a return type (or without a value in a typed
one); using a value-less call (`mut x = f()`, `print(f())`); `len()` of a number;
`s[i] = c` on a str; str / Option / non-int arguments where a Pointer, Option or
int index is required; wrong key / value / element / arity in Dict, Set and Tuple
literals; `~` and shifts on non-integers; `case 3:` against a str, and so on.

**FIX:** Convert explicitly (`str(x)`, `int(s)`, `float(x)`) or pass the right value.
The check is deliberately conservative: it stays silent whenever the type of an
expression is not known for certain, so it never rejects a valid program.

---

### [E-6] No Such Method

**Message:** `a List has no method 'push_back()'.` / `[E-1] No method 'x' found on type 'T'.`

**Cause:** A method name that the receiver's type does not provide. Covered for
`str`, `List`, `Dict`, `bool`, tuples, user classes and the `Chan` / `Mutex` /
`RwLock` / `Atomic` / `ThreadLocal` / `Weak` built-ins. An `Atomic[Pointer[T]]` has no
`add` / `sub` / `increment` / `decrement`: pointer arithmetic is not atomic.

**FIX:** Check the spelling and that the variable holds the object you meant.

---

### [E-7] No Such Field

**Message:** `Type 'Point' has no field 'z'.`

**Cause:** A field read or written on a user class (or on `Result` / `Option`)
that the type does not declare.

**FIX:** Check the spelling, or declare `pub z: int` in the class.

---

### [N-5] Duplicate Declaration

**Message:** `Function 'f' is defined twice.` (also: type declared twice, function and class sharing a name, duplicate field, duplicate enum variant, duplicate method of the same arity, duplicate parameter, duplicate global)

**Cause:** Two declarations of the same name in the same file. Top-level functions cannot be overloaded; methods may be overloaded only by parameter count.

**FIX:** Remove or rename one of the declarations.

### [N-6] Bad Base Class

**Message:** `Unknown base class 'Nope' of class 'A'.` (also: class inherits from itself, from an enum, from an interface, or through an inheritance cycle)

**Cause:** The base-class list of a class names something that is not a usable class.

**FIX:** Define or import the base class, use `implements` for interfaces, use a field for enums, and remove cycles.

### [N-7] Missing Module or Symbol

**Message:** `Module 'x' was not found.` / `Module 'm' has no symbol 'name'.`

**Cause:** An `import` names a module that is not on the search path, or `from m import name` names something declared nowhere in the program.

**FIX:** Check the spelling and module path; add the directory to `TAURARO_PATH`.

### [V-1] Private Item Used From Another Module

**Message:** `function 'secret' is private to geometry.tr: it is declared without `pub`, so other modules cannot use it.` (also for types, module-level variables, methods, and `from m import name`)

**Cause:** Everything is private to its source file unless declared `pub` (see [15 — Modules](15_modules.md#visibility-pub)). The unity build merges all modules into one namespace, so the compiler records each private name's owner file and rejects every use from another file. Methods that implement an interface method, and dunder hooks (`__str__`, ...), count as public. A method inherited from a base class is checked against the class that declares it (`d.secret()` on a `Derived(Base)` is rejected when `Base.secret` is private to another file), and so is a static method taken as a value without calling it (`mk = Fac.make`). Inherited fields follow the same rule as `[V-2]`.

**FIX:** Add `pub` to the declaration if it is part of the module's API (`pub def`, `pub class`, `pub mut x = ...`), or go through one of the module's public functions.

### [V-2] Private Field Used From Another Module

**Message:** `field 'bal' of class 'Acct' is private to bank.tr: ...` / `class 'Acct' has private fields (bal), so `Acct()` cannot build it outside bank.tr ...`

**Cause:** A field declared without `pub` can only be read or written by code in the class's own file. Building such a class with the bare `Acct()` constructor from outside would leave its private fields to the caller, bypassing the module's own initialisation, so that is rejected as well. This is what lets a module keep invariants (a length, a capacity, a raw pointer guarded by them) that its `unsafe:` code relies on.

**FIX:** Use the class's public methods and constructor (`Acct.init(...)`), or declare the field `pub` if callers may legitimately set it.

### [V-3] Sealed Interface Implemented Outside Its Module

**Message:** `class 'Hex' implements the sealed interface 'Shape', which only classes in shapes.tr may implement.`

**Cause:** `@sealed interface Shape:` closes the set of implementations: only classes declared in the interface's own file may `implements` it, so that module can rely on knowing every implementation (the Rust sealed-trait pattern, Kotlin's `sealed interface`). Code elsewhere can still use the interface and call its methods; it just cannot add implementations.

**FIX:** Use one of the module's own implementations, or remove `@sealed` if outside implementations should be allowed.

### [N-8] Statement Outside Its Context

**Message:** `` `break` outside a loop. `` (also `continue`, and `return` outside a function)

**FIX:** Use them only inside `while`/`for` (break, continue) or a `def` (return).

### [N-9] Interface Instantiated

**Message:** `'I' is an interface and cannot be instantiated.`

**FIX:** Create a class that `implements I` and instantiate that class.

### [N-10] No `main`

**Message:** `The program has no `main` function, so there is nothing to run.`

**Cause:** An executable build (not `--lib`, `--check`, `--freestanding`, `--target`, `--emit`) has no `def main():`.

**FIX:** Add `def main():`, or build a library with `--lib`.

### [N-11] Override With a Different Signature

**Message:** `'D.f' overrides 'B.f' with a different signature: parameter 'a' is str but 'B.f' declares int.`

**Cause:** A subclass method has the name and parameter count of an inherited method, but a parameter or return type of a clearly different kind (`int` vs `str`, ...).

**FIX:** Keep the inherited signature, or rename the new method.

### Using a variable, a method or a C name where it does not fit

- `mut y: count = 4` where `count` is a variable reports **[N-4]** `'count' is a variable, not a type`.
- `A.m()` where `m` takes `self` reports **[E-4]** `is an instance method` (call `obj.m()` or `A.m(obj)`).
- `obj.make()` where `make` has no `self` reports **[E-4]** `is a static method` (call `A.make()`).
- Top-level classes, enums, interfaces and globals named like a C keyword / libc function / macro (`sin`, `printf`, `INT_MAX`, `size_t`, `unix`, ...) report **[N-1]**. Locals, parameters, loop variables, lambda parameters and fields with such names are renamed automatically in the generated C.

### [N-12] Unknown Runtime Intrinsic

**Message:** `'_tr_x' is not a function of the Tauraro runtime and is not declared by any `extern def`.`

**FIX:** Check the spelling against `runtime/tauraro_rt.h`, or declare the C function with `extern def`.

Related early checks: `Type.init(...)` on a class that defines no `init` is **[E-1]**; an unknown `name!(...)` macro call and a lone undefined name used as a statement are **[N-3]**; field types of a class are checked with **[N-4]**; a method called `main` (or a value-returning `free`) is **[N-1]**; printing a `Result`/`Option` variable is **[E-5]**.

### [E-9] Type or Function Used as a Value

**Message:** `'A' is a type, not a value.` / `'f' is a function, not a number.`

**FIX:** Construct a value with `A(...)`, or call the function: `f(...)`.

### [N-3] Name Not Defined

**Message:** `name 'zz' is not defined.`

**Cause:** A variable or function name that is not declared. Also reported for an
undefined name used as a method receiver (`zz.go()`) or as a subscript (`xs[k]`).

---

### [N-4] Unknown Type

**Message:** `Unknown type 'Foo' (in the declaration of 'x').`

**Cause:** A type annotation (variable, parameter, return type) names a type that
does not exist and was not imported.

**FIX:** Check the spelling or `from std.x import Foo`.

---

### [G-1] Type Does Not Satisfy a Generic Bound

**Message:** `Type 'Point' does not satisfy the bound 'Show' required by type parameter 'T' of 'describe'.`

**Cause:** a generic function or class declares `T: Iface`, and a call or
instantiation supplies a type that does not provide the interface's methods.

```python
interface Show:
    def show(self) -> str
def describe[T: Show](v: T) -> str:
    return v.show()
describe(Point.init(1, 2))     # G-1: Point has no show()
```

**FIX:** implement the interface's methods on the type, or add `implements Show`.

A bounded body may only call methods its bounds declare (definition-site check). An
**unbounded** type parameter keeps template behaviour, but the compiler records what the body
does with it (methods called, operators applied, fields read) and checks each call's concrete
type against that list, so a mismatch is a Tauraro diagnostic at the call instead of a late
`[C-1]`:

```python
def add[T](a: T, b: T) -> T:
    return a + b
add(p, q)     # G-1: 'P' cannot be used as type parameter 'T' of 'add': its body applies '+'
              # to a 'T' value, but 'P' does not support '+' (it defines no '__add__' method)
```

A method that no type in the program provides (`v.frob()` with no `frob` anywhere) is rejected
at the definition itself, since no call could ever compile.

### [G-2] Cannot Infer Type Parameter

**Message:** `Cannot infer type parameter 'T' of generic function 'conv' from its arguments.`

**Cause:** No parameter mentions `T`, so the call gives the compiler nothing to
infer it from.

**FIX:** Give it explicitly: `conv[int](3)`.

---

### Statement syntax: unexpected token after the end of a statement

`mut b = 5 7` and `print(1) 2` are rejected; each statement belongs on its own
line (or separated by `;`).

### Internal compiler errors (`[ICE]`)

If the generated C is rejected by the C compiler, `tauraroc` prints
`error: [ICE] internal compiler error: ...` with the Tauraro source line it came
from. That always indicates a compiler bug (the program should have been rejected
with a normal diagnostic, or compiled) - please report it. Set
`TAURARO_SHOW_C_ERRORS=1` to see the raw C compiler output.

---

## Shared Ownership (S-series)

### [S-1] `Shared[Self]` Reference Cycle

**Message:** `'Node' has a 'Shared[Node]' field 'parent' - this creates a reference cycle that leaks memory.`

**Cause:** A class has a field typed `Shared[Self]` (directly or via a field
of its own type), which creates a strong reference cycle that the
reference-counted `Shared[T]` can never collect.

```python
# WRONG:
class Node implements Shared:
    pub parent: Shared[Node]    # S-1: reference cycle

# RIGHT: use Weak for back-references
class Node implements Shared:
    pub parent: Weak[Node]
```

**FIX:** Use `Weak[Node]` for back-references to break the cycle.

---

### [S-2] Strong-Ownership Cycle (`--strict`)

**Message:** `strong-ownership cycle among reference-counted classes ('A' -> 'B' ->
'A') would leak — break it with Pointer[T] or Weak[T] (a non-owning edge).`

**Cause:** ARC (reference counting) reclaims memory when a count hits zero — but a
*cycle* of strong references (`A` owns `B` owns `A`) never reaches zero, so it
leaks. This generalizes `[S-1]`: it catches indirect cycles through any chain of
owning class fields. `Pointer[T]` and `Weak[T]` fields are **non-owning** edges, so
they don't count toward a cycle.

```python
# WRONG (--strict): A and B strongly own each other
class A:
    pub b: B
class B:
    pub a: A          # S-2: A → B → A strong cycle

# RIGHT: make one edge non-owning
class B:
    pub a: Weak[A]    # or Pointer[A] — breaks the cycle
```

**FIX:** Turn one edge of the cycle into a `Weak[T]` (safe, upgradable) or a
`Pointer[T]` (raw, non-owning) field. For a tree (a node owning its children:
`kids: List[Node]`, `left: Option[Node]`), write the child edges as `Box[Node]`:
a `Box` is a unique owner, so its edges cannot close a cycle and `[S-2]` skips them
(`[S-3]` checks that each Box is fed a uniquely owned value).

```python
class Tree:
    pub v: int
    pub left: Option[Box[Tree]]
    pub kids: List[Box[Tree]]

root.kids.append(Box(node(4)))       # a fresh value moves in
root.left = Option.Some(Box(a))      # a local moves in; using `a` afterwards is [M-1]
```

> **Leaks under `--strict`.** `[S-2]` + `[U-1]` (no unmanaged allocation) remove
> the cycle and manual-allocation leak sources. Collections are not refcounted yet,
> so a `--strict` program can still leak a collection whose ownership the compiler
> cannot track (see [Known Soundness Gaps](advanced/10_known_soundness_gaps.md), G-04).

### [S-3] A `Box` Given a Shared Value (`--strict`)

**Message:** `Box(...) takes a uniquely owned value, but this is a field read (the object still owns it), so two owners would share the object.`

**Cause:** `Box[T]` is the unique owner that lets `[S-2]` treat tree edges as acyclic. That
holds only if nothing else owns the boxed object, so a Box (`Box(x)`, a `Box[T]` field, an
`Option[Box[T]]` field) must be given a fresh value or a local that the store moves in — not
a field or element read, a `ref` borrow, or a `.clone()` (each leaves another owner).

**FIX:** move a local in and stop using it, build a fresh value, or use `Shared[T]` when the
object really has several owners.

---

## Interface Rules (I-series)

`[I-1]` and `[I-2]` are each emitted for **two unrelated situations** — one
about `implements`/interface conformance, the other about definite
assignment of local variables. `[I-3]` is interface-only. See "Known overlaps"
below.

### [I-1] (1): `implements` an Undefined Interface

**Message:** `Class 'Worker' declares 'implements Runnable' but interface 'Runnable' is not defined.`

```python
# WRONG: 'Runnable' was never declared
class Worker implements Runnable:
    pub def run(self): ...
```

**FIX:** Define `interface Runnable:` before this class, or check for typos.

---

### [I-1] (2): Variable Used Before Assignment

**Message:** `Variable 'total' is used before being assigned a value.`

```python
def sum_positive(items: List[int]) -> int:
    mut total: int
    print(total)    # I-1: 'total' is used before being assigned a value
    for x in items:
        if x > 0: total = total + x
    return total
```

**FIX:** Assign a value before use, e.g. `mut total = 0`.

---

### [I-2] (1): Class Missing an Interface Method

**Message:** `Class 'Worker' implements 'Runnable' but is missing method 'run'.`

```python
interface Runnable:
    def run(self) -> void

# WRONG: Worker never defines run()
class Worker implements Runnable:
    pub id: int
```

**FIX:** Add the missing method to `extend Worker:`.

---

### [I-2] (2): Not Initialized on All Code Paths

**Message:** `'total' is not initialized on all code paths before this use.`

```python
def classify(n: int) -> int:
    mut result: int
    if n > 0:
        result = 1
    # I-2: 'result' is not initialized on all code paths (n <= 0 branch)
    return result
```

**FIX:** Initialize `result` before the `if`, or ensure every branch assigns
a value.

A `match` statement counts as assigning a variable only when it is exhaustive (a `case _:`,
both `true`/`false`, or every variant of an enum / `Option` / `Result`) and every arm that falls
through assigns it: `match x: case 1: a = A()` may run no arm at all.

### [I-2] (3): Field Used Before It Is Set

**Message:** `Field 'a' of 'b' is used before it is set: a bare `b = Class()` leaves collection and class-typed fields null.`

`ClassName()` allocates a zero-initialised instance. Numbers, `bool` and `str` fields get a
usable zero value, but a collection field (`List`/`Dict`/`Set`) or a field holding another class
or an interface is null until it is assigned. Reading one before it is set is rejected, and so
is calling a method or function that certainly reads it first (the check follows the callee's
straight-line body and the methods it calls on the same object):

```python
class Bag:
    pub items: List[int]
    pub def add(self, x: int):
        self.items.append(x)
def main():
    mut b = Bag()
    b.add(1)           # I-2: the call 'b.add()' reads 'items', which is still null
```

A field that the callee (or a method it calls) assigns before reading it is fine, as is any
field assigned before the call.

**FIX:** assign the field first (`b.items = []`), give it a default in the class, build the
object through an `init` that sets every field, or type it `Option[T]` if it may be absent.

---

### [I-3] Method Signature Mismatch With Interface

**Message:** `Class 'Worker': method 'run' returns 'int' but interface 'Runnable' declares '-> void'.` /
`Class 'Worker': method 'run' has 2 parameter(s) but interface 'Runnable' requires 1.`

**Cause:** A class implements an interface, but one of its methods has a
different return type or parameter count than the interface declares.

```python
interface Runnable:
    def run(self) -> void

# WRONG: return type mismatch
class Worker implements Runnable:
    pub def run(self) -> int:    # I-3: declares '-> void'
        return 0
```

**FIX:** Match the interface's return type and parameter list exactly.

---

## Borrow Rules (B-series, `--strict`)

These run on the MIR control-flow graph with non-lexical (liveness-based) borrow
intervals, only under `--strict`. Without `--strict` the same programs compile and
the ARC floor keeps them memory-safe.

### [B-1] Aliasing XOR Mutability

**Message:** `... A place may have MANY shared ref borrows, OR exactly ONE exclusive mut borrow — never both.`

**Cause:** a place (variable, field or element) is borrowed `mut` while another
borrow of it is still live (used later), or is mutated/invalidated (reassigned,
moved, a mutating method called) while a borrow of it is live.

```python
mut xs: List[int] = [1, 2, 3]
r: ref List[int] = xs
xs.append(4)          # B-1: xs mutated while r is live
print(len(r))
```

**FIX:** end the borrow's last use before the conflicting access begins (move the
`print(len(r))` above the `append`), or copy the value.

Two borrows conflict wherever they are created: a `mut ref` borrow created inside an `if`
while a shared borrow made before the `if` is still used after it is rejected, using the same
CFG liveness as the place check. A binding of a method call whose signature returns a borrow
(`r = p.first(xs)` with `def first(self, xs: ref List[str]) -> ref str from xs`, or `-> ref T
from self`) borrows that argument (or the receiver) exactly like a direct call does.

### [B-3] Mutation Through a Shared `ref` Parameter

**Message:** `... A shared ref T parameter cannot be mutated — declare it mut ref T for an exclusive (mutable) borrow.`

**Cause:** a function writes a field/element of, or calls a mutating method on, a
parameter declared `ref T` (a shared, read-only borrow).

```python
def add_one(xs: ref List[int]):
    xs.append(1)      # B-3
```

**FIX:** declare the parameter `mut ref T`, or take ownership (`xs: List[int]`).

> `[B-2]` is reserved (it names the "place" half of `[B-1]` in the source) and is
> not emitted separately.

---

## Lifetime Rules (L-series)

### [L-1] Local Pointer May Not Outlive Its Function

**Message:** `'x' is a local Pointer that may not outlive this function call. Returning it is unsafe.`

**Cause:** A function returns a `Pointer[T]`/`ref T`/`mut_ref T` that points
into a local variable (not a parameter), without the memory escaping via
`unsafe:` heap allocation. The pointee is freed when the function returns.

```python
# WRONG:
def get_ref() -> Pointer[int]:
    mut x = 42
    return &x       # L-1: 'x' is a local Pointer that may not outlive this function

# RIGHT: return by value
def get_value() -> int:
    return 42
```

When you genuinely need to return a pointer into a **parameter's** data, use
the `from` lifetime annotation — see
[Advanced — Lifetimes](advanced/01_lifetimes.md):

```python
def get_first(data: List[int]) -> Pointer[int] from data:
    return data.raw_ptr()
```

**FIX:** Annotate the return type with `from <param>` if the pointer borrows
from a parameter, or wrap the allocation in `unsafe:` if it is genuinely
heap-allocated and intentionally escapes.

---

### [L-2] Unknown Region Name

**Message:** `region 'b' in the where ... outlives ... clause is not a parameter of this function.`

**Cause:** a `from r` or `where a outlives b` names something that is not a
parameter (or a region parameter of the enclosing type).

**FIX:** name a parameter the borrow comes from, or declare the region on the type
(`class View from src:`).

### [L-3] Returning an Owned Value as a Borrow

**Message:** `borrow-returning function returns 's', a local it owns, as a borrow ...`

**Cause:** a function declared `-> ref T from a` returns a local it owns or a freshly
built value; the value is freed on return, so the borrow would dangle.

```python
def first_word(s: ref str) -> ref str from s:
    return s.upper()          # L-3: fresh string, not a view of s
```

**FIX:** return a slice/view of the region source, or return an owned value (drop
`ref` from the return type).

Under `--strict` the same code covers a value that *borrows* a local of the function:
`return mk(t)` where `mk` is declared `-> Holder from s` and `t` is an owned local,
or returning an object whose `ref` field was set from such a value.

### [L-4] Returning a Borrow of the Wrong Region

**Message:** `borrow-returning function returns a borrow of region 'b', but its return is declared 'from a'.` /
`'mk' returns 'h', which holds a borrow of parameter 's' in a `ref` field, but its return type does not declare 'from s'.`

**Cause:** the returned borrow comes from a different parameter (or a global) than
the one named in `from`. Under `--strict` this holds for a borrow of any type
(`ref List[int]`, `ref Node`, a field or element of a parameter), and for an object
that holds a parameter's borrow in one of its `ref` fields:

```python
class Holder:
    pub r: ref str

def mk(s: ref str) -> Holder:      # L-4: the result holds a borrow of s
    mut h = Holder()
    h.r = s
    return h
```

A method that stores a parameter into a `ref` field of `self` is `[L-4]` unless the class has a
region (`class Cursor from src:`): the object outlives the call, and only the region ties the
argument to it. With the region, `c.attach(s)` makes `c` borrow `s` from that call on.

A function that returns a region-parameterised class (`class Parser from src:`) binds the
instance's region to the arguments it stores, so it needs no `from`; its callers'
results borrow those arguments.

**FIX:** add the region to the `from` list (`-> Holder from s`), declare `where b outlives a`,
or return a borrow of the named parameter. Callers then see the borrow: with
`where b outlives a`, the result of `pick(xs, ys)` borrows both `xs` and `ys`.

### [L-5] Owned Value in a Borrow Slot / Escaping Closure Over a Reassigned Local

**Message:** `storing a freshly-built (owned) string into the borrow field 'name' (declared 'ref').` / `this closure escapes the function ... but captures 'x' by reference, and 'x' is reassigned ...`

**Cause:** a fresh string stored in a `ref str` field (nothing owns it), or a
closure that escapes (returned, stored, appended) captures a local that is
reassigned afterwards.

**FIX:** store a borrow of the field's region or make the field an owned `str`; for
closures, capture a never-reassigned copy or keep the state in an object.

### [L-6] Borrow Used After Its Source Went Out of Scope

**Message:** `'r' borrows 's', which has already gone out of scope (its block or loop iteration ended), so this use reads a dead value.`

**FIX:** declare the source in the outer scope so it lives as long as the borrow, or
copy the value instead of borrowing it.

---

## Unsafe Rules (P-series / U-series)

### [P-1] `.write()` on a Pointer Outside `unsafe:`

**Message:** `'.write()' on a Pointer mutates raw memory and must be inside an 'unsafe:' block.`

```python
# WRONG:
mut p: Pointer[int] = ...
p.write(42)    # P-1: must be inside 'unsafe:'

# RIGHT:
unsafe:
    p.write(42)
```

**FIX:** Wrap the call in `unsafe:`.

---

### [P-2] Raw-Pointer Deref / Arithmetic Outside `unsafe:` (default-on)

**Message:** `'.read()' dereferences a raw Pointer and must be inside an 'unsafe:'
block.` / `'.offset()' does raw pointer arithmetic and must be inside an 'unsafe:'
block.`

**Cause:** Reading through a raw `Pointer` (`.read()`) or moving one (`.offset()`)
can read freed or out-of-bounds memory — the two operations that make raw pointers
unsafe. Like `[U-1]`, **`[P-2]` is on by default** — you do *not* need `--strict`.

```python
# WRONG (no --strict needed):
mut p: Pointer[int] = q.offset(1)   # P-2: pointer arithmetic
mut x = p.read()                    # P-2: raw deref

# RIGHT:
unsafe:
    mut p = q.offset(1)
    mut x = p.read()
```

**Why this matters:** with `[P-2]` default-on, an *ordinary* Tauraro program is
memory-safe with no flags at all — ARC gives no use-after-free / double-free,
indexing is bounds-checked, and the **only** way to reach undefined behavior is an
explicit `unsafe:` block. That is the same contract as Rust, but with **zero
lifetime annotations** (the known exceptions are tracked in
[Known Soundness Gaps](advanced/10_known_soundness_gaps.md)). Trusted standard-library / compiler code opts out of `[P-2]`
via the `# @trusted` module pragma (the audited unsafe core); user code never needs
it. The pragma is honoured only for std/ and the compiler's own sources (or a module
named by `--allow-trusted=<module>`); anywhere else it is ignored with `[U-2]`.

**FIX:** Wrap the deref/arithmetic in `unsafe:` — or, better, use a safe abstraction
(`List[T]`, `str`, `StrView`, a slice) that does the bounds checking for you.

---

### [P-3] Statically Certain Raw-Pointer Misuse

**Message:** one of
`'.read()' on 'p', which is a null pointer here`, `'p.offset(100).write()' is outside the 4-element block 'p' was allocated with`,
`index 4 is outside the 4-element block`, `dealloc() of a pointer to the stack local 'x'`,
`alloc with a negative element count`.

**Cause:** the compiler tracks, per path, which pointers are *definitely* null and which locals are bound to
a literal `alloc[T](n)` block (until they are re-assigned, freed or joined with a path that disagrees), and
rejects a dereference / constant offset / constant index that is certain to be wrong. Anything it cannot
prove is left to the programmer (and to `--debug`, which adds ASan/UBSan).

```python
unsafe:
    mut p: Pointer[int] = alloc[int](4)
    p.offset(100).write(5)     # P-3: outside the 4-element block
    dealloc(p)
```

**FIX:** keep constant offsets in `0 .. n-1` (or `n` for a one-past-the-end pointer that is not
dereferenced), allocate before dereferencing, and only `dealloc` memory returned by `alloc[T]`.

---

### [P-4] `alloc` Block Leaks on a Path (warning)

**Message:** `the alloc[] block held by 'p' (allocated at line N) is not dealloc'd on this path ...: it leaks.`

**Cause:** a local that owns an `alloc[T]` block is neither `dealloc`'d, returned, stored into a field /
global / container, nor passed to a call before a `return`, a `raise`, the end of the function, or its
re-assignment. This is a *warning* (a leak is not memory-unsafe); `defer dealloc(p)` or a class with
`init`/`drop` silences it.

---

### [P-5] Extern Call With a Raw Pointer Outside `unsafe:` (`--strict`)

**Message:** `extern function 'memcpy' takes a raw Pointer; C cannot check it, so the call must be inside an 'unsafe:' block.`

**Cause:** under `--strict`, calling an `extern "C"` function that has a raw
`Pointer` parameter outside `unsafe:`.

**FIX:** wrap the call in `unsafe:` — ideally inside a small safe wrapper function
that validates its arguments.

---

### [U-1] Manual Memory Outside `unsafe:` Block

**Message:** `'alloc' used outside an 'unsafe:' block.` / `'alloc'/'dealloc' used outside an 'unsafe:' block.`

**Cause:** `alloc`/`dealloc`/`alloc_array` (and similar raw-memory builtins)
were called outside an `unsafe:` block. This check is on in every build.

```python
# WRONG:
mut buf: Pointer[char] = alloc[char](256)    # U-1

# RIGHT:
unsafe:
    mut buf: Pointer[char] = alloc[char](256)
    # ... use buf ...
    dealloc(buf)
```

**FIX:** Wrap raw memory operations in `unsafe:` to signal manual memory
management.

**Best Practice:** Always compile with `--strict` for production code — the
`unsafe:` annotation documents that the block has been manually reviewed.

### [U-3] Calling an `unsafe def` Outside `unsafe:`

**Message:** `'peek' is an `unsafe def`: its caller must uphold the preconditions it documents, so the call must be inside an 'unsafe:' block (or another `unsafe def`).`

**Cause:** a function or method declared `unsafe def` has preconditions the compiler
cannot check (an index in range, a live pointer). Calling it, or taking it as a function
value, from safe code would let those preconditions go unchecked. This check is on in
every build; it only affects code that declares `unsafe def`.

```python
unsafe def peek(p: Pointer[int], i: int) -> int:   # SAFETY: 0 <= i < block size
    return p.offset(i).read()

def main():
    ...
    print(peek(p, 0))          # U-3
    unsafe:
        # SAFETY: p holds 2 ints
        print(peek(p, 0))      # OK
```

**FIX:** wrap the call in `unsafe:` with a `# SAFETY:` comment saying why the
preconditions hold, or call a safe wrapper that checks them first.

---

## Async Rules (C-4 .. C-6)

### [C-4] `await` Outside an `async def`

**Message:** `'await' used outside an async function.`

**FIX:** declare the enclosing function `async def`. (A non-async `def` may call an
`async def` without `await`; that is a normal call.)

### [C-5] `spawn` Outside an `async def`

**Message:** `'spawn:' used outside an async function.`

**FIX:** declare the enclosing function `async def` (for example `async def main():`).

### [C-6] `task_group:` Outside an `async def`

**Message:** `'taskgroup:' used outside an async function.`

**FIX:** declare the enclosing function `async def`.

---

## Code-Generation Errors (C-1)

### [C-1] C Compiler Rejected Generated C

**Message:** `error: [C-1] <translated C message>` followed by the Tauraro source line.

**Cause:** sema accepted the program but the C compiler rejected the generated C,
and the error maps back (through `#line`) to a line of your program. This is
a missing compiler check — the program should have got a normal diagnostic — so
please report it with the program. The same code is used for two definitions that
would produce the same C symbol (a free function and a `Class.method` that mangle
alike), which would otherwise fail at link time.

**FIX:** usually the line shown has a type error the compiler did not catch; fix it
there. Set `TAURARO_SHOW_C_ERRORS=1` to see the raw C output. For a symbol
collision, rename one of the two definitions.

When the C error cannot be mapped to a `.tr` line, the compiler prints `[ICE]`
instead (see "Internal compiler errors" above).

### [ICE] Internal Compiler Error

**Cause:** the compiler crashed, or the C compiler rejected generated C at a place
that maps to no line of your program. Always a compiler bug.

**FIX:** report it with the program. `TAURARO_SHOW_C_ERRORS=1` shows the raw C
compiler output.

---

## Runtime-Tier Rules (H-1, TIER-*)

### [H-1] Heap Allocation Under `--no-heap`

**Message:** `<construct> allocates on the heap, which --no-heap forbids (bare-metal zero-heap build).`

**Cause:** with `--no-heap`, a `List`/`Dict`/`Set`, a heap class instance, or a
string operation that builds a new string.

**FIX:** use value types (`@value_type`), fixed arrays `[T; N]`, `Pointer[T]` into a
static buffer, `StrView` or string literals.

### [TIER-1] `--freestanding` Without an Allocator

**Message:** `--freestanding needs an allocator: the program defines 2 of the 4 allocator hooks.`

**FIX:** mark one function each with `@allocator`, `@free`, `@realloc` and `@calloc`
(see `examples/freestanding/mps2_pure.tr`), or pass the `TAURARO_ALLOC`/`FREE`/
`REALLOC`/`CALLOC` macros with `-D`/`-include`.

### [TIER-2] Allocator Hook With the Wrong Signature

**Message:** `the @allocator hook 'my_alloc' has the wrong signature (needs 1 parameter(s) and a pointer return type).`

**FIX:** declare the hook with the signature shown in the message.

---

## Toolchain, Lexer and Link Errors (TC / LEX / LNK)

These are reported by the driver around the C compile and link steps.

### [LEX-1] NUL Byte in a Source File

**FIX:** source files must be text; remove the NUL byte (often a file saved as
UTF-16, or a binary file passed by mistake).

### [LEX-2] Unexpected Character

**Message:** `[LEX-2] unexpected character in the source`

**Cause:** a byte that is not part of any token (a stray non-ASCII byte outside a string or
comment, `$`, a backtick). It is an error wherever it appears; some positions (between a
field name and its type) used to skip it silently.

**FIX:** remove it, or fix the file's encoding.

### [LEX-3] Stray Token in an `extern` Block

**Message:** `[LEX-3] unexpected token in an `extern` block`

**Cause:** something other than a `def name(params) -> Type` line inside `extern "C":`, typically
an extra `)` (`def getpid()) -> int`). The rest of the line used to be dropped, so the function
silently returned `void`.

**FIX:** write each C function as one `def` signature.

### [LNK-1] Undefined Symbol

**Message:** `link failed: undefined symbol 'foo'.`

**Cause:** an `extern "C"` function (or a `--link`ed object's dependency) is not
defined in anything that was linked.

**FIX:** link the library that defines it (`-l<name>` or `--link <file>`), or check
the spelling of the extern declaration.

### [LNK-2] Duplicate Symbol

**Message:** `link failed: symbol 'foo' is defined more than once.`

**FIX:** remove one definition, or make one of them `static` in the C file you link.

### [LNK-3] Library Not Found

**Message:** `link failed: library 'foo' was not found.`

**FIX:** install the library's development package, or pass its directory / file
with `--link`.

### [LNK-4] Other Linker Failure

**FIX:** rerun with `TAURARO_SHOW_C_ERRORS=1` to see the full linker output.

### [LNK-5] `--link` File Does Not Exist

**FIX:** check the path given to `--link`.

### [TC-1] No Working C Compiler

**Message:** `no working C compiler was found (tried gcc, clang, cc and zig cc).`

**FIX:** install gcc or clang, or use the release SDK, which bundles `zig` beside
the binary.

### [TC-2] Toolchain Cannot Build for This Target

**Message:** `the C toolchain cannot build for this target: ...` / `... needs zig, which was not found.`

**FIX:** cross-compilation uses `zig cc`; use the release SDK (bundled `zig/`), put
`zig` on `PATH`, or pass `--sysroot` for a system cross toolchain.

---

## Known Overlaps (Same Code, Different Checks)

These codes are emitted by more than one independent check in `src/sema.tr`.
This is documented here for accuracy rather than fixed by renaming, to avoid
an error-code churn for tooling that pattern-matches on codes mid-0.x. A
future `0.x` release may split these into distinct codes (noted in
`CHANGELOG.md` as a breaking change when it happens — see
[00 — Versioning Policy](../dev/00_versioning_policy.md)):

- **`[E-1]`**: non-exhaustive `match` / explicit `main()` call / no method on type.
- **`[I-1]`**: undefined `implements` interface / variable used before assignment.
- **`[I-2]`**: class missing an interface method / variable not initialized on all paths.

---

## Reserved / Not Yet Implemented

These codes (or specific checks) are referenced in other docs as planned
diagnostics but are **not currently emitted** by `src/sema.tr`. Code that
triggers these situations either compiles without a dedicated error, or fails
later with a generic message:

- **`[F-1]`** — Wrong number of arguments to a function call. Not currently
  checked by sema; a mismatched call may fail at the C-compiler stage with a
  generic error instead.
- **`[B-2]`** — The "place" half of the borrow check (an invalidation while a borrow
  is live). It is reported as `[B-1]`.
- **`[F-2]`** — A local variable shadowing a function parameter name. Not
  currently detected; the shadowing local simply takes effect (see
  [05 — Functions](05_functions.md#function-rules-quick-reference)).
- **Numeric type-mismatch diagnostics** described in
  [02 — Variables and Types](02_variables_and_types.md) (e.g. assigning `int`
  to `float` without `as`, `int + float` without a cast) and
  [03 — Operators](03_operators.md), [04 — Control Flow](04_control_flow.md)
  (ternary branch type mismatch), and [07 — Collections](07_collections.md)
  (list element / list-assignment type mismatch) — these produce a generic
  type error today, not a stable `[T-N]` code. `[T-1]`/`[T-2]`/`[T-5]` are
  already allocated to the concurrency and condition checks documented above.
- **`mut x` with no type and no initializer** (["cannot infer type"], see
  [02 — Variables and Types](02_variables_and_types.md)) — produces a generic
  error, not a dedicated code.

---

## Parse Errors

Parse errors have no rule code — they are reported directly with the source
location.

### Unexpected Indentation

```
ParseError at line 5: unexpected indentation
```

**Cause:** Inconsistent indentation — mixing tabs and spaces, or wrong depth.

```python
# WRONG:
def foo():
    x = 1
  y = 2    # 2 spaces instead of 4
```

**Fix:** Use exactly 4 spaces per indentation level. Never use tabs.

---

### Unexpected Token

```
ParseError at line 8: unexpected token '='
```

**Cause:** Often a syntax error in an expression, or a keyword used in the
wrong context.

---

### Missing Colon

```
ParseError at line 3: expected ':' after 'if' condition
```

**Fix:** Add `:` at the end of every `if`, `elif`, `else`, `while`, `for`,
`def`, `class`, and `extend` header.

---

### Missing Parameter Type Annotation

```
ParseError at line 2: expected ':' after parameter name
```

**Cause:** A function parameter was written without `: Type`. All parameters
must be annotated (see [05 — Functions](05_functions.md)).

---

## Linker / C Compiler Errors

These appear after the Tauraro compiler succeeds but the C compiler
(GCC/Clang) fails.

### undefined reference to `function_name`

**Cause:** A function declared in `extern "C"` is not present in any linked
library.

```
undefined reference to `curl_easy_init`
```

**Fix:** Pass the library: `tauraroc main.tr -l curl --run`

---

### conflicting types for 'name'

**Cause:** Two declarations of the same C symbol with different types —
typically a mismatch between your `extern "C"` annotation and the actual C
function signature.

**Fix:** Correct the `extern "C"` declaration to match the C header exactly.

---

### assignment from incompatible pointer type

**Cause:** Assigning a `List_ptr*` (generic list) to a `List_i64*` (typed
list). This happens when an empty list literal `[]` has no type context.

**Fix:** Annotate empty list literals explicitly: `mut data: List[int] = []`

---

## Runtime Errors (Abort / Crash)

These are not compile errors — they crash at runtime.

### Null Pointer Dereference

**Symptom:** Segmentation fault or access violation.

**Cause:** Accessing a field or method through a null pointer.

```python
mut p: Point = none
p.x = 10    # CRASH: p is null
```

**Fix:** Initialize before use, or null-check:
```python
if p as usize != 0 as usize:
    p.x = 10
```

---

### Out-of-Bounds List Access

**Symptom:** Crash or incorrect value.

**Cause:** `list[i]` where `i >= len(list)`.

**Fix:** Bounds-check manually: `if i >= 0 and i < len(list): ...`

---

### Stack Overflow

**Symptom:** Crash on deep recursion.

**Cause:** Unbounded recursion or very deep call stacks.

**Fix:** Convert recursive algorithms to iterative form, or increase the OS
stack size limit.

---

## Diagnostic Tips

### When to use — quick summary

| Goal | Tool |
|------|------|
| Fast type-check without compiling | `tauraroc --check program.tr` |
| See what the parser understood | `tauraroc --emit ast program.tr` |
| Inspect generated C before GCC runs | `tauraroc --emit c program.tr` |
| See all pipeline phases | `tauraroc --verbose program.tr` |

### Use --check for fast feedback

```bash
tauraroc --check program.tr    # type-checks without generating C
```

### Use --emit ast to see the parse tree

```bash
tauraroc --emit ast program.tr
```

### Use --emit c to inspect generated C

```bash
tauraroc --emit c program.tr
```

If an error comes from GCC, look at the generated C and search for the
reported line number. Type mismatches and undefined symbols are usually
obvious in the C output.

### Use --verbose for the full pipeline

```bash
tauraroc --verbose program.tr    # lex → parse → sema → codegen
```

---

Next: [Advanced Patterns →](20_advanced_patterns.md)
