# Tauraro ownership, memory safety and borrow checking compared with Rust

Scope: Tauraro master `bec6b4c` (`/home/yusee/tauraro`), plus the unpushed work in `/home/yusee/tauraro-work/wt` (15 commits, treated as in progress). All `file:line` citations refer to master unless marked `wt`. Probe programs are in `/home/yusee/tauraro-work/probes/ownership/`. Each was run with `/home/yusee/tauraro/tauraroc --strict --check` (checker behaviour) and with `--debug` (ASan+UBSan build, run with `ASAN_OPTIONS=detect_leaks=1`).

Labels:
- **[V]** means verified by a probe or by reading the code.
- **[I]** means inferred from reading code, with no probe.
- **[D]** means the claim is the documentation's own.

---

## Q1. How do the ARC floor and escape analysis decide drops? Why are collections not refcounted? What would it take to make the floor leak-free?

### Takeaway
The "ARC floor" is three different representations with three different drop policies:
- `str` and class instances carry a refcount.
- `Shared`/`Weak` use a Rust-`Arc`-like control block.
- `List`/`Dict`/`Set` are raw, non-refcounted, non-unique pointers.

Whether a local is dropped is decided by flow-insensitive, per-symbol "escaped" flags set during HIR lowering. Every uncertain case resolves to "don't drop", which trades a use-after-free for a leak. The floor is therefore not leak-free by construction. The repo's own allowlist records 131 of 172 tests leaking under LeakSanitizer (`tests/asan_leak_allow.list:2-5`).

To get leak-freedom without heuristics, every heap value must be owned by its representation. That means either refcounting collections (Swift/Koka/Lean-style RC with uniqueness-based in-place mutation) or making them uniquely owned with real moves and drop flags (Rust-style). Once that is done, escape analysis becomes an optimisation (eliding retain/release) instead of a correctness oracle.

### Cited findings

**Runtime representations**

- **Class instances.** The refcount is the first word of the instance (`size_t __rc`). `_tr_obj_alloc` sets rc=1. `_tr_obj_release` runs the generated `_trdrop_T` field-drop and then frees. The source comment calls this "sound under aliasing (no ownership proof needed)". [V] — `runtime/tauraro_rt.h:826-850`
- **`str` (`TrStr`).** A fat pointer `{data, len, long* rc}`. `rc == NULL` marks a literal/immortal string, for which retain/release are no-ops. The data and rc are two separate mallocs. [V] — `runtime/tauraro_rt.h:896-975`
- **In-place string append.** `_tr_str_append` reallocs in place when `rc == 1`. This is a uniqueness-based reuse optimisation, already a Perceus-style idea. [V] — `runtime/tauraro_rt.h:977-998`
- **Non-atomic refcount ops until threads start.** `_TR_RC_INC`/`_TR_RC_DEC` are plain `++`/`--` until the first thread is created. After that a global flag `_tr_mt_active` switches every retain/release to atomic RMW. [V] — `runtime/tauraro_rt.h:795-815`
- **`Shared[T]`/`Weak[T]`.** A control block with atomic strong and weak counts. The payload is dropped at strong==0, and the block is kept while weak>0. [V] — `runtime/tauraro_rt.h:1100-1173`
- **Collections.** A collection is a bare `struct {data, len, capacity}` with no refcount (e.g. `List_i64`). `List_*_free` frees the buffer and the header only. [V] — `runtime/tauraro_rt.h:6947-6954`, `6924-6943`

**How sema decides drops**

- **Lowering inserts drops.** `lower_block` calls `apply_escape_marks` on every lowered statement, then injects `SAutoDrop` statements for all open scopes before each control transfer. [V] — `src/sema.tr:7366-7395`, `7412-7420`; `SAutoDrop` is declared at `src/hir.tr:144`
- **`return` excludes everything it mentions.** Every local referenced anywhere in the return expression is excluded from that exit's drops ("such locals simply leak on this path instead of risking a use-after-free"). Primitive-typed returns are the exception: they are evaluated into a temp first. [V] — `src/sema.tr:7398-7440`
- **The escape marks are booleans on the symbol.** `mark_str_escaped` and `mark_coll_escaped` set `sym.str_escaped`/`sym.coll_escaped` on the innermost scope's symbol. A mark never expires, so the analysis is flow-insensitive: one escaping use anywhere disables the drop on every path. [V] — `src/sema.tr:3752-3760`, `4148-4156`
- **`mark_coll_arg` marks many things escaped.** Any bare identifier of type List/Vec/Dict/Map/Set, closure, Result, tuple or user class that appears as a call argument, right-hand side, return value or literal element is marked escaped. The comment says: "Auto-freeing it would risk a use-after-free or double-free, so it's excluded from auto-drop entirely (becomes a leak instead)". Its sibling `mark_escaped_coll_args` notes "NO retain-on-insert exceptions: collections are raw unrefcounted pointers". [V] — `src/sema.tr:4158-4195`
- **`is_droppable_sym` is the single drop gate.** [V] — `src/sema.tr:3299-3440`
  - Parameters are never dropped.
  - `@borrowed` element aliases are never dropped.
  - `is_maybe_moved` or `is_maybe_init` blocks the drop. Tauraro has no drop flags, so a conditionally moved value is simply not dropped (Rust instead uses runtime drop flags).
  - `str` is blocked by `str_escaped`.
  - Collections are blocked by `coll_escaped` or `alias_assigned`, and are dropped only if the element type is "POD-droppable" (`_coll_elem_droppable`: scalars, `str`, `Shared`, `Weak`, non-value heap classes). As a result, `List[List[T]]`, `Dict[K, List[T]]`, `List[Option[...]]` and similar never drop. [V] — `src/sema.tr:3019-3040`
  - Plain refcounted classes are always droppable, because "rc is the safety net".
  - `StringBuilder`/`StringObj` are never auto-dropped.
  - User classes with `free()` are dropped only when not escaped. Classes with `dispose()` are never dropped.
