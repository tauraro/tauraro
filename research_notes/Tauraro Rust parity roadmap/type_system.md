# Tauraro type system and core language vs Rust

Method and evidence conventions
- Repo state: master @ bec6b4c (2026-11-29). Compiler `/home/yusee/tauraro/tauraroc`.
- **[V]** = verified by compiling or running a probe in `/home/yusee/tauraro-work/probes/types/` (the probe file is named). **[S]** = read in compiler source (file:line). **[D]** = documentation claim only, not independently verified. **[I]** = inference.
- Probes were run as `tauraroc X.tr --check`, `--strict --check` and `--run`.
- Rust facts come from the canonical Rust Reference, Book and std docs (URLs given). They were **not re-fetched in this session**. They are long-stable language facts, but the report writer should treat them as background knowledge with canonical links, not as freshly verified.
- **Docs are often out of date compared with the compiler, in both directions.** Examples: docs/lang/10_interfaces.md:148-150 says a missing interface method is "not verified at compile time… linker error", but the compiler emits `[I-2]` (src/sema.tr:7261, p01_iface_missing.tr). docs/lang/02_variables_and_types.md:173 says "Rule T-1: No Implicit Coercion", yet float→int coerces silently (p32_coerce.tr). docs/lang/05_functions.md:922-926 says function values have "no captured environment", yet lambdas capture (p14_closure.tr, p30_capture.tr). Any synthesis must use the probe results, not the docs.

---

## Q1. Traits/interfaces, bounded generics, and how generic constraints are checked

### Takeaway
Tauraro has nominal-or-structural **interfaces** with vtable-based dynamic dispatch (`List[IA]`) and **bounded monomorphised generics** (`[T: Show + Area]`, `where T: X`). Bounds are checked only at **call sites**, never against the **generic body**. Unbounded generic bodies are not type-checked before instantiation, so misuse surfaces as late `[C-1]`/`[ICE]` C-compiler errors. There are no associated types, default methods, blanket impls, impls on builtin or foreign types, specialisation, or const generics. In Rust terms, generics behave like C++ templates with a call-site concept check, not like Rust traits.

### Cited Findings
- Interfaces exist: `interface IName:` holds method signatures only, with no fields and no default implementations. Classes opt in with `implements` and supply the methods in an `extend` block. — [D] docs/lang/10_interfaces.md:21-50,72-73
- Dynamic dispatch works through generated per-(class, interface) vtables and fat pointers. `List[IA]` holding a Dog and a Cat dispatches correctly at run time. — [D] docs/lang/10_interfaces.md:123,169-174; [V] p20_iface_dyn.tr printed `woof`/`meow`
- Interface conformance **is** checked at compile time, despite the docs. A missing method gives `[I-2] Class 'Sq' implements 'IShape' but is missing method 'name'` (src/sema.tr:7261). Wrong return types and arities give `[I-3]` (src/sema.tr:7233,7246). An undefined interface gives `[I-1]` (src/sema.tr:7207). — [S]+[V] p01_iface_missing.tr
- Bounds syntax: `def f[T: Show + Ord]` and `def f[T where T: Show]`. The parser records `GenericConstraint{target, bounds}`. — [S] src/parser.tr:3080-3109, src/ast.tr:60-66,362; [V] p02_bound_fail.tr (both spellings parse)
- Bound satisfaction is **structural OR nominal**: a class satisfies `T: Iface` if it says `implements Iface` OR it has methods with the right *names*. Only names are compared, not signatures. — [S] src/sema.tr:5942-5964 (`_type_satisfies_bound`, which compares `cls.methods.get(cmi).name == imeth_nm`)
- Bounds are checked at **call sites only**: `check_call_bounds` gives `[G-1] Type 'int' does not satisfy the bound 'Show'…`. A generic **class** bound gives `[G-1]` at the `Box[..]` use. — [S] src/sema.tr:6080-6105, 6144; [V] p02_bound_fail.tr; also tests/generic_bounds.tr, tests/soundness/reject/generic_bound_unsatisfied.tr
- **Leniency holes in the bound check** [S] src/sema.tr:5943-5947, 5913-5914:
  - An unknown bound name is accepted ("lenient — could be a non-interface marker", src/sema.tr:5890-5891).
  - **Any one-letter type name is treated as a type parameter and passes every bound** (`if _tr_strlen(name) == 1: return true`, src/sema.tr:5914).
  - [V] p02b_bound_class.tr: a class named `A` with no `show()` passes `pr[T: Show](a)` in `--check`, then dies at codegen with `[ICE] a call to a function or method that does not exist`. The same program with the class renamed `Apple` gives the correct `[G-1]` (p02c_bound_class_long.tr).
