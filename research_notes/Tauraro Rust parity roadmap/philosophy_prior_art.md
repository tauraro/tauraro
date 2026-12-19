# Tauraro's Goals and Philosophy, and Prior Art for Rust-Level Safety Without Rust's Ergonomic Cost

Researched 2026-11-29. Tauraro citations are `path:line` in /home/yusee/tauraro at HEAD `bec6b4c`. Web sources were found through search and fetch. Where a claim comes from well-known primary documents that I did not re-fetch in this session (Swift Evolution proposals, Pony/Austral/Hylo docs), it is marked **[not re-fetched]**, and the report writer should treat it as lower-confidence.

## Q1. What are Tauraro's goals, philosophy, target users and non-negotiables, and where do the docs promise more safety than the code delivers?

### Takeaway
Tauraro promises Python syntax, C performance, and "the compiler handles the hard parts." Memory safety is supposed to be inferred, with no lifetime annotations and no borrow-checker fights by default. ARC is the floor that is always on, and Rust-style proofs are opt-in through `--strict`. The normative spec (`docs/lang/advanced/09_safety_spec.md`) is mostly honest about the gaps. Several user-facing pages (README, 01_intro, 01_lifetimes, 16_concurrency) make claims that are stronger than either the spec or the implementation.

### Cited Findings

**Stated goals and philosophy**
- Tagline: "Compiled · Statically Typed · Python Syntax · C Performance" — README.md:5. The README describes Tauraro as "Python's readability with performance close to hand-written C" (README.md:30). It also calls Tauraro a "batteries-included, cross-platform toolchain" with "nothing else to install" (README.md:32, 61-64).
- "Core promise: Python syntax. C performance. The compiler handles the hard parts." — docs/lang/01_intro.md:9.
- The "trilemma" table claims Tauraro gives Speed ✓, Memory Safety "✓ inferred", and Ergonomics "✓ Python-like". Rust is marked "✗ steep learning curve" — docs/lang/01_intro.md:17-26.
- "Move the burden to the compiler… You don't write lifetime annotations. You don't fight a borrow checker. You don't write `free`." — docs/lang/01_intro.md:28.
- Design principles (docs/lang/01_intro.md:34-58):
  - (1) The compiler carries the complexity.
  - (2) Zero-cost abstractions: "no abstraction in Tauraro that costs more than its direct C equivalent would."
  - (3) "Safe by Default, Unsafe by Choice": "All code is memory-safe unless you explicitly write `unsafe:`… the compiler prevents dangling pointers, double-frees, and use-after-move."
  - (4) Compiled, not interpreted: "no runtime, no REPL, no interpreter."
- Self-hosting is a headline property. "All stages are written in Tauraro itself — the compiler is fully self-hosted" (README.md:213-214; docs/lang/01_intro.md:355). The gen1→gen2 byte-identical fixpoint is part of the safety verification regime (docs/lang/advanced/09_safety_spec.md:201).
- The C backend is the default, with LLVM as an alternative. Targets include WASM and bare-metal (README.md:32, 125-128). Performance is benchmarked against C and Rust, with "C/Rust parity on the scalar compute kernels (within ~3%)" (README.md:220-233).
- Advanced features are explicitly optional: "These topics are **optional** for everyday Tauraro development. Normal programs don't need them" (docs/lang/README.md:46). Lifetimes: "You can write production Tauraro without ever using any of this" (docs/lang/advanced/01_lifetimes.md:3-5).
- Internal design goal: "Achieve Rust's *guarantees* (no use-after-free, no double-free, no dangling pointers, no use-after-move, no data races, no OOB/null/uninit in safe code) **without Rust's visible complexity**, behind Python-style syntax. Leaks are reduced to the cycle case" — docs/dev/memory_model.md:7-13.
- The "decisive invariant": "The analysis may only PROMOTE a value from refcounted to zero-cost-owned when it can prove unique ownership. It must NEVER demote a safe refcount into an unsafe free. 'When in doubt, refcount.'" The document adds that "safe code always compiles with zero ceremony" — docs/dev/memory_model.md:56-71.
- Versioning: pre-1.0, "any version bump may contain breaking changes, and there is no deprecation period" — CHANGELOG.md:7-10. This gives Tauraro freedom that Swift and Rust lacked during their safety migrations.

