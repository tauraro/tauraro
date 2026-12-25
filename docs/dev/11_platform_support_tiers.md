# Platform Support Tiers

This page says what "Tauraro supports platform X" means, so a user (or a contributor) can tell a
promise from a hope. It follows the shape of
[rustc's platform support policy](https://doc.rust-lang.org/nightly/rustc/platform-support.html) and is
deliberately modest: every claim below names the CI job that backs it, and a target with no job is Tier 3
however well it happens to work today.

Tiers describe **where the compiler runs (hosts)** and **what it can build for (targets)**. They are
orthogonal to the runtime tiers (`std` / `alloc` / `core`, see
[08 — Runtime Tiers & Freestanding](08_runtime_tiers_and_freestanding.md)) and to `--strict`.
Tauraro is pre-1.0 ([00 — Versioning & Stability Policy](00_versioning_policy.md)), so a tier is a statement
about *testing*, not about API stability.

## Tier 1 — built, tested and released on every push

A Tier 1 platform runs the self-hosted `tauraroc` natively in CI (`.github/workflows/build.yml`, job `build`).
Each push builds stage0 from the committed `bootstrap/c/` seed, builds `./tauraroc` from `src/`, and runs the
regression suite (`tests/lang`, `tests/regression`), the soundness corpus and the ownership fuzz oracle on it.
A red Tier 1 job is a release blocker; the release job publishes its binary.

| Platform (host = target) | CI job | What runs on it |
|---|---|---|
| Linux x86-64 (`linux-x64`) | `build` / `ubuntu-latest` | Everything: regression suite, soundness corpus under ASan/UBSan, TSan and ASan concurrency corpora, leak gates, native-x86-64 and LLVM backends against the C backend (differential oracles), bare-metal runs, bootstrap fixpoint and fuzzers (`verify.yml`) |
| Linux arm64 (`linux-arm64`) | `build` / `ubuntu-22.04-arm` | Regression suite, soundness corpus, leak gates (the sanitizer-heavy gates are Linux x86-64 only today) |
| macOS arm64 (`macos-arm64`) | `build` / `macos-15` | Regression suite, soundness corpus, strict subset, runtime sanitizer corpus, example harness, leak gate. The compiler's own build is held at `-O1` on this host (tracked in the roadmap) |
| Windows x86-64 (`windows-x64`, MinGW-w64 gcc) | `build` / `windows-latest` | Regression suite (`run_tests.ps1`), soundness corpus, ownership oracle. MinGW has no `<regex.h>`, and runtime/std code must avoid names that clash with `winnt.h` |

Tier 1 requires the platform to build with its **own native toolchain only**: the C backend needs a C
compiler (`gcc`/`clang`), and a release archive additionally bundles `zig` so cross-compilation and
`--backend llvm` need nothing else installed.

## Tier 2 — built in CI, with a narrower test

Tier 2 targets are produced by a CI job that builds a binary and runs *something* on it, but not the whole
suite. Regressions here are fixed, but a red job does not hold up unrelated work.

| Target | Evidence in CI |
|---|---|
| Android arm64 / Termux (`android-arm64` artifact) | `build-termux-android`: a statically linked aarch64 `tauraroc` is built on the arm64 runner, checked to have no dynamic-linker dependency, and the regression suite is run against it. It is **not** run on a real Android device in CI |
| `linux-arm64` as a cross target from x86-64 | `scripts/cross_check.sh` (gcc aarch64, run under `qemu-user`) and the bundled-zig gate (C backend run under qemu, LLVM backend produces an aarch64 ELF) |
| Cortex-M3 bare metal (`embedded-arm`, `--freestanding`) | `scripts/bare_run.sh`: a multi-module firmware links with the generated linker script and runs under `qemu-system-arm` (UART output checked) |
| RISC-V rv64 bare metal (`embedded-riscv64`, qemu `virt`) | `scripts/bare_run_riscv.sh`, same idea under `qemu-system-riscv64` |
| Native x86-64 ELF backend and LLVM backend (host Linux x86-64) | The differential oracles: every covered program must give the same output as the C backend |

## Tier 3 — the compiler accepts it, nothing in CI checks it

`tauraroc --target <name>` maps these names to a triple (`resolve_target_triple` in `src/main.tr`) and drives
the bundled `zig`/cross toolchain, but no job builds or runs the result. Expect rough edges, and report what
you find; fixes are welcome but are not release-blocking.

`android-arm32`, `android-x86`, `android-x86_64`, `ios`, `ios-sim`, `linux-arm32`, `linux-riscv64`,
`linux-x86_64` (as a cross target), `windows-arm64`, `macos-x86_64`, `embedded-arm64`, `embedded-riscv32`,
`uefi-x64`, `wasm`, `wasm-wasi`, and any raw triple passed through verbatim.

The `wasm` targets are the least exercised: the `std` tier does not apply (no OS), so use `--no-std` or
`--freestanding`, and the runtime header's `__wasi__` guards are untested in CI.

## Moving between tiers

- **Promotion to a higher tier** needs a CI job that runs on that target (a native runner or a pinned
  emulator image), has been green for at least two weeks of pushes, and has a named person (or the project
  owner) who will triage a failure within a normal working week. The promoting change updates this page and
  the README platform badge together.
- **Demotion.** A Tier 1 job that is red for more than two weeks with no fix in sight, or whose runner image
  disappears, is demoted to Tier 2 in a change that says why. A platform is never silently dropped:
  removal needs a `CHANGELOG.md` entry under *Removed*.
- **New targets** enter at Tier 3. A new Tier 1/2 host or target needs, at minimum, the build, the regression
  suite (or the smoke program the existing Tier 2 jobs use), and the runtime-header guards for its OS
  (`_WIN32`, `__APPLE__`, `__linux__`, `TAURARO_BARE`, `__wasi__`).

## What each tier does and does not promise

| | Tier 1 | Tier 2 | Tier 3 |
|---|---|---|---|
| Builds in CI | yes, native | yes | no |
| Test coverage | full suite + gates | one smoke test or the suite on an emulator | none |
| Release binary | yes | yes where listed (Android arm64) | no |
| Fixed before release | yes | best effort | no |
| Documented known gaps | in the roadmap and `CHANGELOG.md` | in this page | not tracked |

Nothing here promises an ABI: the generated C and the runtime header are internal in the whole `0.x` series
([00](00_versioning_policy.md)).
