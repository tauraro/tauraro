# Tauraro concurrency model and data-race safety compared with Rust

Scope: what Tauraro (repo `/home/yusee/tauraro`, HEAD `bec6b4c`) guarantees about data races, deadlocks, atomics and memory ordering, async, and thread-safe sharing, with and without `--strict`, compared with Rust.

How claims were checked:
- **[V-code]**: I read the cited source.
- **[V-probe]**: I compiled or ran a probe program in `/home/yusee/tauraro-work/probes/concurrency/`.
- **[Inferred]**: reasoning only, not tested.

The repo was not modified. Rust facts come from the official docs cited inline; I did not fetch them again this session, so they rely on well-known stable documentation.

Probe results:

| Probe | Default `--check` | `--strict --check` | Run result |
|---|---|---|---|
| p01 global written via a function value inside a spawned fn | passes | passes | TSan data race at `p01_fnvalue_global.tr:4`; printed 114109 where 200000 was expected (lost updates) |
| p02 `Sendable` class `int` field written by 2 threads through `Shared` | [T-3] warning + [T-8] error | same | – |
| p03 guard aliased (`h = g`) and then used after `unlock()` | passes | passes | – |
| p04 guard returned after `unlock()` | [T-9] error | [T-9] error | – |
| p05 `Shared[List[int]]` passed to 2 spawns that `append` | passes | passes | does not compile: the generated C is invalid (`List_append` undeclared) |
| p06 global list appended through a function value from `Thread.spawn` | passes | passes | TSan data race in `List_i64_append` (`tauraro_rt.h:6949`) |
| p07 plain class passed to `spawn` | [T-1] error | [T-7] + [M-1] errors | – |
| p08 `UnsafeSendable` class with a `List` field mutated by 2 threads | [T-8] error | [T-8] error | – |
| p09b lock-order inversion over `Mutex` **parameters** (both functions spawned) | passes | passes | **deadlocked in 4 of 5 runs** (timeout exit 124) |
| p10 `Once.do_once()` | passes | passes | semantic issue, see Q4 |
| p11 global list used directly by a spawned fn | [T-8] error | [T-8] error | – |
| p12b `Mutex` guard held across `await` | passes | passes | ran and printed 1 (single-threaded scheduler) |

## Q1: How is Sendable computed, can it be bypassed, and does default mode allow data races?

### Takeaway
Sendable is mostly **nominal**, unlike Rust's structural `Send`/`Sync` auto traits:
- Primitives, `str` and the built-in sync and handle types are hard-coded.
- A user class is Sendable only if it writes `implements Sendable`; its fields are then checked ([T-2]).
- Checks fire only at a small set of known crossing points (spawn forms, `Chan[T]`, `await_all`).
- There is no `Sync` notion separate from `Send`.

The type-level checks [T-1], [T-2] and [T-6], and the AST race pass [T-8] to [T-11], all run **in default mode**. Only [T-7] (a non-atomic refcount crossing a thread) is `--strict`-only, and in default mode [T-1] usually rejects the same programs. Data races still compile in both modes through several bypasses, two of which I reproduced under TSan.

### Cited Findings
- **Nominal Sendable [V-code]** — `src/sema.tr:1002-1031`. `is_sendable_type` takes a type *name* and returns true for:
  - `int/float/bool/char/str/usize/isize/void/auto`;
  - `Atomic`, `Mutex`, `RwLock`, `Chan`, `ThreadPool`, `Thread`, `ThreadLocal`, `AsyncPool`, `AsyncTask`, `Shared`, `Weak`.

  It returns false for `List/Vec/Dict/Map`. A user class is Sendable only if its `iface_names` contains `"Sendable"`. An unknown type is treated as not Sendable.