**Two-tier safety model (normative)**
- "1. The ARC floor (always on). Every program — with zero annotations — is memory-safe at runtime… 2. Opt-in proofs (`--strict`)." The spec then claims: "Tauraro reaches a safety *guarantee* comparable to Rust's by a different *mechanism*." — docs/lang/advanced/09_safety_spec.md:14-30.
- The spec defines three invariants (docs/lang/advanced/09_safety_spec.md:38-61):
  - INV-1: no UAF and no double-free on every control-flow path.
  - INV-2: "no leaks of *tractable forms*."
  - INV-3: escape safety, made exhaustive through the `[E-1]` match check.
- `--strict` is check-only, and the emitted C is byte-identical with and without it. Under `--strict` the compiler adds the following checks (docs/lang/advanced/09_safety_spec.md:67-88):
  - `[B-1]` aliasing-XOR-mutability
  - `[B-3]` read-only `ref`
  - `[L-1..5]` regions
  - `[M-x]` moves
  - `[S-2]` strong-cycle rejection
  - `[U-1]` alloc only inside `unsafe:`
- Raw pointer deref/arith/write (`[P-1]`/`[P-2]`) are errors outside `unsafe:` in *every* build. "an ordinary program (no flags) already has no way to reach undefined behavior except through an explicit `unsafe:` block" — docs/lang/advanced/09_safety_spec.md:90-123. Std and the compiler opt out with `# @trusted` (09_safety_spec.md:120-123).
- THM-ELISION says elided borrows are observationally equivalent to pure ARC. It is checked by a differential oracle (elide vs `--no-elide`), not proven — docs/lang/advanced/09_safety_spec.md:94-102, 200.
- The spec's own list of honest gaps (docs/lang/advanced/09_safety_spec.md:163-176, 217-228):
  - Not formally proven.
  - Detached `Thread.spawn` with an owned `str`/collection can dangle.
  - `UnsafeSendable` is trusted.
  - "no lifetime variance, HRTBs, or GATs."
  - Single implementation.
- Under `--strict`, `str` is `Copy`, and passing a non-Copy local by value consumes it (CHANGELOG.md:16-23; docs/lang/13_memory_and_ownership.md:227-236).

**Where docs promise more than the spec or implementation delivers**
1. **Leaks.** docs/lang/advanced/01_lifetimes.md:14-16 says: "Nothing you do — or forget to do — can cause a use-after-free *or a leak* in safe code… it is complete by itself." The implementation and the other docs contradict this in four places:
   - Strong cycles leak in default mode and are rejected only under `--strict` (docs/lang/13_memory_and_ownership.md:580-600).
   - INV-2 covers only "tractable forms" (09_safety_spec.md:45-49).
   - `List`/`Dict`/`Set` slots of tuples leak because "collections are raw, non-refcounted pointers" (docs/lang/13_memory_and_ownership.md:112-115; CHANGELOG.md:33).
   - The dev design doc itself says "No leaks: best-effort… cycles leak" (docs/dev/memory_model.md:79-82).
2. **"No runtime overhead / no runtime."** 01_intro.md:7 and :54 say "no runtime overhead" and "There is no runtime". The ARC floor is a runtime refcount mechanism, and `Shared[T]` uses atomic counts. The intro's "no abstraction costs more than its C equivalent" (01_intro.md:46) is in tension with uniform retain/release.
3. **Data-race freedom.**
   - README.md:102 says "`Sendable` interface enforced at compile time on all spawn/thread boundaries".
   - docs/lang/16_concurrency.md:45-50 says "under `--strict`, a program that compiles is free of thread-safety bugs — no data race, no cross-thread use-after-free."
   - The normative spec, by contrast, says compile-time data-race freedom is "**Partial**" and "the largest open area vs Rust". Detached threads with owned str/collections can dangle (09_safety_spec.md:165-172, 221-224).
   - `[T-3]` (a mutable primitive field in a Sendable class "may race") is only a *warning* (docs/lang/16_concurrency.md:35; docs/lang/advanced/06_sendable.md:145). Rust would reject this at compile time via `Sync`.
   - 06_sendable.md:378 concedes that a declared-Sendable class "with internal mutable state that is not locked" will race.
   - `[T-7]` (plain rc class crossing threads) is enforced on channel sends only "under `--strict`" (16_concurrency.md:43). So default-mode programs can race a non-atomic refcount.