- **Tuples.** Ownership is per slot. Only `str` and class slots are owned. `compute_tuple_fresh` is a whole-program fixpoint over non-generic functions and methods that return tuples, used to decide whether unpacking takes over references. `List`/`Dict`/`Set` slots, tuples inside collections, and runtime-produced tuples (`enumerate`, `zip`, `items()`) leak. [V] code at `src/sema.tr:5091-5110`; [D] `docs/lang/13_memory_and_ownership.md:95-115`
- **Enum drop glue skips generic enums.** `_enum_owns_payload` returns false for generic enums (`ed.generics.len > 0`), so generic enums get no drop glue. [V] — `src/sema.tr:5738-5745`

**Probe results (default mode, `--debug`, LSan on)**

| Probe | Pattern | Result |
|---|---|---|
| `l01_list_passed.tr` | a list passed once to a function that only reads it | 88 bytes leaked, 2 allocations. Fixed by the `wt` compiler (no leak). [V] |
| `l02_nested_list.tr` | `List[List[int]]` | 352 bytes leaked (master); 264 bytes (`wt`). [V] |
| `l05_dict_of_list.tr` | `Dict[str, List[int]]` | 266 bytes leaked (master); 88 bytes (`wt`). [V] |
| `l09_class_list_field.tr` | class with a `List[str]` field | the field's `str` elements leak (11 bytes). [V] |
| `l03_cond_move.tr` | conditional move of a refcounted class | no leak (refcount covers it). [V] |
| `l07_class_passed.tr` | class passed to a function | no leak (refcount covers it). [V] |
| `l08_closure_env.tr` | returned closure | no leak in this simple case. [V] |
| `l10_generic_box.tr` | `Holder[str]` | no leak in this case. [V] |

The leaks are concentrated exactly where the representation is not refcounted (collections and their element boxes).

**The in-progress work (`wt`) adds more inference, not a representation change**
- An interprocedural "parameter-ownership fixpoint `consumes(fn, i)` … run in a stricter collection mode", so a fresh local collection that is only borrowed by its callees is freed. Also: lambda-env freeing, method-chain temporary release, and drops for user-`free()` fields. — `wt` `docs/lang/13_memory_and_ownership.md` (+119-131), `wt` `CHANGELOG.md`
- It moves 10 tests from the leak allowlist to the clean list. — `wt` `tests/asan_leak_allow.list`, `tests/asan_clean.list`
- What it still lists as leaking: "generic class instances (`Box[str]()` locals have no drop glue), closures stored in collections / fields, collections returned from calls, `Option`/`Result` boxes returned from calls". [D] — `wt` `docs/lang/13_memory_and_ownership.md`

**Documentation that overstates the floor**
- "Every heap value is reference-counted … Nothing you do — or forget to do — can cause a use-after-free or a leak in safe code." [D] — `docs/lang/advanced/01_lifetimes.md:13-17`. This is contradicted by `runtime/tauraro_rt.h:6947` (collections are not refcounted) and by `tests/asan_leak_allow.list`.
- The normative spec is more careful: INV-2 is "no leaks of *tractable forms*". [D] — `docs/lang/advanced/09_safety_spec.md:45-49`