- **Wrapper rules [V-code]** — `src/sema.tr:1029-1041`, `is_sendable_ty`.
  - It recurses into the inner type only for `Shared`, `Weak`, `Chan` and `Channel`.
  - `Mutex[T]` and `RwLock[T]` are unconditionally Sendable, whatever `T` is. Rust requires `T: Send` for `Mutex<T>: Send + Sync`, and `T: Send + Sync` for `RwLock<T>: Sync` (std::sync::Mutex docs: https://doc.rust-lang.org/std/sync/struct.Mutex.html).
  - The [T-7] transitive walk (`src/sema.tr:3065-3091`) partly covers this, but only for plain refcounted classes and only under `--strict`.
- **Where checks fire [V-code]**:
  - `spawn` / `task_group`: `check_spawn_sendable`, `src/sema.tr:2373-2412`.
  - `Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn`: `src/sema.tr:11114-11166`.
  - `Chan[T]` payload: `src/sema.tr:3119-3128`.
  - `await_all` sub-calls: `src/sema.tr:10485-10494`.
  - `Coro.spawn`, which takes raw `Pointer` args, is deliberately excluded (comment at `src/sema.tr:11110-11113`).
- **[T-7] is strict-only [V-code]**:
  - The `self.strict_mode and self._is_rc_class(...)` branches are at `src/sema.tr:2391, 2407, 11127, 11142, 11163`.
  - `_check_spawn_nested_rc` returns early unless strict (`src/sema.tr:3138-3139`).
  - The Chan [T-7] check is strict-only (`src/sema.tr:3126`).
- **Default mode still rejects a plain class [V-probe]** — p07: default mode reports `[T-1] Type 'Node' is not Sendable`, and strict reports [T-7].
- **The race pass runs regardless of `--strict` [V-code]** — `check_data_races` is called unconditionally at `src/main.tr:2369-2375`. Messages prefixed `W|` become warnings; all others are errors.
- **The `UnsafeSendable` escape hatch skips the whole field walk [V-code]** — `src/sema.tr:2414-2428` returns when it is present. It also exempts the class from [T-7] (`src/sema.tr:3106-3116`). Docs: `docs/lang/advanced/06_sendable.md:219-238`. Rust's counterpart is `unsafe impl Send/Sync` (Rustonomicon "Send and Sync": https://doc.rust-lang.org/nomicon/send-and-sync.html).
- **Bypass: a function value hides a global write [V-probe]** — p01. A spawned `worker` calls `f = bump; f()`, and `bump` writes the module-level `mut counter`.
  - Both modes pass the check.
  - TSan reports `data race ... p01_fnvalue_global.tr:4 in bump`; the program printed 114109 instead of 200000.
  - Cause: `reach()` follows only direct calls and method calls by name (`src/racecheck.tr:927-969`).
- **Bypass: a function value hides a global `List` append [V-probe]** — p06, using `Thread.spawn`. It passes `--strict --check`, and TSan reports a race in `List_i64_append`. The direct version (p11) is caught by [T-8].
- **`Shared[List[int]]` across spawns is not rejected [V-probe]** — p05 passes `--check` in both modes. The docs contradict each other here:
  - `docs/lang/advanced/06_sendable.md:58` says `Shared[T]` is Sendable "only if T is Sendable", and the `is_sendable_ty` logic agrees.
  - The [T-1] "RIGHT" example at `06_sendable.md:90-92` passes `Shared[List[int]]` to spawn.
  - "Common Mistakes" at `06_sendable.md:372` says that pattern is still a data race.

  The probe then fails in C codegen (`List_append` undeclared), so I could not show a runtime race.
- **Borrows and closure values [V-code]**:
  - [T-6] rejects a `ref`/`mut ref` crossing a spawn (`src/sema.tr:2380-2386`).
  - Spawning a closure value or a capturing lambda is [T-6] in racecheck (`src/racecheck.tr:971-976`, `:748`).
  - Rust gets the same effect through `'static + Send` on `thread::spawn` (https://doc.rust-lang.org/std/thread/fn.spawn.html).
- **Raw pointers [V-code]** — `Pointer[T]` is not in the Sendable list, so it hits [T-1]. A `Pointer` field in a Sendable class is [T-2] unless the class is `UnsafeSendable` (`src/sema.tr:2433-2441`).
- **The spec admits gaps [V-code]**:
  - `docs/lang/advanced/09_safety_spec.md:127-184` claims "the same safety *outcome* as Rust's Send/Sync" for programs without `UnsafeSendable` (`:153-160`).
  - It lists detached-thread lifetimes of owned `str`/collections (`:165-172`) and trusted `UnsafeSendable` cores (`:173-177`) as open gaps.
  - The function-value and alias bypasses above are not listed.

### Inferences
- Because Sendable is checked only at named crossing points, a future spawn-like API (a new pool type, or user code wrapping `Coro.spawn`/FFI) is unchecked unless sema adds a special case. Rust's `F: Send + 'static` bound on the API itself makes every wrapper inherit the rule.
- There is no `Sync` (shared `&T` across threads) concept. `Shared[T]` allows unsynchronized access to `T` from many threads, so field races are left to the AST heuristic [T-8] rather than the type system. In Rust, `Arc<T>: Send` requires `T: Send + Sync`.
- Global (module-level `mut`) state is policed only by [T-8]'s reachability heuristic. Rust makes `static mut` access `unsafe` and requires `static` items to be `Sync`.

### Gaps
- I did not check whether generic class instantiations such as `Box[Node]` or user generic containers get a structural check. [T-2] covers generic declarations according to `CHANGELOG.md:171`.
- Whether threads created by FFI/C libraries ever reach Tauraro code with non-atomic refcounts is untested (see Q4).

## Q2: How sound is `racecheck.tr` compared with a type-based Send/Sync approach?

### Takeaway
`racecheck.tr` is a name-based, best-effort lint over the AST, not a sound analysis:
- Its interprocedural reach covers only direct calls and method calls resolved by name.
- It does not see function values, aliases, containers holding handles, or library (std) bodies.
- Lock-order checking is limited to module-level mutexes.

It catches the textbook cases in its reject corpus, but probes p01, p03, p06 and p09b slip through. Rust gets data-race freedom from `&`/`&mut` exclusivity plus `Send`/`Sync`, with no whole-program heuristics.

### Cited Findings
- **Rules and placement [V-code]** — `src/racecheck.tr:1-14`:
  - [T-8]: a spawned function touches a module-level `mut` that is not a sync type, or mutates a plain field of an object shared by several spawns.
  - [T-6]: a closure value is spawned.
  - [T-9]: straight-line lock misuse.
  - [T-10] (`:1005`): a `Shared` handle passed where the parameter type differs.
  - [T-11] (`:231-241`): `Shared`/`Weak` as a collection element in unsupported positions.
- **Interprocedural reach is name-based [V-code]** — `reach()` (`src/racecheck.tr:927-969`) closes over `f.calls`, the plain `f(...)` callees, and over method calls whose receiver resolves to a class by local type, `self`, or a global's type. A function value, a lambda stored in a field, or a callback passed as an argument is not followed (confirmed by p01 and p06).
- **Library code is skipped [V-code]** — functions and globals from library paths are excluded (`is_lib`/`_rc_path_lib`, `src/racecheck.tr:1153`, `:1195-1203`, `:1237`). Races inside std, or a user global mutated by a std callback, are not seen.
- **Guard tracking is per block and by name [V-code]**:
  - `lock_scan` (`src/racecheck.tr:357-486`) records `letname = m.get()` as a guard only when the payload is a collection or a non-library class (`:459-463`).
  - It flags a later *mention of that same name* after `unlock()`/`set()` (`:399-405`).
  - Aliases are not tracked: p03 (`h = g`, then `unlock`, then `h.v = 5`) passes.
  - Any compound statement resets the tracked state (`:409-421`), passing only held mutex names inward.
- **Lock-order analysis covers module-level mutexes only [V-code]**:
  - Pairs are recorded only when neither mutex is a local or parameter (`src/racecheck.tr:448-449`).
  - Inversion is checked pairwise between functions (`:1245-1270`). It is an error when both functions are spawned somewhere (`_rc_spawned`, `:21-30`) and a warning otherwise. The CHANGELOG notes this (`CHANGELOG.md:27`).
- **Lock-order checking misses mutex parameters [V-probe]** — p09b. One function `ab(a, b)` is spawned twice as `ab(m1, m2)` and `ab(m2, m1)` with `Mutex[int]` parameters. It passes `--strict --check` and **deadlocked in 4 of 5 runs** (exit 124 from `timeout 10`).
- **Reject corpus [V-code]** — about 30 T-related cases live in `tests/soundness/reject/`, e.g. `race_global_mut_spawn.tr`, `mutex_guard_after_unlock.tr`, `lock_order_inversion_spawned.tr`, `race_shared_via_helper.tr`, `spawn_closure_value.tr`, `thread_join_twice.tr`. The positive TSan oracle (`scripts/run_concurrency.sh:1-40`, `TSAN=1`) runs only the six programs in `tests/concurrency/`.
- **Rust's model** — data-race freedom follows from aliasing XOR mutability plus `Send`/`Sync`, and safe Rust has no data races (Rustonomicon, "Data Races and Race Conditions": https://doc.rust-lang.org/nomicon/races.html). Rust does **not** prevent deadlocks or general race conditions (same page).

### Inferences
- The race pass has false negatives: any indirection (function values, aliases, handles in containers, std callbacks) defeats it. Making it sound would need the type-level route: a `Sync`-like bound on what `Shared[T]` exposes mutably, plus effect/capture typing of function values (Rust's `Fn + Send` bound on closure types).
- On deadlocks, Tauraro already goes *beyond* Rust's guarantees, since Rust has no lock-order lint. A parameter-sensitive version (locks named by spawn argument position) would have caught p09b.

### Gaps
- I did not measure the false-positive rate on real code (std / examples).
- [T-10] and [T-11] were not probed.

## Q3: Can a Mutex guard, or a reference to the protected payload, outlive the lock?

### Takeaway
Yes. `Mutex.get()` locks the mutex and returns the **payload value itself** (for a heap payload, a pointer to it), not a guard type. Unlock happens through `set()`, `unlock()`, a scope-exit cleanup, or freeing the box. The only protection is the name-based [T-9] check, which misses aliases. A Rust `MutexGuard<'a, T>` borrows the mutex, so references to the payload cannot outlive the guard (compile-time lifetime check).

### Cited Findings
- **`get()` returns the raw payload [V-code]** — `_tr_mutexbox_lock_get` returns `b->data` after locking and pushes the box on a thread-local lock stack (`runtime/tauraro_rt.h:2259-2261`, TLS stacks at `:2219-2221`).
- **Unlock paths [V-code]**:
  - `set()` stores and unlocks, or does a locked store if this thread does not hold the lock (`runtime/tauraro_rt.h:2265-2268`).
  - `unlock()` only releases a lock this thread holds (`:2270`).
  - The scope-exit `_tr_mutexbox_cleanup` is used via `__attribute__((cleanup))` (`:2288-2292`).
  - Freeing the box unlocks a still-held lock (`:2271-2280`).
- **Aliased guard is missed [V-probe]** — p03 passes both modes. The direct-name version is caught (p04 and `tests/soundness/reject/mutex_guard_after_unlock.tr`).
- **The docs show the guard-as-payload idiom** — `docs/lang/advanced/06_sendable.md:299-310` (`guard.get().hits = ...`, auto-release at scope end). The "ThreadSafeQueue" example at `06_sendable.md:343-363` keeps a `List[str]` field "protected by" an unrelated `Mutex[int]`. The type system cannot express that link (Rust would put the list inside `Mutex<Vec<String>>`).
- **Holding a lock across `await` [V-probe]** — p12b compiles in both modes with no diagnostic. The docs warn about it only in prose (`06_sendable.md:376`). Rust: a `std::sync::MutexGuard` is `!Send`, so a future holding one across `.await` cannot be spawned on a multi-threaded runtime (std docs: https://doc.rust-lang.org/std/sync/struct.MutexGuard.html, which states `impl<T> !Send for MutexGuard<'_, T>`).

### Inferences
- A guard object with a lexical lifetime plus a `with m.lock() as g:` block would give Rust-like RAII with Python ergonomics. If sema forbade `g` (and anything derived from it by field projection) from escaping the block, using the existing [L-*] lifetime/escape machinery under `--strict`, guard escape could be ruled out.

### Gaps
- Re-entrant `get()` across function calls (lock held by the caller, re-acquired in the callee) is not checked interprocedurally. [T-9] is straight-line only. Not probed.

## Q4: Is the runtime correct under weak memory models (arm64): refcounts, Weak upgrade, init-once, pools, channels?

### Takeaway
Mostly careful:
- Atomic RMW refcounts switch on at first thread start.
- Lazy singletons use double-checked locking with acquire/release.
- The Chase-Lev deque follows the standard fence placement.

There are three real defects:
1. (High) a **Shared/Weak last-drop race** that can double-free or use-after-free the control block;
2. (Medium) `Once.do_once()` is **not** call-once: losing threads do not wait for the initializer to finish;
3. (Low) the MT switch does not cover threads created outside the runtime, and the deque buffer slots are plain (formally racy) loads and stores.

Rust's `Arc` avoids defect 1 by having all strong references collectively hold one weak count, and `std::sync::Once::call_once` blocks the losing threads.

### Cited Findings
- **Refcount MT switch [V-code]** — `runtime/tauraro_rt.h:795-815`:
  - `_TR_MT_ON()` is a seq-cst store, done before `pthread_create`/`CreateThread` (`:1549`, `:1466`, `:2448`, `:2458`; timers `:2178`, `:2183`).
  - `_TR_RC_INC` is a relaxed atomic add once multi-threading is active.
  - `_TR_RC_DEC` is an acq_rel sub; otherwise both are plain `++`/`--`.
  - The comment explains that arm64 exposed lost updates that x86 hid (`:795-801`).

  This matches Arc's inc-relaxed / dec-release+acquire pattern (std `Arc` source; Rustonomicon "Implementing Arc": https://doc.rust-lang.org/nomicon/arc-mutex/arc-clone.html).
- **Shared/Weak control block [V-code]** — `runtime/tauraro_rt.h:1105-1175`:
  - `_tr_shared_drop` does `fetch_sub(refcount)==1`, drops the payload, writes `b->data = NULL`, then frees `b` only `if (atomic_load(&b->weakcount) == 0)` (`:1123-1134`).
  - `_tr_weak_drop` does `fetch_sub(weakcount)==1 && atomic_load(refcount) <= 0`, then frees `b` (`:1165-1174`).
  - A double free is possible. Thread S's strong drop and thread W's last weak drop can run in this order: S takes refcount 1→0; W takes weakcount 1→0, sees refcount==0, and frees `b`; S then writes `b->data` and reads `b->weakcount` (use-after-free) and may free `b` again.

  **[Inferred from code; not reproduced at runtime.]** Rust's `Arc` closes this race with an implicit weak reference held by all the strong references together (std::sync::Arc source / Weak docs: https://doc.rust-lang.org/std/sync/struct.Weak.html).
- **Weak upgrade [V-code]** — `_tr_weak_upgrade` runs a CAS loop that refuses when `old <= 0` (`runtime/tauraro_rt.h:1155-1161`). This is correct (the same shape as Rust's `Weak::upgrade`), using the default seq-cst ordering.
- **`Once` is not call-once [V-code]** — `_tr_once_do` is a single CAS 0→1 that returns true to the winner. Losers return false immediately and never wait (`runtime/tauraro_rt.h:1770-1778`, duplicated at `:1934-1944` and `:2153-2162`). The std wrapper documents it as "returns true exactly once" and shows the pattern `if once.do_once(): heavy_global_init()` (`std/async/once.tr:1-9`). Losing threads continue while initialization is still running. p10 compiles with no diagnostic. Rust's `Once::call_once` blocks other callers until the closure completes (https://doc.rust-lang.org/std/sync/struct.Once.html).
- **Lazy pool singletons use correct double-checked locking [V-code]** — acquire load, spin-lock (`_tr_init_lock`, CAS acquire / store release, `:819-824`), re-check, release store (`runtime/tauraro_rt.h:5228-5240`; also `:5628`). The `thread-safe init-once` CHANGELOG item for commit `b700ddf` refers to this.
- **Chase-Lev deque [V-code]** — `runtime/tauraro_rt.h:4966-5056`:
  - Release fence before publishing `bottom` in push.
  - Seq-cst fence in pop and steal.
  - CAS on `top` for the last element.

  This matches the weak-memory-correct formulation (Lê et al., PPoPP 2013), **except** that `buf[]` slots are plain `void*` reads and writes (`:4987`, `:5002`, `:5049`). Under C11 that is a data race when a thief reads a slot the owner is rewriting, and TSan would flag it. The fixed capacity of 1024 slots spills to a channel injector (`:4983`, `:5137-5139`).
- **Atomic memory orderings [V-code]**:
  - The default `Atomic` operations are seq-cst (`runtime/tauraro_rt.h:2408-2415`).
  - Explicit `_relaxed`, `_acquire`, `_release`, `_acqrel` and `_seqcst` variants exist in the runtime (`:2419-2432`).
  - `Atomic` holds only `long long` (`_TrAtomic`). Rust has `AtomicBool/AtomicU8/.../AtomicPtr` with an explicit `Ordering` on every call (https://doc.rust-lang.org/std/sync/atomic/enum.Ordering.html).
- **Mutex/RwLock** are OS primitives (pthread / CRITICAL_SECTION) with an atomic box refcount (`runtime/tauraro_rt.h:1555-1565`, `:2237-2287`). Bare/WASM builds make mutexes no-ops (`:1503-1513`).
- **CI and sanitizers** — `CHANGELOG.md:60` cites "ASan / UBSan / TSan sweeps". `scripts/run_concurrency.sh` supports `TSAN=1` over `tests/concurrency/*.tr` (6 files). The cross-target list includes linux arm64 (`CHANGELOG.md:1065`). I found no evidence that TSan is a required CI gate on arm64.

### Inferences
- `_tr_mt_active` is set only by runtime thread creation. A C library thread (FFI callback, libuv, gRPC) touching Tauraro objects before any Tauraro thread starts would use non-atomic refcounts. Rust has no equivalent hazard because `Rc` is `!Send` at the type level.
- The relaxed load of `_tr_mt_active` on every retain/release is safe for runtime-created threads (pthread_create gives a happens-before edge).
- Recommended fixes:
  - Shared/Weak: have strong references hold one implicit weak count, as Rust's `Arc` does.
  - `Once`: a three-state (incomplete / running / complete) cell with a wait/futex, plus a `call_once(fn)` / `OnceCell`/`LazyLock`-style API.
  - Deque: relaxed atomic slots.

### Gaps
- The Shared/Weak double free is not demonstrated at runtime: it needs a stress harness with `Weak` handles dropped on another thread.
- The Chan implementation (`_tr_chan_*`) and task-group join paths were not read in detail.
- I did not run the existing `scripts/run_concurrency.sh` under TSAN=1.

## Q5: What is the async model, and how does it compare with Rust async in safety?

### Takeaway
`async def`/`await` runs on **stackful coroutines** (ucontext / Windows Fibers) with a **per-OS-thread** green scheduler and an epoll/kqueue/IOCP reactor. Every `await f()` spawns a child coroutine and joins it.

Multi-core execution comes through `AsyncPool`/`await_all`, a work-stealing pool that steals only *not-yet-started* top-level tasks, so a suspended coroutine never migrates between threads.

This avoids Rust's Pin/self-reference and `Send`-across-`.await` problems by construction, and needs no `Pin`. Three things are missing:
- static detection of blocking or lock-holding across `await` (p12b);
- cancellation semantics stronger than a timeout;
- a structured "future is Send" property for pool tasks, beyond argument checks.

### Cited Findings
- **Model [V-code]** — `std/async/coro.tr:1-6` ("stackful-coroutine scheduler (Windows Fibers / POSIX ucontext) driven by a non-blocking I/O reactor"). The runtime banner is at `runtime/tauraro_rt.h:4295-4305` ("single OS thread cooperatively runs ... multicore = future work"). The scheduler state is thread-local: `__thread _TrSchedG _tr_g` (`:4520`).
- **`await` codegen [V-code]** — `gen_await_call` packs arguments into a heap buffer and runs `_tr_co_go(wrapper)`, then `_tr_co_await`, then `_tr_co_free` (`src/codegen/c.tr:8802-8840`). `_tr_co_await` suspends the current coroutine, or pumps the scheduler at top level (`runtime/tauraro_rt.h:4908-4933`).
- **No migration of in-flight coroutines [V-code]** — the deque holds "a whole, NOT-YET-STARTED top-level async call", run to completion on the worker's own scheduler (`runtime/tauraro_rt.h:4975-4982`). The exception chain is still designed for cross-worker resumption (`:4320-4325`), which suggests migration was planned or considered.
- **Stale docs** — `docs/lang/16_concurrency.md:86` says "`await f(args)` launches `f` on an OS thread", which contradicts the coroutine implementation above.
- **Sendable at async/pool boundaries [V-code]** — `AsyncPool.spawn` arguments are checked like `tokio::spawn`'s `Future: Send` bound (`src/sema.tr:11150-11166`), and `await_all` arguments are checked too (`src/sema.tr:10485-10494`). A plain `await` does not cross threads and is not checked, which is correct.
- **Rust comparison**:
  - Rust async is stackless: `Future` state machines are polled by an executor.
  - Self-referential futures require `Pin` (https://doc.rust-lang.org/std/pin/index.html).
  - Work-stealing executors require `Send` futures, which makes `Rc` or a `MutexGuard` held across `.await` a compile error (async book: https://rust-lang.github.io/async-book/).
  - Cancellation is "drop the future" at any `.await` point.
- **Timeout-based cancellation [V-code]** — `await_timeout(expr, ms)` exists (`src/codegen/c.tr:8864-8896`; `[C-4]` check at `src/sema.tr:9926-9935`). I found no cooperative cancellation token or drop-based cancellation for coroutines.

### Inferences
- Stackful coroutines give Python-like ergonomics: no function coloring for blocking FFI inside coroutines, no Pin. The cost is a stack per task and no compile-time knowledge of what lives across an `await`.
- If in-flight coroutines ever migrate across workers (as the exception-chain comment anticipates), the thread-local Mutex lock stacks (`runtime/tauraro_rt.h:2219-2221`) would break. An unlock on a different OS thread is undefined behaviour with pthread mutexes, and `_tr_lstack_pop` on the new thread would not find the box. Tauraro would then need a Rust-style "no `!Send` state across `await`" rule.
- A warning for a `Mutex.get()` guard live across an `await` could reuse `lock_scan`'s guard tracking.

### Gaps
- I did not read the `std/async/structured.tr` / `task_group` cancellation and error propagation in detail, nor the reactor's handling of a coroutine blocking an OS thread (blocking syscalls inside `async def`).

## Q6: Which Rust guarantees are missing, ranked by severity, and what would Tauraro-style fixes look like?

### Takeaway
Tauraro covers the common cases well, often in both modes:
- Sendable checks at spawn, `Chan` and pool boundaries;
- borrow and closure crossing checks ([T-6]);
- `Rc`-style `!Send` ([T-7]);
- global and shared-field race heuristics ([T-8]);
- lock misuse and lock-order inversion checks ([T-9]), which Rust lacks.

The remaining gaps are mostly unsoundness from heuristics and runtime primitive bugs, not missing features. Ranked:

### Cited Findings (ranked gaps, with evidence)
1. **Critical — `Shared`/`Weak` last-drop control-block race** (possible double free / UAF in the runtime, every mode). `runtime/tauraro_rt.h:1123-1134` vs `:1165-1174` [Inferred from code]. Fix: implicit weak count, as in Rust's `Arc`.
2. **High — race-check bypass through function values and aliases**:
   - Unsynchronized global writes through a function value: race and lost updates under TSan (p01, p06).
   - An aliased Mutex guard used after unlock (p03).
   - Cause: name-based `reach()` (`src/racecheck.tr:927-969`) and name-based `lock_scan` (`:357-486`).

   Rust equivalent: closure types carry `Send`/`Sync`, and `static mut` is `unsafe`.
3. **High — no `Sync`, and `Mutex[T]`/`RwLock[T]` are Sendable for any `T`** (`src/sema.tr:1008`, `:1035-1041`). Field races through `Shared[T]` depend on [T-8]'s heuristic. The docs disagree about `Shared[List]` (`06_sendable.md:58` vs `:90-92` vs `:372`), and p05 passes the check.
4. **High — `Once.do_once()` is not call-once** (`runtime/tauraro_rt.h:1774-1778`, `std/async/once.tr`). Losing threads run ahead of initialization. Rust: `Once::call_once`, `OnceLock`, `LazyLock`.
5. **Medium — guard lifetime**: the payload escapes the lock (Q3). There is no lint for a lock held across `await` (p12b). Rust: `MutexGuard<'a,T>` plus `!Send`.
6. **Medium — lock-order checking only over module-level mutexes** (`src/racecheck.tr:448-449`); p09b deadlocked 4 of 5 runs with no diagnostic. Rust has no check here at all, so this is an improvement opportunity rather than a parity gap.
7. **Medium — no scoped threads.** Detached `Thread.spawn` with owned `str`/collections is the spec's acknowledged gap (`09_safety_spec.md:165-172`). `task_group` is structured but cannot lend borrows ([T-6] bans them). Rust: `std::thread::scope` lets threads borrow non-`'static` data (https://doc.rust-lang.org/std/thread/fn.scope.html).
8. **Medium — limited atomics surface**: `long long` only, seq-cst by default, with the ordering variants buried in the runtime (`runtime/tauraro_rt.h:2403-2432`). There is no `AtomicBool`/`AtomicPtr`, and no `compare_exchange` failure ordering at the language level.
9. **Low — MT refcount flag** not set for threads created outside the runtime (`runtime/tauraro_rt.h:803-815`) [Inferred].
10. **Low — Chase-Lev `buf[]` non-atomic slots** (`runtime/tauraro_rt.h:4987, 5002, 5049`): formally a C11 race.
11. **Low — no Rayon-style data parallelism in the type system.** `ThreadPool`, `AsyncPool` and `await_all` exist, but I found no `par_iter` with a type-checked disjoint split (Rust's Rayon relies on `Send`/`Sync` bounds on closures). [Inferred from absence in grep of `std/async`; not exhaustively verified.]
12. **Thread-locals / statics** — `ThreadLocal` is in the Sendable list (`src/sema.tr:1009`). Module-level `mut` is guarded only by [T-8]. Rust requires `static: Sync` and makes `static mut` unsafe (https://doc.rust-lang.org/reference/items/static-items.html).

### Inferences (Tauraro-style, Python-ergonomic designs)
- **`Sync` as an implied marker.** Mark immutable data (frozen classes / `const` fields) and sync primitives as Sync. Make `Shared[T]` expose mutation only when `T` is Sync, i.e. built from `Atomic`/`Mutex`/`RwLock` fields. This turns [T-8]'s heuristic into a type rule while keeping `shared x = ...` syntax.
- **Structural auto-Sendable.** Infer Sendable for any class whose fields are all Sendable and immutable after construction, so users rarely write `implements Sendable`. Keep `UnsafeSendable` as the escape hatch.
- **`with m.lock() as g:` guard blocks**, where `g` cannot escape the block (reusing [L-*] escape analysis), plus a lint for a guard live across `await`.
- **Function values carry a "thread-safe" effect.** A function value's type records the globals it may touch: a `def` that writes a non-sync global is not spawnable, and callers of such a value from a spawned function are rejected. A cheaper option is to treat any spawned function that calls an unknown function value as touching all globals (conservative).
- **`task_group` as scoped threads.** Allow `ref` arguments to `spawn` inside `task_group` when the borrowed value outlives the block (the group joins before exit), which is Rust's `thread::scope` model.
- **`Once.call(fn)` / `Lazy[T]`** with blocking semantics, and `Atomic[bool]` / `Atomic[Pointer]` with an `order=` keyword argument (`a.load(order=Acquire)`), keeping a seq-cst default for ergonomics.

### Gaps
- No web re-verification of the Rust doc pages this session. They are stable official URLs cited from known content.
- The Chan, select and task-group internals, and the std `ThreadPool` implementation, were not audited line by line.
