# Advanced — Formal Core: Ownership & Safety Semantics

> Companion to the [Safety Specification](09_safety_spec.md). That page states *what*
> is guaranteed; this one gives a **small core calculus**, the **judgments** of the
> two modes, and the **theorems** behind INV-1..INV-3 and THM-ELISION with **proof
> sketches**.
>
> **Status: paper specification with proof sketches. Nothing here is mechanized**
> (no Coq/Lean/Isabelle development exists) and the sketches are not full proofs.
> The model is a *faithful abstraction* of the compiler, not the compiler: where the
> implementation is weaker, the divergence is listed in §8 and in
> [Known Soundness Gaps](10_known_soundness_gaps.md) (G-50). An executable model of
> §1-§4 lives in `tests/spec/core_model.py`; it randomly tests THM-1..THM-3 on the
> calculus (it is a test of the *paper*, not of `tauraroc`).

Source of truth in the compiler: move/borrow analysis `src/movecheck.tr`, MIR and
borrow checker `src/mir.tr`, types/regions/Send `src/sema.tr`, retain/release/drop
codegen `src/codegen/c.tr`, runtime `runtime/tauraro_rt.h` (`_TR_RC_INC`, `_tr_mt_active`,
`_tr_str_retain/_release`, collection `__rc`).

---

## 1. Syntax of the core

```
x, y        ::= variable names           a ∈ Addr   heap addresses
τ           ::= int | Obj | Rc[τ] (class/str/List/Dict) | ref τ | mut ref τ
              | Shared[τ] | Mutex[τ] | Chan[τ] | Ptr[τ]
v           ::= n | a | ()                values (a is an owning or borrowed handle)
p (place)   ::= x | p.f | *p              places (local, field, deref)
e           ::= v | p | new τ(e..) | e ⊕ e | f(e..)
              | &p | &mut p              borrows   (surface: ref / mut ref)
              | move p                   ownership transfer (a use that is a last-use transfer)
s           ::= let x = e | p := e | e | return e | break | continue | raise e
              | if e s s | while e s | { s.. }
              | spawn(e)                 detached thread     | scope{ spawn(e).. }   (task_group)
              | unsafe { s.. }
```

**Runtime state** (the abstract machine): `⟨H, R, S, T⟩`

* `H : Addr ⇀ (rc, kind, fields)` — heap; `rc ∈ ℕ` is the reference count.
  `kind` ∈ {instance, str, list, dict, set, box}.
* `R : Name ⇀ Cell` — the frame's locals; `Cell = (val, owned, flag)` where
  `owned ∈ {0,1}` (does this local hold a count?) and `flag ∈ {live, moved}` is the
  **drop flag** (a local whose ownership was transferred on only some paths is
  released conditionally; `src/movecheck.tr` `MvState` tracks *definitely* vs *maybe*
  moved, `src/codegen/c.tr` emits the guarded release).
* `S` — stack of frames. `T` — set of threads, each with its own `S`.

**Primitive ARC steps** (the entire memory-affecting vocabulary of safe code):

| step | effect | enabled when |
|---|---|---|
| `retain a` | `rc(a) += 1` (atomic iff `_tr_mt_active`) | `rc(a) ≥ 1` |
| `release a` | `rc(a) -= 1`; if `0`: run drop glue (release each owned field, `__del__`), free | `rc(a) ≥ 1` |
| `read/write a` | access the object | `a ∈ dom H` (`rc(a) ≥ 1`) |

A **memory error** is a step whose "enabled when" fails: `retain`/`release` on a
freed address (*double free*), a `read`/`write` of a freed address (*use after free*).
A **leak** is an `a ∈ dom H` unreachable from any live frame when the program ends
(and not part of a reference cycle, see INV-2′).

## 2. Evaluation of binding forms (the ARC discipline)

Writing `⇓` for the effect on `⟨H,R⟩`, the code generator's rules are:

| form | default mode (ARC floor) | `--strict` |
|---|---|---|
| `let y = new τ` | `rc := 1`; `y` owned | same |
| `let y = x` (x: Rc) | `retain a`; `y` owned (both own) | **move** if `τ` non-Copy: `x.flag := moved`, no count change |
| `let y = &x` | retain (ARC) unless *proved* elidable, then `owned = 0` | same; unprovable ⇒ error (`[B-*]`/`[L-*]`) |
| `p.f := x` / `c.push(x)` | `retain a`; container owns a count; old field value released | same |
| `p := e` (local) | release old value, then bind | same |
| scope exit / `return` / `break` / `raise` / `?` | for each local in reverse order with `owned ∧ flag = live`: `release` | same |
| last-use transfer to a callee/field/thread | *transfer*: caller drops its release (no retain emitted) | same, and checked |

