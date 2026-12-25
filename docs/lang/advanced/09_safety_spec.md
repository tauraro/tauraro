# Advanced — Tauraro Safety Specification (Normative)

> This is the **normative** statement of what Tauraro's memory- and concurrency-safety
> model guarantees, what it does **not**, and how each guarantee is **verified**. Where
> the detailed mechanics live elsewhere ([01 — Lifetimes](01_lifetimes.md),
> [08 — Zero-Copy](08_zero_copy.md), [13 — Memory & Ownership](../13_memory_and_ownership.md),
> [06 — Sendable](06_sendable.md)), this page is the contract those mechanics implement.
>
> Status: **0.x — pre-1.0.** The guarantees below are the design intent and are
> *tested* (see §6), not *formally proven*. Gaps are stated honestly in §5 and §7,
> and every known place where the implementation falls short of this contract is
> tracked in [Known Soundness Gaps](10_known_soundness_gaps.md).

---

## 1. The two-tier model

Tauraro safety is two layers, and the distinction is the whole design:

1. **The ARC floor (always on).** Every program — with *zero* annotations — is
   memory-safe at runtime via automatic reference counting. This is the baseline
   that makes the language safe-by-default and keeps lifetimes *optional*.
2. **Opt-in proofs (`--strict`).** When you annotate ownership/borrows
   (`ref`, `mut ref`, `from`, `where … outlives`), `--strict` *proves* the
   borrow discipline at compile time and the compiler *elides* the ARC traffic it
   proved unnecessary. Without `--strict`, the same annotations are accepted and
   the ARC floor keeps the program safe regardless.

**Consequence:** Tauraro reaches a safety *guarantee* comparable to Rust's by a
different *mechanism* — a sound ARC floor plus opt-in zero-cost borrows — rather
than mandatory borrow checking. The cost of an unproven borrow is a retain/release,
not a compile error.

---

## 2. The ARC floor invariant (always guaranteed)

For **any** well-typed program, compiled with or without `--strict`:

> **INV-1 (no use-after-free / no double-free).** Every owned heap value
> (`str`, `List`/`Vec`, `Dict`/`Map`, `Set`, reference-class instance, enum/tuple
> payload) is released *exactly once per logical owner*, on *every* control-flow
> path (normal fall-through, `return`, `break`, `continue`, `raise`, `?`-propagation,
> match arms, `with`/`try` bodies). A value read through an alias is never released
> while the alias is live.

> **INV-2 (no leaks of tractable forms).** Owned locals that do not escape their
> scope are dropped at scope exit. ("Tractable forms" = the cases the auto-drop
> analysis covers; see [13 — Memory & Ownership](../13_memory_and_ownership.md).
> Deliberate process-lifetime allocations — e.g. the lazy global thread pool — are
> exempt and excluded from leak accounting.)

> **INV-3 (escape safety).** A value passed where another name may retain it
> (collection insert, field store, enum/tuple payload, closure capture, `spawn`)
> is either retained by the new owner (refcount) or excluded from the caller's
> auto-drop — never both, never neither. The escape analysis that enforces this is
> **exhaustive** over every expression form: a new expression variant cannot be
> silently missed (the bootstrap's match-exhaustiveness check, `[E-1]`, forces it
> to be handled).

INV-1..INV-3 hold for **un-annotated** code. They are what "safe by default" means.
They are *enforced mechanically* (ARC + escape analysis), not by programmer
discipline, and *tested* per §6. Known violations — for example a `ref` class field
that skips its retain (G-01), or a `-> Class` function returning `None` (G-02) —
are listed in [Known Soundness Gaps](10_known_soundness_gaps.md#memory-safety-the-arc-floor).
INV-2 is deliberately weak: collections whose ownership escapes the analysis, and
strong reference cycles, are leaked rather than risk a use-after-free (G-04).
Collections now carry a reference count (`List`/`Dict`/`Set` headers end in a
`size_t __rc`): a collection stored in a class field is co-owned by the field and
released by the owner's drop glue, and a local bound to an alias of a collection
takes its own reference, so those forms are no longer leaked; nested collections
are co-owned by their container. `Result`/tuple/enum payloads, closure captures
and generic class instances are still on the escape-analysis path (roadmap 1.2,
in progress).

> **Draft — target restatement of INV-2 (roadmap 1.6). Not yet in force.** It
> becomes the normative INV-2 only once collections are refcounted with drop glue
> (roadmap 1.2), drop elaboration with drop flags lands (1.3) and RC insertion is
> precise (1.4); until then the weak INV-2 above is what holds.
>
> *INV-2′ (no leaks except reference cycles).* Every owned heap value is released
> when its last owner goes away, on every control-flow path; the only values that
> may outlive their last reachable owner are members of a cycle of strong
> references (and deliberate process-lifetime allocations, as above). Under
> `--strict` that last case is rejected by `[S-2]`, so the strict claim would read
> "leak-free except for cycles, which `--strict` rejects via `[S-2]`".
>
> What already holds toward it (roadmap 1.5): a class `__del__` runs exactly when an
> instance's count reaches zero, before its fields are released (in declaration
> order); a `--debug` build reports, at exit, the instances kept alive only by
> reference cycles (a trial deletion over the registered class instances; references
> through collections or raw pointers count as outside references, so the report can
> miss a cycle but never names a reachable object). Known gaps that block INV-2′
> today, besides G-04 (G-07): `Shared[T].init(...)` locals, `Option[Class]` locals and
> heap locals declared inside an `if`/`else` branch are not released in default mode, and the native/LLVM backends do not release
> an object returned by a user function.

