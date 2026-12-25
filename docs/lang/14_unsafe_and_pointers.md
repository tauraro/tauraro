# 14 — Unsafe Blocks and Raw Pointers

---

## Overview

Tauraro's safety model is enforced by the compiler — it tracks ownership, prevents dangling pointers, and prevents double-free. Some operations are inherently outside what a compiler can verify: raw pointer arithmetic, manual heap allocation, inline assembly, and calling external C functions with raw pointer arguments.

These operations are quarantined behind the `unsafe:` keyword. Every `unsafe:` block is a promise that you have verified the invariants the compiler cannot.

**The goal of `unsafe:` is containment, not avoidance.** The keyword makes low-level operations visible and auditable — a safety reviewer can search for `unsafe:` and find every raw operation in the codebase in one pass.

**Safe by default — no flag required.** Dereferencing a raw pointer (`.read()`) or
doing pointer arithmetic (`.offset()`) outside an `unsafe:` block is a compile error
`[P-2]` **on by default** — you don't need `--strict`. Together with ARC (no
use-after-free / double-free), bounds-checked indexing, and immutable-by-default
bindings, this means an *ordinary* Tauraro program is designed to be memory-safe
with no flags at all: the intended **only** path to undefined behavior is an explicit
`unsafe:` block. That is the same contract as Rust — reached with **zero lifetime
annotations**. The places where the implementation does not yet meet that contract
are listed in [Known Soundness Gaps](advanced/10_known_soundness_gaps.md).

Manual allocation is also contained by default: `alloc`/`dealloc` outside an
`unsafe:` block is `[U-1]` in every build. **`--strict` mode** adds `[S-2]`, which
rejects strong-ownership cycles (the main source of ARC leaks), plus the
borrow/region/move checks.

Creating or converting a pointer is *not* an unsafe operation — `&x`, `x as
Pointer[T]`, `p as usize` and `addr as Pointer[T]` compile anywhere, as in Rust
(`&raw const x`, `addr as *const T`). Only *using* the pointer (`read`, `write`,
`offset`, indexing) needs `unsafe:`.

