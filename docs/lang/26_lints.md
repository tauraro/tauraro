# 26 — Lints: `tauraroc lint`

`tauraroc lint file.tr` runs the normal checks (exactly what `--check` does) and,
when they pass, a set of **named lints** over the file. Lints report code that
compiles and is safe but is probably not what you meant. They exist only in
`tauraroc lint`: a normal build, `--run` or `--check` never prints a lint and
never fails because of one.

```
$ tauraroc lint app.tr
warning: [lint:unused_variable] the local variable 'tmp' is assigned but never read.
  --> app.tr:12
   12 |     mut tmp = parse(line)
      |         ^^^
  = help: remove it, or name it '_tmp' (or '_') if that is intended.
Lint passed with 1 warning(s).
```

## The lints

| Lint | Default | Reports |
|---|---|---|
| `unused_variable` | warn | a local or loop variable that is assigned but never read (names starting with `_` are exempt) |
| `unused_import` | warn | a name from `from m import x` (or a module from `import m`) that the file never uses |
| `shadowing` | warn | a closure parameter, comprehension variable or loop variable that reuses the name of a parameter or local of the enclosing function (reusing one loop variable in two loops is not reported) |
| `unreachable_code` | warn | a statement after `return` / `raise` / `break` / `continue` in the same block |
| `needless_clone` | warn | `x.clone()` that is the last use of the local `x`, outside any loop or closure: the value can be moved instead |
| `mutable_global` | warn | a module-level `mut` variable (not `Atomic`/`Mutex`/`RwLock`/`Chan`) |
| `unused_result` | warn | a method call used as a statement whose method is declared `-> Result[...]`, dropping the error. Plain function calls are already the error `[T-4]`; a method name that some other class declares with a different return type is not reported |

`tauraroc lint --lints` prints this list.

## Levels: allow, warn, deny

Each lint is `allow` (not reported), `warn` (a warning) or `deny` (an error:
`tauraroc lint` exits 1). Levels are applied in this order, the later winning:

1. the defaults above;
2. the command line: `-A <lint>`, `-W <lint>`, `-D <lint>`, or
   `--allow=<lint>`, `--warn=<lint>`, `--deny=<lint>`; a comma list works
   (`-D unused_variable,unused_import`) and `all` names every lint
   (`--deny=all -A shadowing`);
3. the file itself, with a pragma comment:

```
# lint: allow(mutable_global)           # on its own line: the whole file
# lint: deny(unused_variable, unused_import)

def main():
    mut scratch = 0   # lint: allow(unused_variable)   (after code: that line only)
```

A trailing pragma can only `allow`. An unknown lint name in a pragma is itself a
warning; on the command line it is an error (exit 2).

## Exit status

`0`: checks passed, no denied lint fired (warnings are fine). `1`: a compile
error or a denied lint. `2`: a bad option or an unknown lint name on the command
line.

## Limits

The lints are syntactic: they work on the file's AST, function by function, and
treat a name as one variable for the whole function. They lint the file you
name, not its imports. They never feed back into type checking or code
generation. The gate `scripts/lint_check.sh` runs every lint on
`tests/lint/findings.tr` and checks that `--check` output does not change.