4. **"Safe by default … prevents… use-after-move"** (01_intro.md:50). Use-after-move is enforced for class/enum in default mode, but for `str`/`List`/`Dict` default mode *borrows* instead of moving (13_memory_and_ownership.md:229-233). This is safe under ARC, but it does not match the Rust "moves" meaning.
5. **README `--strict` description** (README.md:140) mentions only `[U-1]`. It undersells the borrow/region/cycle/Send checks the flag actually enables, and does not mention that it implies `--checked-pointers` (CHANGELOG.md:25).
6. **Floor soundness depends on heuristics.**
   - docs/dev/07_mir_ownership_plan.md:5-22 says the drop logic is "a web of interacting heuristics" that "has had soundness holes too". Listed examples: a class-with-free double-free, a `Mutex.get()` UAF, and leaks F-1..F-3.
   - Recent fixes are in the same class: the tuple-slot UAF (CHANGELOG.md:33) and a `Mutex.get()` double release (CHANGELOG.md:30).
   - The "Uniform ARC… NO escape analysis" design (docs/dev/memory_model.md:40-46) is not yet the implementation. The current floor still gates drops on escape analysis (INV-3, 09_safety_spec.md:51-57).
   - A MIR stub was "discovered 2026-06" (docs/dev/memory_model.md:15-22). `src/mir.tr`, `src/movecheck.tr`, `src/racecheck.tr` and `src/ptrflow.tr` now exist (`ls src`), but per 07_mir_ownership_plan.md:120-125 drops are not yet computed from a principled analysis.

### Inferences
- **Non-negotiables**, by weight of repetition in the docs:
  1. Python-like indentation syntax.
  2. No lifetime annotations or borrow checking required for ordinary code. Annotations stay opt-in and "advanced".
  3. Default code compiles with zero ceremony. Unproven code falls back to refcounting and is never rejected.
  4. C-level performance and C output, so it is portable to WASM and bare metal.
  5. Self-hosting with a byte-identical fixpoint.
  6. `unsafe:` as the single auditable escape hatch.
  7. Pre-1.0 freedom to break things.
  
  Fast compilation is *not* stated anywhere I found. It is an implicit value at most.
- Saying "Rust-equivalent under `--strict`" is close to credible only for single-threaded memory safety. It is not yet credible for concurrency, leak-freedom in default mode, or formal soundness. The spec says so; the marketing pages do not.
- The highest-leverage doc fix is to align README.md:102, 16_concurrency.md:45-50, 01_lifetimes.md:14-16 and 01_intro.md:7/50 with 09_safety_spec.md.

### Gaps
- No explicit statement of target users was found. The docs imply Python programmers who want native performance, plus systems, embedded and library authors for the advanced tier (docs/lang/README.md:46).
- No compile-speed goal or benchmark was found.
- I did not audit `src/` comments for philosophy statements beyond the file list. I did not verify by experiment whether each overclaim is reachable (no probes were run; /home/yusee/tauraro-work/probes/philosophy/ was created and is empty).

## Q2. Prior-art survey: mechanism, guarantees, ergonomic cost, evidence, and the lesson for Tauraro

### Takeaway
Every language that reached strong safety without Rust's syntax did so by combining three things:
- a sound default runtime mechanism (RC, generational checks, or a GC);
- a static discipline that removes most of that mechanism's cost;
- a strict, small, auditable `unsafe` boundary.

Tauraro's design matches this shape. The two closest models are Swift (ARC, exclusivity, Sendable) and Koka/Lean (Perceus precise RC, which keeps the floor leak-free and fast). Rust's credibility comes from mechanized soundness work, Miri, and the Send/Sync algebra more than from the borrow checker alone.

### Cited Findings

