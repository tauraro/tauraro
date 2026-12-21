# Tauraro hardening: handoff (2026-12-19)

Read this first, then `reports/Tauraro Rust parity roadmap.md` and
`docs/lang/advanced/10_known_soundness_gaps.md` (the gap table is the source of truth).

## Goal
Close every remaining gap with Rust while keeping Tauraro's philosophy:
- Python-like ergonomics; no lifetime annotations or borrow errors in default mode.
- Always-on ARC floor; every proof fails closed.
- Rust-style checks are opt-in via `--strict`.
- Default-mode errors reject only programs that would crash, race or mislead.
- `unsafe:` / `unsafe def` is the only escape hatch.
- C output; self-hosting with a byte-identical fixpoint.

## Rules
- Commit directly to `master` (WIP that is not gated goes on a `wip/*` branch).
- NEVER add `Co-Authored-By` or any AI attribution line to commits.
- Do not create tags or releases.
- Do not touch `~/tauProjects` (external libraries) and do not add ecosystem CI for them.
- New `.py` / `.c` files are gitignored (`*.py`, `*.c`): add them with `git add -f`.
- Two test runners in the same directory corrupt each other (shared `./build`).

## Build
```
cc -O1 -w -Ibootstrap/c -o s0 $(find bootstrap/c -name '*.c') -lm -lpthread
rm -rf build && ./s0 src/main.tr -o tauraroc --link runtime/tauraro_llvm.c
```
After ANY compiler/runtime change: `bash scripts/regen-bootstrap.sh ./tauraroc`, confirm
stage2 == stage3 (`scripts/fixpoint.sh`), and commit the seed (`Regenerate seed`).
Regenerate the seed AFTER rebasing, never before.

## Gates (run the relevant ones before pushing)
`scripts/run_tests.sh`, `ASAN=1 scripts/run_soundness.sh`, `scripts/run_examples.sh`,
`scripts/leak_check.sh`, the asan clean-list sweep, `scripts/run_runtime_san.sh`,
`scripts/run_strict_subset.sh`, `scripts/std_strict_metric.sh` (must stay 296/296),
native_diff / llvm_diff, concurrency under TSAN/ASAN, `scripts/fmt_check.sh`,
`scripts/gen_explain.py --check`, `scripts/check_doc_claims.sh`,
`tests/fuzz/ci_fuzz.sh ci`, `SELFCOMPILE=1 bash scripts/ub_oracle_check.sh`.
The `--debug` (ASan) self-compile needs `ulimit -s 1048576` (deep `Sema.lower_expr` recursion).

## CI
Workflows: "Tauraro Self-Hosted Build" (linux-x64, linux-arm64, macos-15, windows, termux)
and "Verify" (docs, bootstrap-fixpoint, fuzz-and-fmt, std-strict, ub-oracle, compile-speed,
nightly fuzz). Check with `gh run list --branch master`. A macOS job cancelled with 0 steps
means no runner was free: `gh run rerun <id> --failed`.

## Gap status on master
| Gap | Status |
|---|---|
| G-04 / G-07 leaks (`__del__` not run) | partial. Allow-list `tests/asan_leak_allow.list` ~105 (fewer once C3 lands) |
| G-19 `UnsafeSendable` trusted | by design |
| G-23 strict borrow precision | fixed (Polonius-style loan sets out of scope) |
| G-24 std strict | fixed, 296/296 |
| G-40 generics | fixed (a98f3782); nested type args (`Box[List[int]]`, `Box[Box[int]]`, `Pair[Dict[str, List[int]], int]`, inferred `wrap(wrap(4))`) fixed in 1501c71 |
| G-43 fuzz `[C-1]` escapes | fixed by measurement (0 in 7,000 fresh programs); nightly fuzz guards it |
| G-50 nothing formally proven | partial: paper spec `docs/lang/advanced/12_formal_core.md` + `tests/spec/core_model.py`; no mechanized proof (no Lean installed) |

## Open work, in priority order
1. **Leaks (C3)**: DONE on master (55a1944, seed 171173d). Remaining: burn down
   `tests/asan_leak_allow.list`; tests that leak but are in neither list: 175_user_free_drops,
   list_alias_grow_no_m6, match_scrutinee_call_arg, KAT 330/333/334. New open G-04 shapes found
   by the nested-generics work: a collection passed to a generic function or generic class method
   leaks (`sema` exports borrow-only params only for non-generic functions and classes,
   `src/sema.tr` near `hp.borrow_params.push`). The chained generic-instance temporary (`c.get().val()`) is fixed
   (`tests/regression/generic_chain_temp.tr`).
