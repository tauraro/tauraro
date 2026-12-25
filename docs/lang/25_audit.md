# 25 — `tauraroc audit`: the unsafe surface of a program

`tauraroc audit` reports, module by module, every place where a program steps
outside what the compiler checks for it: `unsafe:` blocks, `unsafe def`
functions, `UnsafeSendable` opt-outs, honoured `# @trusted` pragmas, FFI
(`extern "C":` declarations and linked C shims), raw `Pointer[T]` use and inline
`asm`. It covers the root file **and everything it imports** — your own modules,
packages under `packages/`, and the standard library — like
[cargo-geiger](https://github.com/geiger-rs/cargo-geiger) does for a Rust crate
and its dependencies.

The audit does not compile anything and never changes what a build accepts.

## Usage

```
tauraroc audit app.tr                 # table: the root, your modules and packages (std totals only)
tauraroc audit app.tr --std           # also list every std module
tauraroc audit app.tr --sites         # also list each site (file:line: kind)
tauraroc audit app.tr --json          # machine-readable report (schema below)
tauraroc audit app.tr --json -o audit.json
tauraroc audit std/                   # a directory: every .tr file under it, each counted on its own
tauraroc audit app.tr --forbid        # exit 1 if any non-std module uses unsafe code or is trusted
```

`--forbid` is meant for CI: it fails when code outside the standard library (and
outside the compiler's own sources) contains any counted site or is trusted. The
standard library is the audited core and is reported but never fails `--forbid`.

## Example

```
tauraroc audit: app.tr

 unsafe unsafe Unsafe extern   raw-          C
 blocks   defs  Send.    fns   ptrs  asm shims  trusted kind     module
      0      0      0      2       0    0     0  -       root     ! app
      2      1      1      0       3    0     0  -       user     ! helper
      0      0      0      0       0    0     0  -       package    vend

Totals by kind (modules, trusted):
      0      0      0      2       0    0     0  0/1     root     (1 modules)
      2      1      1      0       3    0     0  0/1     user     (1 modules)
      0      0      0      0       0    0     0  0/1     package  (1 modules)
```

`!` marks a module that has at least one counted site or is trusted.

## What is counted

| Column | Counted |
|---|---|
| `unsafe blocks` | `unsafe:` blocks |
| `unsafe defs` | `unsafe def` functions (callers need `unsafe:` — `[U-3]`) |
| `UnsafeSendable` | mentions of `UnsafeSendable` (a class that opts out of the thread-safety checks) |
| `extern fns` | functions declared inside `extern "C":` blocks (the JSON also has `extern_blocks`) |
| `raw ptrs` | mentions of the `Pointer` type plus `alloc[T](n)` / `dealloc(p)` calls |
| `asm` | inline `asm(...)` statements |
| `C shims` | `# tauraro-cpp-shim:` pragmas (native C compiled into the module) |
| `trusted` | `by-path` (standard library), `pragma` (an honoured `# @trusted`), `ignored` (a user module's `# @trusted`, which the compiler ignores — `[U-2]`), `-` |

Module kinds: `root` (the file you named), `user` (your other modules),
`package` (anything resolved under a `packages/` directory), `compiler` (the
compiler's own `src/`/`tools/` modules), `std`.

Counting is **lexical**: it works on the token stream, so comments and string
literals never count, but it does not know whether a `Pointer` mention is a type
annotation or a cast — each mention is one site. The counts are a map of where
to look during review, not a measure of risk.

## JSON schema (`"schema": 1`)

```json
{
  "tool": "tauraroc audit",
  "schema": 1,
  "root": "app.tr",
  "modules": [
    {"module": "helper", "path": "./helper.tr", "kind": "user",
     "trusted": false, "trusted_pragma": false, "lines": 19,
     "unsafe_blocks": 2, "unsafe_defs": 1, "unsafe_sendable": 1,
     "extern_blocks": 0, "extern_fns": 0, "pointer_sites": 3, "asm": 0, "c_shims": 0,
     "sites": ["./helper.tr:4: UnsafeSendable", "..."]}
  ],
  "by_kind": {"root": {...}, "user": {...}, "package": {...}, "compiler": {...}, "std": {...}},
  "totals": {"modules": 3, "lines": 50, "trusted_modules": 0, "unsafe_blocks": 2, ...}
}
```

`sites` is present only with `--sites`. Each `by_kind`/`totals` entry has
`modules`, `lines`, `trusted_modules` and the same counters as a module.

## The standard library

`scripts/audit_check.sh` prints the standard library's totals in CI. At the time
this page was written (`tauraroc audit std/`): 296 modules, 91,033 lines —
1,398 `unsafe:` blocks, 31 `unsafe def`, 26 `UnsafeSendable` mentions,
1,176 extern functions in 143 `extern "C":` blocks, 2,302 pointer sites, 0 `asm`,
35 C shims. See also the std strict-clean metric (`scripts/std_strict_metric.sh`),
which checks std modules as user code under `--strict`.