The *escape rule* (INV-3) is the row "retain **or** transfer, never both, never
neither": every position that stores/captures/returns/spawns a handle is classified
by the exhaustive walkers in `src/codegen/c.tr` (`[E-1]`).

**Elision.** A borrow `let b = &x` is *elidable* iff (E1) `x` is live and not
reassigned/moved/mutated between the borrow and the last use of `b`, and (E2) `b`
does not escape its frame (return, field store, spawn) — or escapes only into a
declared region that outlives it (`from`/`outlives`). An elided borrow generates **no**
retain/release (`owned = 0`).

## 3. Static judgments

### 3.1 Default mode — the ARC floor

Judgment `Γ ⊢ s ok` is ordinary typing plus Send/escape rules (§5). There is **no**
move or borrow judgment: aliasing binds retain, so every program the type checker
accepts is *memory-safe by construction of the evaluation rules* in §2 (the burden
is on codegen being faithful to the table). One default-mode ownership check does
exist: use of a **moved class/enum value** is rejected (`[M-*]`), because transfer
makes the source cell non-owning.

### 3.2 `--strict` — move, borrow and region judgments

State: `Δ = (Moved, Loans)` where `Moved ⊆ Name` (definitely moved ∪ maybe moved,
joined by union at control-flow merges — `mv_merge`), `Loans : Borrow → (Place, kind, region)`.

```
 x ∉ Moved                                  x ∉ Moved   no loan on x live
 ─────────────────  [use]                   ─────────────────────────────  [move]
 Δ ⊢ use x                                  Δ ⊢ let y = move x   ⇒  Moved ∪= {x}

 no live  mut-loan or move on p              no live loan at all on p
 ────────────────────────────  [shared]      ───────────────────────────  [excl]
 Δ ⊢ let b = &p   ⇒ Loans += (b, p, shr)     Δ ⊢ let b = &mut p ⇒ Loans += (b, p, mut)

 p written/moved/reassigned while a loan (b,p,_) has a later use  ⇒ reject   [B-1]/[M-*]
 write through a `ref` (shared) borrow ⇒ reject                              [B-3]
 returned borrow's region ∉ {params' regions} ∪ {from r}   ⇒ reject         [L-1..5]
```

Loans end at **last use** (non-lexical, computed on the MIR CFG, `src/mir.tr`).
`reassign x` after `Moved ∋ x` removes `x` from `Moved` (re-initialisation).
Anything the checker cannot analyse is an error (**fail closed**, `[B-4]`).

## 4. Safety theorems

Let `⊢_d P` / `⊢_s P` mean `P` passes the default / `--strict` static judgments of §3
and the Send rules of §5, and is free of `unsafe` blocks and `UnsafeSendable`.
"Run" means execution of the generated code, which is assumed to realise §2 (§8, A1).

**THM-1 (no use-after-free, no double free — INV-1).** For `⊢_d P` or `⊢_s P`, no
run of `P` reaches a memory error.

*Proof sketch.* Define the **ownership invariant** `Inv(H,R,S)`: for every `a ∈ dom H`,
`rc(a) = #{owned live cells holding a} + #{heap fields holding a, counted} + #{in-flight
transfers (arguments, thread boxes) holding a}`, and every non-owning cell (`owned = 0`,
i.e. an elided borrow) holds an `a` whose count is held by some owning cell that
outlives it.
*Preservation*: each rule of §2 preserves the equation — bind-retain adds one cell and
one count; `move` re-labels one owner (net 0); scope exit removes owned cells and
releases exactly those; the drop flag makes release conditional on the path actually
taken (a maybe-moved local is released iff its flag is `live`); storing into a
container adds a counted field, and drop glue removes it when the container reaches
zero. `raise`/`?`/`break` use the same epilogue as fall-through because they are
lowered to the same cleanup chain.
*Progress*: a `release`/`read` is enabled when `rc ≥ 1`; by `Inv`, a cell with
`owned = 1` witnesses `rc ≥ 1`. For `owned = 0` cells (elided borrows) the witness is
the lender, whose survival through the borrow's last use is exactly THM-3's premise
(E1); in default mode without `--strict`, unprovable borrows are *not* elided
(ARC fallback), so the premise holds by construction of the elider. ∎ (sketch;
the case analysis over all expression/statement forms is what the exhaustive
walkers `[E-1]` enforce in the implementation.)