**Swift**
- **Mechanism: ARC plus exclusivity.** SE-0176 (Swift 4, 2017) enforces "Law of Exclusivity" access rules. The compiler checks statically where it can, for example locals and value types. It inserts dynamic checks for class properties, globals and escaping closures. Swift 5 enabled the dynamic checks in release builds by default — [SE-0176](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0176-enforce-exclusive-access-to-memory.md), [Swift 5 Exclusivity Enforcement blog](https://www.swift.org/blog/swift-5-exclusivity/) **[not re-fetched]**.
- **Ownership surface.** SE-0377 adds `borrowing`/`consuming` parameter modifiers. SE-0390 adds noncopyable (`~Copyable`) structs and enums. Both are opt-in and leave ordinary code unchanged — [SE-0377](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0377-parameter-ownership-modifiers.md), [SE-0390](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0390-noncopyable-structs-and-enums.md) **[not re-fetched]**.
- **Concurrency.**
  - SE-0302 introduced `Sendable`.
  - SE-0337 provided incremental migration (minimal, targeted and complete checking levels).
  - SE-0414 region-based isolation lets non-Sendable values be transferred when the compiler proves they are disconnected.
  - The Swift 6 language mode (Sept 2024) made complete data-race checking an error.
  - Sources: [SE-0302](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0302-concurrent-value-and-concurrent-closures.md), [SE-0337](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0337-support-incremental-migration-to-concurrency-checking.md), [SE-0414](https://github.com/swiftlang/swift-evolution/blob/main/proposals/0414-region-based-isolation.md), [Announcing Swift 6](https://www.swift.org/blog/announcing-swift-6/) **[not re-fetched]**.
- **Migration pain.**
  - Swift 6.2 (2025) added "Approachable Concurrency": `nonisolated` async functions inherit the caller's actor (SE-0461), and an opt-in "default MainActor isolation" mode exists (SE-0466) — [InfoQ, Aug 2025](https://www.infoq.com/news/2025/08/swift62-approachable-concurrency), [Approachable concurrency vision](https://github.com/hborla/swift-evolution/blob/approachable-concurrency-vision/visions/approachable-concurrency.md).
  - A tutorial advises: if approachable concurrency "raises too many issues, disable" it and follow the swift.org migration strategy — [Kodeco](https://kodeco.com/48297451-migrating-to-swift-6-tutorial).
  - The default-isolation settings stay optional and split across two settings, which confuses users — [M. Long, Substack](https://hmlong.substack.com/p/swift-62-approachable-concurrency) (secondary source).
- **Lesson.** Strict Sendable checking imposed as a new default on a large existing body of code generated so many diagnostics that Swift needed a vision document and new defaults to reduce them. Tauraro's opt-in `--strict` avoids this. Tauraro should still:
  - adopt region-based "send if disconnected" (SE-0414-like) so that `[T-1]` does not over-reject;
  - adopt SE-0176-style dynamic exclusivity checks for the cases it cannot prove statically, so that default-mode `Shared[T]` mutation is checked rather than racy UB.

**Nim (ARC/ORC)**
- ORC is "the existing ARC algorithm plus a cycle collector" based on trial deletion (Lins). The cycle collector's overhead "can be measurable in practice", and annotating types `acyclic` "can be crucial in order to get ORC's performance close to ARC's" — [Introducing ORC, 2020-12-08](https://nim-lang.org/blog/2020/12/08/introducing-orc.html).
- `--mm:arc` is the same mechanism minus the cycle collector, so it "leaks cycles". `--mm:orc` produces more machine code. Nim advises using `acyclic`, and a wrongly-acyclic type causes leaks only, "memory safety is preserved". `--expandArc:fn` shows the inserted RC operations — [Nim Memory Management](https://nim-lang.org/docs/mm.html), [acyclic pragma](https://nim-docs.readthedocs.io/en/latest/manual/pragmas/pragmas/pragma_acyclic/).
- Nim 2.0 made ORC the default (2023) **[not re-fetched]**. Nim also has `sink` (consume) and `lent` (borrowed return) parameter annotations, which are optimization hints over the ARC floor — [mm docs](https://nim-lang.org/docs/mm.html) **[not re-fetched for sink/lent detail]**.
- **Lesson.** Nim is the closest precedent to Tauraro's default mode. The useful pieces are:
  - an opt-in or default cycle collector with an `acyclic` hint, so default mode does not leak cycles;
  - a `--expandArc`-style explain flag, which matches Tauraro's planned `--explain` (docs/dev/memory_model.md:105-106).
  
  The cost of cycle collection is real but can be bounded per type.

**Koka / Lean (Perceus, Counting Immutable Beans)**
- Perceus (Reinking, Xie, de Moura, Leijen; PLDI 2021; MSR-TR-2020-42) inserts *precise* RC instructions so that "only live references are retained". It is proven "sound and garbage free" in a linear resource calculus. Reuse analysis gives guaranteed in-place updates when a value is unshared ("functional but in-place", FBIP). Performance is "competitive with other state-of-the-art memory collectors", with no specific numbers in the abstract — [Perceus, MSR](https://www.microsoft.com/en-us/research/publication/perceus-garbage-free-reference-counting-with-reuse/).
- Ullrich & de Moura, "Counting Immutable Beans" (IFL 2019) is Lean 4's RC with borrowed-parameter inference and destructive updates on unique references — [arXiv 1908.05647](https://arxiv.org/abs/1908.05647v3). The follow-up "frame-limited reuse" is at [MSR TR](https://www.microsoft.com/en-us/research/uploads/prod/2021/11/flreuse-tr-v1.pdf).
- **Lesson.** Perceus is the formal answer to Tauraro's floor problem. docs/dev/07_mir_ownership_plan.md:5-22 describes a "web of heuristics" with soundness holes; Perceus replaces that with a single proven insertion algorithm on an explicit-control-flow IR (Tauraro's new MIR). Its garbage-free property would make INV-2 a theorem instead of a list of "tractable forms". Borrowed-parameter inference (Lean) is exactly "default-mode calls borrow". The caveat is that Perceus's proofs assume a functional core with no cycles and no shared mutation. Tauraro's mutable classes still need `Weak` or a cycle collector.

**Lobster**
- Lobster uses runtime RC plus a compile-time ownership/lifetime analysis that is "fully automatic" and claims ~95% of RC operations removed at compile time. No primary paper or benchmark backs the figure — [Lobster memory management](https://aardappel.github.io/lobster/memory_management.html), [Lobster home](https://strlen.com/lobster). Cycles are not collected at runtime; they are reported at exit — [third-party summary](https://tamnd.github.io/brain/research/memory-management/runtime/03_lobster_compile_time_rc.md) (secondary source).
- **Lesson.** Lobster is direct evidence that Tauraro's "ARC floor + compile-time elision with no annotations" plan can remove most RC traffic. The ~95% figure is self-reported.

**Vale**
- Generational references put a generation number on every allocation and check it on dereference, faulting on mismatch. On the BenchmarkRL terrain generator the costs were: unsafe 43.82 s, RC 54.90 s (+25.3%), generational references 48.57 s (+10.8%). Single ownership, linear style, `pure` immutable region borrows, static analysis and pre-checks remove most checks. A regions prototype showed "no observable overhead" when every check was eliminated — [Vale: Generational References (2021, updated 2023-07-09)](https://verdagon.dev/blog/generational-references).
- **Pitfall.** Vale remains a research-stage language, with regions still a prototype as of that post. My search found no 2025 status update (the search returned unrelated pages). The many interacting ideas have slowed delivery.
- **Lesson.** For Tauraro's raw `Pointer[T]` or `Weak[T]`, a generation check is a cheaper runtime-safe alternative than refcounting. The "immutable region borrow skips checks" idea matches Tauraro's `ref` + `from` elision. Do not copy Vale's surface complexity.

**Mojo**
- Mojo has Python-like syntax with single ownership. "Every value has only one owner at a time", and argument conventions include `read`/`mut`/`var` (owned). Origins (formerly lifetimes) track what a reference points into, and "most of the time, origins are handled automatically by the compiler". Unsafe `alloc()` memory has an origin "not managed by the Mojo ownership system" — [Mojo ownership](https://docs.modular.com/mojo/manual/values/ownership), [Mojo lifetimes/origins](https://docs.modular.com/mojo/manual/values/lifetimes), [Modular deep dive](https://modular.com/blog/deep-dive-into-ownership-in-mojo). The current docs are at 1.0.0b-series/nightly ([mojolang.org](https://mojolang.org/docs/manual/values/ownership/)).
- **Lesson.** Mojo is the nearest syntactic sibling. It shows that a Python-like language can make its borrow checker mostly inferred, with default "read" (immutable borrow) argument passing that mirrors Tauraro's "default calls borrow". Mojo chose ASAP destruction and a mandatory borrow checker *without* an RC floor. Its explicit-origin syntax is an existence proof for Tauraro's `from` regions.

**Hylo (formerly Val): mutable value semantics**
- Hylo has no first-class references. Values are independent, mutation goes through `inout`/projections (subscripts), and the result is static exclusivity with no lifetime annotations. Implementation is described in Racordon et al., "Implementation Strategies for Mutable Value Semantics", JOT 2022 — [JOT paper](https://www.jot.fm/issues/issue_2022_02/article2.pdf), [hylo-lang.org](https://www.hylo-lang.org/) **[not re-fetched]**.
- **Lesson.** Mutable value semantics is the cleanest route to "aliasing XOR mutation with no annotations". Tauraro's `@value_type` decorator (docs/lang/README.md:54) and Copy `str` under `--strict` already lean this way. Hylo is still pre-release, so there is no adoption evidence.

**Pony: reference capabilities**
- Pony has six capabilities: `iso`, `trn`, `ref`, `val`, `box`, `tag`. They guarantee data-race freedom at compile time in an actor model, with `iso` (unique) and `val` (immutable) as the sendable ones — [Pony tutorial: Reference Capabilities](https://tutorial.ponylang.io/reference-capabilities/); Clebsch et al., "Deny Capabilities for Safe, Fast Actors", AGERE 2015 **[not re-fetched]**.
- **Pitfall.** The capability lattice (viewpoint adaptation, `recover` blocks) is widely considered Pony's adoption barrier **[opinion, not sourced]**.
- **Lesson.** Tauraro needs two capability bits for data passed between threads: unique-transferable (≈ `iso`, i.e. Swift's `sending`/region-disconnected) and deeply immutable (≈ `val`). These close the "detached Thread.spawn with owned str" gap without exposing the full Pony lattice.

**Austral: linear types**
- Austral uses a linear type universe: linear values must be used exactly once, which enforces resource protocols. A borrow region is a lexical `borrow` statement. The design deliberately keeps the checker simple ("fits in your head") — [Austral: Linear Types](https://austral-lang.org/linear-types) **[not re-fetched]**.
- **Lesson.** For `--strict`, a small `@linear`/`must_use` marker on resource classes (files, locks, tasks) gives "use exactly once" protocols that ARC alone cannot express. Austral shows this can be a small checker.

**Cpp2 / Carbon**
- Cpp2 (cppfront, Herb Sutter) gives C++ a safer syntax that compiles to C++. It enables bounds checks, null checks, initialization-before-use and type-safety checks by default, as opt-outs — [cppfront README](https://github.com/hsutter/cppfront) **[not re-fetched]**.
- Carbon's stated plan is a memory-safe subset to be added after the initial language design — [carbon-lang repo](https://github.com/carbon-language/carbon-lang) **[not re-fetched; exact safety-doc path unverified]**.
- **Lesson.** "Safe by default via checks compiled to a lower-level language" is the same strategy as Tauraro-to-C. Cpp2 shows that bounds/null/init checks on by default are acceptable to performance-minded users.

**Rust: what makes it trusted**
- RustBelt (Jung, Jourdan, Krebbers, Dreyer, POPL 2018) is a semantic soundness proof in Iris/Coq for λRust. It gives verification conditions that `unsafe` libraries must meet, and it verified Arc, Rc, Cell, RefCell, Mutex, RwLock, `thread::spawn`, `rayon::join`, among others — [RustBelt paper](https://people.mpi-sws.org/~dreyer/papers/rustbelt/paper.pdf), [project page](https://plv.mpi-sws.org/rustbelt/popl18/), [summary](https://blog.acolyer.org/2018/01/18/rustbelt-securing-the-foundations-of-the-rust-programming-language/).
- Miri (POPL 2026, Jung et al., DOI 10.1145/3776690) is "the first tool that can find all de-facto undefined behavior in deterministic Rust programs". It covers provenance, type-invariant validation, data races and weak memory. It ran more than 70% of the tests across more than 100,000 libraries and is in std's CI — [POPL'26 listing](https://popl26.sigplan.org/details/POPL-2026-popl-research-papers/50/Miri-Practical-Undefined-Behavior-Detection-for-Rust), [paper PDF](https://research.ralfj.de/papers/2026-popl-miri.pdf), [Ralf Jung blog 2025-12-22](https://www.ralfj.de/blog/2025/12/22/miri.html).
- Send/Sync are auto traits, and `unsafe impl` is the audited escape hatch — [Rustonomicon: Send and Sync](https://doc.rust-lang.org/nomicon/send-and-sync.html) **[not re-fetched]**. Editions allow opt-in breaking changes per crate — [Edition Guide](https://doc.rust-lang.org/edition-guide/editions/) **[not re-fetched]**.
- **Evidence of results.** Android memory-safety vulnerabilities fell from 76% of the total (2019) to 24% (2024) as new code moved to memory-safe languages ([Google Security Blog, 2024-09-25](https://security.googleblog.com/2024/09/eliminating-memory-safety-vulnerabilities-Android.html)), and below 20% in 2025 ([Google, Nov 2025](https://blog.google/security/rust-in-android-move-fast-fix-things/)).
- **Lesson.** Rust's trust rests on five things:
  1. a precise definition of UB and of what `unsafe` code must uphold;
  2. a mechanized model (RustBelt, Stacked/Tree Borrows);
  3. a dynamic UB oracle (Miri);
  4. Send/Sync as compositional auto traits;
  5. a public soundness-bug process (the I-unsound label) and editions.
  
  Tauraro has analogues of (4) partly, and of (3) through ASan/UBSan plus the elide-vs-ARC oracle. It lacks (1) for `@trusted` std code and lacks (2).

### Inferences
- **Best fit for the ARC floor:** Perceus/Lean-style precise RC insertion and borrow inference on the new MIR, plus Lobster-style elision. This turns the floor from heuristics into one proven algorithm. Add Nim-style optional cycle collection, or keep `[S-2]` in strict mode, so default mode is leak-free except for documented cases.
- **Best fit for `--strict` races:** a Swift/Rust Send/Sync algebra, plus Swift SE-0414 regions or Pony `iso` for transfer, plus a `'static` bound on detached spawn. For shared mutable classes, either make `[T-3]` an error in strict mode or require `Atomic`/`Mutex`.
- **Best fit for exclusivity in default mode:** Swift's static-where-possible, dynamic-otherwise exclusivity checks on `Shared[T]` mutation. This keeps the "never a compile error" philosophy while removing UB.

### Gaps
- I could not retrieve current (2025-26) status for Vale, Hylo, Austral or Carbon. Search for Vale returned unrelated results.
- I found no independent benchmark of Lobster's 95% figure, and no Perceus numbers beyond the abstract (the paper has benchmark tables I did not fetch).
- Swift SE texts were cited from known canonical URLs and not re-fetched this session.

## Q3. What is the minimal feature set for credible "Rust-equivalent safety under `--strict`" and "memory-safe by default"?

### Takeaway
"Memory-safe by default" (no UAF, double-free or data-race UB) needs four things:
- a principled floor whose drop insertion does not depend on heuristics;
- refcounted collection slots;
- atomic-or-checked refcounts wherever threads are involved;
- dynamic exclusivity or race checking where the static rules are off.

"Rust-equivalent under `--strict`" additionally needs:
- a closed Send/Sync algebra, including a static-lifetime bound on detached spawn and an error rather than a warning for unsynchronized mutable fields;
- a written UB/`unsafe` contract for `@trusted` code;
- a dynamic UB oracle;
- ideally a small mechanized core.

### Cited Findings
- Remaining gaps named by Tauraro itself:
  - detached-thread owned str/collections;
  - `UnsafeSendable` trusted;
  - no formal proof;
  - no variance/HRTB/GATs, which are deemed unnecessary for safety because of ARC.
  
  Source: docs/lang/advanced/09_safety_spec.md:163-176, 217-228.
- Collection slots are not refcounted and leak (docs/lang/13_memory_and_ownership.md:112-115). The floor's history of soundness holes comes from the heuristic drop web (docs/dev/07_mir_ownership_plan.md:5-22).
- `[T-3]` is a warning (docs/lang/16_concurrency.md:35), and `[T-7]` on channels applies only under `--strict` (16_concurrency.md:43).
- `@trusted` std/compiler code opts out of `[P-2]` (09_safety_spec.md:120-123). That is the analogue of Rust's `unsafe` std internals, which RustBelt verifies against stated conditions ([RustBelt](https://plv.mpi-sws.org/rustbelt/popl18/)).
- Rust std uses Miri in CI as its UB oracle ([Miri POPL'26](https://research.ralfj.de/papers/2026-popl-miri.pdf)). Tauraro's analogue is ASan/UBSan plus the elision differential (09_safety_spec.md:196-200). TSan sweeps are mentioned for 0.1.0 (CHANGELOG.md, 0.1.0 entry), but TSan is not a CI gate in the spec table.

### Inferences
Minimal set (my synthesis):
- **Default (floor):**
  - (a) Drops computed by a Perceus-like pass on MIR, retiring `coll_escaped`/`str_escaped` heuristics.
  - (b) Refcounted collection slots (List/Dict/Set elements owned like tuple slots now are).
  - (c) `[T-7]` and `[T-1]` on all thread boundaries by default, not only in strict mode, because a non-atomic count race is UB, not a leak.
  - (d) Dynamic exclusivity or borrow-flag checks (Swift SE-0176 / RefCell style) for `Shared[T]` mutation that the static rules don't cover.
  - (e) Bounds checks always on, which already matches Cpp2.
  - (f) A documented statement that cycles leak in default mode, or an optional ORC-style collector.
- **Strict:**
  - (g) A static-lifetime bound on owned arguments to detached `Thread.spawn`, or a requirement that they be Sendable and owned and moved.
  - (h) `[T-3]` becomes an error.
  - (i) A Sync-like distinction (shared-immutable vs. synchronized).
  - (j) A written "UB list + @trusted obligations" doc.
  - (k) A TSan and Miri-like dynamic gate in CI.
  - (l) A small mechanized model of the region/outlives core, already listed as future work (09_safety_spec.md:230-232).

### Gaps
- None of this is verified against actual compiler behavior. No probe programs were run.

## Q4. Pitfalls other languages hit that Tauraro should avoid

### Takeaway
The pitfalls fall into four groups:
- **Migration shock:** a strict mode becoming the default (Swift 6).
- **Hidden runtime cost:** cycle collection (Nim ORC) and dynamic checks (Swift exclusivity, Vale).
- **Surface complexity:** Pony capabilities, Vale's many features, Rust lifetimes.
- **Overclaiming before proof:** Rust's own long-lived soundness bugs show that even proven designs have holes.

### Cited Findings
- Swift needed new defaults (6.2 Approachable Concurrency, opt-in MainActor default isolation) after Swift 6 strict checking produced heavy migration friction — [InfoQ 2025](https://www.infoq.com/news/2025/08/swift62-approachable-concurrency), [Kodeco](https://kodeco.com/48297451-migrating-to-swift-6-tutorial), [Swift forums, "Questions about Swift 6 Concurrency"](https://forums.swift.org/t/questions-about-swift-6-concurrency/82045).
- Nim ORC's cycle collector overhead is "measurable" and it produces more code. It needs `acyclic` annotations to approach ARC speed — [Nim blog](https://nim-lang.org/blog/2020/12/08/introducing-orc.html), [Nim mm docs](https://nim-lang.org/docs/mm.html).
- Vale's generational references cost +10.8% before regions. Removing that cost depends on regions, linear style and static analysis, which were still a prototype in 2023 — [Vale blog](https://verdagon.dev/blog/generational-references).
- Lobster cannot collect cycles at runtime — [secondary summary](https://tamnd.github.io/brain/research/memory-management/runtime/03_lobster_compile_time_rc.md).
- Miri's completeness is limited to deterministic executions, so non-determinism (threads) is only sampled — [Ralf Jung blog](https://www.ralfj.de/blog/2025/12/22/miri.html).
- Tauraro's own history: four prior attempts at drops gated by incomplete escape analysis caused double-frees that corrupted gen2 (docs/dev/memory_model.md:108-119).

### Inferences
- Keep `--strict` opt-in, and introduce stricter defaults Rust-edition style: per-module or per-package pragma, never a flag day.
- Do not add a cycle collector to the default without per-type `acyclic` opt-outs and measurement. Alternatively, default to "leak but report at exit in `--debug`" (Lobster-style) plus `[S-2]` in strict mode.
- Keep the surface to the existing `ref`/`mut ref`/`from`/`Shared`/`Weak`/`Sendable`. Add at most `iso`/`sending`-like transfer and `@linear`, not a Pony lattice.
- Align marketing docs with the normative spec. Overclaiming is the cheapest credibility loss to avoid.

### Gaps
- No quantitative data was found on Swift 6 migration cost (for example, the share of packages adopting the Swift 6 mode). Evidence is from blogs and forums.