**Rust comparison**
- Rust drops on unique ownership, plus a runtime drop flag when a value is moved on only some paths. — [Rustonomicon: Drop Flags](https://doc.rust-lang.org/nomicon/drop-flags.html)
- Rust considers leaks memory-safe: `mem::forget` is a safe function. — [std::mem::forget](https://doc.rust-lang.org/std/mem/fn.forget.html); [Rustonomicon: Leaking](https://doc.rust-lang.org/nomicon/leaking.html)
- `Rc` cycles leak in Rust too. — [Rust Book ch15-06](https://doc.rust-lang.org/book/ch15-06-reference-cycles.html)
- Reference designs for "owned by representation" RC with reuse:
  - Perceus (Reinking, Xie, de Moura, Leijen, PLDI 2021): precise, garbage-free RC plus reuse analysis, with in-place update when rc==1. — [MSR page](https://www.microsoft.com/en-us/research/publication/perceus-garbage-free-reference-counting-with-reuse/)
  - Lean 4's "Counting Immutable Beans" (borrowed parameters inferred to avoid RC traffic). — [arXiv 1908.05647](https://arxiv.org/abs/1908.05647)
  - These are cited from background knowledge; the pages were not fetched in this session.

### Inferences
- **[I] Collections are unrefcounted for historical and performance reasons.** The runtime predates TrStr's rc, and value-semantics lists were cheap. Because nothing tracks ownership at runtime, every alias (argument, field store, literal element, closure capture) forces sema to either prove non-escape or leak. That is the root cause of most of the 131 leaking tests.
- **[I] Path A (lower churn): refcount every collection.** Add a `size_t __rc` header (as classes already have), retain on store/insert/capture, release on scope exit/overwrite/container drop, and generate element drop glue recursively (`List[List[T]]` → drop each inner list). Then `is_droppable_sym` can drop unconditionally, exactly like plain classes do today (`src/sema.tr:3430-3437`). Escape analysis becomes "elide retain/release when the value is proven unique or borrowed", which the MIR outlives engine already computes (`src/mir.tr:16-19`).
  - Python-like aliasing (`b = a` shares a list) keeps working.
  - In-place mutation needs copy-on-write or "unique when rc==1". Tauraro lists today have reference semantics, so plain RC with no COW preserves current behaviour.
- **[I] Path B (Rust-like): make collections uniquely owned.** Moves would have to change codegen (today `--strict` moves are a pure check; `src/movecheck.tr:10-11`), and default mode would need implicit clones or compile errors. That conflicts with Python-like ergonomics. Path A fits the stated philosophy better.
- **[I] Generic types need drop glue too.** A uniform `drop_T` function for every monomorphised type, including generic classes and enums (currently excluded at `src/sema.tr:5740`, `5100-5106`), is a prerequisite for either path.
- **[I] Drop flags are needed either way.** `is_maybe_moved → no drop` (`src/sema.tr:3311, 3335, 3352`) leaks on the non-moving path. Rust-style per-local drop flags fix this cheaply.

### Gaps
- I did not measure how much of the 131-leak figure each category accounts for. The breakdown at `tests/asan_leak_allow.list:2-10` is qualitative.
- I did not probe the cost of atomic RC after `_tr_mt_active` flips, or benchmark Path A.

---

## Q2. What does `--strict` actually guarantee versus what the docs claim? Is it flow-sensitive (NLL)? Interprocedural? How are lifetimes expressed and elided?

### Takeaway
`--strict` is a layered set of mostly intraprocedural checks:
- moves (`src/movecheck.tr`), a pure check;
- NLL-style liveness borrow conflicts on a MIR CFG (`src/mir.tr`);
- syntactic region checks in sema;
- a type-graph cycle check.

Within its coverage it is NLL-like: liveness-driven and path-aware. Several holes make it unsound as a proof. Most seriously, the whole borrow check is silently skipped for any function the MIR cannot lower, and a single `pass`, `defer`, `spawn`, `task_group`, `select` or `free` is enough. Lifetimes are named regions equal to parameter names (`from a`), with single-parameter elision. Outlives bounds are trusted rather than verified at call sites. `L-4` region checking is effectively `str`-only. Method-mutability inference is shallow.

Separately, in default mode a `ref` field annotation removes the retain on store, which produced a real heap use-after-free with no `unsafe` (probe `p09`). This contradicts the claims that annotations "never change the generated code" and that the floor is always safe.

### Cited findings

**The borrow checker's structure**
- `mir_borrow_conflicts` checks, for every recorded borrow edge and every MIR statement reachable after the borrow's creation, whether the statement invalidates the source (assign / mutating method / write to a sub-place) or uses an exclusively borrowed source, and errors iff `borrower_live_after` (CFG liveness). That is NLL-precise and path-aware. [V] — `src/mir.tr:1379-1453`
- Borrow-vs-borrow overlap ([B-1] proper) is checked only when both borrows are declared in the same basic block (`bj.decl_block == bi.decl_block`). [V] — `src/mir.tr:1455-1483`
- Places are paths (`c.a.b`). Every index is the wildcard `[]`, so `xs[0]` and `xs[1]` overlap. Disjoint fields do not overlap. [V] — `src/mir.tr:25-66`; accept test `tests/soundness/accept/disjoint_field_borrow.tr`
- Borrows are recorded only for explicit `ref`/`mut ref` bindings, collection-element and field-path borrows, and cross-function edges that sema collects into `borrow_borrowers`/`borrow_sources`. [V] — `src/mir.tr:216-252`, `630-660`

**Probes: what `--strict --check` accepts**

| Probe | What it does | Result |
|---|---|---|
| `p01_b2_baseline.tr` | mutating method call on a source while a `ref` to it is live | rejected with [B-1] (the message text says [B-1] although the docs call this case [B-2]) [V] |
| `p05_b1_cross_block.tr` | use of a source across blocks while it is exclusively borrowed | rejected [V] |
| `b08_nll_ok.tr` | mutation after the borrow's last use | accepted, matching Rust NLL [V] |
| `b01_two_phase.tr` | `xs.append(xs.len())` | accepted, analogous to Rust two-phase borrows [V] |
| `p02_b2_with_pass.tr` | same as `p01` plus a trailing `if …: pass` | **accepted** [V] |
| `p03_b2_with_defer.tr` | same as `p01` plus a `defer` | **accepted** [V] |
| `p04_b1_with_pass.tr` | same as the corpus test `reject/borrow_alias_xor_mut.tr` plus `pass` | **accepted** [V] |

**Why `pass` disables the checker**
- `lower_stmts` handles only SLet, SAssign, SExpr, SReturn, SIf, SWhile, SFor, SForUnpack, SMatch, STry, SUnsafe, SWith, SMultiLet, SRaise, SBreak, SContinue, SAssert, SLineMarker and SAutoDrop. Everything else, including SPass, SDefer, SSpawn, STaskGroup, SChanSelect, SFree, SAsm and SGpuBlock, hits `case _: b.complete = false`. [V] — `src/mir.tr:300-600`, `595-599`; variant list at `src/hir.tr:117-145`
- `mir_borrow_conflicts` returns no errors when `not mf.complete`. [V] — `src/mir.tr:1386`
- Elision also requires `complete` (`src/mir.tr:1262`), so an incomplete function falls back to ARC. The skip is not by itself a use-after-free, but the `--strict` guarantee silently does not hold for that function. [V]
- The `wt` branch does not touch `src/mir.tr` (`git diff --stat`), and `wt`'s `tauraroc` also accepts `p02`. [V]

**Interprocedural behaviour**
- An un-annotated binding of a borrow-returning call loses the borrow:
  - `r = head(xs)`, then `xs.clear()`, then use of `r`: accepted (`b06_elem_ref_via_fn.tr`). [V]
  - With `r: ref str = head(xs)`: rejected (`b09`). [V]
  - The same happens for `mut ref` returns (`b03` accepted, `b10` rejected). [V]
  - In Rust the borrow is part of the returned type, so inference cannot drop it.
- Call-site argument aliasing `f(xs, xs)` where one parameter is `mut ref` is rejected by [M-3], and this is on by default (`b02`). [V]

**Region (`L-*`) checks are narrow**
- `L-3`/`L-4` (returned borrow of the wrong or owned region) run under `self.strict_mode and self.current_func_ret_borrow_str`, so only for `-> ref str` functions. [V] — `src/sema.tr:7538-7583`
- Probes: `b12_ret_wrong_region_str.tr` (`-> ref str from a: return b`) is rejected [L-4]. `b11`/`b13` (the same with `ref List[int]`) are **accepted**, even when the caller then mutates the actually-returned source while the result is live (`b13`). [V]
- A separate `L-4` path exists for globals. [V] — `src/sema.tr:2507`
- `where a outlives b` is trusted and not verified at call sites: "the bound is *trusted* inside the function … Full call-site verification of the bound is a future addition". [D] — `docs/lang/advanced/01_lifetimes.md:113-149`
- `L-5` (storing into a `ref` field) only rejects when the stored value's region is `@owned`. [V] — `src/sema.tr:8047-8054`. The message always says "string" even for class values (probes `p11`/`p13`). [V]
- A `ref` field filled from a `ref` parameter, inside a struct returned to a caller whose argument is a local, is accepted (`p15_ref_field_param_escape.tr`, `p16`). It does not crash only because the argument was marked escaped and leaked. [V]
- `List[ref str]` filled from an inner-loop local is accepted under strict (`p08`). It is runtime-safe because `str` is retained on append. [V]
- `List[ref int]` from an inner-scope local is accepted (`p10`). [V]

**Lifetime syntax and elision**
- Regions are named after parameters: `-> ref T from a, b` (intersection). A single non-primitive parameter is auto-inferred. Types can carry regions: `class C from r`, `enum E from r`, `interface I from r`, `extend C from r` ≈ `impl<'a>`. [D] — `docs/lang/advanced/01_lifetimes.md:82-180`
- There is no variance, no higher-ranked trait bounds (HRTB) and no generic associated types (GATs). [D] — `docs/lang/advanced/09_safety_spec.md:225-227`
- Unlike Rust, struct regions are not tied to construction: `p15` shows a region-carrying field escaping its source without error. [V]

**Moves**
- Under `--strict` a by-value argument of a move type consumes it ([M-1]/[M-5], flow-sensitive over if/match/try/loops/defer). The check runs on the lowered HIR and "codegen is unchanged (ARC retains every alias)". Trusted std/core and `unsafe:` bodies are not checked. [V] — `src/movecheck.tr:1-17`; [D] `docs/lang/13_memory_and_ownership.md:177-235`
- `str` is Copy under `--strict`. [D] — `docs/lang/13_memory_and_ownership.md:200`. The `movecheck.tr` header comment still lists `str` among the move types, an internal inconsistency. [V] — `src/movecheck.tr:16`
- In default mode only binding transfers of classes/enums move. [D] — `docs/lang/13_memory_and_ownership.md:154`

**Shared-borrow read-only check ([B-3]) and inferred mutability**
- "A method counts as mutating only if it stores into `self.<field>`." [D] — `docs/lang/advanced/01_lifetimes.md:194-197`
- `b14_b3_indirect_mut_init.tr`: a `ref Bag` parameter calls `b.add2(7)`, which calls `self.add`, which does `self.items.append`. Accepted. The same shallowness lets `b15` call a mutating `reset2()` while `r: ref str = b.items[0]` is live. Accepted under strict; runtime-safe via the ARC fallback. [V]

**`--strict` affects codegen, contrary to the spec**
- "`--strict` is compile-time only … emitted C is byte-identical with and without `--strict`". [D] — `docs/lang/advanced/09_safety_spec.md:67-69`
- In fact `--strict` sets `TAURARO_PTR_CHECK=1`, which turns on release-build raw-pointer range checks. [V] — `src/main.tr:2230-2233`

**A `ref` annotation causes a default-mode use-after-free** [V]
- `p09_ref_field_local_return.tr`: `class Holder: pub r: ref str`; `h.r = s` with `s` a local concat; `return h`. The emitted C is `h->r = s; _tr_str_release(s); return h;`.
- The ASan `--debug` run reports `heap-use-after-free … READ of size 5`.
- The same program with `pub r: str` emits `h->r = _tr_str_retain(s);` and prints `hello!` (`p14_owned_field.tr`).
- `p13` (a `ref Node` field) gives the same use-after-free.
- Cause: `_store_target_is_borrow_field` skips the retain for `ref` fields ("A plain store = a zero-cost borrow"). — `src/codegen/c.tr:4409-4426`, `10902-10905`, `11014-11015`
- `--strict` rejects these cases via [L-5], but default mode compiles them silently.
- This contradicts "annotations … never change the generated code" ([D] `docs/lang/advanced/01_lifetimes.md:20-23`, `29-31`) and INV-1 "for any well-typed program, compiled with or without `--strict`" ([D] `docs/lang/advanced/09_safety_spec.md:36-43`).
- The `wt` compiler reproduces the use-after-free. [V]

**Default-on checks**
- [M-3] (aliased mutable arguments) and [M-4] (iterator invalidation: `for x in xs: xs.append(x)`) are errors even without `--strict` (`b02`, `b04`, `p06`). [V]

**Rust references for comparison**
- NLL: liveness-based regions computed on MIR. — [RFC 2094](https://rust-lang.github.io/rfcs/2094-nll.html)
- Two-phase borrows. — [rustc-dev-guide](https://rustc-dev-guide.rust-lang.org/borrow_check/two_phase_borrows.html)
- Lifetime elision rules. — [Rust Reference](https://doc.rust-lang.org/reference/lifetime-elision.html)
- Polonius "alpha" was enabled on nightly in August 2026, with stabilization targeted for later in the year. It is meant to fix NLL problem case #3 and lending iterators. — [Rust blog 2026-08-04](https://blog.rust-lang.org/2026/08/04/enabling-polonius-alpha-on-nightly); [2026 project goal](https://rust-lang.github.io/rust-project-goals/2026/polonius.html)

### Inferences
- **[I] Rust's borrow check is total; Tauraro's is not.** rustc borrow-checks every function body, and a construct it cannot analyse is a hard error, never a skip. Tauraro's "incomplete → skip" is the single largest soundness gap in `--strict`. The minimal fix is to lower SPass, SDefer, SSpawn and the other missing statements, and to make incompleteness under `--strict` a hard internal error (fail closed).
- **[I] Borrow kind should be part of the inferred type.** Interprocedural borrow tracking depends on the caller writing `ref` on the binding. If `ref`-ness propagated through type inference, `b03`/`b06` would be caught.
- **[I] Region checking needs to be type-generic.** It should be driven by the `-> ref T from …` signature (any T), and outlives bounds should be checked at call sites. Today it is syntactic and `str`-only.
- **[I] Default mode should treat `ref` fields as owning.** It should retain unless `--strict` has proven the borrow. This mirrors THM-ELISION ("elide only if proven"). The current codegen elides unconditionally for `ref` fields, which violates THM-ELISION as the spec states it (`docs/lang/advanced/09_safety_spec.md:94-97`).

### Gaps
- I did not test `match`-arm or `try` cross-block B-1 overlaps exhaustively.
- I did not test closures capturing `mut ref`, or async/generators.
- `b07_closure_mut_capture.tr` hit a C-compile failure ("void value not ignored"), an unrelated codegen bug, so closure-capture borrow behaviour at runtime was not observed.

---

## Q3. Which Rust guarantees and features have no Tauraro equivalent yet?

### Takeaway
Tauraro reaches Rust's results in some places by other mechanisms: Sendable ≈ Send/Sync, Shared/Weak ≈ Arc/Weak, `unsafe:` blocks, and a default-on raw-pointer gate. It lacks:
- unique ownership (Box/Vec semantics);
- a total borrow check;
- types that carry lifetimes, and lifetime-parameterised structs verified at construction;
- user Drop/RAII;
- interior-mutability cells as a discipline (all class fields are freely mutable through any alias in default mode);
- `unsafe fn`/`unsafe impl` boundaries, beyond `UnsafeSendable` and a module-level `# @trusted` pragma that any user file can use.

### Cited findings

**Ownership, moves, Copy and Clone**
- Default-mode calls borrow and all values are aliasable. `--strict` moves are check-only; codegen does not change ownership. [D] — `docs/lang/13_memory_and_ownership.md:152-155`, `233-235`; [V] `src/movecheck.tr:10-11`
- There is no Clone trait for user customisation; `clone(x)`/`.clone()` is a builtin deep copy. [D] — `docs/lang/13_memory_and_ownership.md:166-169`
- `@copy`/`@value_type` structs are Copy. [D] — `docs/lang/13_memory_and_ownership.md:204`

**Unique ownership and recursive types**
- [S-2] is a type-graph cycle check. It rejects any class that can reach itself through strong edges. [V] — `src/sema.tr:3041-3045`, `3230-3242`
- Probes under `--strict`: `s01_tree_box.tr` (`left: Option[Box[Tree]]`), `s02_tree_list.tr` (`kids: List[Tree]`) and `l04_cycle.tr` (`Option[Node]`) are all rejected with [S-2]. [V]
- In Rust, `Box<T>`/`Vec<T>` are unique owners, so trees and linked lists are acyclic by construction and need no `Weak`. — [Rust Book ch15-01](https://doc.rust-lang.org/book/ch15-01-box.html)
- So under `--strict` Tauraro cannot express an owned tree without `Weak`/`Pointer`. [V]

**Drop and RAII**
- There is no user destructor invoked on refcount zero. The generated `_trdrop_T` only releases fields (`runtime/tauraro_rt.h:843-850`). [V]
- Classes with a `free()` method are manually managed and auto-called at scope exit only when not escaped. `dispose()` classes are never auto-dropped. [V] — `src/sema.tr:3415-3432`
- The docs' `Buffer` example calls `buf.drop()` by hand. [D] — `docs/lang/14_unsafe_and_pointers.md:263-280`
- `defer` and `with` exist as scope-based cleanup. [V] — `src/hir.tr:136`, `143`

**Interior mutability**
- There is no Cell/RefCell. Grepping the docs for `Cell[`/`RefCell`/"interior mut" finds nothing. [V]
- Mutation-through-alias is the default in non-strict code. Under `--strict` only `ref` parameters are read-only, with shallow inference (`b14`). [V]
- Mutex/RwLock/Atomic provide synchronised interior mutability. [D] — `docs/lang/advanced/09_safety_spec.md:136-139`
- Rust's model: `UnsafeCell` is the only legal way to mutate through `&`. — [Rust Reference: Interior mutability](https://doc.rust-lang.org/reference/interior-mutability.html)

**Rc/Arc/Weak**
- `Shared[T]` is always atomic ("the `Arc` equivalent"). Plain classes are non-atomic, `!Send`-like, and enforced by [T-7]. [D] — `docs/lang/advanced/09_safety_spec.md:144-150`
- There is no non-atomic `Rc` handle type; plain classes play that role implicitly.
- **Possible double free between the last `Shared` and the last `Weak` on different threads [I, no probe]:**
  - `_tr_shared_drop` decrements strong to 0, drops the payload, then frees the block if `weakcount == 0` (`runtime/tauraro_rt.h:1122-1135`).
  - `_tr_weak_drop` decrements weak to 0 and frees the block if `refcount <= 0` (`runtime/tauraro_rt.h:1165-1173`).
  - Interleaving: A's strong 1→0, then B's weak 1→0 and B reads strong==0 and frees, then A reads weakcount==0 and frees again (and reads freed memory).
  - Rust's `Arc` avoids this by having all strong pointers collectively hold one implicit weak reference, so exactly one party frees. — [alloc::sync source](https://doc.rust-lang.org/src/alloc/sync.rs.html)
  - The docs say `Weak[T]` can cross threads when its inner `T` is Sendable (`docs/lang/advanced/09_safety_spec.md:135-138`), so this interleaving is reachable in principle.

**Unsafe boundaries**
- There is no `unsafe fn` or `unsafe` trait. Grepping `src/parser.tr`, `src/sema.tr` and `src/ast.tr` for "unsafe def"/"unsafe_fn" finds nothing. [V]
- A safe method can wrap an unchecked `unsafe:` raw access, as the docs' own `Buffer.get` example does with a "caller guarantees" comment. [D] — `docs/lang/14_unsafe_and_pointers.md:250-262`. Rust would require `unsafe fn` or a bounds check to be sound.
- `# @trusted` in a user file exempts it from [P-2] even under `--strict`: `u01_trusted_pragma.tr` compiles `q.offset(3).read()` on a null pointer outside `unsafe:`, while `u02` without the pragma is rejected. [V] — `src/resolver.tr:329`
- The docs say "user code never needs `@trusted`", but nothing enforces that. [D] — `docs/lang/advanced/09_safety_spec.md:120-123`
- `int as Pointer[T]` outside `unsafe:` compiles (`u03`), although the docs list `x as Pointer[T]` as requiring `unsafe:`. [V]; [D] `docs/lang/14_unsafe_and_pointers.md:78`. Rust also allows creating raw pointers safely, so this is a docs mismatch, not a soundness hole.

**Uninitialised fields**
- [I-2] catches a direct `c.l.append(1)` (`tests/soundness/reject/unset_collection_field_used.tr`).
- It misses use through a method: `Bag()` followed by `b.add2(7)`, where the method appends to `self.items`. That crashes at runtime with a UBSan null member access and an ASan SEGV, under both default and `--strict` (`b14_b3_indirect_mut.tr`, `b15_b2_indirect_mut.tr`). [V]
- In Rust every field must be initialised at construction.

**Leak stance**
- Rust does not guarantee leak freedom. — [Rustonomicon: Leaking](https://doc.rust-lang.org/nomicon/leaking.html)
- Tauraro claims more under `--strict`: "a `--strict` program that compiles is provably leak-free". [D] — `docs/lang/advanced/09_safety_spec.md:83-86`
- That claim is not supportable while collections are non-refcounted and escape means "leak".

### Inferences
- **[I] Rust has a type-level aliasing-XOR-mutation guarantee that applies to every `&mut` in every function. Tauraro has it only for explicitly annotated locals and parameters, in functions the MIR fully lowers.** Python-like default aliasing is intentional, but `--strict` would need `mut ref` exclusivity at every call (not just the same-call [M-3]) to reach parity.
- **[I] A Drop interface (`def __drop__(self)` or `implements Drop`) called from `_tr_obj_release` before field release would give RAII.** Combined with refcounting it gives Swift-`deinit` semantics.

### Gaps
- I did not verify the `Weak`/`Shared` race with a threaded stress probe; it is code-reading only.
- I did not check `Sendable` for `Weak` in sema.

---

## Q4. Which techniques from Rust and its literature apply directly given the ARC floor?

### Takeaway
Because the ARC floor makes unproven borrows safe by retaining, Tauraro can adopt Rust's analyses as optimisation-plus-diagnostics passes without inheriting Rust's rejection pressure. The precondition is that every elision is gated on a completed proof (fail closed).

Directly applicable:
1. **NLL on MIR.** Already partly present; it needs to cover all statements, all borrow-vs-borrow pairs across blocks, and reborrows.
2. **Polonius-style origin/loan sets.** These would replace the "borrower name → source name" edges and handle conditional returns of borrows (NLL problem case #3) and borrows flowing through `ref` fields.
3. **Drop elaboration with drop flags.** This replaces the "maybe-moved → leak" rule.
4. **Perceus/Lean-style borrowed-parameter inference and reuse.** The `wt` `consumes(fn, i)` fixpoint is already this idea, applied to collections.
5. **Stacked/Tree Borrows as a dynamic checker.** A Miri-like `--debug` mode could validate THM-ELISION (elided borrows) against an aliasing model, extending the existing differential oracle.

### Cited findings
- The existing MIR already says it is the substrate for "move, liveness, drop elaboration, borrow checking". `mir_if_drop_plan` and drop recomputation exist but "the MIR recomputes drops" only in analysis; codegen still uses sema's `SAutoDrop`. [V] — `src/mir.tr:7-19`, `564-566`, `952`, `1233`
- The differential oracle compiles every accept-corpus program with elision and with `--no-elide`, and the outputs must match. [D] — `docs/lang/advanced/09_safety_spec.md:194-201`; the `--no-elide` flag is at `src/main.tr:2238`
- NLL defines regions as sets of CFG points from liveness. Two-phase borrows treat `v.push(v.len())` as a reservation. — [RFC 2094](https://rust-lang.github.io/rfcs/2094-nll.html); [rustc-dev-guide](https://rustc-dev-guide.rust-lang.org/borrow_check/two_phase_borrows.html)
- Polonius reformulates regions as "origins" (sets of loans) and computes errors as loans that are invalidated while live. A scalable "alpha" is on nightly as of August 2026. — [Polonius book](https://rust-lang.github.io/polonius/current_status.html); [Rust blog 2026-08-04](https://blog.rust-lang.org/2026/08/04/enabling-polonius-alpha-on-nightly)
- Tree Borrows (Villani, Hostert, Dreyer, Jung, PLDI 2025, Distinguished Paper) replaces Stacked Borrows' stack with a tree. It rejects 54% fewer test cases across the 30,000 most-used crates and retains most of Stacked Borrows' optimisations, with a Rocq proof. — [PLDI 2025](https://pldi25.sigplan.org/details/pldi-2025-papers/42/Tree-Borrows); [Ralf Jung's blog](https://www.ralfj.de/blog/2025/07/07/tree-borrows-paper.html)
- Rust drop flags. — [Rustonomicon](https://doc.rust-lang.org/nomicon/drop-flags.html)

### Inferences
- **[I] Highest-leverage order:**
  1. Fail closed on incomplete MIR.
  2. Move drop insertion from sema flags to MIR drop elaboration with drop flags.
  3. Refcount collections (Q1 Path A), so drops are unconditional and escape analysis only elides.
  4. Polonius-like loans for `ref` fields and returns.
  5. A runtime borrow-tracking mode in `--debug` (cheap Tree-Borrows-lite: tag each elided borrow, assert the source is unchanged at last use).
- **[I] What not to copy.** Rust's variance, HRTB and GATs are explicitly unnecessary for safety with the ARC floor ([D] `docs/lang/advanced/09_safety_spec.md:225-227`). Polonius-level precision only matters for elision quality, not safety, once (1)–(3) are done.

### Gaps
- I did not evaluate the compile-time cost of whole-program fixpoints (`compute_tuple_fresh`, `consumes`) on the 830 KB sema.

---

## Q5. Concrete gaps ranked by severity

### Takeaway
Ranking: soundness holes first, then leaks, then missing expressiveness, then ergonomics and documentation. Each entry carries its evidence.

### Cited findings

**A. Soundness holes (use-after-free or unchecked guarantees in safe code)**
1. **Default-mode use-after-free via `ref` fields.** A `ref` class field elides the store retain unconditionally; a local stored into it is released at return. ASan reports heap-use-after-free. Probes `p09`, `p13`, reproduced on `wt`. Code at `src/codegen/c.tr:4409-4426`. Breaks INV-1 and THM-ELISION. [V]
2. **`--strict` borrow check silently skipped** for any function containing `pass`/`defer`/`spawn`/`task_group`/`select`/`free`/`asm`/`gpu`. Probes `p02`, `p03`, `p04`. Code at `src/mir.tr:595-599`, `1386`. Not fixed in `wt`. [V]
3. **Null-field dereference in safe code.** [I-2] misses initialisation through methods, giving a SEGV. Probes `b14`, `b15` (non-`_init` variants). [V]
4. **Possible cross-thread double free** in the `Shared`/`Weak` control block (no implicit weak reference). `runtime/tauraro_rt.h:1122-1135`, `1165-1173`. [I]
5. **`# @trusted` usable by any user module** to bypass [P-2] even under `--strict`. Probe `u01`; `src/resolver.tr:329`. [V]
6. **Checker incompleteness under `--strict`** (memory-safe only because of the ARC fallback):
   - L-3/L-4 limited to `ref str` returns (`b11`, `b13`; `src/sema.tr:7538`);
   - borrow lost on un-annotated `r = f(xs)` (`b03`, `b06`);
   - shallow mutating-method inference (`b14_init`, `b15_init`);
   - [B-1] overlap only within one basic block (`src/mir.tr:1462`);
   - `ref` field filled from a parameter escaping inside a returned struct (`p15`, `p16`; safe only by leaking);
   - unverified `where … outlives` bounds (`docs/lang/advanced/01_lifetimes.md:145-149`). [V]
7. **No `unsafe fn` boundary.** Safe wrappers around unchecked raw access are accepted (`docs/lang/14_unsafe_and_pointers.md:250-262`). [V]

**B. Leaks**
1. Collections are raw pointers; any escape means a leak. 131 of 172 tests leak (`tests/asan_leak_allow.list:2-5`); probes `l01`, `l02`, `l05`, `l09`. [V]
2. Nested-collection, `Option`/`Result` and generic element types are never dropped (`src/sema.tr:3019-3040`). [V]
3. Maybe-moved and maybe-initialised locals are never dropped (no drop flags) (`src/sema.tr:3311`, `3335`). [V]
4. Return expressions leak every local they mention (`src/sema.tr:7398-7410`). [V]
5. Generic enums have no drop glue (`src/sema.tr:5740`); generic class instances leak (`wt` docs). [V]/[D]
6. Shared handles returned from calls, escaping closure environments, and `List`/`Dict` tuple slots are not dropped. [D] — `docs/lang/13_memory_and_ownership.md:112-115`, plus the task background
7. The `--strict` "provably leak-free" claim is unsupported (`docs/lang/advanced/09_safety_spec.md:83-86`). [V]

**C. Missing expressiveness relative to Rust**
1. No unique owner (Box/Vec semantics): [S-2] rejects trees and lists of self type (`s01`, `s02`). [V]
2. No Drop/RAII for user types; `free()`/`dispose()` are manual. [V]
3. No Cell/RefCell discipline. [V]
4. Struct and enum regions are not bound at construction or checked at the use site. [V]
5. No reborrows or borrow-kind inference. [I]
6. No consuming `self`. [D] — `docs/lang/13_memory_and_ownership.md:193`
7. No variance, HRTB or GATs. [D]

**D. Ergonomics and documentation**
1. Error code drift: B-2 violations are reported as `[B-1]` (`p01`). [V]
2. The [L-5] message says "string" for class values (`p11`). [V]
3. The docs claim byte-identical codegen under `--strict`, but `--strict` turns on pointer checks (`src/main.tr:2230-2233`). [V]
4. The docs claim "every heap value is reference-counted" (`docs/lang/advanced/01_lifetimes.md:13-17`). [V]
5. The `movecheck.tr` header lists `str` as a move type, while the docs say it is Copy. [V]
6. The docs say `x as Pointer` requires `unsafe:`, but it compiles without it (`u03`). [V]

### Inferences
- **[I]** A1, A2 and A3 are small, local fixes:
  - A1: retain on `ref`-field store unless proven;
  - A2: lower the missing statements, and treat an incomplete MIR as an error under `--strict`;
  - A3: extend [I-2] through method summaries.
- **[I]** B1 through B5 share one root fix: owned-by-representation collections plus MIR drop elaboration with drop flags (Q1).

### Gaps
- Nothing was tested on the LLVM or native backends; all probes used the C backend.
- The `wt` binary at `/home/yusee/tauraro-work/wt/tauraroc` is dated 2026-11-06. It may not reflect all 15 `wt` commits, so the `wt` probe results (`w_*` and `w15`) are indicative only.