**THM-2 (no leaks of tractable forms — INV-2 / INV-2′).** If additionally `P` has no
strong ownership cycle (`[S-2]` under `--strict`, otherwise by inspection), every
object is freed when the last owner dies.
*Sketch.* By `Inv`, when the last owning cell/field disappears `rc` hits `0` and drop
glue frees the object and recursively releases its fields; acyclicity makes the
recursion well-founded. Weaker in the implementation: payloads outside the
analysis (G-04) are conservatively *not* released — they trade a leak for safety, so
THM-1 is unaffected.

**THM-3 (elision soundness — THM-ELISION).** If every elided borrow satisfies (E1)
and (E2), then for every run, the elided program and the `--no-elide` (pure ARC)
program produce the same observable trace, and neither has a memory error.
*Sketch.* Simulation: relate the two machines by forgetting the extra `+1` the ARC
program holds for each elided borrow. (E1) ensures the lender cell is not released,
moved or overwritten before the borrow's last use, so each `read` through the borrow
hits a live object in both machines and reads the same value (no intervening write,
by `[B-1]`); (E2) ensures no count is ever needed beyond the lender's life. The
extra count in the ARC machine only delays a free, which is unobservable in the core
(no finalizer ordering is promised across elided borrows except through `__del__`,
see §8 A4). ∎ (sketch). Empirical backing: the differential oracle and `--ub-oracle`.