> **`# @trusted` pragma.** The compiler's own source is marked `# @trusted` at the
> top of each module, and the standard library is trusted by its path; both are
> exempt from `[P-2]` —
> they *are* the audited unsafe core that implements the safe abstractions. User
> code never needs `@trusted`; reach for a safe type (`List[T]`, `str`, `StrView`)
> instead.
>
> The pragma is honoured **only** for modules under the `std/` directory and the
> compiler's own `src/` / `tools/` directories of a Tauraro tree (the directory that
> holds `runtime/tauraro_rt.h`). In any other module it is ignored with the warning
> `[U-2]`, so the module keeps `[P-2]` and the `--strict` checks. To vouch for a
> module of your own explicitly, pass `--allow-trusted=<module>` (the dotted import
> path, or the root file's name); the build prints a `note:` naming every module
> trusted this way, so the trust boundary stays visible and auditable.

---

## The `unsafe:` Block

### When to use

Use `unsafe:` when you need to:

- Take the address of a variable (`&x`)
- Dereference a raw pointer (`.read()`, `.write()`)
- Perform pointer arithmetic (`.offset(n)`)
- Manually allocate or free heap memory (`alloc`, `dealloc`)
- Call C library functions that accept raw pointer arguments
- Emit inline assembly instructions (`asm(...)`)
- Cast a value to or from a `Pointer[T]`

Do **not** use `unsafe:` for anything that does not require it. The block is an auditable surface — keep it as small as possible.

### How it works

```python
mut x: int = 42
mut y: int = 0

unsafe:
    mut p: Pointer[int] = &x    # take address of x
    y = p.read()                 # dereference — y = 42
    p.write(100)                 # x is now 100

print(f"y = {y}, x = {x}")     # y = 42, x = 100
```

An `unsafe:` body is a block, like the body of an `if`: a name declared inside it (`p` above)
ends with the block, and using it afterwards is `[N-3]`. Declare a variable before the block
and assign it inside when the value is needed later (`mut n = 0` then `unsafe: n = c_call(buf)`).

**Operations that require `unsafe:`** (an error outside it in every build):

| Operation | Why unsafe |
|-----------|-----------|
| `p.read()` | May access freed or invalid memory — outside `unsafe:` this is `[P-2]` |
| `p.write(v)` | May corrupt memory — outside `unsafe:` this is `[P-1]` |
| `p.offset(n)` | May produce an out-of-bounds pointer — outside `unsafe:` this is `[P-2]` |
| `alloc[T](n)` | Bypasses automatic memory management — outside `unsafe:` this is `[U-1]` |
| `dealloc(ptr)` | Bypasses ownership tracking — outside `unsafe:` this is `[U-1]` |
| `asm(...)` | Emits arbitrary machine instructions with side effects |

**Allowed anywhere, but unchecked** (they only *produce* a pointer; nothing is
dereferenced until a `read`/`write`/`offset` inside `unsafe:`):

| Operation | Note |
|-----------|------|
| `&x` address-of | Produces a raw pointer that ownership tracking cannot follow |
| `x as Pointer[T]` | Reinterprets the value as a pointer — no type safety |

**What remains safe inside `unsafe:`:**

- Type checking still runs normally
- Ownership tracking still protects variables declared **outside** the unsafe block
- The compiler still enforces `Own` rules for outer-scope bindings

### Common Mistakes

**Mistake: too-large unsafe blocks.**
```python
# Bad — everything is inside unsafe unnecessarily
unsafe:
    mut total = 0
    for item in items:          # safe loop, does not need unsafe
        total += item
    mut p: Pointer[int] = &total
    p.write(total * 2)
```
```python
# Good — only the pointer operations are unsafe
mut total = 0
for item in items:
    total += item

unsafe:
    mut p: Pointer[int] = &total
    p.write(total * 2)
```

**Mistake: no comment explaining why the operation is sound.**
```python
unsafe:
    buf.offset(i).read()    # why is i in bounds? nobody knows
```

### Bounds-checked access: `Span[T]`

`Pointer[T].offset(i)` with a non-literal index is not range-checked in release builds,
because a bare pointer does not know how long its block is. When you know the length,
wrap the block in `std.collections.span.Span[T]` (`Span[int].init(p, n)`): `get`, `set`
and `sub(lo, hi)` are checked against `n` in every build and abort with a clear message.

### Best Practices

1. Keep `unsafe:` blocks as small as possible — just the raw operation, nothing else.
2. Add a `# SAFETY:` comment to every `unsafe:` block explaining the invariant you are upholding.
3. Wrap unsafe code in a class with a safe public API so callers never see `unsafe:`.
4. Never use pointer arithmetic to iterate collections — use `List[T]` with index access instead.

---

## `unsafe def`: Functions With Unchecked Preconditions

A safe method that wraps an `unsafe:` block promises that *no* argument can make it misbehave.
When a function instead relies on its caller (an index already checked, a pointer known to be
live), declare it `unsafe def`. Two rules follow, both on in every build:

- The body of an `unsafe def` is an `unsafe:` context: raw pointer operations need no inner block.
- Every call of an `unsafe def` — and every use of it as a function value — must be inside
  `unsafe:` or inside another `unsafe def`. Otherwise the compiler reports `[U-3]`.

```python
class Buf:
    pub ptr: Pointer[int]
    pub n: int

extend Buf:
    # SAFETY contract: 0 <= i < self.n.
    pub unsafe def get_unchecked(self, i: int) -> int:
        return self.ptr.offset(i).read()

    pub def get(self, i: int) -> int:
        if i < 0 or i >= self.n:
            return -1
        unsafe:
            # SAFETY: i was checked against n above.
            return self.get_unchecked(i)

def main():
    ...
    b.get_unchecked(2)          # [U-3]: the caller must vouch for the index
    unsafe:
        b.get_unchecked(2)      # OK: the unsafe: block is the caller's promise
```

Write the precondition as a `# SAFETY contract:` comment above the `unsafe def`, and a `# SAFETY:`
comment at each call explaining why it holds. `unsafe def` is Rust's `unsafe fn`: the keyword moves
the proof obligation from the function to its callers, and `unsafe:` stays the single place where
such obligations are discharged.

---

## Raw Pointer Type: `Pointer[T]`

### When to use

`Pointer[T]` is a raw C pointer (`T*`). Use it when:

- Calling a C function that accepts or returns a pointer
- Implementing a custom allocator or memory arena
- Doing layout-sensitive work (serialization, binary protocols, kernel data structures)

The compiler does **not** track its lifetime, inject `free()` for it, or check whether the pointed-to memory is valid. Ownership is entirely your responsibility.

### How it works

```python
mut n: int = 10

unsafe:
    mut p: Pointer[int] = &n         # p is int* in C

    # Read through pointer
    mut val = p.read()               # *p in C — val = 10

    # Write through pointer
    p.write(99)                      # *p = 99 — n is now 99

    # Pointer arithmetic
    mut buf: Pointer[int] = alloc[int](4)
    buf.offset(0).write(10)
    buf.offset(1).write(20)
    mut elem = buf.offset(1).read()  # *(buf + 1) = 20
    dealloc(buf)
```

`.offset(n)` advances by `n` elements of type `T` — identical to C pointer arithmetic (`ptr + n`).

**Pointer comparison:**
```python
unsafe:
    if p as usize == 0 as usize:       # null check
        raise("null pointer")

    if p as usize == q as usize:       # same address?
        print("same location")
```

Cast to `usize` to compare addresses as integers.

### Common Mistakes

**Mistake: using `.offset()` with byte counts instead of element counts.**
```python
unsafe:
    # BAD — offset(8) advances by 8 * sizeof(int) = 64 bytes, not 8 bytes
    mut p: Pointer[int] = buf.offset(8)
```
`.offset(n)` counts elements, not bytes. For byte-level work use `Pointer[u8]`.

**Mistake: comparing pointers without casting to `usize`.**
```python
unsafe:
    if p == q:    # may not compile or produce unexpected results
        ...
    if p as usize == q as usize:    # correct
        ...
```

### Best Practices

1. Prefer `Pointer[u8]` for raw byte manipulation; use `Pointer[T]` for typed element access.
2. Always check for null before dereferencing a pointer returned from a C function.
3. Use `sizeof(T)` to compute byte sizes when communicating with C APIs.

---

## Manual Allocation: `alloc` and `dealloc`

### When to use

Use `alloc[T](n)` / `dealloc(ptr)` when:

- Implementing a custom memory allocator or memory pool
- Allocating a fixed-size buffer for FFI
- Building data structures that cannot use `List[T]`

Prefer `List[T]` for all general-purpose dynamic arrays — it handles allocation and deallocation automatically.

### How it works

`alloc[T](n)` allocates heap memory for `n` elements of type `T`, zero-initializes it, and returns a `Pointer[T]`. On allocation failure the runtime aborts immediately — you never need to check for null.

```python
unsafe:
    mut buf: Pointer[int] = alloc[int](8)    # 8 × sizeof(int) bytes, zero-filled

    mut i = 0
    while i < 8:
        buf.offset(i).write(i * 10)
        i += 1

    i = 0
    while i < 8:
        print(buf.offset(i).read())     # 0 10 20 30 40 50 60 70
        i += 1

    dealloc(buf)    # mandatory — compiler will NOT free this automatically
```

**Ownership contract:** Every `alloc` must be matched by exactly one `dealloc`. Forget to call `dealloc` — memory leak. Call `dealloc` twice — heap corruption.

**Best pattern — wrap in a class:** Put the `alloc`/`dealloc` pair inside `init` and `drop` methods. The class instance then gets normal `Own` tracking:

```python
class Buffer:
    pub ptr:  Pointer[int]
    pub size: int

extend Buffer:
    pub def init(n: int) -> Buffer:
        mut b = Buffer()
        b.size = n
        unsafe:
            b.ptr = alloc[int](n)
        return b

    pub def get(self, i: int) -> int:
        unsafe:
            # SAFETY: caller guarantees i is in [0, self.size)
            return self.ptr.offset(i).read()

    pub def set(self, i: int, v: int) -> void:
        unsafe:
            # SAFETY: caller guarantees i is in [0, self.size)
            self.ptr.offset(i).write(v)

    pub def drop(self) -> void:
        unsafe:
            dealloc(self.ptr)

def main():
    mut buf = Buffer.init(4)
    buf.set(0, 10)
    buf.set(1, 20)
    buf.set(2, 30)
    buf.set(3, 40)
    mut i = 0
    while i < buf.size:
        print(buf.get(i))
        i += 1
    buf.drop()
```

### Common Mistakes

**Mistake: double-free.**
```python
unsafe:
    mut p: Pointer[int] = alloc[int](4)
    dealloc(p)
    dealloc(p)    # heap corruption — undefined behavior
```

**Mistake: use-after-free.**
```python
unsafe:
    mut p: Pointer[int] = alloc[int](4)
    dealloc(p)
    print(p.read())    # reads freed memory — undefined behavior
```

**Mistake: forgetting to `dealloc` on all exit paths.**
```python
unsafe:
    mut buf: Pointer[int] = alloc[int](n)
    if some_condition:
        raise("error")    # dealloc never called — memory leaks
    dealloc(buf)
```
Use the class wrapper pattern above to avoid this.

### Best Practices

1. Always pair `alloc` and `dealloc` in the same function, or wrap them in a class `init`/`drop` pair.
2. Zero-initialize with `alloc` (it is always zero-filled); never assume random bytes.
3. `alloc`/`dealloc` outside `unsafe:` is error `[U-1]` (in every build).

---

## Pointer Casts

> For the **complete** cast reference — every `as` case across numbers, strings, pointers,
> FFI, systems programming, and bare-metal, with the exact compiler error you get without each
> cast — see [23 — Casting with `as`](23_casting_with_as.md). This section is the pointer subset.

### When to use

Cast pointers when:

- Passing a typed pointer to a C function that expects `Pointer[void]`
- Converting `Pointer[void]` returned from a C function back to a typed pointer
- Storing a pointer address as a `usize` integer (e.g., for comparisons or logging)

### How it works

```python
unsafe:
    mut n: int = 42
    mut p: Pointer[int] = &n

    # To void*:
    mut vp: Pointer[void] = p as Pointer[void]

    # Back to typed pointer:
    mut tp: Pointer[int] = vp as Pointer[int]

    # Pointer to integer (the address value):
    mut addr: usize = p as usize
    print(f"address = {addr}")

    # Integer to pointer (extremely dangerous — only when addr is known valid):
    mut rp: Pointer[int] = addr as Pointer[int]
```

All casts are zero-cost reinterpretations at the C level. The compiler does not insert any checks.

### Common Mistakes

**Mistake: casting a `usize` to a pointer without verifying the value is a valid address.**
```python
unsafe:
    mut addr: usize = 0x1234
    mut p: Pointer[int] = addr as Pointer[int]
    p.read()    # likely segfault — 0x1234 is not a valid address
```

### Best Practices

1. Cast to `Pointer[void]` when calling C functions that accept `void*`.
2. Cast back to the original type immediately after receiving a `Pointer[void]` from C.
3. Only cast integers to pointers when the value came from a prior `as usize` on a valid pointer.

---

## Null Pointer Pattern

### When to use

Use null pointers when a `Pointer[T]` represents the absence of a value — typically when bridging C APIs that return `NULL` on failure.

### How it works

```python
mut p: Pointer[int] = 0 as Pointer[int]    # null pointer

unsafe:
    if p as usize == 0 as usize:
        print("p is null — skip dereference")
    else:
        print(p.read())
```

Alternatively, use `none` for pointer types:
```python
mut p: Pointer[int] = none
```

### Common Mistakes

**Mistake: dereferencing without a null check when the pointer comes from C.**
```python
extern "C":
    def find_item(key: int) -> Pointer[void]

unsafe:
    mut result = find_item(42)
    # BAD — find_item may return NULL
    print((result as Pointer[int]).read())
```
Always null-check pointers returned from C functions.

### Best Practices

1. Check every pointer returned from a C function for null before using it.
2. Initialize pointer variables to `none` / `0 as Pointer[T]` rather than leaving them uninitialized.

---

## `sizeof` Operator

### When to use

Use `sizeof(T)` when:

- Computing byte offsets for FFI struct interop
- Passing buffer sizes to C functions
- Verifying that a Tauraro class matches a C struct layout

### How it works

`sizeof(T)` returns the byte size of type `T`. It compiles to C's `sizeof` operator and is evaluated at compile time.

```python
mut int_size   = sizeof(int)           # 8  (64-bit integer)
mut float_size = sizeof(float)         # 8  (double)
mut bool_size  = sizeof(bool)          # 1
mut char_size  = sizeof(char)          # 1
mut ptr_size   = sizeof(Pointer[void]) # 8  (64-bit pointer)
```

For class types:
```python
class Vec3:
    pub x: float
    pub y: float
    pub z: float

mut vec3_size = sizeof(Vec3)    # 24 bytes (3 × 8-byte doubles)
```

```python
unsafe:
    mut buf: Pointer[u8] = alloc[u8](sizeof(Header))
    # fill in header fields via pointer arithmetic
```

### Common Mistakes

**Mistake: assuming a class layout matches a C struct without verifying.**
```python
class MyStruct:
    pub a: u32
    pub b: u64
    # may have padding between a and b — use sizeof(MyStruct) to verify
```

### Best Practices

1. Always compare `sizeof(YourClass)` against the expected C struct size before using the class in FFI.
2. Add a `_pad` field if the Tauraro layout does not naturally match the C struct.

---

## Inline Assembly: `asm()`

### When to use

Use `asm()` when:

- Issuing CPU-specific instructions (`rdtsc`, `cpuid`, `hlt`, `pause`)
- Emitting memory barriers in lock-free data structures
- Writing bare-metal OS code (port I/O, TLB invalidation, interrupt control)

Inline assembly must always be inside `unsafe:`.

### How it works

**Simple form (no operands):**
```python
unsafe:
    asm("nop")     # no-op
    asm("pause")   # x86 spin-loop hint
    asm("mfence")  # full memory fence
```

**Extended form (with operands):**
```
asm(code, outputs, inputs, clobbers)
```

```python
unsafe:
    mut cycles: int = 0
    asm("rdtsc", "=A"(cycles), "", "")    # read CPU timestamp counter
```

| Argument | Description |
|----------|-------------|
| `code` | Assembly instruction string |
| `outputs` | Output constraints: `"=constraint"(var)` |
| `inputs` | Input constraints: `"constraint"(expr)` |
| `clobbers` | Clobbered registers or `"memory"` for a compiler barrier |

**Memory barrier (compiler only — no instruction emitted):**
```python
unsafe:
    asm("", "", "", "memory")
```

**Hardware memory fences:**
```python
unsafe:
    asm("mfence")    # full fence — all loads/stores ordered
    asm("lfence")    # load fence
    asm("sfence")    # store fence
```

**x86 timestamp counter:**
```python
def rdtsc() -> int:
    mut lo: u32 = 0
    mut hi: u32 = 0
    unsafe:
        asm("rdtsc", "=a"(lo), "d"(hi), "")
    return (hi as int << 32) | lo as int
```

**x86 port I/O (bare-metal OS):**
```python
def inb(port: u16) -> u8:
    mut data: u8 = 0
    unsafe:
        asm("inb %1, %0", "=a"(data), "Nd"(port), "")
    return data

def outb(port: u16, data: u8) -> void:
    unsafe:
        asm("outb %0, %1", "", "a"(data), "Nd"(port))
```

**TLB invalidation (OS paging):**
```python
def invlpg(addr: usize) -> void:
    unsafe:
        asm("invlpg (%0)", "", "r"(addr), "memory")
```

### Common Mistakes

**Mistake: using `asm()` outside `unsafe:`.**
```python
asm("hlt")    # compile error — asm requires unsafe:
```

**Mistake: missing the `"memory"` clobber on a barrier.**
```python
unsafe:
    asm("")          # NOT a barrier — compiler can reorder across it
    asm("", "", "", "memory")    # correct compiler barrier
```

### Best Practices

1. Wrap every `asm()` in a named function (e.g., `rdtsc()`, `invlpg()`) so call sites are readable.
2. Use `--emit c` to inspect the generated `__asm__` statements before running.
3. Include the `"memory"` clobber whenever the assembly reads or writes memory that the compiler must not cache in a register.

---

## `Pointer[void]` and Type Erasure

### When to use

Use `Pointer[void]` when bridging C APIs that use `void*` — for example `malloc`, `memcpy`, `qsort` callbacks, or plugin handles.

### How it works

```python
extern "C":
    def malloc(size: usize) -> Pointer[void]
    def free(ptr: Pointer[void]) -> void
    def memcpy(dst: Pointer[void], src: Pointer[void], n: usize) -> Pointer[void]

unsafe:
    mut raw = malloc(100 as usize)
    memcpy(raw, src_ptr as Pointer[void], 100 as usize)
    free(raw)
```

### Common Mistakes

**Mistake: casting `Pointer[void]` to the wrong type.**
```python
unsafe:
    mut p: Pointer[void] = malloc(4 as usize)
    # BAD — allocated 4 bytes, reading as int (8 bytes) — buffer overread
    mut v = (p as Pointer[int]).read()
```

### Best Practices

1. Cast `Pointer[void]` back to the exact element type that was originally allocated.
2. Keep the element type and the cast type in the same function to make it easy to verify.

---

## Summary of Best Practices

1. **Minimize scope.** Make every `unsafe:` block as small as possible.
2. **Comment the invariant.** Add a `# SAFETY:` comment explaining why the operation is sound.
3. **Wrap in safe abstractions.** Put `unsafe:` inside class methods; callers see a safe API.
4. **Always match `alloc` with `dealloc`.** Use the class wrapper pattern for any non-trivial allocation.
5. **Null-check C pointers.** Never dereference a pointer returned from C without checking for null.
6. **Use `--strict`.** It adds the borrow/region/move checks and `[S-2]` cycle rejection on top of the default `[P-1]`/`[P-2]`/`[U-1]` containment.
7. **Audit with search.** Find all unsafe usage in a project by searching for the literal string `unsafe:`.

---

Next: [Modules →](15_modules.md)

---

## Undefined Behaviour and the `@trusted` Contract

Safe Tauraro code (outside `unsafe:`, `unsafe def` and trusted modules) cannot cause undefined
behaviour, except through the open entries of
[Known Soundness Gaps](advanced/10_known_soundness_gaps.md). Code that can reach the operations
below must make sure they never happen. **Undefined behaviour** is:

1. Reading or writing through a `Pointer[T]` that is null, dangling (its `alloc` block was
   `dealloc`'d, or it points at a local whose function returned), or outside the block it points into.
2. `dealloc` of a pointer that did not come from `alloc`, or of the same block twice.
3. Reading memory as a type it does not hold (`as` casts between unrelated pointer types,
   uninitialised memory read as a class reference, `str` or collection).
4. Breaking the ARC invariants: storing a class, `str` or collection reference into raw memory
   without a retain, releasing one the code does not own, or freeing a value that is still referenced.
5. A data race: two threads touching the same raw memory or plain (non-atomic, unlocked) object
   field at the same time, at least one of them writing.
6. Calling a C function in a way its contract forbids (wrong argument types, a callback that outlives
   its environment, a buffer shorter than the length passed), or unwinding a panic through C frames.
7. Calling an `unsafe def` when its documented precondition does not hold.
8. Inline `asm` that breaks the calling convention, clobbers registers it does not declare, or
   violates any of the rules above.

**What trusted code must uphold.** The standard library and the compiler's own modules are
*trusted*: their functions are exempt from `[P-2]`/`[P-5]` and from the `--strict` checks (a
`# @trusted` pragma elsewhere is honoured only with `--allow-trusted=<module>`). Being trusted is a
promise, not a licence. Every public function of a trusted module must:

- never cause any of the undefined behaviour above, **for every argument a safe caller can
  pass** — including empty collections, out-of-range indices, negative counts, aliased arguments
  (`f(xs, xs)`) and values shared with other threads through `Shared`/`Mutex`;
- check every precondition it does not state in its signature, and panic (or return an error)
  instead of relying on the caller; a precondition the caller must uphold makes it an `unsafe def`;
- leave every value it returns or stores fully initialised and correctly refcounted, so the ARC
  floor holds for the caller;
- keep a `Sendable`/`UnsafeSendable` claim true: a type it marks as safe to share is actually
  synchronised;
- keep its raw-pointer code small and local, ideally in `unsafe def` cores whose preconditions
  are written down, wrapped by safe functions that check them.

The std strict-clean metric (`scripts/std_strict_metric.sh`) checks each std module as user code
under `--strict`; the modules that pass no longer rely on trust at all.

---

## What `unsafe:` Does and Does Not Check

Inside `unsafe:` you take over the guarantees the compiler gives everywhere else. Precisely:

**Checked at compile time (even inside `unsafe:`)**
- `[M-6]` use / double `dealloc`, followed through aliases, branches, loops, field paths and calls to
  functions that `dealloc` a parameter.
- `[L-1]` returning, or storing into a parameter / field / global / container, the address of a local.
- `[P-3]` a pointer that is certainly null being dereferenced; a constant `offset`/index outside a literal
  `alloc[T](n)` block (the constant may be a literal or a local that is definitely a known constant here,
  e.g. `n = 5; p.offset(n)`; an interior pointer `q = p.offset(2)` is tracked with the elements left); `dealloc` of a stack address or null; a negative literal `alloc` count.
- `[P-4]` (warning) an `alloc` block that leaks on some path.
- `[P-2]` `*p`, `p[i]`, `p + n`, `.read()`, `.offset()` and `p.field` outside `unsafe:`.

**Checked at run time**
- Release builds (default): nothing. `Pointer[T]` index/`offset`/`read`/`write` are plain C pointer operations.
  An out-of-range or freed access is undefined behaviour; a crash prints
  `tauraro: fatal: invalid memory access ...` (or `stack overflow` for runaway recursion).
- `--checked-pointers` (also implied by `--strict`, or set `TAURARO_PTR_CHECK=1`): the same range check on
  `p[i]` / `p.offset(k)` / `p.read()` / `p.write(v)` as `--debug`, in an optimised release build and without AddressSanitizer. Every
  `alloc[T](n)` block is recorded in a table, so each access costs a hash lookup (interior pointers a
  scan); an out-of-range access prints `raw pointer ... out of bounds` and traps. Pointers into memory the
  table does not know (stack, globals, C-owned) stay unchecked. Not available on Windows or bare-metal.
- `--debug` builds (AddressSanitizer + UBSan): every `p[i]`, `p.offset(k)`, `p.read()` and `p.write(v)` is
  checked against the `alloc` block `p` points into (interior pointers such as `p.offset(2)` are resolved
  to their block through a page index, on every platform) (`raw pointer ... out of bounds`).
  Provenance is checked too: a pointer into a block that `dealloc` already released aborts with
  `... that dealloc already released (use after dealloc ...)`; a second `dealloc` of a block reports
  `(double dealloc)`, and `dealloc` of a pointer into the middle of a block reports that `dealloc` needs the
  block's base pointer. ASan additionally traps use-after-free, double free and heap-buffer-overflow on
  every read/write. Leaks are reported at exit. The same builds run the UB oracle for elided borrows (see
  [the safety spec](advanced/09_safety_spec.md)); `--ub-oracle` turns on all of these checks without
  the sanitizers, except the use-after-dealloc and double-dealloc reports, which need ASan's quarantine.

**Never checked (your responsibility)**
- Offsets computed at run time when the pointer is not into a heap `alloc` block (stack, global, `List`
  data, memory from C), pointer type punning via `as`, aliasing between a `Pointer` and a live `List`
  buffer that is later resized, data races on raw memory, and the lifetime of memory owned by C code.
