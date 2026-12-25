# Versioning & Stability Policy

This document defines how Tauraro is versioned, what "breaking change" means
at this stage of the project, and how changes should be recorded.

## Where the version lives

The single source of truth for the compiler's version string is
`print_version()` in `src/main.tr`:

```tauraro
pub def print_version():
    print("tauraroc v0.1.0")
```

`README.md` carries a matching version badge. Both must be updated together
when the version is bumped (the `chore: update version to vX.Y.Z` commits in
git history are the precedent for this).

## Pre-1.0 policy (current)

Tauraro is **pre-1.0** — currently `v0.1.0`, the first soft stability
checkpoint after the `0.0.x` series. Per common pre-1.0 convention (and explicitly *not* full SemVer yet,
since SemVer reserves `0.x` for "anything may change"):

- **Any version bump may contain breaking changes** to the language grammar,
  standard library APIs, generated-code ABI (`TrStr`, runtime helpers in
  `runtime/tauraro_rt.h`), CLI flags, or `taupkg` manifest format. There is
  **no deprecation period** in the `0.x` series.
- In the `0.y.z` scheme the last number is the release counter:
  - **`0.y.z` bump (e.g. 0.0.7 → 0.0.8, 0.1.0 → 0.1.1)**: a body of related work landed (a
    memory-model migration, a new backend, a subsystem, a stdlib area). Expect
    breaking changes.
  - Tags (`v0.0.1`, ..., `v0.1.0`, ...) mark points where the bootstrap/self-host
    fixpoint was verified and a release binary was built — see
    `docs/dev/02_contributing.md` for the blessing checklist.
- **`0.1.0`** is the first *soft* stability checkpoint: the compiler is hardened by
  differential fuzzing, sanitizer sweeps and an invalid-program fuzzer, but breaking
  changes remain allowed. **`1.0`** is the eventual full-SemVer milestone.
- Generated C / runtime ABI (`TrStr`, `_tr_*` helpers) is considered
  **internal** and may change in any `0.x` release. External FFI code that
  pokes at `TrStr` internals directly (rather than going through `extern "C":`
  function signatures) is unsupported.

## What "1.0" will mean

Tauraro reaches 1.0 once:
1. The ownership/safety model (see `docs/lang/13_memory_and_ownership.md`,
   `docs/lang/26_safety_model.md`, and the error-code reference in
   `docs/lang/19_compiler_errors.md`) is complete and documented as the
   canonical spec — not discovered bug-by-bug.
2. The automated regression suite (`tests/`, see
   `docs/dev/02_contributing.md`) covers the language surface and runs in CI
   on all supported platforms.
3. Standard library module APIs are reviewed for stability and the ones
   intended to be stable are marked as such.

Platform guarantees are tiered ([11 — Platform Support Tiers](11_platform_support_tiers.md)), and stricter
defaults after 1.0 will arrive as per-package *editions* ([12 — Language Editions Policy](12_editions_policy.md)),
not as breaking releases.

After 1.0, standard SemVer applies: `MAJOR.MINOR.PATCH`, breaking changes
require a `MAJOR` bump, deprecation warnings precede removals by at least one
`MINOR` release.

## Recording changes

Every user-visible change (language feature, stdlib API, CLI flag, codegen
behavior affecting generated binaries, bug fix with observable effect) gets an
entry in `CHANGELOG.md` under `## [Unreleased]`, in the appropriate
Keep-a-Changelog category (`Added`/`Changed`/`Fixed`/`Removed`). When a version
is cut, `[Unreleased]` is renamed to the new version with a date, and a fresh
empty `[Unreleased]` section is added above it.

Internal-only refactors with no observable effect on language users (e.g.
codegen leak fixes that don't change program output, just memory behavior) may
still get a `CHANGELOG.md` entry under a `### Memory model` / `### Compiler`
heading if they're significant — see the `[0.0.5]` entry for the style.

## Error codes (M-x/T-x/etc.)

The compiler's diagnostic codes (`M-1`..`M-8`, `T-1`..`T-5`, `N-1`, `F-1`..`F-3`,
`E-1`/`E-2`, `S-1`, `I-1`..`I-3`, `L-1`, `P-1`, `U-1`) are documented in
`docs/lang/19_compiler_errors.md`. Adding a new code or changing what an
existing code means is a breaking change for tooling that pattern-matches on
codes (e.g. editor integrations) and must be noted in `CHANGELOG.md`.