---

## 3. What `--strict` proves and elides

`--strict` is **check-only for ownership**: it adds checks and changes nothing
about refcounting or drops in the generated code. The zero-copy elision is computed
**unconditionally**; `--strict` only decides whether an *unprovable* borrow is a
hard error or a silent ARC fallback. The one code-generation difference is that
`--strict` implies `--checked-pointers`, which range-checks raw `Pointer[T]`
offsets/indexes against their `alloc` block in release builds too.

Under `--strict`, the compiler enforces:

- **Aliasing-XOR-mutability `[B-1]`.** A place may have many shared `ref` borrows,
  or exactly one exclusive `mut ref` borrow, never both at once.
- **Every function is checked `[B-4]`.** The borrow checks run on every function
  body; `pass`, `defer`, `spawn`, `task_group:`, `chan_select:`, `free(x)` and GPU
  blocks are modelled in the MIR CFG. A statement the checker cannot analyse
  (inline `asm` outside `unsafe:`) is a hard error, never a silent skip — the
  check fails closed.
- **Shared borrows are read-only `[B-3]`.** Writing through a `ref T` parameter is
  rejected; mutation requires `mut ref T`.
- **Region validity `[L-1]`..`[L-5]`.** A returned borrow must outlive the call:
  its region must be a declared parameter/region (`from`), and a borrow-returning
  function may not return freshly-owned data. This holds for a borrow of any type,
  and for an object that holds a parameter's borrow in a `ref` field. A
  `where b outlives a` bound is checked at call sites: the result borrows the
  arguments of every region it may come from. A function returning a
  region-parameterised class (`class C from r`) binds the instance's region to the
  arguments it is built from.
- **No aliased mutable arguments `[M-x]`**, move-after-use, mutate-while-borrowed.
- **No strong-ownership cycles `[S-2]`.** A cycle of owning class references would
  leak (its refcounts never reach zero); `--strict` rejects it (break it with a
  `Weak[T]`/`Pointer[T]` non-owning edge). With `[U-1]` this removes the cycle and
  manual-allocation leak sources. It does **not** yet make a `--strict` program
  leak-free: a collection whose ownership the analysis cannot track (in a
  `Result`/tuple/enum payload, a closure capture or a generic class instance) is
  still leaked (G-04). Collections are refcounted and collection
  fields own their value, so total leak-freedom under `--strict` is reached as the
  remaining payload kinds move onto the refcount (roadmap 1.2).

