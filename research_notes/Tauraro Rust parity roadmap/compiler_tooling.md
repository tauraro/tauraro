# Compiler architecture, diagnostics, verification, tooling, std and ecosystem: Tauraro vs Rust

Method note: Tauraro claims cite repo files as `path:line` (repo at /home/yusee/tauraro, HEAD `bec6b4c`, 2026-11-04). "Verified" means I ran it. Probes ran from /home/yusee/tauraro-work/probes/tooling/ using the repo's `./tauraroc` (v0.1.0). That binary is dated 2026-11-03 09:55, about a day older than HEAD, so the newest fixes may not be in it. Rust claims link to official pages. Where I am going from prior knowledge and did not fetch the page, I say so.

## Q1. How is the compiler structured, where does checking happen, and is there a MIR that could carry a rustc-style flow-sensitive borrow checker?

### Takeaway
Tauraro is a self-hosted, whole-program compiler: lexer → parser → module resolver (merges every module's declarations into one AST) → macro expansion → AST pre-passes (return-type inference, race check) → one large `Sema` pass that type-checks, lowers to typed HIR and inserts ownership drops → HIR post-passes (ptrflow, movecheck) → C codegen, which also does monomorphization. A CFG "MIR" (`src/mir.tr`) exists and already runs NLL-style liveness and outlives borrow queries every compile. Its statements still hold opaque HIR expressions, though, and codegen does not consume it. Drop/escape decisions are still made by heuristics inside the main Sema pass. So the substrate for a rustc-style MIR borrowck exists but is not finished. Checking is spread across AST, HIR and the partial MIR.

### Cited Findings
- **Pipeline (documented).** Lexer `src/lexer.tr` → Parser `src/parser.tr` → ModuleResolver `src/resolver.tr` → Sema `src/sema.tr` (AST→typed HIR `src/hir.tr`) → CGenerator `src/codegen/c.tr` → GCC/Clang — [docs/dev/01_architecture.md:11-33](docs/dev/01_architecture.md). The doc calls HIR "AST with every type filled in", and codegen trusts the types without re-inferring them — [docs/dev/01_architecture.md:~135-140](docs/dev/01_architecture.md).
- **Size, verified with `wc`/`du`.** `src/` is about 58.6k lines. The two giants are `src/sema.tr` (12,382 lines / 813 KB) and `src/codegen/c.tr` (13,912 lines / 866 KB). Others: `src/taumir/lower.tr` 7,354, `src/parser.tr` 3,786, `src/bindgen.tr` 3,324, `src/main.tr` 3,172, `src/mir.tr` 1,822, `src/racecheck.tr` 1,272, `src/ptrflow.tr` 1,038, `src/movecheck.tr` 991. The architecture doc is stale: it says CGenerator is "~6500 lines" ([docs/dev/01_architecture.md:~205](docs/dev/01_architecture.md)), but the file is about 13.9k.
- **Whole-program front end.** The resolver turns every transitive import into one merged `Program` (`all_decls` plus a parallel `all_decl_modules`) — [docs/dev/01_architecture.md:96-112](docs/dev/01_architecture.md); [src/main.tr:2296-2318](src/main.tr). Rust also treats the crate as the translation unit ("the _crate_ is a translation unit, not a particular module") — [rustc book](https://doc.rust-lang.org/rustc/what-is-rustc.html). The difference: Tauraro has no separately compiled library unit at all, so std is re-parsed and re-checked on every build (see Q3).
- **Macros run between parse and sema.** Expansion is textual: the macro returns source, which is re-parsed. There are no token streams and no hygiene ("brutally simple"). — [src/macros.tr:1-13](src/macros.tr); [src/main.tr:2325-2330](src/main.tr).
- **Order of checking passes.**
  - [src/main.tr:2340-2385](src/main.tr): `infer_return_types` (an AST pass that dry-runs Sema to a fixpoint, [src/infer.tr:1-10](src/infer.tr)), then `check_data_races` (AST pre-pass, [src/racecheck.tr:1-14](src/racecheck.tr): [T-8]/[T-6]/[T-9]), then `sema.analyze`, then None-read/None-arith whole-program checks.
  - Inside Sema: `run_ptrflow` (flow-sensitive raw-pointer [M-6]/[L-1] over lowered HIR, [src/ptrflow.tr:1-16](src/ptrflow.tr)) and, under `--strict`, `run_movecheck` ([M-1]/[M-5] consuming moves, [src/movecheck.tr:1-17](src/movecheck.tr)) — [src/sema.tr:4925-4926](src/sema.tr).
- **The MIR exists, but its expressions are opaque.** "STATUS: foundation. This lowering builds the CFG and keeps expressions opaque (carrying the original HIR expr) — flattening expressions into MIR operands and re-pointing the C backend at the MIR come later." The borrow analysis on it is live: sema calls `mir_proven_borrows` / `mir_borrow_conflicts` / `mir_shared_ref_param_violations` / `mir_if_drop_plan` on every compile ("NLL liveness + outlives engine -> refcount elision, plus --strict [B-1]/[B-3]") — [src/mir.tr:1-18](src/mir.tr). Call sites: [src/sema.tr:10](src/sema.tr), [src/sema.tr:4556](src/sema.tr), [src/sema.tr:7004-7015](src/sema.tr). Borrow places are field- and element-granular, but every index collapses to one wildcard `[]` ("conservative") — [src/mir.tr:24-26](src/mir.tr).
- **The drop/ownership decisions are still heuristic and interleaved with lowering.**
  - Escape flags `str_escaped`/`coll_escaped` and `SAutoDrop` insertion happen during lowering — [docs/dev/01_architecture.md:150-180](docs/dev/01_architecture.md).
  - The MIR plan names a "pass-ordering blocker": `consumes(fn,i)` needs types that exist only after lowering, but the drop decision runs during lowering. "Neither an AST pre-pass (no types) nor a HIR post-pass (too late) works." The proposed fix is to split `analyze()` into phases and "retire the heuristics" — [docs/dev/07_mir_ownership_plan.md:73-123](docs/dev/07_mir_ownership_plan.md).
- **A second, separate IR for the non-C backends.**
  - `src/taumir/ir.tr` is an "LIR": vregs, explicit ops, a CFG of basic blocks, and "a trivial 'every vreg + var in a stack slot' model (no register allocation yet) — fast COMPILE, -O0 runtime" — [src/taumir/ir.tr:1-7](src/taumir/ir.tr).
  - Its lowering covers a subset. "Anything else sets LModule.ok = false so the native driver falls back to C" — [src/taumir/lower.tr:1-13](src/taumir/lower.tr).
  - The native x86-64/ELF emitter is small (`src/codegen/native/*` about 943 lines), as is the LLVM text emitter (`src/codegen/llvm/*` about 697 lines). GPU emit is about 808 lines (verified `wc`).
- **Monomorphization happens in C codegen, not Sema** (`scan_mono_prog`, `ensure_mono`) — [docs/dev/01_architecture.md:184-200](docs/dev/01_architecture.md). One consequence: generic bodies are only checked as instantiated. That is my inference from the design, not tested.
- **Rust for comparison.**
  - rustc goes AST → HIR (type inference and trait solving) → THIR → MIR, a CFG. "MIR is used for borrow checking and other important dataflow-based checks", and it is generic, so analyses run before monomorphization. Monomorphization happens in MIR→LLVM-IR lowering. — [rustc-dev-guide overview (raw)](https://raw.githubusercontent.com/rust-lang/rustc-dev-guide/master/src/overview.md)
  - The major steps "are organized as a bunch of queries that call each other", with results cached for incremental builds — same source.

### Inferences
- Tauraro has three overlapping analysis substrates: AST pre-passes, HIR (inside and after Sema), and a half-built CFG MIR. Rust has one canonical MIR. That split is why bugs keep recurring in the "escape walker" style (every new construct needs updates to `str_escaped`/`coll_escaped`, the movecheck tables, ptrflow and racecheck separately).
- The MIR is suitable *in shape* for a flow-sensitive borrow checker: CFG, basic blocks, NLL liveness already implemented. It is not suitable yet *in content*: operands are HIR trees, there are no explicit temporaries/places/moves/drops as MIR statements, and codegen does not consume it. So MIR drop elaboration cannot be the single source of truth the way it is in rustc.
- Running monomorphization in the C backend means two things. Code generators (C, LLVM, native) each re-derive type layouts. And type errors inside generic bodies can surface late, which fits the [C-1] escapes in Q2.

### Gaps
- I did not measure how much of `sema.tr` is type checking vs ownership logic. There is no per-pass timing flag (`--verbose` only prints phase names).
- I could not verify whether generic function bodies are type-checked before instantiation. A targeted probe is needed.

## Q2. How many diagnostics still escape as [C-1]/[ICE]/raw C errors? How systematic is verification (spec, miri-like interpreter, differential testing)?

### Takeaway
Most of the safety net is in place: user errors are mapped to Tauraro codes, late C errors are re-reported as `[C-1]` with the Tauraro line (or `[ICE]`), compiler crashes become `[ICE]` reports, and there are three fuzzers plus ASan/UBSan/TSan and differential oracles. Escapes still occur, though:
- **Invalid-program fuzzer:** 5 of 200 mutations (about 2.5%) produced late `[C-1]`.
- **Token fuzzer:** 1 of 150.
- **The 12 cases in the untracked `bad_out/ICE` corpus from 2026-10-30 are all fixed now.**

There is a normative but un-mechanized safety spec. There is no formal language/grammar spec and no miri-like UB interpreter. The invalid-program, token and Python-differential fuzzers are not wired into CI, and neither is the bootstrap fixpoint.

### Cited Findings
- **Late-error mapping.**
  - `print_ice` maps a C compiler error back through `#line` to `file.tr:LINE` and prints `[C-1] <translated message>` with a source snippet. With no `.tr` location it prints `[ICE] internal compiler error` and "this is a Tauraro bug - please report it" — [src/main.tr:1470-1502](src/main.tr).
  - Crashes of the compiler itself (SIGSEGV etc.) become `[ICE]` with a "while <context>" line — [runtime/tauraro_rt.h:472-501](runtime/tauraro_rt.h); [src/main.tr:2003-2004](src/main.tr), [src/main.tr:2363](src/main.tr), [src/main.tr:2385](src/main.tr).
  - CHANGELOG 0.1.0: "If the C compiler still rejects generated C, `tauraroc` reports an `[ICE]` with the Tauraro source line instead of raw C diagnostics" — [CHANGELOG.md:76-77](CHANGELOG.md).
- **The release itself is framed as hardening.** 0.1.0 is "a compiler-hardening release … after differential fuzzing against Python, ASan / UBSan / TSan sweeps and an invalid-program fuzzer" — [CHANGELOG.md:57-62](CHANGELOG.md). [Unreleased] still has several "Fuzz-found late `[C-1]` errors are now diagnostics" entries, which shows the escapes are being burned down one by one — [CHANGELOG.md:33](CHANGELOG.md), [CHANGELOG.md:36-38](CHANGELOG.md), [CHANGELOG.md:45](CHANGELOG.md) (`Chan[str]` send/recv "were a raw `[C-1]` codegen error").
- **Verified: old ICE corpus.** All 12 programs in the untracked `bad_out/ICE/` (fuzz run dated 2026-10-30; notes show `[C-1]` for unknown generic args, unknown methods, wrong literal types) now give proper diagnostics with the current binary ([N-4], [E-1], [E-5], [N-3], [E-7]).
- **Verified: new invalid-program fuzz run.** `tests/fuzz/badprog.py 777000 200 6` gave DIAG=152, OK=43, ICE=5. All 5 escapes were `[C-1]`:
  - `len(fs[i]())` after truncating a file ("call to a function that does not exist");
  - an extra argument to `ch.send(f"m{i}")` on `Chan[str]` ("aggregate value used where an integer was expected");
  - two mutants of `mutex_inferred_str_payload.tr` (`g.v = 5`, "operator applied to a value of the wrong type");
  - an int→str literal in `c4["str"].name`.

  Three of these hit features from the last two commits (`Chan[str]`, inferred `Mutex` payload), so new features ship with unchecked corners. The badprog doc header defines the classes — [tests/fuzz/badprog.py:1-14](tests/fuzz/badprog.py).
- **Verified: token fuzz run.** `tokfuzz.py 888000 150 6` gave DIAG=122, OK=27, ICE=1 (`[C-1]` on `shared b = (base + "!")` after a token deletion). No hangs or crashes. Classes are defined at [tests/fuzz/tokfuzz.py:1-15](tests/fuzz/tokfuzz.py).
- **Verified: differential fuzz run.** `run2.py 555000 60 4 6` (gen2 programs vs a Python oracle, default and `--debug` ASan modes) gave OK=60, with no MISMATCH, CRASH or MODEDIFF. The driver classifies GENFAIL/CFAIL/CRASH/MISMATCH/MODEDIFF — [tests/fuzz/run2.py:1-12](tests/fuzz/run2.py).
- **Ownership fuzz oracle.** It has a `CORE` tier (gated) and a `HARD` tier (known-bad patterns kept out of the gate). Findings F-1..F-3 are recorded as closed, but "Pending the Linux ASan pass before it is considered fully sealed" — [tests/fuzz/FINDINGS.md:1-60](tests/fuzz/FINDINGS.md).
- **What CI runs** — [.github/workflows/build.yml](.github/workflows/build.yml):
  - regression suite; glibc fastbin tunables variant (246); no-heap oracle (268); soundness corpus with ASan/UBSan on Linux (278-300); strict subset (301); runtime sanitizer corpus (308); examples (320); leak gate plus elision oracle (332); ASan leak sweep of the curated clean set, Linux x64 (346); TSan and ASan concurrency corpus (359-367); ownership fuzz oracle (383-391); reactor stress (404); cross-compile gates with qemu runs, Cortex-M3 and RISC-V bare metal (422-490); native≡C and LLVM≡C differential oracles plus their leak and ASan checks (493-560); runtime security tests (561).
  - Matrix: ubuntu-latest, ubuntu-22.04-arm, windows-latest, macos-latest (lines 13-22), plus a static aarch64 job (686+).
  - `grep` finds no `badprog`, `tokfuzz`, `run2` or `fixpoint` in the workflow, so those are manual or off-CI (verified).
- **The fixpoint is a manual check.** The gen2/gen3 byte-identity is a contributor checklist item — [docs/dev/02_contributing.md:33-44](docs/dev/02_contributing.md). `scripts/regen-bootstrap.sh` only re-emits C and says "Review + commit the tree"; it does not compare stages — [scripts/regen-bootstrap.sh:18-29](scripts/regen-bootstrap.sh). The committed seed `bootstrap/c` is 8.2 MB of generated C (verified `du`).
- **The safety spec is normative but explicitly not proven.**
  - [docs/lang/advanced/09_safety_spec.md:1-10](docs/lang/advanced/09_safety_spec.md): "The guarantees below are the design intent and are *tested* (see §6), not *formally proven*."
  - The verification regime (leak gate, ASan/UBSan, reject corpus with `# EXPECT: [CODE]`, accept corpus, `elide ≡ arc` differential, self-host fixpoint) is at [09_safety_spec.md:189-215](docs/lang/advanced/09_safety_spec.md).
  - The honest gaps list says: "Not formally proven… Partial compile-time data-race freedom… Single implementation, pre-1.0. No second conformance implementation yet" — [09_safety_spec.md:217-233](docs/lang/advanced/09_safety_spec.md).
  - I found no grammar or EBNF language specification. `grep -ril 'grammar|EBNF|specification' docs` turns up only the safety spec and prose docs.
- **Soundness corpus, verified counts.** `tests/soundness/reject` has 170 files and `tests/soundness/accept` has 105.
  - Expected-code distribution in reject: [M-1] 54, [T-8] 10, [S-2] 9, [T-9] 7, [M-6] 7, [P-3] 6, [M-5] 6, [E-5] 6, [B-3] 5, [B-1] 5, and so on down to single-test codes such as [U-1], [P-1], [L-2], [L-4], [L-5], [E-3], [E-4].
  - The language/regression suite has 172 tests (`tests/lang` 131 + `tests/regression` 44); verified with `ls`.
- **Diagnostic catalogue, verified.** The compiler sources contain 85 distinct `[X-n]` codes. The reference [docs/lang/19_compiler_errors.md](docs/lang/19_compiler_errors.md) (1,358 lines) lists 57.
  - Missing from that reference: [B-1..3], [C-4..6], [E-3], [G-1], [H-1], [L-2..6], [N-2], [T-8..11], [LEX-1], [LNK-1..5], [TC-1..2], [TIER-1..2].
  - Some of these appear elsewhere in docs (e.g. B-1 in 2 docs). LNK, TC and TIER appear in no doc.
  - No `--explain` subcommand exists (`grep explain src/main.tr` is empty).
- **Diagnostic quality sample, verified.** Output is rustc-like: `error: [E-5] Type mismatch: cannot apply '+' to an int and a str.`, then `--> d.tr:2`, a source line with a caret, and `= help: convert one side first…`. Some spans are line-only with no caret (the call-argument mismatch). There was no warning for an unused `mut unused = 3`. The compiler has essentially no lint-style warnings: `grep -c 'warnings.push' src/sema.tr` = 2, against 289 `self.error*(` call sites.
- **Rust for comparison.**
  - Miri detects out-of-bounds and use-after-free accesses, uninitialized data, misalignment, invalid values, data races, Stacked/Tree Borrows aliasing violations and leaks, and runs with `cargo miri test`. It "does not catch every violation… only reports UB that occurs in the particular executions it runs" — [Miri README](https://github.com/rust-lang/miri).
  - Rust adopted the Ferrocene Language Specification in March 2025, to form the official specification together with the Reference — [Rust blog, Adopting the FLS](https://blog.rust-lang.org/2025/03/26/adopting-the-fls/); [Rust Foundation](https://rustfoundation.org/media/ferrous-systems-donates-ferrocene-language-specification-to-rust-project/). I did not fetch the blog post itself; this comes from the search summary.

### Inferences
- About 1–3% of single-mutation invalid programs still reach the C compiler, so a user will hit `[C-1]` occasionally, mostly on newer features (channels and mutex payloads with `str`, comprehension-over-dict field access). Codegen still has type assumptions that sema does not enforce. The fix pattern is "fuzz → add check", not "sema is complete by construction".
- Every fuzzer that finds ICEs runs off-CI, and the bootstrap fixpoint is not CI-enforced. Regressions in diagnostic coverage or self-host determinism are therefore caught only when someone runs them by hand. Rust gates every merge (bors/homu) on the full test suite and runs crater for ecosystem regressions. That is prior knowledge, not fetched.
- The leak/ASan regime is broad, but every tool behind it is a C-level sanitizer on generated C. There is no interpreter that checks Tauraro-level aliasing rules (a miri analogue). So UB inside `unsafe:` or `@trusted` code is caught only when ASan/UBSan happens to observe it.

### Gaps
- My campaigns were small (200 + 150 + 60 seeds). The escape rate has wide error bars.
- I did not run `run_soundness.sh`/`run_tests.sh` to completion: they write build outputs into the repo tree and the constraint was read-only. Pass rates come from CI design, not from a run.
- I could not confirm whether a v0.1.0 git tag exists remotely. Locally only `v0.0.1` is tagged, although [CHANGELOG.md:1151-1156](CHANGELOG.md) links `releases/tag/v0.1.0`.

## Q3. What do the package/build story and the tooling look like (incremental compilation, build speed, modules, packages, fmt/lint/LSP/doc/test/debugger/REPL, cross-compilation, FFI)?

### Takeaway
- **Built into the compiler:** formatter, "lint" (an alias of `--check`), doc generator, gcov-based coverage, bindgen for C and C++ (via libclang), a broad zig-based cross-compilation matrix, and object-level incremental C builds.
- **Out of tree** (sibling repos, not in this repo or CI): the package manager `taupkg` (manifest, lockfile, semver, signing, audit; registry is GitHub-org based) and an LSP `tauraro-lsp` that shells out to `tauraroc --check`.
- **Missing:** a REPL, front-end incremental or separate compilation, a Tauraro-aware debugger, a lint framework, and a test-runner subcommand in the compiler.
- **Formatter:** it is not yet trustworthy. It is not idempotent on 18 of 329 files, it rewrites literals, and it moves comments.

### Cited Findings
- **Subcommands.** `fmt`, `lint`, `bindgen`, `doc`, `cov` — [src/main.tr:2016-2020](src/main.tr). `lint` just sets `check_only = true` — [src/main.tr:2152-2158](src/main.tr). The full flag set (`--run`, `--check`, `--emit c|ast|mir|gpu`, `--backend c|llvm|native`, `--target`, `--sysroot`, `--static`, `--debug`, `--strict`, `--checked-pointers`, `--no-elide`, `--no-heap`, `--freestanding`, `--no-std`, `--lib`, `--export-cpp`, `--coverage`, `--prof`, `--dev`) is at [src/main.tr:2164-2256](src/main.tr) and [README.md:115-148](README.md).
- **No REPL.** `grep -i repl src/main.tr` finds nothing relevant (verified).
- **Incremental and separate compilation exist only at C-object level.** Each module's generated `.c` gets its own `.o`, and an unchanged `.c` reuses the cached `.o`. Any change to the shared `tauraro_types.h`, runtime header or flags forces a rebuild of all objects — [src/main.tr:1414-1424](src/main.tr), [src/main.tr:2745-2760](src/main.tr). The C compiles run in parallel in a worker pool (`TAURARO_JOBS`, default CPU count capped at 16) — [src/pjobs.tr:1-8](src/pjobs.tr). The front end (parse, sema of the whole program including std) runs from scratch every build (inferred from the whole-program design in Q1; no front-end cache found).
- **Build speed, verified on this machine.**
  - hello world: cold build 0.22 s (52 MB), rebuild 0.03 s.
  - `tests/lang/107_http2.tr`: `--check` 0.14 s (81 MB); cold full build 4.0 s; rebuild after a one-line edit 0.34 s (object cache).
  - `--check` of the compiler itself (`src/main.tr`, about 58.6k lines plus std deps): 2.26 s and **1.39 GB peak RSS**.
  - Rust, for contrast: rustc's query system caches results on disk and redoes only queries whose inputs changed — [rustc-dev-guide overview](https://raw.githubusercontent.com/rust-lang/rustc-dev-guide/master/src/overview.md).
- **Module resolution.**
  - Search paths: the binary dir, `<bin>/std`, `<bin>/packages`, `<bin>/packages/sites`, CWD `packages/`, `packages/sites`, then `TAURARO_PATH` ("Works like Python's PYTHONPATH") — [src/main.tr:2286-2310](src/main.tr); [docs/lang/15_modules.md:155-215](docs/lang/15_modules.md).
  - The compiler has no manifest or version awareness. Third-party packages are "place them in `packages/<pkg>/mod.tr`" — [docs/lang/15_modules.md:501-517](docs/lang/15_modules.md).
- **Package manager is out of tree.**
  - The CHANGELOG records "taupkg package manager: semver + lockfile, local/git dependencies" — [CHANGELOG.md:1136-1137](CHANGELOG.md). The submodule was later removed from this repo (commit `e797d23` "Remove subproject reference from taupkg", 2026-06-04).
  - The sibling checkout /home/yusee/tauProjects/taupkg (v0.0.3, about 4.8k lines of Tauraro, last commit 2026-09-18) advertises: backtracking semver resolution, Cargo-style inline deps, features, workspaces, content-hashed lockfile, `taupkg audit`, CycloneDX `sbom`, ed25519 signing, `taupkg test`, and `build.tr` native build scripts plus a `links=` key — see that repo's README.md, lines 6-65.
  - Its "registry" is a naming convention onto a GitHub organisation (`https://github.com/taupkg-packages/<name>.git`), plus a publish endpoint — taupkg `src/registry.tr:57-102`. I could not verify whether a live registry or index exists.
  - The versioning policy refers to the "`taupkg` manifest format" as part of the unstable surface — [docs/dev/00_versioning_policy.md:24-28](docs/dev/00_versioning_policy.md).
- **LSP is out of tree.** /home/yusee/tauProjects/tauraro-lsp is about 2.2k lines, last commit 2026-06-15. Its diagnostics come from `tauraroc --check <tempfile>`, and it "parses `error: line N: [CODE]`". Completion is keywords plus identifiers from the current file. Definition and symbols use a "line-by-line scan" (tauraro-lsp README.md, "How it works").
  - The diagnostic format it parses (`error: line N:`) no longer matches the current `--> file:line` rendering (verified sample in Q2). This is inferred to be broken or stale; I did not test it.
- **Formatter, verified.** I ran `tauraroc fmt` (stdout mode) over all 332 `.tr` files in `std/` and `src/`:
  - 329 formatted, 3 "uses a construct the formatter does not yet support", 0 crashes;
  - **every one of the 329 differs from the checked-in source**, so the repo is not fmt-clean and CI has no fmt gate (`grep fmt build.yml` is empty);
  - **18 are not idempotent** (fmt(fmt(x)) ≠ fmt(x)), e.g. `std/config.tr`, `src/codegen/c.tr`, `std/collections/{cache,bloom,lru}.tr`.

  Two concrete defects from `std/collections/bloom.tr`:
  - the literal `14695981039346656037 as u64` (line 77) is printed as `-3750763034362895579 as u64`, then on a second pass as `-(3750763034362895579 as u64)`;
  - the 26-line module header comment is moved below the `extern "C":` block.

  The formatter's own stated bar is "never drop a comment, and be idempotent" — [src/fmt.tr:11](src/fmt.tr). An unsupported construct makes it exit with an error — [src/main.tr:1990-1992](src/main.tr).
- **Doc generator.** It takes `pub` items, the `#` comment block above each, and the module's leading comment, and renders Markdown or HTML — [src/doc.tr:1-8](src/doc.tr). There are no doctests (inferred; nothing in `doc.tr` compiles or runs examples). Rustdoc compiles and runs doc examples as tests (prior knowledge, not fetched).
- **Test runner.** Testing is a library (`std.test` `TestRunner`, used by every `tests/lang` file) plus shell scripts (`scripts/run_tests.sh` etc.). There is no `tauraroc test`; `taupkg test` runs `tests/*.tr` out of tree.
- **Coverage.** `tauraroc cov` / `--coverage` emits `#line` per statement, builds with gcov at -O0, and merges results into per-`.tr` reports or LCOV — [src/coverage.tr:1-8](src/coverage.tr).
- **Debugger.** `--debug` emits `#line N "src.tr"` so GDB maps to `.tr` lines — [src/codegen/c.tr:368](src/codegen/c.tr), [src/codegen/c.tr:11338-11344](src/codegen/c.tr). `-g` is only added together with `-fsanitize=address,undefined` — [src/main.tr:1365](src/main.tr), [src/main.tr:1595](src/main.tr). I found no GDB/LLDB pretty-printers for `TrStr`, lists or classes (inferred from absence).
- **Cross-compilation.**
  - Named targets: linux-arm64, windows-x64, macos-arm64, android-*, ios, wasm-wasi, embedded-arm/riscv, uefi-x64, or a raw triple. Uses a bundled zig "so every zig/zig cc toolchain lookup… finds it — making tauraro a self-contained toolchain" — [README.md:121-126](README.md); [src/main.tr:2005-2008](src/main.tr).
  - Runtime tiers mirror Rust `std`/`alloc`/`core` (`--no-std`, `--freestanding`) — [docs/lang/22_compiling_and_cross_compilation.md:151-170](docs/lang/22_compiling_and_cross_compilation.md).
  - CI runs aarch64 under qemu, bare-metal Cortex-M3 and RISC-V under qemu — [.github/workflows/build.yml:422-490](.github/workflows/build.yml).
  - There is no tier policy comparable to Rust's. Rust: Tier 1 "guaranteed to work… automated testing ensures that each tier 1 target builds and passes tests after each change"; Tier 2 "guaranteed to build"; Tier 3 not built or tested — [rustc platform support](https://doc.rust-lang.org/nightly/rustc/platform-support.html).
- **FFI.**
  - `extern "C":` blocks; `bindgen` subcommand for C headers, with `--macros` binding function-like macros through a compile-verified shim, `--pkg` (pkg-config), and C++ headers via a libclang-generated C shim — [src/main.tr:2021-2085](src/main.tr).
  - A std module links its C via a `# tauraro-cpp-shim: file.c` pragma (plus `# tauraro-cpp-linkflags:`), parsed by the driver — [src/main.tr:462-466](src/main.tr); emitted by bindgen at [src/bindgen.tr:1559-1564](src/bindgen.tr), [src/bindgen.tr:3078-3080](src/bindgen.tr). 70 std files use the shim pragma (verified grep).
  - `--lib` / `--export-cpp` give a cbindgen-like reverse direction (`src/codegen/cpp_export.tr`, 828 lines).
  - Under `--strict`, calling an extern with a raw `Pointer` parameter outside `unsafe:` is [P-5] — [docs/lang/17_extern_and_ffi.md:868](docs/lang/17_extern_and_ffi.md).
- **Rust tooling for comparison.**
  - Clippy: "There are over 800 lints", in categories correctness (deny by default), suspicious, style, complexity, perf, pedantic, restriction, nursery, cargo — [rust-clippy README](https://github.com/rust-lang/rust-clippy).
  - cargo-geiger: "Detects usage of unsafe Rust in a Rust crate and its dependencies", for audits — [cargo-geiger](https://github.com/geiger-rs/cargo-geiger).
  - rust-analyzer (incremental, salsa-based IDE engine), rustfmt (CI `--check` gate), cargo-fuzz (libFuzzer), bindgen/cbindgen, cargo-vet/cargo-crev, crates.io: these are prior knowledge, not fetched this session. Treat them as background rather than cited evidence.

### Inferences
- Tauraro has a surprising amount of tooling for its age, but the pieces are shallow or detached:
  - "lint" has no lints;
  - the LSP is out of tree, regex/line-scan based and likely out of sync with the diagnostic format;
  - the package manager is out of tree and its registry is a GitHub naming convention;
  - fmt is not CI-gated and changes meaning on some literals.

  Rust's advantage is less that tools exist and more that rustfmt, clippy, rust-analyzer and cargo are first-party, versioned with the compiler, and CI-gated.
- The whole-program front end bounds scalability. 1.39 GB and 2.3 s just to check the compiler means a 500k-line project would likely need several GB and tens of seconds per edit before any C compile (linear extrapolation, inferred). Rust addresses this with per-crate compilation plus a query cache.

### Gaps
- I did not test the LSP or taupkg binaries; their functionality claims come only from their READMEs.
- I did not measure a full self-build (stage1→2) time, to avoid writing into the repo.

## Q4. How much of std passes --strict and the LEAKS=1 sweep?

### Takeaway
Under `--strict`, std is never checked: every std/core function, and every module carrying a `# @trusted` pragma, is tagged `is_lib` and skipped by the strict passes. When std modules are copied out and compiled as ordinary user code:
- 91 of 295 pass `--strict`;
- 161 fail it, with 4,533 errors;
- 43 already fail default mode on raw-pointer rules.

Under the leak sweep, 38 test programs are ASan-leak-clean and gated, while 132 are on an allow-list. The leaks are attributed to std/ARC gaps (collections are not refcounted). The language contract allows leaks, and std is far from "leak-free / strict-clean".

### Cited Findings
- **How std is trusted.** A module is TRUSTED if it is std/core library code or carries `# @trusted`, and its functions are tagged `is_lib` — [src/resolver.tr:328-333](src/resolver.tr), [src/resolver.tr:469-480](src/resolver.tr), [src/resolver.tr:492-509](src/resolver.tr). movecheck: "Trusted std/core functions (HirFunction.is_lib) and `unsafe:` bodies are never checked" — [src/movecheck.tr:12](src/movecheck.tr). ptrflow "is skipped for trusted std/core functions" — [src/ptrflow.tr:14-15](src/ptrflow.tr). All compiler modules carry `# @trusted` (e.g. [src/mir.tr:1](src/mir.tr), [src/sema.tr](src/sema.tr) imports, [src/movecheck.tr:1](src/movecheck.tr)).
- **Verified experiment.** I copied each of the 295 `std/**/*.tr` files outside the std path (so `_path_is_lib` no longer applies), appended an empty `main`, and ran `--check`, then `--check --strict`. Results are in /home/yusee/tauraro-work/probes/tooling/strictstd/res.txt.
  - 43 fail even default mode. The most common first code is [P-2], raw-pointer deref or arithmetic outside `unsafe:`, in 39 modules.
  - 91 pass `--strict`.
  - 161 pass default but fail `--strict`, with 4,533 errors in total.
  - Codes by number of failing modules: [P-5] in 99 (extern call with a Pointer parameter outside `unsafe:`), [M-1] in 73 (use after move), [S-2] in 39 (strong-ownership cycle), [M-5] in 11.
  - Failing modules by area: net 24, crypto 19, async 13, sys 10, otel 10, compress 9, math 7, image 7, font 6, encoding 6.
  - Caveat: the copy also detaches each module from its sibling-relative trust context, so some errors may be artefacts. The P-5/M-1/S-2 counts are still a fair proxy for "std written outside the strict discipline".
- **strict_subset.list.** 66 entries: 41 `examples/*.tr` and 25 tests, run in CI — [tests/strict_subset.list](tests/strict_subset.list); [.github/workflows/build.yml:301](.github/workflows/build.yml). This checks user programs under `--strict`, not std.
- **LEAKS=1 lists.**
  - `tests/asan_clean.list` has 38 entries, the gated clean set — [.github/workflows/build.yml:346](.github/workflows/build.yml).
  - `tests/asan_leak_allow.list` has 132 entries. Its header: "the leaks are whole-program ARC gaps in the std library code these programs exercise, not in the tests themselves -- List/Dict/Set values that escape their local (collections are raw, non-refcounted pointers freed only when sema proves a local never escapes), str/StringBuilder temporaries inside std parsers, class instances held by structures that are never torn down…, `str` boxes in Dict/Option/Result payloads, and tuples stored in collections" — [tests/asan_leak_allow.list:1-9](tests/asan_leak_allow.list).
  - CHANGELOG [Unreleased]: "`List`/`Dict`/`Set` slots still leak (collections are not refcounted)" — [CHANGELOG.md:35](CHANGELOG.md).
- **std size, verified.** 295 `.tr` files, about 88.6k lines of Tauraro, plus about 121k lines of C/H (shims and vendored code: `std/unicode/unicode_native.c` 16k, `std/audio/vendor/dr_flac.h` 12.8k, `stb_vorbis.c` 5.6k, brotli, geodesic, `html_native.c`, `webp_native.c`). 0 std files use the `@trusted` pragma; they are trusted by path. The runtime `runtime/*` is about 12.6k lines of C.
- **Breadth.** Top-level areas: async, audio, cli, collections, color, compress, config, crypto, encoding, font, geo, gpu, hal, html, i18n, image, io, iter, kv, log, math, net, otel, prof, regex, serialize, string, sys, term, test, text, unicode, validate, version (verified `ls std`).
  - Crypto and TLS are home-grown: `std/net/tls.tr` is "A self-contained TLS 1.3 client (RFC 8446): no OpenSSL", with X25519/P-256/P-384, AES-GCM and ChaCha20-Poly1305 — [std/net/tls.tr:1-12](std/net/tls.tr).
  - `std/crypto/` includes aes, argon2, bcrypt, blake2/3, chacha20, ed25519, x25519, x509, ssh, jwt, plus C files `crypto_native.c`, `pk_native.c`, `ssh_native.c` (verified `ls`).

### Inferences
- The strict tier's guarantees stop at the std boundary. A `--strict` user program that calls std inherits unchecked code: 4.5k strict violations, use-after-move and cycle patterns. The trust model is closer to "all of std is one big `unsafe` crate" than to Rust, where std's `unsafe` is lexically scoped, and Miri runs on the std test suite (prior knowledge).
- Home-grown TLS/crypto in a pre-1.0 language, with no evidence of external audit, constant-time verification tooling, or Wycheproof-style vector suites, is a major trust risk for adoption in networked software. I only checked for OpenSSL use; whether test vectors exist under tests/lang/105/106/138 was not examined in depth.

### Gaps
- I did not run `LEAKS=1 scripts/asan_check.sh` myself (long-running and writes build dirs). The 38/132 split is from the lists, not a fresh run.
- I did not separate std modules that are vendored C from those with Tauraro logic when counting C lines.

## Q5. What would Tauraro need to reach Rust-level trust? Gaps ranked by impact on trust and adoption

### Takeaway
The highest-impact gaps are structural, not missing features:
1. std is outside the strict checker and leaks by design.
2. There is no single canonical MIR driving ownership, drops and codegen.
3. There is no language spec or stability contract (0.x, "no deprecation period").
4. Fuzzers, fixpoint and fmt are off-CI.
5. Package management and IDE support are out of tree.
6. There are no unsafe-audit or UB-interpreter tools.
7. The crypto/TLS stack is home-grown.

### Cited Findings
- **Stability today.** "Any version bump may contain breaking changes to the language grammar, standard library APIs, generated-code ABI…, CLI flags, or `taupkg` manifest format. There is no deprecation period in the `0.x` series" — [docs/dev/00_versioning_policy.md:22-28](docs/dev/00_versioning_policy.md). 1.0 criteria are a canonical safety spec, a regression suite on all platforms, and stdlib API review — [docs/dev/00_versioning_policy.md:43-55](docs/dev/00_versioning_policy.md). There is no edition mechanism.
- **Rust's model for comparison.** Editions are opt-in per crate, and "crates in one edition must seamlessly interoperate with those compiled with other editions", with `cargo fix` migrations — [Rust Edition Guide](https://doc.rust-lang.org/edition-guide/editions/index.html). Tiered platform guarantees — [rustc platform support](https://doc.rust-lang.org/nightly/rustc/platform-support.html). Official spec via the FLS — [Rust blog](https://blog.rust-lang.org/2025/03/26/adopting-the-fls/).
- **Unsafe surface is greppable but not tool-reported.** `unsafe:` blocks, the module-wide `# @trusted` pragma ([src/resolver.tr:328-333](src/resolver.tr)), and `UnsafeSendable` ("Every escape is a labeled, greppable `UnsafeSendable`", [docs/lang/advanced/09_safety_spec.md:~165](docs/lang/advanced/09_safety_spec.md)). No geiger-like command counts them across dependencies (no such subcommand at [src/main.tr:2016-2020](src/main.tr)). Rust analogue: [cargo-geiger](https://github.com/geiger-rs/cargo-geiger).
- **Self-hosting / bootstrap.** The 8.2 MB generated C seed is regenerated by script and committed after "Review" — [scripts/regen-bootstrap.sh:18-29](scripts/regen-bootstrap.sh). The fixpoint is a manual checklist — [docs/dev/02_contributing.md:33-44](docs/dev/02_contributing.md). A narrow, documented Apple clang -O2 miscompile workaround silently drops the default to -O1 on macOS arm64 — [src/main.tr:2258-2265](src/main.tr). This shows dependence on the C compiler's correctness for very large generated functions.

### Inferences (ranked gaps, highest first)
1. **The std trust boundary and leak contract.** This affects trust most. `--strict` guarantees stop at std: 4.5k strict errors when std is checked, and 132 of 170 sanitizer tests leak through std ARC gaps. Closing it means refcounting collections or proving their ownership, then making std strict-clean module by module. Track that the way `asan_clean.list` is tracked, plus a "std strict-clean %" CI metric.
2. **One canonical MIR.** Finish `src/mir.tr`: flatten operands, put explicit drops and moves in MIR, run drop elaboration and the borrow check on it, and point the C, LLVM and native backends at it. That retires the `coll_escaped`/`str_escaped` heuristics ([docs/dev/07_mir_ownership_plan.md:73-123](docs/dev/07_mir_ownership_plan.md)) and the separate taumir LIR subset. This is what makes "sound by construction" plausible rather than "sound by fuzz burn-down".
3. **Complete diagnostics before codegen.** The target is 0 `[C-1]` under fuzzing. Put `badprog`/`tokfuzz` (and a short `run2`) in CI as a nightly or per-PR budgeted job, require each new feature to ship with fuzz seeds, document all 85 codes in 19_compiler_errors.md, and add `tauraroc --explain`.
4. **Spec and stability.** A grammar and static-semantics spec (an FLS analogue), a mechanized core for the region/outlives model (already named as future work in [09_safety_spec.md:219-221](docs/lang/advanced/09_safety_spec.md)), an edition mechanism and deprecation policy before 1.0, and a target tier policy.
5. **Supply chain and ecosystem.** Bring taupkg in-tree or make it first-party and CI-tested against each compiler release. Run a real registry with an index, immutability and yanking. Add an unsafe/`@trusted` audit report per dependency (geiger analogue) and cargo-vet-style audits.
6. **A UB interpreter / dynamic checker.** A miri-like interpreter over MIR (or the LIR) that checks the Tauraro ownership and alias rules, raw-pointer provenance and data races, to complement ASan/TSan on generated C.
7. **IDE and tooling depth.** An in-tree LSP on a query-based or incremental front end (fix the 1.39 GB / 2.3 s whole-program re-check). Make fmt idempotent and CI-gated (fix literal rewriting and comment motion). Add a lint framework with categories, doctests, debugger pretty-printers, and a `tauraroc test` subcommand.
8. **Crypto/TLS assurance.** Run Wycheproof/known-answer test vectors, constant-time testing, and external review, or offer an OpenSSL/rustls-class backend option for production.
9. **CI-enforced bootstrap fixpoint and reproducibility.** Compare gen2 and gen3 in CI and consider diverse double-compiling from the C seed. The macOS -O1 workaround should become a tracked bug with a reproducer.

### Gaps
- I had no adoption metrics: number of third-party packages, users, or downstream projects beyond the author's own sibling repos (watax, templa, taupkg, tauraro-lsp, tauorm, etc. under /home/yusee/tauProjects).
- No primary Rust-side numbers were fetched for crates.io size or rust-analyzer/rustfmt specifics. The crates.io page fetch returned no counts, and the rustc-dev-guide HTML pages failed to fetch (the raw markdown overview worked).