2. **Nested generics**: DONE (1501c71, seed da2aba2). `wip/nested-generics` is superseded; it can be deleted.
2b. **Red nightly fuzz** -- DONE (merged as 75a93b2) (run2 seeds 1610005/1610011 were already fixed by 0778185).
   The remaining nightly failures were not heap corruption but invalid-program ICEs (a late `[C-1]`/link error where a
   diagnostic belongs); the generic-class test names in the CI log were just the corpus bases that got mutated. Root causes
   and fixes are in the CHANGELOG [Unreleased]/Fixed entry "Nightly fuzz ICEs" (all in src/sema.tr). Seeds that
   reproduced locally: badprog 208060228/230/241/347/625, tokfuzz 208560225/396/453. Note nightly seeds depend on the
   whole-tree corpus, so a seed only reproduces on the commit that CI ran. After merging, re-check the next scheduled run.
3. **Constant-time crypto** -- DONE (merged to master): bitsliced AES S-box, masked GHASH, branch-free NIST
   point add, `scripts/ct_check.sh` taint harness, `scripts/o2_diff.sh` + manual macOS workflow. Reviewed and gated
   (KATs 330-335, suite, ASan soundness, leaks, doc claims, strict metric). The sandbox clang has no MemorySanitizer
   runtime, so the taint check was run under valgrind memcheck instead (the same harness with `__msan_poison` mapped
   to `VALGRIND_MAKE_MEM_UNDEFINED`): all 11 primitives report 0 secret-dependent branches/indexes, while master's
   table-based code reported 82 (aes_gcm), 9 (aes_ctr) and 9 (ecdh_p256). Still worth one `ct_check.sh` run where
   clang ships MSan.
4. **Sema recursion depth**: make `Sema.lower_expr` less recursive so the ASan build does not
   need a 1 GB stack.
5. **OC-MIR Stage 1 (Total MIR in shadow mode)** -- DONE: split `MirFunction.complete` (elision gate) from `total` / `non_total_reason`, added `lower_function_total` shadow mode, explicit `TRaise` / `TUnwindBranch` (`?`) terminators, `try/except/finally` and `defer` exit edges, block-expression CFG lowering, all missing binders, and exhaustive `HirExpr` visitors; `scripts/mir_total_check.sh` + `tests/mir_total_stage1.tr` (0 non-total on `src/main.tr` [3297/3297, down from 583] and test corpus; 170/170 byte-identical C). OC-MIR Stage 2 (ownership phase after summaries) -- DONE: ANF operands (`_anfN`) and whole-program `compute_mir_summaries` (`consumes`/`returns_owned`) on Total MIR (`src/mir.tr`), and `Sema.analyze()` split into explicit Phase 1 (lowering) -> Phase 2 (`phase2_compute_summaries`) -> Phase 3 (`phase3_apply_ownership`: `mir_proven_borrows`, `apply_mir_if_drops_with_map`, `apply_drop_flags`, borrow/coll drops) -> Phase 4 (`phase4_verify`), with byte-identical C output. Next: OC-MIR Stage 3 (`TrHdr` + refcounted closures + Perceus RC).
6. **G-50**: a mechanized proof of the core calculus (needs Lean/Coq) — ask the user first.
7. Possibly make the `ub-oracle` Verify job blocking (ask the user).

## How the previous session worked
- One coordinator, background worker agents each in its own git worktree
  (`/home/yusee/tauraro-work/<agent>/wt` locally); never build in the main checkout.
- Workers on Sonnet by default; Opus only for drop/ownership and UB-oracle work.
- Each worker: fix → tests (accept/reject under `tests/soundness`, LSan-clean regressions
  added to `tests/asan_clean.list`) → gates → rebase → regen seed → fixpoint → push →
  update the gap row + CHANGELOG. The coordinator watches CI on every push and fixes or
  reassigns any red job.
- Agent reports overstate sometimes: check the gap rows match what was really done.

## OC-MIR Stage 7 status (2026-12-20)