These checks are complete only where the analysis runs: the open `--strict`
completeness gaps (G-20..G-24 — e.g. functions the MIR cannot lower yet, borrows
taken through un-annotated bindings, and std, which
is trusted rather than checked) are in
[Known Soundness Gaps](10_known_soundness_gaps.md#--strict-completeness). Each of
them weakens only what `--strict` *proves*; the ARC floor still applies.

Note that the raw-pointer and allocation gates are **not** `--strict`-only — they
are on by default (see §4): `[P-2]` (raw deref `.read()` / arithmetic `.offset()`),
`[P-1]` (raw `.write()`) and `[U-1]` (`alloc`/`dealloc`) are errors outside
`unsafe:` in *every* build.

> **THM-ELISION (soundness of zero-copy).** If the compiler elides the
> retain/release for a borrow `b` of source `s`, then `s` provably outlives `b`'s
> last use and `s` is not mutated while `b` is live. Therefore the elided
> (zero-copy) program is **observationally equivalent** to the pure-ARC program.

THM-ELISION is the central correctness claim. It is *checked continuously* by the
differential oracle (§6): every safe program is compiled twice — with elision and
with `--no-elide` (pure ARC) — and the outputs must be identical. A divergence is,
by definition, an unsound elision.

The **UB oracle** checks the same claim directly, at run time. In a `--debug` build
(or with `--ub-oracle`, which adds the checks without the sanitizers), each elided
borrow snapshots its source — a heap object's address, or a string's refcount cell
— into a registry that hands out a generation number, and *every* read of the
borrower verifies the source is still registered under that generation. Freeing the
source, or growing a string in place, retires the generation. A borrower that
outlives its source therefore aborts with a message naming the elision site
(`elided borrow `v` (file.tr:8), used at file.tr:11 ...`) instead of reading
freed memory, even where the differential oracle would not see different output.
Checking each read is at least as strong as checking the last one, and never
reports a borrow whose source is still alive when it is read.

---

## 4. Unsafe code

Inside `unsafe:`, INV-1..INV-3 are the programmer's responsibility for the raw
operations performed (manual `alloc`/`dealloc`, raw `Pointer[T]` read/write, FFI).
Safe code cannot reach these operations without the `unsafe:` keyword:

- `[P-2]` — raw pointer **deref** (`.read()`) and **arithmetic** (`.offset()`) —
  **on by default**, no `--strict` needed.
- `[P-1]` — raw pointer **write** (`.write()`) — on by default.
- `[U-1]` — manual **allocation** (`alloc`/`dealloc`) — on by default.
- `[U-3]` — a call of an **`unsafe def`** (a function whose preconditions its
  callers must uphold; its body is an `unsafe:` context) — on by default.

Creating a pointer (`&x`, `x as Pointer[T]`) is allowed anywhere, as in Rust; only
dereferencing, writing or offsetting it needs `unsafe:`.

Because `[P-2]`/`[P-1]` are default-on, an *ordinary* program (no flags) already has
no way to reach undefined behavior except through an explicit `unsafe:` block — the
same containment contract as Rust, with zero lifetime annotations. (This is the
contract; the gaps that still let safe code crash or race are listed in
[Known Soundness Gaps](10_known_soundness_gaps.md).) Unsafe blocks are
the *only* place the floor's guarantees are delegated to the author. The compiler's
own source and the standard library — the audited code that *implements* the safe
abstractions — opt out of `[P-2]` with the `# @trusted` module pragma; user code
never needs it. The pragma is honoured only for those roots (std/, and the compiler's
src/ and tools/ next to `runtime/`), or for a module explicitly named by
`--allow-trusted=<module>`, which the build reports; elsewhere it is ignored with
the warning `[U-2]`.

**Undefined behaviour and the trusted contract.** The list of operations that are
undefined behaviour, and the obligations of trusted (`@trusted`/std) code — every
public function must be free of UB for every argument a safe caller can pass, must
check its own preconditions or be an `unsafe def`, and must return correctly
refcounted, initialised values — are normative and stated in
[Unsafe and Pointers § Undefined Behaviour and the `@trusted` Contract](../14_unsafe_and_pointers.md#undefined-behaviour-and-the-trusted-contract).
How much of std is checked rather than trusted is published by
`scripts/std_strict_metric.sh` (the std strict-clean %).

---

## 5. Concurrency safety (current scope — see §7)

- Passing a value to another thread (`spawn`, `task_group`, `Thread.spawn`,
  `ThreadPool.spawn`) requires it to be `Sendable` ([06 — Sendable](06_sendable.md));
  the compiler rejects non-Sendable values crossing a thread boundary (`[T-1]`).
  Sendable is **structural** for user classes (every field Sendable ⇒ Sendable,
  like Rust's auto traits). The algebra distinguishes *Send* (may be handed to one
  thread: also an unsynchronised collection of Send elements) from *shareable*
  (Sync: no `List`/`Dict`/`Set` reachable without a lock). `Shared[T]` requires a
  shareable `T` (`Shared[List[int]]` is `[T-1]`); `Mutex[T]`/`RwLock[T]` require a
  Send `T` (a raw `Pointer` or function-value payload is `[T-1]`).
- A `Sendable` class is *checked*, not trusted: every field must itself be
  Sendable (`[T-2]`), a raw `Pointer` field needs the explicit `UnsafeSendable`
  opt-in, and a mutable primitive field is warned as a race risk (`[T-3]`). The
  check is **transitive through unsynchronized wrappers**: a `Shared[T]`/`Weak[T]`/
  `Chan[T]` field (or spawn argument) requires its inner `T` to be Sendable too,
  so non-thread-safe data cannot be reached on another thread *through* a handle.
  (`Mutex[T]`/`RwLock[T]`/`Atomic[T]` serialize access, so their inner type is
  protected.)
- A **borrow** (`ref`/`mut ref`) may **not** cross a detached thread boundary
  (`[T-6]`): `Thread.spawn` is not scoped, so a borrowed value could be mutated or
  freed by another thread, or outlive its source — the same reason Rust's
  `thread::spawn` requires `'static`. `task_group:` is scoped (joined before the
  block exits, like `std::thread::scope`), so its spawns may take a shared `ref`;
  a `mut ref` is still `[T-6]`.
- A **detached** thread must own its refcounted arguments (the `'static` analogue):
  a class or `str` argument the spawning frame keeps using is `[T-7]`/`[T-12]`. An
  argument whose last use is the spawn (a fresh local, not in a deeper loop) is a
  *transfer*: it moves into the thread and the frame no longer releases it.
- A **function value** handed to a thread must be thread-safe: a function-typed
  parameter that a function spawns, calls on another thread, or passes on to such a
  parameter is *thread-run*, and every caller must pass a function whose effect
  touches no unsynchronised module-level `mut` (`[T-8]`). User-written spawn
  wrappers inherit the rule, as Rust's `F: Send` bound does.
- A **plain reference-counted class may not be shared with another thread**
  (`[T-7]`, default mode since roadmap 3.5). Under `--strict` this holds for every
  crossing (Rust's `Rc: !Send`); in default mode it holds for detached threads,
  `Chan[T]` payloads, and **transitively** — a plain class reached through a
  `Mutex`, `Vec`, `Dict`, or another class's field (still reachable outside the
  lock) is rejected. A `task_group` spawn of a Sendable class is accepted in
  default mode: the group joins before the frame releases it, and retains/releases
  are atomic once a second thread exists (`_tr_mt_active`). A transfer (the
  spawn is the value's last use) is accepted in both modes. The fix is `Shared[T]`
  (atomic refcount, the `Arc` equivalent) or moving the value in. A framework may
  opt an audited class out with `UnsafeSendable`.
- The ARC floor keeps cross-thread *memory* safe (no UAF) for shared handles.

**The design goal.** Together, `[T-1]`/`[T-2]` (only Sendable data crosses, checked
transitively), `[T-6]` (no live borrow crosses a detached thread), and `[T-7]` (no
plain class is shared across threads, checked transitively) are designed so that
under `--strict`, **a program that compiles shares no non-thread-safe state and no
plain (non-`Shared`) refcounted object across threads** —
everything crossing a thread is an atomic `Shared[T]` or a synchronization primitive
over Sendable data. This is the same safety *outcome* as Rust's `Send`/`Sync`,
reached with **zero lifetime annotations**. Every escape is a labeled, greppable
`UnsafeSendable` where a human took responsibility; code that compiles without one
carries the full machine-checked guarantee — except for the open concurrency gaps
listed in [Known Soundness Gaps](10_known_soundness_gaps.md#concurrency).

**Not yet fully proven (the honest remainder):**

1. *(closed by roadmap 3.4)* Detached-thread lifetimes: a detached spawn now
   requires owned arguments — a class or `str` the frame keeps using is `[T-7]`/
   `[T-12]`, collections are not Send to a detached thread (`[T-1]`), and a moved
   argument is no longer released by the frame. A moved value is owned by the
   thread but not yet released when it finishes (a leak, not a dangle) until the
   spawn wrappers gain drop glue.
2. **Framework `UnsafeSendable` cores are trusted, not proven.** Like Rust's
   `unsafe impl Send/Sync`, an `UnsafeSendable` assertion is only as sound as its
   author's audit. The guarantee above is about code that compiles *without* it.

> `[T-7]` supersedes the earlier "deeply-nested aliasing through a `Mutex`" gap: an
> aliased plain refcounted value placed inside a `Mutex` (or `Vec`, or a field) and
> sent to another thread is now **caught** by the transitive check.

Scoped threads (`task_group:`), the Send/shareable algebra, thread-safety effects
on function values and the detached-spawn ownership rule are in place (roadmap
3.1–3.4). What remains is listed in [Known Soundness Gaps](10_known_soundness_gaps.md#concurrency);
shared *mutable* state across threads must still be guarded explicitly
(`Mutex`/`RwLock`/`Atomic`) — which all the checks above steer you toward.

---

## 6. Verification regime (how the guarantees are evidenced)

The guarantees above are not aspirational; each is tied to an executable check that
runs in CI:

| Guarantee | How it is verified |
|---|---|
| INV-1/INV-2 (no UAF/double-free/leak) | **Leak gate** (`tests/leak/`, `TAURARO_MEMCOUNT` net ≤ 0 over a loop) + **ASan/UBSan** on the accept corpus (Linux CI) |
| INV-3 (escape exhaustiveness) | Match-exhaustiveness `[E-1]` on the escape walkers (compile-time, self-guarding) + escape regression tests |
| `[B-*]`/`[L-*]`/`[M-*]`/`[U-1]`/`[P-1]` actually fire | **Reject corpus** (`tests/soundness/reject/`): each program *must* fail under `--strict` with its declared `# EXPECT: [CODE]`; optional `# EXPECT-TEXT: <text>` / `# EXPECT-NO-TEXT: <text>` lines pin diagnostic wording |
| Safe patterns keep compiling/running | **Accept corpus** (`tests/soundness/accept/`): must compile under `--strict`, build, run, exit 0 |
| THM-ELISION (elision soundness) | **Differential oracle**: every accept program built with elision **and** `--no-elide`; outputs must be identical (`elide ≡ arc`). **UB oracle** (`scripts/ub_oracle_check.sh`, `ub-oracle` Verify job): the oracle self-tests run under `--debug` and the language, regression and accept suites under `--ub-oracle`, where each read of an elided borrow checks its source is still live and unmodified |
| `unsafe:` raw pointers (debug) | The same builds check `alloc` blocks: `.offset()`/`.read()`/`.write()`/indexing outside the block, a pointer into a block `dealloc` already released (use after dealloc), a second `dealloc`, and `dealloc` of a pointer into the middle of a block each abort with a message (`tests/ub_oracle/`) |
| Self-consistency | stage1→stage2→stage3 self-host **fixpoint** from the committed C seed (stage2 ≡ stage3 byte-identical; `bootstrap-fixpoint` CI job) |
| Diagnostics before C | invalid-program and token **fuzzers** with a fixed seed budget (`fuzz` CI job): no `[C-1]`/`[ICE]` escapes |

Run locally:

```sh
bash   scripts/run_soundness.sh     # reject + accept + differential (+ ASAN=1 on Linux/macOS)
bash   scripts/leak_check.sh        # leak gate
bash   scripts/run_tests.sh         # language + regression suite
```

A safety claim is only as strong as its corpus. When a new diagnostic or borrow
rule is added, add a `reject/` test that asserts its code; when a new safe pattern
is supported, add an `accept/` test (it is automatically differential-checked).

---

## 7. Honest gaps (0.x)

- **Not mechanized.** A paper specification with proof sketches is in [12 — Formal Core](12_formal_core.md) (with an executable model); THM-ELISION and INV-1..INV-3 are *tested* and sketched, not machine-checked.
  A small mechanized proof of the region/outlives core is future work.
- **Partial compile-time data-race freedom** (§5): the common shapes are caught
  (`[T-1]`/`[T-2]`-transitive/`[T-6]`), but detached-thread lifetimes for owned
  refcounted values, an `Rc`/`Arc` string split, and deeply-nested aliasing remain
  — the largest open area vs Rust.
- **Expressiveness < Rust** by design: no lifetime variance, HRTBs, or GATs. The
  ARC floor covers what the borrow checker cannot express, so these are not needed
  for *safety* — only for squeezing out the last refcounts.
- **Single implementation, pre-1.0.** No second conformance implementation yet.
- **Implementation gaps.** Every known place where the compiler or runtime does not
  yet meet this contract is tracked, with its status, in
  [Known Soundness Gaps](10_known_soundness_gaps.md).

The roadmap to closing these is: exhaustive escape walkers (**done**), the
differential oracle (**done**), this spec (**done**), thread-safety (§2), and a
mechanized core proof.

---

## See also

- [12 — Formal Core](12_formal_core.md) — core calculus, judgments, theorems with proof sketches, assumptions.
- [Known Soundness Gaps](10_known_soundness_gaps.md) — open implementation gaps, with status.
- [01 — Lifetimes & Borrow Checking](01_lifetimes.md) — the borrow/region mechanics.
- [08 — Zero-Copy Guide](08_zero_copy.md) — where elision actually wins.
- [06 — Sendable](06_sendable.md) — cross-thread type safety.
- [19 — Compiler Errors](../19_compiler_errors.md) — full diagnostic reference.
- [13 — Memory and Ownership](../13_memory_and_ownership.md) — the ARC floor in detail.
