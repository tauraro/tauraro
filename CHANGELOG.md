# Changelog

All notable changes to the Tauraro language and compiler (`tauraroc`) are
documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/).
Versioning follows the pre-1.0 policy described in
[docs/dev/00_versioning_policy.md](docs/dev/00_versioning_policy.md): while the major
version is `0`, **any** version bump may contain breaking changes, and
there is no deprecation period.

## [Unreleased]

### Performance
- OC-MIR Stage 7D (memory reuse): small allocations (object shells, `str` data/refcount blocks, runtime buffers) go through a thread-local size-class reuse cache, and requests up to 1 KiB use malloc + memset instead of calloc (glibc's calloc never takes its tcache fast path). Callgrind instruction counts: object churn -75%, list push/pop of objects -51%, string building -39%; the self-hosted compiler's own `--emit c` of src/main.tr takes about 22% less CPU. Linux/glibc executables only; off under ASan / `--debug`, the UB oracle, shared libraries, overridden allocators, freestanding tiers and `-DTAURARO_NO_FREELIST`. Benchmarks with Rust counterparts in `benchmarks/memreuse/`.

### Fixed
- Null dereference: an `Option[T]` field of a fresh instance that was never assigned read as `Some(NULL)` (Option_Some was tag 0 and instances are zero-filled), so `match` / `.value` on it segfaulted in safe code. `None` is now tag 0, so zero-filled memory (`(Option){0}`, an empty `List[Option[T]]` pop, a missing dict value) is None. `tests/regression/option_unset_field_none.tr`.
- Use-after-free: `head = Option.Some(c)` into an Option local, with `c` an owned local released at the end of its scope (a loop body), stored the pointer without a reference. The Option now takes its own reference (the Option local is not released yet, G-07). `tests/regression/option_some_local_alias.tr` (on the leak allow-list; the ASan error sweep guards it).
- std: hand-written `_tr_c_free(<str> as Pointer[char])` calls removed from std.net (http, https, http_server, websocket, url, smtp), std.string.str, std.crypto.chacha20/sha512, std.encoding.base64 and std.io.bufio; the compiler releases those locals itself. The manual style hid a double free (HTTPS) and leaked under aliasing (`HttpParser.content_length`). 91_http_client_headers_body and 38_websocket are LSan-clean (allow-list 52); 71_http_client 102 -> 52 allocations.
- Leak (G-04): `return self._run(req, .., _noop_chunk)` -- a top-level function passed as a value no longer blocks the return elaboration, so the locals the call read are released.
- Double free: a `Result` payload handed to a parameter the callee frees raw (`HttpsClient._parse_response(rr.ok)`) was released again with the `Result` local -- heap corruption in every real HTTPS request (57_net_https in CI). 129_tls_server now drives `HttpsClient` against its local TLS server, so the path is covered without internet access.
- Leak (G-04): a local first bound to a borrowed element (`mut c = xs[k]`) and later rebound to a fresh instance owns from the start; `o.f = cp(p)` with a fresh-collection callee leaves `p` borrowed (the caller's fresh argument is released); `len(make().items)` and `return make().field` release the fresh instance; tuple-unpacked str locals are released on a `?` exit; `return self.f(.., xs)` / `return s.select(..)` compute the call (class or collection result) before releasing the locals it read. `tests/regression/owned_rebind_and_coll_args.tr`, `tests/regression/return_call_on_local.tr`. 131_version and 72_base32_cbor are LSan-clean; 130_html 966 -> 27, 124_email 564 -> 43 allocations.
- A local handed to a parameter that the callee frees raw (`unsafe: _tr_c_free(raw as Pointer[char])`, which compiles to a release) is consumed by that call: the caller no longer releases it again. `return self._parse_response(raw)` double-freed `raw` (91_http_client_headers_body); `tests/regression/freed_param_consumed.tr`.
- Leak (G-04), return paths: a tuple of str/scalar elements returned from calls; `x = f()?` reassigning an owning class local (the old object is released); an owning local rebound and then returned; `to_string` on scalars (now typed `str`); a `Result` local read for a fresh str return; a fresh `throws` Result passed to a borrowing parameter; `ref` collections returned through a call. `tests/regression/return_paths_owned.tr`. 43_serialize is LSan-clean (2798 -> 0); 72_base32_cbor 2719 -> 31, 134_oauth 697 -> 47, 71_http_client 1428 -> 106, 113_tensor 948 -> 92.
- A `Result` local bound to a `throws` call and handed only to borrowing parameters (`return r_hex(r)`) is released (payload box and str) once summaries prove the callee borrows it; before, passing it on kept it out of the drops. A refcounted class read out of a Result (`x = r.ok`) is released when its `dispose()` only frees a resource it holds, not the object (the "dispose() self-manages" rule leaked every `Hasher`, `Sha3Stream` and `Blake2bStream`). 330_kat_hashes (1,738 allocations) and 333_kat_wycheproof_curves (839) are LSan-clean (allow-list 57). Regression test: `tests/regression/result_borrowed_arg_drop.tr`.
- `Atomic[T]` boxes are refcounted and no longer leak:
  - a local made with `Atomic.new(..)` is released at scope exit;
  - an Atomic field owns one reference, released by its owner's drop glue (a non-fresh store retains; an overwrite releases the old box; `obj.field.free()` releases and clears the field);
  - `Thread.spawn` / pool spawns give the worker its own reference, through a trampoline that drops non-object arguments directly (the old one ran `_tr_obj_release` on them).
  109_sys_ipc, shared_str_rc_threads, thread_spawn_multiarg_shared and runtime_mt_init_once are LSan-clean, and so are 115_audio, 145_ogg_audio, 60_image and 96_zlib_binary_len, cleaned earlier (allow-list 59). Regression test: `tests/regression/atomic_refcounted_box.tr`.
- Parameter ownership: a method that frees its receiver raw (`unsafe: _tr_c_free(self as Pointer[char])`, or calls such a method / `free()` on `self`) now counts as consuming a parameter it is called on; a raw `p as Pointer[..]` of a parameter is consuming too. Once method summaries got their own `Class.method` keys, `HttpConn.send_response(resp)` (which calls `resp.dispose()`) looked borrowing and the caller released `resp` a second time, a double free in `144_acme` (`tests/regression/method_frees_self_param.tr`).
- Nightly fuzz ICEs (15 seeds): these wrong programs now get a diagnostic instead of failing late in C:
  - a module-level variable of a certain kind assigned another kind inside a function;
  - field kinds were unknown inside a class that implements an interface, or inside a generic class whose field type names no type parameter, so wrong-typed returns slipped through;
  - `a.len(1)`, and an unknown field, on a fixed-size array;
  - a declared `Set[T]` initialised with a scalar or literal;
  - a tuple, List or Dict compared with a scalar;
  - `join()` on a non-str List;
  - a wrong-kind argument to an explicit `f[List[int]](..)` or to a generic `xs: List[T]` parameter;
  - an `if` value whose branch ends in a statement;
  - `List[void]` inside a constructor type argument;
  - a `-> T` method returning a value of one fixed kind.
  Each shape has a case in `tests/soundness/reject/`.
- Leak (G-04): a class local that is the source of a `b = a` alias bind was skipped by the scope-exit release as "moved", although the alias takes its own reference: the source is now released (`tests/regression/class_alias_move_release.tr`; std `Version` comparison loops leaked every candidate).
- Leak (G-04): `return b.doc` (a plain class field read of a local), `return Cls.f(scalars..)` returning a `Result`/`str`, and `return Cls.f(<call args>)` returning a fresh class object now read the value into a temporary, release the locals, then return it, instead of leaking every local the expression reads (`tests/regression/class_return_field_read.tr`, `class_return_call_fresh_args.tr`; `130_html` 11893 -> 2195, `112_decimal_rational` 126749 -> 7507 leaked allocations, `41_bigint` is leak-free).
- Leak (G-04): `return s.split_exact(..)` / `split_to_vec` / `chars` / `words` returned a fresh collection that was retained a second time (`146_geo` 24235 -> 287).
- Leak (G-04): a freshly built `str` passed to `int()` / `float()` or as the argument of a `str` method (`t.find(s.slice(1, 2))`, `starts_with`, `replace`, ...) was never released; it is now hoisted into a temporary released after the statement (`tests/regression/str_intrinsic_fresh_arg.tr`; std MGRS parsing leaked 8 bytes per call).
- Leak (G-04): `if r.is_ok: return r.ok` of a `Result` local with a `str` or plain-class Ok payload skipped `r`'s release (the returned expression reads `r`): the payload is now read into a temporary, `r` released, the temporary returned (`tests/regression/class_return_result_payload.tr`; `131_version` 5604 -> 1772 leaked allocations, closes the `return r.ok` gap noted for the KAT tests).
- Leak (G-04): a local bound by `x = f(..)?` where `f` returns `Result[PlainClass, E]` did not own the Ok payload's reference: it was never released and `return x` retained it a second time (every decoded node of the CBOR/KV/version parsers leaked). The local is now an owning class local (released at scope exit, handed over by `return`) (`tests/regression/class_try_payload_owned.tr`; `147_kv` 15097 -> 21 leaked allocations, `72_base32_cbor` 6565 -> 2758).
- Leak (G-04): rebinding a class local, or storing into a class field / `xs[i]`, from a call to a user method that returns a borrowed element (`cur = cur.obj_get(seg)`, `return self.items.get(i)`) retained the result a second time: the method's own `return` already carries a reference, so each walk step leaked the node it left (std TOML `descend`; every parsed tree root leaked). The store now takes the callee's reference over, as the `SLet` path always did (`tests/regression/class_rebind_wrapper_call.tr`). `07_toml` is leak-free (allow-list 72).

- **Leaks in std time zones, fonts and Unicode (G-04; `31_log`, `52_sys_tz`, `122_unicode_norm`, `55_validate` are LSan-clean and on `tests/asan_clean.list`, allow-list 73 -> 69; `140_font` 624 KB / 1521 -> 3.5 KB / 43 allocations, `121_tz` 56 KB / 315 -> 29 KB / 285, plus 100k+ per-call leaks gone)**. Compiler root causes: (1) the tuple-ownership fixpoint (`compute_tuple_fresh`) read the per-method-NAME verdict (`.m`) before it existed, so every tuple-returning method that merely forwards another (`return self._type(k)`) was judged not fresh and its callers leaked the str box of every unpacked slot; the `.m` verdicts are recomputed on every fixpoint pass (`tests/regression/tuple_forward_fresh.tr`). (2) the parameter-consumption fixpoint keyed a method listed with the free functions by its bare name, so a static `Fuzzer.ints` made the unrelated free `ints(xs)` look consuming and `ints(f())` leaked the fresh list; static calls `Class.m(x)` now resolve their summary through the class name. (3) `return f(x)?` / `return C.make(.., x)?` released the live locals only on the error exit; the success path now releases them when the callee only borrows them (`_p_expr_moves_name` consults the borrowed-parameter summary for user functions and static methods; Result-returning calls and class payloads of a `throws` return go through `p_emit_return_with_drops`). (4) `raise(msg)` of a `str` local released nothing (the Err box copies the string); it is built into a temporary first like an f-string payload. (5) a scalar field store (`z.n = data.len()`) and a field store of a call's owned result (`z.rule = Rule.parse(data)?`) no longer count as consuming the parameter; this exposed that return-ownership inference judged `return out` owned when `out` had been rebound to a list element (`out = items.get(i)`), which made `Scheduler.tick` release a borrowed `Job` (use-after-free, `54_async_sched`): such a function is now a borrow (a rebound local that is not a fresh instance is retained at the return, not owned). Std: `TimeZone` is a by-value struct whose copies cannot release their name strings, so names are interned in a process-wide pool (`_tz_intern`), `Tz.zone_at` no longer builds and overwrites a throwaway `TimeZone.fixed(0, 0)`, and `Font` (user `free()`, so its fields are user-managed) picks its family/subfamily in locals and releases the name strings in `free()`. Tests: `tests/regression/tuple_forward_fresh.tr`, `return_try_releases_locals.tr`. Still open: a class local bound by `mut r = C.parse(..)?` and handed to a static method that stores it (`return Tz._from_rule(name, r, ..)`) leaks the instance (the store counts as consuming the parameter), `113_tensor` (a fresh class receiver of a method returning `Result[Class, str]` and a fresh `Result` passed as a call argument are not released: `ok(Tensor.vector(..).matmul(a))`).
- `raise(..)` in a `throws` function now releases the owned locals still live on that path, like `return` (sema `lower_block` drains the scope drops; a payload that reads a local, e.g. `raise(err_text(buf[1]))`, is built into a temporary first; the Perceus path does the same in codegen `p_emit_raise_with_drops`). Every failing std decoder used to leak its scratch buffers (`tests/regression/raise_releases_locals.tr`).
- Return-ownership inference keyed a class method listed with the free functions by its bare name, so `TcpStream.connect` shared one verdict with any borrowing function called `connect`; its fresh result was retained again at the store site and leaked (SmtpClient leaked its TcpStream). Such methods are keyed `Class.method` (`tests/regression/method_vs_free_owned_key.tr`). 39_smtp and zlib_out_len_c_int_abi are leak-free and moved to the clean list (allow-list 86).
- Core ARC leaks (allow-list 88 -> 80; 05_error_handling, 81_try_field_assign, 100_user_free_release, 101_throws_fn_values, 152_eval_order, 157_inference, enum_payload_drop, gen_multi_let_fresh_obj_arg are LSan-clean and on `tests/asan_clean.list`, now 148). Root causes: (1) a `?` nested in an expression (`t = t + f()?`, `g(f()?)`, `return h(f()?)`) now releases the live tracked locals on its Err exit (`p_qr_expr_err_exit`; fail-closed: a local the statement may consume, a constructor/`_tr_*` call argument or an unrecognised expression form keeps the old no-release behaviour; previously built str temporaries are released too). (2) the `for` iterator handle of an `__iter__` class is held by a cleanup variable (`_TrObjHold`), so an early `return`, `raise` or `?` out of the body releases it. (3) `raise` in a `throws` function and `raise` / a raising call inside a `try` release the live owned locals (`uw_floor`, `p_uw_drops_text`; sema `_insert_early_exit_drops` handles `SRaise` for `throws` functions). (4) a `Result` local with a heap-class payload releases it (`payload_free_stmt`); an untyped `r = f(..)` Result local and `r = op(v)` through a function value are registered like a typed one (`p_register_result_assign`); `obj.f = g()?` with a `str` Ok value frees the payload box. (5) explicit `x.free()` on a user-`free()` class releases the str / collection fields like the scope-exit drop. (6) an enum local stored into a field (`h.e = d`) is no longer judged consumed (the store retains). (7) `return (s, xs[i])` releases the collection `xs` (a tuple of scalar element reads). (8) dict/set comprehensions and `set(list)` are fresh (no extra retain); `enumerate([..])` releases a fresh list; a fresh `str` receiver of a call with arguments (`f().replace(a, b)`) is released. Tests: `tests/lang/try_nested_release.tr`, `for_iter_early_exit.tr`, `raise_release_locals.tr`, `leak_core_misc.tr`.
- **Leaks in std data/text/media code (G-04), five tests off the allow-list** (`09_yaml`, `10_cli`, `36_lru`, `49_dotenv`, `111_collections3`; `41_bigint` 132k -> 80 leaked allocations, `112_decimal_rational` 17.6M -> 127k): (1) a fresh `str` operand of a runtime intrinsic (`Env.set_var(k, d[k])`, `Process.system`, `Hash.*`, `ord(s.slice(..))`) keeps its retained copy no longer; it is bound to a statement temp and released (`gen_intr_str`); (2) `return C.make(.., xs)` / `return f(xs)` where `xs` is an owned collection local only handed to parameters the callee borrows now computes the call, releases `xs`, and returns the temporary (`_ret_call_borrows`), and a fresh collection passed to a static method's borrowed parameter is released after the statement (static methods are exported in `borrow_params`); (3) a fresh class operand of an operator dunder (`a * b`, `-a`, `==`, `<`), a dunder result used as a receiver and a class local bound to a dunder result are released; (4) `raise` in a `throws` function without an enclosing `try` releases the owned locals like a `return Err(..)`; (5) a fresh class receiver of a method that returns a fresh collection (`a.union(b).to_list()`) is released. Regression tests: `fresh_operand_dunder_release`, `return_call_borrows_coll`, `intrinsic_str_arg_release`, `raise_releases_locals`.
- Class-instance leaks found by the masked `--debug` registry: (1) a refcounted class local of a function returning `Result[..]` that uses `?` was never released, on the success path AND on the error path. Success path: `return Ok(<scalar>)` / `Err(<scalar>)` counted as "may hand the local on" (a `Result` can own a reference), so sema placed no release; a scalar-payload constructor is now evaluated into a temporary, the locals are released, then the temporary is returned (`_ret_scalar_ctor`, in `_param_consumed_in_stmt`, `lower_block`'s return elaboration, `_insert_early_exit_drops` and `_insert_drop_before_terminator`). Error path: class locals were never in codegen's live tracker (only `str` / collections were), so the `?` early exit had nothing to release; a class local with a block-level sema drop is now registered (`p_register_class_local`, fail-closed: only an owning plain refcounted class without `free()`), so `?` and `return Ok(..)` release it. (2) `for x in obj` over a class with `__iter__` / `__next__` never released the iterator handle `__iter__` returned (`return self` retains), leaking the instance (generic_nested_infer's `Counter`); the loop now releases it after the loop (a `break` included; an early `return` out of the body still leaks it, never a double release). Tests: `tests/regression/result_try_class_release.tr`, `iter_protocol_release.tr` (count `__del__` calls), `move_last_use.tr` (the `cls_unwind` count assertion is back); `move_last_use` and `generic_nested_infer` are back on `tests/asan_clean.list` (now 124). Still open: a `?` nested inside an expression (`t = t + f()?`) does not release live locals on its Err exit, and an early `return` inside a `__iter__` loop leaks the iterator handle.
- OC-MIR Stage 6 cycle collector (leaks): (1) `cycle_doubly_linked_list` was not a collector bug but a codegen leak: in `nxt = make_dnode(i); cur.next = Some(nxt); cur = nxt` (loop) sema judged the refcounted class local `nxt` "consumed" by the field store `o.f = Some(x)` / `o.f = x` although codegen retains for the field, and the move bookkeeping of `cur = nxt` blocked the ordinary scope-exit drop, so `nxt` never released its own reference and every node of the ring had an outside reference (`pc_rc_store_ok` in `apply_borrow_drops`). (2) The collector now runs `__del__` of cyclic garbage: each instance's finalizer runs once, before any member of the garbage set is torn down (the members are held while they run, so a `__del__` may read or clear links), then the members are re-buffered and the trial deletion is repeated, so a `__del__` that resurrects a member keeps it and everything it reaches alive (use-after-free safe; the old drop glue silently skipped `__del__` for collected objects). New trailing `TrTypeInfo.finalize` (`_trfin_<Class>`). The `--debug` exit report text no longer claims `__del__` never runs. (3) The collector's candidate table and root buffer store masked addresses (like the object registry), so LeakSanitizer sees leaks of cyclic types. `cycle_doubly_linked_list` is back on `tests/asan_clean.list`; new `tests/leak/cycles/cycle_del_collected.tr`, `cycle_live_among_garbage.tr` (a live cycle among collected garbage), `cycle_del_resurrect.tr`, `cycle_del_clears_links.tr` (all on the clean list).
- Std class-instance leaks (35_ini, 50_math_linalg, 80_vec_set_arc, collections_linked_list are leak-free again and back on `tests/asan_clean.list`; the allow-list is 91). Four compiler root causes and one std bug: (1) an `Option[Class]` local bound to a call whose every return is `None` / `Some(<fresh instance, or a local bound once to one>)` owns its payload and releases it (`Matrix.inverse()`), and a fresh receiver temporary of such a method call is released after the statement (`Matrix.identity(3).inverse()`); (2) a fresh receiver / argument temporary of a user method whose returns are retained at the return (`return self.items.get(i)`, a field, an element, another method's result) is released (`m.map_get(k).get_int()`; sema `returns_plus1`), and a function returning such a call no longer retains the result a second time; (3) a discarded call result that carries its own reference (`doc.section(name)` as a statement) is released; (4) `return p.parse()` releases the class local `p` the return expression reads (the result is computed first). Std: `std.collections.list` nodes are raw `[value, next]` int blocks instead of blocks holding an unreleased `ListNode` instance pointer. Tests `tests/regression/opt_class_call_owned.tr`, `borrow_wrapper_temp_release.tr`, `class_discard_return_elab.tr` (`__del__` counted, ASan/LSan-clean).
- Leak gate honesty: the `--debug` object registry (cycle report) stored raw instance pointers, so LeakSanitizer saw every leaked class instance as reachable and the `LEAKS=1` gate could not report it. Entries are now stored masked. This exposed 7 tests on `tests/asan_clean.list` that leak class instances (35_ini, 50_math_linalg, 80_vec_set_arc, collections_linked_list, generic_nested_infer, cycle_doubly_linked_list, move_last_use); they moved to `tests/asan_leak_allow.list` with their causes, and the clean list is 120.
- OC-MIR Stage 7A extended to `str` and refcounted class locals: `t = s` / `b = a` at the source's last use hands its reference over (no `_tr_str_retain` / `_tr_obj_retain`, one release instead of two). Classes with a user `free()` keep their own move tracking; generic instances keep the `#gen` protocol. The native and LLVM backends bind a `_tr_move_try` value exactly as before (they have no live tracker). `tests/regression/move_last_use.tr` gains class (`__del__` counted: each moved instance destroyed exactly once), `str` and literal cases.
- OC-MIR Stage 7C (cheaper refcounts in threaded programs): once any thread has started, a release that finds the caller to be the only owner (count 1 for class instances, `str` buffers and closure environments; no extra owner for a collection header) is an acquire load and a store instead of an atomic read-modify-write; shared values keep the atomic decrement. No other thread can touch a uniquely owned value, so this is sound. A threaded allocation/release benchmark runs about 11% faster; single-threaded code is unchanged. `tests/concurrency/rt/rc_unique_stress.c` (4 threads, shared and unique objects / strings / collections; TSan and ASan clean, counts restored exactly, every unique value freed once).
- OC-MIR Stage 7A (move at last use): binding a collection local to another (`mut b = a`) where `a` is a local of the same block that nothing mentions afterwards hands `a`'s reference over instead of retaining it and releasing both (one header write and one release fewer; Rust's move semantics with no annotations). Sema proves the move (`_om_move_src`: declared in the block, not captured, no earlier `defer`, no later mention, fail-closed statement walker) and rewrites the value to `_tr_move_from` (sema removed `a`'s later drops) or `_tr_move_try` (codegen moves only when its live tracker owns `a`, else retains as before). `tests/regression/move_last_use.tr` (early returns, `?` unwinds, loops, chains, nested lists, dicts; ASan/LSan-clean).
- Generic functions returning `T` (or a collection) follow the collection return protocol of ordinary functions: a returned element, parameter or field carries a reference of its own (`_tr_gen_ret_retain`, expanded per monomorph to a collection retain or to the value itself on the C, LLVM and native backends), and such calls count as fresh, so a temporary result is released. Fixes a heap use-after-free from 1501c71 (`mut r = first[List[int]](ll)` freed the container's element) and infers a bare `T` from a nested argument with its full type (`first(ll)` is `List[int]`, was the argument's type). `obj[i][j]` through a class `__getitem__` releases its temporary (leaked before, generic or not). `tests/regression/generic_elem_return.tr`.
- Nightly fuzz ICEs: invalid programs that reached the C compiler now get a Tauraro diagnostic. `for i in range(n)` makes the counter a certain `int` (`i + "s"` is `[E-5]`, was a late `[C-1]` when the function inferred its return type); `Shared[Nope].init(..)` and `Nope[str, int].init(..)` on an undefined type are `[N-4]`; indexing a user class without `__getitem__` is `[E-1]` (was a `[C-1]` or a link error); `str.slice` with one argument is `[E-4]`; a top-level `def f(self, ..)` is `[N-3]`; a function name passed for an `int`/`float`/`bool`/`str` parameter is `[E-5]`; `[T].init()` is `[E-1]`. Rejects under `tests/soundness/reject/` (`range_loop_var_str_add`, `shared_unknown_type_arg`, `undefined_generic_class_static_call`, `index_class_without_getitem`, `index_plain_class_without_getitem`, `str_slice_one_arg`, `free_fn_self_param`, `fn_name_as_int_arg`, `list_literal_init`).
- Nightly fuzz ICEs (second round): more invalid programs that reached the C compiler now get a Tauraro diagnostic. `generic_box.method() == "s"` (a method of a generic class instance returning an int), `fns.get(i)(x) == "s"` (a call through a `List[def ..]` element) and `opt.unwrap() == "s"` are `[E-5]` (the int/float-vs-str operand check also trusts a call's lowered scalar type); `b.v = "s"` on a `Box[int]` field typed by the class parameter and `Box[int, str].init(5, 42)` are `[E-5]`; `self.items.append(x)` with `x: T` into a `List[str]` field of a generic class is `[E-5]`; `Dict[str, ]` (a missing type argument after a comma, which silently became the `Dict[V]` shorthand) is a syntax error; `x in ()` is `[E-5]`. Rejects under `tests/soundness/reject/` (`generic_method_result_vs_str_literal`, `generic_instance_field_assign_str`, `generic_ctor_arg_type_args`, `generic_param_into_fixed_list`, `type_arg_missing_after_comma`, `in_empty_tuple`). Seeds: badprog 208070062/414/839/882, 208071351; tokfuzz 208571195/316; badprog --strict 208370080/284.
- G-04 (leaks): a call chained on a generic-instance result (`c.get().val()` with `c: Box[Box[int]]`, `wrap(wrap(4)).get()`, `c.put(x).val()`) releases the owned temporary after the statement. A method of a generic class that returns its bare type parameter is now covered by the return-ownership inference (keyed `Class.method`; the code generator's own collection / `Option` / `Result` / sync classes and `-> ref T` stay borrowed), so the fresh receiver is hoisted into a statement temporary. A borrowed result (`-> ref T`) is never released. `tests/regression/generic_chain_temp.tr`.
- G-04 (leaks): a collection local passed to a generic function, or to a method of a user class nobody extends, is released by the caller when the callee only borrows it. The parameter-ownership summary now keys a `f__MONO_T` call by its template `f` and resolves a method argument through the receiver class; in a generic function a returned collection parameter counts as consumed (no return retain is inserted there). `tests/regression/borrow_summary_generics.tr`, `borrow_summary_consumers.tr`.
- A generic function reached only through `assert`, `raise`, `defer`, `spawn`, `with`, a `break` value or a `gpu:` block gets its monomorph emitted (was a link error, undefined `f__MONO_T`). `tests/regression/generic_call_only_in_stmt.tr`.
- A fresh `str` method receiver is evaluated once and released once (the C3 hoist bound it twice: `f().upper()` ran `f` twice; ub-oracle `elided_ok` use-after-free, run2 fuzz seeds 1610005/1610011). `tests/regression/str_fresh_recv_once.tr`.
- G-40 (nested generics): generic classes and functions accept nested type arguments -- `Box[List[int]]`, `Box[Option[int]]`, `Box[Box[int]]`, `Pair[Dict[str, List[int]], int]`, `f[List[int]](..)` and inferred ones -- with reversible mangling, recursive substitution into fields, methods, dunders, iteration and drop glue; the `[G-1]` "generic type argument" restriction is gone and a requirement of a nested argument (`self.v[0].frob()` with `v: List[U]`) is checked at the definition and at the instantiating call. A generic function that returns a generic instance (`def wrap[T](x: T) -> Cell[T]`) types its call from the arguments, plain or nested, inferred or explicit (`wrap(4)` was a late `[C-1]`). A generic instance stored in a field of another (`Cell[Cell[int]]`) is retained on store (it was freed while still held: heap use-after-free under ASan), and the result of an explicit `f[int](..)` call is released like an inferred one (it leaked). Tests: `tests/regression/generic_nested_type_args*.tr`, `generic_nested_infer.tr`, `tests/soundness/accept/generic_class_nested_type_arg.tr`, `generic_class_nested_inferred_list.tr`, `generic_fn_returns_instance.tr`, `reject/generic_class_nested_arg_bound.tr`, `generic_class_nested_arg_requirement.tr`. Still open (G-04): collections passed to generic functions or methods leak.
- G-04/G-07 (leaks): generic class instances follow the ARC protocol of plain heap classes: every heap mono records its drop glue in the instance (`__drop`), so a `Box[T]` stored in a field, a `List`, an `Option` field or passed / returned / rebound is retained and released like any class and its `__del__` runs (`tests/regression/generic_arc.tr`); `match f(..):` on an `Option` / `Result` / tuple call binds the scrutinee to a hidden local released like `mut r = f(..)` (`match_scrutinee_call_arg.tr` is LSan-clean); a user-`free()` class releases a collection field its `free()` only reads (`tests/regression/free_class_read_fields.tr`); a fresh `str` method receiver (`p.get().len()`) is released; a `str`-returning function no longer counts as consuming a collection argument (the caller's reassigned list is parked and released). A generic class's methods and `__del__` may use main-module globals when the program imports std (the globals are declared before the mono bodies in the shared header, and a global named like a std function is the variable): `tests/regression/generic_global_del.tr`. `xs[i] = v` on a `List` of a generic class compiles.
- G-40: a class passed to an interface-typed parameter without `implements` is `[G-1]` (was a late C error); a generic class instantiated with a generic type argument (`Box[List[int]]`) is a clear `[G-1]` (monomorphization does not support it) instead of a late C error.
- G-40 closed: an operator or field use on a bounded type parameter of a generic function or class must come from its bound interfaces (`[G-1]` at the definition, even for a never-instantiated body); a generic body passing its type parameter to another generic (nested calls, `Box[U]`, `List[U]`) inherits the callee's requirements to a fixpoint (`[G-1]` at the outermost instantiation, or at the definition when a bound lacks them); a method, field or operator on an interface-typed value that the interface does not declare is `[G-1]` instead of a late C error.
- G-43 closed: the last fuzz bucket is fixed -- a scalar bound by a `match` payload pattern is firmly typed (`x: str = v` with `v: int` is `[E-5]`), `Option.Some(x)` / `Result.Ok(x)` / `Result.Err(x)` returned or assigned as a declared `Option[T]` / `Result[T, E]` is checked (nested), an unannotated module-level empty list / dict / set is `[E-5]`, `print(x)()` is `[E-5]`. badprog 4500000..4502499 and 4600000..4602499: 0 ICE; tokfuzz 4700000..4701999: 0. Reject tests `tests/soundness/reject/fuzz_*.tr`.
- G-23 closed (strict borrow precision): `xs[i]` and `xs[j]` are distinct places for borrows declared in a loop body when `j` ranges over `range(i + k, n)` (`k >= 1`) or `range(i)`, or `j: int = i + k` (`k` nonzero); anything unprovable still overlaps. Accept/reject tests `index_loop_*.tr`. Polonius-style loan sets remain out of scope.
- G-43 (leftovers): `StringBuilder.append(42)` without an import is `[E-1]`; a builtin function name used as a value (`x = all`, `all + 1`) is `[E-1]`; `.append(42)` on a StringBuilder field is `[E-5]`; `a and UserId(3)` on a value type / newtype is `[E-5]`; `s + v` with `v` an int bound by a `match` payload is `[E-5]`; an unknown type nested in a type argument (`List[Nope[int]].init()`) is `[N-4]`; `.contains(x)` on a user class is argument-checked against its own `contains`. Reject tests `tests/soundness/reject/fuzz_*.tr`.
- G-43: fuzz-found invalid programs that reached the C compiler now get Tauraro diagnostics: `print` of a Vec/List of an enum without `__str__`, names unpacked from a tuple of certain types keep those types (`mut (a, b) = (1, "s"); a + b`), `len()` of a tuple, a tuple cast to `Pointer`, an unknown `Option`/`Result` variant (`Option.None_zz`), a garbled `extend` header (`extend I fn tem:`), an enum value pushed into a `List[int]`. badprog over seeds 4200000..4202499: 10 ICE/[C-1] (0.4%) before, 3 after (fresh 4300000..4302499: 8); reject tests `tests/soundness/reject/fuzz_*.tr`.
- G-23: cross-block borrow-vs-borrow overlap (CFG liveness, join = union, loops to a fixpoint, NLL last-use) is now covered by reject tests across if/else arms, loop iterations and loop-carried borrows and an accept test where the borrow ends before the mutation (`tests/soundness`); the G-23 row is updated.
- G-40: a method called on a type parameter of a generic CLASS (`self.v.frob()` with `T` unbounded or bounded by an interface without `frob`) is `[G-1]` at the definition instead of failing in the C compiler on instantiation (or never). Only method calls are checked at the definition; operator and field uses are still checked per instantiation. Tests: `tests/soundness/reject/generic_class_body_unbounded_method.tr`, `generic_class_body_bound_lacks_method.tr`, `accept/generic_class_body_bound_method.tr`.
- G-40: a field read off a generic call (`sum2(a, b).v`) emitted no instance of the function ([C-1]); generic class methods and `List[T]` element operations are checked against the concrete type arguments in sema (`[G-1]`); a tuple indexed by a run-time value is bounds-checked (homogeneous tuple) or `[E-4]` (mixed element types) instead of reading garbage.
- std strict-clean 296 of 296 (100.0%, roadmap 2.7, G-24): the `std/core` allocators and raw-pointer helpers are `unsafe def` / `unsafe:` with SAFETY notes, `YamlValue.items` is `Vec[Box[YamlValue]]` (an alias expands to `deep_copy()`), the abandoned-timeout `_Call` is parked in a module list rather than self-referencing, xlsx style tables clone the shared style. Strict borrow precision (G-23): a stable index and the same index plus a constant, or two indices separated by an `i != j` guard, are distinct places.

### Generics

- **Generic dunders and tuple indexes** (G-40): operators and protocol dunders (`+ - == < ...`, `[]`, `[]=`, `in`, `len()`, `for` over `__iter__`/`__next__`) on a generic class instance (`Box[int]`, `Box[str]`) or on a `T` inside a generic body dispatch to the substituted instance (`Box___getitem__` was emitted unmangled). A constant tuple index outside the tuple's arity is a compile error `[E-4]`. Tests: `tests/soundness/accept/generic_class_dunders.tr`, `generic_dunder_iter.tr`, `reject/tuple_const_index_oob.tr`.

### Security

- **Constant-time crypto shims** (roadmap 5.5): AES now uses a bitsliced, table-free S-box (and masked `xtime`) instead of the 256-byte lookup table; GHASH is a masked bit-serial multiply instead of Shoup's 4-bit table; the NIST-curve point addition (ECDSA/ECDH, P-256/P-384) no longer branches on infinity/doubling, so scalar multiplication time no longer depends on the scalar. New `scripts/ct_check.sh` (ctgrind-style taint check under MemorySanitizer, skipped without clang MSan) runs every primitive with secrets marked uninitialised and fails on a secret-dependent branch or index; `tests/ct/`.

### Tooling

- **UB oracle** (roadmap 5.1): `--debug` (or `--ub-oracle` alone, without the sanitizers) instruments every borrow whose refcount the compiler elided. The source is snapshotted under a generation number when the borrow is bound, and every read of the borrower checks that the source is still live and unmodified. A violation aborts with `tauraro UB oracle: elided borrow `v` (file.tr:8), used at file.tr:11 ...`. The same builds check raw pointers in `unsafe:` / `@trusted` code against their `alloc` block: `.read()`/`.write()` now join `.offset()` and indexing in the bounds check, and a use after `dealloc`, a double `dealloc`, or a `dealloc` of an interior pointer are reported. `scripts/ub_oracle_check.sh` runs the oracle self-tests (`tests/ub_oracle/`) under `--debug`, then builds and runs `tests/lang`, `tests/regression` and the soundness accept corpus under `--ub-oracle` (`DEBUG=1` selects full `--debug`). It runs in the new `ub-oracle` Verify job, which is non-blocking for now. With `SELFCOMPILE=1` (on in CI), the compiler built with `--debug` must also compile itself and `tests/lang/139_xlsx` cleanly within a time limit.
  - The raw-pointer table is now shared by the whole program (one weak definition instead of a copy per module). An interior pointer is resolved through a page index rather than a scan of every block, and a released block counts only while ASan still has it quarantined. These fix a `--debug` self-compile that had stopped finishing, and a false "use after dealloc" report on recycled addresses (`tests/lang/139_xlsx` under a `--debug` compiler). Untracked heap memory is no longer located through ASan's slow lookup.
- **`tauraroc audit`** (roadmap 5.4): a cargo-geiger-style report of the unsafe surface of a program and everything it imports, per module (root, user modules, `packages/`, std): `unsafe:` blocks, `unsafe def`, `UnsafeSendable`, honoured `# @trusted` pragmas, `extern "C"` functions, C shims, raw `Pointer` sites and `asm`. Table output, `--json` (documented schema), `--sites`, `--std`, a directory mode (`tauraroc audit std/`) and `--forbid` (exit 1 when code outside std uses unsafe code). Gated by `scripts/audit_check.sh`. See `docs/lang/25_audit.md`.
- **Lint framework** (roadmap 5.4): `tauraroc lint` is no longer an alias for `--check`. After the normal checks it runs named lints — `unused_variable`, `unused_import`, `shadowing`, `unreachable_code`, `needless_clone`, `mutable_global`, `unused_result` — each allow/warn/deny via `-A/-W/-D <lint>` (or `--allow=/--warn=/--deny=`, `all`) and per-file `# lint: allow(...)` pragmas (a trailing pragma silences one line). Denied lints exit 1. Default builds and `--check` print exactly what they did before. Gated by `scripts/lint_check.sh`. See `docs/lang/26_lints.md`.

- **Compile-speed metric** (roadmap 5.2/5.4): `scripts/compile_speed.sh` times `tauraroc --check` and `--emit c` on its own source (`--full` adds the whole self-host build), reporting best-of-N seconds, peak RSS and source lines per second (table, `--json`, `$GITHUB_STEP_SUMMARY`). CI job `compile-speed` (verify.yml) publishes it together with the stage0/stage1 build times; it is a metric, not a gate (`continue-on-error`; local limits via `COMPILE_SPEED_MAX_{CHECK,EMIT,BUILD}_S`).
- **Crypto known-answer tests** (roadmap 5.5): `tests/vectors/*.kat` (regenerated by `scripts/gen_crypto_kat.py`) and `tests/lang/330`-`335` check SHA-1/2/3, SHAKE, BLAKE2, BLAKE3 (all three modes, official input lengths), HMAC, HKDF, PBKDF2, AES-GCM/CBC, ChaCha20-Poly1305, X25519, Ed25519, ECDSA P-256 and ECDH P-256 against FIPS/NIST/RFC vectors and the Project Wycheproof suites. See "Known-answer vectors and assurance" in `docs/std/crypto.md`.
- **Project metrics** (roadmap 5.2): `scripts/project_metrics.sh` prints the ratcheting health numbers (std strict-clean share, ASan leak-allowlist size, curated clean sets, test and soundness corpus sizes, documented diagnostic codes, KAT vectors) from the committed lists, and the `docs` CI job publishes them to the step summary. A report, not a gate.
- **Platform support tiers** (`docs/dev/11_platform_support_tiers.md`) and **language editions policy** (`docs/dev/12_editions_policy.md`, policy only; roadmap 5.6).

### Changed
- std.net: `Url.free()`, `HttpHeader.free()` and `HttpClientResponse.free()` are removed. They freed `self` raw under the refcount; the objects are now ordinary refcounted values released automatically. Drop any explicit `.free()` calls on them.

- `ClassName(args)` calls the class's static `init(args)` (as the checker already assumed); it used to build a zero-initialized value and silently drop the arguments. On a class without an `init`, constructor arguments are `[E-4]`. Breaking (pre-1.0).
- `std.collections`' string set class is now `StrSet` (it was `Set`, which collided with the built-in `Set` in the generated C, so `from std.collections import Vec` failed to build — bug log D1-7). A user class, enum or alias named `Set`, `Weak` or `Chan` is `[N-1]` (reserved built-in name), like `List`/`Dict`.
- `--strict` `[M-3]` compares argument field paths: `f(c.a, c.b)` with a `mut ref` parameter is accepted (disjoint fields); `f(c.a, c.a)` and `f(c, c.a)` are still rejected.
- An `unsafe:` body is a block scope: a name declared inside it ends with the block, and using it afterwards is `[N-3]` (it used to compile, and when the name matched a function it compiled to the wrong C). Declare the variable before the block and assign it inside. Breaking (pre-1.0).
- `--strict`: a method that stores a parameter into a `ref` field of `self` needs a class region (`class C from r`, `[L-4]` otherwise); with one, `obj.m(x)` makes `obj` borrow `x` from that call on.

### Added
- Fixed-size arrays `[T; N]`: `for x in a` iterates them (the loop variable has the element type), `a.len()` is the compile-time N, and `a: [T; N] = [e1, ..., eN]` initializes one from a list literal (it used to fail as a C compiler error); a literal with the wrong element count or type is `[E-5]`.

- **Sealed interfaces** (roadmap 4.5): `@sealed interface I:` may only be implemented by classes in its own module; an outside `implements I` is the new `[V-3]`. Private constructors (a non-`pub` `init`, or private fields that make `C()` `[V-2]` outside the module) are now documented as such. See `docs/lang/10_interfaces.md` and `docs/lang/15_modules.md`.
- **Newtypes** (roadmap 4.5): `newtype Name = T` declares a zero-cost distinct named type: a one-field `@value_type` (`value`), built with `Name(x)`, with `==`/`!=`/`<`/`<=`/`>`/`>=` derived over a number or `char` (`==`/`!=` over `bool`) and nothing else (add operators with `extend`). Mixing two newtypes, or a newtype and its wrapped type, is `[E-5]`; a newtype over a heap type (`str`, a collection, a reference class) is `[E-5]`. `tauraroc fmt` keeps the one-line form. See `docs/lang/08_classes.md`.
- An arithmetic or ordering operator on a user class with no matching dunder, and `==`/`!=` on a `@value_type` with no `__eq__`, are `[E-5]` (they used to surface as a late `[C-1]`).

- **Error-handling typing** (roadmap 4.4): a discarded `@must_use` function/method result is `[F-8]` (a warning by default, an error under `--strict`), and under `--strict` so is a discarded method `Result` (in default mode that is the `unused_result` lint); `_ = expr` discards on purpose (any number of times per scope). Under `--strict` a `raise` that can leave a function needs `throws E` in its signature (`[F-7]`; `panic(msg)` is the unrecoverable abort and never reaches a `try`). `?` checks the propagated error type (`[F-6]`) and converts a layered error through the target type's `from_error` hook (`E2.from_error(e: E1) -> E2`, or a single `from_*` taking `E1`), on the C, LLVM and native backends. `StructuredGroup.rethrow()` is now `throws str`.
- **Newtypes** (roadmap 4.5): two `@value_type` classes are distinct types even when their fields agree, so passing a `Secs` where a `Meters` is expected is `[E-5]` (it used to reach the C compiler).
- **`Box[T]` unique owners** (roadmap 2.5): an opt-in `Box[T]` says a field owns its value and nothing else does. It erases to `T` (same ARC object, same drop) and reads like a `T`; `Box(x)` builds one. Under `--strict`, `[S-2]` skips Box edges, so owned trees (`left: Option[Box[Tree]]`, `kids: List[Box[Tree]]`) pass the cycle check, and the new `[S-3]` rejects feeding a Box a value still owned elsewhere (a field or element read, a `ref` borrow, a `.clone()`); using a local after it moved into a Box is `[M-1]`. A wrong `Box(...)` arity is `[E-4]`. A module that declares its own `class Box` keeps it. Default mode is unchanged.
- std strict-clean burn-down (roadmap 2.7): 271 of 296 std modules (91.6%, up from 241 / 81.4%) now pass `--check --strict --audit-std`. Self-owning trees use `Box` (MIME parts, TLS server routes, argparse/cli subcommands, CBOR/TOML/XML/msgpack/pickle/markdown/HTML/schema nodes), `std.audio` and `std.otel.exporter` keep their raw-pointer code in small `unsafe:` cores, and a few borrow fixes (`HttpServer.read_next` takes `mut ref TcpStream`, msgpack's decode offset is a `mut ref`).
- std strict-clean 287 of 296 (97.0%): writer helpers take `sb: mut ref StringBuilder`, decoders take their offset/reader/state as `mut ref` (cbor, pickle, mqtt, toml, markdown, argparse, grpc), values stored into a field or list and then returned are read back from it (plugin, pdf, oauth, acme, prof/metrics, argparse), `Shared` handles given to a thread are `.clone()`d (acme), and `HttpClient` keeps a copy of the redirect history per reply.
- **User destructors** (roadmap 1.5): `def __del__(self)` on a heap class runs exactly once, when the last reference goes away (scope exit, reassignment, container teardown, last `Shared` handle), before the fields are released; fields are then released in declaration order. A class without its own `__del__` runs its nearest base's. While it runs the object is held at refcount 1 (a retain/release of `self` is balanced) and behind an exception barrier. New diagnostics: `[D-1]` malformed/misused `__del__` (signature, on a `@value_type`, together with `free()`/`dispose()`, or called by hand), `[D-2]` `__del__` stores `self` somewhere longer-lived (resurrection), `[D-3]` a `raise` escapes `__del__`. At runtime an exception escaping `__del__` is fatal, and a resurrection the compiler cannot see aborts under `--debug` (a release build keeps the object alive forever rather than leave a dangling reference). C, LLVM and native backends. `drop()` stays an ordinary method. See `docs/lang/13_memory_and_ownership.md`.
- RAII on std handles: `File` (`std.io.file`), `PipeEnd` (`std.sys.pipe`) and `UnixStream` (`std.sys.unix_socket`) close themselves in `__del__` when still open (never fd 0-2); `File.close()` is now idempotent.
- `--debug` cycle report: at exit, a `--debug` build lists the class instances kept alive only by strong reference cycles (trial deletion over the registered instances, conservative through collections/raw pointers), with the `Weak[T]` / `[S-2]` hint. `scripts/debug_runtime_check.sh`, gated in CI (Linux x64).
- **Send/Sync algebra** (roadmap 3.1): user classes are Sendable **structurally** (every field Sendable ⇒ Sendable, like Rust's auto traits), so `implements Sendable` is only needed to have the promise checked. Send (may be handed to one thread: also `List`/`Dict`/`Set` of Send elements) is distinguished from shareable (Sync). `Mutex[T]`/`RwLock[T]` need a Send `T` (a raw `Pointer`/function-value payload is `[T-1]`); `Shared[List[...]]`/`Shared[Dict[...]]` is `[T-1]` (G-14, probe p05). Under `--strict`, `[T-3]` is an error for a primitive/`str` field written after construction (declared or structurally Sendable classes that cross threads).
- **Thread-safety effects on function values** (roadmap 3.2): a function-typed parameter that a function spawns, calls on another thread, or hands to such a parameter is *thread-run*; every caller must pass a function whose effect touches no unsynchronised global (`[T-8]`), so user-written spawn wrappers inherit the rule. Replaces the conservative "every value-taken function" assumption for calls through parameters (it remains for `def` fields, globals and computed callees).
- **Scoped threads and owned detached arguments** (roadmap 3.4): `task_group:` acts as `std::thread::scope` — its spawns may take a shared `ref` (a `mut ref` is still `[T-6]`) and may be handed a fresh, never-aliased collection as its last use. A detached thread (`Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn`) must own its arguments: a `str` the frame keeps using is the new `[T-12]`, a class is `[T-7]`; an argument whose last use is the spawn is a transfer and is moved into the thread (the frame no longer releases it — this closes the default-mode heap use-after-free of G-16).
- **Function values cross threads** (roadmap 3.2): `Thread.spawn(f, ..)`, `ThreadPool.spawn(f, ..)`/`AsyncPool.spawn(f, ..)` and `spawn g(f)` accept a function value (a parameter, local or field of a `def` type; it was a C compile error); `[T-1]` no longer fires for function values; a closure handed to a thread-run parameter is `[T-6]`. Calls through a local, a global, a `def` field and a collection element resolve to the functions ever stored there (traced through function and method parameters), retiring the conservative "every value-taken function" rule except for untraceable values.
- **Lock order (G-12)**: locks reached through fields (`self.a_lock`, keyed by class and field) and module-level collections of locks (`locks[0]`, `locks[i]`) are ordered too; `.set()` on a lock element no longer counts as a write to the collection ([T-8]). Inversions through helper calls (a lock held across a call orders the callee's acquisitions, mapped through its arguments), nested `with m.lock()` blocks, `Shared[Mutex[T]]` parameters and `.clone()` spawn arguments (probe p09) are `[T-9]`.
- `--strict` `[T-3]`: a local bound by a function or method call gets the callee's declared return class, so `c = r.counter(); c.n = 5` is a post-construction write to `Counter.n`.
- **`[T-7]` in default mode** (roadmap 3.5): for detached spawns, `Chan[T]` payloads and the transitive case (a plain class inside a `Mutex`/collection/field crossing a thread). A `task_group` spawn of a Sendable class stays default-legal (joined before release; refcounts are atomic once threads exist) and is `[T-7]` under `--strict`.
- `unsafe def` (roadmap 2.6): a function or method whose preconditions its callers must uphold. Its body is an `unsafe:` context; calling it, or taking it as a function value, outside `unsafe:` (and outside another `unsafe def`) is `[U-3]` in every build. The list of undefined behaviour and the contract trusted (`@trusted`/std) code must uphold are now written down (`docs/lang/14_unsafe_and_pointers.md`, safety spec §4).
- `--strict` region checks for any type (roadmap 2.2): `[L-3]`/`[L-4]` cover borrows of any `T` (`ref List[int]`, fields and elements of a parameter), an object that holds a parameter's borrow in a `ref` field must declare it on its return type (`-> Holder from s`), returning such a holder built from a local is `[L-3]`, a `where b outlives a` bound makes the call's result borrow both arguments (checked at the call site instead of trusted), a multi-region `from a, b` result borrows every named argument, and a function returning a `class C from r` binds the instance's region to its constructor arguments.
- `--strict` borrow places (roadmap 2.3): constant indices are separate places (`xs[1] = v` while `xs[0]` is borrowed is fine; the same or a non-constant index conflicts), and reborrows (`r2 = r`) keep the original source borrowed while `r2` is live. NLL problem cases 1-3 are in the soundness corpus.
- std strict-clean: 241 of 296 modules (81.4%) pass `--check --strict --audit-std`. Raw-pointer code in `std.collections` (list, btree, trie, bloom), `std.image` (jpeg, gif, webp, tiff, native) and `std.io.path` now sits in small `unsafe def` cores or safe `char_at` code; malformed `Map[int]`/`Map[str]`/`Map[bool]` fields in `std.collections` (counter, dict, set) are `Map[str, V]`; trie keys with bytes >= 128 no longer index out of bounds; image/JPEG/GIF/WebP/TIFF decoders clamp the length argument to the data; BTreeMap `min`/`max` on an empty map return the default instead of dereferencing null.
- std strict-clean metric (roadmap 2.7): `scripts/std_strict_metric.sh` checks every std module as user code (`tauraroc --check --strict --audit-std <module>`), prints the strict-clean share, and fails CI when a module listed in `tests/std_strict_clean.list` regresses (Verify workflow). Raw-pointer and FFI statements in std net/crypto/async/sys now sit in `unsafe:` blocks with `# SAFETY:` comments, and helpers that only read or fill an argument take it as `ref`/`mut ref`.
- `--audit-std`: check the root file as user code even when it is a std module.

- Nested payload patterns: `case Option.Some(Option.Some(v)):`, `case Result.Ok(Option.None):`, `case Shape.Rect(1, h):` (variants, binders, `_` and literals at any depth, with guards), in `match` statements and expressions; such matches are checked for exhaustiveness with a pattern-matrix usefulness analysis (`[E-1]` names the first unmatched value, e.g. `Option.Some(Option.None)`).
- `Atomic[Pointer[T]]` (std.async.thread): `new` / `load` / `store` / `swap` / `cas` with the optional memory-ordering argument; `load`/`swap` return `Pointer[T]`; atomic pointer arithmetic is `[E-6]`. C, native and LLVM backends.
- Unbounded generic bodies: what a body does with a type parameter (methods, operators, fields) is checked against each call's concrete type, so a mismatch is `[G-1]` at the call instead of a late `[C-1]`/`[ICE]`; a method no type in the program provides is `[G-1]` at the definition.
- `--strict`: `r = obj.m(xs)` / `mut r = obj.m(xs)` borrows `xs` when `m` returns `ref T from xs` (or the receiver for `from self`), like direct calls (roadmap 2.1); borrow-vs-borrow overlap is checked across basic blocks with CFG liveness (roadmap 2.3).

- Collection ARC (roadmap 1.2, first increments): `List`/`Dict`/`Set` carry a reference count (`size_t __rc` at the end of every header; `*_free` is a release) and generated drop glue (`_tr_drop_val` over static `_TrDropDesc` trees). A collection stored in a class field is co-owned by the field (a borrowed value is retained, a fresh one moves in, an overwritten value is released when the function returns) and released by the owner's drop, so the local that built it is freed at its own scope exit. A collection local bound to an alias (`ys = obj.items`, `ys = xs`, `ys = grid[i]`) owns its own reference, which fixes a default-mode heap use-after-free when such a local outlived the object it was read from. Python aliasing is unchanged (`h.items = xs; xs.push(..)` share one list).
- Gap G-07 (objects that leaked, so their `__del__` never ran): heap locals declared inside `if`/`elif`/`else` branches are released at the end of the branch; a `Shared[T].init(..)` / `.clone()` local releases its strong handle at scope exit; an `Option.Some(<fresh instance>)` local releases its payload; a refcounted instance moved into a detached thread (`Thread.spawn` / `ThreadPool.spawn` / `AsyncPool.spawn`, its last use) and a `str` argument (its heap box and the string) are released after the worker returns; on the native and LLVM backends an object returned from a user function or method is a fresh reference the caller takes over (it was retained again and leaked).
- A method returning `coll[i]` of a class element hands back its own reference: std `xlsx` `Worksheet.cell_at` returned `self.cells[i]` unretained while its caller released the result (an over-release that turned into a use-after-free once branch locals were dropped).
- A collection-returning function hands back an owned reference (a returned field, parameter or element is retained), so every call result is released by its caller, including a temporary receiver of a scalar-result call, `len(f())` and `for x in f()`; this fixed a dangling `return self.field` once a later overwrite released the old collection. Methods of main-module classes see module-level globals (an assignment there used to declare a new local).
- Nested collections are refcounted too: `List[List[T]]`, `Dict[K, List[T]]`, `List[Dict[..]]` (and a generic `T` bound to a collection) co-own their inner collections, so every insert, literal element, comprehension element, copy (`copy`/`clone`/`reversed`/`slice`/`extend`/`+`/`list()`/`sorted()`), `values()`, dict `copy()`/`update()` retains it, overwrites and `clear()` release the displaced one when the function returns, and the outer collection's drop releases its elements recursively. A collection a function returns on some paths is released on the others, `xs = f()?` of a function that returns a fresh collection owns it, and `Option.Some(<fresh collection>)` locals release their payload.
- A nested `Option`/`Result`/user-enum value boxed as an `Option`/`Result` payload (`Option.Some(Option.Some(v))`, `Result.Ok(Option.None)`) is freed with its owning local (the box used to leak); an `Option` local built by `Option.Some(..)` with such a payload is dropped like one holding a `str`.
- Drop elaboration (roadmap 1.3, first increment): a `str`-valued `return` evaluates into a temporary before the function's other locals are released, so locals the expression reads (`return a + b`) are no longer leaked on that path.
- Null safety ([M-7]): `None` can no longer reach a class, interface or enum handle by any route: `return None` from `-> A` (used to segfault), an argument, a field store or a reassignment, including a variable that only ever holds `None`. Only `Option[T]` holds `None`.
- [I-2] field initialisation: a bare `C()` leaves collection fields **and class / interface-typed fields** null; reading one before it is set is rejected (also for an immutable `b = C()`), and so is a call to a method or function that certainly reads it first (per-callee summary over the straight-line body, following `self.m()` / `g(x)` calls), e.g. `b.add2(7)` reaching `self.items.append` on a fresh `Bag()`.
- [E-1] exhaustiveness for the built-in `Option` (`Some`/`None`) and `Result` (`Ok`/`Err`), in `match` statements and expressions; a `match` expression over an `int`/`str`/`bool` value needs `case _:` (or both `true` and `false`).
- Integer overflow trap under `--debug` and `--strict` (`+`/`-`/`*` panic with `integer overflow`, via `__builtin_*_overflow`; std/core code keeps wrapping); new `wrapping_add/_sub/_mul` and `saturating_add/_sub/_mul` integer methods. Default release semantics (two's-complement wrap) are unchanged.
- Generic bounds: a bounded generic body may only call methods its bound interfaces declare (`[G-1]` at the definition site); structural bound satisfaction compares parameter counts and declared return types, not just names; a declared single-letter class (`class A`) no longer passes every bound.
- **Module privacy is enforced** (`[V-1]`, `[V-2]`, roadmap 0.5): a non-`pub` function, class/enum/interface, module-level variable or method cannot be imported or used from another file, a non-`pub` field cannot be read or written there, and a class with non-`pub` fields cannot be built with `C()` outside its module. Module-level variables can now be declared `pub mut x = ...` / `pub const X = ...`. Interface-implementing methods and dunder hooks count as public. Breaking (pre-1.0, no deprecation period): `std.encoding.json.JsonRef` and the bindgen output (`pub class` / `pub const`) were made public accordingly. See `docs/lang/15_modules.md`.
- `--allow-trusted=<module>`: honour that module's `# @trusted` pragma; the build prints a `note:` for every module trusted this way.
- `[T-8]` follows function values in spawned code: a function named as a value there is assumed to be called, a call through an unknown function value (parameter, global, `def(...)` field, computed callee) or spawning a function value is assumed to reach every function whose value is taken in the program (roadmap 0.6b).
- `with m.lock() as g:` lexical Mutex guard (roadmap 3.3): locks for the block and unlocks at its end; leaving the block early or letting the guard (or a heap field of it) escape the block is `[T-9]`.
- `[T-9]` a `Mutex` still locked across `await` (a `get()` without `set()`/`unlock()` before it, or an `await` inside `with m.lock()`): a warning, an error under `--strict`.
- `[T-9]` tracks a Mutex guard through plain copies (`h = g` used after the unlock), and lock-order inversion is parameter-sensitive: `Mutex` parameters are named by spawn-argument position, so `spawn ab(m1, m2)` + `spawn ab(m2, m1)` is an error.
- `Once` is call-once with blocking losers: three states (incomplete / running / complete) with a condition-variable wait on every platform. New `Once.call(f)`, `begin()`/`finish()`/`abort()`, `wait()`, `is_completed()`; `do_once()` keeps its claim-only meaning (documented: it does not wait for the winner). New `Lazy[T]` (`std.async.lazy`, like Rust's `LazyLock`).
- `Atomic[bool]` (`load()`/`swap()` return `bool`) and an optional trailing memory-ordering argument on `load`/`store`/`add`/`sub`/`swap`/`cas` (`Relaxed`, `Acquire`, `Release`, `AcqRel`, `SeqCst` from `std.async.thread`); the default stays sequentially consistent and invalid orderings are strengthened, never weakened.
- `enable_foreign_threads()` (`std.async.thread`) / `tauraro_enable_threads()` (C) switch refcounting to atomic for threads the runtime did not start; `c_callback(...)` and `f as Pointer[void]` now do it automatically.
- `tests/concurrency/rt/*.c`: runtime-level stress harnesses (Shared/Weak last-drop race, Once), run by `scripts/run_concurrency.sh` under TSan and ASan in CI (Linux x64 and arm64); a test may bring a `<name>.shim.c` C library.
- `tauraroc --explain <CODE>` prints the reference entry for a diagnostic code (`M-1`, `[LNK-3]`, `ICE`, ...). The table (`src/explain.tr`) is generated from `docs/lang/19_compiler_errors.md` by `scripts/gen_explain.py`; CI checks it is in sync and that every code emitted in `src/` is documented. All 84 emitted codes are now documented (added B-1/B-3, C-1/C-4..C-6, E-3, G-1, H-1, L-2..L-6, N-2, P-5, R-1..R-6, T-8..T-11, LEX-1, LNK-1..5, TC-1/2, TIER-1/2, ICE).
- CI workflow `verify.yml`: a `bootstrap-fixpoint` job (stage0 from `bootstrap/c` -> stage1 -> stage2 -> stage3, `cmp stage2 stage3`, and the seed must equal the C the current compiler emits; `scripts/fixpoint.sh`), a per-push `fuzz` job (`tests/fuzz/ci_fuzz.sh`: badprog + tokfuzz + a short run2 with fixed seeds, failing on any `[C-1]`/`[ICE]`/raw C error/crash; blocking; it was green on its first master run), a nightly long fuzz run, and a `docs` job (`scripts/check_doc_claims.sh` keeps retired safety overclaims out of the docs).
- `docs/lang/advanced/10_known_soundness_gaps.md`: the public list of known soundness gaps (mode, status, guarding test), linked from the README, the safety spec and every page that states a guarantee.

- `tauraroc fmt` is idempotent on every std/ and src/ file it supports (was 18 failures) and preserves literals: an integer literal above i64 max (`14695981039346656037 as u64`) is printed as written instead of a negative number, literal `{{`/`}}` in f-strings and control bytes (`\x00`) in strings survive, and comments above imports / `extern` / `extend` blocks stay above them (a module header comment used to move below an `extern "C":` block). New `fmt --check` exits 1 if formatting would change the file; CI runs `scripts/fmt_check.sh` (the `tests/fmt/` fixtures must be clean, and fmt must be idempotent on std/ and src/).
- Docs now match the normative safety spec: the README no longer claims Sendable is enforced on all thread boundaries and describes what `--strict` actually checks; the concurrency guide no longer claims a `--strict` program is free of thread-safety bugs, and `await` is described as a coroutine on the caller's scheduler (not an OS thread); the lifetimes, intro, memory and unsafe pages no longer promise no leaks / no runtime / no runtime overhead; `[U-1]` is documented as on in every build; `&x` and `x as Pointer[T]` are documented as allowed outside `unsafe:` (only using the pointer needs it); the spec states that `--strict` implies `--checked-pointers` and that `--strict` is not yet leak-free; the contradictory `Shared[List[int]]` examples now use `Shared[Mutex[List[int]]]`.
- `[U-1]` help for `dealloc` shows `dealloc(p)` (was `p = dealloc[T](n)`); `tauraroc --help` describes `--strict` accurately.

- Under `--strict`, `str` is a `Copy` type: passing, appending, storing or wrapping a `str` no longer consumes it (the `str(x)` copy workaround is unnecessary). `List`/`Dict`/classes etc. still move.
- `--strict` consuming calls (Rust-style moves): passing a non-`Copy` local by value to a function / method /
  constructor, `append`/`insert`/`send`, a field or element store, `Some(x)`/`Ok(x)`/tuple/list/dict construction,
  `Shared[T].init(x)`, `Thread.spawn(f, x)` / `spawn f(x)`, or capturing it in a spawned / returned / stored closure
  now consumes it: a later use is `[M-1]` (moved on every path) or `[M-5]` (possibly moved), flow-sensitively
  (branches, `match`, `try`/`catch`, loops, `defer`). `ref`/`mut ref` parameters borrow; `Copy` types, share-by-design
  handles (`Chan`, `Mutex`, `Atomic`, `Sendable` classes) and std parameters of concrete type never consume. Check-only
  pass (`src/movecheck.tr`): default mode and generated code are unchanged. New CI step runs
  `scripts/run_strict_subset.sh` over `tests/strict_subset.list`. See `docs/lang/13_memory_and_ownership.md`.

- `--checked-pointers` (implied by `--strict`, or `TAURARO_PTR_CHECK=1`): raw `Pointer[T]` offset / index is range-checked against its `alloc[T](n)` block in release builds too (the debug-only alloc-size table; not on Windows). Default release builds are unchanged.
- `[T-9]` lock-order inversion over module-level mutexes is an error (was a warning) when both functions are spawned; it stays a warning otherwise.
- `scripts/asan_check.sh` builds through `tauraroc --debug` (so std C shims link), reports leaks as `LEAK` with `LEAKS=1`, and honours `tests/asan_leak_allow.list`.

### Fixed
- Leaks G-04 / G-07 (default ARC mode; a leaked object never ran its `__del__`): generic class instances get monomorphised drop glue (`_trdrop_Box_i64`), and a local bound to a fresh generic instance that is only used as a receiver is released at scope exit (std `Trie` / `BloomFilter` free their raw tables in `__del__`); a named `str` payload binder of a `Result` / `Option` match borrows the box instead of taking a reference nothing released; an `Option[str]` local bound to a function or method whose every return is `None` / `Some(..)` releases its box; a `Result` co-owns a `List` / `Dict` / `Set` payload (`Ok` / `Err` retain a borrowed one) and a tuple co-owns its collection slots, released with the local (`return Ok(xs)` / `return (xs, n)` hand the reference over); an `Option[Class]` local rebound to `None` / `Some(<fresh>)` releases the old payload on each rebind; a user-`free()` class releases the collection fields its `free()` does not touch; a joined `Thread.spawn` handle is freed at scope exit and a worker thread's exception chain dies with the thread. Tests `tests/regression/{generic_class_drop,opt_class_rebind,payload_str_binders,result_tuple_coll_payload,free_class_coll_fields}.tr`; `spawn_moved_release.tr` is LSan-clean.

- Drop flags (roadmap 1.3): a user-`free()` class, `Result` or tuple local moved on only some paths (`if c: mut y = x`) is zeroed by the move and released at scope exit only when it is not, so it is freed exactly once on every path (it leaked when it did not move). Collections returned by methods (including `extend` blocks and generic classes) are owned by the caller and released; `f()[i]` and `f().len` release the fresh collection; a key returned from inside a `for k in d.keys()` loop no longer leaks; a discarded `str` match payload (`case Result.Ok(_)`) takes no reference. `tests/regression/drop_flags_moves.tr`; `collections_linked_list`, `dict_keys_outlive_dict`, `153_eval_once`, `45_term` and `80_vec_set_arc` are LSan-clean (allow list 118 -> 115).

- `--strict` move errors cite the live move: a move made inside a `return` / `raise` (whose path ends there) no longer overwrites the line and site a later [M-1]/[M-5] reports, so a loop-carried move no longer says "moved at line N, into ..." for an early `return` it never passed through (`src/movecheck.tr`). The soundness runner gained `# EXPECT-TEXT:` / `# EXPECT-NO-TEXT:` lines to pin diagnostic wording (`tests/soundness/reject/mv_loop_site_not_return.tr`).

- Collection payloads (G-04, roadmap 1.3): a user-enum variant co-owns a `List`/`Dict`/`Set` payload (the constructor retains, the enum's drop glue releases, a fresh argument is released after the statement); `mut`-bound fresh enum locals are dropped; an `Option` local bound to a function that only returns `None`/`Some(<fresh collection>)` releases its payload; `case Option.Some(l)` binds a typed collection (was `void*`, a C compile error on `l.len`); a `Dict` payload binding is a borrow (the arm used to free it); a scalar return that reads a dropped local is computed first; list literals take over fresh `str` elements. `tests/regression/payload_coll_release.tr`.

- **`Ed25519.verify` / `verify_bytes`** accepted signatures RFC 8032 section 5.1.7 forbids: a scalar `S >= L` (so `S+L`, `S+2L`, ... also verified: signature malleability), trailing garbage after the 128 hex characters, and non-hex characters (read as zero). Found by the Wycheproof vectors (tcIds 33, 34, 37, 63-66, 85). Exact lengths, valid hex and `S < L` are now required (`runtime/tauraro_rt.h`, bug log G-2).

- A generic class with a user `free()` has its struct released after free() runs (scope exit and explicit `x.free()`), like a non-generic class; it leaked. Full drop glue for generic classes without `free()` is still open (roadmap Phase 1). Bug log D1-4 (partial).
- User-`free()` class locals: `return a.get_n()` skipped the local's free() and release (leak; now released after the value is computed, outside loops), and a local bound to a method returning a borrow of a container element (`return self.items.get(i)`) was freed through the alias (use-after-free). Bug log D1-5/N1-3.
- `tauraroc --run` after `--emit c` of a changed file ran the previous program: the C was written without compiling and the next build reused the stale cached object for the identical C text. A changed C file now drops its cached object. Driver checks cover this and the failed-build case. Bug log S1-4/D1-6.
- A module-level `const`/`mut` global is usable inside the methods of a generic class: the monomorphized bodies in tauraro_types.h preceded its declaration (`undeclared` C error), and an assignment to a global from one declared a shadowing local. Bug log D1-2.
- An `extend E:` instance method of a user enum has its declared return type: `a.text() != b.text()` compared enum tags (a C error) and `mut d = tok.text()` typed `d` as the enum. Bug log T1-2.
- A plain user function named `resize`, `copy`, `alloc` or `dealloc` is called as itself; `resize(img, 4, 3, 1)` used to be lowered to `_tr_c_realloc` (heap corruption). Only the std.core.alloc generics are intrinsics. Bug log M1-3.
- A user method named `alloc` (static `Foo.alloc(n)` or instance `a.alloc(n)`) returns its declared type; it was typed as the receiver class (`[E-1] No method write found on type Foo`, or a C pointer-type error). Bug log C1-1/D1-3.
- Parse errors that used to be accepted silently: `from std.test TestRunner` without `import`, `List[]` with no type argument, a stray token in a variant pattern, and a closing bracket inside a class field type. Reject tests may now say `# EXPECT: parse-error` (sh and ps1 soundness runners).
- Nightly-fuzz-found (run 47518742736) late `[C-1]`/`[ICE]` errors are now `[E-5]` diagnostics: a str/int local assigned a raw pointer, a return value that does not match a declared `List`/`Dict` return type (scalar, or a different key/element type), a list or dict combined with a number by `+ - / // % **`, a wrong-typed argument to a generic function's concrete scalar parameter, a bare `return` in a method declared to return a (generic) class, and a field read on the result of a call that returns nothing (a line starting with `.`).
- The nightly fuzz run also fuzzes `badprog` and `tokfuzz` under `--strict` (`BAD_FLAGS`, `TOK_FLAGSETS`).
- Nightly-fuzz-found: `p.offset()` with no argument crashed the compiler; raw-pointer methods now check their argument count (`[E-4]`). Also early diagnostics for former late `[C-1]` errors: `Option`/`Result` patterns that bind more values than the variant carries (`[E-7]`), unary `*` on an int loop variable (`[E-5]`), a str-typed guard/call result plus a numeric literal (`[E-5]`), and a stray token in a variant pattern (parse error).
- CI: the macOS arm64 build runs on the pinned `macos-15` image (`macos-latest` jobs were repeatedly not acquired by a hosted runner).
- Nightly-fuzz-found: `for k in d.keys()` / `for k, v in d.items()` bound `k` as a borrowed view of the dict's key, so a key the loop stored (append, insert, return, ...) was read after the dict was freed — wrong output for `dkeys(cp_di(d))`; such loops now bind an owned copy (typed-dict `keys()` lists own their keys too). New early diagnostics for former late `[C-1]` errors: user-enum instance-method arity `[E-4]`, an unknown `E.name()` on a user enum `[E-1]`, an enum-variant pattern against a scalar `[E-5]`, an unknown `Option`/`Result` variant in a pattern `[E-1]`, `int()`/`float()` of a tuple/list/dict `[E-5]`, `str.offset/read/write` `[E-1]`, an unknown type argument in `Cls[A, B]()` `[N-4]`, a type name used as a list element `[E-9]`, and an empty `List[]` type argument list (parse error).
- The per-push CI fuzz budget fuzzes a pinned corpus (`tests/fuzz/ci_corpus.list`, `FUZZ_CORPUS`), so adding or removing tests elsewhere no longer changes which mutation a CI seed runs; the nightly run still fuzzes the whole tree.
- `Result.Ok(v)` / `Result.Err(e)` written with the type name (as a call argument or an initialiser) generated C that did not compile; they now build the same value as bare `Ok(v)` / `Err(e)`.
- Nightly-fuzz-found diagnostics (were late `[C-1]`/`[ICE]` or silent): a stray character between a field name and its type (`[LEX-2]`, any unknown character now is), a stray token in an `extern` block that dropped the return type (`[LEX-3]`), a field read on a `str` (`[E-6]`), an unknown method on a `Dict[str, T]` / `List[T]` parameter of a generic function (`[E-6]`), `tup.get(i)` typed by the tuple's elements (`[E-5]` when passed where another kind is expected), and a tuple literal returned into a declared tuple type with a wrong-kind slot (`[E-5]`; a `str` in an `int` slot used to print the pointer).
- Privacy (`[V-1]`/`[V-2]`): a private method or field inherited from a base class declared in another module, and a private static method taken as a value (`mk = Fac.make`), are now rejected like direct uses.

- Fuzz-found: `alloc[T](n)` with a non-int count (`alloc[int]("str")`) is `[E-5]` (was a late `[C-1]`).
- A function-typed parameter or local whose name matches a top-level function is called as the local value (it was called as the global function: a late `[C-1]`); `std.async.once.Once.call` no longer needs a reserved parameter name.
- Rule T-1 is enforced: a float is never truncated to an int implicitly (`c: int = 2.5`, passing `2.5` to an `int` parameter, returning a float from `-> int`, assigning a float to an int variable are `[E-5]` with an `int(x)` fix hint); `1 if c else 2.5` is typed `float` (it truncated to `2`).
- Definite initialisation through `match`: a variable assigned in the arms of a non-exhaustive `match` statement (e.g. an int match without `case _:`) is `[I-2]` when read afterwards (a class handle there stayed null); an exhaustive `match` on `Option`/`Result` whose arms all return satisfies `[F-3]`.
- `d[key]` on a missing key panics with `KeyError: key "..." is not in the dict` (pointing to `get_or` / `in`) instead of returning a silent zero value.
- Printing / formatting an untyped `None` prints `None` (was `(null)`).
- Integer `/`, `//`, `%` are checked for a zero divisor on freestanding tiers too.
- `v = idt(3)` (a bare first assignment from a generic call) emits the monomorph (was `[C-1]`); generic interfaces (`interface Iter[T]` with `-> Option[T]`, a `[I: Iter[int]]` consumer) generate code.
- `Shared[T]`/`Weak[T]` control block: the last strong drop and the last weak drop on two threads could both free the block (double free / use-after-free, reproduced by `tests/concurrency/rt/shared_weak_stress.c` under ASan and TSan). Counting now follows Rust's `Arc`: strong handles collectively hold one implicit weak reference and exactly one party frees the block.
- `Once` could not make losing threads wait: `do_once()` returned `false` immediately, so they ran ahead while the winner was still initialising. `Once.call(f)` and `begin()`/`finish()` block them until initialisation completes.
- Thread / ThreadPool / ThreadLocal / Coro / AsyncPool / AsyncTask handles were ARC-released at scope exit once `std.async` was imported (it declares them as classes), decrementing the runtime struct's first word — for `AsyncTask` the queued task's function pointer — so pool tasks could be lost or crash.
- AsyncPool: a submission landing between a worker's empty scan and its park was a lost wakeup (the task could wait forever); the Chase–Lev deque slots are relaxed atomics and the publish is a release store (was a plain store + fence, a C11 data race TSan reported).
- C library threads calling back into Tauraro raced on non-atomic refcounts (TSan, `tests/concurrency/ffi_foreign_thread.tr`).
- Fuzz-found by the nightly run: `Result.ok/err/Ok/Err` with other than one argument and an extra argument to a `to_float()`/`to_int()` conversion are `[E-4]` (were late `[C-1]` errors).
- Fuzz-found: a field/element write into a one-letter name before that local is declared (`p.name = v` above `shared p = P()`) is `[N-3]`; one-letter lowercase names were taken for type parameters and the program reached the C compiler as a late `[C-1]`.
- Fuzz-found (the new CI fuzz budget): a `List[str]` local passed to a `List[int]` parameter, a `str` passed to a scalar parameter of a generic class's method, a `str` index on a list-comprehension result, and list-only methods (`join`/`append`/`sort`/...) on a `Dict` are now `[E-5]`/`[E-6]` diagnostics (were late `[C-1]` errors). `[M-6]` no longer reports a `List` alias (`l0 = l1`) as a dangling pointer after the list grows (it rejected a valid program); only raw pointers into the buffer are checked.
- Generic ownership: a bare `return self.field` in a generic class body with `T = str` (or a class) skips no retain any more (the caller over-released the field: heap use-after-free on the second `Lazy[str].get()`); a generic `str` field store (`b.v = v`) retains the stored value; a class-typed generic field store no longer references an undefined `_trdrop_T` (late `[ICE]`). The local-variable workaround in `std/async/lazy.tr` is gone. Test: `tests/soundness/accept/generic_return_field.tr`.
- **Default-mode use-after-free through `ref` class fields (roadmap 0.1).** A store into a `ref T` field (`ref str`, `ref Node`, ...) skipped the retain and the holder's drop skipped the release, so `h.r = local; return h` read freed memory with no `unsafe` anywhere. A `ref` field now owns its value at runtime exactly like a plain field (the store retains, an overwrite and the holder's drop release); `ref` is a checking / performance hint that never changes safety. No user-code field elision is performed (none is proven yet), so the emitted C is the same with and without `--strict`; only classes of the trusted std library keep zero-cost borrowed `ref` fields (std `JsonRef.doc`), under the audited-std contract. New oracle corpus `tests/soundness/oracle/` (run by `scripts/run_soundness.sh`) asserts the retain and the release are in the default-mode C; `tests/runtime_san/ref_field_owning.tr` runs the former use-after-free shapes under ASan + LSan. The `[L-5]` message no longer says "string" for class values.
- **`--strict` borrow checking no longer fails open (roadmap 0.2).** Any function containing `pass`, `defer`, `spawn`, `task_group:`, `chan_select:`, `free(x)`, `asm` or a GPU block used to be skipped by the MIR borrow check (it lowered "incompletely" and `[B-1]`/`[B-2]` returned no errors). These statements are now lowered for the checks: `pass` is a no-op, `defer` re-runs its statement at every exit, `spawn` is a call that uses its arguments, `task_group:` / GPU bodies are inlined, `chan_select:` is a multi-way branch and `free(x)` invalidates `x`. A statement the checker still cannot analyse (inline `asm` outside `unsafe:`) is the new hard error **`[B-4]`** under `--strict`, never a silent skip; every accept-corpus and strict-subset program is therefore fully checked. MIR-driven drops / elision are unchanged (default-mode C is byte-identical). Five new reject tests (`borrow_check_not_skipped_*`, `borrow_alias_xor_mut_pass`, `borrow_check_deferred_use`, `strict_unchecked_asm`) and an accept test (`select_defer_pass_checked`).
- `--strict` borrow tracking no longer loses borrows (roadmap 2.1 / 2.4): an un-annotated binding `r = head(xs)` of a `-> ref T from xs` / `-> mut ref T from xs` call borrows `xs` exactly like `mut r = ...` or `r: ref T = ...` (the borrow is part of the callee's return type); `ref T = c.items[i]` borrows the sub-place `c.items`; and a method counts as mutating when it does so *transitively* — through `self.m()`, a builtin mutator on a collection field (`self.items.append(x)`) or a mutating method of a class-typed field — computed to a fixpoint. These feed the `--strict` checks only (`[B-1]`/`[B-2]`/`[B-3]`); they never enable an elision, so generated code is unchanged. New reject tests `borrow_unannotated_ref_call`, `borrow_unannotated_mut_ref_call`, `b2_transitive_mutation`, `b3_transitive_mutation`; accept test `transitive_mutation_ok`.
- Fewer leaks, with a use-after-free fixed on the way:
  - `opt.unwrap()` / `res.expect(..)` on an `Option`/`Result` *local or field* of `str` is no longer treated as a fresh value (print / f-string / argument temporaries released the str the box still owned: `print(o.unwrap())` twice was a heap-use-after-free, and `Result.ok(s)` + `print(r.unwrap())` double-released at scope exit).
  - A fresh instance used as the receiver of a method chain (`Calc.init().add(1).add(2)`) is bound to a temporary and released after the statement (every `return self` link used to leak a reference); skipped when the result could borrow from the receiver (value types, `Pointer`, `-> ref`, collections).
  - A `StringBuilder` (or other user-`free()` class) field whose every store is a fresh construction and whose value is never read into a local / returned / stored / handed to a constructor or collection / `free()`d by the program is freed by the owner's drop (`JsonDoc.sb` leaked once per parsed document).
  - A fresh local `List`/`Dict`/`Set` (literal, comprehension, `List[T]()`) that is only *borrowed* by its callees is freed at scope exit again (it used to be left to leak as soon as it was passed to any function). Uses the existing parameter-ownership fixpoint, run a second time in a stricter "collection mode" (a bare alias or a non-read-only builtin consumes).
  - A lambda literal passed to a parameter the callee only borrows has its heap env freed after the call; a closure local that only got a heap env because it was passed to such a parameter uses a stack env; a closure returned by a function whose every `return` builds a fresh closure, bound by the caller and never consumed, has its env freed at scope exit.
  - `mut o = Option.some(str_expr)` frees its box at scope exit when `o` is never passed on.
  - 11 more tests are LEAKS=1-clean and gated (`tests/asan_clean.list`), including the new `tests/regression/arc_borrowed_args.tr`.
- `# @trusted` is honoured only for std/ and the compiler's own `src/`/`tools/` (a directory next to `runtime/tauraro_rt.h`); in a user module it is ignored with the warning `[U-2]`, so the module keeps `[P-2]` and the `--strict` checks (it used to let any file opt out). A user directory whose name merely contains `std/` or `core/` is no longer treated as the trusted standard library.
- macOS: the system trust store now also merges the roots from the system keychain (`security find-certificate -p SystemRootCertificates.keychain`): `/etc/ssl/cert.pem` is a stale bundle that no longer contains the root `example.com` chains to (CI's `57_net_https` failed on macOS for the previously green commit b700ddf as well when re-run). `57_net_https` reports a failed connect as SKIP instead of failing when the environment offers no usable roots / network.
- Fuzz-found late `[C-1]` errors are now diagnostics: a nested `def main()` (duplicated line) is `[N-2]`; `H()` for an undeclared one-letter class is `[N-3]` (it was taken for a type parameter); `n * "s"` has type `str` so `f(2 * "s")` with an `int` parameter is `[E-5]`; binding the result of a builtin collection mutator (`x = xs.append(1)`, `st = set()` followed by a continued `.add(5)` line) is `[E-5]`.
- Arithmetic on a module-level `mut g = None` that is never given a real value is `[E-5]` (was a late `[C-1]`). `g = m.get()` on a Mutex/RwLock marks the guard as a borrow of the lock's payload (a double release under ASan otherwise).
- Tuples own their `str` / refcounted-class slots: packing retains (or moves a fresh value / a returned local), unpacking a fresh tuple takes the references over and any other unpack retains, and a tuple local bound once to a fresh tuple that never escapes is released at scope exit. This fixes a use-after-free (`t = (y, 2); mut (p, q) = t` released `y` twice) and the leak of every unpacked / returned `str` tuple slot. `List`/`Dict`/`Set` slots still leak (collections are not refcounted). See `docs/lang/13_memory_and_ownership.md`.
- Fuzz: a class that inherits from itself no longer overflows the compiler's stack (`class_method_exists` / `class_has_field` are depth-limited; `[N-6]` is reported); `def( -> int]` no longer hangs the parser; `x: mut int` is a parse error (it used to become a `void` parameter); printing an enum value, a non-function first argument of `Thread.spawn`, and a mistyped scalar argument of a generic class constructor are diagnostics instead of late `[C-1]`/`[ICE]` errors.
- Fuzz-found late `[C-1]` errors are now ordinary diagnostics: a misspelt `Shared[T].foo(..)` static (`[E-1]`), `.to_int()` / `.to_float()` on a user class that has no such method (`[E-1]`), `(a, b) = f()` into an undeclared name (`[N-3]`), and Set method arity (`[E-4]`).
- `Mutex.init(A())` / `RwLock.init(..)` infer their payload type (a later `m.get().field` access was a raw `[C-1]` error), and `Mutex[str]` / `RwLock[str]` work.
- `--strict`: `[L-6]` an outer `ref` local assigned a local of an inner block / loop iteration and read after that local's scope ended; `[M-1]`/`[M-5]` a local closure used after a variable it captured was moved; `[T-9]` follows a guard bound with a bare `g = m.get()` and a payload inferred from `Mutex.init(A())`, and lock ORDER is followed through nested `if` / loop / `try` bodies.
- `[I-2]` (unset collection field) also follows a factory call: `c = make()` where `make` is `mut c = C(); c.n = 1; return c` leaves `c.l` null until assigned.
- Enum locals that own a `str` / class payload are released on the early-exit paths too (`return` anywhere below the binding, `break` / `continue` out of the loop that holds it), not only at the end of their block.
- `fs[i](x)` on a `List[def(..) -> R]` local / parameter with a variable index is an indexed function-value call (it was mistaken for an explicit generic call `f[T](x)` and failed with a raw C error), and its result has type `R`.
- `[P-3]` also checks offsets held in locals that are definitely a known constant (`n = 5; p.offset(n)`) and interior pointers with a literal offset (`q = p.offset(2); q.offset(3)`); `--debug` range-checks interior pointers on every platform.
- `List[Weak[T]]` and `List[Shared[T]]` are supported (locals and class fields): a `for w in ws` loop variable and `x = ws[i]` aliases borrow the slot instead of dropping the handle a second time (the old use-after-free); `append`/`insert`/`set`/index-assign/`remove`/`clear`/`copy`/`slice`/`reversed`/`extend` keep one handle per slot. `[T-11]` now only rejects `Shared`/`Weak` in `Dict`/`Set`/`Map`.
- `Chan[str]`: `send` / `recv` / `try_send` / `try_recv` / `send_timeout` / `recv_timeout` and `for v in ch` now work (they were a raw `[C-1]` codegen error). A string travels as a private heap copy (the sender keeps its own `str`); the receiver owns the result, and the loop variable's string is released on every exit of the body.
- Fresh list temporaries are released: `sorted([3, 1, 2])`, `list(xs)` and a scalar / `str` list literal used as a `for` iterable or as the argument of `len()` no longer leak the temporary.
- `print(tuple)` no longer leaks its rendered text, and `f"{tuple}"` works (it was a raw C compile error).
- Calling a function value taken from a list element / field / parameter whose declared return is `str`, `ref str` or another `def` no longer reads the result as `long long` (null dereference).
- Thread-safe init-once for the vendored geodesic constants and the TIFF fixed-Huffman tables (release/acquire publication); the Windows profiler sampler thread switches refcounting to atomic before it starts.
- Leak accounting (`-DTAURARO_MEMCOUNT`) now counts `List[int]`/`List[float]`/... and `Chan` allocations, so the leak gates see leaks of those containers (they were counted only on free).
- `**` now behaves like Python: `-2 ** 2` is `-4` (the unary minus used to bind first), a float
  operand gives a float (`2.0 ** 0.5` used to be truncated to an `int`), `int ** int` is exact
  instead of going through `pow()` on doubles, and `2 ** -1` is `0.5`. A negative non-literal
  integer exponent panics with a message. Float `//` (`2 // 1.5`) is now a float and no longer divides by zero on a fractional divisor.

## [0.1.0] - 2026-10-27

First soft stability checkpoint: a compiler-hardening release. Evaluation order, integer and
float semantics, string building, generics, inheritance and the type checker were reworked or
added after differential fuzzing against Python, ASan / UBSan / TSan sweeps and an
invalid-program fuzzer; mistakes in a user program now get Tauraro diagnostics (with a source
line and a hint) instead of C compiler errors. `tauraroc --version` reports `v0.1.0`.

Work in progress on the production-readiness roadmap (formal ownership/safety
spec, automated regression suite + CI, incremental compilation, and a batch of
codegen-safety / diagnostics / stdlib / tooling improvements). Entries will be
added here as each phase lands.

### Fixed (hardening round)
- New compile-time checks, so these mistakes no longer reach the C compiler: wrong argument counts
  `[E-4]`, wrong-typed arguments / returns / initialisers / assignments / operands `[E-5]`, unknown
  methods `[E-6]` and fields `[E-7]` (user classes, `str`, `List`, `Dict`, `Option`, `Result`, `Chan`,
  `Mutex`, `RwLock`, `Atomic`, ...), unknown types `[N-4]`, undefined names as receivers and
  subscripts `[N-3]`, and uninferable generic parameters `[G-2]`. See docs/lang/19_compiler_errors.md.
- Extra tokens after a complete statement (`mut b = 5 7`) are a syntax error instead of being ignored.
- If the C compiler still rejects generated C, `tauraroc` reports an `[ICE]` with the Tauraro source
  line instead of raw C diagnostics (`TAURARO_SHOW_C_ERRORS=1` restores the raw output).
- Evaluation order is now left-to-right for operands, call arguments, dict/list literals, index
  expressions and compound assignments; each operand and each f-string placeholder is evaluated
  exactly once (`a[f()] += 1` calls `f` once).
- Float printing uses the shortest round-trip form (Python `repr` rules); `u64` values print as
  unsigned; `str.find` is typed `int`; `list.insert`, `dict.keys()/values()` with zero values,
  `Option/Result.unwrap_or/expect`, `None` typing at call arguments / returns / fields, enum `is`,
  closure-valued variables and parameters, and shadowed names across scopes were corrected.
- Loop variables over collections of classes borrow the element (no use-after-free).
- Integer overflow wraps (`-fwrapv`) instead of trapping; `--debug` builds use sanitizers.
- `match` over an enum must be exhaustive; `?` outside a `throws`/`Result` function and keyword
  names used as identifiers get specific diagnostics.
- Integer `/`, `//` and `%` panic with "integer division by zero" instead of crashing on a hardware trap; `INT_MIN / -1` wraps. `panic` flushes buffered stdout first. `--debug` builds wrap on overflow too (UBSan no longer flags defined behaviour).
- Native / LLVM backends print floats with the same shortest round-trip formatter as the C backend.
- Generic functions infer their type parameter from `List[T]`-style parameters (`largest([3, 9, 4])`); a parameter that no argument can pin down is a `[G-2]` error instead of a C compile failure.
- `min(xs)` / `max(xs)` / `sum(xs)` over a list (`sum` of floats no longer truncates), three-or-more-argument `min` / `max`, `sep.join(list)`, and `range()` outside a `for` loop (comprehension sources, assigned to a variable) now work; they used to return 0 or fail in the C compiler. Hosted runtime diagnostics flush buffered stdout first.
- `s = s + x` / `s += x` on a string local appends in place when the variable owns its buffer, so building a string in a loop is linear instead of quadratic (200,000 appends: 52 s -> 0.03 s).
- `class Dog(Animal):` (as documented) now declares inheritance, like `class Dog extends Animal:`.

### Changed
- `std.io.archive` (and so `std.compress.zip`) compresses and inflates entries with the built-in
  DEFLATE codec (`std.compress.flate`), so deflated ZIP entries written by other tools read
  correctly without `-lz`; the runtime zlib stub used to return nothing and fail the CRC check.
  `ZipReader` also rejects central-directory and local-header offsets past the end of the data.
- `HttpConn.close()` only closes the socket; the request and response state are released with
  the reference-counted `HttpConn`. Freeing them in `close()` as well was a use-after-free in the
  documented `accept` / `close` loop.
- `std.sys.subprocess`: on Windows, `env_clear()` keeps `SystemRoot` unless it is set or removed
  explicitly (child processes cannot initialise without it). `std.net.mime` tolerates a CRLF
  checkout; `.gitattributes` now keeps `*.tr` files LF on every platform.
- `SmtpClient.data()` no longer drops blank lines from the message (it split the body with
  `Str.split`, which skips empty pieces, so the header/body separator was lost).
- `File.write`, `File.append` and `File.write_text` / `append_text` write the string's real
  length instead of stopping at the first NUL byte, so binary files are written intact.
- `UdpSocket.send_to` sends the string's real length instead of stopping at the first NUL byte.
- `TcpStream.send` / `send_nb` / `send_async` send the string's real length instead of stopping
  at the first NUL byte (binary protocols such as HTTP/2 frames were truncated).
- `std.net.client`'s `HttpSession`, `std.net.https`'s `HttpsClient` and `std.net.smtp` now use
  `std.net.tls`: https is verified by default instead of being refused (`HttpSession`) or
  silently unverified (`HttpsClient`). `set_allow_unverified_tls(true)` / `set_verify(false)`
  opt out. `SmtpClient.starttls()` now really upgrades the connection. TLS 1.2-only servers are
  not reachable through these clients any more.

### Compiler limitations closed
- Comparing strings with `==` / `!=` frees a fresh operand (a call result, slice, concat or
  f-string); `if a != b.slice(...)` in a loop used to leak every slice.
- String concatenation no longer shadows user locals named `_cl`, `_cr` or `_cres` (the generated
  C used those names for its own temporaries).
- Results returned by `throws` functions no longer leak: a `Result` local frees its boxed `str`
  (or value-type) payload and its `str` error at scope exit, `?` frees the box it unwraps, and
  `raise` / `return` box an owned reference (borrowed fields, parameters and list elements are
  retained). Each one-shot `decompress(data)?`-style call used to leak its whole output.
- A `throws` function can return a `@value_type` (the payload is boxed); it used to generate a
  struct-to-pointer cast.
- Class fields, parameters and locals named like C keywords or header macros (`stdout`,
  `stderr`, `stdin`, `errno`, `inline`, `unix`, `linux`, `i386`, `near`, `far`, `small`,
  `interface`, ...) get C-safe names; they used to break the C build (some only on Windows or
  macOS).
- Declaring the same local twice in one block is a sema error (`[N-2]`) instead of a C
  "redefinition" error; shadowing in an inner block stays legal.
- Calling a method `str` does not have is a sema error (`[E-1]`) instead of an undeclared C
  function.
- f-strings: string literals inside a placeholder (`f"{s.find("b")}"`), `{{` / `}}` for literal
  braces, and `\"` in the text part all work; an f-string used as an operand of `+` is freed.
- An empty `[]` passed to a `List[T]` / `Vec[T]` parameter takes the parameter's element type.
- Compiled C shims are cached per compiler command, so a `--target` cross build no longer links
  an object compiled for the host.
- `export def` functions keep their exact name in the shared library and its header unless it is a
  C keyword or a name libc declares. Names such as `count`, `new` and `delete` used to be exported
  as `_tr_fn_<name>`, and a call to such an export from inside the library referenced the
  unprefixed, undefined symbol.
- `mut w = words[i]` (and `w = words[i]`) on a `List` / `Vec` / `Array` of `str` aliased the
  element without retaining it, yet released the local at scope exit, so each loop iteration
  dropped one of the list's references (use-after-free once elements were heap strings, e.g. any
  `split` or `slice` result). The local now retains the element.
- Incremental builds: when one module's C failed to compile, later changed modules were left
  with their previous objects, and the next build reused those stale `.o` files (their `.c`
  already matched), producing link errors or a wrong binary. Their objects are now dropped.
- An untyped lambda passed to a `def(float) -> float` (or any function-typed) parameter now takes
  its parameter types from that signature; it used to compile them as `int`, so the call read
  garbage through the mismatched C ABI.
- `return f"...{local}..."` released `local` before the f-string was built (use-after-free):
  f-string parts now count as reads of the returned expression.
- `xs[i] = s` inside a generic class whose `List[T]` is instantiated with `T = str` generated an
  assignment to an rvalue; it now uses `List_TrStr_set` as well.
- `xs[i] = s` on a `List[str]` generated a `char*` store into the refcounted `List_TrStr` and
  did not compile; it now uses `List_TrStr_set` (old element released, fresh values not leaked).
- A static `init` that `throws` no longer gets `malloc`/`returns_nonnull` attributes (it returns a
  `Result` struct, so the generated C failed to compile).
- **`[F-4]`** a `throws` function value where a plain `def(...) -> R` is expected (or the
  reverse) is a compile error with a fix hint; no hidden wrapper is generated.
- **Closure return types are inferred.** `lambda x: x * 2.5`, `lambda: "s"`, class results and
  `def (...):` closures without `-> R` take the type of the returned expression (owned results are
  released by the caller). A bare `lambda` slot is still called as `int`: other results are `[F-5]`.
- **`[T-2]`** now checks generic `implements Sendable` classes too (own type parameters accepted).
- A collection local re-pointed at an alias (`v = h.items`) is never auto-freed (was a
  use-after-free / double free); a `str` local made by a bare first assignment is released at
  scope exit; a statement-level `if` right after a closure literal parses.
- `from` stays a reserved word (it starts import statements and lifetime clauses).

### Added
- Build driver: the generated C modules and the C/C++ shims now compile in parallel (worker pool; `TAURARO_JOBS=N`, default = CPU count) and the compile output is replayed in module order — a cold HTTP+TLS+crypto build drops from ~18 s to ~7 s on 8 cores. gcc builds precompile the shared runtime header (`TAURARO_NO_PCH=1` disables). New `--dev` flag selects `-O1` for fast iteration (~4 s cold). See docs/lang/22.
- `std.audio` decodes Ogg Vorbis and Ogg Opus: `Ogg.decode` / `Vorbis.decode` / `Opus.decode`, and
  `Audio.decode` now sniffs `OggS`. New `std.audio.ogg` with `OggFile.info` (codec, exact length from
  granule positions, Vorbis/Opus comments, OpusHead pre-skip and gain, multiplexed stream list),
  `OggFile.open` (sample-exact `seek` / `read`), `OggFile.pages` / `packets` (CRC-checked RFC 3533
  structure) and a streaming `OggDecoder` (`feed` / `pull`). Vorbis uses vendored stb_vorbis 1.22
  (public domain / MIT, with bounds checks on hostile comment lengths); Opus uses the vendored libopus
  1.5.2 decoder (BSD-3-Clause, float build, no SIMD) covering SILK, CELT and hybrid, RFC 7845 mapping
  families 0/1/2/255. Output verified against libvorbis / libopus; corrupted files fuzzed under ASan.
- **`std.otel`**: OpenTelemetry for Tauraro. Traces (`TracerProvider`/`Tracer`/`Span` with kinds,
  attributes, events, links, status, limits; always-on / always-off / parent-based /
  trace-id-ratio samplers; ids from `std.crypto.random`), W3C `traceparent` / `tracestate` /
  `baggage` parse, format, inject and extract, and a per-thread current context with a
  `with ctx.activate()` / `with tracer.start_as_current(...)` scope. Metrics (`MeterProvider`/`Meter`,
  Counter, UpDownCounter, explicit-bucket Histogram, Gauge, observable instruments, cumulative /
  delta / low-memory temporality, periodic reader). Logs (OTLP log records with trace correlation and
  a `LogBridge` for `std.log`). OTLP/HTTP JSON export (proto3 JSON mapping: lowerCamelCase, hex ids,
  int64 as strings) via `std.net.client` with headers, timeout and retry/backoff, plus console,
  memory and callback exporters, and a thread-safe batch processor (bounded queue, max batch,
  schedule delay, force flush, drop counting). `OTEL_SERVICE_NAME`, `OTEL_RESOURCE_ATTRIBUTES`,
  `OTEL_EXPORTER_OTLP_*`, `OTEL_TRACES_SAMPLER(_ARG)`, `OTEL_BSP_*`, `OTEL_BLRP_*` and
  `OTEL_METRICS_EXPORTER` style variables are honoured by `Otel.init_from_env`. Opt-in
  `TracedHttpClient` (client span + traceparent injection around `HttpSession`) and
  `ServerInstrumentation` (server span from the incoming traceparent). C shim `otel_native.c`
  (wall clock, thread-local context stack, MPSC export queue). Test: `tests/lang/148_otel.tr`.
- `std.log.Logger.set_hook` / `clear_hook`: optional per-record callback (used by the otel bridge).
- **`std.font`**: TrueType / OpenType fonts, with a bounds-checked C core (`font_native.c`).
  - Parses TTF, OTF with CFF or CFF2 outlines (Type 2 charstrings, subroutines, CID fonts), TTC
    collections and WOFF 1.0; tables head, hhea, maxp, hmtx, cmap (formats 0, 4, 6, 10, 12, 13 and
    14 variation sequences), name, OS/2, post, loca/glyf (simple and composite glyphs), kern,
    GPOS pair kerning (formats 1 and 2) and GSUB ligatures.
  - Metrics, `measure(text, size)`, left-to-right shaping (cmap, ligatures, kerning), UAX #29 line
    breaking (`wrap_text`), anti-aliased signed-area rasterizer (`draw_text`, `draw_glyph`,
    `render_text`, `render_glyph`) into `std.image` images, glyph outlines, `FontSubset`
    (standalone TrueType subsets; CFF converted to quadratics) and best-effort system font lookup
    (`find_system_font`).
  - Checked against fontTools (metrics, cmaps, advances, bounds, kerning, subsets) on DejaVu,
    Liberation, Ubuntu, Noto (incl. CJK .ttc) and URW fonts, and against Pillow coverage.
- **`std.encoding.pdf`**: Unicode text through embedded TrueType/OpenType fonts
  (`PdfDocument.add_font_ttf`): subset CIDFontType2 / Identity-H fonts with `/W` widths and a
  ToUnicode CMap (searchable text), shaping with kerning and ligatures, and `text_width`,
  `text_aligned`, `text_box` and `wrap_text` that use real font metrics.
- `std.image.webp`: WebP decode (lossy VP8 with ALPH alpha, lossless VP8L, animated ANIM/ANMF composited like
  libwebp) bit-identical to libwebp/Pillow, and lossless VP8L encode (palette or subtract-green + predictor, LZ77,
  Huffman) plus an animated `WebpEncoder`. `std.image.tiff`: baseline TIFF decode (strips/tiles, chunky/planar,
  none/PackBits/LZW/Deflate, predictor 2, 1-16 bit, gray/RGB/RGBA/palette/CMYK, multi-page) and uncompressed/LZW
  encode (`TiffEncoder` for several pages). `std.image.decode()` sniffs both.
- `std.image.qr`: QR Code encoder (versions 1-40, L/M/Q/H with free ECC boost, optimal numeric/alphanumeric/byte
  segmentation, penalty-scored masks) with `to_image`, `to_svg` and half-block `to_text` renderers; verified with
  zxing-cpp for every version and level.
- `std.color`: `Color` with sRGB/linear/HSL/HSV/HWB/Lab/LCH/OKLab/OKLCH/XYZ conversions, hex and CSS Color 4
  parsing, compositing, interpolation in any space, WCAG contrast, delta E 76/94/2000 (Sharma-verified) and palette
  helpers. `Image.get_color/set_color/filled/fill_color` and `PdfPage.set_fill_color_c/set_stroke_color_c` take it.
- **`std.net.http2_server`**: HTTP/2 server (RFC 9113) over h2c or TLS 1.3 with ALPN `h2`. Preface,
  SETTINGS, HPACK, HEADERS/CONTINUATION, DATA with connection and stream flow control, WINDOW_UPDATE,
  PING, RST_STREAM, GOAWAY (graceful `shutdown()`), request and response trailers, concurrent streams;
  protocol violations are answered with the proper error codes. `Http2Server` / `H2ServerRequest`
  (streaming reads, `respond` / `send` / `send_trailers` / `reply`, cancellation detection).
  `std.net.http2.Http2Client` gains streaming request bodies and response reads (`open_stream`,
  `send_data`, `read_data`, `wait_headers`, `reset`); the native client no longer deadlocks when both
  sides write large bodies at once.
- **`std.net.grpc`**: gRPC over HTTP/2 on raw message bytes: client (`GrpcChannel`: unary, server-,
  client- and bidirectional streaming, deadlines, cancellation, metadata incl. `-bin`, gzip, h2c and
  TLS) and server (`GrpcServer`: unary and streaming handlers, status/trailers, deadline propagation,
  built-in `grpc.health.v1` Check/Watch). Tested against Python grpcio in both directions.
- `std.geo`: geodesy, location encodings, projections and geometry. Haversine and sphere bearings/destination/
  midpoint/cross-track/bounding boxes (pole and antimeridian aware); ellipsoid distances with Karney's algorithm
  (vendored GeographicLib C 2.2, MIT; exact for antipodal and polar pairs, direct/inverse, geodesic area and path length)
  and a pure-Tauraro Vincenty inverse/direct that raises instead of returning a wrong answer near antipodes; geohash
  (neighbours), Open Location Code (encode/decode/shorten/recover, verified against the open-location-code CSVs),
  UTM (Krueger series, Norway/Svalbard zones) and MGRS; Web Mercator, slippy tiles and quadkeys, ECEF and ENU/AER;
  `Geometry` with point-in-polygon (holes, multipolygons), spherical and ellipsoidal area, Douglas-Peucker, WKT and GeoJSON
  (FeatureCollection/Feature/Multi*) read and write. Checked against GeographicLib, PROJ and `mgrs` (tests/lang/146_geo.tr).
- `std.kv`: an embedded crash-safe key-value store (Bitcask style): append-only log with a CRC per record, in-memory hash
  index plus a skip list for sorted `iter_prefix`, hint file for fast start-up, per-key TTL, atomic batch records, compaction
  by atomic rename, fsync policies (always / interval / never), size limits, and an exclusive lock file (flock / LockFileEx).
  Torn or corrupt tails are discarded on open; tests cut the log at every byte of the last record and flip every byte of it
  (tests/lang/147_kv.tr).
- **`std.encoding.xlsx`**: Excel workbooks (Office Open XML SpreadsheetML), pure Tauraro.
  - Reads sheets (names, visibility), shared strings with rich-text runs, inline strings, numbers,
    booleans, errors, formulas with cached values (shared formulas expanded per cell), dates from
    built-in and custom number formats in the 1900 and 1904 systems, merged cells, column widths,
    row heights, freeze panes, auto-filter, hyperlinks and dimensions; `Workbook.open(path)?`,
    `Workbook.from_bytes(data)?`, `sheet.cell("B3")`, `rows()`, typed accessors, `to_csv()`.
  - Writes workbooks with several sheets, str / int / float / bool / date / formula / error cells,
    styles (font, number format, fill, borders, alignment, wrap), column widths, row heights,
    freeze panes, merges, auto-filter, URL and in-workbook hyperlinks, a shared strings table and
    docProps. Output checked with openpyxl 3.1.5; workbooks written by openpyxl are read back.
  - Cell reference helpers (`xlsx_col_name`, `xlsx_ref`, `CellRange.parse`, ...) and
    `std.encoding.xlsx_xml`, the small pull XML reader it uses.
- **`std.net.acme`** — ACME client (RFC 8555) for Let's Encrypt and other CAs: accounts with
  ES256 / ES384 / RS256 keys, contacts, External Account Binding, key rollover and deactivation;
  orders for DNS names (wildcards) and IP addresses (RFC 8738); http-01, dns-01 (hook) and
  tls-alpn-01 (RFC 8737) with built-in responders or hooks; nonce handling with badNonce retry,
  Retry-After polling, alternate chains, revocation, `needs_renewal`, and
  `AcmeClient.obtain(names, type)?` returning cert + key PEM for `TlsServerConfig`. Tested
  against a fake CA and checked against Pebble.
- **`std.crypto.der`** (ASN.1 DER encoder / decoder) and **`std.crypto.csr`** (`KeyPair` with
  SPKI / PKCS#8 encodings, PKCS#10 CSR build / parse / verify, `CertBuilder` for self-signed and
  CA-signed X.509 certificates).
- `TlsServerConfig.add_route(server_name, alpn, other)` selects another certificate by SNI and / or
  ALPN (e.g. `acme-tls/1`).
- **TLS 1.3 server** in `std.net.tls`:
  - `TlsServerConfig` (PEM chain + RSA / EC key, ALPN), `TlsListener` and `TlsStream.accept_fd`;
    certificates RSA-PSS and ECDSA P-256 / P-384, key exchange X25519 / P-256 / P-384 with
    HelloRetryRequest, all three cipher suites, ALPN and SNI. Checked against OpenSSL clients.
  - `HttpServer.enable_tls(cfg)` serves HTTPS with no OpenSSL.
- **`std.compress.flate`** — built-in DEFLATE decoder and encoder with raw / zlib / gzip framing,
  checksums, multi-member gzip and output limits. `std.compress.zlib` and `std.compress.gzip` now
  work without `-lz` (they used to return empty strings on such builds).
- **HTTP compression** — `HttpSession` sends `Accept-Encoding: gzip, deflate, br` for in-memory
  requests and decodes the body (`reply.content_encoding`, `set_decompress(false)`); downloads and
  streaming keep the raw bytes.
- **`std.net.mqtt`** — MQTT 3.1.1 and 5.0 client over TCP, TLS 1.3 (`std.net.tls`) or
  WebSocket: CONNECT with clean start / sessions, keep-alive, will, credentials and v5
  properties (session expiry, receive maximum, topic alias maximum, user properties); PUBLISH at
  QoS 0 / 1 / 2 with the full PUBACK / PUBREC / PUBREL / PUBCOMP flows both ways, packet-id
  management, retained messages, outgoing and incoming topic aliases; SUBSCRIBE with v5 options
  (no-local, retain-as-published, retain handling, subscription ids) and UNSUBSCRIBE; reason codes;
  DISCONNECT with reason; automatic reconnect with backoff that resends in-flight messages and
  re-subscribes; `next_message(timeout)` or `on_message` callbacks. Public packet codec, topic
  filter matching (`+`, `#`, `$` topics) and `MqttBroker`, a small single-threaded broker for
  tests and local use (wildcards, QoS 0-2, retained and will messages, takeover, persistent
  subscriptions, WebSocket listener). Checked against test.mosquitto.org, broker.emqx.io and the
  paho-mqtt client.
- **`std.version`** — Semantic Versioning 2.0.0: `Version.parse` (exact spec grammar),
  `parse_loose`, precedence (`compare`, `compare_build`, `sort`), npm-style `bump_major` /
  `bump_minor` / `bump_patch` / `bump_prerelease`; `VersionReq` requirements with node-semver
  semantics (`^`, `~`/`~>`, x-ranges, hyphen ranges, comparators, space or comma AND, `||` OR,
  pre-release rule, `parse_opts(s, true)` for includePrerelease, `parse_cargo` for bare = caret),
  `matches`, `max_satisfying` / `min_satisfying` / `filter`, normalized `to_str`. Includes the
  taupkg `semver` API (`Version.init`, `satisfies`, `best_match`). Checked against the semver.org
  test lists and node-semver range fixtures.
- **`std.config`** — layered configuration: defaults < TOML / YAML / JSON / INI / `.env` files <
  environment (`APP_DB__HOST` → `db.host`) < command line (`load_args` from an argparse
  `Namespace`, or `load_flags`) < overrides. Dotted-path typed getters (`get_bool` word forms,
  `get_duration_ms`, `get_bytes`, `get_list`), `require_*` errors naming the key and the layer
  (`source_of`), lazy `${VAR}` / `${other.key}` / `${x:-fallback}` interpolation with cycle
  detection, `expect(...)` specs with `validate` / `check`, `unknown_keys`,
  `validate_schema` (std.validate.schema), masked `dump()`, `reload()` and `ConfigWatcher`
  (std.io.watch).
- `std.crypto.scrypt`: scrypt (RFC 7914) in C with parameter validation and a memory cap
  (1 GiB by default), plus `$scrypt$ln=..,r=..,p=..$salt$hash` password hashing (passlib-compatible).
- `std.crypto.age`: age v1 file encryption -- X25519 (`age1...` / `AGE-SECRET-KEY-1...`) and
  passphrase recipients, header MAC, STREAM payload, ASCII armor, one-shot, streaming
  (`AgeEncryptor` / `AgeDecryptor`) and file APIs. Passes the C2SP/CCTV age testkit (non-hybrid).
- `std.crypto.ssh`: OpenSSH public key lines, `openssh-key-v1` private keys (unencrypted and
  bcrypt-pbkdf + aes256-ctr, read and write), SHA256/MD5 fingerprints, `authorized_keys` options,
  PKey conversion and SSHSIG signatures compatible with `ssh-keygen -Y sign/verify`.
- `std.encoding.bech32`: Bech32 / Bech32m. `PKey.rsa_exponent()`. C kernels for bcrypt_pbkdf,
  AES-CTR and age STREAM chunks in `std/crypto/crypto_native.c`.
- `std.html`: forgiving HTML5 parser and toolkit. WHATWG tokenizer (all 2231 named character references via a C table plus numeric forms and legacy no-semicolon names, raw-text/RCDATA/script-data states, CDATA in foreign content), a tree builder with the insertion modes, adoption agency algorithm, foster parenting and SVG/MathML foreign content (identical to html5lib on 5000 fuzzed and hand-made inputs apart from a few documented quirks), `HtmlDocument`/`HtmlNode` DOM with serialization, CSS selectors (`select`, `select_one`, combinators, attribute operators, `:nth-child(an+b)`, `:not`, `:is`, `:has`, ...), `html_escape`/`html_unescape`, `html_to_text`/`html_strip_tags`, `html_links` (via `std.net.url`) and an allow-list sanitizer (`HtmlPolicy`, `html_sanitize`).
- **`std.crypto.jwk`** - JSON Web Keys (RFC 7517/7518/8037): parse / serialize RSA, EC
  (P-256, P-384), OKP (Ed25519, X25519) and oct keys with kid / alg / use / key_ops / x5c;
  `JwkSet` (`parse`, `find(kid)`, `candidates(kid, alg)`, public-only export, unsupported keys
  skipped); JWK <-> `PKey` conversion; RFC 7638 thumbprints (+ RFC 9278 URI); JWS compact
  sign / verify (`Jws`) for HS256/384/512, RS256/384/512, PS256/384/512, ES256/384 and EdDSA with
  key-type / alg / use / key_ops enforcement, "none" and `crit` rejected. `std.crypto.jwt` gains
  `Jwt.sign_jwk`, `verify_jwk`, `verify_jwks` (key chosen by kid/alg) and `JwtOptions` / `JwtClaims`
  (exp / nbf / iat / aud / iss / sub / typ / max_age checks with leeway). Tested against the RFC
  7515, 7517, 7520, 7638 and 8037 vectors. `PKey.rsa_from_parts` / `rsa_part` added.
- **`std.net.oauth`** - OAuth 2.0 / OpenID Connect client: authorization code + PKCE (S256) with
  state / nonce, refresh, client credentials, device authorization grant (RFC 8628), revocation
  (RFC 7009), introspection (RFC 7662); client_secret_basic / client_secret_post / none /
  private_key_jwt (RFC 7523) client authentication; OIDC discovery, cached JWKS, ID token
  validation (signature, iss, aud / azp, exp, nonce, at_hash), UserInfo; `OAuthToken` expiry
  tracking, `ensure_fresh`, and `AuthorizedSession` (Bearer header, refresh before expiry and
  once after a 401).
- **`std.net.proxy`** - SOCKS5 (RFC 1928/1929: IPv4 / IPv6 / domain targets, username/password,
  remote DNS via `socks5h://`), SOCKS4 / SOCKS4a and HTTP CONNECT (with Proxy-Authorization basic)
  clients returning a `TcpStream` usable with `TlsStream.wrap_fd`; proxy URLs; `NoProxy` (names,
  suffixes, IPv4 / IPv6 addresses and CIDRs, host:port, `*`) and `ProxyEnv` (http_proxy /
  https_proxy / all_proxy / no_proxy). `HttpSession.set_proxy(url)`, `set_no_proxy`,
  opt-in `use_env_proxy()`, `proxy_for(url)`: plain http through an HTTP proxy uses
  absolute-form targets, https is tunnelled with TLS end to end.
- `std.encoding.json` decodes `\uXXXX` escapes (including surrogate pairs) to UTF-8 and escapes
  other control characters when writing.
- String escapes `\xHH` (a byte), `\uXXXX` and `\UXXXXXXXX` (a code point as UTF-8); `str.rfind`
  (alias of `last_index_of`); `str.split_exact(sep)`, Python-style splitting on a whole substring
  that keeps empty parts (`split` splits on any byte of `sep` and drops empty parts).
- **`std.sys.subprocess`** — run programs from an argv list (`Command.new("git").arg("status")`)
  or explicitly through the shell; stdin / stdout / stderr each inherited, piped, null, or
  redirected to a file (truncate / append), stderr mergeable into stdout; environment inherit /
  clear / set / remove and working directory; `output()`, `output_with_input()`, `status()` with
  an optional timeout, and `spawn()` returning a `Child` (`write_stdin`, `close_stdin`, chunked and
  whole-stream reads, `communicate`, `wait`, `wait_timeout`, `try_wait`, `kill`, `send_signal`,
  `pid`). `ExitStatus` has `code`, `signal` and `success()`. Capturing both pipes never deadlocks
  (poll on POSIX; PeekNamedPipe and a writer thread on Windows). POSIX: fork + execve with a PATH
  lookup before forking, close-on-exec on every other descriptor and a CLOEXEC error pipe; Windows:
  CreateProcessW with MSVCRT argument quoting, UTF-16 conversion and an inherited-handle list.
  Tested by `tests/lang/120_subprocess.tr`.
- **`std.sys.tz`** — real IANA time zones. `Tz.load("America/New_York")?` parses TZif files
  (RFC 8536 v1–v4, 64-bit data, POSIX footer for instants past the last transition) from
  `$TZDIR` / `/usr/share/zoneinfo` / `/usr/lib/zoneinfo` / `/usr/share/lib/zoneinfo`; POSIX TZ
  strings (`EST5EDT,M3.2.0,M11.1.0`, `<+0330>-3:30`, `Jn`/`n` dates, −167..167 h times) work
  anywhere a name does; without tzdata (Windows) an embedded table of all 486 zones' current rules
  is used (`scripts/gen_tz_table.py`). `Tz.local()` (`$TZ`, Windows
  `GetDynamicTimeZoneInformation`, `/etc/localtime`), `Tz.utc()`, `Tz.available()`,
  `offset_at(ts) -> (offset, is_dst, abbr)`, `to_local`/`convert`/`add`, `from_local` /
  `from_local_later` / `local_to_unix(..., TZ_EARLIER|TZ_LATER|TZ_RAISE)` for DST gaps and
  overlaps, `classify_local`, `next_transition`. Verified against Python's `zoneinfo`.
  `std.sys.datetime`: `TimeZone.zone` (IANA name of the snapshot), `DateTime.isoformat()`,
  `DateTime.to_string_tz()`.
- **`std.unicode` normalization, case folding and segmentation** (Unicode 16.0 data, generated
  into `std/unicode/unicode_native.c` by `scripts/gen_unicode_tables.py`).
  `std.unicode.normalize`: NFC / NFD / NFKC / NFKD (canonical and compatibility decomposition,
  canonical ordering, composition with exclusions, algorithmic Hangul), `is_normalized` quick
  check, `canonical_eq`. `std.unicode.casemap`: full `to_upper` / `to_lower` (SpecialCasing,
  Greek final sigma) / `to_title`, full `casefold`, `caseless_eq`. `std.unicode.segment`:
  extended grapheme clusters (emoji ZWJ sequences, flags, Hangul, Indic conjuncts),
  `grapheme_count`, word and sentence boundaries, `words`, and terminal `display_width` /
  `truncate_width` / `pad_width`. Passes the full NormalizationTest, GraphemeBreakTest,
  WordBreakTest and SentenceBreakTest conformance files; NFC of 1 MB of text takes ~13 ms.
  `Unicode.to_upper` / `to_lower` / `upper` / `lower` / `is_letter` / `is_digit_cp` / `category`
  now use the full Unicode tables (previously Latin-1 / a few scripts only; tab and newline are
  now category `"C"`), and `Unicode.general_category`, `Unicode.chr`, `Unicode.char_width` are new.
- **`std.net.mime`** — media types: an extension table of ~420 extensions / ~320 types (Python
  `mimetypes` + Debian media-types + modern types such as wasm, avif, jxl, woff2, mjs, jsonld,
  webmanifest, toml, yaml, heic) with `type_for_path`, `extension_for_type`, `content_type_for`
  (charset for text types); WHATWG-style content sniffing (images, audio/video, fonts, archives,
  wasm, PDF, HTML/XML/JSON, BOMs, binary test); `MediaType` parsing/formatting with RFC 2045 /
  9110 token and quoted-string rules, RFC 2231 continuations and charsets, `matches("image/*")`;
  charset conversion to UTF-8 (UTF-8, US-ASCII, ISO-8859-1/-15, Windows-1252, UTF-16).
- **`std.net.email`** — MIME email messages (RFC 5322 / 2045-2049 / 2047 / 2231 / 6532).
  `EmailMessage` builds messages (address lists with encoded display names, Subject/Date/
  Message-ID/In-Reply-To/References, text + HTML alternative, inline images with Content-ID in
  multipart/related, attachments in multipart/mixed, automatic 7bit / quoted-printable / base64,
  folding at 78 columns, CRLF, unique boundaries) and parses them (header unfolding, B/Q encoded
  words, RFC 2231 filenames, nested multiparts, `text_body()`, `html_body()`, `attachments()`,
  address groups / quoted local parts / comments, RFC 5322 dates). Verified against Python's
  `email` package in both directions. `SmtpClient.send_message(msg)` sends one (envelope from
  Sender/From, recipients To + Cc + Bcc, Bcc never written, BODY=8BITMIME / SMTPUTF8 when
  needed); `ImapClient.fetch_email(uid)` and `Pop3Client.retr_email(n)` return parsed messages.
- **`std.math.fft`** — FFT of any length in O(n log n): radix-4/2/3/5 Stockham passes, a generic odd radix and
  Bluestein for large prime factors, in C (`std/math/fft_native.c`). Complex (interleaved) and real transforms
  (`fft`, `ifft`, `rfft`, `irfft`, `fft2`, `ifft2`) with NumPy's `backward`/`ortho`/`forward` norms, per-thread
  plan caching plus explicit `FftPlan` / `RfftPlan`, `fftfreq`, `rfftfreq`, `fftshift`, `next_fast_len`. Matches
  NumPy to ~1e-16 and is on par with or faster than `np.fft` at n = 1024, 4096, 1000, 1009 and 2^20.
  **`std.math.dsp`** — windows (Hann, Hamming, Blackman, Blackman-Harris, flat-top, Kaiser, Tukey), FFT/direct
  `convolve` / `correlate`, `lfilter`, `lfilter_zi`, `filtfilt`, `freqz`, `firwin` FIR design, RBJ cookbook
  `Biquad`s, STFT / ISTFT, spectrograms (with `Tensor` export), Welch PSD, Goertzel, `resample_poly`, `find_peaks`
  — checked against SciPy. **`std.audio.dsp`** — `AudioDsp` spectra, dominant frequency and per-channel filters
  for `AudioBuffer`s.
- **`std.compress.bzip2`, `std.compress.xz`, `std.compress.brotli`** — bzip2 compression and
  decompression (libbzip2 1.0.8), `.xz` decompression (XZ Embedded: LZMA2, CRC32/CRC64/SHA-256,
  multiple blocks and streams, BCJ filters), `.lzma` ("LZMA alone") decompression, and Brotli
  decompression (Google's decoder with the RFC 7932 dictionary), all vendored under
  `std/compress/vendor/` with no external library. One-shot `decompress(data)?` /
  `decompress_max(data, max_out)?` (decompression-bomb limit, 1 GiB by default) and streaming
  `feed` / `finish` decoders; corrupt or truncated input raises. `Compress` accepts the new
  names and gains `Compress.detect(data)`.
- **`tauraroc doc`** — API documentation from source (public constants, functions, classes with
  their fields and `extend` methods, enums, interfaces, and their comments) as Markdown or HTML,
  per file or for whole directory trees. **`tauraroc cov`** / **`--coverage`** — line coverage:
  gcov instrumentation with `#line` mapping to `.tr` sources, a per-file report with missed lines,
  and LCOV output. (`tauraroc fmt` already covers formatting.)
- **`std.sys.sandbox`** — pledge-style promises (`stdio rpath wpath cpath inet unix dns proc
  thread exec id error ...`) enforced with seccomp-BPF on Linux (open flags and socket families
  checked), custom syscall allow / deny lists, filesystem `Unveil` via Landlock, and native
  `pledge` / `unveil` on OpenBSD; `Sandbox.run_isolated` runs a function in a sandboxed child.
- **`std.sys.dylib`, `std.sys.plugin`** — load shared libraries at run time (`dlopen` /
  `LoadLibraryW`) and call int / double / `str` functions through exact-prototype trampolines;
  a plugin convention on top (`tauraro_plugin_abi` / `_name` / `_version` / `_init` / `_shutdown`
  exports from a `tauraroc --lib` library) with directory discovery, ABI checks, hook broadcast,
  reload and unload.
- **`std.encoding.pdf`** — PDF 1.7 writer: standard-14 Latin fonts with exact metrics, word-wrapped
  and justified text boxes, shapes / paths / dashes / transparency / transforms, images (RGBA with
  soft masks, JPEG pass-through), URL and page links, bookmarks, Unicode metadata, and a built-in
  deflate encoder (fixed or dynamic Huffman per block) for FlateDecode without libz.
- **`std.net.imap`, `std.net.pop3`** — IMAP4rev1 client (LOGIN / AUTHENTICATE PLAIN, STARTTLS,
  LIST, SELECT / EXAMINE, SEARCH / UID SEARCH, FETCH with exact `{n}` literal handling, STORE,
  COPY / MOVE, EXPUNGE, CREATE / DELETE / RENAME, APPEND, raw `command`) and POP3 client (USER /
  PASS, APOP, AUTH PLAIN, STLS, CAPA, STAT, LIST, UIDL, RETR / TOP with dot-unstuffing, DELE,
  RSET, QUIT), both over verified TLS or plaintext + STARTTLS via the new
  `std.net.linestream.LineStream`.
- **`std.net.dnsmsg`** — DNS wire format: query encoding (EDNS0), response parsing with name
  compression for A, AAAA, NS, CNAME, PTR, MX, TXT, SRV, SOA; `Dns.lookup(server, name, type)`.
- **`std.net.mdns`** — one-shot multicast DNS queries, host resolution and DNS-SD service
  browsing. **`std.net.ntp`** — SNTPv4 client (offset, delay, stratum, reference ID).
- **`std.net.udpx`** — `UdpEndpoint`: IPv4/IPv6 UDP with receive timeouts, sender address, and
  multicast membership; `unix_ms()` wall clock.
- **`std.audio`** — `AudioBuffer` with WAV decode/encode (PCM 8–32-bit, float, A-law/μ-law,
  extensible), MP3 and FLAC decoding (vendored public-domain minimp3 and dr_flac), windowed-sinc
  resampling, channel mixing, gain/normalize/fades/trim/concat/mix, and tone/noise generators.
  Tested by `tests/lang/115_audio.tr`. Opus/Vorbis are not supported.
- **`std.image.jpeg`, `std.image.gif`, `std.image.ops`** — JPEG decode (baseline + progressive,
  all subsamplings, CMYK, EXIF orientation) and encode; GIF decode with animation compositing
  and encode with median-cut quantisation, dithering and animation; resizing (nearest, box,
  bilinear, bicubic, Lanczos-3), colour adjustments, blur/sharpen/edges/convolution, flips,
  rotations, crop and compositing. Cross-checked against Pillow; tested by
  `tests/lang/114_image2.tr`.
- **`std.math.tensor`** — n-dimensional float64 arrays with NumPy-style broadcasting, strided views
  (reshape/transpose/permute/slice/select/broadcast_to), elementwise math, axis reductions,
  softmax, batched matmul, concat/stack and linalg interop; kernels in C. Tested by
  `tests/lang/113_tensor.tr`.
- **`std.math.decimal`, `std.math.rational`, `std.math.bigfloat`** — exact decimal arithmetic
  with seven rounding modes (quantize, significant digits, sqrt, money allocation), exact
  fractions (`limit_denominator`, floor/ceil/round), and arbitrary-precision decimal floating
  point with sqrt/exp/ln/pow, pi and e. Tested by `tests/lang/112_decimal_rational.tr`
  against Python's `decimal` and `fractions`.
- **`std.collections` additions** — `BitSet`, `RingBuffer[T]`, `SkipList[K, V]`, `IntervalTree[V]`,
  `Rope`, `SlotMap[T]` (generation-checked handles), `Arena` (bump/region allocator) and `Slab`
  (fixed-size block allocator). Tested by `tests/lang/111_collections3.tr`.
- **`std.cli.argparse`** — declarative CLI parsing: typed/validated values with choices, env-var
  fallbacks and defaults, counted and repeatable options, variadic positionals, negatable flags,
  argument groups, mutually-exclusive / required-one-of groups, nested subcommands with aliases,
  `@file` response files, "did you mean" suggestions, wrapped help and bash/zsh/fish completion
  scripts. **`std.text.shlex`** — POSIX and Windows command-line splitting/quoting.
  Tested by `tests/lang/110_argparse_shlex.tr`.
- **IPC: `std.sys.mmap`, `std.sys.shm`, `std.sys.pipe`, `std.sys.unix_socket`** — memory-mapped
  files and anonymous maps (with cross-process 64-bit atomics), named shared memory and named
  semaphores, anonymous pipes and FIFOs, Unix-domain stream sockets with socketpair and
  descriptor passing. POSIX and Windows. Tested by `tests/lang/109_sys_ipc.tr`.
- **`std.net.http2`** — HTTP/2 client with stream multiplexing over verified TLS (ALPN `h2`) or
  h2c prior knowledge: flow control, CONTINUATION, trailers, RST_STREAM/GOAWAY handling, plus a
  standalone `Hpack` codec (dynamic table, Huffman) and `H2Headers`. Tested by
  `tests/lang/107_http2.tr` (RFC 7541 appendix C vectors and a loopback h2c server).
- **Verified TLS without OpenSSL.** `std.net.tls` is a TLS 1.3 client (X25519/P-256/P-384,
  AES-GCM, ChaCha20-Poly1305, ECDSA/RSA-PSS) that verifies the certificate chain and host name;
  it can also upgrade an existing socket (STARTTLS). `std.crypto.x509` parses certificates and
  verifies chains against `TrustStore.system()` (CA bundles / Windows ROOT store);
  `std.crypto.pk` adds RSA (PKCS#1 v1.5, PSS) and ECDSA P-256/P-384 (RFC 6979) signing and
  verification, ECDH and PEM/DER key parsing; `std.crypto.aead` adds AES-GCM and
  ChaCha20-Poly1305. Tested by `tests/lang/106_x509_tls.tr`.
- **`std.crypto` additions** — `SecureRandom` (OS CSPRNG, raises instead of degrading),
  `ConstantTime`, binary-safe `Digest`/`Hasher` (SHA-1/256/384/512), `Hmac.compute/verify`
  (all SHA variants), `Kdf.hkdf*` (RFC 5869) and `Kdf.pbkdf2_hmac`, `Sha3`/`Sha3Stream`
  (SHA3-224..512, SHAKE128/256), `Blake2` (2b/2s, keyed), `Blake3` (hash/keyed/derive_key, XOF),
  `X25519` (RFC 7748), `Otp` (HOTP/TOTP + `otpauth://` URIs), `Argon2` (d/i/id, PHC strings) and
  `Bcrypt` ($2a/$2b/$2y). Kernels live in `std/crypto/crypto_native.c`, linked automatically via
  the module shim pragma. Tested by `tests/lang/105_crypto_modern.tr`.
- **`std.async.retry`** — `RetryPolicy` (max attempts, fixed/exponential backoff
  with cap, optional jitter, retry-on predicate, overall deadline, per-attempt
  timeout), `call_with_timeout` / `call_bool_with_timeout`, and a thread-safe
  `CircuitBreaker` (closed/open/half-open, failure threshold, reset timeout).
  Documented in `docs/std/async.md`, tested by `tests/lang/70_retry.tr`.
- **`std.net.client` / `std.net.cookie` / `std.net.multipart`: an HTTP client
  toolkit.** `HttpSession` is a URL-based HTTP/1.1 client that reads whole
  responses (Content-Length, chunked, or until close), follows
  301/302/303/307/308 redirects (limit, method rewriting, `Authorization`
  dropped when leaving the host), keeps default headers, enforces idle/total
  timeouts, and streams bodies to a file (`download_to_file`) or a callback
  (`stream_get`). `CookieJar` implements RFC 6265 `Set-Cookie` parsing and
  `Cookie` header generation; `FormBuilder` / `MultipartBuilder` build
  urlencoded and `multipart/form-data` bodies. `Url` gained `resolve`,
  `request_target`, `host_header`, `origin` and `remove_dot_segments`, and now
  parses `http://host?query`. Tested over loopback in `tests/lang/71_http_client.tr`.
  `https://` stays opt-in (`set_allow_unverified_tls`) because the runtime TLS
  layer does not verify certificates.

### Fixed
- Runtime: `Dict` / `Map` / `Set` (string keys), the int-keyed dict and typed inline dicts now grow their bucket array (x2 at 75% load); the fixed 16 buckets made bulk inserts quadratic (160k string keys: 40 s -> 0.12 s). `StringBuilder.to_owned()` is typed `str`.
- Compiler: `Thread.spawn` assigned to a field compiles; `shared x = f()` with `f -> Shared[T]` works and a `Shared[T]` field co-owns (clones) its handle and drops it with the object; `List[Interface]` stores boxed fat pointers (append, index, iterate, dispatch); `throws E -> (A, B)` wraps and unwraps tuples through `?`, `return` and destructuring; `mut (a, b) = ...` destructuring; `List.slice(a, b)`; `with` calls `__exit__` with the declared number of arguments; `?` in a non-throwing function is a clear diagnostic; keywords used as names are named in the error; top-level names that collide with C keywords / libc identifiers / Windows macros are rejected.
- `std.net.tls`: a read timeout part-way through a record keeps the bytes already read (no stream desync on the next read).
- Compiler: a user method named `as_str` is no longer treated as the builtin cast; `Dict[int, V].has` is true for a stored 0; `return list[i]` / `self.f = list[i]` of a str retain the element; an owned class local or list slot reassigned from a list element retains it; `List[List[T]]` element reads and slot assignment compile; nested f-string format specs (`f"{x:.{p}g}"`, `{s:>{w}}`) are applied.
- TLS server: ClientHellos listing more than 16 cipher suites (Go's crypto/tls lists 19, the TLS 1.3
  ones last) failed with handshake_failure, so Go clients such as ACME validators could not connect.
- `std.net.http` / `std.net.https` declared `Map[str]` (one type argument) for
  the response/header maps, which fails to compile
  (`'V' undeclared` in `HttpClientResponse_header`) as soon as the module is
  imported; they now use `Map[str, str]`.
- **`std.encoding.base32`** — RFC 4648 Base32 (standard and base32hex
  alphabets, optional `=` padding) plus the Crockford alphabet shared with
  `std.crypto.uuid`. Strict, error-reporting (`throws str`) decoder:
  rejects bad characters, bad padding/length and non-canonical trailing bits.
- **`std.encoding.cbor`** — RFC 8949 CBOR codec (`CBVal` tree + `Cbor.dumps` /
  `loads`): full integer range, byte/text strings, arrays, maps with any key,
  tags, simple values, half/single/double floats (shortest-exact encoding),
  indefinite-length decode, strict bounds/nesting-checked decoder, and
  diagnostic-notation output. Tested against the RFC 8949 Appendix A vectors.
- **`std.encoding.protobuf`** — Protocol Buffers wire-format `ProtoWriter` /
  `ProtoReader` (varint, ZigZag, fixed32/64, length-delimited, packed fields,
  groups, unknown-field skipping and pass-through); no `.proto` compiler.
- **`std.sys.cron`** — 5-field cron expression parser (ranges, steps, lists,
  month/weekday names, `@hourly`/`@daily`/`@weekly`/`@monthly`/`@yearly`) with
  `next_after` / `prev_before` / `matches` / `next_n` in UTC (and fixed-offset
  variants). Standard day-of-month/day-of-week OR semantics.
- Tests `tests/lang/72_base32_cbor.tr` and `tests/lang/73_protobuf_cron.tr`.
- **`std.compress.lz4`** — pure-Tauraro LZ4 (no external library, all
  platforms): raw block format (`Lz4.compress_block/decompress_block`) and the
  frame format (`Lz4.compress_frame/decompress_frame`: independent 64 KiB
  blocks, content size, optional XXH32 content checksum; decoder also handles
  linked blocks, block checksums, concatenated and skippable frames). Verified
  both directions against the reference liblz4 (block, HC and `LZ4F_*` frames
  with every block-size / linked / checksum combination) and under
  ASan/UBSan. Test: `tests/lang/74_lz4.tr`.
- **`std.compress.zstd`** — pure-Tauraro Zstandard (RFC 8878). Complete
  decoder (Raw/RLE/compressed blocks, Huffman 1- and 4-stream literals incl.
  treeless reuse, FSE-compressed/RLE/repeat/predefined sequence tables, repeat
  offsets, XXH64 content checksum, concatenated + skippable frames; dictionaries
  are reported as unsupported) and a simple valid encoder (RLE / Raw blocks, or
  greedy-LZ77 sequences with the predefined FSE tables and raw literals).
  Cross-checked against `zstd` 1.5.7 at levels 1..22 (incl. `--ultra`), `--fast`, `--long`,
  small windows, no-checksum and streaming frames; encoder output verified with
  `zstd -d`. Test: `tests/lang/75_zstd.tr`.
- **`std.compress.xxhash`** (`Xxh32`, `Xxh64`) and **`std.compress.common`**
  (`CBuf` growable byte buffer, `CResult{ok, err, data}` explicit-length
  result) shared by the codecs.
- **`std.compress.Compress`** — algorithm-by-name API
  (`Compress.compress/decompress/compress_with/algorithms/supports`) over
  `"lz4"`, `"lz4-block"`, `"zstd"`; existing `Zlib`/`Gzip`/`Zip` exports are
  unchanged.

## [0.0.9]

**Correctness and reliability hardening across concurrency, generics, and the
standard library, plus a new profiling module and a substantially more
trustworthy CI pipeline.** Full notes in [`note.md`](note.md).

### Fixed
- **`Type.auto()`-style zero-arg static factory constructors (e.g.
  `ThreadPool.auto()`) never had their return type inferred** — confirmed
  present in the unmodified compiler, not introduced by the `AsyncPool` work
  that surfaced it. The generic static-constructor return-type rule only
  matched `method == "init" or method == "new"`; `ThreadPool.auto()`'s call
  fell through un-typed, so `mut pool = ThreadPool.auto()` left `pool`
  untyped and every subsequent `pool.spawn(...)`/`.wait()`/`.free()` call
  silently miscompiled as a call to an undeclared global function (a real,
  loud C compile error, not a silent wrong-behavior bug). Fixed by adding
  `auto` alongside `init`/`new` in that rule (`src/sema.tr`) — fixes
  `ThreadPool.auto()` and the new `AsyncPool.auto()` alike.
- **An exception raised inside an `await`ed call was never caught by the
  awaiter's own `try`/`except`** — confirmed present in the unmodified
  compiler via a minimal, non-coroutine-unrelated repro (`try: r = await
  risky(); except e: ...` where `risky()` raises). Root cause: the exception
  stack was plain thread-local, but `await` runs the callee as a genuinely
  separate child coroutine — when the child raised, it had no way to reach
  the *parent* coroutine's pushed handler. Fixed by making the exception (and
  panic) stack a shared, refcounted object (`_TrExcChain`,
  `runtime/tauraro_rt.h`) inherited by every coroutine in one nested-`await`
  call chain, including a plain (non-coroutine) top-level caller like `async
  def main()`'s own `try` block.
- **Windows Fiber cross-boundary `longjmp` crash on exception raise, fixed.**
  The exception-chain fix above still crashed with `STATUS_INVALID_HANDLE`
  on the Windows Fiber backend specifically: `_tr_exc_raise`'s cross-coroutine
  branch did a raw `longjmp` straight into the handler's fiber, but Windows
  tracks "current fiber" as separate OS-level state that only `SwitchToFiber`
  updates — a `longjmp` that crosses fibers leaves that state stale, and the
  next Fiber API call crashes. Fixed by never `longjmp`-ing across a fiber
  boundary: a raise on a coroutine that isn't the handler's own fiber now
  marks the coroutine `failed`, optionally requeues its joiner, and hands
  control back to the scheduler through the *already-safe* symmetric
  `SwitchToFiber` suspend/resume path (`_tr_co_to_sched`) that `await`
  already used. The resumer (the joiner's `_tr_co_await` return path, or the
  root's own polling loop) notices `failed` and re-raises from there — now
  genuinely running on its own fiber, so each hop is safe, and the unwind
  telescopes outward one safe hop at a time however deep the `await` chain
  is. Verified on 1-, 2-, and 3-level-deep nested-`await` exception unwinds
  with no regressions. A narrower, still-open hazard remains out of scope:
  `Thread.spawn`'s own panic-buf escalation could in principle hit the same
  class of cross-fiber jump for a detached coroutine spawned with no
  try/except of its own at all.
- **F-1 collection-push leak closed.** `v.push(Box.init(k))` for a `Vec[HeapClass]`
  RETAINED the fresh constructor result (rc 1→2) instead of MOVING it, leaking the
  temporary's reference (the container releases only one). Static constructors
  `Class.init(...)`/`Class.new(...)` are now recognised as fresh owned values that
  TRANSFER on store (`_obj_store_needs_retain`/`_obj_expr_owns_ref`), like the
  `Class(...)` form. `f_vec_box` `LIVE 0`.
- **F-4 Mutex-owned-collection leak closed.** A `Mutex[Coll[..]]` wrapping a FRESH
  collection (e.g. `Mutex[Map[str, Box]].init(Map[str, Box].init(8))`) never freed
  the collection (or its owned elements) on drop. `_TrMutexBox` gained a `cdrop`
  slot; codegen emits `_tr_mutexbox_new_owned_coll(..., _mtxcd_*)`, where `_mtxcd_*`
  is a generated `static inline` wrapper (recorded by the mono scan, emitted into the
  shared header) calling the collection's typed free. Borrowed payloads stay
  non-owning (no double-free). `f_mutex_map` `LIVE 0`. With this, **all four fuzz
  findings F-1..F-4 are leak-free and promoted to the CORE regression gate.**
- **Latent runtime bug in `Dict`/`Map[K,bool]`/sets:** `Dict_has` reported key
  presence as `Dict_get(d,key) != NULL`, so any key stored with a `false`/`NULL`
  value was wrongly reported **absent**. This silently broke every false-valued
  dict/set — and, crucially, made the compiler's own interprocedural
  `consumes(fn,i)` ownership summary (`fn_param_consumes`, a `Map[str,bool]`)
  invisible. Fixed to walk the bucket chain by key (`runtime/tauraro_rt.h`). The
  compiler's other `Map[str,bool]` were unaffected because they only ever store
  `true`, which is why this went unnoticed.
- **F-2 borrow-vs-consume leak closed.** With `consumes(fn,i)` finally visible, a
  new post-pass `apply_borrow_drops` (`src/sema.tr`) reclaims a fresh owned local
  that is passed only to functions that BORROW it — the auto-drop the conservative
  class-arg escape used to suppress (a leak). It is additive and strictly
  conservative (adds a drop only for a local proven not-consumed), a `.free()` call
  is now detected as consuming its receiver (so a consumed local is never
  double-dropped), and a pure-scalar return (`return x.score()`) is correctly read
  as a borrow. Verified: `f_owned_use` `LIVE 0`, soundness 18/18+8/8, gen2≡gen3
  fixpoint. Promoted to the `CORE` fuzz gate.
- A method call on a receiver that names **no defined type or value** (e.g. a
  renamed/removed type used as a static receiver, `JsonValue.init_object()` after
  `std.encoding.json` dropped `JsonValue`) silently emitted a bogus free
  `init_object(JsonValue)` call, producing an `implicit declaration` C compile
  error with no source-level diagnostic. Such calls are now a hard **`[E-1]`**
  error naming the unresolved receiver (`src/sema.tr`, new `_is_known_type_name`
  guard). Module-statics (`Str`/`Clock`/`OS`), module globals, instances, generic
  parameters, and all builtin generics are unaffected (self-host `--check` clean,
  fixpoint holds). Regression: `tests/soundness/reject/unknown_receiver_method.tr`.
- The static constructors `Option.some(x)` / `Result.ok(x)` / `Result.err(x)`
  dropped their payload type when assigned to an **unannotated** local, so
  `mut o = Option.some(5)` inferred a bare `Option` (not `Option[int]`) and a
  following `o.unwrap()` mis-resolved to a bogus free `unwrap(o)` call. The
  lowercase constructors now carry the concrete payload type (`src/sema.tr`,
  guarded by a static receiver so the instance `.ok()`/`.err()` accessors are
  unaffected). Regression: `tests/regression/option_result_ctor_infer.tr`.
- Whole-number float literals (e.g. `7.0`) were emitted into generated C
  without a `.`/exponent marker (`%.17g` of `7.0` is `"7"`), so expressions
  like `7.0 / 2.0` silently became integer division (`3` instead of `3.5`).
  Fixed in `_tr_float_to_c_lit` (`runtime/tauraro_rt.h`) by appending `.0`
  when no float marker is present.
- Fixed broken escaped-quote f-strings (`f"... \"...\" ..."`) in
  `std/test/mod.tr` that caused 39 cascading parse errors and made the
  `TestRunner` helper unusable.

- Escape analysis (`mark_escaped_str_args` / `mark_escaped_coll_args` in
  `src/sema.tr`) previously had a silent wildcard `case _: pass` that skipped
  several `HirExpr` variants, so `str`/collection locals referenced only
  through an f-string interpolation, a closure capture, a list/generator
  comprehension, a slice, or a `super` method call were not excluded from
  auto-drop — a potential use-after-free / double-free. All such variants are
  now walked explicitly, and the catch-all is replaced by an exhaustive list
  of leaf/literal variants so a future new `HirExpr` variant is a compile
  error rather than a silent miss.
- Storing the same `str` local under two keys of a `Dict[K,str]`/`Map[K,str]`
  (or storing one that is later auto-dropped) double-freed / use-after-freed
  at dict teardown: `dict_val_arg` boxed the value with `_tr_str_box` but no
  `_tr_str_retain`, so multiple boxes aliased one reference. Dict/Map string
  values now retain on insert (`_tr_str_box(_tr_str_retain(...))`), mirroring
  `List_TrStr_append`, and `mark_escaped_str_args` no longer excludes the
  value arg from auto-drop. Fresh string values (concat/call/method results)
  are hoisted to a temp and released after the set so reference counts stay
  balanced.
- `extern` (`_tr_*` runtime-helper) calls passing a fresh `str` argument
  (concat/call/method result) leaked the temporary `TrStr`: `gen_args_extern`
  extracted `.data` via a bare `_tr_strz()` and discarded the struct. Fresh
  string arguments are now hoisted to a temp and released by the enclosing
  statement's `flush_wraps`, matching `gen_args` for normal calls.
- **Parser hang/crash on a generic bound carrying its own type argument**
  (`[C: DbConnection[RS], RS: DbResultSet]`). `parse_generic_bound`
  (`src/parser.tr`) consumed a bound's name with a bare `consume_ident()`,
  which doesn't understand `Iface[Arg]` syntax; the parser stalled on the `[`
  and looped forever without advancing. Fixed by reusing the existing
  `parse_type()` parser (already used for the same `Name[Args]` shape
  elsewhere), which also covers the identical class-generic-bound case.
- **No dynamic-dispatch boxing for a bare interface return type.** A function
  declared `-> SomeInterface` (the interface used directly as a concrete
  return type, not a generic bound) type-checked but failed C codegen —
  `incompatible types when returning type 'X *' but 'Y_obj' was expected` —
  because `return` never boxed the concrete class pointer into the
  interface's `{vtable, data}` dispatch object the way `let`/call-argument
  sites already did. Added `cur_ret_ty` tracking and an `iface_wrap_to`
  helper (`src/codegen/c.tr`) invoked at every `return` site; verified the
  generated C now performs real vtable dispatch (`rs.vtable->next(rs.data)`).
- **Interface-typed field/local assignment had the same missing box.**
  `obj.field = ConcreteClass()` for a field declared with an interface type
  hit the identical `incompatible types when assigning to type 'Iface_obj'
  from type 'Class *'` error, since plain assignment-statement codegen never
  called the boxing helper above. `iface_wrap_return` was generalized into
  `iface_wrap_to(target_ty, expr, rhs)` and wired into the general
  assignment path (`src/codegen/c.tr`), so any `lhs = rhs` where `lhs`'s
  declared type is an interface and `rhs` is a concrete class now boxes
  correctly, consistent with every other interface-assignment context.
- **Method calls on a concrete type returned from a generic-bound receiver
  mis-codegen'd as bare, unqualified C calls.** Inside a generic function
  body `[C: DbConnection]`, calling a method on the result of
  `conn.execute()` (`conn: C`) resolved to `void` during sema — return-type
  inference only handled a receiver whose *own* declared type was literally
  the interface name, not a generic type parameter bound to it — so codegen
  fell back to `next(rs)` instead of `QueryResultSet_next(rs)`, colliding
  with unrelated C symbols. Added `current_func_constraints` tracking and
  `_resolve_generic_bound_method_ret` (`src/sema.tr`) to resolve the call
  through the bound interface before falling through to the generic
  return-type-inference chain.
- **Explicit multi-type-argument generic function calls
  (`fname[T1, T2](args)`) were mis-parsed as an index/tuple expression**
  instead of a generic call, emitting a bogus `def_get_index(...)` — the
  existing explicit-call handling in `Expr.ECall` lowering only matched a
  single `Expr.EIdent` type argument, silently doing nothing for
  `Expr.ETuple` (2+ args). Sema now mangles the callee to
  `fname__MONO_T1_T2` for the multi-arg case too, and `ensure_mono_func`
  (`src/codegen/c.tr`) was generalized into `ensure_mono_func_n` to
  monomorphize a free function over any number of type parameters (the
  mono-scan's `__MONO_` name-splitting was updated to match).
- **A non-generic class implementing a generic interface with concrete
  arguments silently lost those arguments**, so its `_as_Iface` vtable wrap
  could never be correctly generated. `class MyConn implements
  DbConnection[MyRS]:` — the parser recognized `DbConnection` but discarded
  the `[MyRS]` entirely (never stored anywhere). Added `iface_targs`
  (parallel to `iface_names`) through `ClassDef` → `HirClass`
  (`src/ast.tr`, `src/hir.tr`, `src/parser.tr`, `src/sema.tr`);
  `gen_one_iface_wrap` (`src/codegen/c.tr`) now monomorphizes the interface's
  vtable/obj typedefs per concrete instantiation (`DbConnection_MyRS`)
  instead of assuming a non-generic interface.
- **Implicit (non-bracketed) calls to a generic free function with 2+ type
  parameters were never monomorphized**, emitting an `implicit declaration
  of function` C error — the call-site inference path only handled exactly
  one generic parameter. Added `infer_generic_targs_multi`
  (`src/codegen/c.tr`): generics that appear directly as a parameter's own
  type are inferred as before; any remaining generic (e.g. `RS` in
  `[C: DbConnection[RS], RS: DbResultSet]`, which never appears as a
  parameter's own type) is cross-referenced through the now-resolved
  concrete argument class's own `implements Iface[Concrete]` declaration
  (via the `iface_targs` above), iterated to a fixed point for chained
  bounds.
- **Module-level `pub mut`/`mut` globals had to be declared textually
  before any function in the same file that referenced them**, or name
  resolution failed with `[N-3] name 'X' is not defined` — misreported
  against whichever call site happened to trigger it first, not the
  declaration. `Sema.analyze()` processes declarations in one sequential
  pass that both registers a global's symbol and lowers function bodies in
  file order, so a function positioned earlier saw an as-yet-unregistered
  symbol. Added a pre-registration pass (`src/sema.tr`, mirroring the
  existing class/actor pre-registration) that declares every top-level
  `SLet` global's name and type — from its explicit annotation, or a
  side-effect-free literal-only inference when unannotated — before any
  function body is lowered.
- **`Dict[K,V].init()` / `.new()` (and the `Map[K,V]` alias) called with no
  arguments failed to compile**, forwarding zero arguments straight into
  `_tr_dict_new`/`_tr_idict_new`, which both require a capacity-hint
  parameter (`too few arguments to function`). Defaulted to `16`
  (`src/codegen/c.tr`), matching the identical no-arg default `Set[T].init()`
  already had two branches above it in the same function.
- **`await` on a `throws`-declared function tried to cast a `Result` struct
  to/from a scalar integer** (`aggregate value used where an integer was
  expected` / `conversion to non-scalar type requested`), since a `Result`/
  `Option`/`Tuple` return value is an aggregate, not a pointer- or
  integer-sized scalar, and the generic `void*`-channel the coroutine
  wrapper uses to pass a task's result back assumed the latter.
  `emit_async_wrapper_for_call` and `gen_await_call` (`src/codegen/c.tr`)
  now heap-allocate room for the struct, copy the return value into it, and
  hand back the pointer through that same channel, dereferencing and
  freeing it on the await side — the same pattern every other return type
  on that channel already used.
- **`fname[T](args)` (a single explicit type argument) never looked up the
  called function's actual declared return type**, instead blindly setting
  the call's result type to the type ARGUMENT itself — correct only when
  the function's return type genuinely is its own generic parameter
  (`id[T](x: T) -> T`), and silently wrong for anything else
  (`get_value[T](f: T) -> int`, always `int` regardless of `T`): a plain
  sync call like `get_value[Foo](foo)` mis-inferred `Foo` as the result
  type (an immediate, loud C compile error), while the same call reached
  through `await` corrupted the value silently instead (the mismatch never
  surfaced as a type error, since the coroutine result channel is an
  untyped `void*`). The multi-type-argument sibling case
  (`fname[T1,T2](args)`) already resolved this correctly; the single-arg
  case in `sema.tr`'s generic free-function call handling just never had
  the matching logic. Fixed by looking up the function's declared return
  type and only substituting the explicit type argument when it actually
  matches the function's own (first) generic parameter, mirroring the
  multi-arg case.
- **`async def` methods declared inside an `extend` block were not
  recognized as async at all.** `parse_extend_decl`'s method-parsing loop
  (`src/parser.tr`) had cases for `KwDef`/`KwPass`/`Dedent|Eof` but none for
  `KwAsync` — an `async` token there fell into the catch-all
  `case _: self.pos += 1`, silently discarding it; the method then parsed
  as an ordinary synchronous method (`is_async` never set on it). This was
  invisible unless the method's own body called `await` internally, in
  which case it failed with `[C-4] 'await' used outside an async function`
  on a method plainly declared `async def`. **Async methods were entirely
  unsupported before this fix — only async free functions worked.** Fixed
  by adding a `Token.KwAsync` case mirroring the top-level declaration
  parser's own handling of the same keyword.
- **`Map`/`Dict` `.get()` / `.get_or()` / `.set()` / `.free()` checked the
  raw, un-substituted generic type-PARAMETER name (e.g. literally `"T"`)
  against the str/float value-type checks instead of resolving it through
  the active monomorphization substitution first.** Inside a monomorphized
  method where a field's value type resolves concretely for that
  instantiation (e.g. `Map[str, T]` with `T=str`), the raw-name check
  always missed, and `.get()` produced `(TrStr)(uintptr_t)ptr` — casting a
  pointer directly to a non-scalar STRUCT type (`conversion to non-scalar
  type requested`). Fixed 4 call sites in `codegen/c.tr` to resolve the
  value type name via `resolve_generic_prim(...)` first, the same helper
  the adjacent float-value check at each site already (inconsistently)
  used. A pre-existing SLet-level compensating recovery for a different,
  genuinely distinct case — a bare `Dict` annotation with no value-type
  argument at all (`mut config: Dict = {...}`), which has no type
  information to resolve in the first place — was updated to use the same
  resolved check rather than the raw one, so the two mechanisms agree on
  when unboxing has already happened and a value is never double-unboxed.
- **A macro-generated plain top-level declaration's function BODY was
  never emitted into any generated `.c` file**, producing an undefined-
  reference link error despite `--check` passing cleanly and the
  prototype being correctly declared and referenced. Root cause:
  `main.tr` builds the per-module (and main-module) function/class sets
  used to decide which generated `.c` file's body-emission loop a given
  declaration belongs to from `resolver.all_decls`/`all_decl_modules`,
  snapshotted by `resolve_main` **before** `expand_macros` runs; a
  macro-spliced declaration is appended to the program's declaration list
  during macro expansion but those resolver-owned bookkeeping lists never
  learn about it, so it is absent from every module's function set and
  its body-emission is silently skipped everywhere. Fixed via a new
  `expand_macros_tracked(prog, all_decls, all_decl_modules)` (`macros.tr`)
  that pushes each newly-generated declaration into the same resolver
  lists, attributed to its triggering declaration's own module — sound
  because `prog.decls[i]` and `resolver.all_decls[i]` are the same
  pointers in the same order at this pass's entry point (`resolve_main`
  copies one into the other verbatim), so the loop index doubles as a
  valid lookup key into `all_decl_modules`. `main.tr` updated to call the
  tracked variant (the untracked `expand_macros` is kept as a thin
  wrapper for any other caller).

### Fixed (build/CI)
- **The portable-C bootstrap seed (`bootstrap/c/`) was missing the
  in-process-LLVM shim**, so every CI platform's stage0 build failed to
  link with `undefined reference to '_tr_llvm_emit_object'`.
  `runtime/tauraro_llvm.c` provides that symbol and must be copied into
  `bootstrap/c/` as `module_tauraro_llvm.c` (picked up by the stage0
  build's `module_*.c` glob) — `scripts/regen-bootstrap.sh` already did
  this, but `scripts/regen-bootstrap.ps1` never did, so a bootstrap
  regenerated on Windows silently omitted it. Added the missing file and
  brought the PowerShell script to parity with the shell one.
- **`build-termux-android` and the `benchmark` CI job were silently
  skipped whenever any *unrelated* leg of the 4-way build matrix failed**
  (GitHub Actions' default `needs` condition is `success()` on the whole
  matrix job, not the one leg each of these jobs actually depends on).
  Both now run whenever the workflow itself wasn't cancelled, so a flaky
  macOS/Windows leg can no longer hide a real Android or benchmark
  regression.
- **`TAURARO_HAVE_REGEX`'s MinGW branch assumed `__MINGW32__`/
  `__MINGW64__` implies `<regex.h>` exists** — broke CI outright the first
  time it ran on a MinGW distribution without the header. Now gated on
  `__has_include(<regex.h>)`.
- **Windows `-lsystre -ltre` linking was guessed from a filename
  convention** (added whenever a regex module was compiled), which failed
  on a MinGW distribution that has `<regex.h>` but not those specific
  import libraries. Replaced with a real standalone compile+link probe
  that only adds the flags when they actually resolve.
- **The real, final Windows regex bug**: `std.regex`'s `Captures.matched()`/
  `.len()` dereferenced a null pointer when the underlying compile had
  failed or regex support wasn't available at all, crashing with a
  bounds-check panic ("Index 0 out of bounds") instead of the module's own
  documented "safe no-op" contract. This was the true root cause behind
  the Windows CI investigation above — GitHub's `windows-latest` runner
  image was confirmed (via a temporary diagnostic CI step) to not have a
  stable MinGW toolchain composition across different runs of the same
  runner label, so relying on `<regex.h>` always being present or always
  absent was never going to be reliable. `Regex.available()` now lets
  callers detect this and `tests/lang/30_regex.tr` skips cleanly instead
  of reporting spurious failures.
- **A real Linux-only `MemProf.peak_rss_bytes()` race**: it compared
  against `getrusage().ru_maxrss` while `rss_bytes()` reads
  `/proc/self/statm`'s current RSS — two independently-updated kernel
  counters that can transiently disagree right after a burst of
  allocation. Fixed by folding the current reading into the returned peak.
- An over-strict `CpuProfiler` test assertion required the sampling
  summary header unconditionally; statistical sampling can legitimately
  capture zero samples during a short run on a contended CI runner, and
  the runtime already has a distinct, well-formed message for that case —
  the test now accepts either.

### Changed
- **Async/await is now a green-thread runtime.** `async def` / `await` no
  longer spawn an OS thread per `await` and block the caller. Instead each task
  is a lightweight **stackful coroutine** (Windows Fibers / POSIX `ucontext`)
  with its own small stack, and `await` is a cheap context switch driven by a
  cooperative scheduler. A single OS thread runs many tasks; `await` suspends
  the caller and resumes it with the callee's result without blocking. The
  scheduler integrates the `_TrIOPoll` reactor (epoll / IOCP-select / kqueue),
  so an `await` on a socket parks the task on fd-readiness and yields the worker
  — true non-blocking I/O, no thread blocked per connection. Nested `await`
  chains, cooperative `Coro.sleep_ms` (timer-parked) and `Coro.yield_now`, and
  reactor-based `Coro.await_readable`/`await_writable` are provided via the new
  `std/async/coro` module. (`spawn`/`task_group` keep OS-thread parallelism for
  CPU-bound work.) Multi-core work-stealing landed separately — see `AsyncPool`
  under Added, and `await_all`'s entry under Fixed.
- Debug builds (`--debug`) now emit C `#line N "source.tr"` directives mapping
  each generated statement back to its original Tauraro source file and line,
  so GCC diagnostics and GDB backtraces reference the `.tr` source rather than
  the generated C. Line directives are off by default (non-debug output is
  unchanged). Paths are emitted with forward slashes for cross-platform C
  string compatibility.
- Incremental compilation: the build now compiles each module's generated C to
  its own object file (`gcc -c`) and links the objects, reusing the cached `.o`
  for any module whose generated C is byte-identical to the previous build (and
  whose shared headers / compile flags are unchanged). A clean rebuild after
  editing a single module now recompiles only the affected module(s) instead of
  the whole program. The `build/` directory is kept populated between builds as
  the object cache (it is no longer wiped when `-o` is given). Verified
  correctness-preserving: an all-cache-reuse build is byte-identical to a
  from-scratch build.
- Parser diagnostics now report a precise column and a source-code snippet
  with a caret, in the style `file:line:col: error: <msg>` followed by the
  offending source line and a `^` under the exact column, then the `FIX:`
  hint. The lexer tracks per-token columns (`token_cols`) alongside lines;
  the parser is given the source text and renders the snippet. (Column info
  is diagnostic-only and never affects codegen.)

### Added
- **`AsyncPool`/`AsyncTask`: a multi-core, work-stealing pool for top-level
  async calls**, closing the "multi-core green-thread scheduling" gap noted
  above. Each of N persistent worker OS threads owns a lock-free
  Chase-Lev work-stealing deque (`runtime/tauraro_rt.h`'s `_TrDeque`); an idle
  worker steals a not-yet-started task from a busier sibling's deque rather
  than waiting, the same load-balancing model as Go's or Tokio's runtime. A
  submitted call runs as a real coroutine on whichever worker executes it, so
  its own internal `await`s work correctly, and N calls share a small, reused
  pool instead of N throwaway OS threads:
  ```
  mut pool = AsyncPool.auto()             # sized to the machine's cores
  mut t = pool.spawn(fetch_page, url)     # -> AsyncTask, runs immediately
  t.join()                                # cross-thread join, like Thread.join()
  ```
  `AsyncPool.spawn` is Sendable-checked at compile time exactly like
  `spawn`/`Thread.spawn`/`ThreadPool.spawn` (`[T-1]`/`[T-2]`/`[T-7]`), since a
  submitted task's captured state may run on a different worker than the one
  that submitted it — zero runtime cost, the same mechanism Rust's `Future:
  Send` bound enforces for `tokio::spawn`. See `std/async/pool.tr`.
- **`await_all(f1(), f2(), ...)` now runs on the `AsyncPool` above instead of
  spawning one raw OS thread per sub-call.** Previously a large `await_all`
  batch (e.g. 300 simultaneous sub-calls) spawned 300 real OS threads;
  verified this now stays bounded near the machine's core count for the same
  workload, with no change to `await_all`'s syntax, semantics, or existing
  Sendable checking on its arguments.
- Bidirectional FFI / library export: an `export def` function is given C-ABI
  external linkage (`__declspec(dllexport)` on Windows, default visibility on
  ELF/Mach-O via the new `TR_EXPORT` macro). The new `tauraroc --lib` mode
  builds a shared library (`.dll`/`.so`) instead of an executable (compiling
  every module `-fPIC` and linking `-shared`) and emits a self-contained C
  header declaring the exported functions, so C/Rust/etc. consumers can call
  into Tauraro code. Verified end-to-end (and in CI) by a C program linking the
  generated library through the generated header. (Exports with primitive /
  pointer signatures are fully self-contained; signatures using Tauraro struct
  types like `TrStr`/`Result` still require the runtime header — a documented
  v1 limitation.)
- `std/encoding/toml.tr`: a TOML parser and serializer (`TomlValue` tagged
  tree + `Toml.parse`/`Toml.stringify`), modeled on `std/encoding/json.tr`.
  Supports comments, bare/quoted keys, basic & literal strings, integers
  (with `_` separators) / floats / booleans, arrays, inline tables, and
  `[table]` / `[a.b.c]` nested table headers; round-trips. (YAML, a regex
  backtracking engine, and other encodings remain deferred.)
- `tauraroc fmt [-w] <file>`: a source formatter that re-emits canonically
  formatted Tauraro, **preserving comments** (the lexer records them out-of-band
  so the parser/codegen are unaffected). Standalone comments stay on their own
  line; trailing comments stay attached to their code line. Binary/unary
  sub-expressions are conservatively parenthesized so the output always
  re-parses to the same AST. The formatter is idempotent (`fmt(fmt(x)) ==
  fmt(x)`, verified on all formattable example files and in CI) and refuses to
  rewrite a file containing a construct it cannot yet render (rather than
  risk corrupting it).
- `tauraroc lint <file>`: runs module resolution + semantic analysis and
  reports warnings/errors without producing an executable.
- CI / `scripts/run_tests.*` now include a formatter idempotency check.
- `tests/lang/` and `tests/regression/` regression test suites (9 files,
  190 assertions) covering core language, collections, strings, classes &
  enums, error handling, concurrency, the #52/#54 string-collection fixes,
  the Phase 4 escape-walker variants, and the Phase 5 Dict-value retain fix,
  using `std/test`'s `TestRunner`.
- `scripts/run_tests.sh` / `scripts/run_tests.ps1` to run the suite via
  `tauraroc --run`.
- CI now runs the regression suite on every platform after building
  `tauraroc` (`.github/workflows/build.yml`).
- **`std.prof`**: a new profiling module. `CpuProfiler` (statistical CPU
  sampling — `SIGPROF`/`ITIMER_PROF` on POSIX, a `SuspendThread`-based
  sampler thread on Windows), `MemProf` (process RSS/peak RSS), and
  `Counter`/`Gauge`/`Histogram`/`Registry` metrics. New `tauraroc --prof`
  CLI flag auto-instruments a program's `main()` with CPU sampling and
  prints a flat profile to stderr on exit — zero source changes required.
- **`std.gpu`**: portable GPU compute — a runtime device API
  (`Device`/`Buffer[T]`/`Module`/`Kernel`/`Dim3`) backed by CUDA/OpenCL/CPU
  via runtime `dlopen` (no GPU SDK needed to build), plus `@kernel`-
  annotated functions compiling to real PTX/SPIR-V. GPU program linking is
  now automatic.
- **`--target uefi-x64`**: a turnkey UEFI target — the compiler generates
  its own UEFI boot glue, no hand-written stub required. Real
  keyboard/mouse input and a small native UI "chrome" layer for
  interactive UEFI applications.
- **`std.cli`**: clap-style CLI parsing — flags, typed options,
  positionals, subcommands, auto-generated `--help` (`Cli`/`CliArgs`).
- **`std.log`**: leveled structured logging — text/JSON formats,
  stdout/file sinks, per-target filtering (`Logger`/`Fields`).
- **`std.encoding.yaml`**: a YAML parser and serializer (block/flow
  styles, anchors).
- **`std.regex`** gains capture groups (numbered and named, via
  `(?<name>...)`/`(?P<name>...)`), `Match`/`Captures` objects, and
  `$1`/`$name`/`$$` backreference replace; `Regex.available()` lets
  callers detect platforms with no POSIX `<regex.h>` at all.
- **`std.crypto`** gains UUID v3/v5 (namespace + name based) and ULID
  (including a monotonic variant); **MD5 fixed** — the round-2 (`G`)
  function had its `B`/`D` operands transposed, so every previous digest
  was wrong for every input. Verified against RFC 4122 known-answer
  vectors.

## [0.0.8]

**Tauraro becomes a batteries-included, cross-platform toolchain.** Full notes in
[`note.md`](note.md).

### Added
- **Bundled toolchain (zig).** The release SDK ships a `zig/` folder beside the compiler
  (clang code generator + `lld` linker + a libc for every target), auto-detected at
  startup. `--backend llvm` and `--target` now work with **no system compiler, no LLVM,
  and no per-target sysroot** to install.
- **Cross-compilation — `--target <name|triple>`, on both the C and LLVM backends.**
  Linux (x86_64/arm64/arm32/riscv64), Windows (x64/arm64), macOS, Android, iOS,
  WebAssembly (`wasm`, `wasm-wasi`), and bare-metal (`embedded-arm/arm64/riscv32/riscv64`),
  or a raw LLVM triple. Hosted targets need no sysroot (zig bundles the libc). `--static`
  produces fully static binaries (musl on Linux).
- **WebAssembly is a first-class target.** `--backend llvm --target wasm-wasi` emits a
  runnable `.wasm`; the runtime gained a WASI profile (single-threaded, no sockets/subprocess).
- **`--no-heap`** — a compile-time zero-heap guarantee for bare metal: the compiler rejects
  every heap-allocating construct with `[H-1]`. New `examples/freestanding/zero_heap/`.
- **`-d <dir>`** to choose the output directory (default: the current working directory,
  consistent across all backends).

### Changed
- **LLVM backend self-hosts and is faster than C on most benchmarks** (a `getelementptr`
  codegen fix unblocked auto-vectorization: MatMul ~4×, Collatz ~3×). It compiles the whole
  compiler and emits byte-identical C to the reference build.
- **Bare-metal works via the bundled zig** (`zig cc -target thumb-freestanding-eabi …`) —
  no dedicated `arm-none-eabi-gcc` required. `TAURARO_BARE` was split into orthogonal
  `NO_LIBC`/`NO_THREADS`/`NO_NET`/`NO_SUBPROCESS` switches (bare-metal behaves identically).
- Host builds prefer a fast system `gcc`/`clang` and fall back to bundled `zig cc`.

### Fixed
- Three C-backend bugs found via the `LLVM ≡ C` differential oracle (interface retain,
  missing `_trdrop` for `free()`-owning classes, undefined `_tr_rt_str_new`); wildcard-match
  over-release in the shared LIR lowering; host-vs-target link flags (Winsock/output
  extension); the WASI `__main_void` entry glue.

### Docs
- New [Compiling, Backends & Cross-Compilation](docs/lang/22_compiling_and_cross_compilation.md)
  guide; updated intro, README, and the bare-metal guide.

## [0.0.5] - in development

### Memory model (TrStr migration, items #48-#58)
- Migrated `str`/`String` to a refcounted `TrStr` (`.data`/`.rc`) representation
  across literals, call sites, FFI/extern boundaries, and the standard library
  (`Str`, `StringBuilder`, `Fmt`, JSON/Base64/Hex/URL/DateTime).
- `List[str]` / `Dict[K,str]` / `Set[str]` specializations migrated to
  `List_TrStr` / `Dict_free_strval`, fixing use-after-free and double-free bugs
  in string-valued collections.
- Added collection escape-analysis (`coll_escaped`) and string escape-analysis
  (`str_escaped`) passes in `src/sema.tr` to drive auto-drop (RAII-lite) of
  non-escaping `List`/`Vec`/`Dict`/`Map`/`Set`/`str` locals.
- Added block-id (block-stack) tracking for correct per-branch drop insertion.
- Fixed numerous wrap-hoist leaks (`wrapstr`/`flush_wraps`/`strz`) for fresh
  TrStr temporaries in concat, method calls, and return/assign/condition
  positions.
- Added `.free()`/`.dispose()` to `Pair`, `StrPair`, `Triple`, `HttpHeader`,
  `Url`, `TimeDelta`, `DateTime`, `Date`, `Time`, `HttpConn`, `HttpResponse`,
  `JsonValue`.
- Net effect on the watax HTTP benchmark: residual per-request allocation
  dropped from multi-KB to roughly 50-300B/req with no crashes at 25k+
  requests / concurrency=500.

### Compiler / safety
- Implemented `extern "CPP":` as an ABI synonym for `extern "C":` (real C++
  interop still crosses a C boundary).
- Added `inspect(T)` compile-time reflection (types, functions, classes,
  enums, interfaces, docstrings).
- Added variadic function parameters (`args...`).
- Implemented nested (Java-style) `class`/`def`/`enum`/`interface`/`extend`
  declarations inside `main()`.
- Enforced `unsafe:` blocks around raw-pointer `.write()` calls across
  `std/` (json, map, path, collections/list, resolver, codegen).
- Improved parser error reporting with current-file tracking.

### Ecosystem
- watax (Axum-style web framework): reactor-based concurrency
  (`IOPoll`/epoll/IOCP/kqueue), thread-per-connection and reactor-pool
  listeners, templa template engine with `{% extends %}`/`{% block %}`
  inheritance, static file serving, JSON API helpers, CORS middleware,
  graceful shutdown, `TestClient`.
- taupkg package manager: semver + lockfile, local/git dependencies,
  `cp_r` packaging fixes.
- Full rewrite of `docs/lang/*`, `docs/std/*`, and new `docs/dev/*`
  contributor/internals guide.

### Build
- Fixed bootstrap binary output location (`build.sh`/`build.ps1` now move
  `src/build/tauraroc[.exe]` to the working directory if the compiler still
  places it there).
- Self-locating compiler (`_tr_exe_dir()`) so bare-name PATH invocation finds
  `runtime/`/`std/` relative to the executable.

## [0.0.2] - tagged

- Tagged early bootstrap milestone (see `git tag v0.0.2`).

## [0.0.1] - tagged

- Initial tagged bootstrap milestone (see `git tag v0.0.1`).

[Unreleased]: https://github.com/Yusee-Programmer/tauraro/compare/v0.1.0...HEAD
[0.1.0]: https://github.com/Yusee-Programmer/tauraro/releases/tag/v0.1.0
[0.0.5]: https://github.com/Yusee-Programmer/tauraro/compare/v0.0.2...HEAD
[0.0.2]: https://github.com/Yusee-Programmer/tauraro/releases/tag/v0.0.2
[0.0.1]: https://github.com/Yusee-Programmer/tauraro/releases/tag/v0.0.1