- 7A move at last use -- DONE for collections (0b32e175) and `str` / refcounted class locals (4e307bae): `b = a` at `a`'s last use hands its reference over (`_tr_move_from` / `_tr_move_try`, `_om_move_src` in sema; codegen marks the source dropped in the live tracker). Classes with a user `free()` and generic instances are excluded.
- 7C cheaper refcounts in threaded programs -- DONE (93a6a9cb): a unique-owner release is an acquire load and a store instead of an atomic RMW once threads run (`_TR_RC_DEC1`, `_tr_coll_unique_mt`); `tests/concurrency/rt/rc_unique_stress.c`.
- Leak gate fix -- DONE: masked `--debug` object-registry entries (and, since, the cycle collector's candidate table and root buffer); 7 hidden class-instance leaks moved from the clean list to the allow-list. DONE since: a class local of a `-> Result` function using `?` (sema `_ret_scalar_ctor` + codegen `p_register_class_local`; move_last_use clean again), generic_nested_infer (the `for` loop over `__iter__` never released the iterator handle), cycle_doubly_linked_list (see the next item). DONE: std classes IniSection, Matrix, msgpack MPVal, ListNode (`returns_plus1`, `@optobj` summaries, discarded-result release, std list nodes). DONE since (agent/leak-core): `?` nested in an expression and early `return`/`raise` out of an `__iter__` loop release correctly; raise in throws/try releases locals; see CHANGELOG "Core ARC leaks". OPEN (allow-list 80): Atomic[T] boxes are never freed (not refcounted: 151, runtime_mt_init_once, shared_str_rc_threads, thread_spawn_multiarg_shared), Mutex[str]/RwLock[str] payload boxes (mutex_inferred_str_payload), user-free() class values overwritten by assignment or moved (84_free_class_move, 175_user_free_drops), bare `Dict` locals whose str values are unreleased boxes (02_collections), Chan[str] (chan_str_tuple_fstring), std sched/datetime (54_async_sched).
- Cycle collector -- DONE (2026-12-20): cycle_doubly_linked_list was a codegen leak (class local stored via `o.f = Some(x)` judged consumed, see CHANGELOG), not a collector bug; back on the clean list. The collector now runs `__del__` on garbage cycles (`TrTypeInfo.finalize`: hold members, finalize once, re-run trial deletion, free what is still garbage; resurrection-safe). Known limit: a resurrected member whose count later reaches 0 runs `__del__` again via the normal drop path; `__del__` of an ACYCLIC class owned by a garbage cycle is still skipped during collection (its drop glue gates on `_tr_cc_is_collecting()`).
- 7B (drop fast path for proven-unique values) -- CLOSED without a code change: measured best case about 0.8 ns/object (6.5% on a pure alloc/free loop, within noise with threads); not worth the soundness surface. 7D (memory reuse) -- not started; it targets the dominant malloc/free cost.
- Network/crypto/compression allow-list burn-down (agent/leak-net): DONE `raise` in a `throws` fn releases live locals; method vs free-function return-ownership key collision (39_smtp, zlib_out_len_c_int_abi clean; allow-list 86). OPEN clusters of the other 23 tests: `exit()` with live locals in child processes (120_subprocess: Env instances), hand-managed `_tr_c_free(str as Pointer)` code in std/net/http.tr (91), `_cn_alloc`/`_cn_take` str wrap boxes and `StringBuilder.to_owned` temporaries in crypto/jwk/oauth, class instances held in std parsers (HeaderList, H2Headers, JsonDoc, Jwk, TrustStore) never torn down, `str` slice/concat temporaries (`_tr_str_slicev`, `_tr_strx_concatv`). 135_proxy/57_net_https/71_http_client cannot be cleaned here (no network).
- Known unrelated: a global `Atomic[int]` with an initialiser is a late C error.

- Data/text/media leak burn-down (agent/leak-data): DONE shapes: intrinsic str operands (`gen_intr_str`), `return C.make(.., xs)` borrowed-collection elaboration (`_ret_call_borrows`) + static-method `borrow_params`, operator-dunder fresh operands / results, `raise` in `throws` fns, fresh-collection-returning method on a fresh receiver. Clean now: 09_yaml 10_cli 36_lru 49_dotenv 111_collections3. OPEN (largest first, from `LEAKS=1 KEEP=dir`): 112_decimal_rational (BigInt/Decimal temporaries, `Decimal_make`, `_dc_pow10`), 147_kv/146_geo/130_html/131_version (class instances in Vec/Dict of class values: `VersionReq__parse`, `KvStore.open`, `Geohash_decode`), 72_base32_cbor (`CBVal_init_array` Vec of class), 121_tz (`Tz__type` str boxes in Dict/Option payloads, `TimeZone__format_offset` StringBuilder.to_owned + `_tr_tz_name` str `TimeZone_local`), 140_font (`font_name_of` raw `_tr_c_malloc`/`str_wrap_len` never freed in std), 07_toml (`TomlValue` tree via `Vec[TomlValue]` obj_set/descend), 122_unicode_norm (`uni_segment_offsets` List[int] returned local), 55_validate (`Regex.compile` group_names Vec[str] never freed: `re.free()` skips it).
