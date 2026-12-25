# Language Editions Policy

**Status: policy only. No edition mechanism exists yet** (there is no `edition` key in `taupkg` manifests and
no `--edition` flag). This page fixes the rules *now* so that when the first stricter default arrives, it can
ship without a flag day. It implements roadmap item 5.6 ("introduce editions, opt-in per package") and is
modelled on the [Rust Edition Guide](https://doc.rust-lang.org/edition-guide/editions/index.html).

## Why Tauraro needs editions at 1.0, not before

While the version is `0.x`, any release may break source ([00 — Versioning & Stability Policy](00_versioning_policy.md)),
and the project uses that freedom directly: changes such as "an `unsafe:` body is a block scope" or "a `ref`
field retains" simply land, with a `CHANGELOG.md` entry marked *Breaking (pre-1.0)*. **That stays the rule
until 1.0.** Editions exist for the day after: after 1.0 the compiler may not break code that compiled on
1.0, yet the safety roadmap (Phases 2–4: total `--strict`, definition-site generic checking, no silent
coercions) will want defaults to get stricter. An edition is the one-time escape hatch that lets a *package*
opt in to the stricter defaults while old packages keep compiling unchanged.

## The rules

1. **An edition is a named, dated set of default changes.** The first stable edition is `2027` (the 1.0
   year); later ones are named by year and come at most once every three years. The pre-1.0 language is
   *edition 0* and is not frozen; edition `2027` is defined by the 1.0 spec.
2. **Selected per package, in the manifest.** `taupkg.toml` gets `edition = "2027"`. A package without the
   key is the oldest edition the compiler supports (the "legacy" edition), never the newest, so adding the
   key is always an explicit act. A single-file `tauraroc file.tr` run uses the newest edition unless
   `--edition <year>` says otherwise.
3. **One compiler, every edition, one binary.** Packages in different editions can depend on each other. An
   edition changes how *that package's source* is parsed and checked (and which lints are on); it never
   changes the runtime, the generated-code ABI, or the standard library's behaviour.
4. **What an edition may change:**
   - turn a warning or opt-in check into an error by default (for example making a `--strict` check the
     default, or an `[M-*]` rule that today only fires under `--strict`);
   - make a currently-accepted ambiguous or unsound construct an error;
   - change what an *unannotated* construct means when the old meaning was a footgun (for example the
     float→int implicit coercion roadmap 4.3 removes);
   - reserve new keywords.
5. **What an edition may not change:** the meaning of valid, accepted code in a way that silently alters its
   behaviour (the compiler must reject, not reinterpret); the memory model; the C ABI of `extern "C"`
   declarations; anything in `std` (a std API change goes through the deprecation process in
   [00](00_versioning_policy.md), independent of editions).
6. **Every edition change ships with its migration.** `tauraroc fix --edition <year>` (to be built before the
   first edition ships) rewrites mechanically-fixable code; every other break has a diagnostic whose `= help`
   line names the replacement, and a section in the edition guide. A change that cannot be detected
   mechanically is not allowed in an edition.
7. **Features are not editions.** A new language feature that cannot break existing code is available in all
   editions at once, the day it lands. Editions are only for breakage.
8. **The stable compiler supports every edition forever** (or until a major version says otherwise, with the
   removal handled like a platform removal in [11 — Platform Support Tiers](11_platform_support_tiers.md)).
   Dropping an edition is a `MAJOR` bump.

## Interaction with the existing dials

- `--strict` stays an *opt-in analysis dial*, per build. An edition may move individual strict checks into
  the default set, but never makes `--strict` as a whole the default: the safety spec keeps the ARC floor
  and the opt-in tier distinct.
- Runtime tiers (`--no-std`, `--freestanding`) are unaffected by editions.
- Per-module pragmas (`# lint: allow(...)`, `# @trusted`) work in every edition; an edition may add a lint
  but a pragma that names a lint the edition lacks is a warning, not an error.

## What must exist before the first edition ships

- [ ] a frozen, published language reference for edition `2027` (roadmap 5.3);
- [ ] the manifest key, `--edition`, and the legacy-edition fallback in `taupkg` and `tauraroc`;
- [ ] `tauraroc fix --edition` with at least the migrations for every change in the edition;
- [ ] an edition guide listing each change with before/after code and the diagnostic code;
- [ ] a CI job that compiles `tests/` and `examples/` in every supported edition;
- [ ] the `0.x` → `1.0` transition note in [00](00_versioning_policy.md) pointing at this page.

Until then, **do not** add `edition` keys, flags, or `#[cfg(edition = ...)]`-style conditionals anywhere:
pre-1.0 breakage goes through the versioning policy, not through a half-built edition mechanism.