- **Generic bodies are not checked against their bounds.** `def pr[T: Show](v: T) -> int: return v.frob()` passes `--check` even though `frob` is not in `Show`. — [V] p03b_bounded_body.tr
- **Unbounded generic bodies are template-checked late.** `mx[T]` uses `a > b` on a class and `call_m[T]` calls `a.frob()`. Both pass `--check` and `--strict --check`, then fail in C compilation as `[ICE] internal compiler error: a call to a function or method that does not exist`. — [V] p03_unbounded_op.tr. The docs admit this: "Without a `where` clause, any type can be substituted, and type mismatches only surface as C compile errors." — docs/lang/11_generics.md:313-322
- `[C-1]` is the compiler's named category for "noticed late, while generating code". The diagnostic says: "this was only noticed late, while generating code, so the message is less specific than usual". — [V] p10b_gen_infer.tr, p18_const_newtype.tr, p25_enum_cast.tr
- Generic interfaces parse (`interface Iter[T]`, `class Cnt implements Iter[int]`, `def drain[I: Iter[int]]`) and pass `--check`, but **codegen fails with an `[ICE] a value of the wrong type`**. Generic interfaces, the nearest analogue of Rust's `Iterator<Item=T>`, are not usable end to end. — [V] p31_misc.tr
- No impls on builtins: `extend int: def double(self)` is rejected with `[E-6] an int has no method 'double()'`. There is no extension-trait mechanism for primitives. — [V] p33_extend_builtin.tr
- No const generics: `def sum[N](a: [int; N])` is a parse error. Fixed arrays `[T; N]` need a literal `N`, and even `const N` in a type position is a parse error. — [V] p26_const_generic.tr, p18_const_alias.tr (first version)
- Rust comparison:
  - Traits are checked against the generic *definition*: a body may use only what its bounds declare. Impls are coherent (orphan rule), and traits support associated types, default methods, blanket impls and trait objects (`dyn Trait`). — [Rust Reference: Traits](https://doc.rust-lang.org/reference/items/traits.html); [Trait objects](https://doc.rust-lang.org/reference/types/trait-object.html); [Associated items](https://doc.rust-lang.org/reference/items/associated-items.html); [Implementations / orphan rules](https://doc.rust-lang.org/reference/items/implementations.html#orphan-rules)
  - Generic parameters, `where` clauses and const generics. — [Rust Reference: Generic parameters](https://doc.rust-lang.org/reference/items/generics.html)
  - Specialisation is still unstable (RFC 1210) in Rust too. — [RFC 1210](https://rust-lang.github.io/rfcs/1210-impl-specialization.html)

### Inferences
- [I] Because bodies are never checked against bounds, a bound acts as documentation plus a call-site filter. It adds no "definition-site" safety. A library author cannot learn that their generic is wrong until someone instantiates it, and then the error appears as an ICE or `[C-1]` on generated C. This is the single biggest gap for writing reusable safe abstractions.
- [I] Structural, name-only bound satisfaction means a class with an unrelated `show(self, x: int) -> int` "satisfies" `Show`. Combined with the missing body check, the C compiler is the real type checker for generics.
- [I] Name-only structural matching fits the Python-like (duck-typing / `Protocol`) ergonomics. A Rust-like fix that keeps the ergonomics would be: (a) type-check generic bodies against bounds (methods available on `T` = union of its bound interfaces), (b) compare signatures, not names, in `_type_satisfies_bound`, (c) drop the 1-letter heuristic in favour of `_is_declared_type_param` (src/sema.tr:5897-5905 already has the strict version).

### Gaps
- Not probed: interface inheritance, operator dunders used as bounds (e.g. whether `T: Comparable` is a built-in interface), or the `where a outlives b` region bounds (src/parser.tr:3142).
- Whether generic interface dispatch through `List[Iter[int]]` (dyn) works was not tested separately from the static-bound case that ICE'd.

---

## Q2. Sum types, exhaustiveness, None/null and Option

### Takeaway
User enums are real ADTs and `match` on them is exhaustiveness-checked (`[E-1]`), including match expressions. **`match` on the built-in `Option`/`Result` is NOT exhaustiveness-checked**, even under `--strict`. Integer, bool and str matches are never checked. `None` is nominally limited to `Option` by rule `[M-7]`, but that rule is only enforced at annotated declarations. `return None` from a `-> Class` function compiles and segfaults. Zero-initialised class-typed fields are null. **Class references are therefore implicitly nullable** and protected only by a runtime null-deref trap.

### Cited Findings
- Enums carry positional named payloads. Recursive payloads need `Pointer[T]`. — [D] docs/lang/09_enums.md:53-59,102-134
- Statement-`match` exhaustiveness on user enums: `[E-1] Non-exhaustive match on 'Dir': missing variant: E`. Guarded arms do not count as covering. — [S] src/sema.tr:8479-8540; [V] p04_nonexh.tr
- Match-expression exhaustiveness: `[E-1] Non-exhaustive match expression on 'Sh': missing variant: Rect`. — [S] src/sema.tr:8905-8946, 11966; [V] p12_match_expr.tr
- The check runs "only for known enum types" (`if not ex_has_wild and self.enums.contains(ex_ty_name)`, src/sema.tr:8526-8527). The builtin Option and Result are not in `self.enums`. — [S]
  - [V] p05_opt_nonexh.tr: `match o: case Option.Some(v): …` with no `None` arm, and a `Result` match with no `Err` arm, both pass `--check` **and** `--strict --check`.
- Coverage is computed from top-level variant names (`PVariant(_, ex_vn)`, `POr` recursion, src/sema.tr:8479-8490, 12268-12272). There is no nested-pattern or payload exhaustiveness (e.g. `Some(Some(_))`). — [S]; [I] nested exhaustiveness not supported
- `match` on int and bool literals with no wildcard is accepted silently (`match x: case 1:`; `match b: case true:`). — [V] p13_int_match.tr. Rust rejects both (non-exhaustive integer/bool patterns).
- Docs contradict themselves: docs/lang/09_enums.md:513-516 says exhaustive matching is enforced, while :537-539 still says a missing variant "falls through silently". — [D]
- `[M-7] Cannot assign 'none' to 'a' which has type 'A'. Only Option[T] can hold 'none'`, but it fires only in the annotated-declaration path (src/sema.tr:7643-7650). — [S]; [V] p06_none_into_class.tr, p32_coerce.tr (`s: str = None` rejected with `[M-7]` + `[E-5]`)
- **Unsound path 1:** `def mk() -> A: return None` passes `--check` and `--strict --check`. At run time `b = mk(); b.x` prints `tauraro: fatal: null pointer dereference. Segmentation fault`. — [V] p06b_none_ret.tr
- **Unsound path 2:** a class-typed field of a zero-initialised object is null. `b = B(); b.a.x` gives `fatal: null pointer dereference`, and both check modes pass. `ClassName()` "allocates a new zero-initialized instance". — [V] p06c_zero_class.tr; [D] docs/lang/08_classes.md:255
- **Unsound path 3:** an unannotated `o = None; print(o)` compiles and prints `(null)`, so an untyped None becomes a raw null. — [V] p10d_lambda.tr
- `Option.unwrap()` on `None` aborts with `Option.unwrap() called on None`. — [V] p19_option_unwrap_none.tr
- Docs say reading `r.ok` without checking `r.is_ok` "is undefined behavior". — [D] docs/lang/09_enums.md:497-498 (not probed)
- `enum as int` (`Color.Green as int`) and `int as Color` fail late: `[C-1] the generated C was rejected (aggregate value used where an integer was expected)`. — [V] p25_enum_cast.tr
- Rust comparison:
  - `match` must be exhaustive for every type, including integers, bools and nested patterns. — [Rust Book ch06-02](https://doc.rust-lang.org/book/ch06-02-match.html); [Reference: match](https://doc.rust-lang.org/reference/expressions/match-expr.html)
  - References are never null; nullability exists only as `Option<&T>`, which has a guaranteed null-pointer optimisation. — [std::option](https://doc.rust-lang.org/std/option/index.html#representation)
  - Structs have no implicit zero-init for non-`Default` types. — [I] from Rust's definite-initialisation rule ([Reference: initialized](https://doc.rust-lang.org/reference/expressions.html))

### Inferences
- [I] Null safety is "nominal on paper, nullable in practice": every class handle is a heap pointer that may be null, and the backstop is a runtime trap (segfault plus handler), not the type system. For memory safety the outcome is still a trap, not UB exploitation, provided the SIGSEGV handler is reliable. For logic safety it is a large gap compared with Rust.
- [I] Low-effort high-value fixes: add `Option`/`Result` to the exhaustiveness table (they are ordinary 2-variant enums), apply `[M-7]` to `return`, field stores and arguments, and make `ClassName()` with class-typed fields either require initialisation or type those fields as `Option`.

### Gaps
- `if let`-style refutable patterns, binding modes and `@` patterns were not surveyed.
- Whether `--strict` makes class references non-nullable anywhere was not found. No probe showed any difference between strict and default here.

---

## Q3. Type inference: power, limits, dynamic fallback

### Takeaway
Tauraro is statically typed (everything lowers to C types). It has no `Any`/`dyn` user type. Inference is broad and Python-like:
- local `x = expr`
- function return types inferred by a whole-program fixpoint
- generic arguments inferred from call arguments
- lambda parameter types inferred from later calls
- empty-collection element types inferred from later use

The "certain/firm type" analysis is **incomplete**. Where sema is unsure it *does not error*, and the C compiler becomes the backstop (`[C-1]`). This is a soundness and diagnosability hole, not a dynamic-typing feature. One basic case was found broken: **an immutable binding `v = idt(3)` of a generic call fails with `[C-1]`, while `mut v = idt(3)` and `v: int = idt(3)` work.**

### Cited Findings
- Return-type inference is a fixpoint. Sema runs as a dry run with unknown returns mocked as `__unk`, and commits clean functions round by round. Leftovers give `[R-2] cannot infer the return type`. — [S] src/infer.tr:1-10, 194
- Lambda parameter inference: `[R-6] cannot infer the parameter types of the lambda… it is never called`. — [S] src/sema.tr:9329, 11826. `f = lambda x: x + 1; f(2)` works. — [V] p10d_lambda.tr
- Empty-literal inference: `mut xs = []; xs.append(1)` and `m = {}` both work. Otherwise `[R-3] cannot infer the element type`. — [S] src/sema.tr:9446; [V] p10c_empty_lit.tr
- Generic argument inference: `id(42)`, `id("hello")`, `describe(c)` (tests/generic_functions.tr) and `print(idt(3))`, `mut v = idt(3)`, `v: int = idt(3)` all work. Failure gives `[G-2] Cannot infer type parameter…` (src/sema.tr:10269) and, for generic classes, `[G-2] Cannot infer the type parameters of generic class` (src/sema.tr:7663). — [S]; [V] p10h.tr, p10i.tr, p10j.tr, gf_copy.tr
- **Bug:** `v = idt(3)` (immutable, unannotated, assigned from a generic call) gives `[C-1] a call to a function or method that does not exist`. The raw C error is `implicit declaration of function 'idt__MONO_int'`, meaning the monomorph is never emitted. Explicit `idt[int](3)` in the same position fails the same way. — [V] p10b_gen_infer.tr, p10e_gen_one.tr, p10f_gen_explicit.tr, p10g_gen_identity.tr (`TAURARO_SHOW_C_ERRORS=1`)
- "Firm/certain" typing: `firm_ty` is "the FULL declared / inferred type this variable is certain to have (name == "" when unsure)" (src/sema.tr:73). Module-level globals are certain only with an annotation or literal initialiser (src/sema.tr:465). Many checks report only when a value is "certainly" of another kind, e.g. `[E-5]` (src/sema.tr:1567, 1593). One analysis "returns true on ANY uncertainty" (src/sema.tr:5262). — [S]
  - [I] When firmness is unknown, sema stays silent and defers to C, which is the mechanism behind the `[C-1]` and `[ICE]` reports seen in the probes.
- Late-error categories seen in probes:
  - `[C-1]` for `v = idt(3)` (p10b), `[int; N]` with N a const (p18 earlier variant) and `enum as int` (p25)
  - `[ICE]` for unbounded generic misuse (p03), a one-letter class passing a bound (p02b) and generic interfaces (p31)
- No `Any`: `grep '"Any"'` in src/sema.tr and src/infer.tr finds nothing. `auto` appears only as a C keyword and method name (src/sema.tr:41, 1008, 10821). — [S]
- Implicit numeric coercion **despite "Rule T-1: No implicit coercion"** (docs/lang/02_variables_and_types.md:173): `print(int + float)` gives 5.5, `c: int = b` with `b: float = 2.5` gives 2, and `takes_int(2.5)` gives 2. All pass default and `--strict` checks with no warning. — [V] p32_coerce.tr. `str + int` *is* rejected (`[E-5]`). — [V] p17_mixed.tr
- Rust comparison: inference is local to function bodies (Hindley-Milner-like unification plus bidirectional propagation). Function signatures must be fully annotated, which keeps errors local and API types explicit. There are no implicit numeric conversions at all; `as` or `From`/`TryFrom` is required. — [Rust Book ch03-03](https://doc.rust-lang.org/book/ch03-03-how-functions-work.html); [Reference: type coercions](https://doc.rust-lang.org/reference/type-coercions.html)

### Inferences
- [I] In some ways Tauraro's inference is *more* ambitious than Rust's (return types and lambda parameters across a whole program), which fits the Python ergonomics. It is less robust, because the checker is not a complete unifier and falls back to "don't know, let C decide".
- [I] Two priorities follow. First, every path where `firm_ty == ""` should produce a Tauraro diagnostic before codegen, so that `[C-1]` and `[ICE]` become unreachable for well-typed-looking code. Second, float→int implicit truncation should be an error (or at least `--strict`), consistent with the documented T-1.

### Gaps
- Whether inference is bidirectional (expected-type propagation into lambdas and empty literals passed as arguments) was not probed systematically.
- The full list of "uncertain" fallbacks in src/sema.tr (12,382 lines) was not enumerated.

---

## Q4. Integer overflow, casts, division by zero, bounds checks

### Takeaway
Integer arithmetic **always wraps** (signed included, made defined rather than C UB). Division and modulo by zero **panic**, and `INT_MIN / -1` wraps. Shifts are masked. Float→int casts saturate, with NaN going to 0. Narrowing `as` truncates. List and string indexing are bounds-checked and panic. Dict `d[missing]` silently returns a zero value. Checked arithmetic exists as opt-in builtins returning `Option`. There is no debug-mode overflow trap, unlike Rust's debug panics.

### Cited Findings
- `i64::MAX + 1` gives `-9223372036854775808`, `u8 250 + 10` gives `4`, and `300 as u8` gives `44`. No diagnostic under `--check` or `--strict --check`. — [V] p07_overflow.tr. The docs agree: "Unsigned overflow wraps silently" (docs/lang/02_variables_and_types.md:265-271) and `**` "wraps on overflow like `*`" (docs/lang/03_operators.md:63).
- `1e30 as int` gives `9223372036854775807` (saturating). NaN becomes 0. — [V] p07_overflow.tr; [D] docs/lang/23_casting_with_as.md:230
- Division and modulo by zero panic, and `INT_MIN/-1` wraps via `_tr_idiv`/`_tr_imod`/`_tr_udiv` (runtime/tauraro_rt.h:6661-6692). Codegen routes integer `/`, `//`, `%` there except in freestanding tiers (`if self.tier_define == ""`, src/codegen/c.tr:4992-5000). — [S]; [V] p08_divzero.tr: `panic: integer division by zero`
  - [I] On freestanding/bare-metal tiers the raw C division is emitted, so a zero divisor is C UB or a hardware trap there.
- A negative integer exponent panics (`_tr_ipow`, runtime/tauraro_rt.h:6663-6671). — [S]
- Shift count is masked to the width, so it is never UB. — [D] docs/lang/03_operators.md:213-214
- Checked arithmetic builtins use `__builtin_add_overflow` / `__builtin_sub_overflow` and return `Option`. — [S] src/codegen/c.tr:5473-5480, 7408-7414
- List indexing out of range gives `Index 5 out of bounds (length 3)`, then abort. A negative index (`len([])-1 == -1`) gives `Index -1 out of bounds`, so there is no Python-style negative indexing. — [V] p07_overflow.tr, p21_usize_under.tr
- `len()` returns a signed `int`, so `len(xs)-1` on an empty list is `-1`, not a usize underflow. Explicit `usize 0 - 1` wraps to `18446744073709551615`. — [V] p21_usize_under.tr
- `d = {"a": 1}; print(d["zz"])` prints `0`: a missing key silently gives a default value, with no panic and no `Option`. — [V] p22_dict_get.tr
- Rust comparison:
  - Integer overflow panics in debug builds and wraps in release (configurable with `overflow-checks`). `checked_*`, `wrapping_*`, `saturating_*` and `overflowing_*` methods make the choice explicit. — [Reference: overflow](https://doc.rust-lang.org/reference/expressions/operator-expr.html#overflow)
  - Division by zero always panics. — [Reference: arithmetic operators](https://doc.rust-lang.org/reference/expressions/operator-expr.html#arithmetic-and-logical-binary-operators)
  - Float→int `as` saturates and NaN becomes 0, the same as Tauraro. — [Reference: numeric cast](https://doc.rust-lang.org/reference/expressions/operator-expr.html#numeric-cast)
  - `HashMap` indexing panics on a missing key, and `get` returns `Option`. — [std HashMap](https://doc.rust-lang.org/std/collections/struct.HashMap.html)

### Inferences
- [I] Tauraro's integer semantics already match Rust *release* semantics and are fully defined. The missing piece is an overflow-trap mode for debug builds, e.g. `--debug` or `--strict` emitting `__builtin_*_overflow` checks, plus `wrapping_`/`saturating_` methods to mark intentional wraps.
- [I] `d[missing] -> 0` is the most surprising choice from both Python (KeyError) and Rust (panic) viewpoints, and it silently hides logic errors.

### Gaps
- Overflow behaviour of `+=` on narrow signed types and of mixed-width arithmetic promotion rules was not enumerated.

---

## Q5. Error handling: Result / throws / ? / exceptions, and ignoring errors

### Takeaway
Tauraro has two error models:
1. **Checked, typed `throws E` functions**, which return a zero-cost `Result[T, E]`. They support `?`, and an unhandled call is a hard error (`[T-4]`), so this model is stricter than Rust's `#[must_use]` warning.
2. **Unchecked, string-valued exceptions**: `raise("msg")`, `try/except/finally` implemented with setjmp. Any function can raise without declaring it, and an uncaught raise aborts.

`?` requires matching error types. There is no `From`-based conversion. Ignoring an `Option` is silent, as in Rust.

### Cited Findings
- `def p(s) throws str -> int` returns `Result[T,E]`, "a plain C struct — no heap allocation, no setjmp". — [D] docs/lang/12_error_handling.md:129-163
- Discarding a throws/Result call is an error: `[T-4] 'p()' returns a Result and its error must be handled… or '_ = p(...)' to explicitly discard`. This also applies to a plain `-> Result[...]` function. — [V] p09_ignore_result.tr, p09b_ignore_opt.tr
- Discarding an `Option`-returning call is accepted silently. — [V] p09b_ignore_opt.tr
- `?` inside a non-throws function: `[F-4] '?' used in 'r', which neither throws nor returns a Result/Option`. `?` works on Option too (per the message). — [V] p11_question.tr
- Mismatched error types with `?` are an error. There is no conversion trait, so "mismatched types require an explicit conversion". — [D] docs/lang/12_error_handling.md:246-248, 269
- Custom error class: `throws MyErr`, then `match f(): case Result.Err(e): e.code` works. — [V] p28_exc_untyped.tr
- Exceptions: `raise(msg)` "takes a `str`". With no enclosing try, "the runtime prints the error and calls abort()". `raise` in an undeclared function compiles, and at run time prints `Unhandled exception: neg`, then aborts. `except e:` binds the string. — [D] docs/lang/12_error_handling.md:29-60; [V] p16_exc_type.tr, p28_exc_untyped.tr
- Functions with try/except are never inlined (setjmp). — [D] docs/lang/12_error_handling.md:125
- Function-value typing tracks `throws`: there are reject tests such as `fn_value_plain_for_throws.tr` and `fn_value_throws_for_plain.tr`. — [S] tests/soundness/reject/ listing
- Rust comparison:
  - `Result` is `#[must_use]`, so ignoring it is a *warning* (deny-able).
  - `?` converts errors via `From::from`.
  - Panics are the only unchecked path, and they unwind or abort.
  - There are no checked exceptions.
  - Sources: [Reference: ? operator](https://doc.rust-lang.org/reference/expressions/operator-expr.html#the-question-mark-operator); [must_use](https://doc.rust-lang.org/reference/attributes/diagnostics.html#the-must_use-attribute); [Book ch09](https://doc.rust-lang.org/book/ch09-00-error-handling.html)

### Inferences
- [I] The `throws`/`[T-4]` path is at or beyond Rust parity: the ignore rule is a hard error, and the cost is zero.
- [I] The gaps against Rust are:
  - (a) `raise` is an **untracked side channel**, like Python exceptions. A `throws`-free signature does not mean "cannot fail", so callers cannot reason locally. In Rust only panics have that property.
  - (b) There is no `From`-style conversion on `?`, which makes layered error types verbose.
  - (c) There is no user `#[must_use]` for non-Result types (e.g. guards, builders).
- [I] A safe, ergonomic direction: in `--strict`, treat `raise` as a panic (abort only, no catching), or require the enclosing function to be `throws`. Also add an interface-based conversion hook for `?` (e.g. a `from_error` method found structurally).

### Gaps
- Whether `try/except` can catch panics (index out of bounds, unwrap on None) was not probed.
- The interaction of setjmp exceptions with ARC drops (leaks on unwind) was not probed. That is likely the domain of the memory-model researcher.

---

## Q6. Expressiveness gaps for safe library abstractions (RAII/Drop, typestate, sealed, iterators, newtypes, closures, visibility, macros, const eval)

### Takeaway
The pieces Rust uses to build safe abstractions are mostly **missing or partial** in Tauraro:
- No user-definable destructor (`__del__`/`drop` never run at scope exit).
- No zero-cost newtype (type aliases are transparent).
- **Visibility is not enforced across modules** (private fields and functions are accessible).
- No const generics, associated types, sealed traits or `#[must_use]`.
- Generic interfaces (the iterator-trait analogue) ICE at codegen.

What does exist:
- Context managers (`with`) and `try/finally`/`defer`.
- A dunder-based iterator protocol (`__iter__`/`__next__ -> Option[T]`).
- Built-in `map`/`filter` on lists.
- Capturing closures that `--strict` borrow-checks.
- A simple, unhygienic, string-based macro system (decorator and `name!` forms).

### Cited Findings
- **Destructors:** a class defining both `__del__` and `drop` that goes out of scope prints neither. Output was `in`, `out`. — [V] p15_drop.tr
  - The documented RAII story is `try/finally` plus `__enter__`/`__exit__` with `with`. — [D] docs/lang/20_advanced_patterns.md:230-262; docs/lang/21_operator_overloading.md:254-300
  - Sema knows the `__enter__`/`__exit__`/`__iter__`/`__next__`/`__hash__`/`__contains__` dunders. — [S] src/sema.tr:2337-2338
  - The `drop` methods sema knows are on `Shared`/`Weak` handles only. — [S] src/sema.tr:2150, 11217-11233
  - Rust's `Drop` runs deterministically at scope end, which is the basis for guards (MutexGuard, File). — [std::ops::Drop](https://doc.rust-lang.org/std/ops/trait.Drop.html)
- **Newtypes:** `type Meters = float; type Secs = float`, and `speed(t, d)` with the arguments swapped compiles and runs (prints `0.2`). Aliases are transparent; sema records them in `type_aliases` (src/sema.tr:6727). — [V] p18_const_alias.tr
  - Rust aliases are also transparent, but a tuple-struct newtype `struct Meters(f64)` is a distinct zero-cost type. — [Reference: type aliases](https://doc.rust-lang.org/reference/items/type-aliases.html); [Rust by Example: New Type Idiom](https://doc.rust-lang.org/rust-by-example/generics/new_types.html)
  - [I] A Tauraro `@value_type` single-field class may serve as a newtype. Not probed.
- **Visibility:**
  - The resolver documents "declarations without `pub` are treated as private to their source file". — [S] src/resolver.tr:11-14
  - But `from p29_mod import secret` (non-pub `def secret`) compiles and prints `42`. — [V] p29_priv_fn.tr
  - Assigning a non-`pub` field `a.bal = 1000000` of an imported `pub class Acct` from another module compiles and prints `1000000` in both default and `--strict --check`. — [V] p27_private.tr
  - The docs claim field-level privacy ("Field not accessible"). — [D] docs/lang/15_modules.md:226-264
  - The only visibility tracking found in sema was the propagation `hf.is_public = f.is_public` (src/sema.tr:7028, 7274, 7341). No access check was found. — [S]
  - Rust privacy is enforced at module boundaries, and private fields block construction and mutation, which is the basis of invariant-preserving types and sealed traits. — [Reference: visibility and privacy](https://doc.rust-lang.org/reference/visibility-and-privacy.html)
- **Iterators:**
  - `__iter__`/`__next__ -> Option[T]` drive `for`. — [D] docs/lang/21_operator_overloading.md:214-252
  - `xs.map(lambda x: x*2).filter(lambda x: x > 2)` works, but eagerly on lists. — [V] p30_capture.tr (`[4, 6]`)
  - List comprehensions work. — [V] p14_closure.tr
  - A user generic `interface Iter[T]` with a bounded consumer ICEs. — [V] p31_misc.tr
  - Rust's lazy `Iterator` trait with an associated `Item` and adaptor chains compiles to loops. — [std::iter::Iterator](https://doc.rust-lang.org/std/iter/trait.Iterator.html)
- **Closures:**
  - `def mk(n) -> def(int) -> int: return lambda x: x + n` works (captures and escapes). — [V] p14_closure.tr
  - Capture is by reference: `c=1; f=lambda: c*10; c=5; f()` gives `50` in default mode. Under `--strict` the same code is `[B-1] cannot assign to 'c' while it is borrowed by 'f'`. — [V] p30_capture.tr; tests/soundness/reject/closure_capture_then_mutate.tr
  - The function type is spelled `def(int) -> int`. — [D] docs/lang/05_functions.md:922-960
  - Rust closures infer `Fn`/`FnMut`/`FnOnce` capture modes plus `move`. — [Reference: closure types](https://doc.rust-lang.org/reference/types/closure.html)
- **Macros:**
  - `macro def name(item) -> code` returns Tauraro source built with f-strings. There are two forms: `@name` (decl reflection, additive) and `name!(…)` (argument source text). The docs say: "no token streams, no quote!/unquote, no hygiene rules, no separate build step"; generated code is type-checked and borrow-checked. — [D] docs/lang/advanced/10_macros.md:1-20, 40-80
  - `double!(21)` gives `42`. — [V] p24_macro.tr
  - Errors are reported as `[MACRO] …` (e.g. using `item.args[0]` gives "indexing requires a list"). — [V] first version of p24_macro.tr
  - Implementation: src/macros.tr (776 lines).
  - Rust has hygienic `macro_rules!` and token-stream procedural macros (derive, attribute, function-like). — [Reference: macros by example](https://doc.rust-lang.org/reference/macros-by-example.html); [procedural macros](https://doc.rust-lang.org/reference/procedural-macros.html)
- **Const evaluation:**
  - `const N: int = 4 * 8` works (folded). — [V] p18_const_alias.tr
  - Docs say constants must be scalar literals, with no `const BUFFER: List[int] = []`. — [D] docs/lang/02_variables_and_types.md:101-130
  - `[int; N]` with const `N` does not parse; only a literal works. — [V] p18 first version
  - There is no `const fn` / `comptime`: grep for `comptime`, `const fn`, `const def` in docs/lang and src found none. — [S]
  - Rust has `const fn`, const items and const generics. — [Reference: const evaluation](https://doc.rust-lang.org/reference/const_eval.html)
- **Fixed arrays:** `[T; N]` is inline, zero-initialised and bounds-checked, with a compile-time `.len`. — [D] tests/fixed_array.tr:1-3; [V] p18_const_alias.tr (`32 32`)
- **Typestate / sealed:** [I] Not possible to enforce. Moves exist (with `[M-1]`/`[M-5]` consumption checks under `--strict`, docs/lang/13_memory_and_ownership.md:154-210), but privacy is unenforced and there are no private constructors or sealed interfaces, so nothing stops outside code from fabricating a state object or setting its fields.
- **Editions:** no editions or language-version mechanism was found. Rust uses editions to make opt-in breaking changes. — [Edition guide](https://doc.rust-lang.org/edition-guide/editions/index.html); [S] none found by grep (not exhaustive)

### Inferences — ranked gaps
Ranked by impact on safety and on expressing safe abstractions. All are [I], based on the probes above.

1. **Generic bodies not checked against bounds, plus name-only structural bounds, plus late `[C-1]`/`[ICE]`** (Q1). This undermines every reusable library. Fix: definition-site checking, signature-compared bounds, and removal of the one-letter heuristic. It fits the Python ergonomics because it only changes *when* errors appear.
2. **Implicit nullability of class handles** (`return None` into `-> A`, zero-init class fields, untyped `None` becoming `(null)`) (Q2). Fix: extend `[M-7]` to all flows, and make `C()` require field initialisation, or treat uninitialised class fields as `Option`.
3. **Visibility not enforced** (functions and fields). Without it there are no invariants, no sealed types and no typestate. It is cheap to implement because `is_public` is already carried into HIR.
4. **No user destructors / Drop.** Guard-style RAII (lock guards, transactions, temp files) has to rely on callers remembering `with` or `defer`. ARC already knows the release point, so calling a user `__del__` at refcount 0 is natural and fits the Python ergonomics (CPython `__del__`).
5. **No `Option`/`Result` match exhaustiveness, and no int/bool exhaustiveness** (Q2). A trivial fix: register the builtins in the enum table.
6. **Implicit float→int truncating coercion**, which contradicts the documented T-1 (Q3).
7. **Untracked string exceptions alongside the checked `throws`** (Q5). Local reasoning about failure is lost.
8. **No overflow-trap mode** (Q4), and `dict[missing] → 0`.
9. **No newtype, const generics, associated types, generic interface codegen, or lazy iterator trait.** These are expressiveness gaps, not soundness gaps.
10. **Unhygienic string macros.** Acceptable given the philosophy, but name capture is possible. [I] Not probed.

### Rust features that would conflict with Tauraro's Python-like ergonomics
[I] These are opinions informed by the docs' stated philosophy (docs/lang/13_memory_and_ownership.md:12 contrasts Rust's "Correct but verbose" ownership).
- **Mandatory full function signatures**: these conflict with the return-type and lambda inference Tauraro deliberately offers (src/infer.tr). Better to keep inference and make the failure modes complete.
- **Lifetimes in types**: these are already confined to `--strict` and the opt-in `where a outlives b` (src/parser.tr:3142; docs/lang/advanced/01_lifetimes.md). Making them mandatory would break the ARC-floor default.
- **Nominal-only trait impls with the orphan rule and coherence**: these conflict with duck typing. A middle path is structural satisfaction *with signature checking* (like Python `Protocol` or Go interfaces).
- **Token-stream proc macros**: these are heavier than the f-string macro model, which is an intentional simplification (docs/lang/advanced/10_macros.md:18-20).
- **Debug-panicking overflow by default**: this can surprise Python users less than wrapping does, since Python ints never overflow. An overflow trap in debug or `--strict` is actually *closer* to Python semantics than silent wrap. [I]

### Gaps
- Not covered: GADT-like or recursive enum ergonomics, operator-overloading type rules (docs/lang/21_operator_overloading.md), the Sendable/`implements Sendable` auto-trait analogue (src/sema.tr:2390-2448, likely covered by the concurrency researcher), async/generators (docs/lang/advanced/04_generators.md) and `@value_type`/`@copy` semantics beyond the docs table (docs/lang/13_memory_and_ownership.md:202-204).
- The visibility result (p27, p29) used modules in the same directory as the root file. Package-path modules were not tested; enforcement might differ there, but no access check was found in src/sema.tr.
- Rust facts were not re-fetched in this session; see the method note at the top.