**THM-4 (no data race in safe code).** For `⊢_s P` (and, for the listed shapes,
`⊢_d P`), a run has no two concurrent accesses to the same non-atomic location where
one is a write.
*Proof sketch.* Safe code can hand data to another thread only via `spawn`,
`task_group` spawn, `Chan.send`, or a `Shared`/`Mutex`/`RwLock`/`Atomic` handle (§5).
Define `Local(τ)` = types reachable only by the owning thread. The rules ensure what
crosses has type in `Send`, whose members are: scalars; `Sendable` classes whose
fields are Send (`[T-1]`/`[T-2]`, transitively through `Shared`/`Weak`/`Chan`);
`Shared[τ]` with `τ` shareable (atomic count); `Mutex/RwLock[τ]` with `τ` Send
(access serialised by the lock); `Atomic`. A *borrow* never crosses a detached spawn
(`[T-6]`); a plain refcounted class is never shared (`[T-7]`) — so no location is
reachable from two threads except through an atomic handle or a lock. The
reference counts themselves become atomic once a second thread exists
(`_tr_mt_active`, set before the first `pthread_create`), so the ARC steps of §1 are
race-free. Mutable module-level state touched by a function value run on a thread is
rejected (`[T-8]`). Hence concurrent conflicting accesses are impossible except
inside an `unsafe`/`UnsafeSendable` region. ∎ (sketch; **partial**: gaps in
[Known Soundness Gaps § Concurrency](10_known_soundness_gaps.md#concurrency).)

## 5. Threads, Send and Sync (core rules)

```
 Send(int) Send(float) Send(bool)         Send(str) [immutable value, atomic/copied]
 ∀ field f: Send(τ_f)   class C : Sendable          Shared(τ)
 ───────────────────────────────────────  ────────────────────
 Send(C)                                  Send(Shared[τ])  ∧  Shared[τ] needs Shareable(τ)
 Send(τ)                                  Send(τ)
 ─────────────────  ─────────────────
 Send(Mutex[τ])     Send(Chan[τ])
 spawn(e)  requires Send(typeof e)  ∧  e ≠ borrow  ∧  (plain class e ⇒ e is a transfer)   [T-1,T-6,T-7]
 scope{ spawn(e) } requires Send(typeof e) ∧ e ≠ mut-borrow      (joined before scope ends)
```
`Shareable(List/Dict/Set)` is false; `Shareable(Atomic)`, `Shareable(Mutex[τ])` hold.

## 6. `unsafe`

`unsafe { s }` and `unsafe def` are the **only** forms in which raw `Ptr` deref/write/offset
(`[P-1]`,`[P-2]`), `alloc/dealloc` (`[U-1]`) and calls of `unsafe def` (`[U-3]`) are
typable; they have no ARC discipline. Theorems THM-1..THM-4 are stated for programs
**without** `unsafe` outside the trusted roots; for a program with `unsafe`, they hold
iff each block upholds the contract in
[Unsafe and Pointers § UB](../14_unsafe_and_pointers.md#undefined-behaviour-and-the-trusted-contract)
(**Safe-wrapper theorem, assumed not proven:** a `@trusted`/std function that is UB-free
for all safe-typable arguments is observationally a safe function, so safe callers
retain THM-1..THM-4). `UnsafeSendable` likewise discharges `[T-*]` by assertion.

## 7. Invariants → theorems

| Invariant (09 §2/§3/§5) | Theorem | Strength |
|---|---|---|
| INV-1 no UAF / double free | THM-1 | sketch; tested by ASan/UBSan accept corpus |
| INV-2 / INV-2′ no leaks (no cycles) | THM-2 | sketch; weaker in implementation (G-04); leak gate |
| INV-3 escape safety | the `Inv` bookkeeping row "retain xor transfer" of §2 | sketch; `[E-1]` exhaustiveness is the mechanical check |
| THM-ELISION | THM-3 | sketch; differential oracle + `--ub-oracle` |
| data-race freedom (safe code) | THM-4 | sketch, **partial** (G-34..) |

## 8. Outside the core / assumed

* **A1 — Codegen fidelity.** The C/LLVM emitted by `src/codegen/*` realises §2 (every
  retain/release/drop-flag guard placed as the rules say). This is the largest
  unproven link; it is tested (corpus, ASan, leak gate), not verified.
* **A2 — Backend compilers and linker.** `cc`/`clang`/LLVM are trusted to compile the
  emitted code without introducing UB-dependent miscompilation. The C output is
  intended to be UB-free for safe programs, but is not machine-checked to be.
* **A3 — Runtime.** `runtime/tauraro_rt.h`, `tauraro_llvm.c`, libc and pthreads are
  trusted (allocator, atomics, string/collection primitives, channel and lock
  implementations). Atomic-count correctness is assumed (acquire/release subtleties
  of the relaxed-increment/ordered-decrement scheme are not modelled).
* **A4 — Finalizer timing and cycles.** `__del__` order and run-time of elided vs
  retained values is not specified; reference cycles leak (INV-2′), and `Weak`
  upgrade races are modelled only as "returns null or a fresh count".
* **A5 — `unsafe`, `UnsafeSendable`, `@trusted` modules, std** (std is trusted, not
  checked: G-20..G-24), **FFI** (`extern` functions and C shims are opaque, with
  no ownership contract beyond the declared parameter passing), inline `asm`,
  GPU blocks, `--freestanding` allocators.
* **A6 — Termination and panics.** The theorems are partial-correctness safety
  statements; liveness (deadlock freedom, termination, stack overflow, OOM) is out
  of scope. A runtime abort (bounds check, unwrap of `None`) is a *defined* stop, not
  a memory error.
* **A7 — The implementation is one compiler.** It is also the self-hosted subject
  (fixpoint), so a defect in the checker can be bootstrapped; there is no
  independent second implementation.
* **Not modelled:** the full type system (generics, interfaces, enums with
  payloads), closures' capture sets, region polymorphism beyond a single `from`
  parameter, `Weak`, generators, macros — each reduces in the implementation to the
  forms above but the reduction is not argued here.

## 9. Executable model

`python3 tests/spec/core_model.py` interprets a fragment of the calculus
(alloc, aliasing bind, borrow, use, container store, blocks, branches) with an
explicit refcounted heap, a `--strict` style checker (use-after-move, mutate/move
while borrowed, no moving out of a borrow) and a default-mode (ARC floor) semantics
that elides a borrow only if the checker proves it. On 20,000 random programs it
checks: accepted programs hit no memory error (THM-1), free every object (THM-2) and
trace identically with and without elision (THM-3). The model has caught real
specification bugs in earlier drafts (e.g. a self-borrow `a := &a`, moving out of a
borrow), which is why those rules appear in §3.2. It is *not* cross-checked against
`tauraroc` automatically; the relation to the compiler is the one in §8 A1.

Future work (roadmap 5.3): mechanize §2-§4 (Perceus-style linear resource calculus
for the floor; the region/outlives core and THM-3 in a proof assistant), and
differential-test the model against `tauraroc` on the reject/accept corpora.
