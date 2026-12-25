#include "tauraro_types.h"

AstType** box_asttype_lir(AstType* t);
long long _f64_bits(double v);
long long _promote_f(LFunc* lf, long long v);
long long _int_cast_width(TrStr tn);
bool _int_cast_signed(TrStr tn);
long long _narrow_int(LFunc* lf, long long v, TrStr tn);
bool _is_int_cast_target(TrStr tn);
TrStr _print_i64_sym();
bool _is_list_tag(long long t);
long long _list_stride(long long ltag);
bool _is_set_tag(long long t);
TrStr _set_sym(long long t, TrStr op);
bool _is_dict_tag(long long t);
bool _dict_key_is_str(long long t);
long long _dict_val_tag(long long t);
TrStr _dict_new_sym(long long t);
TrStr _dict_sym(long long t, TrStr op);
long long _list_elem_tag(long long t);
long long _list_tag_for_elem(long long et);
long long _list_tag_from_ann(LModule* m, AstType* ty);
long long _dict_tag_from_ann(LModule* m, AstType* ty);
bool _is_cmp_op(TrStr op);
bool _is_int_typename(TrStr n);
long long _ast_type_tag(AstType* ty);
bool _is_null_str(TrStr s);
TrStr _own(TrStr s);
long long _tag_of(LModule* m, AstType* ty);
AstType* _subst_args(LModule* m, AstType* ty);
AstType* _subst_ty(LModule* m, AstType* ty);
long long _prog_generic_class_index(LModule* m, TrStr name);
bool _is_real_generic_class_arity_match(LModule* m, TrStr name, long long arg_count);
TrStr _mangle_generic(LModule* m, AstType* ty);
TrStr _ensure_generic_class(LModule* m, AstType* ty);
TrStr _val_obj_cls(LModule* m, LFunc* lf, HirExpr* val);
TrStr _cls_of_ty(LModule* m, AstType* ty);
TrStr _recv_class(LModule* m, LFunc* lf, HirExpr* obj);
long long _lower_list_comp(LModule* m, LFunc* lf, HirExpr* element, List_ptr* generators, AstType* lty);
AstType* _hir_method_ret_ty(LModule* m, TrStr cls, TrStr method);
long long _prog_class_index(HirProgram* prog, TrStr name);
bool _push_field_names_rec(HirProgram* prog, long long ci, ClassLayout* lay, long long depth);
bool _push_field_tags_rec(LModule* m, HirProgram* prog, long long ci, ClassLayout* lay, long long depth);
void _register_classes(LModule* m, HirProgram* prog);
bool _class_needs_drop(LModule* m, ClassLayout* lay);
TrStr _class_del_fn(LModule* m, ClassLayout* lay);
bool _class_needs_drop_by_name(LModule* m, TrStr cname);
void _attach_class_drop(LModule* m, LFunc* lf, long long obj, TrStr cname);
void _build_class_drop(LModule* m, ClassLayout* lay);
void _gen_class_drops(LModule* m);
bool _method_in_prog_functions(HirProgram* prog, TrStr cls, TrStr name);
long long _method_nonself_pcount(HirFunction* f);
TrStr _ov_method_name(LModule* m, TrStr cls, HirFunction* f);
void _detect_overloads(LModule* m, HirProgram* prog);
long long _arg_limit(LModule* m);
bool _is_extern_c_int(TrStr n);
bool _is_extern_c_float(TrStr n);
long long _extern_sig_tag(LModule* m, AstType* ty);
LModule* _lower_to_lir_body(LModule* m, HirProgram* prog);
bool _fn_has_iface_param(LModule* m, HirFunction* f);
bool _fn_is_specializable(LModule* m, HirFunction* f);
long long _find_generic_fn(LModule* m, TrStr name);
long long _find_generic_method(LModule* m, TrStr cls, TrStr method);
bool _is_generic_param(HirFunction* f, TrStr n);
bool _param_is_abstract(LModule* m, HirFunction* f, TrStr ptyname);
bool _lir_lower_generic(LModule* m, HirFunction* f, List_i64* argtags, List_TrStr* argcls, TrStr mangled);
TrStr _mono_base(TrStr name);
TrStr _mono_concrete(TrStr name);
bool _lir_lower_mono_fn(LModule* m, HirFunction* f, TrStr mangled, AstType* concrete);
void _lir_lower_method(LModule* m, TrStr class_name, HirFunction* f);
bool _register_global(LModule* m, HirStmt* s);
bool _lower_global_init(LModule* m, LFunc* lf, HirStmt* s);
void _lir_lower_function(LModule* m, HirFunction* f);
bool _field_tag_ok(long long vt, long long ftg);
void _emit_field_set(LModule* m, LFunc* lf, long long obj, long long off, long long val);
long long _emit_field_get(LModule* m, LFunc* lf, long long obj, long long off, long long tag);
long long _lower_enum_ctor(LModule* m, LFunc* lf, TrStr ename, TrStr vname, List_ptr* margs);
long long _lir_fn_ret_tag(LModule* m, HirFunction* f);
long long _wrap_result(LModule* m, LFunc* lf, long long vidx, long long payv, long long paytag);
long long _find_free_fn_idx(LModule* m, TrStr name);
bool _ensure_await_wrapper(LModule* m, TrStr fn);
long long _lower_await(LModule* m, LFunc* lf, HirExpr* awexpr);
bool _lower_spawn(LModule* m, LFunc* lf, HirExpr* expr);
long long _box_call(LModule* m, LFunc* lf, long long selfv, TrStr rtfn, List_ptr* margs, long long nargs, long long rtag);
long long _pack_spawn_args(LModule* m, LFunc* lf, List_ptr* margs, long long start);
long long _lower_pool_spawn(LModule* m, LFunc* lf, long long poolv, List_ptr* margs);
bool _is_runtime_fn(TrStr fn);
bool _is_rc_str_runtime_fn(TrStr fn);
void _track_mutex_unlock(LFunc* lf, HirExpr* obj);
long long _atomic_delta(LModule* m, LFunc* lf, long long selfv, TrStr rtfn);
long long _lower_box_method(LModule* m, LFunc* lf, HirExpr* obj, TrStr method, List_ptr* margs);
bool _lower_taskgroup(LModule* m, LFunc* lf, HirBlock* body);
long long _lower_obj_call(LModule* m, LFunc* lf, TrStr mangled, long long self_vreg, List_ptr* margs);
bool lower_block(LModule* m, LFunc* lf, HirBlock* hb);
bool _run_defers(LModule* m, LFunc* lf);
long long _sizeof_tyname(TrStr n);
long long _ptr_stride(LModule* m, AstType* pty);
AstType* _class_field_ty(LModule* m, TrStr cls, TrStr fld);
AstType* _ptr_chain_ty(LModule* m, HirExpr* e);
TrStr _dunder_for_op(TrStr op);
TrStr _stmt_expr_kind(HirExpr* e);
TrStr _expr_kind(HirExpr* e);
TrStr _stmt_kind(HirStmt* s);
bool _stmt_has_cf(HirStmt* s);
bool _block_has_cf(HirBlock* b);
bool _lower_try_setjmp(LModule* m, LFunc* lf, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b);
bool _is_vstruct_lvalue(HirExpr* e);
long long _copy_value_struct(LModule* m, LFunc* lf, long long src, TrStr cls);
long long _value_struct_generic_size(LModule* m, AstType* ty);
TrStr _mo_ident(HirExpr* e);
bool _gen_ret_is_coll(LModule* m, AstType* ty);
HirExpr* _gen_ret_unwrap(LModule* m, HirExpr* e);
bool _lower_stmt_impl(LModule* m, LFunc* lf, HirStmt* s);
long long _lower_set_method(LModule* m, LFunc* lf, long long shv, long long stag, TrStr method, List_ptr* margs);
long long _lit_pat_cond(LModule* m, LFunc* lf, Pattern pat, long long subj, long long st);
bool _lower_match(LModule* m, LFunc* lf, HirExpr* expr, List_ptr* arms);
TrStr _norm_variant(TrStr ename, TrStr vn);
long long _variant_tag_cond(LFunc* lf, long long tagv, long long vidx);
long long _load_enum_payload_field(LModule* m, LFunc* lf, long long subj, AstType* subj_ty, VariantLayout* vlay, long long fldidx);
long long _lower_enum_prop(LModule* m, LFunc* lf, HirExpr* obj, TrStr ename, TrStr prop);
bool _bind_payload(LModule* m, LFunc* lf, VariantLayout* vlay, long long subj, AstType* subj_ty, long long fldidx, TrStr bindname);
bool _lower_match_enum(LModule* m, LFunc* lf, HirExpr* expr, long long subj, List_ptr* arms);
bool _lower_for(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
bool _sel_recv_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm);
bool _sel_send_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm);
bool _sel_uncond_arm(LModule* m, LFunc* lf, TrStr donev, HirBlock* body);
bool _sel_timeout_arm(LModule* m, LFunc* lf, TrStr donev, TrStr tstart, HirChanSelectArm* arm);
bool _lower_chan_select(LModule* m, LFunc* lf, List_ptr* cases);
bool _lower_for_chan(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
bool _lower_for_iterproto(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
bool _lower_for_erange(LModule* m, LFunc* lf, TrStr var, HirExpr* start, HirExpr* end, bool inclusive, HirBlock* body);
bool _lower_for_range(LModule* m, LFunc* lf, TrStr var, List_ptr* args, HirBlock* body);
bool _lower_for_list(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
bool _lower_for_unpack(LModule* m, LFunc* lf, List_TrStr* vars, HirExpr* iter, HirBlock* body);
bool _lower_enumerate(LModule* m, LFunc* lf, TrStr ivar, TrStr evar, HirExpr* listexpr, HirBlock* body);
bool _lower_zip(LModule* m, LFunc* lf, TrStr v0, TrStr v1, HirExpr* aexpr, HirExpr* bexpr, HirBlock* body);
bool _lower_dict_items_unpack(LModule* m, LFunc* lf, TrStr kvar, TrStr vvar, HirExpr* dictexpr, HirBlock* body);
void _emit_incr(LFunc* lf, TrStr name);
TrStr _ident_name(HirExpr* e);
bool _lower_field_set(LModule* m, LFunc* lf, HirExpr* obj, TrStr prop, HirExpr* val);
bool _lower_index_set(LModule* m, LFunc* lf, HirExpr* obj, HirExpr* idx, HirExpr* val);
TrStr _write_sym(long long t);
void _emit_call0(LModule* m, LFunc* lf, TrStr sym);
bool _lower_print(LModule* m, LFunc* lf, List_ptr* args);
bool _lower_assert_cmp(LModule* m, LFunc* lf, TrStr fname, List_ptr* args);
bool lower_expr_stmt(LModule* m, LFunc* lf, HirExpr* e);
bool _int_op(TrStr op);
TrStr _lir_digit(long long d);
TrStr _lir_itoa(long long n);
void _fresh_mark(LFunc* lf, long long v);
bool _fresh_take(LFunc* lf, long long v);
void _release_str(LModule* m, LFunc* lf, long long v);
void _retain_str(LModule* m, LFunc* lf, long long v);
void _flush_fresh_strs(LModule* m, LFunc* lf);
void _secure_str(LModule* m, LFunc* lf, long long v);
void _fresh_mark_obj(LFunc* lf, long long v);
bool _fresh_take_obj(LFunc* lf, long long v);
void _release_obj(LModule* m, LFunc* lf, long long v);
void _retain_obj(LModule* m, LFunc* lf, long long v);
void _flush_fresh_objs(LModule* m, LFunc* lf);
bool _is_owned_local_return(LFunc* lf, HirExpr* val);
void _secure_obj(LModule* m, LFunc* lf, long long v);
bool _is_param(LFunc* lf, TrStr name);
long long _norm_bool(LFunc* lf, long long v);
long long _str_call0(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long restype);
long long _heap_lit(LModule* m, LFunc* lf, TrStr s);
long long _heap_lit_len(LModule* m, LFunc* lf, TrStr s, long long blen);
long long _obj_to_str(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg);
long long _obj_repr(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg);
long long _reg_to_str(LModule* m, LFunc* lf, long long reg);
long long _str_concat2(LModule* m, LFunc* lf, long long a, long long b);
long long _tuple_to_str(LModule* m, LFunc* lf, long long tup, AstType* ty);
long long _str_call1(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long arg, long long restype);
long long _lower_str_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
TrStr _float_unary_sym(TrStr method);
long long _lower_int_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
long long _lower_dict_method(LModule* m, LFunc* lf, long long _tr_v_recv, long long dtag, TrStr method, List_ptr* margs);
long long _lower_float_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
bool _is_const_int(HirExpr* e);
long long _const_int_val(HirExpr* e);
void _emit_add_const(LFunc* lf, TrStr name, long long delta);
long long _list_call1(LModule* m, LFunc* lf, TrStr sym, long long handle, long long restype);
long long _inline_list_addr(LModule* m, LFunc* lf, long long handle, long long idx, long long stride);
long long _fixed_arr_len(LModule* m, LFunc* lf, TrStr name);
long long _fixed_arr_elem_tag(LModule* m, LFunc* lf, TrStr name);
long long _array_elem_addr(LModule* m, LFunc* lf, TrStr name, long long idx);
long long _list_get(LModule* m, LFunc* lf, long long handle, long long idx);
long long _list_get_raw(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx);
long long _list_get_elem(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx);
long long _lower_expr_impl(LModule* m, LFunc* lf, HirExpr* e);

__attribute__((hot)) AstType** box_asttype_lir(AstType* t) {
#line 22 "src/taumir/lower.tr"
    { /* unsafe block */
#line 23 "src/taumir/lower.tr"
        AstType** p = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 24 "src/taumir/lower.tr"
        (_TR_PTR_DEREF(p) = t);
#line 25 "src/taumir/lower.tr"
        return p;
    }
}

__attribute__((hot)) long long _f64_bits(double v) {
#line 31 "src/taumir/lower.tr"
    { /* unsafe block */
#line 32 "src/taumir/lower.tr"
        double* p = ((double*)_tr_c_calloc((size_t)(1LL), sizeof(double)));
#line 33 "src/taumir/lower.tr"
        (_TR_PTR_DEREF(p) = v);
#line 34 "src/taumir/lower.tr"
        long long* ip = ((long long*)(p));
#line 35 "src/taumir/lower.tr"
        return _TR_PTR_DEREF(ip);
    }
}

__attribute__((hot)) long long _promote_f(LFunc* lf, long long v) {
#line 39 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 40 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IIToF(d, v));
#line 41 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, 5LL);
#line 42 "src/taumir/lower.tr"
    return d;
}

__attribute__((hot)) long long _int_cast_width(TrStr tn) {
#line 48 "src/taumir/lower.tr"
    if ((_tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("u8", 2LL))))) {
#line 48 "src/taumir/lower.tr"
        return 8LL;
    }
#line 49 "src/taumir/lower.tr"
    if ((_tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("u16", 3LL))))) {
#line 49 "src/taumir/lower.tr"
        return 16LL;
    }
#line 50 "src/taumir/lower.tr"
    if ((_tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("u32", 3LL))))) {
#line 50 "src/taumir/lower.tr"
        return 32LL;
    }
#line 51 "src/taumir/lower.tr"
    return 0LL;
}

__attribute__((hot)) bool _int_cast_signed(TrStr tn) {
#line 54 "src/taumir/lower.tr"
    return ((_tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL))));
}

__attribute__((hot)) long long _narrow_int(LFunc* lf, long long v, TrStr tn) {
#line 57 "src/taumir/lower.tr"
    long long bits = _int_cast_width(tn);
#line 58 "src/taumir/lower.tr"
    if ((bits == 0LL)) {
#line 58 "src/taumir/lower.tr"
        return v;
    }
#line 60 "src/taumir/lower.tr"
    long long maskc = LFunc_new_vreg(lf);
#line 61 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(maskc, (((long long)((unsigned long long)(1LL) << ((bits) & 63))) - 1LL)));
#line 62 "src/taumir/lower.tr"
    long long masked = LFunc_new_vreg(lf);
#line 63 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(masked, _tr_str_lit_len("&", 1LL), v, maskc));
#line 64 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, masked, 0LL);
#line 65 "src/taumir/lower.tr"
    if ((!_int_cast_signed(tn))) {
#line 65 "src/taumir/lower.tr"
        return masked;
    }
#line 67 "src/taumir/lower.tr"
    long long sbc = LFunc_new_vreg(lf);
#line 68 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(sbc, ((long long)((unsigned long long)(1LL) << (((bits - 1LL)) & 63)))));
#line 69 "src/taumir/lower.tr"
    long long xored = LFunc_new_vreg(lf);
#line 70 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(xored, _tr_str_lit_len("^", 1LL), masked, sbc));
#line 71 "src/taumir/lower.tr"
    long long res = LFunc_new_vreg(lf);
#line 72 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(res, _tr_str_lit_len("-", 1LL), xored, sbc));
#line 73 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, res, 0LL);
#line 74 "src/taumir/lower.tr"
    return res;
}

__attribute__((hot)) bool _is_int_cast_target(TrStr tn) {
#line 78 "src/taumir/lower.tr"
    if (((((_tr_str_eqv((tn), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("usize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("isize", 5LL))))) {
#line 78 "src/taumir/lower.tr"
        return true;
    }
#line 79 "src/taumir/lower.tr"
    if ((((((_tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u32", 3LL))))) {
#line 79 "src/taumir/lower.tr"
        return true;
    }
#line 80 "src/taumir/lower.tr"
    if (_tr_str_eqv((tn), (_tr_str_lit_len("bool", 4LL)))) {
#line 80 "src/taumir/lower.tr"
        return true;
    }
#line 81 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) TrStr _print_i64_sym() {
#line 84 "src/taumir/lower.tr"
    return _tr_str_lit_len("_tr_rt_print_i64", 16LL);
}

__attribute__((hot)) bool _is_list_tag(long long t) {
#line 89 "src/taumir/lower.tr"
    return ((((((t == 2LL) || (t == 3LL)) || (t == 14LL)) || (t == 19LL)) || (t == 21LL)) || (t == 22LL));
}

__attribute__((hot)) long long _list_stride(long long ltag) {
#line 94 "src/taumir/lower.tr"
    if ((ltag == 22LL)) {
#line 94 "src/taumir/lower.tr"
        return 1LL;
    }
#line 95 "src/taumir/lower.tr"
    return 8LL;
}

__attribute__((hot)) bool _is_set_tag(long long t) {
#line 98 "src/taumir/lower.tr"
    return ((t == 13LL) || (t == 16LL));
}

__attribute__((hot)) TrStr _set_sym(long long t, TrStr op) {
#line 102 "src/taumir/lower.tr"
    if ((t == 16LL)) {
#line 102 "src/taumir/lower.tr"
        return _tr_strx_concatv((_tr_str_lit_len("_tr_rt_sdict_", 13LL)), (op));
    }
#line 103 "src/taumir/lower.tr"
    return _tr_strx_concatv((_tr_str_lit_len("_tr_rt_idict_", 13LL)), (op));
}

__attribute__((hot)) bool _is_dict_tag(long long t) {
#line 106 "src/taumir/lower.tr"
    return ((((((((((t == 6LL) || (t == 7LL)) || (t == 8LL)) || (t == 9LL)) || (t == 17LL)) || (t == 18LL)) || (t == 24LL)) || (t == 25LL)) || (t == 26LL)) || (t == 27LL));
}

__attribute__((hot)) bool _dict_key_is_str(long long t) {
#line 109 "src/taumir/lower.tr"
    return (((((t == 6LL) || (t == 8LL)) || (t == 17LL)) || (t == 24LL)) || (t == 26LL));
}

__attribute__((hot)) long long _dict_val_tag(long long t) {
#line 112 "src/taumir/lower.tr"
    if (((t == 8LL) || (t == 9LL))) {
#line 112 "src/taumir/lower.tr"
        return 1LL;
    }
#line 113 "src/taumir/lower.tr"
    if (((t == 17LL) || (t == 18LL))) {
#line 113 "src/taumir/lower.tr"
        return 5LL;
    }
#line 114 "src/taumir/lower.tr"
    if (((t == 24LL) || (t == 25LL))) {
#line 114 "src/taumir/lower.tr"
        return 10LL;
    }
#line 115 "src/taumir/lower.tr"
    if (((t == 26LL) || (t == 27LL))) {
#line 115 "src/taumir/lower.tr"
        return 4LL;
    }
#line 116 "src/taumir/lower.tr"
    return 0LL;
}

__attribute__((hot)) TrStr _dict_new_sym(long long t) {
#line 119 "src/taumir/lower.tr"
    if (_dict_key_is_str(t)) {
#line 119 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_sdict_new", 16LL);
    }
#line 120 "src/taumir/lower.tr"
    return _tr_str_lit_len("_tr_rt_idict_new", 16LL);
}

__attribute__((hot)) TrStr _dict_sym(long long t, TrStr op) {
#line 124 "src/taumir/lower.tr"
    TrStr pfx = _tr_str_lit_len("_tr_rt_idict_", 13LL);
#line 125 "src/taumir/lower.tr"
    if (_dict_key_is_str(t)) {
#line 125 "src/taumir/lower.tr"
        TrStr _strtmp_t16255 = _tr_str_lit_len("_tr_rt_sdict_", 13LL);
        _tr_str_release(pfx);
        pfx = _strtmp_t16255;
    }
#line 126 "src/taumir/lower.tr"
    TrStr _trret2411 = _tr_strx_concatv((pfx), (op));
    _tr_str_release(pfx);
    return _trret2411;
}

__attribute__((hot)) long long _list_elem_tag(long long t) {
#line 129 "src/taumir/lower.tr"
    if ((t == 3LL)) {
#line 129 "src/taumir/lower.tr"
        return 1LL;
    }
#line 130 "src/taumir/lower.tr"
    if ((t == 14LL)) {
#line 130 "src/taumir/lower.tr"
        return 5LL;
    }
#line 131 "src/taumir/lower.tr"
    if ((t == 19LL)) {
#line 131 "src/taumir/lower.tr"
        return 10LL;
    }
#line 132 "src/taumir/lower.tr"
    if ((t == 21LL)) {
#line 132 "src/taumir/lower.tr"
        return 15LL;
    }
#line 133 "src/taumir/lower.tr"
    if ((t == 22LL)) {
#line 133 "src/taumir/lower.tr"
        return 4LL;
    }
#line 134 "src/taumir/lower.tr"
    return 0LL;
}

__attribute__((hot)) long long _list_tag_for_elem(long long et) {
#line 137 "src/taumir/lower.tr"
    if ((et == 1LL)) {
#line 137 "src/taumir/lower.tr"
        return 3LL;
    }
#line 138 "src/taumir/lower.tr"
    if ((et == 5LL)) {
#line 138 "src/taumir/lower.tr"
        return 14LL;
    }
#line 139 "src/taumir/lower.tr"
    if ((et == 10LL)) {
#line 139 "src/taumir/lower.tr"
        return 19LL;
    }
#line 140 "src/taumir/lower.tr"
    if ((et == 15LL)) {
#line 140 "src/taumir/lower.tr"
        return 21LL;
    }
#line 141 "src/taumir/lower.tr"
    if ((et == 4LL)) {
#line 141 "src/taumir/lower.tr"
        return 22LL;
    }
#line 142 "src/taumir/lower.tr"
    return 2LL;
}

__attribute__((hot)) long long _list_tag_from_ann(LModule* m, AstType* ty) {
#line 146 "src/taumir/lower.tr"
    if (((!_tr_str_eqv((ty->name), (_tr_str_lit_len("List", 4LL)))) && (!_tr_str_eqv((ty->name), (_tr_str_lit_len("Vec", 3LL)))))) {
#line 146 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 147 "src/taumir/lower.tr"
    long long t = _tag_of(m, ty);
#line 148 "src/taumir/lower.tr"
    if ((((((t == 2LL) || (t == 3LL)) || (t == 14LL)) || (t == 19LL)) || (t == 21LL))) {
#line 148 "src/taumir/lower.tr"
        return t;
    }
#line 149 "src/taumir/lower.tr"
    if ((ty->args->len > 0LL)) {
#line 150 "src/taumir/lower.tr"
        TrStr en = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)))->name);
#line 151 "src/taumir/lower.tr"
        if (_tr_str_eqv((en), (_tr_str_lit_len("bool", 4LL)))) {
#line 151 "src/taumir/lower.tr"
            _tr_str_release(en);
            return 2LL;
        }
#line 152 "src/taumir/lower.tr"
        if ((_tr_str_eqv((en), (_tr_str_lit_len("Tuple", 5LL))) || _tr_str_eqv((en), (_tr_str_lit_len("tuple", 5LL))))) {
#line 152 "src/taumir/lower.tr"
            _tr_str_release(en);
            return 21LL;
        }
        _tr_str_release(en);
    }
#line 153 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) long long _dict_tag_from_ann(LModule* m, AstType* ty) {
#line 157 "src/taumir/lower.tr"
    if (((!_tr_str_eqv((ty->name), (_tr_str_lit_len("Dict", 4LL)))) && (!_tr_str_eqv((ty->name), (_tr_str_lit_len("Map", 3LL)))))) {
#line 157 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 158 "src/taumir/lower.tr"
    if ((ty->args->len != 2LL)) {
#line 158 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 159 "src/taumir/lower.tr"
    AstType* kt = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
#line 160 "src/taumir/lower.tr"
    AstType* vt = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 1LL)));
#line 161 "src/taumir/lower.tr"
    bool kstr = (_tr_str_eqv((kt->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((kt->name), (_tr_str_lit_len("String", 6LL))));
#line 162 "src/taumir/lower.tr"
    bool kint = ({ TrStr _apt_t16256 = _tr_str_retain(kt->name); __auto_type _wr = (_is_int_typename(_apt_t16256)); _tr_str_release(_apt_t16256); _wr; });
#line 163 "src/taumir/lower.tr"
    bool vstr = (_tr_str_eqv((vt->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((vt->name), (_tr_str_lit_len("String", 6LL))));
#line 164 "src/taumir/lower.tr"
    bool vint = ({ TrStr _apt_t16257 = _tr_str_retain(vt->name); __auto_type _wr = (_is_int_typename(_apt_t16257)); _tr_str_release(_apt_t16257); _wr; });
#line 165 "src/taumir/lower.tr"
    bool vflt = (_tr_str_eqv((vt->name), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((vt->name), (_tr_str_lit_len("f64", 3LL))));
#line 166 "src/taumir/lower.tr"
    if ((kstr && vint)) {
#line 166 "src/taumir/lower.tr"
        return 6LL;
    }
#line 167 "src/taumir/lower.tr"
    if ((kint && vint)) {
#line 167 "src/taumir/lower.tr"
        return 7LL;
    }
#line 168 "src/taumir/lower.tr"
    if ((kstr && vstr)) {
#line 168 "src/taumir/lower.tr"
        return 8LL;
    }
#line 169 "src/taumir/lower.tr"
    if ((kint && vstr)) {
#line 169 "src/taumir/lower.tr"
        return 9LL;
    }
#line 170 "src/taumir/lower.tr"
    if ((kstr && vflt)) {
#line 170 "src/taumir/lower.tr"
        return 17LL;
    }
#line 171 "src/taumir/lower.tr"
    if ((kint && vflt)) {
#line 171 "src/taumir/lower.tr"
        return 18LL;
    }
#line 172 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _is_cmp_op(TrStr op) {
#line 175 "src/taumir/lower.tr"
    return (((((_tr_str_eqv((op), (_tr_str_lit_len("<", 1LL))) || _tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL))));
}

__attribute__((hot)) bool _is_int_typename(TrStr n) {
#line 178 "src/taumir/lower.tr"
    if (((((_tr_str_eqv((n), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i8", 2LL))))) {
#line 178 "src/taumir/lower.tr"
        return true;
    }
#line 179 "src/taumir/lower.tr"
    if ((((((_tr_str_eqv((n), (_tr_str_lit_len("usize", 5LL))) || _tr_str_eqv((n), (_tr_str_lit_len("isize", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u8", 2LL))))) {
#line 179 "src/taumir/lower.tr"
        return true;
    }
#line 180 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) long long _ast_type_tag(AstType* ty) {
#line 185 "src/taumir/lower.tr"
    TrStr n = _tr_str_retain(ty->name);
#line 186 "src/taumir/lower.tr"
    if ((_tr_str_eqv((n), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("String", 6LL))))) {
#line 186 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 1LL;
    }
#line 187 "src/taumir/lower.tr"
    if (_tr_str_eqv((n), (_tr_str_lit_len("bool", 4LL)))) {
#line 187 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 4LL;
    }
#line 188 "src/taumir/lower.tr"
    if ((_tr_str_eqv((n), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((n), (_tr_str_lit_len("Vec", 3LL))))) {
#line 189 "src/taumir/lower.tr"
        if ((ty->args->len > 0LL)) {
#line 190 "src/taumir/lower.tr"
            AstType* et = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
#line 191 "src/taumir/lower.tr"
            if ((_tr_str_eqv((et->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((et->name), (_tr_str_lit_len("String", 6LL))))) {
#line 191 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 3LL;
            }
#line 192 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16258 = _tr_str_retain(et->name); __auto_type _wr = (_is_int_typename(_apt_t16258)); _tr_str_release(_apt_t16258); _wr; })) {
#line 192 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 2LL;
            }
#line 193 "src/taumir/lower.tr"
            if (_tr_str_eqv((et->name), (_tr_str_lit_len("bool", 4LL)))) {
#line 193 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 22LL;
            }
#line 194 "src/taumir/lower.tr"
            if ((_tr_str_eqv((et->name), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((et->name), (_tr_str_lit_len("f64", 3LL))))) {
#line 194 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 14LL;
            }
#line 195 "src/taumir/lower.tr"
            _tr_str_release(n);
            return (-1LL);
        }
#line 196 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 2LL;
    }
#line 197 "src/taumir/lower.tr"
    if (_tr_str_eqv((n), (_tr_str_lit_len("Set", 3LL)))) {
#line 198 "src/taumir/lower.tr"
        if ((ty->args->len > 0LL)) {
#line 199 "src/taumir/lower.tr"
            AstType* se = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
#line 200 "src/taumir/lower.tr"
            if ((_tr_str_eqv((se->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((se->name), (_tr_str_lit_len("String", 6LL))))) {
#line 200 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 16LL;
            }
#line 201 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16259 = _tr_str_retain(se->name); __auto_type _wr = (_is_int_typename(_apt_t16259)); _tr_str_release(_apt_t16259); _wr; })) {
#line 201 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 13LL;
            }
        }
#line 202 "src/taumir/lower.tr"
        _tr_str_release(n);
        return (-1LL);
    }
#line 203 "src/taumir/lower.tr"
    if (_tr_str_eqv((n), (_tr_str_lit_len("Tuple", 5LL)))) {
#line 203 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 15LL;
    }
#line 204 "src/taumir/lower.tr"
    if (_tr_str_eqv((n), (_tr_str_lit_len("def", 3LL)))) {
#line 204 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 0LL;
    }
#line 205 "src/taumir/lower.tr"
    if ((_tr_str_eqv((n), (_tr_str_lit_len("Dict", 4LL))) || _tr_str_eqv((n), (_tr_str_lit_len("Map", 3LL))))) {
#line 206 "src/taumir/lower.tr"
        if ((ty->args->len >= 2LL)) {
#line 207 "src/taumir/lower.tr"
            AstType* kt = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
#line 208 "src/taumir/lower.tr"
            AstType* vt = _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 1LL)));
#line 209 "src/taumir/lower.tr"
            bool kstr = (_tr_str_eqv((kt->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((kt->name), (_tr_str_lit_len("String", 6LL))));
#line 210 "src/taumir/lower.tr"
            bool kint = ({ TrStr _apt_t16260 = _tr_str_retain(kt->name); __auto_type _wr = (_is_int_typename(_apt_t16260)); _tr_str_release(_apt_t16260); _wr; });
#line 211 "src/taumir/lower.tr"
            bool vstr = (_tr_str_eqv((vt->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((vt->name), (_tr_str_lit_len("String", 6LL))));
#line 212 "src/taumir/lower.tr"
            bool vint = ({ TrStr _apt_t16261 = _tr_str_retain(vt->name); __auto_type _wr = (_is_int_typename(_apt_t16261)); _tr_str_release(_apt_t16261); _wr; });
#line 213 "src/taumir/lower.tr"
            bool vflt = (_tr_str_eqv((vt->name), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((vt->name), (_tr_str_lit_len("f64", 3LL))));
#line 214 "src/taumir/lower.tr"
            bool vbool = _tr_str_eqv((vt->name), (_tr_str_lit_len("bool", 4LL)));
#line 215 "src/taumir/lower.tr"
            if (_tr_str_eqv((vt->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 215 "src/taumir/lower.tr"
                vint = true;
            }
#line 216 "src/taumir/lower.tr"
            if ((kstr && vint)) {
#line 216 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 6LL;
            }
#line 217 "src/taumir/lower.tr"
            if ((kint && vint)) {
#line 217 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 7LL;
            }
#line 218 "src/taumir/lower.tr"
            if ((kstr && vstr)) {
#line 218 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 8LL;
            }
#line 219 "src/taumir/lower.tr"
            if ((kint && vstr)) {
#line 219 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 9LL;
            }
#line 220 "src/taumir/lower.tr"
            if ((kstr && vflt)) {
#line 220 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 17LL;
            }
#line 221 "src/taumir/lower.tr"
            if ((kint && vflt)) {
#line 221 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 18LL;
            }
#line 222 "src/taumir/lower.tr"
            if ((kstr && vbool)) {
#line 222 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 26LL;
            }
#line 223 "src/taumir/lower.tr"
            if ((kint && vbool)) {
#line 223 "src/taumir/lower.tr"
                _tr_str_release(n);
                return 27LL;
            }
        }
#line 224 "src/taumir/lower.tr"
        _tr_str_release(n);
        return (-1LL);
    }
#line 225 "src/taumir/lower.tr"
    if (_is_int_typename(n)) {
#line 225 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 0LL;
    }
#line 226 "src/taumir/lower.tr"
    if (_tr_str_eqv((n), (_tr_str_lit_len("char", 4LL)))) {
#line 226 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 0LL;
    }
#line 232 "src/taumir/lower.tr"
    if ((_tr_str_eqv((n), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((n), (_tr_str_lit_len("f64", 3LL))))) {
#line 232 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 5LL;
    }
#line 233 "src/taumir/lower.tr"
    if (((_tr_str_eqv((n), (_tr_str_lit_len("void", 4LL))) || _tr_str_eqv((n), (_tr_str_lit_len("", 0LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("None", 4LL))))) {
#line 233 "src/taumir/lower.tr"
        _tr_str_release(n);
        return 0LL;
    }
#line 234 "src/taumir/lower.tr"
    _tr_str_release(n);
    return (-1LL);
}

__attribute__((hot)) bool _is_null_str(TrStr s) {
#line 239 "src/taumir/lower.tr"
    return (((unsigned long long)(((char*)(_tr_strz(s))))) == ((unsigned long long)(0LL)));
}

__attribute__((hot)) TrStr _own(TrStr s) {
#line 245 "src/taumir/lower.tr"
    if (_is_null_str(s)) {
#line 245 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 246 "src/taumir/lower.tr"
    return _tr_strx_concatv((s), (_tr_str_lit_len("", 0LL)));
}

__attribute__((hot)) long long _tag_of(LModule* m, AstType* ty) {
#line 253 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16262 = _tr_str_retain(ty->name); __auto_type _wr = (_is_null_str(_apt_t16262)); _tr_str_release(_apt_t16262); _wr; })) {
#line 253 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 254 "src/taumir/lower.tr"
    if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 254 "src/taumir/lower.tr"
        return 0LL;
    }
#line 257 "src/taumir/lower.tr"
    if (((((((_tr_str_eqv((ty->name), (_tr_str_lit_len("Chan", 4LL))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("Atomic", 6LL)))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("ThreadPool", 10LL)))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("Thread", 6LL)))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("ThreadLocal", 11LL))))) {
#line 257 "src/taumir/lower.tr"
        return 0LL;
    }
#line 259 "src/taumir/lower.tr"
    long long sbi = 0LL;
#line 260 "src/taumir/lower.tr"
    while ((sbi < m->subst_names->len)) {
#line 261 "src/taumir/lower.tr"
        if (({ __auto_type _ord_t16263 = (List_TrStr_get(m->subst_names, sbi)); __auto_type _wr = (({ TrStr _cmpa_t16264 = (_ord_t16263); TrStr _cmpb_t16265 = (ty->name); _Bool _cmpr_t16266 = _tr_str_eqv(_cmpa_t16264, _cmpb_t16265); _tr_str_release(_cmpa_t16264); _cmpr_t16266; })); _wr; })) {
#line 262 "src/taumir/lower.tr"
            return _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(m->subst_tys, sbi))));
        }
#line 263 "src/taumir/lower.tr"
        sbi = (sbi + 1LL);
    }
#line 264 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16267 = _tr_str_retain(ty->name); __auto_type _wr = (LModule_is_class(m, _apt_t16267)); _tr_str_release(_apt_t16267); _wr; })) {
#line 264 "src/taumir/lower.tr"
        return 10LL;
    }
#line 265 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16268 = _tr_str_retain(ty->name); __auto_type _wr = (LModule_is_enum(m, _apt_t16268)); _tr_str_release(_apt_t16268); _wr; })) {
#line 265 "src/taumir/lower.tr"
        return 11LL;
    }
#line 287 "src/taumir/lower.tr"
    if (((_tr_str_eqv((ty->name), (_tr_str_lit_len("Dict", 4LL))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("Map", 3LL)))) && (ty->args->len >= 2LL))) {
#line 288 "src/taumir/lower.tr"
        AstType* dkk = _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL))));
#line 289 "src/taumir/lower.tr"
        AstType* dvv = _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 1LL))));
#line 290 "src/taumir/lower.tr"
        if ((({ TrStr _apt_t16269 = _tr_str_retain(dvv->name); __auto_type _wr = ((!_is_null_str(_apt_t16269))); _tr_str_release(_apt_t16269); _wr; }) && (({ TrStr _apt_t16270 = _tr_str_retain(dvv->name); __auto_type _wr = (LModule_is_class(m, _apt_t16270)); _tr_str_release(_apt_t16270); _wr; }) || ({ TrStr _apt_t16271 = _tr_str_retain(dvv->name); __auto_type _wr = (LModule_is_enum(m, _apt_t16271)); _tr_str_release(_apt_t16271); _wr; })))) {
#line 291 "src/taumir/lower.tr"
            if ((_tr_str_eqv((dkk->name), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((dkk->name), (_tr_str_lit_len("String", 6LL))))) {
#line 291 "src/taumir/lower.tr"
                return 24LL;
            }
#line 292 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16272 = _tr_str_retain(dkk->name); __auto_type _wr = (_is_int_typename(_apt_t16272)); _tr_str_release(_apt_t16272); _wr; })) {
#line 292 "src/taumir/lower.tr"
                return 25LL;
            }
        }
#line 293 "src/taumir/lower.tr"
        long long _dtg = _ast_type_tag(_subst_args(m, ty));
#line 294 "src/taumir/lower.tr"
        if (_is_dict_tag(_dtg)) {
#line 294 "src/taumir/lower.tr"
            long long _trret2412 = _dtg;
            return _trret2412;
        }
#line 295 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 297 "src/taumir/lower.tr"
    if (((ty->args->len > 0LL) && ({ TrStr _apt_t16273 = _tr_str_retain(ty->name); __auto_type _wr = ((_prog_generic_class_index(m, _apt_t16273) >= 0LL)); _tr_str_release(_apt_t16273); _wr; }))) {
#line 298 "src/taumir/lower.tr"
        if (({ TrStr _cmpa_t16274 = (_ensure_generic_class(m, ty)); TrStr _cmpb_t16275 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16276 = !_tr_str_eqv(_cmpa_t16274, _cmpb_t16275); _tr_str_release(_cmpa_t16274); _cmpr_t16276; })) {
#line 298 "src/taumir/lower.tr"
            return 10LL;
        }
#line 299 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 300 "src/taumir/lower.tr"
    if (((_tr_str_eqv((ty->name), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((ty->name), (_tr_str_lit_len("Vec", 3LL)))) && (ty->args->len > 0LL))) {
#line 301 "src/taumir/lower.tr"
        AstType* lelem = _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL))));
#line 302 "src/taumir/lower.tr"
        if ((({ TrStr _apt_t16277 = _tr_str_retain(lelem->name); __auto_type _wr = ((!_is_null_str(_apt_t16277))); _tr_str_release(_apt_t16277); _wr; }) && ({ TrStr _apt_t16278 = _tr_str_retain(lelem->name); __auto_type _wr = (LModule_is_class(m, _apt_t16278)); _tr_str_release(_apt_t16278); _wr; }))) {
#line 302 "src/taumir/lower.tr"
            return 19LL;
        }
    }
#line 305 "src/taumir/lower.tr"
    if (((ty->args->len > 0LL) && (m->subst_names->len > 0LL))) {
#line 306 "src/taumir/lower.tr"
        return _ast_type_tag(_subst_args(m, ty));
    }
#line 307 "src/taumir/lower.tr"
    return _ast_type_tag(ty);
}

__attribute__((hot)) AstType* _subst_args(LModule* m, AstType* ty) {
#line 312 "src/taumir/lower.tr"
    if ((ty->args->len == 0LL)) {
#line 312 "src/taumir/lower.tr"
        return ty;
    }
#line 313 "src/taumir/lower.tr"
    AstType* r = ({ TrStr _apt_t16279 = _tr_str_retain(ty->name); TrStr _at_t16280 = (_own(_apt_t16279)); __auto_type _wr = (AstType_init(_at_t16280)); _tr_str_release(_apt_t16279); _tr_str_release(_at_t16280); _wr; });
#line 314 "src/taumir/lower.tr"
    long long i = 0LL;
#line 315 "src/taumir/lower.tr"
    while ((i < ty->args->len)) {
#line 316 "src/taumir/lower.tr"
        ({ __auto_type _ord_t16281 = (box_asttype_lir(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i)))))); List_ptr_append(r->args, _ord_t16281); });
#line 317 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 318 "src/taumir/lower.tr"
    return r;
}

__attribute__((hot)) AstType* _subst_ty(LModule* m, AstType* ty) {
#line 322 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16282 = _tr_str_retain(ty->name); __auto_type _wr = (_is_null_str(_apt_t16282)); _tr_str_release(_apt_t16282); _wr; })) {
#line 322 "src/taumir/lower.tr"
        return ty;
    }
#line 323 "src/taumir/lower.tr"
    long long sbi = 0LL;
#line 324 "src/taumir/lower.tr"
    while ((sbi < m->subst_names->len)) {
#line 325 "src/taumir/lower.tr"
        if (({ __auto_type _ord_t16283 = (List_TrStr_get(m->subst_names, sbi)); __auto_type _wr = (({ TrStr _cmpa_t16284 = (_ord_t16283); TrStr _cmpb_t16285 = (ty->name); _Bool _cmpr_t16286 = _tr_str_eqv(_cmpa_t16284, _cmpb_t16285); _tr_str_release(_cmpa_t16284); _cmpr_t16286; })); _wr; })) {
#line 325 "src/taumir/lower.tr"
            return _TR_PTR_DEREF(((AstType**)List_ptr_get(m->subst_tys, sbi)));
        }
#line 326 "src/taumir/lower.tr"
        sbi = (sbi + 1LL);
    }
#line 327 "src/taumir/lower.tr"
    return ty;
}

__attribute__((hot)) long long _prog_generic_class_index(LModule* m, TrStr name) {
#line 331 "src/taumir/lower.tr"
    if (_is_null_str(name)) {
#line 331 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 332 "src/taumir/lower.tr"
    long long i = 0LL;
#line 333 "src/taumir/lower.tr"
    while ((i < m->hir_prog->classes->len)) {
#line 334 "src/taumir/lower.tr"
        HirClass* c = ((HirClass*)List_ptr_get(m->hir_prog->classes, i));
#line 335 "src/taumir/lower.tr"
        if ((_tr_str_eqv((c->name), (name)) && (c->generics->len > 0LL))) {
#line 335 "src/taumir/lower.tr"
            long long _trret2413 = i;
            return _trret2413;
        }
#line 336 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 337 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _is_real_generic_class_arity_match(LModule* m, TrStr name, long long arg_count) {
#line 359 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) TrStr _mangle_generic(LModule* m, AstType* ty) {
#line 363 "src/taumir/lower.tr"
    TrStr n = ({ TrStr _apt_t16287 = _tr_str_retain(ty->name); __auto_type _wr = (_own(_apt_t16287)); _tr_str_release(_apt_t16287); _wr; });
#line 364 "src/taumir/lower.tr"
    long long ai = 0LL;
#line 365 "src/taumir/lower.tr"
    while ((ai < ty->args->len)) {
#line 366 "src/taumir/lower.tr"
        AstType* at = _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, ai))));
#line 367 "src/taumir/lower.tr"
        TrStr _strtmp_t16292 = ({ TrStr _apt_t16291 = _tr_str_retain(at->name); __auto_type _wr = (({ TrStr _tr_cl = (_tr_strx_concatv((n), (_tr_str_lit_len("__g", 3LL)))); TrStr _tr_cr = (_own(_apt_t16291)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16291); _wr; });
        _tr_str_release(n);
        n = _strtmp_t16292;
#line 368 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 369 "src/taumir/lower.tr"
    TrStr _trret2414 = n;
    /* pass */
    return _trret2414;
}

__attribute__((hot)) TrStr _ensure_generic_class(LModule* m, AstType* ty) {
#line 375 "src/taumir/lower.tr"
    long long gci = ({ TrStr _apt_t16293 = _tr_str_retain(ty->name); __auto_type _wr = (_prog_generic_class_index(m, _apt_t16293)); _tr_str_release(_apt_t16293); _wr; });
#line 376 "src/taumir/lower.tr"
    if ((gci < 0LL)) {
#line 376 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 377 "src/taumir/lower.tr"
    HirClass* c = ((HirClass*)List_ptr_get(m->hir_prog->classes, gci));
#line 378 "src/taumir/lower.tr"
    if ((c->generics->len != ty->args->len)) {
#line 378 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 379 "src/taumir/lower.tr"
    if ((c->base_classes->len > 0LL)) {
#line 379 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 380 "src/taumir/lower.tr"
    TrStr mangled = _mangle_generic(m, ty);
#line 381 "src/taumir/lower.tr"
    if (LModule_is_class(m, mangled)) {
#line 381 "src/taumir/lower.tr"
        TrStr _trret2415 = _tr_str_retain(mangled);
        _tr_str_release(mangled);
        return _trret2415;
    }
#line 383 "src/taumir/lower.tr"
    long long sb = 0LL;
#line 384 "src/taumir/lower.tr"
    while ((sb < c->generics->len)) {
#line 385 "src/taumir/lower.tr"
        ({ TrStr _at_t16294 = (List_TrStr_get(c->generics, sb)); TrStr _ord_t16295 = (_own(_at_t16294)); List_TrStr_append(m->subst_names, _ord_t16295); _tr_str_release(_at_t16294); _tr_str_release(_ord_t16295); });
#line 386 "src/taumir/lower.tr"
        ({ __auto_type _ord_t16296 = (box_asttype_lir(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, sb)))))); List_ptr_append(m->subst_tys, _ord_t16296); });
#line 387 "src/taumir/lower.tr"
        sb = (sb + 1LL);
    }
#line 389 "src/taumir/lower.tr"
    ClassLayout* lay = ({ TrStr _at_t16297 = (_own(mangled)); __auto_type _wr = (ClassLayout_init(_at_t16297)); _tr_str_release(_at_t16297); _wr; });
#line 390 "src/taumir/lower.tr"
    lay->is_value = (!c->is_class);
#line 391 "src/taumir/lower.tr"
    bool ok = true;
#line 392 "src/taumir/lower.tr"
    long long fi = 0LL;
#line 393 "src/taumir/lower.tr"
    while ((fi < c->fields->len)) {
#line 394 "src/taumir/lower.tr"
        long long ftg = _tag_of(m, ((HirField*)List_ptr_get(c->fields, fi))->ty);
#line 395 "src/taumir/lower.tr"
        if ((ftg < 0LL)) {
#line 396 "src/taumir/lower.tr"
            ok = false;
        }
#line 397 "src/taumir/lower.tr"
        ({ TrStr _apt_t16298 = _tr_str_retain(((HirField*)List_ptr_get(c->fields, fi))->name); TrStr _ord_t16299 = (_own(_apt_t16298)); List_TrStr_append(lay->fields, _ord_t16299); _tr_str_release(_apt_t16298); _tr_str_release(_ord_t16299); });
#line 398 "src/taumir/lower.tr"
        List_i64_append(lay->ftags, ftg);
#line 399 "src/taumir/lower.tr"
        ({ TrStr _ord_t16300 = (_cls_of_ty(m, _subst_ty(m, ((HirField*)List_ptr_get(c->fields, fi))->ty))); List_TrStr_append(lay->fcls, _ord_t16300); _tr_str_release(_ord_t16300); });
#line 400 "src/taumir/lower.tr"
        fi = (fi + 1LL);
    }
#line 401 "src/taumir/lower.tr"
    if (ok) {
#line 402 "src/taumir/lower.tr"
        LModule_add_class(m, lay);
#line 405 "src/taumir/lower.tr"
        long long prereg = 0LL;
#line 406 "src/taumir/lower.tr"
        while ((prereg < m->hir_prog->functions->len)) {
#line 407 "src/taumir/lower.tr"
            HirFunction* pf = ((HirFunction*)List_ptr_get(m->hir_prog->functions, prereg));
#line 408 "src/taumir/lower.tr"
            if (((_tr_str_eqv((pf->class_name), (ty->name)) && (!pf->is_extern)) && (pf->generics->len == 0LL))) {
#line 409 "src/taumir/lower.tr"
                TrStr pfmang = ({ __auto_type _ord_t16302 = (({ TrStr _tr_cl = (_own(mangled)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16301 = _tr_str_retain(pf->name); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16302); TrStr _tr_cr = (_own(_apt_t16301)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16301); _wr; });
#line 410 "src/taumir/lower.tr"
                long long pfrt = _tag_of(m, pf->ret_ty);
#line 411 "src/taumir/lower.tr"
                List_TrStr_append(m->fn_names, pfmang);
#line 412 "src/taumir/lower.tr"
                List_i64_append(m->fn_ret, pfrt);
#line 413 "src/taumir/lower.tr"
                if ((pf->returns_owned && ((pfrt == 10LL) || (pfrt == 11LL)))) {
#line 413 "src/taumir/lower.tr"
                    LModule_mark_fn_owned(m, pfmang);
                }
                _tr_str_release(pfmang);
            }
#line 414 "src/taumir/lower.tr"
            prereg = (prereg + 1LL);
        }
#line 415 "src/taumir/lower.tr"
        long long prereg2 = 0LL;
#line 416 "src/taumir/lower.tr"
        while ((prereg2 < c->methods->len)) {
#line 417 "src/taumir/lower.tr"
            HirFunction* pfm = ((HirFunction*)List_ptr_get(c->methods, prereg2));
#line 418 "src/taumir/lower.tr"
            if ((((!pfm->is_extern) && (pfm->generics->len == 0LL)) && ({ __auto_type _ord_t16304 = (m->hir_prog); TrStr _apt_t16303 = _tr_str_retain(ty->name); TrStr _apt_t16305 = _tr_str_retain(pfm->name); __auto_type _wr = ((!_method_in_prog_functions(_ord_t16304, _apt_t16303, _apt_t16305))); _tr_str_release(_apt_t16303); _tr_str_release(_apt_t16305); _wr; }))) {
#line 419 "src/taumir/lower.tr"
                TrStr pfmang2 = ({ __auto_type _ord_t16307 = (({ TrStr _tr_cl = (_own(mangled)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16306 = _tr_str_retain(pfm->name); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16307); TrStr _tr_cr = (_own(_apt_t16306)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16306); _wr; });
#line 420 "src/taumir/lower.tr"
                long long pfrt2 = _tag_of(m, pfm->ret_ty);
#line 421 "src/taumir/lower.tr"
                List_TrStr_append(m->fn_names, pfmang2);
#line 422 "src/taumir/lower.tr"
                List_i64_append(m->fn_ret, pfrt2);
#line 423 "src/taumir/lower.tr"
                if ((pfm->returns_owned && ((pfrt2 == 10LL) || (pfrt2 == 11LL)))) {
#line 423 "src/taumir/lower.tr"
                    LModule_mark_fn_owned(m, pfmang2);
                }
                _tr_str_release(pfmang2);
            }
#line 424 "src/taumir/lower.tr"
            prereg2 = (prereg2 + 1LL);
        }
#line 425 "src/taumir/lower.tr"
        long long mi = 0LL;
#line 426 "src/taumir/lower.tr"
        while ((mi < m->hir_prog->functions->len)) {
#line 427 "src/taumir/lower.tr"
            HirFunction* mf = ((HirFunction*)List_ptr_get(m->hir_prog->functions, mi));
#line 428 "src/taumir/lower.tr"
            if (((_tr_str_eqv((mf->class_name), (ty->name)) && (!mf->is_extern)) && (mf->generics->len == 0LL))) {
#line 429 "src/taumir/lower.tr"
                _lir_lower_method(m, mangled, mf);
#line 430 "src/taumir/lower.tr"
                if ((!m->ok)) {
#line 432 "src/taumir/lower.tr"
                    ({ __auto_type _ord_t16309 = (({ TrStr _tr_cl = (_own(mangled)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16308 = _tr_str_retain(mf->name); TrStr _ord_t16310 = (({ TrStr _tr_cl = (_ord_t16309); TrStr _tr_cr = (_own(_apt_t16308)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(m->unavail_names, _ord_t16310); _tr_str_release(_apt_t16308); _tr_str_release(_ord_t16310); });
#line 433 "src/taumir/lower.tr"
                    ({ TrStr _apt_t16311 = _tr_str_retain(m->fail_note); TrStr _ord_t16312 = (_own(_apt_t16311)); List_TrStr_append(m->unavail_notes, _ord_t16312); _tr_str_release(_apt_t16311); _tr_str_release(_ord_t16312); });
#line 434 "src/taumir/lower.tr"
                    m->ok = true;
#line 435 "src/taumir/lower.tr"
                    TrStr _sfo_t16313 = m->fail_note;
                    m->fail_note = _tr_str_lit_len("", 0LL);
                    _tr_str_release(_sfo_t16313);
                }
            }
#line 436 "src/taumir/lower.tr"
            mi = (mi + 1LL);
        }
#line 437 "src/taumir/lower.tr"
        long long mi2 = 0LL;
#line 438 "src/taumir/lower.tr"
        while ((mi2 < c->methods->len)) {
#line 439 "src/taumir/lower.tr"
            HirFunction* mfm = ((HirFunction*)List_ptr_get(c->methods, mi2));
#line 440 "src/taumir/lower.tr"
            if ((((!mfm->is_extern) && (mfm->generics->len == 0LL)) && ({ __auto_type _ord_t16315 = (m->hir_prog); TrStr _apt_t16314 = _tr_str_retain(ty->name); TrStr _apt_t16316 = _tr_str_retain(mfm->name); __auto_type _wr = ((!_method_in_prog_functions(_ord_t16315, _apt_t16314, _apt_t16316))); _tr_str_release(_apt_t16314); _tr_str_release(_apt_t16316); _wr; }))) {
#line 441 "src/taumir/lower.tr"
                _lir_lower_method(m, mangled, mfm);
#line 442 "src/taumir/lower.tr"
                if ((!m->ok)) {
#line 443 "src/taumir/lower.tr"
                    ({ __auto_type _ord_t16318 = (({ TrStr _tr_cl = (_own(mangled)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16317 = _tr_str_retain(mfm->name); TrStr _ord_t16319 = (({ TrStr _tr_cl = (_ord_t16318); TrStr _tr_cr = (_own(_apt_t16317)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(m->unavail_names, _ord_t16319); _tr_str_release(_apt_t16317); _tr_str_release(_ord_t16319); });
#line 444 "src/taumir/lower.tr"
                    ({ TrStr _apt_t16320 = _tr_str_retain(m->fail_note); TrStr _ord_t16321 = (_own(_apt_t16320)); List_TrStr_append(m->unavail_notes, _ord_t16321); _tr_str_release(_apt_t16320); _tr_str_release(_ord_t16321); });
#line 445 "src/taumir/lower.tr"
                    m->ok = true;
#line 446 "src/taumir/lower.tr"
                    TrStr _sfo_t16322 = m->fail_note;
                    m->fail_note = _tr_str_lit_len("", 0LL);
                    _tr_str_release(_sfo_t16322);
                }
            }
#line 447 "src/taumir/lower.tr"
            mi2 = (mi2 + 1LL);
        }
    }
#line 449 "src/taumir/lower.tr"
    sb = 0LL;
#line 450 "src/taumir/lower.tr"
    while ((sb < c->generics->len)) {
#line 451 "src/taumir/lower.tr"
        List_TrStr_pop(m->subst_names);
#line 452 "src/taumir/lower.tr"
        List_ptr_pop(m->subst_tys);
#line 453 "src/taumir/lower.tr"
        sb = (sb + 1LL);
    }
#line 454 "src/taumir/lower.tr"
    if ((!ok)) {
#line 454 "src/taumir/lower.tr"
        _tr_str_release(mangled);
        _tr_obj_release(lay, _trdrop_ClassLayout);
        return _tr_str_lit_len("", 0LL);
    }
#line 455 "src/taumir/lower.tr"
    TrStr _trret2416 = mangled;
    /* pass */
    _tr_obj_release(lay, _trdrop_ClassLayout);
    return _trret2416;
}

__attribute__((hot)) TrStr _val_obj_cls(LModule* m, LFunc* lf, HirExpr* val) {
#line 462 "src/taumir/lower.tr"
    AstType* t = hir_expr_type(val);
#line 463 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16323 = _tr_str_retain(t->name); __auto_type _wr = (_is_null_str(_apt_t16323)); _tr_str_release(_apt_t16323); _wr; })) {
#line 463 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 464 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16324 = _tr_str_retain(t->name); __auto_type _wr = (LModule_is_class(m, _apt_t16324)); _tr_str_release(_apt_t16324); _wr; }) || ({ TrStr _apt_t16325 = _tr_str_retain(t->name); __auto_type _wr = (LModule_is_enum(m, _apt_t16325)); _tr_str_release(_apt_t16325); _wr; }))) {
#line 464 "src/taumir/lower.tr"
        TrStr _trret2417 = ({ TrStr _apt_t16326 = _tr_str_retain(t->name); __auto_type _wr = (_own(_apt_t16326)); _tr_str_release(_apt_t16326); _wr; });
        return _trret2417;
    }
#line 465 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16327 = _tr_str_retain(t->name); __auto_type _wr = ((_prog_generic_class_index(m, _apt_t16327) < 0LL)); _tr_str_release(_apt_t16327); _wr; })) {
#line 465 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 466 "src/taumir/lower.tr"
    AstType* ct = ({ TrStr _apt_t16328 = _tr_str_retain(t->name); TrStr _at_t16329 = (_own(_apt_t16328)); __auto_type _wr = (AstType_init(_at_t16329)); _tr_str_release(_apt_t16328); _tr_str_release(_at_t16329); _wr; });
#line 467 "src/taumir/lower.tr"
    if ((t->args->len > 0LL)) {
#line 468 "src/taumir/lower.tr"
        long long ai = 0LL;
#line 469 "src/taumir/lower.tr"
        while ((ai < t->args->len)) {
#line 470 "src/taumir/lower.tr"
            ({ __auto_type _ord_t16330 = (box_asttype_lir(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(t->args, ai)))))); List_ptr_append(ct->args, _ord_t16330); });
#line 471 "src/taumir/lower.tr"
            ai = (ai + 1LL);
        }
    } else if ((m->subst_names->len > 0LL)) {
#line 473 "src/taumir/lower.tr"
        HirClass* gc = ({ TrStr _apt_t16331 = _tr_str_retain(t->name); __auto_type _ord_t16332 = (_prog_generic_class_index(m, _apt_t16331)); __auto_type _wr = (((HirClass*)List_ptr_get(m->hir_prog->classes, _ord_t16332))); _tr_str_release(_apt_t16331); _wr; });
#line 474 "src/taumir/lower.tr"
        long long gi = 0LL;
#line 475 "src/taumir/lower.tr"
        while ((gi < gc->generics->len)) {
#line 476 "src/taumir/lower.tr"
            ({ TrStr _at_t16333 = (List_TrStr_get(gc->generics, gi)); TrStr _at_t16334 = (_own(_at_t16333)); __auto_type _ord_t16335 = (box_asttype_lir(_subst_ty(m, AstType_init(_at_t16334)))); List_ptr_append(ct->args, _ord_t16335); _tr_str_release(_at_t16333); _tr_str_release(_at_t16334); });
#line 477 "src/taumir/lower.tr"
            gi = (gi + 1LL);
        }
    }
#line 478 "src/taumir/lower.tr"
    if ((ct->args->len == 0LL)) {
#line 478 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 479 "src/taumir/lower.tr"
    TrStr _trret2418 = _ensure_generic_class(m, ct);
    return _trret2418;
}

__attribute__((hot)) TrStr _cls_of_ty(LModule* m, AstType* ty) {
#line 483 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16336 = _tr_str_retain(ty->name); __auto_type _wr = (_is_null_str(_apt_t16336)); _tr_str_release(_apt_t16336); _wr; })) {
#line 483 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 484 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16337 = _tr_str_retain(ty->name); __auto_type _wr = (LModule_is_class(m, _apt_t16337)); _tr_str_release(_apt_t16337); _wr; }) || ({ TrStr _apt_t16338 = _tr_str_retain(ty->name); __auto_type _wr = (LModule_is_enum(m, _apt_t16338)); _tr_str_release(_apt_t16338); _wr; }))) {
#line 484 "src/taumir/lower.tr"
        return ({ TrStr _apt_t16339 = _tr_str_retain(ty->name); __auto_type _wr = (_own(_apt_t16339)); _tr_str_release(_apt_t16339); _wr; });
    }
#line 485 "src/taumir/lower.tr"
    if (((ty->args->len > 0LL) && ({ TrStr _apt_t16340 = _tr_str_retain(ty->name); __auto_type _wr = ((_prog_generic_class_index(m, _apt_t16340) >= 0LL)); _tr_str_release(_apt_t16340); _wr; }))) {
#line 486 "src/taumir/lower.tr"
        TrStr gm = _ensure_generic_class(m, ty);
#line 487 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((gm), (_tr_str_lit_len("", 0LL))))) {
#line 487 "src/taumir/lower.tr"
            TrStr _trret2419 = _tr_str_retain(gm);
            _tr_str_release(gm);
            return _trret2419;
        }
        _tr_str_release(gm);
    }
#line 488 "src/taumir/lower.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _recv_class(LModule* m, LFunc* lf, HirExpr* obj) {
#line 494 "src/taumir/lower.tr"
    TrStr cn = _tr_str_retain(hir_expr_type(obj)->name);
#line 495 "src/taumir/lower.tr"
    if ((_tr_str_eqv((cn), (_tr_str_lit_len("Dict", 4LL))) || _tr_str_eqv((cn), (_tr_str_lit_len("Map", 3LL))))) {
#line 495 "src/taumir/lower.tr"
        _tr_str_release(cn);
        return _tr_str_lit_len("", 0LL);
    }
#line 496 "src/taumir/lower.tr"
    if (((!_is_null_str(cn)) && (LModule_is_class(m, cn) || LModule_is_enum(m, cn)))) {
#line 496 "src/taumir/lower.tr"
        TrStr _trret2420 = _tr_str_retain(cn);
        _tr_str_release(cn);
        return _trret2420;
    }
#line 497 "src/taumir/lower.tr"
    if ((((!_is_null_str(cn)) && (hir_expr_type(obj)->args->len > 0LL)) && (_prog_generic_class_index(m, cn) >= 0LL))) {
#line 498 "src/taumir/lower.tr"
        TrStr grc = _ensure_generic_class(m, hir_expr_type(obj));
#line 499 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((grc), (_tr_str_lit_len("", 0LL))))) {
#line 499 "src/taumir/lower.tr"
            TrStr _trret2421 = _tr_str_retain(grc);
            _tr_str_release(cn);
            _tr_str_release(grc);
            return _trret2421;
        }
        _tr_str_release(grc);
    }
#line 500 "src/taumir/lower.tr"
    __auto_type _t16341 = _TR_PTR_DEREF(obj);
    if (_t16341.tag == HirExpr_EIdent) {
        __auto_type nm = _t16341.data.EIdent.name;
#line 502 "src/taumir/lower.tr"
        TrStr vc = LFunc_var_cls_of(lf, nm);
#line 503 "src/taumir/lower.tr"
        if (((!_is_null_str(vc)) && (LModule_is_class(m, vc) || LModule_is_enum(m, vc)))) {
#line 503 "src/taumir/lower.tr"
            TrStr _trret2422 = _tr_str_retain(vc);
            _tr_str_release(vc);
            _tr_str_release(cn);
            return _trret2422;
        }
        _tr_str_release(vc);
    } else if (_t16341.tag == HirExpr_EPropAccess) {
        __auto_type inner = _t16341.data.EPropAccess.obj;
__auto_type prop = _t16341.data.EPropAccess.prop;
#line 505 "src/taumir/lower.tr"
        TrStr icls = _recv_class(m, lf, inner);
#line 506 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((icls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, icls))) {
#line 507 "src/taumir/lower.tr"
            TrStr fc = LModule_field_cls(m, icls, prop);
#line 508 "src/taumir/lower.tr"
            if (((!_is_null_str(fc)) && (!_tr_str_eqv((fc), (_tr_str_lit_len("", 0LL)))))) {
#line 508 "src/taumir/lower.tr"
                TrStr _trret2423 = _tr_str_retain(fc);
                _tr_str_release(icls);
                _tr_str_release(fc);
                _tr_str_release(cn);
                return _trret2423;
            }
            _tr_str_release(fc);
        }
        _tr_str_release(icls);
    } else if (1) {
        __auto_type _ = _t16341;
#line 510 "src/taumir/lower.tr"
        /* pass */
    }
#line 511 "src/taumir/lower.tr"
    _tr_str_release(cn);
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) long long _lower_list_comp(LModule* m, LFunc* lf, HirExpr* element, List_ptr* generators, AstType* lty) {
#line 517 "src/taumir/lower.tr"
    if ((generators->len != 1LL)) {
#line 517 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 518 "src/taumir/lower.tr"
    HirComprehension* gen = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(generators, 0LL)));
#line 519 "src/taumir/lower.tr"
    if (gen->is_async) {
#line 519 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 520 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_new", 15LL));
#line 521 "src/taumir/lower.tr"
    long long hv = LFunc_new_vreg(lf);
#line 522 "src/taumir/lower.tr"
    ({ List_i64* _act_t16343 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(hv, _tr_str_lit_len("_tr_rt_list_new", 15LL), _act_t16343)); _tr_drop_val((void*)_act_t16343, ({ static const _TrDropDesc _tdd_t16344 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16344; })); });
#line 523 "src/taumir/lower.tr"
    long long ltag = _tag_of(m, lty);
#line 524 "src/taumir/lower.tr"
    if ((!_is_list_tag(ltag))) {
#line 525 "src/taumir/lower.tr"
        long long et = _tag_of(m, hir_expr_type(element));
#line 526 "src/taumir/lower.tr"
        if ((et == 4LL)) {
#line 526 "src/taumir/lower.tr"
            et = 0LL;
        }
#line 527 "src/taumir/lower.tr"
        ltag = _list_tag_for_elem(et);
#line 528 "src/taumir/lower.tr"
        if ((!_is_list_tag(ltag))) {
#line 528 "src/taumir/lower.tr"
            return (-1LL);
        }
    }
#line 529 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, hv, ltag);
#line 530 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 531 "src/taumir/lower.tr"
    TrStr lcname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__lc", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 532 "src/taumir/lower.tr"
    LFunc_add_var(lf, lcname);
#line 533 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, lcname, ltag);
#line 534 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(lcname, hv));
#line 536 "src/taumir/lower.tr"
    HirExpr* _tr_v_recv = ({ TrStr _at_t16345 = (_own(lcname)); __auto_type _wr = (box_hirexpr(HirExpr_ctor_EIdent(_at_t16345, lty, false))); _tr_str_release(_at_t16345); _wr; });
#line 537 "src/taumir/lower.tr"
    List_ptr* aargs = (void*)List_ptr_new();
#line 538 "src/taumir/lower.tr"
    List_ptr_append(aargs, element);
#line 539 "src/taumir/lower.tr"
    HirStmt* appstmt = box_hirstmt(HirStmt_ctor_SExpr(box_hirexpr(HirExpr_ctor_EMethodCall(_tr_v_recv, _tr_str_lit_len("append", 6LL), aargs, AstType_init(_tr_str_lit_len("void", 4LL))))));
#line 540 "src/taumir/lower.tr"
    HirBlock* body = HirBlock_init();
#line 541 "src/taumir/lower.tr"
    if ((gen->ifs->len == 0LL)) {
#line 542 "src/taumir/lower.tr"
        List_ptr_append(body->stmts, appstmt);
    } else {
#line 544 "src/taumir/lower.tr"
        HirExpr* cond = ((HirExpr*)List_ptr_get(gen->ifs, 0LL));
#line 545 "src/taumir/lower.tr"
        long long ci = 1LL;
#line 546 "src/taumir/lower.tr"
        while ((ci < gen->ifs->len)) {
#line 547 "src/taumir/lower.tr"
            cond = ({ __auto_type _ord_t16347 = (((HirExpr*)List_ptr_get(gen->ifs, ci))); __auto_type _ord_t16348 = (AstType_init(_tr_str_lit_len("bool", 4LL))); __auto_type _wr = (box_hirexpr(HirExpr_ctor_EBinOp(_tr_str_lit_len("and", 3LL), cond, _ord_t16347, _ord_t16348))); _wr; });
#line 548 "src/taumir/lower.tr"
            ci = (ci + 1LL);
        }
#line 549 "src/taumir/lower.tr"
        HirBlock* thenb = HirBlock_init();
#line 550 "src/taumir/lower.tr"
        List_ptr_append(thenb->stmts, appstmt);
#line 551 "src/taumir/lower.tr"
        ({ HirBlock* _aot_t16349 = (HirBlock_init()); __auto_type _ord_t16350 = (box_hirstmt(HirStmt_ctor_SIf(cond, thenb, _aot_t16349))); List_ptr_append(body->stmts, _ord_t16350); _tr_obj_release(_aot_t16349, _trdrop_HirBlock); });
        _tr_obj_release(thenb, _trdrop_HirBlock);
    }
#line 552 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16351 = _tr_str_retain(gen->target); TrStr _at_t16352 = (_own(_apt_t16351)); __auto_type _wr = ((!_lower_for(m, lf, _at_t16352, gen->iter, body))); _tr_str_release(_apt_t16351); _tr_str_release(_at_t16352); _wr; })) {
#line 552 "src/taumir/lower.tr"
        _tr_str_release(lcname);
        _tr_obj_release(body, _trdrop_HirBlock);
        List_ptr_free(aargs);
        return (-1LL);
    }
#line 553 "src/taumir/lower.tr"
    long long res = LFunc_new_vreg(lf);
#line 554 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(res, lcname));
#line 555 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, res, ltag);
#line 556 "src/taumir/lower.tr"
    long long _trret2424 = res;
    _tr_str_release(lcname);
    _tr_obj_release(body, _trdrop_HirBlock);
    List_ptr_free(aargs);
    return _trret2424;
}

__attribute__((hot)) AstType* _hir_method_ret_ty(LModule* m, TrStr cls, TrStr method) {
#line 561 "src/taumir/lower.tr"
    long long i = 0LL;
#line 562 "src/taumir/lower.tr"
    while ((i < m->hir_prog->functions->len)) {
#line 563 "src/taumir/lower.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(m->hir_prog->functions, i));
#line 564 "src/taumir/lower.tr"
        if (((_tr_str_eqv((f->class_name), (cls)) && _tr_str_eqv((f->name), (method))) && (!f->is_extern))) {
#line 565 "src/taumir/lower.tr"
            AstType* _trret2425 = f->ret_ty;
            return _trret2425;
        }
#line 566 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 567 "src/taumir/lower.tr"
    long long ci = 0LL;
#line 568 "src/taumir/lower.tr"
    while ((ci < m->hir_prog->classes->len)) {
#line 569 "src/taumir/lower.tr"
        HirClass* c = ((HirClass*)List_ptr_get(m->hir_prog->classes, ci));
#line 570 "src/taumir/lower.tr"
        if (_tr_str_eqv((c->name), (cls))) {
#line 571 "src/taumir/lower.tr"
            long long mi = 0LL;
#line 572 "src/taumir/lower.tr"
            while ((mi < c->methods->len)) {
#line 573 "src/taumir/lower.tr"
                if (_tr_str_eqv((((HirFunction*)List_ptr_get(c->methods, mi))->name), (method))) {
#line 573 "src/taumir/lower.tr"
                    HirFunction* _trrf2426 = ((HirFunction*)List_ptr_get(c->methods, mi));
                    AstType* _trret2427 = _trrf2426->ret_ty;
                    return _trret2427;
                }
#line 574 "src/taumir/lower.tr"
                mi = (mi + 1LL);
            }
        }
#line 575 "src/taumir/lower.tr"
        ci = (ci + 1LL);
    }
#line 576 "src/taumir/lower.tr"
    return AstType_init(_tr_str_lit_len("", 0LL));
}

__attribute__((hot)) long long _prog_class_index(HirProgram* prog, TrStr name) {
#line 580 "src/taumir/lower.tr"
    if (_is_null_str(name)) {
#line 580 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 581 "src/taumir/lower.tr"
    long long i = 0LL;
#line 582 "src/taumir/lower.tr"
    while ((i < prog->classes->len)) {
#line 583 "src/taumir/lower.tr"
        if (_tr_str_eqv((((HirClass*)List_ptr_get(prog->classes, i))->name), (name))) {
#line 583 "src/taumir/lower.tr"
            return i;
        }
#line 584 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 585 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _push_field_names_rec(HirProgram* prog, long long ci, ClassLayout* lay, long long depth) {
#line 592 "src/taumir/lower.tr"
    if ((depth > 32LL)) {
#line 592 "src/taumir/lower.tr"
        return false;
    }
#line 593 "src/taumir/lower.tr"
    HirClass* c = ((HirClass*)List_ptr_get(prog->classes, ci));
#line 594 "src/taumir/lower.tr"
    if ((c->base_classes->len > 1LL)) {
#line 594 "src/taumir/lower.tr"
        return false;
    }
#line 595 "src/taumir/lower.tr"
    if ((c->base_classes->len == 1LL)) {
#line 596 "src/taumir/lower.tr"
        long long bi = ({ TrStr _at_t16353 = (List_TrStr_get(c->base_classes, 0LL)); __auto_type _wr = (_prog_class_index(prog, _at_t16353)); _tr_str_release(_at_t16353); _wr; });
#line 597 "src/taumir/lower.tr"
        if ((bi < 0LL)) {
#line 597 "src/taumir/lower.tr"
            return false;
        }
#line 598 "src/taumir/lower.tr"
        if ((!_push_field_names_rec(prog, bi, lay, (depth + 1LL)))) {
#line 598 "src/taumir/lower.tr"
            return false;
        }
    }
#line 599 "src/taumir/lower.tr"
    long long fi = 0LL;
#line 600 "src/taumir/lower.tr"
    while ((fi < c->fields->len)) {
#line 601 "src/taumir/lower.tr"
        ({ TrStr _apt_t16354 = _tr_str_retain(((HirField*)List_ptr_get(c->fields, fi))->name); TrStr _ord_t16355 = (_own(_apt_t16354)); List_TrStr_append(lay->fields, _ord_t16355); _tr_str_release(_apt_t16354); _tr_str_release(_ord_t16355); });
#line 602 "src/taumir/lower.tr"
        fi = (fi + 1LL);
    }
#line 603 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) bool _push_field_tags_rec(LModule* m, HirProgram* prog, long long ci, ClassLayout* lay, long long depth) {
#line 608 "src/taumir/lower.tr"
    if ((depth > 32LL)) {
#line 608 "src/taumir/lower.tr"
        return false;
    }
#line 609 "src/taumir/lower.tr"
    HirClass* c = ((HirClass*)List_ptr_get(prog->classes, ci));
#line 610 "src/taumir/lower.tr"
    if ((c->base_classes->len > 1LL)) {
#line 610 "src/taumir/lower.tr"
        return false;
    }
#line 611 "src/taumir/lower.tr"
    if ((c->base_classes->len == 1LL)) {
#line 612 "src/taumir/lower.tr"
        long long bi = ({ TrStr _at_t16356 = (List_TrStr_get(c->base_classes, 0LL)); __auto_type _wr = (_prog_class_index(prog, _at_t16356)); _tr_str_release(_at_t16356); _wr; });
#line 613 "src/taumir/lower.tr"
        if ((bi < 0LL)) {
#line 613 "src/taumir/lower.tr"
            return false;
        }
#line 614 "src/taumir/lower.tr"
        if ((!_push_field_tags_rec(m, prog, bi, lay, (depth + 1LL)))) {
#line 614 "src/taumir/lower.tr"
            return false;
        }
    }
#line 615 "src/taumir/lower.tr"
    long long fi = 0LL;
#line 616 "src/taumir/lower.tr"
    while ((fi < c->fields->len)) {
#line 617 "src/taumir/lower.tr"
        ({ __auto_type _ord_t16357 = (_tag_of(m, ((HirField*)List_ptr_get(c->fields, fi))->ty)); List_i64_append(lay->ftags, _ord_t16357); });
#line 618 "src/taumir/lower.tr"
        ({ TrStr _ord_t16358 = (_cls_of_ty(m, ((HirField*)List_ptr_get(c->fields, fi))->ty)); List_TrStr_append(lay->fcls, _ord_t16358); _tr_str_release(_ord_t16358); });
#line 619 "src/taumir/lower.tr"
        fi = (fi + 1LL);
    }
#line 620 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) void _register_classes(LModule* m, HirProgram* prog) {
#line 630 "src/taumir/lower.tr"
    EnumLayout* opt = EnumLayout_init(_tr_str_lit_len("Option", 6LL));
#line 631 "src/taumir/lower.tr"
    VariantLayout* opt_some = VariantLayout_init(_tr_str_lit_len("Some", 4LL));
#line 632 "src/taumir/lower.tr"
    List_TrStr_append(opt_some->fields, _tr_str_lit_len("val", 3LL));
#line 633 "src/taumir/lower.tr"
    List_i64_append(opt_some->ftags, (0LL - 2LL));
#line 634 "src/taumir/lower.tr"
    List_TrStr_append(opt_some->fcls, _tr_str_lit_len("", 0LL));
#line 635 "src/taumir/lower.tr"
    List_ptr_append(opt->variants, _tr_obj_retain(opt_some));
#line 636 "src/taumir/lower.tr"
    ({ VariantLayout* _ord_t16359 = (VariantLayout_init(_tr_str_lit_len("None", 4LL))); List_ptr_append(opt->variants, _tr_obj_retain(_ord_t16359)); _tr_obj_release(_ord_t16359, _trdrop_VariantLayout); });
#line 637 "src/taumir/lower.tr"
    LModule_add_enum(m, opt);
#line 638 "src/taumir/lower.tr"
    EnumLayout* res = EnumLayout_init(_tr_str_lit_len("Result", 6LL));
#line 639 "src/taumir/lower.tr"
    VariantLayout* res_ok = VariantLayout_init(_tr_str_lit_len("Ok", 2LL));
#line 640 "src/taumir/lower.tr"
    List_TrStr_append(res_ok->fields, _tr_str_lit_len("val", 3LL));
#line 641 "src/taumir/lower.tr"
    List_i64_append(res_ok->ftags, (0LL - 2LL));
#line 642 "src/taumir/lower.tr"
    List_TrStr_append(res_ok->fcls, _tr_str_lit_len("", 0LL));
#line 643 "src/taumir/lower.tr"
    List_ptr_append(res->variants, _tr_obj_retain(res_ok));
#line 644 "src/taumir/lower.tr"
    VariantLayout* res_err = VariantLayout_init(_tr_str_lit_len("Err", 3LL));
#line 645 "src/taumir/lower.tr"
    List_TrStr_append(res_err->fields, _tr_str_lit_len("err", 3LL));
#line 646 "src/taumir/lower.tr"
    List_i64_append(res_err->ftags, (0LL - 3LL));
#line 647 "src/taumir/lower.tr"
    List_TrStr_append(res_err->fcls, _tr_str_lit_len("", 0LL));
#line 648 "src/taumir/lower.tr"
    List_ptr_append(res->variants, _tr_obj_retain(res_err));
#line 649 "src/taumir/lower.tr"
    LModule_add_enum(m, res);
#line 652 "src/taumir/lower.tr"
    long long ifi = 0LL;
#line 653 "src/taumir/lower.tr"
    while ((ifi < prog->interfaces->len)) {
#line 654 "src/taumir/lower.tr"
        ({ TrStr _apt_t16360 = _tr_str_retain(((HirInterface*)List_ptr_get(prog->interfaces, ifi))->name); TrStr _at_t16361 = (_own(_apt_t16360)); LModule_add_iface(m, _at_t16361); _tr_str_release(_apt_t16360); _tr_str_release(_at_t16361); });
#line 655 "src/taumir/lower.tr"
        ifi = (ifi + 1LL);
    }
#line 656 "src/taumir/lower.tr"
    long long i = 0LL;
#line 657 "src/taumir/lower.tr"
    while ((i < prog->classes->len)) {
#line 658 "src/taumir/lower.tr"
        HirClass* c = ((HirClass*)List_ptr_get(prog->classes, i));
#line 659 "src/taumir/lower.tr"
        if ((c->generics->len > 0LL)) {
#line 660 "src/taumir/lower.tr"
            i = (i + 1LL);
#line 661 "src/taumir/lower.tr"
            continue;
        }
#line 662 "src/taumir/lower.tr"
        ClassLayout* lay = ({ TrStr _apt_t16362 = _tr_str_retain(c->name); TrStr _at_t16363 = (_own(_apt_t16362)); __auto_type _wr = (ClassLayout_init(_at_t16363)); _tr_str_release(_apt_t16362); _tr_str_release(_at_t16363); _wr; });
#line 663 "src/taumir/lower.tr"
        if ((c->base_classes->len == 1LL)) {
#line 663 "src/taumir/lower.tr"
            TrStr _sfo_t16365 = lay->base;
            lay->base = ({ TrStr _at_t16364 = (List_TrStr_get(c->base_classes, 0LL)); __auto_type _wr = (_own(_at_t16364)); _tr_str_release(_at_t16364); _wr; });
            _tr_str_release(_sfo_t16365);
        }
#line 664 "src/taumir/lower.tr"
        lay->is_value = (!c->is_class);
#line 665 "src/taumir/lower.tr"
        if (_push_field_names_rec(prog, i, lay, 0LL)) {
#line 666 "src/taumir/lower.tr"
            LModule_add_class(m, lay);
        }
#line 667 "src/taumir/lower.tr"
        i = (i + 1LL);
        _tr_obj_release(lay, _trdrop_ClassLayout);
    }
#line 668 "src/taumir/lower.tr"
    long long ei = 0LL;
#line 669 "src/taumir/lower.tr"
    while ((ei < prog->enums->len)) {
#line 670 "src/taumir/lower.tr"
        HirEnum* e = ((HirEnum*)List_ptr_get(prog->enums, ei));
#line 671 "src/taumir/lower.tr"
        EnumLayout* elay = ({ TrStr _apt_t16366 = _tr_str_retain(e->name); TrStr _at_t16367 = (_own(_apt_t16366)); __auto_type _wr = (EnumLayout_init(_at_t16367)); _tr_str_release(_apt_t16366); _tr_str_release(_at_t16367); _wr; });
#line 672 "src/taumir/lower.tr"
        long long vi = 0LL;
#line 673 "src/taumir/lower.tr"
        while ((vi < e->variants->len)) {
#line 674 "src/taumir/lower.tr"
            HirVariant* v = ((HirVariant*)List_ptr_get(e->variants, vi));
#line 675 "src/taumir/lower.tr"
            VariantLayout* vlay = ({ TrStr _apt_t16368 = _tr_str_retain(v->name); TrStr _at_t16369 = (_own(_apt_t16368)); __auto_type _wr = (VariantLayout_init(_at_t16369)); _tr_str_release(_apt_t16368); _tr_str_release(_at_t16369); _wr; });
#line 676 "src/taumir/lower.tr"
            long long pf = 0LL;
#line 677 "src/taumir/lower.tr"
            while ((pf < v->fields->len)) {
#line 678 "src/taumir/lower.tr"
                ({ TrStr _apt_t16370 = _tr_str_retain(((HirParam*)List_ptr_get(v->fields, pf))->name); TrStr _ord_t16371 = (_own(_apt_t16370)); List_TrStr_append(vlay->fields, _ord_t16371); _tr_str_release(_apt_t16370); _tr_str_release(_ord_t16371); });
#line 679 "src/taumir/lower.tr"
                pf = (pf + 1LL);
            }
#line 680 "src/taumir/lower.tr"
            List_ptr_append(elay->variants, _tr_obj_retain(vlay));
#line 681 "src/taumir/lower.tr"
            vi = (vi + 1LL);
            _tr_obj_release(vlay, _trdrop_VariantLayout);
        }
#line 682 "src/taumir/lower.tr"
        LModule_add_enum(m, elay);
#line 683 "src/taumir/lower.tr"
        ei = (ei + 1LL);
        _tr_obj_release(elay, _trdrop_EnumLayout);
    }
#line 686 "src/taumir/lower.tr"
    i = 0LL;
#line 687 "src/taumir/lower.tr"
    while ((i < prog->classes->len)) {
#line 688 "src/taumir/lower.tr"
        HirClass* c2 = ((HirClass*)List_ptr_get(prog->classes, i));
#line 689 "src/taumir/lower.tr"
        long long li = ({ TrStr _apt_t16372 = _tr_str_retain(c2->name); __auto_type _wr = (LModule_class_index(m, _apt_t16372)); _tr_str_release(_apt_t16372); _wr; });
#line 690 "src/taumir/lower.tr"
        if ((li >= 0LL)) {
#line 691 "src/taumir/lower.tr"
            ClassLayout* lay2 = ((ClassLayout*)List_ptr_get(m->classes, li));
#line 692 "src/taumir/lower.tr"
            if ((!_push_field_tags_rec(m, prog, i, lay2, 0LL))) {
#line 693 "src/taumir/lower.tr"
                m->ok = false;
#line 694 "src/taumir/lower.tr"
                TrStr _sfo_t16374 = m->fail_note;
                m->fail_note = ({ TrStr _apt_t16373 = _tr_str_retain(((HirClass*)List_ptr_get(prog->classes, i))->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_apt_t16373)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("class '", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': field-tag registration diverged", 34LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16373); _wr; });
                _tr_str_release(_sfo_t16374);
#line 695 "src/taumir/lower.tr"
                _tr_obj_release(opt, _trdrop_EnumLayout);
                _tr_obj_release(opt_some, _trdrop_VariantLayout);
                _tr_obj_release(res, _trdrop_EnumLayout);
                _tr_obj_release(res_ok, _trdrop_VariantLayout);
                _tr_obj_release(res_err, _trdrop_VariantLayout);
                return;
            }
        }
#line 696 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 697 "src/taumir/lower.tr"
    ei = 0LL;
#line 698 "src/taumir/lower.tr"
    while ((ei < prog->enums->len)) {
#line 699 "src/taumir/lower.tr"
        HirEnum* e2 = ((HirEnum*)List_ptr_get(prog->enums, ei));
#line 702 "src/taumir/lower.tr"
        long long e2ix = ({ TrStr _apt_t16375 = _tr_str_retain(e2->name); __auto_type _wr = (LModule_enum_index(m, _apt_t16375)); _tr_str_release(_apt_t16375); _wr; });
#line 703 "src/taumir/lower.tr"
        if ((e2ix < 0LL)) {
#line 704 "src/taumir/lower.tr"
            ei = (ei + 1LL);
#line 705 "src/taumir/lower.tr"
            continue;
        }
#line 706 "src/taumir/lower.tr"
        EnumLayout* elay2 = ((EnumLayout*)List_ptr_get(m->enums, e2ix));
#line 707 "src/taumir/lower.tr"
        long long v2 = 0LL;
#line 708 "src/taumir/lower.tr"
        while ((v2 < e2->variants->len)) {
#line 709 "src/taumir/lower.tr"
            HirVariant* vdef = ((HirVariant*)List_ptr_get(e2->variants, v2));
#line 710 "src/taumir/lower.tr"
            VariantLayout* vlay2 = ((VariantLayout*)List_ptr_get(elay2->variants, v2));
#line 711 "src/taumir/lower.tr"
            long long p2 = 0LL;
#line 712 "src/taumir/lower.tr"
            while ((p2 < vdef->fields->len)) {
#line 717 "src/taumir/lower.tr"
                AstType* p2ty = ((HirParam*)List_ptr_get(vdef->fields, p2))->ty;
#line 718 "src/taumir/lower.tr"
                long long p2gi = (-1LL);
#line 719 "src/taumir/lower.tr"
                if (({ TrStr _apt_t16376 = _tr_str_retain(p2ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16376))); _tr_str_release(_apt_t16376); _wr; })) {
#line 720 "src/taumir/lower.tr"
                    long long egk = 0LL;
#line 721 "src/taumir/lower.tr"
                    while ((egk < e2->generics->len)) {
#line 722 "src/taumir/lower.tr"
                        if (({ __auto_type _ord_t16377 = (List_TrStr_get(e2->generics, egk)); __auto_type _wr = (({ TrStr _cmpa_t16378 = (_ord_t16377); TrStr _cmpb_t16379 = (p2ty->name); _Bool _cmpr_t16380 = _tr_str_eqv(_cmpa_t16378, _cmpb_t16379); _tr_str_release(_cmpa_t16378); _cmpr_t16380; })); _wr; })) {
#line 722 "src/taumir/lower.tr"
                            p2gi = egk;
                        }
#line 723 "src/taumir/lower.tr"
                        egk = (egk + 1LL);
                    }
                }
#line 724 "src/taumir/lower.tr"
                if ((p2gi >= 0LL)) {
#line 725 "src/taumir/lower.tr"
                    List_i64_append(vlay2->ftags, (0LL - (2LL + p2gi)));
#line 726 "src/taumir/lower.tr"
                    List_TrStr_append(vlay2->fcls, _tr_str_lit_len("", 0LL));
                } else {
#line 728 "src/taumir/lower.tr"
                    ({ __auto_type _ord_t16381 = (_tag_of(m, p2ty)); List_i64_append(vlay2->ftags, _ord_t16381); });
#line 729 "src/taumir/lower.tr"
                    ({ TrStr _ord_t16382 = (_cls_of_ty(m, p2ty)); List_TrStr_append(vlay2->fcls, _ord_t16382); _tr_str_release(_ord_t16382); });
                }
#line 730 "src/taumir/lower.tr"
                p2 = (p2 + 1LL);
            }
#line 731 "src/taumir/lower.tr"
            v2 = (v2 + 1LL);
        }
#line 732 "src/taumir/lower.tr"
        ei = (ei + 1LL);
    }
    _tr_obj_release(opt, _trdrop_EnumLayout);
    _tr_obj_release(opt_some, _trdrop_VariantLayout);
    _tr_obj_release(res, _trdrop_EnumLayout);
    _tr_obj_release(res_ok, _trdrop_VariantLayout);
    _tr_obj_release(res_err, _trdrop_VariantLayout);
}

__attribute__((hot)) bool _class_needs_drop(LModule* m, ClassLayout* lay) {
#line 741 "src/taumir/lower.tr"
    if (({ TrStr _cmpa_t16383 = (_class_del_fn(m, lay)); TrStr _cmpb_t16384 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16385 = !_tr_str_eqv(_cmpa_t16383, _cmpb_t16384); _tr_str_release(_cmpa_t16383); _cmpr_t16385; })) {
#line 741 "src/taumir/lower.tr"
        return true;
    }
#line 742 "src/taumir/lower.tr"
    long long i = 0LL;
#line 743 "src/taumir/lower.tr"
    while ((i < lay->ftags->len)) {
#line 744 "src/taumir/lower.tr"
        long long t = List_i64_get(lay->ftags, i);
#line 745 "src/taumir/lower.tr"
        if ((((t == 1LL) || (t == 10LL)) || (t == 11LL))) {
#line 745 "src/taumir/lower.tr"
            return true;
        }
#line 746 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 747 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) TrStr _class_del_fn(LModule* m, ClassLayout* lay) {
#line 752 "src/taumir/lower.tr"
    TrStr dn = _tr_strx_concatv((lay->name), (_tr_str_lit_len("___del__", 8LL)));
#line 753 "src/taumir/lower.tr"
    if (LModule_is_user_fn(m, dn)) {
#line 753 "src/taumir/lower.tr"
        TrStr _trret2428 = _tr_str_retain(dn);
        _tr_str_release(dn);
        return _trret2428;
    }
#line 754 "src/taumir/lower.tr"
    if (_tr_str_eqv((lay->base), (_tr_str_lit_len("", 0LL)))) {
#line 754 "src/taumir/lower.tr"
        _tr_str_release(dn);
        return _tr_str_lit_len("", 0LL);
    }
#line 755 "src/taumir/lower.tr"
    long long bi = ({ TrStr _apt_t16386 = _tr_str_retain(lay->base); __auto_type _wr = (LModule_class_index(m, _apt_t16386)); _tr_str_release(_apt_t16386); _wr; });
#line 756 "src/taumir/lower.tr"
    if ((bi < 0LL)) {
#line 756 "src/taumir/lower.tr"
        _tr_str_release(dn);
        return _tr_str_lit_len("", 0LL);
    }
#line 757 "src/taumir/lower.tr"
    TrStr _trret2429 = _class_del_fn(m, ((ClassLayout*)List_ptr_get(m->classes, bi)));
    _tr_str_release(dn);
    return _trret2429;
}

__attribute__((hot)) bool _class_needs_drop_by_name(LModule* m, TrStr cname) {
#line 760 "src/taumir/lower.tr"
    long long ci = LModule_class_index(m, cname);
#line 761 "src/taumir/lower.tr"
    if ((ci < 0LL)) {
#line 761 "src/taumir/lower.tr"
        return false;
    }
#line 762 "src/taumir/lower.tr"
    return _class_needs_drop(m, ((ClassLayout*)List_ptr_get(m->classes, ci)));
}

__attribute__((hot)) void _attach_class_drop(LModule* m, LFunc* lf, long long obj, TrStr cname) {
#line 767 "src/taumir/lower.tr"
    if ((!_class_needs_drop_by_name(m, cname))) {
#line 767 "src/taumir/lower.tr"
        return;
    }
#line 768 "src/taumir/lower.tr"
    long long faddr = LFunc_new_vreg(lf);
#line 769 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, faddr, 12LL);
#line 770 "src/taumir/lower.tr"
    ({ TrStr _at_t16387 = (_tr_strx_concatv((cname), (_tr_str_lit_len("__drop", 6LL)))); LFunc_emit(lf, LInst_ctor_IFuncAddr(faddr, _at_t16387)); _tr_str_release(_at_t16387); });
#line 771 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_set_drop", 19LL));
#line 772 "src/taumir/lower.tr"
    List_i64* sda = (void*)List_i64_new();
#line 773 "src/taumir/lower.tr"
    List_i64_append(sda, obj);
#line 774 "src/taumir/lower.tr"
    List_i64_append(sda, faddr);
#line 775 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_obj_set_drop", 19LL), sda));
    List_i64_free(sda);
}

__attribute__((hot)) void _build_class_drop(LModule* m, ClassLayout* lay) {
#line 780 "src/taumir/lower.tr"
    TrStr dname = _tr_strx_concatv((lay->name), (_tr_str_lit_len("__drop", 6LL)));
#line 781 "src/taumir/lower.tr"
    if (LModule_is_user_fn(m, dname)) {
#line 781 "src/taumir/lower.tr"
        _tr_str_release(dname);
        return;
    }
#line 782 "src/taumir/lower.tr"
    List_TrStr_append(m->fn_names, dname);
#line 783 "src/taumir/lower.tr"
    List_i64_append(m->fn_ret, 0LL);
#line 784 "src/taumir/lower.tr"
    LFunc* lf = LFunc_init(dname);
#line 785 "src/taumir/lower.tr"
    List_TrStr_append(lf->params, _tr_str_lit_len("self", 4LL));
#line 786 "src/taumir/lower.tr"
    LFunc_add_var(lf, _tr_str_lit_len("self", 4LL));
#line 787 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, _tr_str_lit_len("self", 4LL), 10LL);
#line 788 "src/taumir/lower.tr"
    ({ TrStr _apt_t16389 = _tr_str_retain(lay->name); TrStr _at_t16390 = (_own(_apt_t16389)); LFunc_set_var_cls(lf, _tr_str_lit_len("self", 4LL), _at_t16390); _tr_str_release(_apt_t16389); _tr_str_release(_at_t16390); });
#line 789 "src/taumir/lower.tr"
    LFunc_set_cur(lf, LFunc_new_block(lf));
#line 792 "src/taumir/lower.tr"
    TrStr dfn = _class_del_fn(m, lay);
#line 793 "src/taumir/lower.tr"
    if ((!_tr_str_eqv((dfn), (_tr_str_lit_len("", 0LL))))) {
#line 794 "src/taumir/lower.tr"
        long long ds = LFunc_new_vreg(lf);
#line 795 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(ds, _tr_str_lit_len("self", 4LL)));
#line 796 "src/taumir/lower.tr"
        List_i64* dargs = (void*)List_i64_new();
#line 797 "src/taumir/lower.tr"
        List_i64_append(dargs, ds);
#line 798 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), dfn, dargs));
        List_i64_free(dargs);
    }
#line 799 "src/taumir/lower.tr"
    long long i = 0LL;
#line 800 "src/taumir/lower.tr"
    while ((i < lay->ftags->len)) {
#line 801 "src/taumir/lower.tr"
        long long t = List_i64_get(lay->ftags, i);
#line 802 "src/taumir/lower.tr"
        if ((t == 1LL)) {
#line 803 "src/taumir/lower.tr"
            long long s0 = LFunc_new_vreg(lf);
#line 804 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(s0, _tr_str_lit_len("self", 4LL)));
#line 805 "src/taumir/lower.tr"
            long long fv = _emit_field_get(m, lf, s0, (i * 8LL), 1LL);
#line 806 "src/taumir/lower.tr"
            _release_str(m, lf, fv);
        } else if (((t == 10LL) || (t == 11LL))) {
#line 808 "src/taumir/lower.tr"
            long long s1 = LFunc_new_vreg(lf);
#line 809 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(s1, _tr_str_lit_len("self", 4LL)));
#line 810 "src/taumir/lower.tr"
            long long fv2 = _emit_field_get(m, lf, s1, (i * 8LL), t);
#line 811 "src/taumir/lower.tr"
            _release_obj(m, lf, fv2);
        }
#line 812 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 813 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
#line 814 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(lf));
    _tr_str_release(dname);
    _tr_obj_release(lf, _trdrop_LFunc);
    _tr_str_release(dfn);
}

__attribute__((hot)) void _gen_class_drops(LModule* m) {
#line 818 "src/taumir/lower.tr"
    long long ci = 0LL;
#line 819 "src/taumir/lower.tr"
    while ((ci < m->classes->len)) {
#line 820 "src/taumir/lower.tr"
        ClassLayout* lay = ((ClassLayout*)List_ptr_get(m->classes, ci));
#line 821 "src/taumir/lower.tr"
        if (_class_needs_drop(m, lay)) {
#line 821 "src/taumir/lower.tr"
            _build_class_drop(m, lay);
        }
#line 822 "src/taumir/lower.tr"
        ci = (ci + 1LL);
    }
}

__attribute__((hot)) bool _method_in_prog_functions(HirProgram* prog, TrStr cls, TrStr name) {
#line 827 "src/taumir/lower.tr"
    long long dfi = 0LL;
#line 828 "src/taumir/lower.tr"
    while ((dfi < prog->functions->len)) {
#line 829 "src/taumir/lower.tr"
        HirFunction* df = ((HirFunction*)List_ptr_get(prog->functions, dfi));
#line 830 "src/taumir/lower.tr"
        if (((_tr_str_eqv((df->class_name), (cls)) && _tr_str_eqv((df->name), (name))) && (!df->is_extern))) {
#line 830 "src/taumir/lower.tr"
            return true;
        }
#line 831 "src/taumir/lower.tr"
        dfi = (dfi + 1LL);
    }
#line 832 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) long long _method_nonself_pcount(HirFunction* f) {
#line 836 "src/taumir/lower.tr"
    long long c = 0LL;
#line 837 "src/taumir/lower.tr"
    long long i = 0LL;
#line 838 "src/taumir/lower.tr"
    while ((i < f->params->len)) {
#line 839 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((((HirParam*)List_ptr_get(f->params, i))->name), (_tr_str_lit_len("self", 4LL))))) {
#line 839 "src/taumir/lower.tr"
            c = (c + 1LL);
        }
#line 840 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 841 "src/taumir/lower.tr"
    return c;
}

__attribute__((hot)) TrStr _ov_method_name(LModule* m, TrStr cls, HirFunction* f) {
#line 847 "src/taumir/lower.tr"
    TrStr base = ({ __auto_type _ord_t16393 = (({ TrStr _tr_cl = (_own(cls)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16392 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16393); TrStr _tr_cr = (_own(_apt_t16392)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16392); _wr; });
#line 848 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16394 = _tr_str_retain(f->name); __auto_type _wr = (LModule_is_overloaded(m, cls, _apt_t16394)); _tr_str_release(_apt_t16394); _wr; })) {
#line 849 "src/taumir/lower.tr"
        TrStr _trret2430 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("_", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(_method_nonself_pcount(f))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("arg", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(base);
        return _trret2430;
    }
#line 850 "src/taumir/lower.tr"
    TrStr _trret2431 = base;
    /* pass */
    return _trret2431;
}

__attribute__((hot)) void _detect_overloads(LModule* m, HirProgram* prog) {
#line 855 "src/taumir/lower.tr"
    long long i = 0LL;
#line 856 "src/taumir/lower.tr"
    while ((i < prog->classes->len)) {
#line 857 "src/taumir/lower.tr"
        HirClass* ov_cls = ((HirClass*)List_ptr_get(prog->classes, i));
#line 858 "src/taumir/lower.tr"
        if ((ov_cls->generics->len == 0LL)) {
#line 859 "src/taumir/lower.tr"
            long long mi = 0LL;
#line 860 "src/taumir/lower.tr"
            while ((mi < ov_cls->methods->len)) {
#line 861 "src/taumir/lower.tr"
                HirFunction* m1 = ((HirFunction*)List_ptr_get(ov_cls->methods, mi));
#line 862 "src/taumir/lower.tr"
                long long mj = (mi + 1LL);
#line 863 "src/taumir/lower.tr"
                while ((mj < ov_cls->methods->len)) {
#line 864 "src/taumir/lower.tr"
                    if (({ __auto_type _ord_t16395 = (((HirFunction*)List_ptr_get(ov_cls->methods, mj))->name); __auto_type _wr = (_tr_str_eqv((_ord_t16395), (m1->name))); _wr; })) {
#line 865 "src/taumir/lower.tr"
                        ({ TrStr _apt_t16396 = _tr_str_retain(ov_cls->name); TrStr _apt_t16397 = _tr_str_retain(m1->name); LModule_mark_overloaded(m, _apt_t16396, _apt_t16397); _tr_str_release(_apt_t16396); _tr_str_release(_apt_t16397); });
#line 866 "src/taumir/lower.tr"
                        mj = ov_cls->methods->len;
                    } else {
#line 868 "src/taumir/lower.tr"
                        mj = (mj + 1LL);
                    }
                }
#line 869 "src/taumir/lower.tr"
                mi = (mi + 1LL);
            }
        }
#line 870 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 871 "src/taumir/lower.tr"
    i = 0LL;
#line 872 "src/taumir/lower.tr"
    while ((i < prog->enums->len)) {
#line 873 "src/taumir/lower.tr"
        HirEnum* ov_enm = ((HirEnum*)List_ptr_get(prog->enums, i));
#line 874 "src/taumir/lower.tr"
        long long mi = 0LL;
#line 875 "src/taumir/lower.tr"
        while ((mi < ov_enm->methods->len)) {
#line 876 "src/taumir/lower.tr"
            HirFunction* m1 = ((HirFunction*)List_ptr_get(ov_enm->methods, mi));
#line 877 "src/taumir/lower.tr"
            long long mj = (mi + 1LL);
#line 878 "src/taumir/lower.tr"
            while ((mj < ov_enm->methods->len)) {
#line 879 "src/taumir/lower.tr"
                if (({ __auto_type _ord_t16398 = (((HirFunction*)List_ptr_get(ov_enm->methods, mj))->name); __auto_type _wr = (_tr_str_eqv((_ord_t16398), (m1->name))); _wr; })) {
#line 880 "src/taumir/lower.tr"
                    ({ TrStr _apt_t16399 = _tr_str_retain(ov_enm->name); TrStr _apt_t16400 = _tr_str_retain(m1->name); LModule_mark_overloaded(m, _apt_t16399, _apt_t16400); _tr_str_release(_apt_t16399); _tr_str_release(_apt_t16400); });
#line 881 "src/taumir/lower.tr"
                    mj = ov_enm->methods->len;
                } else {
#line 883 "src/taumir/lower.tr"
                    mj = (mj + 1LL);
                }
            }
#line 884 "src/taumir/lower.tr"
            mi = (mi + 1LL);
        }
#line 885 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) long long _arg_limit(LModule* m) {
#line 890 "src/taumir/lower.tr"
    if (m->target_llvm) {
#line 890 "src/taumir/lower.tr"
        return 24LL;
    }
#line 891 "src/taumir/lower.tr"
    return 6LL;
}

__attribute__((hot)) LModule* lower_to_lir_t(HirProgram* prog, bool llvm) {
#line 894 "src/taumir/lower.tr"
    return lower_to_lir_nh(prog, llvm, false);
}

__attribute__((hot)) LModule* lower_to_lir_nh(HirProgram* prog, bool llvm, bool no_heap) {
#line 899 "src/taumir/lower.tr"
    LModule* m = LModule_init();
#line 900 "src/taumir/lower.tr"
    m->target_llvm = llvm;
#line 901 "src/taumir/lower.tr"
    m->no_heap = no_heap;
#line 902 "src/taumir/lower.tr"
    HirProgram* _cltmp_t16401 = _tr_obj_retain(prog);
    _tr_obj_release(m->hir_prog, _trdrop_HirProgram);
    m->hir_prog = _cltmp_t16401;
#line 903 "src/taumir/lower.tr"
    _register_classes(m, prog);
#line 904 "src/taumir/lower.tr"
    LModule* _trret2432 = _lower_to_lir_body(m, prog);
    _tr_obj_release(m, _trdrop_LModule);
    return _trret2432;
}

__attribute__((hot)) LModule* lower_to_lir(HirProgram* prog) {
#line 907 "src/taumir/lower.tr"
    return lower_to_lir_t(prog, false);
}

__attribute__((hot)) bool _is_extern_c_int(TrStr n) {
#line 919 "src/taumir/lower.tr"
    if (((((_tr_str_eqv((n), (_tr_str_lit_len("c_int", 5LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uint", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_char", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uchar", 7LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_schar", 7LL))))) {
#line 919 "src/taumir/lower.tr"
        return true;
    }
#line 920 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("c_short", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ushort", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_long", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ulong", 7LL))))) {
#line 920 "src/taumir/lower.tr"
        return true;
    }
#line 921 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("c_longlong", 10LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ulonglong", 11LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_size_t", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ssize_t", 9LL))))) {
#line 921 "src/taumir/lower.tr"
        return true;
    }
#line 922 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("c_int8_t", 8LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_int16_t", 9LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_int32_t", 9LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_int64_t", 9LL))))) {
#line 922 "src/taumir/lower.tr"
        return true;
    }
#line 923 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("c_uint8_t", 9LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uint16_t", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uint32_t", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uint64_t", 10LL))))) {
#line 923 "src/taumir/lower.tr"
        return true;
    }
#line 924 "src/taumir/lower.tr"
    if (((_tr_str_eqv((n), (_tr_str_lit_len("c_intptr_t", 10LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_uintptr_t", 11LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ptrdiff_t", 11LL))))) {
#line 924 "src/taumir/lower.tr"
        return true;
    }
#line 925 "src/taumir/lower.tr"
    if (((_tr_str_eqv((n), (_tr_str_lit_len("c_wchar", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_char16", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_char32", 8LL))))) {
#line 925 "src/taumir/lower.tr"
        return true;
    }
#line 926 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _is_extern_c_float(TrStr n) {
#line 929 "src/taumir/lower.tr"
    return ((_tr_str_eqv((n), (_tr_str_lit_len("c_float", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("c_double", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("c_ldouble", 9LL))));
}

__attribute__((hot)) long long _extern_sig_tag(LModule* m, AstType* ty) {
#line 935 "src/taumir/lower.tr"
    long long t = _tag_of(m, ty);
#line 936 "src/taumir/lower.tr"
    if ((t >= 0LL)) {
#line 936 "src/taumir/lower.tr"
        return t;
    }
#line 937 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16402 = _tr_str_retain(ty->name); __auto_type _wr = (_is_extern_c_int(_apt_t16402)); _tr_str_release(_apt_t16402); _wr; })) {
#line 937 "src/taumir/lower.tr"
        return 0LL;
    }
#line 938 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16403 = _tr_str_retain(ty->name); __auto_type _wr = (_is_extern_c_float(_apt_t16403)); _tr_str_release(_apt_t16403); _wr; })) {
#line 938 "src/taumir/lower.tr"
        return 5LL;
    }
#line 939 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) LModule* _lower_to_lir_body(LModule* m, HirProgram* prog) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 942 "src/taumir/lower.tr"
    _detect_overloads(m, prog);
#line 946 "src/taumir/lower.tr"
    long long efx = 0LL;
#line 947 "src/taumir/lower.tr"
    while ((efx < prog->extern_funcs->len)) {
#line 948 "src/taumir/lower.tr"
        HirFunction* ef = ((HirFunction*)List_ptr_get(prog->extern_funcs, efx));
#line 949 "src/taumir/lower.tr"
        bool ef_ok = true;
#line 950 "src/taumir/lower.tr"
        long long epi = 0LL;
#line 951 "src/taumir/lower.tr"
        while ((epi < ef->params->len)) {
#line 952 "src/taumir/lower.tr"
            long long eptag = _extern_sig_tag(m, ((HirParam*)List_ptr_get(ef->params, epi))->ty);
#line 953 "src/taumir/lower.tr"
            if (((((eptag != 0LL) && (eptag != 1LL)) && (eptag != 4LL)) && (eptag != 5LL))) {
#line 954 "src/taumir/lower.tr"
                ef_ok = false;
            }
#line 955 "src/taumir/lower.tr"
            epi = (epi + 1LL);
        }
#line 956 "src/taumir/lower.tr"
        long long ertag = _extern_sig_tag(m, ef->ret_ty);
#line 957 "src/taumir/lower.tr"
        if (((((ertag != 0LL) && (ertag != 1LL)) && (ertag != 4LL)) && (ertag != 5LL))) {
#line 957 "src/taumir/lower.tr"
            ef_ok = false;
        }
#line 958 "src/taumir/lower.tr"
        if (ef_ok) {
#line 959 "src/taumir/lower.tr"
            ({ TrStr _apt_t16404 = _tr_str_retain(ef->name); TrStr _ord_t16405 = (_own(_apt_t16404)); List_TrStr_append(m->extfn_names, _ord_t16405); _tr_str_release(_apt_t16404); _tr_str_release(_ord_t16405); });
#line 960 "src/taumir/lower.tr"
            List_i64_append(m->extfn_ret, ertag);
        }
#line 961 "src/taumir/lower.tr"
        efx = (efx + 1LL);
    }
#line 965 "src/taumir/lower.tr"
    long long i = 0LL;
#line 966 "src/taumir/lower.tr"
    while ((i < prog->functions->len)) {
#line 967 "src/taumir/lower.tr"
        HirFunction* f0 = ((HirFunction*)List_ptr_get(prog->functions, i));
#line 968 "src/taumir/lower.tr"
        if (((!f0->is_extern) && (!_fn_is_specializable(m, f0)))) {
#line 969 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((f0->class_name), (_tr_str_lit_len("", 0LL)))) && ({ TrStr _apt_t16406 = _tr_str_retain(f0->class_name); __auto_type _wr = ((_prog_generic_class_index(m, _apt_t16406) >= 0LL)); _tr_str_release(_apt_t16406); _wr; }))) {
#line 970 "src/taumir/lower.tr"
                i = (i + 1LL);
#line 971 "src/taumir/lower.tr"
                continue;
            }
#line 972 "src/taumir/lower.tr"
            TrStr f0mang = _tr_str_retain(f0->name);
#line 973 "src/taumir/lower.tr"
            if ((!_tr_str_eqv((f0->class_name), (_tr_str_lit_len("", 0LL))))) {
#line 973 "src/taumir/lower.tr"
                TrStr _strtmp_t16408 = ({ TrStr _apt_t16407 = _tr_str_retain(f0->class_name); __auto_type _wr = (_ov_method_name(m, _apt_t16407, f0)); _tr_str_release(_apt_t16407); _wr; });
                _tr_str_release(f0mang);
                f0mang = _strtmp_t16408;
            }
#line 974 "src/taumir/lower.tr"
            long long f0rt = _lir_fn_ret_tag(m, f0);
#line 975 "src/taumir/lower.tr"
            List_TrStr_append(m->fn_names, f0mang);
#line 976 "src/taumir/lower.tr"
            List_i64_append(m->fn_ret, f0rt);
#line 977 "src/taumir/lower.tr"
            if (((f0->returns_owned || ({ TrStr _apt_t16409 = _tr_str_retain(f0->ret_ty->name); __auto_type _wr = (LModule_is_value_class(m, _apt_t16409)); _tr_str_release(_apt_t16409); _wr; })) && ((f0rt == 10LL) || (f0rt == 11LL)))) {
#line 977 "src/taumir/lower.tr"
                LModule_mark_fn_owned(m, f0mang);
            }
            _tr_str_release(f0mang);
        }
#line 978 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 981 "src/taumir/lower.tr"
    long long cmi = 0LL;
#line 982 "src/taumir/lower.tr"
    while ((cmi < prog->classes->len)) {
#line 983 "src/taumir/lower.tr"
        HirClass* cm_cls = ((HirClass*)List_ptr_get(prog->classes, cmi));
#line 984 "src/taumir/lower.tr"
        if ((cm_cls->generics->len == 0LL)) {
#line 985 "src/taumir/lower.tr"
            long long cmi2 = 0LL;
#line 986 "src/taumir/lower.tr"
            while ((cmi2 < cm_cls->methods->len)) {
#line 987 "src/taumir/lower.tr"
                HirFunction* cm_f = ((HirFunction*)List_ptr_get(cm_cls->methods, cmi2));
#line 988 "src/taumir/lower.tr"
                if ((((!cm_f->is_extern) && (!_fn_is_specializable(m, cm_f))) && ({ TrStr _apt_t16410 = _tr_str_retain(cm_cls->name); TrStr _apt_t16411 = _tr_str_retain(cm_f->name); __auto_type _wr = ((!_method_in_prog_functions(prog, _apt_t16410, _apt_t16411))); _tr_str_release(_apt_t16410); _tr_str_release(_apt_t16411); _wr; }))) {
#line 989 "src/taumir/lower.tr"
                    TrStr cm_mang = ({ TrStr _apt_t16412 = _tr_str_retain(cm_cls->name); __auto_type _wr = (_ov_method_name(m, _apt_t16412, cm_f)); _tr_str_release(_apt_t16412); _wr; });
#line 990 "src/taumir/lower.tr"
                    long long cm_rt = _lir_fn_ret_tag(m, cm_f);
#line 991 "src/taumir/lower.tr"
                    ({ TrStr _ord_t16413 = (_own(cm_mang)); List_TrStr_append(m->fn_names, _ord_t16413); _tr_str_release(_ord_t16413); });
#line 992 "src/taumir/lower.tr"
                    List_i64_append(m->fn_ret, cm_rt);
#line 993 "src/taumir/lower.tr"
                    if ((cm_f->returns_owned && ((cm_rt == 10LL) || (cm_rt == 11LL)))) {
#line 993 "src/taumir/lower.tr"
                        LModule_mark_fn_owned(m, cm_mang);
                    }
                    _tr_str_release(cm_mang);
                }
#line 994 "src/taumir/lower.tr"
                cmi2 = (cmi2 + 1LL);
            }
        }
#line 995 "src/taumir/lower.tr"
        cmi = (cmi + 1LL);
    }
#line 996 "src/taumir/lower.tr"
    long long emi = 0LL;
#line 997 "src/taumir/lower.tr"
    while ((emi < prog->enums->len)) {
#line 998 "src/taumir/lower.tr"
        HirEnum* em_en = ((HirEnum*)List_ptr_get(prog->enums, emi));
#line 999 "src/taumir/lower.tr"
        long long emi2 = 0LL;
#line 1000 "src/taumir/lower.tr"
        while ((emi2 < em_en->methods->len)) {
#line 1001 "src/taumir/lower.tr"
            HirFunction* em_f = ((HirFunction*)List_ptr_get(em_en->methods, emi2));
#line 1002 "src/taumir/lower.tr"
            if ((((!em_f->is_extern) && (!_fn_is_specializable(m, em_f))) && ({ TrStr _apt_t16414 = _tr_str_retain(em_en->name); TrStr _apt_t16415 = _tr_str_retain(em_f->name); __auto_type _wr = ((!_method_in_prog_functions(prog, _apt_t16414, _apt_t16415))); _tr_str_release(_apt_t16414); _tr_str_release(_apt_t16415); _wr; }))) {
#line 1003 "src/taumir/lower.tr"
                TrStr em_mang = ({ TrStr _apt_t16416 = _tr_str_retain(em_en->name); __auto_type _wr = (_ov_method_name(m, _apt_t16416, em_f)); _tr_str_release(_apt_t16416); _wr; });
#line 1004 "src/taumir/lower.tr"
                long long em_rt = _tag_of(m, em_f->ret_ty);
#line 1005 "src/taumir/lower.tr"
                ({ TrStr _ord_t16417 = (_own(em_mang)); List_TrStr_append(m->fn_names, _ord_t16417); _tr_str_release(_ord_t16417); });
#line 1006 "src/taumir/lower.tr"
                List_i64_append(m->fn_ret, em_rt);
#line 1007 "src/taumir/lower.tr"
                if ((em_f->returns_owned && ((em_rt == 10LL) || (em_rt == 11LL)))) {
#line 1007 "src/taumir/lower.tr"
                    LModule_mark_fn_owned(m, em_mang);
                }
                _tr_str_release(em_mang);
            }
#line 1008 "src/taumir/lower.tr"
            emi2 = (emi2 + 1LL);
        }
#line 1009 "src/taumir/lower.tr"
        emi = (emi + 1LL);
    }
#line 1012 "src/taumir/lower.tr"
    long long ti = 0LL;
#line 1013 "src/taumir/lower.tr"
    while ((ti < prog->top_level_stmts->len)) {
#line 1014 "src/taumir/lower.tr"
        if ((!_register_global(m, ((HirStmt*)List_ptr_get(prog->top_level_stmts, ti))))) {
#line 1015 "src/taumir/lower.tr"
            m->ok = false;
#line 1016 "src/taumir/lower.tr"
            TrStr _sfo_t16418 = m->fail_note;
            m->fail_note = _tr_str_lit_len("unsupported top-level statement", 31LL);
            _tr_str_release(_sfo_t16418);
#line 1017 "src/taumir/lower.tr"
            return _tr_obj_retain(m);
        }
#line 1018 "src/taumir/lower.tr"
        ti = (ti + 1LL);
    }
#line 1019 "src/taumir/lower.tr"
    i = 0LL;
#line 1020 "src/taumir/lower.tr"
    while ((i < prog->functions->len)) {
#line 1021 "src/taumir/lower.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(prog->functions, i));
#line 1022 "src/taumir/lower.tr"
        if (((!f->is_extern) && (!_fn_is_specializable(m, f)))) {
#line 1023 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL)))) && ({ TrStr _apt_t16419 = _tr_str_retain(f->class_name); __auto_type _wr = ((_prog_generic_class_index(m, _apt_t16419) >= 0LL)); _tr_str_release(_apt_t16419); _wr; }))) {
#line 1024 "src/taumir/lower.tr"
                i = (i + 1LL);
#line 1025 "src/taumir/lower.tr"
                continue;
            }
#line 1026 "src/taumir/lower.tr"
            if (_tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL)))) {
#line 1027 "src/taumir/lower.tr"
                _lir_lower_function(m, f);
            } else {
#line 1029 "src/taumir/lower.tr"
                ({ TrStr _apt_t16420 = _tr_str_retain(f->class_name); _lir_lower_method(m, _apt_t16420, f); _tr_str_release(_apt_t16420); });
            }
#line 1030 "src/taumir/lower.tr"
            if ((!m->ok)) {
#line 1035 "src/taumir/lower.tr"
                if ((_tr_str_eqv((f->name), (_tr_str_lit_len("main", 4LL))) && _tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL))))) {
#line 1035 "src/taumir/lower.tr"
                    return _tr_obj_retain(m);
                }
#line 1036 "src/taumir/lower.tr"
                TrStr un = _tr_str_retain(f->name);
#line 1037 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL))))) {
#line 1037 "src/taumir/lower.tr"
                    TrStr _strtmp_t16422 = ({ TrStr _apt_t16421 = _tr_str_retain(f->class_name); __auto_type _wr = (_ov_method_name(m, _apt_t16421, f)); _tr_str_release(_apt_t16421); _wr; });
                    _tr_str_release(un);
                    un = _strtmp_t16422;
                }
#line 1038 "src/taumir/lower.tr"
                ({ TrStr _ord_t16423 = (_own(un)); List_TrStr_append(m->unavail_names, _ord_t16423); _tr_str_release(_ord_t16423); });
#line 1039 "src/taumir/lower.tr"
                ({ TrStr _apt_t16424 = _tr_str_retain(m->fail_note); TrStr _ord_t16425 = (_own(_apt_t16424)); List_TrStr_append(m->unavail_notes, _ord_t16425); _tr_str_release(_apt_t16424); _tr_str_release(_ord_t16425); });
#line 1040 "src/taumir/lower.tr"
                m->ok = true;
#line 1041 "src/taumir/lower.tr"
                TrStr _sfo_t16426 = m->fail_note;
                m->fail_note = _tr_str_lit_len("", 0LL);
                _tr_str_release(_sfo_t16426);
                _tr_str_release(un);
            }
        }
#line 1042 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1044 "src/taumir/lower.tr"
    long long cml = 0LL;
#line 1045 "src/taumir/lower.tr"
    while ((cml < prog->classes->len)) {
#line 1046 "src/taumir/lower.tr"
        HirClass* cml_cls = ((HirClass*)List_ptr_get(prog->classes, cml));
#line 1047 "src/taumir/lower.tr"
        if ((cml_cls->generics->len == 0LL)) {
#line 1048 "src/taumir/lower.tr"
            long long cml2 = 0LL;
#line 1049 "src/taumir/lower.tr"
            while ((cml2 < cml_cls->methods->len)) {
#line 1050 "src/taumir/lower.tr"
                HirFunction* cml_f = ((HirFunction*)List_ptr_get(cml_cls->methods, cml2));
#line 1051 "src/taumir/lower.tr"
                if ((((!cml_f->is_extern) && (!_fn_is_specializable(m, cml_f))) && ({ TrStr _apt_t16427 = _tr_str_retain(cml_cls->name); TrStr _apt_t16428 = _tr_str_retain(cml_f->name); __auto_type _wr = ((!_method_in_prog_functions(prog, _apt_t16427, _apt_t16428))); _tr_str_release(_apt_t16427); _tr_str_release(_apt_t16428); _wr; }))) {
#line 1052 "src/taumir/lower.tr"
                    ({ TrStr _apt_t16429 = _tr_str_retain(cml_cls->name); _lir_lower_method(m, _apt_t16429, cml_f); _tr_str_release(_apt_t16429); });
#line 1053 "src/taumir/lower.tr"
                    if ((!m->ok)) {
#line 1054 "src/taumir/lower.tr"
                        TrStr cun = ({ TrStr _apt_t16430 = _tr_str_retain(cml_cls->name); __auto_type _wr = (_ov_method_name(m, _apt_t16430, cml_f)); _tr_str_release(_apt_t16430); _wr; });
#line 1055 "src/taumir/lower.tr"
                        ({ TrStr _ord_t16431 = (_own(cun)); List_TrStr_append(m->unavail_names, _ord_t16431); _tr_str_release(_ord_t16431); });
#line 1056 "src/taumir/lower.tr"
                        ({ TrStr _apt_t16432 = _tr_str_retain(m->fail_note); TrStr _ord_t16433 = (_own(_apt_t16432)); List_TrStr_append(m->unavail_notes, _ord_t16433); _tr_str_release(_apt_t16432); _tr_str_release(_ord_t16433); });
#line 1057 "src/taumir/lower.tr"
                        m->ok = true;
#line 1058 "src/taumir/lower.tr"
                        TrStr _sfo_t16434 = m->fail_note;
                        m->fail_note = _tr_str_lit_len("", 0LL);
                        _tr_str_release(_sfo_t16434);
                        _tr_str_release(cun);
                    }
                }
#line 1059 "src/taumir/lower.tr"
                cml2 = (cml2 + 1LL);
            }
        }
#line 1060 "src/taumir/lower.tr"
        cml = (cml + 1LL);
    }
#line 1061 "src/taumir/lower.tr"
    long long eml = 0LL;
#line 1062 "src/taumir/lower.tr"
    while ((eml < prog->enums->len)) {
#line 1063 "src/taumir/lower.tr"
        HirEnum* eml_en = ((HirEnum*)List_ptr_get(prog->enums, eml));
#line 1064 "src/taumir/lower.tr"
        long long eml2 = 0LL;
#line 1065 "src/taumir/lower.tr"
        while ((eml2 < eml_en->methods->len)) {
#line 1066 "src/taumir/lower.tr"
            HirFunction* eml_f = ((HirFunction*)List_ptr_get(eml_en->methods, eml2));
#line 1067 "src/taumir/lower.tr"
            if ((((!eml_f->is_extern) && (!_fn_is_specializable(m, eml_f))) && ({ TrStr _apt_t16435 = _tr_str_retain(eml_en->name); TrStr _apt_t16436 = _tr_str_retain(eml_f->name); __auto_type _wr = ((!_method_in_prog_functions(prog, _apt_t16435, _apt_t16436))); _tr_str_release(_apt_t16435); _tr_str_release(_apt_t16436); _wr; }))) {
#line 1068 "src/taumir/lower.tr"
                ({ TrStr _apt_t16437 = _tr_str_retain(eml_en->name); _lir_lower_method(m, _apt_t16437, eml_f); _tr_str_release(_apt_t16437); });
#line 1069 "src/taumir/lower.tr"
                if ((!m->ok)) {
#line 1070 "src/taumir/lower.tr"
                    TrStr eun = ({ TrStr _apt_t16438 = _tr_str_retain(eml_en->name); __auto_type _wr = (_ov_method_name(m, _apt_t16438, eml_f)); _tr_str_release(_apt_t16438); _wr; });
#line 1071 "src/taumir/lower.tr"
                    ({ TrStr _ord_t16439 = (_own(eun)); List_TrStr_append(m->unavail_names, _ord_t16439); _tr_str_release(_ord_t16439); });
#line 1072 "src/taumir/lower.tr"
                    ({ TrStr _apt_t16440 = _tr_str_retain(m->fail_note); TrStr _ord_t16441 = (_own(_apt_t16440)); List_TrStr_append(m->unavail_notes, _ord_t16441); _tr_str_release(_apt_t16440); _tr_str_release(_ord_t16441); });
#line 1073 "src/taumir/lower.tr"
                    m->ok = true;
#line 1074 "src/taumir/lower.tr"
                    TrStr _sfo_t16442 = m->fail_note;
                    m->fail_note = _tr_str_lit_len("", 0LL);
                    _tr_str_release(_sfo_t16442);
                    _tr_str_release(eun);
                }
            }
#line 1075 "src/taumir/lower.tr"
            eml2 = (eml2 + 1LL);
        }
#line 1076 "src/taumir/lower.tr"
        eml = (eml + 1LL);
    }
#line 1080 "src/taumir/lower.tr"
    _gen_class_drops(m);
#line 1085 "src/taumir/lower.tr"
    if ((m->unavail_names->len > 0LL)) {
#line 1086 "src/taumir/lower.tr"
        List_i64* dropped = (void*)List_i64_new();
#line 1087 "src/taumir/lower.tr"
        long long di0 = 0LL;
#line 1088 "src/taumir/lower.tr"
        while ((di0 < m->funcs->len)) {
#line 1089 "src/taumir/lower.tr"
            List_i64_append(dropped, 0LL);
#line 1090 "src/taumir/lower.tr"
            di0 = (di0 + 1LL);
        }
#line 1091 "src/taumir/lower.tr"
        bool changed = true;
#line 1092 "src/taumir/lower.tr"
        while (changed) {
#line 1093 "src/taumir/lower.tr"
            changed = false;
#line 1094 "src/taumir/lower.tr"
            long long fi2 = 0LL;
#line 1095 "src/taumir/lower.tr"
            while ((fi2 < m->funcs->len)) {
#line 1096 "src/taumir/lower.tr"
                if ((List_i64_get(dropped, fi2) == 0LL)) {
#line 1097 "src/taumir/lower.tr"
                    LFunc* lfc = ((LFunc*)List_ptr_get(m->funcs, fi2));
#line 1098 "src/taumir/lower.tr"
                    long long hit = (-1LL);
#line 1099 "src/taumir/lower.tr"
                    long long bi2 = 0LL;
#line 1100 "src/taumir/lower.tr"
                    while (((bi2 < lfc->blocks->len) && (hit < 0LL))) {
#line 1101 "src/taumir/lower.tr"
                        LBlock* blk2 = ((LBlock*)List_ptr_get(lfc->blocks, bi2));
#line 1102 "src/taumir/lower.tr"
                        long long ii2 = 0LL;
#line 1103 "src/taumir/lower.tr"
                        while (((ii2 < blk2->insts->len) && (hit < 0LL))) {
#line 1104 "src/taumir/lower.tr"
                            __auto_type _t16444 = _TR_PTR_DEREF(((LInst*)List_ptr_get(blk2->insts, ii2)));
                            if (_t16444.tag == LInst_ICall) {
                                __auto_type ucallee = _t16444.data.ICall.callee;
#line 1106 "src/taumir/lower.tr"
                                hit = LModule_unavail_index(m, ucallee);
                            } else if (_t16444.tag == LInst_IFuncAddr) {
                                __auto_type ufname = _t16444.data.IFuncAddr.fname;
#line 1108 "src/taumir/lower.tr"
                                hit = LModule_unavail_index(m, ufname);
                            } else if (1) {
                                __auto_type _ = _t16444;
                                /* pass */
                            }
#line 1110 "src/taumir/lower.tr"
                            ii2 = (ii2 + 1LL);
                        }
#line 1111 "src/taumir/lower.tr"
                        bi2 = (bi2 + 1LL);
                    }
#line 1112 "src/taumir/lower.tr"
                    if ((hit >= 0LL)) {
#line 1113 "src/taumir/lower.tr"
                        TrStr unote = ({ TrStr _apt_t16445 = _tr_str_retain(lfc->name); __auto_type _ord_t16446 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_apt_t16445)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("'", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' calls '", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t16447 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16446); TrStr _tr_cr = (List_TrStr_get(m->unavail_names, hit)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16447); TrStr _tr_cr = (List_TrStr_get(m->unavail_notes, hit)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16445); _wr; });
#line 1114 "src/taumir/lower.tr"
                        if (lfc->is_main) {
#line 1115 "src/taumir/lower.tr"
                            m->ok = false;
#line 1116 "src/taumir/lower.tr"
                            TrStr _sfo_t16448 = m->fail_note;
                            m->fail_note = _tr_str_retain(unote);
                            _tr_str_release(_sfo_t16448);
#line 1117 "src/taumir/lower.tr"
                            List_i64_free(dropped);
                            _tr_str_release(unote);
                            return _tr_obj_retain(m);
                        }
#line 1118 "src/taumir/lower.tr"
                        ({ TrStr _apt_t16449 = _tr_str_retain(lfc->name); TrStr _ord_t16450 = (_own(_apt_t16449)); List_TrStr_append(m->unavail_names, _ord_t16450); _tr_str_release(_apt_t16449); _tr_str_release(_ord_t16450); });
#line 1119 "src/taumir/lower.tr"
                        List_TrStr_append(m->unavail_notes, unote);
#line 1120 "src/taumir/lower.tr"
                        List_i64_set(dropped, fi2, 1LL);
#line 1121 "src/taumir/lower.tr"
                        changed = true;
                        _tr_str_release(unote);
                    }
                }
#line 1122 "src/taumir/lower.tr"
                fi2 = (fi2 + 1LL);
            }
        }
#line 1124 "src/taumir/lower.tr"
        List_ptr* kept = (void*)List_ptr_new();
#line 1125 "src/taumir/lower.tr"
        long long ki = 0LL;
#line 1126 "src/taumir/lower.tr"
        while ((ki < m->funcs->len)) {
#line 1127 "src/taumir/lower.tr"
            if ((List_i64_get(dropped, ki) == 0LL)) {
#line 1127 "src/taumir/lower.tr"
                List_ptr_append(kept, _tr_obj_retain(((LFunc*)List_ptr_get(m->funcs, ki))));
            }
#line 1128 "src/taumir/lower.tr"
            ki = (ki + 1LL);
        }
#line 1129 "src/taumir/lower.tr"
        { void* _cfn_t16455 = (void*)(((List_ptr*)_tr_coll_retain(kept))); void* _cfo_t16455 = (void*)(m->funcs); m->funcs = (List_ptr*)_cfn_t16455; _tr_ar_coll(_cfo_t16455, ({ static const _TrDropDesc _tdd_t16453 = {_TR_DK_OBJ, 0, _trdrop_LFunc}; static const _TrDropDesc _tdd_t16454 = {_TR_DK_LIST_PTR, &_tdd_t16453, 0}; &_tdd_t16454; })); }
        List_i64_free(dropped);
        List_ptr_free_obj(kept, _trdrop_LFunc);
    }
#line 1130 "src/taumir/lower.tr"
    return _tr_obj_retain(m);
}

__attribute__((hot)) bool _fn_has_iface_param(LModule* m, HirFunction* f) {
#line 1135 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1136 "src/taumir/lower.tr"
    while ((i < f->params->len)) {
#line 1137 "src/taumir/lower.tr"
        TrStr pn = _tr_str_retain(((HirParam*)List_ptr_get(f->params, i))->ty->name);
#line 1138 "src/taumir/lower.tr"
        if (((!_is_null_str(pn)) && LModule_is_iface(m, pn))) {
#line 1138 "src/taumir/lower.tr"
            _tr_str_release(pn);
            return true;
        }
#line 1139 "src/taumir/lower.tr"
        i = (i + 1LL);
        _tr_str_release(pn);
    }
#line 1140 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _fn_is_specializable(LModule* m, HirFunction* f) {
#line 1144 "src/taumir/lower.tr"
    if ((f->generics->len > 0LL)) {
#line 1144 "src/taumir/lower.tr"
        return true;
    }
#line 1145 "src/taumir/lower.tr"
    return _fn_has_iface_param(m, f);
}

__attribute__((hot)) long long _find_generic_fn(LModule* m, TrStr name) {
#line 1149 "src/taumir/lower.tr"
    if (_is_null_str(name)) {
#line 1149 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1150 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1151 "src/taumir/lower.tr"
    while ((i < m->hir_prog->functions->len)) {
#line 1152 "src/taumir/lower.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(m->hir_prog->functions, i));
#line 1153 "src/taumir/lower.tr"
        if (((_tr_str_eqv((f->name), (name)) && _tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL)))) && (!f->is_extern))) {
#line 1154 "src/taumir/lower.tr"
            if (_fn_is_specializable(m, f)) {
#line 1154 "src/taumir/lower.tr"
                long long _trret2433 = i;
                return _trret2433;
            }
        }
#line 1155 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1156 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) long long _find_generic_method(LModule* m, TrStr cls, TrStr method) {
#line 1161 "src/taumir/lower.tr"
    if ((_is_null_str(cls) || _is_null_str(method))) {
#line 1161 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1162 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1163 "src/taumir/lower.tr"
    while ((i < m->hir_prog->functions->len)) {
#line 1164 "src/taumir/lower.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(m->hir_prog->functions, i));
#line 1165 "src/taumir/lower.tr"
        if ((((_tr_str_eqv((f->class_name), (cls)) && _tr_str_eqv((f->name), (method))) && (f->generics->len > 0LL)) && (!f->is_extern))) {
#line 1166 "src/taumir/lower.tr"
            long long _trret2434 = i;
            return _trret2434;
        }
#line 1167 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1168 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _is_generic_param(HirFunction* f, TrStr n) {
#line 1172 "src/taumir/lower.tr"
    if (_is_null_str(n)) {
#line 1172 "src/taumir/lower.tr"
        return false;
    }
#line 1173 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1174 "src/taumir/lower.tr"
    while ((i < f->generics->len)) {
#line 1175 "src/taumir/lower.tr"
        if (({ TrStr _cmpa_t16456 = (List_TrStr_get(f->generics, i)); TrStr _cmpb_t16457 = (n); _Bool _cmpr_t16458 = _tr_str_eqv(_cmpa_t16456, _cmpb_t16457); _tr_str_release(_cmpa_t16456); _cmpr_t16458; })) {
#line 1175 "src/taumir/lower.tr"
            return true;
        }
#line 1176 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1177 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _param_is_abstract(LModule* m, HirFunction* f, TrStr ptyname) {
#line 1182 "src/taumir/lower.tr"
    if (_is_generic_param(f, ptyname)) {
#line 1182 "src/taumir/lower.tr"
        return true;
    }
#line 1183 "src/taumir/lower.tr"
    if (((!_is_null_str(ptyname)) && LModule_is_iface(m, ptyname))) {
#line 1183 "src/taumir/lower.tr"
        return true;
    }
#line 1184 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _lir_lower_generic(LModule* m, HirFunction* f, List_i64* argtags, List_TrStr* argcls, TrStr mangled) {
#line 1192 "src/taumir/lower.tr"
    if ((f->params->len != argtags->len)) {
#line 1192 "src/taumir/lower.tr"
        return false;
    }
#line 1194 "src/taumir/lower.tr"
    long long rtag = (-1LL);
#line 1195 "src/taumir/lower.tr"
    if (({ TrStr _apt_t16459 = _tr_str_retain(f->ret_ty->name); __auto_type _wr = (_param_is_abstract(m, f, _apt_t16459)); _tr_str_release(_apt_t16459); _wr; })) {
#line 1196 "src/taumir/lower.tr"
        long long ri = 0LL;
#line 1197 "src/taumir/lower.tr"
        while ((ri < f->params->len)) {
#line 1198 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16460 = _tr_str_retain(((HirParam*)List_ptr_get(f->params, ri))->ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16460))); _tr_str_release(_apt_t16460); _wr; })) {
#line 1199 "src/taumir/lower.tr"
                if (({ __auto_type _ord_t16461 = (((HirParam*)List_ptr_get(f->params, ri))->ty->name); __auto_type _wr = (_tr_str_eqv((_ord_t16461), (f->ret_ty->name))); _wr; })) {
#line 1199 "src/taumir/lower.tr"
                    rtag = List_i64_get(argtags, ri);
                }
            }
#line 1200 "src/taumir/lower.tr"
            ri = (ri + 1LL);
        }
    } else {
#line 1202 "src/taumir/lower.tr"
        rtag = _tag_of(m, f->ret_ty);
    }
#line 1203 "src/taumir/lower.tr"
    if ((rtag < 0LL)) {
#line 1203 "src/taumir/lower.tr"
        return false;
    }
#line 1204 "src/taumir/lower.tr"
    ({ TrStr _ord_t16462 = (_own(mangled)); List_TrStr_append(m->fn_names, _ord_t16462); _tr_str_release(_ord_t16462); });
#line 1205 "src/taumir/lower.tr"
    List_i64_append(m->fn_ret, rtag);
#line 1206 "src/taumir/lower.tr"
    if (((f->returns_owned || ({ TrStr _apt_t16463 = _tr_str_retain(f->ret_ty->name); __auto_type _wr = (LModule_is_value_class(m, _apt_t16463)); _tr_str_release(_apt_t16463); _wr; })) && ((rtag == 10LL) || (rtag == 11LL)))) {
#line 1206 "src/taumir/lower.tr"
        ({ TrStr _at_t16464 = (_own(mangled)); LModule_mark_fn_owned(m, _at_t16464); _tr_str_release(_at_t16464); });
    }
#line 1207 "src/taumir/lower.tr"
    LFunc* lf = ({ TrStr _at_t16465 = (_own(mangled)); __auto_type _wr = (LFunc_init(_at_t16465)); _tr_str_release(_at_t16465); _wr; });
#line 1208 "src/taumir/lower.tr"
    long long pi = 0LL;
#line 1209 "src/taumir/lower.tr"
    while ((pi < f->params->len)) {
#line 1210 "src/taumir/lower.tr"
        HirParam* p = ((HirParam*)List_ptr_get(f->params, pi));
#line 1211 "src/taumir/lower.tr"
        long long ptag = List_i64_get(argtags, pi);
#line 1213 "src/taumir/lower.tr"
        if (({ TrStr _apt_t16466 = _tr_str_retain(p->ty->name); __auto_type _wr = ((!_param_is_abstract(m, f, _apt_t16466))); _tr_str_release(_apt_t16466); _wr; })) {
#line 1214 "src/taumir/lower.tr"
            long long want = _tag_of(m, p->ty);
#line 1215 "src/taumir/lower.tr"
            if (((want < 0LL) || (!_field_tag_ok(ptag, want)))) {
#line 1215 "src/taumir/lower.tr"
                _tr_obj_release(lf, _trdrop_LFunc);
                return false;
            }
        }
#line 1216 "src/taumir/lower.tr"
        ({ TrStr _apt_t16467 = _tr_str_retain(p->name); List_TrStr_append(lf->params, _apt_t16467); _tr_str_release(_apt_t16467); });
#line 1217 "src/taumir/lower.tr"
        ({ TrStr _apt_t16468 = _tr_str_retain(p->name); LFunc_add_var(lf, _apt_t16468); _tr_str_release(_apt_t16468); });
#line 1218 "src/taumir/lower.tr"
        ({ TrStr _apt_t16469 = _tr_str_retain(p->name); LFunc_set_var_type(lf, _apt_t16469, ptag); _tr_str_release(_apt_t16469); });
#line 1219 "src/taumir/lower.tr"
        if ((((ptag == 10LL) || (ptag == 11LL)) && ({ TrStr _cmpa_t16470 = (List_TrStr_get(argcls, pi)); TrStr _cmpb_t16471 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16472 = !_tr_str_eqv(_cmpa_t16470, _cmpb_t16471); _tr_str_release(_cmpa_t16470); _cmpr_t16472; }))) {
#line 1220 "src/taumir/lower.tr"
            ({ __auto_type _ord_t16473 = (p->name); TrStr _at_t16474 = (List_TrStr_get(argcls, pi)); TrStr _ord_t16475 = (_own(_at_t16474)); LFunc_set_var_cls(lf, _ord_t16473, _ord_t16475); _tr_str_release(_at_t16474); _tr_str_release(_ord_t16475); });
        }
#line 1221 "src/taumir/lower.tr"
        pi = (pi + 1LL);
    }
#line 1222 "src/taumir/lower.tr"
    LFunc_set_cur(lf, LFunc_new_block(lf));
#line 1223 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, f->body))) {
#line 1223 "src/taumir/lower.tr"
        _tr_obj_release(lf, _trdrop_LFunc);
        return false;
    }
#line 1224 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
#line 1225 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(lf));
#line 1226 "src/taumir/lower.tr"
    _tr_obj_release(lf, _trdrop_LFunc);
    return true;
}

__attribute__((hot)) TrStr _mono_base(TrStr name) {
#line 1230 "src/taumir/lower.tr"
    TrStr marker = _tr_str_lit_len("__MONO_", 7LL);
#line 1231 "src/taumir/lower.tr"
    long long idx = _tr_str_index_ofv((name), (marker));
#line 1232 "src/taumir/lower.tr"
    if ((idx < 0LL)) {
#line 1232 "src/taumir/lower.tr"
        _tr_str_release(marker);
        return _tr_str_lit_len("", 0LL);
    }
#line 1233 "src/taumir/lower.tr"
    TrStr _trret2435 = _tr_str_slicev((name), 0LL, idx);
    _tr_str_release(marker);
    return _trret2435;
}

__attribute__((hot)) TrStr _mono_concrete(TrStr name) {
#line 1236 "src/taumir/lower.tr"
    TrStr marker = _tr_str_lit_len("__MONO_", 7LL);
#line 1237 "src/taumir/lower.tr"
    long long idx = _tr_str_index_ofv((name), (marker));
#line 1238 "src/taumir/lower.tr"
    if ((idx < 0LL)) {
#line 1238 "src/taumir/lower.tr"
        _tr_str_release(marker);
        return _tr_str_lit_len("", 0LL);
    }
#line 1239 "src/taumir/lower.tr"
    TrStr _trret2436 = ({ __auto_type _ord_t16476 = ((idx + _tr_str_lenv((marker)))); __auto_type _ord_t16477 = (_tr_str_lenv((name))); __auto_type _wr = (_tr_str_slicev((name), _ord_t16476, _ord_t16477)); _wr; });
    _tr_str_release(marker);
    return _trret2436;
}

__attribute__((hot)) bool _lir_lower_mono_fn(LModule* m, HirFunction* f, TrStr mangled, AstType* concrete) {
#line 1244 "src/taumir/lower.tr"
    if ((f->generics->len != 1LL)) {
#line 1244 "src/taumir/lower.tr"
        return false;
    }
#line 1245 "src/taumir/lower.tr"
    bool ok = true;
#line 1246 "src/taumir/lower.tr"
    ({ TrStr _at_t16478 = (List_TrStr_get(f->generics, 0LL)); TrStr _ord_t16479 = (_own(_at_t16478)); List_TrStr_append(m->subst_names, _ord_t16479); _tr_str_release(_at_t16478); _tr_str_release(_ord_t16479); });
#line 1247 "src/taumir/lower.tr"
    ({ __auto_type _ord_t16480 = (box_asttype_lir(concrete)); List_ptr_append(m->subst_tys, _ord_t16480); });
#line 1248 "src/taumir/lower.tr"
    long long rtag = _tag_of(m, f->ret_ty);
#line 1249 "src/taumir/lower.tr"
    if ((rtag < 0LL)) {
#line 1249 "src/taumir/lower.tr"
        ok = false;
    }
#line 1250 "src/taumir/lower.tr"
    if (ok) {
#line 1251 "src/taumir/lower.tr"
        ({ TrStr _ord_t16481 = (_own(mangled)); List_TrStr_append(m->fn_names, _ord_t16481); _tr_str_release(_ord_t16481); });
#line 1252 "src/taumir/lower.tr"
        List_i64_append(m->fn_ret, rtag);
#line 1253 "src/taumir/lower.tr"
        if ((f->returns_owned && ((rtag == 10LL) || (rtag == 11LL)))) {
#line 1253 "src/taumir/lower.tr"
            ({ TrStr _at_t16482 = (_own(mangled)); LModule_mark_fn_owned(m, _at_t16482); _tr_str_release(_at_t16482); });
        }
#line 1254 "src/taumir/lower.tr"
        LFunc* lf = ({ TrStr _at_t16483 = (_own(mangled)); __auto_type _wr = (LFunc_init(_at_t16483)); _tr_str_release(_at_t16483); _wr; });
#line 1255 "src/taumir/lower.tr"
        long long pi = 0LL;
#line 1256 "src/taumir/lower.tr"
        while ((pi < f->params->len)) {
#line 1257 "src/taumir/lower.tr"
            HirParam* p = ((HirParam*)List_ptr_get(f->params, pi));
#line 1258 "src/taumir/lower.tr"
            long long ptag = _tag_of(m, p->ty);
#line 1259 "src/taumir/lower.tr"
            if ((ptag < 0LL)) {
#line 1260 "src/taumir/lower.tr"
                ok = false;
#line 1261 "src/taumir/lower.tr"
                break;
            }
#line 1262 "src/taumir/lower.tr"
            ({ TrStr _apt_t16484 = _tr_str_retain(p->name); List_TrStr_append(lf->params, _apt_t16484); _tr_str_release(_apt_t16484); });
#line 1263 "src/taumir/lower.tr"
            ({ TrStr _apt_t16485 = _tr_str_retain(p->name); LFunc_add_var(lf, _apt_t16485); _tr_str_release(_apt_t16485); });
#line 1264 "src/taumir/lower.tr"
            ({ TrStr _apt_t16486 = _tr_str_retain(p->name); LFunc_set_var_type(lf, _apt_t16486, ptag); _tr_str_release(_apt_t16486); });
#line 1265 "src/taumir/lower.tr"
            if ((((ptag == 10LL) || (ptag == 11LL)) && ({ TrStr _apt_t16487 = _tr_str_retain(p->ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16487))); _tr_str_release(_apt_t16487); _wr; }))) {
#line 1266 "src/taumir/lower.tr"
                ({ __auto_type _ord_t16488 = (p->name); TrStr _ord_t16489 = (_cls_of_ty(m, p->ty)); LFunc_set_var_cls(lf, _ord_t16488, _ord_t16489); _tr_str_release(_ord_t16489); });
            }
#line 1267 "src/taumir/lower.tr"
            pi = (pi + 1LL);
        }
#line 1268 "src/taumir/lower.tr"
        if (ok) {
#line 1269 "src/taumir/lower.tr"
            LFunc_set_cur(lf, LFunc_new_block(lf));
#line 1270 "src/taumir/lower.tr"
            if ((!lower_block(m, lf, f->body))) {
#line 1270 "src/taumir/lower.tr"
                ok = false;
            }
#line 1271 "src/taumir/lower.tr"
            if (ok) {
#line 1272 "src/taumir/lower.tr"
                LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
#line 1273 "src/taumir/lower.tr"
                List_ptr_append(m->funcs, _tr_obj_retain(lf));
            }
        }
        _tr_obj_release(lf, _trdrop_LFunc);
    }
#line 1274 "src/taumir/lower.tr"
    List_TrStr_pop(m->subst_names);
#line 1275 "src/taumir/lower.tr"
    List_ptr_pop(m->subst_tys);
#line 1276 "src/taumir/lower.tr"
    return ok;
}

__attribute__((hot)) void _lir_lower_method(LModule* m, TrStr class_name, HirFunction* f) {
#line 1281 "src/taumir/lower.tr"
    LFunc* lf = ({ TrStr _at_t16490 = (_ov_method_name(m, class_name, f)); __auto_type _wr = (LFunc_init(_at_t16490)); _tr_str_release(_at_t16490); _wr; });
#line 1282 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16491 = _tr_str_retain(f->throws_ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16491))); _tr_str_release(_apt_t16491); _wr; }) && (!_tr_str_eqv((f->throws_ty->name), (_tr_str_lit_len("", 0LL)))))) {
#line 1283 "src/taumir/lower.tr"
        lf->is_throws = true;
#line 1284 "src/taumir/lower.tr"
        lf->throws_ok_tag = _tag_of(m, f->ret_ty);
#line 1285 "src/taumir/lower.tr"
        lf->throws_err_tag = _tag_of(m, f->throws_ty);
    }
#line 1286 "src/taumir/lower.tr"
    long long pi = 0LL;
#line 1287 "src/taumir/lower.tr"
    while ((pi < f->params->len)) {
#line 1288 "src/taumir/lower.tr"
        HirParam* p = ((HirParam*)List_ptr_get(f->params, pi));
#line 1289 "src/taumir/lower.tr"
        long long ptag = 0LL;
#line 1290 "src/taumir/lower.tr"
        if (_tr_str_eqv((p->name), (_tr_str_lit_len("self", 4LL)))) {
#line 1291 "src/taumir/lower.tr"
            ptag = 10LL;
#line 1292 "src/taumir/lower.tr"
            if (LModule_is_enum(m, class_name)) {
#line 1292 "src/taumir/lower.tr"
                ptag = 11LL;
            }
        } else {
#line 1294 "src/taumir/lower.tr"
            ptag = _tag_of(m, p->ty);
        }
#line 1295 "src/taumir/lower.tr"
        if ((ptag < 0LL)) {
#line 1296 "src/taumir/lower.tr"
            m->ok = false;
#line 1297 "src/taumir/lower.tr"
            TrStr _sfo_t16494 = m->fail_note;
            m->fail_note = ({ __auto_type _ord_t16493 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(class_name)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("method '", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16492 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16493); TrStr _tr_cr = (_own(_apt_t16492)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': unsupported param type", 25LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16492); _wr; });
            _tr_str_release(_sfo_t16494);
#line 1298 "src/taumir/lower.tr"
            _tr_obj_release(lf, _trdrop_LFunc);
            return;
        }
#line 1299 "src/taumir/lower.tr"
        ({ TrStr _apt_t16495 = _tr_str_retain(p->name); List_TrStr_append(lf->params, _apt_t16495); _tr_str_release(_apt_t16495); });
#line 1300 "src/taumir/lower.tr"
        ({ TrStr _apt_t16496 = _tr_str_retain(p->name); LFunc_add_var(lf, _apt_t16496); _tr_str_release(_apt_t16496); });
#line 1301 "src/taumir/lower.tr"
        ({ TrStr _apt_t16497 = _tr_str_retain(p->name); LFunc_set_var_type(lf, _apt_t16497, ptag); _tr_str_release(_apt_t16497); });
#line 1302 "src/taumir/lower.tr"
        if (_tr_str_eqv((p->name), (_tr_str_lit_len("self", 4LL)))) {
#line 1303 "src/taumir/lower.tr"
            ({ __auto_type _ord_t16498 = (p->name); TrStr _ord_t16499 = (_own(class_name)); LFunc_set_var_cls(lf, _ord_t16498, _ord_t16499); _tr_str_release(_ord_t16499); });
        } else if ((((ptag == 10LL) || (ptag == 11LL)) && ({ TrStr _apt_t16500 = _tr_str_retain(p->ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16500))); _tr_str_release(_apt_t16500); _wr; }))) {
#line 1305 "src/taumir/lower.tr"
            ({ __auto_type _ord_t16501 = (p->name); TrStr _apt_t16502 = _tr_str_retain(p->ty->name); TrStr _ord_t16503 = (_own(_apt_t16502)); LFunc_set_var_cls(lf, _ord_t16501, _ord_t16503); _tr_str_release(_apt_t16502); _tr_str_release(_ord_t16503); });
        }
#line 1306 "src/taumir/lower.tr"
        pi = (pi + 1LL);
    }
#line 1307 "src/taumir/lower.tr"
    LFunc_set_cur(lf, LFunc_new_block(lf));
#line 1308 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, f->body))) {
#line 1309 "src/taumir/lower.tr"
        m->ok = false;
#line 1310 "src/taumir/lower.tr"
        if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 1311 "src/taumir/lower.tr"
            TrStr _sfo_t16506 = m->fail_note;
            m->fail_note = ({ __auto_type _ord_t16505 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(class_name)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("method '", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16504 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16505); TrStr _tr_cr = (_own(_apt_t16504)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': body uses an unsupported construct", 37LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16504); _wr; });
            _tr_str_release(_sfo_t16506);
        }
#line 1312 "src/taumir/lower.tr"
        _tr_obj_release(lf, _trdrop_LFunc);
        return;
    }
#line 1313 "src/taumir/lower.tr"
    if ((!LFunc_cur_terminated(lf))) {
#line 1314 "src/taumir/lower.tr"
        if ((!_run_defers(m, lf))) {
#line 1315 "src/taumir/lower.tr"
            m->ok = false;
#line 1316 "src/taumir/lower.tr"
            if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 1317 "src/taumir/lower.tr"
                TrStr _sfo_t16509 = m->fail_note;
                m->fail_note = ({ __auto_type _ord_t16508 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(class_name)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("method '", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16507 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16508); TrStr _tr_cr = (_own(_apt_t16507)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': deferred statement not lowerable", 35LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16507); _wr; });
                _tr_str_release(_sfo_t16509);
            }
#line 1318 "src/taumir/lower.tr"
            _tr_obj_release(lf, _trdrop_LFunc);
            return;
        }
    }
#line 1319 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
#line 1320 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(lf));
    _tr_obj_release(lf, _trdrop_LFunc);
}

__attribute__((hot)) bool _register_global(LModule* m, HirStmt* s) {
#line 1326 "src/taumir/lower.tr"
    __auto_type _t16510 = _TR_PTR_DEREF(s);
    if (_t16510.tag == HirStmt_SLineMarker) {
        __auto_type _ = _t16510.data.SLineMarker.n;
        return true;
    } else if (_t16510.tag == HirStmt_SPass) {
        return true;
    } else if (_t16510.tag == HirStmt_SLet) {
        __auto_type name = _t16510.data.SLet.name;
__auto_type ty = _t16510.data.SLet.ty;
__auto_type val = _t16510.data.SLet.val;
#line 1334 "src/taumir/lower.tr"
        if ((((m->target_llvm && _tr_str_eqv((ty->name), (_tr_str_lit_len("Array", 5LL)))) && (ty->array_size > 0LL)) && (ty->args->len > 0LL))) {
#line 1335 "src/taumir/lower.tr"
            long long getag = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL))));
#line 1336 "src/taumir/lower.tr"
            if (((getag != 0LL) && (getag != 4LL))) {
#line 1336 "src/taumir/lower.tr"
                return false;
            }
#line 1337 "src/taumir/lower.tr"
            long long gidx_a = LModule_add_global(m, name, getag);
#line 1338 "src/taumir/lower.tr"
            LModule_set_global_arr(m, gidx_a, ty->array_size);
#line 1341 "src/taumir/lower.tr"
            if ((((unsigned long long)(val)) == ((unsigned long long)(0LL)))) {
#line 1341 "src/taumir/lower.tr"
                return true;
            }
#line 1342 "src/taumir/lower.tr"
            return false;
        }
#line 1343 "src/taumir/lower.tr"
        if ((((unsigned long long)(val)) == ((unsigned long long)(0LL)))) {
#line 1343 "src/taumir/lower.tr"
            return false;
        }
#line 1344 "src/taumir/lower.tr"
        long long tag = _ast_type_tag(hir_expr_type(val));
#line 1345 "src/taumir/lower.tr"
        if ((tag < 0LL)) {
#line 1345 "src/taumir/lower.tr"
            return false;
        }
#line 1346 "src/taumir/lower.tr"
        LModule_add_global(m, name, tag);
#line 1347 "src/taumir/lower.tr"
        List_ptr_append(m->global_inits, s);
#line 1348 "src/taumir/lower.tr"
        return true;
    } else if (_t16510.tag == HirStmt_SAssign) {
        __auto_type target = _t16510.data.SAssign.target;
__auto_type val = _t16510.data.SAssign.val;
#line 1350 "src/taumir/lower.tr"
        TrStr nm = _ident_name(target);
#line 1351 "src/taumir/lower.tr"
        if (_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL)))) {
#line 1351 "src/taumir/lower.tr"
            _tr_str_release(nm);
            return false;
        }
#line 1352 "src/taumir/lower.tr"
        long long tag2 = _ast_type_tag(hir_expr_type(val));
#line 1353 "src/taumir/lower.tr"
        if ((tag2 < 0LL)) {
#line 1353 "src/taumir/lower.tr"
            _tr_str_release(nm);
            return false;
        }
#line 1354 "src/taumir/lower.tr"
        LModule_add_global(m, nm, tag2);
#line 1355 "src/taumir/lower.tr"
        List_ptr_append(m->global_inits, s);
#line 1356 "src/taumir/lower.tr"
        _tr_str_release(nm);
        return true;
    } else if (1) {
        __auto_type _ = _t16510;
#line 1358 "src/taumir/lower.tr"
        return false;
    }
}

__attribute__((hot)) bool _lower_global_init(LModule* m, LFunc* lf, HirStmt* s) {
#line 1362 "src/taumir/lower.tr"
    __auto_type _t16511 = _TR_PTR_DEREF(s);
    if (_t16511.tag == HirStmt_SLineMarker) {
        __auto_type _ = _t16511.data.SLineMarker.n;
        return true;
    } else if (_t16511.tag == HirStmt_SPass) {
        return true;
    } else if (_t16511.tag == HirStmt_SLet) {
        __auto_type name = _t16511.data.SLet.name;
__auto_type val = _t16511.data.SLet.val;
#line 1366 "src/taumir/lower.tr"
        long long v = lower_expr(m, lf, val);
#line 1367 "src/taumir/lower.tr"
        if ((v < 0LL)) {
#line 1367 "src/taumir/lower.tr"
            return false;
        }
#line 1368 "src/taumir/lower.tr"
        long long gidx = LModule_global_index(m, name);
#line 1369 "src/taumir/lower.tr"
        if ((gidx < 0LL)) {
#line 1369 "src/taumir/lower.tr"
            return false;
        }
#line 1370 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, v) == 1LL)) {
#line 1370 "src/taumir/lower.tr"
            _secure_str(m, lf, v);
        }
#line 1371 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreGlobal(gidx, v));
#line 1372 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 1373 "src/taumir/lower.tr"
        return true;
    } else if (_t16511.tag == HirStmt_SAssign) {
        __auto_type target = _t16511.data.SAssign.target;
__auto_type val = _t16511.data.SAssign.val;
#line 1375 "src/taumir/lower.tr"
        long long v2 = lower_expr(m, lf, val);
#line 1376 "src/taumir/lower.tr"
        if ((v2 < 0LL)) {
#line 1376 "src/taumir/lower.tr"
            return false;
        }
#line 1377 "src/taumir/lower.tr"
        long long gidx2 = ({ TrStr _at_t16512 = (_ident_name(target)); __auto_type _wr = (LModule_global_index(m, _at_t16512)); _tr_str_release(_at_t16512); _wr; });
#line 1378 "src/taumir/lower.tr"
        if ((gidx2 < 0LL)) {
#line 1378 "src/taumir/lower.tr"
            return false;
        }
#line 1379 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, v2) == 1LL)) {
#line 1379 "src/taumir/lower.tr"
            _secure_str(m, lf, v2);
        }
#line 1380 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreGlobal(gidx2, v2));
#line 1381 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 1382 "src/taumir/lower.tr"
        return true;
    } else if (1) {
        __auto_type _ = _t16511;
#line 1384 "src/taumir/lower.tr"
        return false;
    }
}

__attribute__((hot)) void _lir_lower_function(LModule* m, HirFunction* f) {
#line 1387 "src/taumir/lower.tr"
    LFunc* lf = ({ TrStr _apt_t16513 = _tr_str_retain(f->name); __auto_type _wr = (LFunc_init(_apt_t16513)); _tr_str_release(_apt_t16513); _wr; });
#line 1388 "src/taumir/lower.tr"
    if (_tr_str_eqv((f->name), (_tr_str_lit_len("main", 4LL)))) {
#line 1388 "src/taumir/lower.tr"
        lf->is_main = true;
    }
#line 1389 "src/taumir/lower.tr"
    if ((_tr_str_eqv((f->name), (_tr_str_lit_len("main", 4LL))) && (f->params->len > 0LL))) {
#line 1389 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_argv_list", 16LL));
    }
#line 1390 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16514 = _tr_str_retain(f->throws_ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16514))); _tr_str_release(_apt_t16514); _wr; }) && (!_tr_str_eqv((f->throws_ty->name), (_tr_str_lit_len("", 0LL)))))) {
#line 1391 "src/taumir/lower.tr"
        lf->is_throws = true;
#line 1392 "src/taumir/lower.tr"
        lf->throws_ok_tag = _tag_of(m, f->ret_ty);
#line 1393 "src/taumir/lower.tr"
        lf->throws_err_tag = _tag_of(m, f->throws_ty);
    }
#line 1394 "src/taumir/lower.tr"
    long long pi = 0LL;
#line 1395 "src/taumir/lower.tr"
    while ((pi < f->params->len)) {
#line 1396 "src/taumir/lower.tr"
        HirParam* p = ((HirParam*)List_ptr_get(f->params, pi));
#line 1397 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((p->name), (_tr_str_lit_len("self", 4LL))))) {
#line 1398 "src/taumir/lower.tr"
            long long ptag = _tag_of(m, p->ty);
#line 1403 "src/taumir/lower.tr"
            if (((lf->is_main && (_tr_str_eqv((p->ty->name), (_tr_str_lit_len("Vec", 3LL))) || _tr_str_eqv((p->ty->name), (_tr_str_lit_len("List", 4LL))))) && (p->ty->args->len > 0LL))) {
#line 1404 "src/taumir/lower.tr"
                TrStr _mel = _tr_str_retain(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(p->ty->args, 0LL))))->name);
#line 1405 "src/taumir/lower.tr"
                if ((_tr_str_eqv((_mel), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((_mel), (_tr_str_lit_len("String", 6LL))))) {
#line 1405 "src/taumir/lower.tr"
                    ptag = 3LL;
                }
                _tr_str_release(_mel);
            }
#line 1406 "src/taumir/lower.tr"
            if ((ptag < 0LL)) {
#line 1407 "src/taumir/lower.tr"
                m->ok = false;
#line 1408 "src/taumir/lower.tr"
                TrStr _sfo_t16518 = m->fail_note;
                m->fail_note = ({ TrStr _apt_t16515 = _tr_str_retain(f->name); __auto_type _ord_t16517 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_apt_t16515)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("fn '", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': unsupported param type '", 27LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16516 = _tr_str_retain(p->ty->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16517); TrStr _tr_cr = (_own(_apt_t16516)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16515); _tr_str_release(_apt_t16516); _wr; });
                _tr_str_release(_sfo_t16518);
#line 1409 "src/taumir/lower.tr"
                _tr_obj_release(lf, _trdrop_LFunc);
                return;
            }
#line 1410 "src/taumir/lower.tr"
            ({ TrStr _apt_t16519 = _tr_str_retain(p->name); List_TrStr_append(lf->params, _apt_t16519); _tr_str_release(_apt_t16519); });
#line 1411 "src/taumir/lower.tr"
            ({ TrStr _apt_t16520 = _tr_str_retain(p->name); LFunc_add_var(lf, _apt_t16520); _tr_str_release(_apt_t16520); });
#line 1412 "src/taumir/lower.tr"
            ({ TrStr _apt_t16521 = _tr_str_retain(p->name); LFunc_set_var_type(lf, _apt_t16521, ptag); _tr_str_release(_apt_t16521); });
#line 1413 "src/taumir/lower.tr"
            if ((((ptag == 10LL) || (ptag == 11LL)) && ({ TrStr _apt_t16522 = _tr_str_retain(p->ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16522))); _tr_str_release(_apt_t16522); _wr; }))) {
#line 1414 "src/taumir/lower.tr"
                ({ __auto_type _ord_t16523 = (p->name); TrStr _apt_t16524 = _tr_str_retain(p->ty->name); TrStr _ord_t16525 = (_own(_apt_t16524)); LFunc_set_var_cls(lf, _ord_t16523, _ord_t16525); _tr_str_release(_apt_t16524); _tr_str_release(_ord_t16525); });
            }
        }
#line 1415 "src/taumir/lower.tr"
        pi = (pi + 1LL);
    }
#line 1416 "src/taumir/lower.tr"
    LFunc_set_cur(lf, LFunc_new_block(lf));
#line 1417 "src/taumir/lower.tr"
    if (lf->is_main) {
#line 1418 "src/taumir/lower.tr"
        long long gi = 0LL;
#line 1419 "src/taumir/lower.tr"
        while ((gi < m->global_inits->len)) {
#line 1420 "src/taumir/lower.tr"
            if ((!_lower_global_init(m, lf, ((HirStmt*)List_ptr_get(m->global_inits, gi))))) {
#line 1421 "src/taumir/lower.tr"
                m->ok = false;
#line 1422 "src/taumir/lower.tr"
                _tr_obj_release(lf, _trdrop_LFunc);
                return;
            }
#line 1423 "src/taumir/lower.tr"
            gi = (gi + 1LL);
        }
    }
#line 1424 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, f->body))) {
#line 1425 "src/taumir/lower.tr"
        m->ok = false;
#line 1426 "src/taumir/lower.tr"
        if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 1427 "src/taumir/lower.tr"
            TrStr _sfo_t16527 = m->fail_note;
            m->fail_note = ({ TrStr _apt_t16526 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_apt_t16526)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("fn '", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': body uses an unsupported construct", 37LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16526); _wr; });
            _tr_str_release(_sfo_t16527);
        }
#line 1428 "src/taumir/lower.tr"
        _tr_obj_release(lf, _trdrop_LFunc);
        return;
    }
#line 1429 "src/taumir/lower.tr"
    if ((!LFunc_cur_terminated(lf))) {
#line 1430 "src/taumir/lower.tr"
        if ((!_run_defers(m, lf))) {
#line 1431 "src/taumir/lower.tr"
            m->ok = false;
#line 1432 "src/taumir/lower.tr"
            if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 1433 "src/taumir/lower.tr"
                TrStr _sfo_t16529 = m->fail_note;
                m->fail_note = ({ TrStr _apt_t16528 = _tr_str_retain(f->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_apt_t16528)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("fn '", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': deferred statement not lowerable", 35LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16528); _wr; });
                _tr_str_release(_sfo_t16529);
            }
#line 1434 "src/taumir/lower.tr"
            _tr_obj_release(lf, _trdrop_LFunc);
            return;
        }
    }
#line 1435 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
#line 1436 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(lf));
    _tr_obj_release(lf, _trdrop_LFunc);
}

__attribute__((hot)) bool _field_tag_ok(long long vt, long long ftg) {
#line 1441 "src/taumir/lower.tr"
    if ((vt == ftg)) {
#line 1441 "src/taumir/lower.tr"
        return true;
    }
#line 1442 "src/taumir/lower.tr"
    if ((((vt == 0LL) || (vt == 4LL)) && ((ftg == 0LL) || (ftg == 4LL)))) {
#line 1442 "src/taumir/lower.tr"
        return true;
    }
#line 1443 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) void _emit_field_set(LModule* m, LFunc* lf, long long obj, long long off, long long val) {
#line 1448 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStore(obj, off, val, 3LL));
}

__attribute__((hot)) long long _emit_field_get(LModule* m, LFunc* lf, long long obj, long long off, long long tag) {
#line 1452 "src/taumir/lower.tr"
    long long gd = LFunc_new_vreg(lf);
#line 1453 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, gd, tag);
#line 1454 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoad(gd, obj, off, 3LL));
#line 1455 "src/taumir/lower.tr"
    return gd;
}

__attribute__((hot)) long long _lower_enum_ctor(LModule* m, LFunc* lf, TrStr ename, TrStr vname, List_ptr* margs) {
#line 1461 "src/taumir/lower.tr"
    long long vidx = LModule_enum_variant_index(m, ename, vname);
#line 1462 "src/taumir/lower.tr"
    if ((vidx < 0LL)) {
#line 1462 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1467 "src/taumir/lower.tr"
    if (m->no_heap) {
#line 1468 "src/taumir/lower.tr"
        m->ok = false;
#line 1469 "src/taumir/lower.tr"
        TrStr _sfo_t16530 = m->fail_note;
        m->fail_note = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[H-1] constructing enum '", 25LL)), (ename))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vname)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' heap-allocates, which --no-heap forbids on this backend (it boxes via the object allocator).\n      FIX: use the C backend for --no-heap (it keeps enums as stack tagged unions), or avoid heap enums such as Option/Result on the zero-heap path", 242LL))); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(_sfo_t16530);
#line 1470 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1471 "src/taumir/lower.tr"
    EnumLayout* elay = ({ __auto_type _ord_t16531 = (LModule_enum_index(m, ename)); __auto_type _wr = (((EnumLayout*)List_ptr_get(m->enums, _ord_t16531))); _wr; });
#line 1472 "src/taumir/lower.tr"
    VariantLayout* vlay = ((VariantLayout*)List_ptr_get(elay->variants, vidx));
#line 1473 "src/taumir/lower.tr"
    if ((margs->len != vlay->fields->len)) {
#line 1473 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1475 "src/taumir/lower.tr"
    List_i64* vals = (void*)List_i64_new();
#line 1476 "src/taumir/lower.tr"
    long long ai = 0LL;
#line 1477 "src/taumir/lower.tr"
    while ((ai < margs->len)) {
#line 1478 "src/taumir/lower.tr"
        long long ftg = List_i64_get(vlay->ftags, ai);
#line 1479 "src/taumir/lower.tr"
        long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, ai)));
#line 1480 "src/taumir/lower.tr"
        if ((av < 0LL)) {
#line 1480 "src/taumir/lower.tr"
            List_i64_free(vals);
            return (-1LL);
        }
#line 1481 "src/taumir/lower.tr"
        long long avt = LFunc_vreg_type(lf, av);
#line 1482 "src/taumir/lower.tr"
        if ((ftg <= (0LL - 2LL))) {
#line 1484 "src/taumir/lower.tr"
            ftg = avt;
#line 1485 "src/taumir/lower.tr"
            if ((((_is_list_tag(ftg) || _is_dict_tag(ftg)) || _is_set_tag(ftg)) || (ftg == 12LL))) {
#line 1485 "src/taumir/lower.tr"
                List_i64_free(vals);
                return (-1LL);
            }
        }
#line 1486 "src/taumir/lower.tr"
        if ((((ftg < 0LL) || _is_list_tag(ftg)) || _is_dict_tag(ftg))) {
#line 1486 "src/taumir/lower.tr"
            List_i64_free(vals);
            return (-1LL);
        }
#line 1487 "src/taumir/lower.tr"
        if ((ftg == 5LL)) {
#line 1488 "src/taumir/lower.tr"
            if ((avt == 0LL)) {
#line 1488 "src/taumir/lower.tr"
                av = _promote_f(lf, av);
            } else if ((avt != 5LL)) {
#line 1489 "src/taumir/lower.tr"
                List_i64_free(vals);
                return (-1LL);
            }
#line 1490 "src/taumir/lower.tr"
            long long pfb = LFunc_new_vreg(lf);
#line 1491 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFBits(pfb, av));
#line 1492 "src/taumir/lower.tr"
            av = pfb;
        } else if ((ftg == 1LL)) {
#line 1494 "src/taumir/lower.tr"
            if ((avt != 1LL)) {
#line 1494 "src/taumir/lower.tr"
                List_i64_free(vals);
                return (-1LL);
            }
#line 1495 "src/taumir/lower.tr"
            _secure_str(m, lf, av);
        } else if (((ftg == 10LL) || (ftg == 11LL))) {
#line 1497 "src/taumir/lower.tr"
            if ((!_field_tag_ok(avt, ftg))) {
#line 1497 "src/taumir/lower.tr"
                List_i64_free(vals);
                return (-1LL);
            }
#line 1498 "src/taumir/lower.tr"
            _secure_obj(m, lf, av);
        } else if ((!_field_tag_ok(avt, ftg))) {
#line 1500 "src/taumir/lower.tr"
            List_i64_free(vals);
            return (-1LL);
        }
#line 1501 "src/taumir/lower.tr"
        List_i64_append(vals, av);
#line 1502 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 1503 "src/taumir/lower.tr"
    long long szc = LFunc_new_vreg(lf);
#line 1504 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(szc, LModule_enum_size(m, ename)));
#line 1505 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 1506 "src/taumir/lower.tr"
    List_i64* oaa = (void*)List_i64_new();
#line 1507 "src/taumir/lower.tr"
    List_i64_append(oaa, szc);
#line 1508 "src/taumir/lower.tr"
    long long od = LFunc_new_vreg(lf);
#line 1509 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(od, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), oaa));
#line 1510 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, od, 11LL);
#line 1511 "src/taumir/lower.tr"
    long long tgc = LFunc_new_vreg(lf);
#line 1512 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(tgc, vidx));
#line 1513 "src/taumir/lower.tr"
    _emit_field_set(m, lf, od, 0LL, tgc);
#line 1514 "src/taumir/lower.tr"
    ai = 0LL;
#line 1515 "src/taumir/lower.tr"
    while ((ai < vals->len)) {
#line 1516 "src/taumir/lower.tr"
        _emit_field_set(m, lf, od, ((1LL + ai) * 8LL), List_i64_get(vals, ai));
#line 1517 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 1518 "src/taumir/lower.tr"
    _fresh_mark_obj(lf, od);
#line 1519 "src/taumir/lower.tr"
    long long _trret2437 = od;
    List_i64_free(vals);
    List_i64_free(oaa);
    return _trret2437;
}

__attribute__((hot)) long long _lir_fn_ret_tag(LModule* m, HirFunction* f) {
#line 1524 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16534 = _tr_str_retain(f->throws_ty->name); __auto_type _wr = ((!_is_null_str(_apt_t16534))); _tr_str_release(_apt_t16534); _wr; }) && (!_tr_str_eqv((f->throws_ty->name), (_tr_str_lit_len("", 0LL)))))) {
#line 1524 "src/taumir/lower.tr"
        return 11LL;
    }
#line 1525 "src/taumir/lower.tr"
    return _tag_of(m, f->ret_ty);
}

__attribute__((hot)) long long _wrap_result(LModule* m, LFunc* lf, long long vidx, long long payv, long long paytag) {
#line 1531 "src/taumir/lower.tr"
    long long pv = payv;
#line 1532 "src/taumir/lower.tr"
    if ((paytag == 5LL)) {
#line 1533 "src/taumir/lower.tr"
        long long fb = LFunc_new_vreg(lf);
#line 1534 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IFBits(fb, pv));
#line 1535 "src/taumir/lower.tr"
        pv = fb;
    } else if ((paytag == 1LL)) {
#line 1537 "src/taumir/lower.tr"
        _secure_str(m, lf, pv);
    } else if (((paytag == 10LL) || (paytag == 11LL))) {
#line 1539 "src/taumir/lower.tr"
        _secure_obj(m, lf, pv);
    }
#line 1540 "src/taumir/lower.tr"
    long long szc = LFunc_new_vreg(lf);
#line 1541 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(szc, LModule_enum_size(m, _tr_str_lit_len("Result", 6LL))));
#line 1542 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 1543 "src/taumir/lower.tr"
    List_i64* aa = (void*)List_i64_new();
#line 1544 "src/taumir/lower.tr"
    List_i64_append(aa, szc);
#line 1545 "src/taumir/lower.tr"
    long long od = LFunc_new_vreg(lf);
#line 1546 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(od, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), aa));
#line 1547 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, od, 11LL);
#line 1548 "src/taumir/lower.tr"
    long long tgc = LFunc_new_vreg(lf);
#line 1549 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(tgc, vidx));
#line 1550 "src/taumir/lower.tr"
    _emit_field_set(m, lf, od, 0LL, tgc);
#line 1551 "src/taumir/lower.tr"
    _emit_field_set(m, lf, od, 8LL, pv);
#line 1552 "src/taumir/lower.tr"
    _fresh_mark_obj(lf, od);
#line 1553 "src/taumir/lower.tr"
    long long _trret2438 = od;
    List_i64_free(aa);
    return _trret2438;
}

__attribute__((hot)) long long _find_free_fn_idx(LModule* m, TrStr name) {
#line 1562 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1563 "src/taumir/lower.tr"
    while ((i < m->hir_prog->functions->len)) {
#line 1564 "src/taumir/lower.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(m->hir_prog->functions, i));
#line 1565 "src/taumir/lower.tr"
        if ((((_tr_str_eqv((f->name), (name)) && _tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL)))) && (!f->is_extern)) && (f->generics->len == 0LL))) {
#line 1565 "src/taumir/lower.tr"
            long long _trret2439 = i;
            return _trret2439;
        }
#line 1566 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1567 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _ensure_await_wrapper(LModule* m, TrStr fn) {
#line 1570 "src/taumir/lower.tr"
    TrStr wname = _tr_strx_concatv((_tr_str_lit_len("_awaitwrap_", 11LL)), (fn));
#line 1571 "src/taumir/lower.tr"
    if (LModule_is_user_fn(m, wname)) {
#line 1571 "src/taumir/lower.tr"
        _tr_str_release(wname);
        return true;
    }
#line 1572 "src/taumir/lower.tr"
    long long fidx = _find_free_fn_idx(m, fn);
#line 1573 "src/taumir/lower.tr"
    if ((fidx < 0LL)) {
#line 1573 "src/taumir/lower.tr"
        _tr_str_release(wname);
        return false;
    }
#line 1574 "src/taumir/lower.tr"
    HirFunction* hf = ((HirFunction*)List_ptr_get(m->hir_prog->functions, fidx));
#line 1575 "src/taumir/lower.tr"
    long long frtag = _tag_of(m, hf->ret_ty);
#line 1576 "src/taumir/lower.tr"
    if ((frtag < 0LL)) {
#line 1576 "src/taumir/lower.tr"
        _tr_str_release(wname);
        return false;
    }
#line 1577 "src/taumir/lower.tr"
    ({ TrStr _ord_t16536 = (_own(wname)); List_TrStr_append(m->fn_names, _ord_t16536); _tr_str_release(_ord_t16536); });
#line 1578 "src/taumir/lower.tr"
    List_i64_append(m->fn_ret, 0LL);
#line 1579 "src/taumir/lower.tr"
    LFunc* wlf = ({ TrStr _at_t16537 = (_own(wname)); __auto_type _wr = (LFunc_init(_at_t16537)); _tr_str_release(_at_t16537); _wr; });
#line 1580 "src/taumir/lower.tr"
    List_TrStr_append(wlf->params, _tr_str_lit_len("__vp", 4LL));
#line 1581 "src/taumir/lower.tr"
    LFunc_add_var(wlf, _tr_str_lit_len("__vp", 4LL));
#line 1582 "src/taumir/lower.tr"
    LFunc_set_var_type(wlf, _tr_str_lit_len("__vp", 4LL), 0LL);
#line 1583 "src/taumir/lower.tr"
    LFunc_set_cur(wlf, LFunc_new_block(wlf));
#line 1584 "src/taumir/lower.tr"
    List_i64* callargs = (void*)List_i64_new();
#line 1585 "src/taumir/lower.tr"
    long long pi = 0LL;
#line 1586 "src/taumir/lower.tr"
    while ((pi < hf->params->len)) {
#line 1587 "src/taumir/lower.tr"
        long long ptag = _tag_of(m, ((HirParam*)List_ptr_get(hf->params, pi))->ty);
#line 1588 "src/taumir/lower.tr"
        if ((ptag < 0LL)) {
#line 1588 "src/taumir/lower.tr"
            _tr_str_release(wname);
            _tr_obj_release(wlf, _trdrop_LFunc);
            List_i64_free(callargs);
            return false;
        }
#line 1589 "src/taumir/lower.tr"
        long long vpv = LFunc_new_vreg(wlf);
#line 1590 "src/taumir/lower.tr"
        LFunc_emit(wlf, LInst_ctor_ILoadVar(vpv, _tr_str_lit_len("__vp", 4LL)));
#line 1591 "src/taumir/lower.tr"
        LFunc_set_vreg_type(wlf, vpv, 0LL);
#line 1592 "src/taumir/lower.tr"
        long long argi = _emit_field_get(m, wlf, vpv, (pi * 8LL), ptag);
#line 1593 "src/taumir/lower.tr"
        if ((ptag == 5LL)) {
#line 1594 "src/taumir/lower.tr"
            long long fb = LFunc_new_vreg(wlf);
#line 1595 "src/taumir/lower.tr"
            LFunc_emit(wlf, LInst_ctor_IBitsF(fb, argi));
#line 1596 "src/taumir/lower.tr"
            LFunc_set_vreg_type(wlf, fb, 5LL);
#line 1597 "src/taumir/lower.tr"
            argi = fb;
        }
#line 1598 "src/taumir/lower.tr"
        List_i64_append(callargs, argi);
#line 1599 "src/taumir/lower.tr"
        pi = (pi + 1LL);
    }
#line 1600 "src/taumir/lower.tr"
    if ((callargs->len > 6LL)) {
#line 1600 "src/taumir/lower.tr"
        _tr_str_release(wname);
        _tr_obj_release(wlf, _trdrop_LFunc);
        List_i64_free(callargs);
        return false;
    }
#line 1601 "src/taumir/lower.tr"
    long long rd = LFunc_new_vreg(wlf);
#line 1602 "src/taumir/lower.tr"
    ({ TrStr _at_t16539 = (_own(fn)); LFunc_emit(wlf, LInst_ctor_ICall(rd, _at_t16539, callargs)); _tr_str_release(_at_t16539); });
#line 1603 "src/taumir/lower.tr"
    LFunc_set_vreg_type(wlf, rd, frtag);
#line 1604 "src/taumir/lower.tr"
    long long vpf = LFunc_new_vreg(wlf);
#line 1605 "src/taumir/lower.tr"
    LFunc_emit(wlf, LInst_ctor_ILoadVar(vpf, _tr_str_lit_len("__vp", 4LL)));
#line 1606 "src/taumir/lower.tr"
    LFunc_set_vreg_type(wlf, vpf, 0LL);
#line 1607 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_free", 15LL));
#line 1608 "src/taumir/lower.tr"
    List_i64* fa = (void*)List_i64_new();
#line 1609 "src/taumir/lower.tr"
    List_i64_append(fa, vpf);
#line 1610 "src/taumir/lower.tr"
    LFunc_emit(wlf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_raw_free", 15LL), fa));
#line 1611 "src/taumir/lower.tr"
    long long ret = rd;
#line 1612 "src/taumir/lower.tr"
    if ((frtag == 5LL)) {
#line 1613 "src/taumir/lower.tr"
        long long rb = LFunc_new_vreg(wlf);
#line 1614 "src/taumir/lower.tr"
        LFunc_emit(wlf, LInst_ctor_IFBits(rb, rd));
#line 1615 "src/taumir/lower.tr"
        ret = rb;
    }
#line 1616 "src/taumir/lower.tr"
    LFunc_set_term(wlf, LTerm_ctor_TRetVal(ret));
#line 1617 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(wlf));
#line 1618 "src/taumir/lower.tr"
    _tr_str_release(wname);
    _tr_obj_release(wlf, _trdrop_LFunc);
    List_i64_free(callargs);
    List_i64_free(fa);
    return true;
}

__attribute__((hot)) long long _lower_await(LModule* m, LFunc* lf, HirExpr* awexpr) {
#line 1621 "src/taumir/lower.tr"
    __auto_type _t16541 = _TR_PTR_DEREF(awexpr);
    if (_t16541.tag == HirExpr_ECall) {
        __auto_type callee = _t16541.data.ECall.callee;
__auto_type args = _t16541.data.ECall.args;
__auto_type callty = _t16541.data.ECall.ty;
#line 1623 "src/taumir/lower.tr"
        TrStr fn = _ident_name(callee);
#line 1624 "src/taumir/lower.tr"
        if (((_is_null_str(fn) || _tr_str_eqv((fn), (_tr_str_lit_len("", 0LL)))) || (!LModule_is_user_fn(m, fn)))) {
#line 1625 "src/taumir/lower.tr"
            long long _trret2440 = lower_expr(m, lf, awexpr);
            _tr_str_release(fn);
            return _trret2440;
        }
#line 1626 "src/taumir/lower.tr"
        if ((!_ensure_await_wrapper(m, fn))) {
#line 1626 "src/taumir/lower.tr"
            _tr_str_release(fn);
            return (-1LL);
        }
#line 1627 "src/taumir/lower.tr"
        long long nargs = args->len;
#line 1628 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL));
#line 1629 "src/taumir/lower.tr"
        long long packsz = (nargs * 8LL);
#line 1630 "src/taumir/lower.tr"
        if ((packsz < 8LL)) {
#line 1630 "src/taumir/lower.tr"
            packsz = 8LL;
        }
#line 1631 "src/taumir/lower.tr"
        long long szc = LFunc_new_vreg(lf);
#line 1632 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(szc, packsz));
#line 1633 "src/taumir/lower.tr"
        List_i64* aa = (void*)List_i64_new();
#line 1634 "src/taumir/lower.tr"
        List_i64_append(aa, szc);
#line 1635 "src/taumir/lower.tr"
        long long ab = LFunc_new_vreg(lf);
#line 1636 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(ab, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL), aa));
#line 1637 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, ab, 0LL);
#line 1638 "src/taumir/lower.tr"
        long long ai = 0LL;
#line 1639 "src/taumir/lower.tr"
        while ((ai < nargs)) {
#line 1640 "src/taumir/lower.tr"
            long long argv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, ai)));
#line 1641 "src/taumir/lower.tr"
            if ((argv < 0LL)) {
#line 1641 "src/taumir/lower.tr"
                _tr_str_release(fn);
                List_i64_free(aa);
                return (-1LL);
            }
#line 1642 "src/taumir/lower.tr"
            long long argt = LFunc_vreg_type(lf, argv);
#line 1643 "src/taumir/lower.tr"
            if ((argt == 5LL)) {
#line 1644 "src/taumir/lower.tr"
                long long afb = LFunc_new_vreg(lf);
#line 1645 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(afb, argv));
#line 1646 "src/taumir/lower.tr"
                argv = afb;
            } else if ((argt == 1LL)) {
#line 1647 "src/taumir/lower.tr"
                _secure_str(m, lf, argv);
            } else if (((argt == 10LL) || (argt == 11LL))) {
#line 1648 "src/taumir/lower.tr"
                _secure_obj(m, lf, argv);
            }
#line 1649 "src/taumir/lower.tr"
            _emit_field_set(m, lf, ab, (ai * 8LL), argv);
#line 1650 "src/taumir/lower.tr"
            ai = (ai + 1LL);
        }
#line 1651 "src/taumir/lower.tr"
        long long faddr = LFunc_new_vreg(lf);
#line 1652 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, faddr, 12LL);
#line 1653 "src/taumir/lower.tr"
        ({ TrStr _at_t16543 = (_tr_strx_concatv((_tr_str_lit_len("_awaitwrap_", 11LL)), (fn))); LFunc_emit(lf, LInst_ctor_IFuncAddr(faddr, _at_t16543)); _tr_str_release(_at_t16543); });
#line 1654 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_co_go_h", 11LL));
#line 1655 "src/taumir/lower.tr"
        List_i64* ga = (void*)List_i64_new();
#line 1656 "src/taumir/lower.tr"
        List_i64_append(ga, faddr);
#line 1657 "src/taumir/lower.tr"
        List_i64_append(ga, ab);
#line 1658 "src/taumir/lower.tr"
        long long co = LFunc_new_vreg(lf);
#line 1659 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(co, _tr_str_lit_len("_tr_co_go_h", 11LL), ga));
#line 1660 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, co, 0LL);
#line 1661 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_co_await_h", 14LL));
#line 1662 "src/taumir/lower.tr"
        List_i64* wa = (void*)List_i64_new();
#line 1663 "src/taumir/lower.tr"
        List_i64_append(wa, co);
#line 1664 "src/taumir/lower.tr"
        long long r = LFunc_new_vreg(lf);
#line 1665 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(r, _tr_str_lit_len("_tr_co_await_h", 14LL), wa));
#line 1666 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_co_free_h", 13LL));
#line 1667 "src/taumir/lower.tr"
        List_i64* fca = (void*)List_i64_new();
#line 1668 "src/taumir/lower.tr"
        List_i64_append(fca, co);
#line 1669 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_co_free_h", 13LL), fca));
#line 1670 "src/taumir/lower.tr"
        long long rtag = _tag_of(m, callty);
#line 1671 "src/taumir/lower.tr"
        if ((rtag < 0LL)) {
#line 1671 "src/taumir/lower.tr"
            rtag = 0LL;
        }
#line 1672 "src/taumir/lower.tr"
        if ((rtag == 5LL)) {
#line 1673 "src/taumir/lower.tr"
            long long rf = LFunc_new_vreg(lf);
#line 1674 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBitsF(rf, r));
#line 1675 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, rf, 5LL);
#line 1676 "src/taumir/lower.tr"
            long long _trret2441 = rf;
            _tr_str_release(fn);
            List_i64_free(aa);
            List_i64_free(ga);
            List_i64_free(wa);
            List_i64_free(fca);
            return _trret2441;
        }
#line 1677 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, r, rtag);
#line 1678 "src/taumir/lower.tr"
        long long _trret2442 = r;
        _tr_str_release(fn);
        List_i64_free(aa);
        List_i64_free(ga);
        List_i64_free(wa);
        List_i64_free(fca);
        return _trret2442;
    } else if (1) {
        __auto_type _ = _t16541;
#line 1680 "src/taumir/lower.tr"
        return lower_expr(m, lf, awexpr);
    }
}

__attribute__((hot)) bool _lower_spawn(LModule* m, LFunc* lf, HirExpr* expr) {
#line 1688 "src/taumir/lower.tr"
    __auto_type _t16547 = _TR_PTR_DEREF(expr);
    if (_t16547.tag == HirExpr_ECall) {
        __auto_type callee = _t16547.data.ECall.callee;
__auto_type args = _t16547.data.ECall.args;
#line 1690 "src/taumir/lower.tr"
        TrStr fn = _ident_name(callee);
#line 1691 "src/taumir/lower.tr"
        if (((_is_null_str(fn) || _tr_str_eqv((fn), (_tr_str_lit_len("", 0LL)))) || (!LModule_is_user_fn(m, fn)))) {
#line 1691 "src/taumir/lower.tr"
            _tr_str_release(fn);
            return false;
        }
#line 1692 "src/taumir/lower.tr"
        if ((!_ensure_await_wrapper(m, fn))) {
#line 1692 "src/taumir/lower.tr"
            _tr_str_release(fn);
            return false;
        }
#line 1693 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL));
#line 1694 "src/taumir/lower.tr"
        long long packsz = (args->len * 8LL);
#line 1695 "src/taumir/lower.tr"
        if ((packsz < 8LL)) {
#line 1695 "src/taumir/lower.tr"
            packsz = 8LL;
        }
#line 1696 "src/taumir/lower.tr"
        long long szc = LFunc_new_vreg(lf);
#line 1697 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(szc, packsz));
#line 1698 "src/taumir/lower.tr"
        List_i64* aa = (void*)List_i64_new();
#line 1699 "src/taumir/lower.tr"
        List_i64_append(aa, szc);
#line 1700 "src/taumir/lower.tr"
        long long buf = LFunc_new_vreg(lf);
#line 1701 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(buf, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL), aa));
#line 1702 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, buf, 0LL);
#line 1703 "src/taumir/lower.tr"
        long long ai = 0LL;
#line 1704 "src/taumir/lower.tr"
        while ((ai < args->len)) {
#line 1705 "src/taumir/lower.tr"
            long long argv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, ai)));
#line 1706 "src/taumir/lower.tr"
            if ((argv < 0LL)) {
#line 1706 "src/taumir/lower.tr"
                _tr_str_release(fn);
                List_i64_free(aa);
                return false;
            }
#line 1707 "src/taumir/lower.tr"
            long long argt = LFunc_vreg_type(lf, argv);
#line 1708 "src/taumir/lower.tr"
            if ((argt == 5LL)) {
#line 1709 "src/taumir/lower.tr"
                long long afb = LFunc_new_vreg(lf);
#line 1710 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(afb, argv));
#line 1711 "src/taumir/lower.tr"
                argv = afb;
            } else if ((argt == 1LL)) {
#line 1712 "src/taumir/lower.tr"
                _secure_str(m, lf, argv);
            } else if (((argt == 10LL) || (argt == 11LL))) {
#line 1713 "src/taumir/lower.tr"
                _secure_obj(m, lf, argv);
            }
#line 1714 "src/taumir/lower.tr"
            _emit_field_set(m, lf, buf, (ai * 8LL), argv);
#line 1715 "src/taumir/lower.tr"
            ai = (ai + 1LL);
        }
#line 1716 "src/taumir/lower.tr"
        long long faddr = LFunc_new_vreg(lf);
#line 1717 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, faddr, 12LL);
#line 1718 "src/taumir/lower.tr"
        ({ TrStr _at_t16549 = (_tr_strx_concatv((_tr_str_lit_len("_awaitwrap_", 11LL)), (fn))); LFunc_emit(lf, LInst_ctor_IFuncAddr(faddr, _at_t16549)); _tr_str_release(_at_t16549); });
#line 1719 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_thread_start", 16LL));
#line 1720 "src/taumir/lower.tr"
        List_i64* sa = (void*)List_i64_new();
#line 1721 "src/taumir/lower.tr"
        List_i64_append(sa, faddr);
#line 1722 "src/taumir/lower.tr"
        List_i64_append(sa, buf);
#line 1723 "src/taumir/lower.tr"
        long long handle = LFunc_new_vreg(lf);
#line 1724 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(handle, _tr_str_lit_len("_tr_thread_start", 16LL), sa));
#line 1725 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, handle, 0LL);
#line 1726 "src/taumir/lower.tr"
        if ((lf->in_taskgroup > 0LL)) {
#line 1727 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_tg_push", 11LL));
#line 1728 "src/taumir/lower.tr"
            List_i64* pa = (void*)List_i64_new();
#line 1729 "src/taumir/lower.tr"
            List_i64_append(pa, handle);
#line 1730 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_tg_push", 11LL), pa));
            List_i64_free(pa);
        } else {
#line 1732 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_thread_detach", 17LL));
#line 1733 "src/taumir/lower.tr"
            List_i64* da = (void*)List_i64_new();
#line 1734 "src/taumir/lower.tr"
            List_i64_append(da, handle);
#line 1735 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_thread_detach", 17LL), da));
            List_i64_free(da);
        }
#line 1736 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 1737 "src/taumir/lower.tr"
        _tr_str_release(fn);
        List_i64_free(aa);
        List_i64_free(sa);
        return true;
    } else if (1) {
        __auto_type _ = _t16547;
#line 1739 "src/taumir/lower.tr"
        return false;
    }
}

__attribute__((hot)) long long _box_call(LModule* m, LFunc* lf, long long selfv, TrStr rtfn, List_ptr* margs, long long nargs, long long rtag) {
#line 1744 "src/taumir/lower.tr"
    if ((margs->len != nargs)) {
#line 1744 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1745 "src/taumir/lower.tr"
    LModule_add_extern(m, rtfn);
#line 1746 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 1747 "src/taumir/lower.tr"
    List_i64_append(a, selfv);
#line 1748 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1749 "src/taumir/lower.tr"
    while ((i < nargs)) {
#line 1750 "src/taumir/lower.tr"
        long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, i)));
#line 1751 "src/taumir/lower.tr"
        if (((av < 0LL) || (LFunc_vreg_type(lf, av) != 0LL))) {
#line 1751 "src/taumir/lower.tr"
            List_i64_free(a);
            return (-1LL);
        }
#line 1752 "src/taumir/lower.tr"
        List_i64_append(a, av);
#line 1753 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1754 "src/taumir/lower.tr"
    if ((rtag < 0LL)) {
#line 1755 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), rtfn, a));
#line 1756 "src/taumir/lower.tr"
        long long _trret2443 = selfv;
        List_i64_free(a);
        return _trret2443;
    }
#line 1757 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 1758 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, rtfn, a));
#line 1759 "src/taumir/lower.tr"
    if ((rtag == 4LL)) {
#line 1762 "src/taumir/lower.tr"
        long long bm = LFunc_new_vreg(lf);
#line 1763 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(bm, 255LL));
#line 1764 "src/taumir/lower.tr"
        long long bd = LFunc_new_vreg(lf);
#line 1765 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(bd, _tr_str_lit_len("&", 1LL), d, bm));
#line 1766 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, bd, rtag);
#line 1767 "src/taumir/lower.tr"
        long long _trret2444 = bd;
        List_i64_free(a);
        return _trret2444;
    }
#line 1768 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, rtag);
#line 1769 "src/taumir/lower.tr"
    long long _trret2445 = d;
    List_i64_free(a);
    return _trret2445;
}

__attribute__((hot)) long long _pack_spawn_args(LModule* m, LFunc* lf, List_ptr* margs, long long start) {
#line 1774 "src/taumir/lower.tr"
    long long nargs = (margs->len - start);
#line 1775 "src/taumir/lower.tr"
    long long packsz = (nargs * 8LL);
#line 1776 "src/taumir/lower.tr"
    if ((packsz < 8LL)) {
#line 1776 "src/taumir/lower.tr"
        packsz = 8LL;
    }
#line 1777 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL));
#line 1778 "src/taumir/lower.tr"
    long long szc = LFunc_new_vreg(lf);
#line 1779 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(szc, packsz));
#line 1780 "src/taumir/lower.tr"
    List_i64* aa = (void*)List_i64_new();
#line 1781 "src/taumir/lower.tr"
    List_i64_append(aa, szc);
#line 1782 "src/taumir/lower.tr"
    long long buf = LFunc_new_vreg(lf);
#line 1783 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(buf, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL), aa));
#line 1784 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, buf, 0LL);
#line 1785 "src/taumir/lower.tr"
    long long ai = start;
#line 1786 "src/taumir/lower.tr"
    while ((ai < margs->len)) {
#line 1787 "src/taumir/lower.tr"
        long long argv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, ai)));
#line 1788 "src/taumir/lower.tr"
        if ((argv < 0LL)) {
#line 1788 "src/taumir/lower.tr"
            List_i64_free(aa);
            return (-1LL);
        }
#line 1789 "src/taumir/lower.tr"
        long long argt = LFunc_vreg_type(lf, argv);
#line 1790 "src/taumir/lower.tr"
        if ((argt == 5LL)) {
#line 1791 "src/taumir/lower.tr"
            long long afb = LFunc_new_vreg(lf);
#line 1792 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFBits(afb, argv));
#line 1793 "src/taumir/lower.tr"
            argv = afb;
        } else if ((argt == 1LL)) {
#line 1794 "src/taumir/lower.tr"
            _secure_str(m, lf, argv);
        } else if (((argt == 10LL) || (argt == 11LL))) {
#line 1795 "src/taumir/lower.tr"
            _secure_obj(m, lf, argv);
        }
#line 1796 "src/taumir/lower.tr"
        _emit_field_set(m, lf, buf, ((ai - start) * 8LL), argv);
#line 1797 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 1798 "src/taumir/lower.tr"
    long long _trret2446 = buf;
    List_i64_free(aa);
    return _trret2446;
}

__attribute__((hot)) long long _lower_pool_spawn(LModule* m, LFunc* lf, long long poolv, List_ptr* margs) {
#line 1803 "src/taumir/lower.tr"
    if ((margs->len != 2LL)) {
#line 1803 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1804 "src/taumir/lower.tr"
    TrStr pfn = _ident_name(((HirExpr*)List_ptr_get(margs, 0LL)));
#line 1805 "src/taumir/lower.tr"
    if (((_is_null_str(pfn) || _tr_str_eqv((pfn), (_tr_str_lit_len("", 0LL)))) || (!LModule_is_user_fn(m, pfn)))) {
#line 1805 "src/taumir/lower.tr"
        _tr_str_release(pfn);
        return (-1LL);
    }
#line 1806 "src/taumir/lower.tr"
    if ((!_ensure_await_wrapper(m, pfn))) {
#line 1806 "src/taumir/lower.tr"
        _tr_str_release(pfn);
        return (-1LL);
    }
#line 1807 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL));
#line 1808 "src/taumir/lower.tr"
    long long pszc = LFunc_new_vreg(lf);
#line 1809 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(pszc, 8LL));
#line 1810 "src/taumir/lower.tr"
    List_i64* paa = (void*)List_i64_new();
#line 1811 "src/taumir/lower.tr"
    List_i64_append(paa, pszc);
#line 1812 "src/taumir/lower.tr"
    long long pbuf = LFunc_new_vreg(lf);
#line 1813 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(pbuf, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL), paa));
#line 1814 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, pbuf, 0LL);
#line 1815 "src/taumir/lower.tr"
    long long parg = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 1816 "src/taumir/lower.tr"
    if (((parg < 0LL) || (LFunc_vreg_type(lf, parg) != 0LL))) {
#line 1816 "src/taumir/lower.tr"
        _tr_str_release(pfn);
        List_i64_free(paa);
        return (-1LL);
    }
#line 1817 "src/taumir/lower.tr"
    _emit_field_set(m, lf, pbuf, 0LL, parg);
#line 1818 "src/taumir/lower.tr"
    long long pfaddr = LFunc_new_vreg(lf);
#line 1819 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, pfaddr, 12LL);
#line 1820 "src/taumir/lower.tr"
    ({ TrStr _at_t16556 = (_tr_strx_concatv((_tr_str_lit_len("_awaitwrap_", 11LL)), (pfn))); LFunc_emit(lf, LInst_ctor_IFuncAddr(pfaddr, _at_t16556)); _tr_str_release(_at_t16556); });
#line 1821 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_threadpool_spawn", 20LL));
#line 1822 "src/taumir/lower.tr"
    List_i64* psa = (void*)List_i64_new();
#line 1823 "src/taumir/lower.tr"
    List_i64_append(psa, poolv);
#line 1824 "src/taumir/lower.tr"
    List_i64_append(psa, pfaddr);
#line 1825 "src/taumir/lower.tr"
    List_i64_append(psa, pbuf);
#line 1826 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_threadpool_spawn", 20LL), psa));
#line 1827 "src/taumir/lower.tr"
    long long _trret2447 = poolv;
    _tr_str_release(pfn);
    List_i64_free(paa);
    List_i64_free(psa);
    return _trret2447;
}

__attribute__((hot)) bool _is_runtime_fn(TrStr fn) {
#line 1831 "src/taumir/lower.tr"
    if ((_is_null_str(fn) || (((long long)_tr_str_lenv((fn))) < 4LL))) {
#line 1831 "src/taumir/lower.tr"
        return false;
    }
#line 1832 "src/taumir/lower.tr"
    return ({ TrStr _cmpa_t16558 = (_tr_str_slicev((fn), 0LL, 4LL)); TrStr _cmpb_t16559 = (_tr_str_lit_len("_tr_", 4LL)); _Bool _cmpr_t16560 = _tr_str_eqv(_cmpa_t16558, _cmpb_t16559); _tr_str_release(_cmpa_t16558); _cmpr_t16560; });
}

__attribute__((hot)) bool _is_rc_str_runtime_fn(TrStr fn) {
#line 1838 "src/taumir/lower.tr"
    if ((_is_null_str(fn) || (((long long)_tr_str_lenv((fn))) < 7LL))) {
#line 1838 "src/taumir/lower.tr"
        return false;
    }
#line 1839 "src/taumir/lower.tr"
    return ({ TrStr _cmpa_t16561 = (_tr_str_slicev((fn), 0LL, 7LL)); TrStr _cmpb_t16562 = (_tr_str_lit_len("_tr_rt_", 7LL)); _Bool _cmpr_t16563 = _tr_str_eqv(_cmpa_t16561, _cmpb_t16562); _tr_str_release(_cmpa_t16561); _cmpr_t16563; });
}

__attribute__((hot)) void _track_mutex_unlock(LFunc* lf, HirExpr* obj) {
#line 1843 "src/taumir/lower.tr"
    TrStr nm = _ident_name(obj);
#line 1844 "src/taumir/lower.tr"
    if ((_is_null_str(nm) || _tr_str_eqv((nm), (_tr_str_lit_len("", 0LL))))) {
#line 1844 "src/taumir/lower.tr"
        _tr_str_release(nm);
        return;
    }
#line 1845 "src/taumir/lower.tr"
    long long i = 0LL;
#line 1846 "src/taumir/lower.tr"
    while ((i < lf->mutex_unlocks->len)) {
#line 1847 "src/taumir/lower.tr"
        if (({ TrStr _cmpa_t16564 = (List_TrStr_get(lf->mutex_unlocks, i)); TrStr _cmpb_t16565 = (nm); _Bool _cmpr_t16566 = _tr_str_eqv(_cmpa_t16564, _cmpb_t16565); _tr_str_release(_cmpa_t16564); _cmpr_t16566; })) {
#line 1847 "src/taumir/lower.tr"
            _tr_str_release(nm);
            return;
        }
#line 1848 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 1849 "src/taumir/lower.tr"
    ({ TrStr _ord_t16567 = (_own(nm)); List_TrStr_append(lf->mutex_unlocks, _ord_t16567); _tr_str_release(_ord_t16567); });
    _tr_str_release(nm);
}

__attribute__((hot)) long long _atomic_delta(LModule* m, LFunc* lf, long long selfv, TrStr rtfn) {
#line 1853 "src/taumir/lower.tr"
    LModule_add_extern(m, rtfn);
#line 1854 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 1855 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 1856 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 1857 "src/taumir/lower.tr"
    List_i64_append(a, selfv);
#line 1858 "src/taumir/lower.tr"
    List_i64_append(a, one);
#line 1859 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 1860 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, rtfn, a));
#line 1861 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, 0LL);
#line 1862 "src/taumir/lower.tr"
    long long _trret2448 = d;
    List_i64_free(a);
    return _trret2448;
}

__attribute__((hot)) long long _lower_box_method(LModule* m, LFunc* lf, HirExpr* obj, TrStr method, List_ptr* margs) {
#line 1867 "src/taumir/lower.tr"
    TrStr btn = _tr_str_retain(hir_expr_type(obj)->name);
#line 1868 "src/taumir/lower.tr"
    if (((((((!_tr_str_eqv((btn), (_tr_str_lit_len("Mutex", 5LL)))) && (!_tr_str_eqv((btn), (_tr_str_lit_len("RwLock", 6LL))))) && (!_tr_str_eqv((btn), (_tr_str_lit_len("Atomic", 6LL))))) && (!_tr_str_eqv((btn), (_tr_str_lit_len("ThreadPool", 10LL))))) && (!_tr_str_eqv((btn), (_tr_str_lit_len("Thread", 6LL))))) && (!_tr_str_eqv((btn), (_tr_str_lit_len("ThreadLocal", 11LL)))))) {
#line 1868 "src/taumir/lower.tr"
        _tr_str_release(btn);
        return (-2LL);
    }
#line 1872 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL))))) {
#line 1872 "src/taumir/lower.tr"
        _tr_str_release(btn);
        return (-2LL);
    }
#line 1873 "src/taumir/lower.tr"
    if ((_tr_str_eqv((btn), (_tr_str_lit_len("Thread", 6LL))) && ((_tr_str_eqv((method), (_tr_str_lit_len("id", 2LL))) || _tr_str_eqv((method), (_tr_str_lit_len("current_id", 10LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("sleep", 5LL)))))) {
#line 1873 "src/taumir/lower.tr"
        _tr_str_release(btn);
        return (-2LL);
    }
#line 1874 "src/taumir/lower.tr"
    long long bself = lower_expr(m, lf, obj);
#line 1875 "src/taumir/lower.tr"
    if ((bself < 0LL)) {
#line 1875 "src/taumir/lower.tr"
        _tr_str_release(btn);
        return (-1LL);
    }
#line 1876 "src/taumir/lower.tr"
    if (_tr_str_eqv((btn), (_tr_str_lit_len("Mutex", 5LL)))) {
#line 1877 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("lock", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL))))) {
#line 1878 "src/taumir/lower.tr"
            _track_mutex_unlock(lf, obj);
#line 1879 "src/taumir/lower.tr"
            long long _trret2449 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_mutexbox_lock_get", 21LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2449;
        }
#line 1880 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("set", 3LL)))) {
#line 1880 "src/taumir/lower.tr"
            long long _trret2450 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_mutexbox_set_unlock", 23LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2450;
        }
#line 1881 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("unlock", 6LL)))) {
#line 1881 "src/taumir/lower.tr"
            long long _trret2451 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_mutexbox_unlock", 19LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2451;
        }
    } else if (_tr_str_eqv((btn), (_tr_str_lit_len("RwLock", 6LL)))) {
#line 1883 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("read", 4LL)))) {
#line 1883 "src/taumir/lower.tr"
            long long _trret2489 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_rwlbox_read_get", 19LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2489;
        }
#line 1884 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("read_unlock", 11LL)))) {
#line 1884 "src/taumir/lower.tr"
            long long _trret2490 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_rwlbox_read_unlock", 22LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2490;
        }
#line 1885 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("write", 5LL)))) {
#line 1885 "src/taumir/lower.tr"
            long long _trret2491 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_rwlbox_write_get", 20LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2491;
        }
#line 1886 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("write_set", 9LL)))) {
#line 1886 "src/taumir/lower.tr"
            long long _trret2492 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_rwlbox_write_set_unlock", 27LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2492;
        }
    } else if (_tr_str_eqv((btn), (_tr_str_lit_len("Atomic", 6LL)))) {
#line 1889 "src/taumir/lower.tr"
        if (((margs->len == 1LL) && (_tr_str_eqv((method), (_tr_str_lit_len("load", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL)))))) {
#line 1889 "src/taumir/lower.tr"
            long long _trret2461 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_load_ord", 19LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2461;
        }
#line 1890 "src/taumir/lower.tr"
        if (((margs->len == 2LL) && (_tr_str_eqv((method), (_tr_str_lit_len("store", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL)))))) {
#line 1890 "src/taumir/lower.tr"
            long long _trret2462 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_store_ord", 20LL), margs, 2LL, (-1LL));
            _tr_str_release(btn);
            return _trret2462;
        }
#line 1891 "src/taumir/lower.tr"
        if (((margs->len == 2LL) && (_tr_str_eqv((method), (_tr_str_lit_len("add", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("fetch_add", 9LL)))))) {
#line 1891 "src/taumir/lower.tr"
            long long _trret2463 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_add_ord", 18LL), margs, 2LL, 0LL);
            _tr_str_release(btn);
            return _trret2463;
        }
#line 1892 "src/taumir/lower.tr"
        if (((margs->len == 2LL) && (_tr_str_eqv((method), (_tr_str_lit_len("sub", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("fetch_sub", 9LL)))))) {
#line 1892 "src/taumir/lower.tr"
            long long _trret2464 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_sub_ord", 18LL), margs, 2LL, 0LL);
            _tr_str_release(btn);
            return _trret2464;
        }
#line 1893 "src/taumir/lower.tr"
        if (((margs->len == 2LL) && (_tr_str_eqv((method), (_tr_str_lit_len("swap", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("exchange", 8LL)))))) {
#line 1893 "src/taumir/lower.tr"
            long long _trret2465 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_swap_ord", 19LL), margs, 2LL, 0LL);
            _tr_str_release(btn);
            return _trret2465;
        }
#line 1894 "src/taumir/lower.tr"
        if (((margs->len == 3LL) && (_tr_str_eqv((method), (_tr_str_lit_len("cas", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("compare_exchange", 16LL)))))) {
#line 1894 "src/taumir/lower.tr"
            long long _trret2466 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_cas_ord", 18LL), margs, 3LL, 4LL);
            _tr_str_release(btn);
            return _trret2466;
        }
#line 1895 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("load", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL))))) {
#line 1895 "src/taumir/lower.tr"
            long long _trret2467 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_load", 15LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2467;
        }
#line 1896 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("store", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))))) {
#line 1896 "src/taumir/lower.tr"
            long long _trret2468 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_store", 16LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2468;
        }
#line 1897 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("add", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("fetch_add", 9LL))))) {
#line 1897 "src/taumir/lower.tr"
            long long _trret2469 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_add", 14LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2469;
        }
#line 1898 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("sub", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("fetch_sub", 9LL))))) {
#line 1898 "src/taumir/lower.tr"
            long long _trret2470 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_sub", 14LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2470;
        }
#line 1899 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("cas", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("compare_and_swap", 16LL))))) {
#line 1899 "src/taumir/lower.tr"
            long long _trret2471 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_cas", 14LL), margs, 2LL, 4LL);
            _tr_str_release(btn);
            return _trret2471;
        }
#line 1900 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("increment", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("inc", 3LL))))) {
#line 1900 "src/taumir/lower.tr"
            long long _trret2472 = _atomic_delta(m, lf, bself, _tr_str_lit_len("_tr_atomic_add", 14LL));
            _tr_str_release(btn);
            return _trret2472;
        }
#line 1901 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("decrement", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("dec", 3LL))))) {
#line 1901 "src/taumir/lower.tr"
            long long _trret2473 = _atomic_delta(m, lf, bself, _tr_str_lit_len("_tr_atomic_sub", 14LL));
            _tr_str_release(btn);
            return _trret2473;
        }
#line 1903 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("load_acquire", 12LL)))) {
#line 1903 "src/taumir/lower.tr"
            long long _trret2474 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_load_acquire", 23LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2474;
        }
#line 1904 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("load_relaxed", 12LL)))) {
#line 1904 "src/taumir/lower.tr"
            long long _trret2475 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_load_relaxed", 23LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2475;
        }
#line 1905 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("load_seqcst", 11LL)))) {
#line 1905 "src/taumir/lower.tr"
            long long _trret2476 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_load_seqcst", 22LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2476;
        }
#line 1906 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("store_release", 13LL)))) {
#line 1906 "src/taumir/lower.tr"
            long long _trret2477 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_store_release", 24LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2477;
        }
#line 1907 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("store_relaxed", 13LL)))) {
#line 1907 "src/taumir/lower.tr"
            long long _trret2478 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_store_relaxed", 24LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2478;
        }
#line 1908 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("store_seqcst", 12LL)))) {
#line 1908 "src/taumir/lower.tr"
            long long _trret2479 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_store_seqcst", 23LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2479;
        }
#line 1909 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("add_relaxed", 11LL)))) {
#line 1909 "src/taumir/lower.tr"
            long long _trret2480 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_add_relaxed", 22LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2480;
        }
#line 1910 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("add_release", 11LL)))) {
#line 1910 "src/taumir/lower.tr"
            long long _trret2481 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_add_release", 22LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2481;
        }
#line 1911 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("add_acqrel", 10LL)))) {
#line 1911 "src/taumir/lower.tr"
            long long _trret2482 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_add_acqrel", 21LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2482;
        }
#line 1912 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("sub_relaxed", 11LL)))) {
#line 1912 "src/taumir/lower.tr"
            long long _trret2483 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_sub_relaxed", 22LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2483;
        }
#line 1913 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("sub_release", 11LL)))) {
#line 1913 "src/taumir/lower.tr"
            long long _trret2484 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_sub_release", 22LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2484;
        }
#line 1914 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("swap", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("exchange", 8LL))))) {
#line 1914 "src/taumir/lower.tr"
            long long _trret2485 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_swap", 15LL), margs, 1LL, 0LL);
            _tr_str_release(btn);
            return _trret2485;
        }
#line 1915 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("cas_weak", 8LL)))) {
#line 1915 "src/taumir/lower.tr"
            long long _trret2486 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_cas_weak", 19LL), margs, 2LL, 4LL);
            _tr_str_release(btn);
            return _trret2486;
        }
#line 1916 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("cas_acqrel", 10LL)))) {
#line 1916 "src/taumir/lower.tr"
            long long _trret2487 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_cas_acqrel", 21LL), margs, 2LL, 4LL);
            _tr_str_release(btn);
            return _trret2487;
        }
#line 1917 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("free", 4LL)))) {
#line 1917 "src/taumir/lower.tr"
            long long _trret2488 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_atomic_free", 15LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2488;
        }
    } else if (_tr_str_eqv((btn), (_tr_str_lit_len("ThreadPool", 10LL)))) {
#line 1919 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("wait", 4LL)))) {
#line 1919 "src/taumir/lower.tr"
            long long _trret2458 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_threadpool_wait", 19LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2458;
        }
#line 1920 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("free", 4LL)))) {
#line 1920 "src/taumir/lower.tr"
            long long _trret2459 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_threadpool_free", 19LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2459;
        }
#line 1921 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("spawn", 5LL)))) {
#line 1921 "src/taumir/lower.tr"
            long long _trret2460 = _lower_pool_spawn(m, lf, bself, margs);
            _tr_str_release(btn);
            return _trret2460;
        }
    } else if (_tr_str_eqv((btn), (_tr_str_lit_len("Thread", 6LL)))) {
#line 1923 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("join", 4LL)))) {
#line 1923 "src/taumir/lower.tr"
            long long _trret2455 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_threadobj_join", 18LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2455;
        }
#line 1924 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("detach", 6LL)))) {
#line 1924 "src/taumir/lower.tr"
            long long _trret2456 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_threadobj_detach", 20LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2456;
        }
#line 1925 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("free", 4LL)))) {
#line 1925 "src/taumir/lower.tr"
            long long _trret2457 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_threadobj_free", 18LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2457;
        }
    } else if (_tr_str_eqv((btn), (_tr_str_lit_len("ThreadLocal", 11LL)))) {
#line 1927 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("get", 3LL)))) {
#line 1927 "src/taumir/lower.tr"
            long long _trret2452 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_tls_get", 11LL), margs, 0LL, 0LL);
            _tr_str_release(btn);
            return _trret2452;
        }
#line 1928 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("set", 3LL)))) {
#line 1928 "src/taumir/lower.tr"
            long long _trret2453 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_tls_set", 11LL), margs, 1LL, (-1LL));
            _tr_str_release(btn);
            return _trret2453;
        }
#line 1929 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("free", 4LL)))) {
#line 1929 "src/taumir/lower.tr"
            long long _trret2454 = _box_call(m, lf, bself, _tr_str_lit_len("_tr_tls_free", 12LL), margs, 0LL, (-1LL));
            _tr_str_release(btn);
            return _trret2454;
        }
    }
#line 1930 "src/taumir/lower.tr"
    _tr_str_release(btn);
    return (-1LL);
}

__attribute__((hot)) bool _lower_taskgroup(LModule* m, LFunc* lf, HirBlock* body) {
#line 1936 "src/taumir/lower.tr"
    if ((lf->in_taskgroup > 0LL)) {
#line 1936 "src/taumir/lower.tr"
        return false;
    }
#line 1937 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_tg_begin", 12LL));
#line 1938 "src/taumir/lower.tr"
    ({ List_i64* _act_t16570 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_tg_begin", 12LL), _act_t16570)); _tr_drop_val((void*)_act_t16570, ({ static const _TrDropDesc _tdd_t16571 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16571; })); });
#line 1939 "src/taumir/lower.tr"
    lf->in_taskgroup = (lf->in_taskgroup + 1LL);
#line 1940 "src/taumir/lower.tr"
    bool ok = lower_block(m, lf, body);
#line 1941 "src/taumir/lower.tr"
    lf->in_taskgroup = (lf->in_taskgroup - 1LL);
#line 1942 "src/taumir/lower.tr"
    if ((!ok)) {
#line 1942 "src/taumir/lower.tr"
        return false;
    }
#line 1943 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_taskgroup_wait", 18LL));
#line 1944 "src/taumir/lower.tr"
    ({ List_i64* _act_t16573 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_taskgroup_wait", 18LL), _act_t16573)); _tr_drop_val((void*)_act_t16573, ({ static const _TrDropDesc _tdd_t16574 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16574; })); });
#line 1945 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) long long _lower_obj_call(LModule* m, LFunc* lf, TrStr mangled, long long self_vreg, List_ptr* margs) {
#line 1951 "src/taumir/lower.tr"
    if ((!LModule_is_user_fn(m, mangled))) {
#line 1951 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1952 "src/taumir/lower.tr"
    long long rtag = LModule_fn_ret_tag(m, mangled);
#line 1953 "src/taumir/lower.tr"
    if ((rtag < 0LL)) {
#line 1953 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 1954 "src/taumir/lower.tr"
    List_i64* cargs = (void*)List_i64_new();
#line 1955 "src/taumir/lower.tr"
    if ((self_vreg >= 0LL)) {
#line 1955 "src/taumir/lower.tr"
        List_i64_append(cargs, self_vreg);
    }
#line 1956 "src/taumir/lower.tr"
    long long ai = 0LL;
#line 1957 "src/taumir/lower.tr"
    while ((ai < margs->len)) {
#line 1958 "src/taumir/lower.tr"
        long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, ai)));
#line 1959 "src/taumir/lower.tr"
        if ((av < 0LL)) {
#line 1959 "src/taumir/lower.tr"
            List_i64_free(cargs);
            return (-1LL);
        }
#line 1960 "src/taumir/lower.tr"
        List_i64_append(cargs, av);
#line 1961 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 1962 "src/taumir/lower.tr"
    if (({ __auto_type _ord_t16576 = (cargs->len); __auto_type _wr = ((_ord_t16576 > _arg_limit(m))); _wr; })) {
#line 1962 "src/taumir/lower.tr"
        List_i64_free(cargs);
        return (-1LL);
    }
#line 1963 "src/taumir/lower.tr"
    long long rd = LFunc_new_vreg(lf);
#line 1964 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(rd, mangled, cargs));
#line 1965 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, rd, rtag);
#line 1966 "src/taumir/lower.tr"
    if ((rtag == 1LL)) {
#line 1966 "src/taumir/lower.tr"
        _fresh_mark(lf, rd);
    }
#line 1967 "src/taumir/lower.tr"
    if (((rtag == 10LL) || (rtag == 11LL))) {
#line 1971 "src/taumir/lower.tr"
        _fresh_mark_obj(lf, rd);
    }
#line 1972 "src/taumir/lower.tr"
    long long _trret2493 = rd;
    List_i64_free(cargs);
    return _trret2493;
}

__attribute__((hot)) bool lower_block(LModule* m, LFunc* lf, HirBlock* hb) {
#line 1975 "src/taumir/lower.tr"
    lf->blk_depth = (lf->blk_depth + 1LL);
#line 1976 "src/taumir/lower.tr"
    long long si = 0LL;
#line 1977 "src/taumir/lower.tr"
    while ((si < hb->stmts->len)) {
#line 1978 "src/taumir/lower.tr"
        if ((!lower_stmt(m, lf, ((HirStmt*)List_ptr_get(hb->stmts, si))))) {
#line 1979 "src/taumir/lower.tr"
            lf->blk_depth = (lf->blk_depth - 1LL);
#line 1980 "src/taumir/lower.tr"
            return false;
        }
#line 1981 "src/taumir/lower.tr"
        si = (si + 1LL);
    }
#line 1982 "src/taumir/lower.tr"
    lf->blk_depth = (lf->blk_depth - 1LL);
#line 1983 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) bool _run_defers(LModule* m, LFunc* lf) {
#line 1987 "src/taumir/lower.tr"
    if ((lf->defers->len > 0LL)) {
#line 1988 "src/taumir/lower.tr"
        if (lf->in_defer) {
#line 1988 "src/taumir/lower.tr"
            return false;
        }
#line 1989 "src/taumir/lower.tr"
        lf->in_defer = true;
#line 1990 "src/taumir/lower.tr"
        long long di = (lf->defers->len - 1LL);
#line 1991 "src/taumir/lower.tr"
        while ((di >= 0LL)) {
#line 1992 "src/taumir/lower.tr"
            if ((!lower_stmt(m, lf, ((HirStmt*)List_ptr_get(lf->defers, di))))) {
#line 1993 "src/taumir/lower.tr"
                lf->in_defer = false;
#line 1994 "src/taumir/lower.tr"
                return false;
            }
#line 1995 "src/taumir/lower.tr"
            di = (di - 1LL);
        }
#line 1996 "src/taumir/lower.tr"
        lf->in_defer = false;
    }
#line 2000 "src/taumir/lower.tr"
    long long mi = 0LL;
#line 2001 "src/taumir/lower.tr"
    while ((mi < lf->mutex_unlocks->len)) {
#line 2002 "src/taumir/lower.tr"
        TrStr mn = List_TrStr_get(lf->mutex_unlocks, mi);
#line 2003 "src/taumir/lower.tr"
        if ((LFunc_var_index(lf, mn) >= 0LL)) {
#line 2004 "src/taumir/lower.tr"
            long long ma = LFunc_new_vreg(lf);
#line 2005 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ma, 12LL);
#line 2006 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IAddrVar(ma, mn));
#line 2007 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_mutexbox_cleanup", 20LL));
#line 2008 "src/taumir/lower.tr"
            List_i64* mca = (void*)List_i64_new();
#line 2009 "src/taumir/lower.tr"
            List_i64_append(mca, ma);
#line 2010 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_mutexbox_cleanup", 20LL), mca));
            List_i64_free(mca);
        }
#line 2011 "src/taumir/lower.tr"
        mi = (mi + 1LL);
        _tr_str_release(mn);
    }
#line 2012 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) long long _sizeof_tyname(TrStr n) {
#line 2016 "src/taumir/lower.tr"
    if (_is_null_str(n)) {
#line 2016 "src/taumir/lower.tr"
        return 8LL;
    }
#line 2017 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("bool", 4LL))) || _tr_str_eqv((n), (_tr_str_lit_len("char", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u8", 2LL))))) {
#line 2017 "src/taumir/lower.tr"
        return 1LL;
    }
#line 2018 "src/taumir/lower.tr"
    if ((_tr_str_eqv((n), (_tr_str_lit_len("i16", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("u16", 3LL))))) {
#line 2018 "src/taumir/lower.tr"
        return 2LL;
    }
#line 2019 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("i32", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("f32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("float32", 7LL))))) {
#line 2019 "src/taumir/lower.tr"
        return 4LL;
    }
#line 2020 "src/taumir/lower.tr"
    return 8LL;
}

__attribute__((hot)) long long _ptr_stride(LModule* m, AstType* pty) {
#line 2026 "src/taumir/lower.tr"
    if ((pty->args->len == 0LL)) {
#line 2026 "src/taumir/lower.tr"
        return 8LL;
    }
#line 2027 "src/taumir/lower.tr"
    TrStr en = _tr_str_retain(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, 0LL))))->name);
#line 2028 "src/taumir/lower.tr"
    if (_is_null_str(en)) {
#line 2028 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2029 "src/taumir/lower.tr"
    if (((((_tr_str_eqv((en), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((en), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("usize", 5LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("isize", 5LL))))) {
#line 2029 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2030 "src/taumir/lower.tr"
    if ((_tr_str_eqv((en), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((en), (_tr_str_lit_len("f64", 3LL))))) {
#line 2030 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2031 "src/taumir/lower.tr"
    if ((((_tr_str_eqv((en), (_tr_str_lit_len("char", 4LL))) || _tr_str_eqv((en), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("bool", 4LL))))) {
#line 2031 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 1LL;
    }
#line 2032 "src/taumir/lower.tr"
    if (((_tr_str_eqv((en), (_tr_str_lit_len("i32", 3LL))) || _tr_str_eqv((en), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((en), (_tr_str_lit_len("f32", 3LL))))) {
#line 2032 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 4LL;
    }
#line 2033 "src/taumir/lower.tr"
    if ((_tr_str_eqv((en), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((en), (_tr_str_lit_len("String", 6LL))))) {
#line 2033 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2034 "src/taumir/lower.tr"
    if (LModule_is_value_class(m, en)) {
#line 2034 "src/taumir/lower.tr"
        long long _trret2494 = LModule_class_size(m, en);
        _tr_str_release(en);
        return _trret2494;
    }
#line 2035 "src/taumir/lower.tr"
    long long _pg = _value_struct_generic_size(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, 0LL))));
#line 2036 "src/taumir/lower.tr"
    if ((_pg > 0LL)) {
#line 2036 "src/taumir/lower.tr"
        long long _trret2495 = _pg;
        _tr_str_release(en);
        return _trret2495;
    }
#line 2037 "src/taumir/lower.tr"
    if ((LModule_is_class(m, en) || LModule_is_enum(m, en))) {
#line 2037 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2038 "src/taumir/lower.tr"
    if (_tr_str_eqv((en), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 2038 "src/taumir/lower.tr"
        _tr_str_release(en);
        return 8LL;
    }
#line 2039 "src/taumir/lower.tr"
    _tr_str_release(en);
    return 0LL;
}

__attribute__((hot)) AstType* _class_field_ty(LModule* m, TrStr cls, TrStr fld) {
#line 2050 "src/taumir/lower.tr"
    TrStr cur = _tr_str_retain(cls);
#line 2051 "src/taumir/lower.tr"
    long long depth = 0LL;
#line 2052 "src/taumir/lower.tr"
    while (((depth < 32LL) && (!_is_null_str(cur)))) {
#line 2053 "src/taumir/lower.tr"
        long long ci = 0LL;
#line 2054 "src/taumir/lower.tr"
        while ((ci < m->hir_prog->classes->len)) {
#line 2055 "src/taumir/lower.tr"
            HirClass* c = ((HirClass*)List_ptr_get(m->hir_prog->classes, ci));
#line 2056 "src/taumir/lower.tr"
            if (_tr_str_eqv((c->name), (cur))) {
#line 2057 "src/taumir/lower.tr"
                long long fi = 0LL;
#line 2058 "src/taumir/lower.tr"
                while ((fi < c->fields->len)) {
#line 2059 "src/taumir/lower.tr"
                    if (_tr_str_eqv((((HirField*)List_ptr_get(c->fields, fi))->name), (fld))) {
#line 2059 "src/taumir/lower.tr"
                        HirField* _trrf2496 = ((HirField*)List_ptr_get(c->fields, fi));
                        AstType* _trret2497 = _trrf2496->ty;
                        _tr_str_release(cur);
                        return _trret2497;
                    }
#line 2060 "src/taumir/lower.tr"
                    fi = (fi + 1LL);
                }
#line 2061 "src/taumir/lower.tr"
                if ((c->base_classes->len == 1LL)) {
#line 2061 "src/taumir/lower.tr"
                    TrStr _strtmp_t16579 = ({ TrStr _at_t16578 = (List_TrStr_get(c->base_classes, 0LL)); __auto_type _wr = (_own(_at_t16578)); _tr_str_release(_at_t16578); _wr; });
                    _tr_str_release(cur);
                    cur = _strtmp_t16579;
                } else {
#line 2062 "src/taumir/lower.tr"
                    AstType* _trret2498 = AstType_init(_tr_str_lit_len("", 0LL));
                    _tr_str_release(cur);
                    return _trret2498;
                }
            }
#line 2063 "src/taumir/lower.tr"
            ci = (ci + 1LL);
        }
#line 2064 "src/taumir/lower.tr"
        depth = (depth + 1LL);
    }
#line 2065 "src/taumir/lower.tr"
    AstType* _trret2499 = AstType_init(_tr_str_lit_len("", 0LL));
    _tr_str_release(cur);
    return _trret2499;
}

__attribute__((hot)) AstType* _ptr_chain_ty(LModule* m, HirExpr* e) {
#line 2068 "src/taumir/lower.tr"
    __auto_type _t16580 = _TR_PTR_DEREF(e);
    if (_t16580.tag == HirExpr_EMethodCall) {
        __auto_type mobj = _t16580.data.EMethodCall.obj;
__auto_type mname = _t16580.data.EMethodCall.method;
__auto_type mty = _t16580.data.EMethodCall.ty;
#line 2070 "src/taumir/lower.tr"
        if (((_tr_str_eqv((mname), (_tr_str_lit_len("offset", 6LL))) || _tr_str_eqv((mname), (_tr_str_lit_len("add", 3LL)))) && _tr_str_eqv((hir_expr_type(mobj)->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 2071 "src/taumir/lower.tr"
            AstType* inner = _ptr_chain_ty(m, mobj);
#line 2072 "src/taumir/lower.tr"
            if ((inner->args->len > 0LL)) {
#line 2072 "src/taumir/lower.tr"
                return inner;
            }
        }
#line 2073 "src/taumir/lower.tr"
        return mty;
    } else if (_t16580.tag == HirExpr_EPropAccess) {
        __auto_type pobj = _t16580.data.EPropAccess.obj;
__auto_type pfld = _t16580.data.EPropAccess.prop;
__auto_type pty = _t16580.data.EPropAccess.ty;
#line 2075 "src/taumir/lower.tr"
        if ((pty->args->len > 0LL)) {
#line 2075 "src/taumir/lower.tr"
            return pty;
        }
#line 2076 "src/taumir/lower.tr"
        AstType* ft = ({ TrStr _apt_t16581 = _tr_str_retain(hir_expr_type(pobj)->name); __auto_type _wr = (_class_field_ty(m, _apt_t16581, pfld)); _tr_str_release(_apt_t16581); _wr; });
#line 2077 "src/taumir/lower.tr"
        if ((_tr_str_eqv((ft->name), (_tr_str_lit_len("Pointer", 7LL))) && (ft->args->len > 0LL))) {
#line 2077 "src/taumir/lower.tr"
            return ft;
        }
#line 2078 "src/taumir/lower.tr"
        return pty;
    } else if (1) {
        __auto_type _ = _t16580;
#line 2080 "src/taumir/lower.tr"
        return hir_expr_type(e);
    }
}

__attribute__((hot)) TrStr _dunder_for_op(TrStr op) {
#line 2084 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) {
#line 2084 "src/taumir/lower.tr"
        return _tr_str_lit_len("__add__", 7LL);
    }
#line 2085 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 2085 "src/taumir/lower.tr"
        return _tr_str_lit_len("__sub__", 7LL);
    }
#line 2086 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("*", 1LL)))) {
#line 2086 "src/taumir/lower.tr"
        return _tr_str_lit_len("__mul__", 7LL);
    }
#line 2087 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("/", 1LL)))) {
#line 2087 "src/taumir/lower.tr"
        return _tr_str_lit_len("__truediv__", 11LL);
    }
#line 2088 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("%", 1LL)))) {
#line 2088 "src/taumir/lower.tr"
        return _tr_str_lit_len("__mod__", 7LL);
    }
#line 2089 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("**", 2LL)))) {
#line 2089 "src/taumir/lower.tr"
        return _tr_str_lit_len("__pow__", 7LL);
    }
#line 2090 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("//", 2LL)))) {
#line 2090 "src/taumir/lower.tr"
        return _tr_str_lit_len("__floordiv__", 12LL);
    }
#line 2091 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) {
#line 2091 "src/taumir/lower.tr"
        return _tr_str_lit_len("__eq__", 6LL);
    }
#line 2092 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))) {
#line 2092 "src/taumir/lower.tr"
        return _tr_str_lit_len("__ne__", 6LL);
    }
#line 2093 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("<", 1LL)))) {
#line 2093 "src/taumir/lower.tr"
        return _tr_str_lit_len("__lt__", 6LL);
    }
#line 2094 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) {
#line 2094 "src/taumir/lower.tr"
        return _tr_str_lit_len("__le__", 6LL);
    }
#line 2095 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))) {
#line 2095 "src/taumir/lower.tr"
        return _tr_str_lit_len("__gt__", 6LL);
    }
#line 2096 "src/taumir/lower.tr"
    if (_tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL)))) {
#line 2096 "src/taumir/lower.tr"
        return _tr_str_lit_len("__ge__", 6LL);
    }
#line 2097 "src/taumir/lower.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _stmt_expr_kind(HirExpr* e) {
#line 2101 "src/taumir/lower.tr"
    __auto_type _t16582 = _TR_PTR_DEREF(e);
    if (_t16582.tag == HirExpr_ECall) {
        __auto_type callee = _t16582.data.ECall.callee;
        return ({ TrStr _at_t16583 = (_ident_name(callee)); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_at_t16583)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("call ", 5LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_at_t16583); _wr; });
    } else if (_t16582.tag == HirExpr_EMethodCall) {
        __auto_type meth = _t16582.data.EMethodCall.method;
        TrStr _trret2500 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(meth)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("method .", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret2500;
    } else if (1) {
        __auto_type _ = _t16582;
        return _tr_str_lit_len("expression", 10LL);
    }
}

__attribute__((hot)) TrStr _expr_kind(HirExpr* e) {
#line 2107 "src/taumir/lower.tr"
    __auto_type _t16584 = _TR_PTR_DEREF(e);
    if (_t16584.tag == HirExpr_ELitInt) {
        return _tr_str_lit_len("int literal", 11LL);
    } else if (_t16584.tag == HirExpr_ELitStr) {
        return _tr_str_lit_len("str literal", 11LL);
    } else if (_t16584.tag == HirExpr_ELitBool) {
        return _tr_str_lit_len("bool literal", 12LL);
    } else if (_t16584.tag == HirExpr_ELitChar) {
        return _tr_str_lit_len("char literal", 12LL);
    } else if (_t16584.tag == HirExpr_ELitFloat) {
        return _tr_str_lit_len("float literal", 13LL);
    } else if (_t16584.tag == HirExpr_ERawStr) {
        return _tr_str_lit_len("raw str literal", 15LL);
    } else if (_t16584.tag == HirExpr_EIdent) {
        __auto_type n = _t16584.data.EIdent.name;
        TrStr _trret2501 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(n)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("ident '", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret2501;
    } else if (_t16584.tag == HirExpr_ECall) {
        __auto_type callee = _t16584.data.ECall.callee;
        return ({ TrStr _at_t16585 = (_ident_name(callee)); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(_at_t16585)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("call ", 5LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_at_t16585); _wr; });
    } else if (_t16584.tag == HirExpr_EMethodCall) {
        __auto_type meth = _t16584.data.EMethodCall.method;
        TrStr _trret2502 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(meth)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("method .", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret2502;
    } else if (_t16584.tag == HirExpr_EIndex) {
        return _tr_str_lit_len("index expr", 10LL);
    } else if (_t16584.tag == HirExpr_EPropAccess) {
        __auto_type p = _t16584.data.EPropAccess.prop;
        TrStr _trret2503 = ({ TrStr _tr_cr = (_own(p)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("prop .", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret2503;
    } else if (_t16584.tag == HirExpr_EBinOp) {
        __auto_type op = _t16584.data.EBinOp.op;
        TrStr _trret2504 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(op)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("binary op '", 11LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret2504;
    } else if (_t16584.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t16584.data.EUnaryOp.op;
        TrStr _trret2505 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(op)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("unary op '", 10LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret2505;
    } else if (_t16584.tag == HirExpr_ECast) {
        __auto_type ctty = _t16584.data.ECast.target_ty;
        TrStr _trret2506 = ({ TrStr _apt_t16586 = _tr_str_retain(ctty->name); __auto_type _wr = (({ TrStr _tr_cr = (_own(_apt_t16586)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("cast to ", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t16586); _wr; });
        return _trret2506;
    } else if (_t16584.tag == HirExpr_EIfElse) {
        return _tr_str_lit_len("if-else expr", 12LL);
    } else if (_t16584.tag == HirExpr_EClosure) {
        return _tr_str_lit_len("closure", 7LL);
    } else if (_t16584.tag == HirExpr_ETuple) {
        return _tr_str_lit_len("tuple", 5LL);
    } else if (_t16584.tag == HirExpr_EList) {
        return _tr_str_lit_len("list literal", 12LL);
    } else if (_t16584.tag == HirExpr_ESet) {
        return _tr_str_lit_len("set literal", 11LL);
    } else if (_t16584.tag == HirExpr_EDict) {
        return _tr_str_lit_len("dict literal", 12LL);
    } else if (_t16584.tag == HirExpr_EFString) {
        return _tr_str_lit_len("f-string", 8LL);
    } else if (_t16584.tag == HirExpr_ESuperMethodCall) {
        __auto_type meth = _t16584.data.ESuperMethodCall.method;
        TrStr _trret2507 = ({ TrStr _tr_cr = (_own(meth)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("super.", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret2507;
    } else if (_t16584.tag == HirExpr_ESuperPropAccess) {
        __auto_type p = _t16584.data.ESuperPropAccess.prop;
        TrStr _trret2508 = ({ TrStr _tr_cr = (_own(p)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("super.", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret2508;
    } else if (1) {
        __auto_type _ = _t16584;
        return _tr_str_lit_len("expression", 10LL);
    }
}

__attribute__((hot)) TrStr _stmt_kind(HirStmt* s) {
#line 2134 "src/taumir/lower.tr"
    __auto_type _t16587 = _TR_PTR_DEREF(s);
    if (_t16587.tag == HirStmt_SLineMarker) {
        __auto_type _ = _t16587.data.SLineMarker.n;
        return _tr_str_lit_len("line marker", 11LL);
    } else if (_t16587.tag == HirStmt_SPass) {
        return _tr_str_lit_len("pass", 4LL);
    } else if (_t16587.tag == HirStmt_SAutoDrop) {
        return _tr_str_lit_len("auto-drop", 9LL);
    } else if (_t16587.tag == HirStmt_SFree) {
        __auto_type _ = _t16587.data.SFree.name;
        return _tr_str_lit_len("free", 4LL);
    } else if (_t16587.tag == HirStmt_SReturn) {
        __auto_type _ = _t16587.data.SReturn.val;
        return _tr_str_lit_len("return", 6LL);
    } else if (_t16587.tag == HirStmt_SLet) {
        __auto_type n = _t16587.data.SLet.name;
        TrStr _trret2509 = ({ TrStr _tr_cr = (_own(n)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("let ", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret2509;
    } else if (_t16587.tag == HirStmt_SAssign) {
        return _tr_str_lit_len("assign", 6LL);
    } else if (_t16587.tag == HirStmt_SIf) {
        return _tr_str_lit_len("if", 2LL);
    } else if (_t16587.tag == HirStmt_SWhile) {
        return _tr_str_lit_len("while", 5LL);
    } else if (_t16587.tag == HirStmt_SBreak) {
        __auto_type _ = _t16587.data.SBreak.val;
        return _tr_str_lit_len("break", 5LL);
    } else if (_t16587.tag == HirStmt_SContinue) {
        return _tr_str_lit_len("continue", 8LL);
    } else if (_t16587.tag == HirStmt_SAssert) {
        return _tr_str_lit_len("assert", 6LL);
    } else if (_t16587.tag == HirStmt_SMultiLet) {
        return _tr_str_lit_len("multi-let", 9LL);
    } else if (_t16587.tag == HirStmt_SDefer) {
        __auto_type _ = _t16587.data.SDefer.stmt;
        return _tr_str_lit_len("defer", 5LL);
    } else if (_t16587.tag == HirStmt_SWith) {
        return _tr_str_lit_len("with", 4LL);
    } else if (_t16587.tag == HirStmt_STry) {
        return _tr_str_lit_len("try", 3LL);
    } else if (_t16587.tag == HirStmt_SRaise) {
        __auto_type _ = _t16587.data.SRaise.val;
        return _tr_str_lit_len("raise", 5LL);
    } else if (_t16587.tag == HirStmt_SMatch) {
        return _tr_str_lit_len("match", 5LL);
    } else if (_t16587.tag == HirStmt_SFor) {
        return _tr_str_lit_len("for", 3LL);
    } else if (_t16587.tag == HirStmt_SForUnpack) {
        return _tr_str_lit_len("for-unpack", 10LL);
    } else if (_t16587.tag == HirStmt_SExpr) {
        __auto_type _ = _t16587.data.SExpr.expr;
        return _tr_str_lit_len("expr", 4LL);
    } else if (_t16587.tag == HirStmt_SUnsafe) {
        __auto_type _ = _t16587.data.SUnsafe.body;
        return _tr_str_lit_len("unsafe", 6LL);
    } else if (1) {
        __auto_type _ = _t16587;
        return _tr_str_lit_len("statement", 9LL);
    }
}

__attribute__((hot)) bool _stmt_has_cf(HirStmt* s) {
#line 2164 "src/taumir/lower.tr"
    __auto_type _t16588 = _TR_PTR_DEREF(s);
    if (_t16588.tag == HirStmt_SReturn) {
        __auto_type _ = _t16588.data.SReturn.val;
        return true;
    } else if (_t16588.tag == HirStmt_SBreak) {
        __auto_type _ = _t16588.data.SBreak.val;
        return true;
    } else if (_t16588.tag == HirStmt_SContinue) {
        return true;
    } else if (_t16588.tag == HirStmt_SIf) {
        __auto_type tb = _t16588.data.SIf.then_b;
__auto_type eb = _t16588.data.SIf.else_b;
        bool _trret2510 = (_block_has_cf(tb) || _block_has_cf(eb));
        return _trret2510;
    } else if (_t16588.tag == HirStmt_SWhile) {
        __auto_type wb = _t16588.data.SWhile.body;
        bool _trret2511 = _block_has_cf(wb);
        return _trret2511;
    } else if (_t16588.tag == HirStmt_SFor) {
        __auto_type fb = _t16588.data.SFor.body;
        bool _trret2512 = _block_has_cf(fb);
        return _trret2512;
    } else if (_t16588.tag == HirStmt_SForUnpack) {
        __auto_type fb = _t16588.data.SForUnpack.body;
        bool _trret2513 = _block_has_cf(fb);
        return _trret2513;
    } else if (_t16588.tag == HirStmt_SMatch) {
        __auto_type arms = _t16588.data.SMatch.arms;
#line 2173 "src/taumir/lower.tr"
        long long j = 0LL;
#line 2174 "src/taumir/lower.tr"
        while ((j < arms->len)) {
#line 2175 "src/taumir/lower.tr"
            if (_block_has_cf(((HirMatchArm*)List_ptr_get(arms, j))->body)) {
#line 2175 "src/taumir/lower.tr"
                return true;
            }
#line 2176 "src/taumir/lower.tr"
            j = (j + 1LL);
        }
#line 2177 "src/taumir/lower.tr"
        return false;
    } else if (_t16588.tag == HirStmt_SWith) {
        __auto_type wb = _t16588.data.SWith.body;
        bool _trret2514 = _block_has_cf(wb);
        return _trret2514;
    } else if (_t16588.tag == HirStmt_SUnsafe) {
        __auto_type ub = _t16588.data.SUnsafe.body;
        bool _trret2515 = _block_has_cf(ub);
        return _trret2515;
    } else if (_t16588.tag == HirStmt_SDefer) {
        __auto_type ds = _t16588.data.SDefer.stmt;
        return _stmt_has_cf(ds);
    } else if (_t16588.tag == HirStmt_STry) {
        __auto_type tb = _t16588.data.STry.try_body;
__auto_type cs = _t16588.data.STry.catches;
__auto_type fb = _t16588.data.STry.finally_b;
#line 2182 "src/taumir/lower.tr"
        if ((_block_has_cf(tb) || _block_has_cf(fb))) {
#line 2182 "src/taumir/lower.tr"
            return true;
        }
#line 2183 "src/taumir/lower.tr"
        long long k = 0LL;
#line 2184 "src/taumir/lower.tr"
        while ((k < cs->len)) {
#line 2185 "src/taumir/lower.tr"
            if (_block_has_cf(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(cs, k)))->body)) {
#line 2185 "src/taumir/lower.tr"
                return true;
            }
#line 2186 "src/taumir/lower.tr"
            k = (k + 1LL);
        }
#line 2187 "src/taumir/lower.tr"
        return false;
    } else if (1) {
        __auto_type _ = _t16588;
        return false;
    }
}

__attribute__((hot)) bool _block_has_cf(HirBlock* b) {
#line 2191 "src/taumir/lower.tr"
    long long i = 0LL;
#line 2192 "src/taumir/lower.tr"
    while ((i < b->stmts->len)) {
#line 2193 "src/taumir/lower.tr"
        if (_stmt_has_cf(((HirStmt*)List_ptr_get(b->stmts, i)))) {
#line 2193 "src/taumir/lower.tr"
            return true;
        }
#line 2194 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 2195 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _lower_try_setjmp(LModule* m, LFunc* lf, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b) {
#line 2204 "src/taumir/lower.tr"
    bool has_catch = (catches->len == 1LL);
#line 2205 "src/taumir/lower.tr"
    TrStr ename = _tr_str_lit_len("__exmsg", 7LL);
#line 2206 "src/taumir/lower.tr"
    if (has_catch) {
#line 2207 "src/taumir/lower.tr"
        HirCatchClause* tcc0 = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, 0LL)));
#line 2208 "src/taumir/lower.tr"
        if ((({ TrStr _apt_t16589 = _tr_str_retain(tcc0->err_name); __auto_type _wr = ((!_is_null_str(_apt_t16589))); _tr_str_release(_apt_t16589); _wr; }) && (!_tr_str_eqv((tcc0->err_name), (_tr_str_lit_len("", 0LL)))))) {
#line 2208 "src/taumir/lower.tr"
            TrStr _strtmp_t16590 = _tr_str_retain(tcc0->err_name);
            _tr_str_release(ename);
            ename = _strtmp_t16590;
        }
    }
#line 2211 "src/taumir/lower.tr"
    List_TrStr* capn = (void*)List_TrStr_new();
#line 2212 "src/taumir/lower.tr"
    List_i64* capt = (void*)List_i64_new();
#line 2213 "src/taumir/lower.tr"
    long long vi = 0LL;
#line 2214 "src/taumir/lower.tr"
    while ((vi < lf->vars->len)) {
#line 2215 "src/taumir/lower.tr"
        TrStr vn = List_TrStr_get(lf->vars, vi);
#line 2216 "src/taumir/lower.tr"
        ({ TrStr _at_t16593 = (_own(vn)); List_TrStr_append(capn, _at_t16593); _tr_str_release(_at_t16593); });
#line 2217 "src/taumir/lower.tr"
        List_i64_append(capt, LFunc_var_type(lf, vn));
#line 2218 "src/taumir/lower.tr"
        vi = (vi + 1LL);
        _tr_str_release(vn);
    }
#line 2220 "src/taumir/lower.tr"
    TrStr tname = ({ __auto_type _ord_t16594 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(m->funcs->len)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_trytry_", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16594); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (lf->name)); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
#line 2221 "src/taumir/lower.tr"
    LFunc* tlf = ({ TrStr _at_t16595 = (_own(tname)); __auto_type _wr = (LFunc_init(_at_t16595)); _tr_str_release(_at_t16595); _wr; });
#line 2222 "src/taumir/lower.tr"
    List_TrStr_append(tlf->params, _tr_str_lit_len("__env", 5LL));
#line 2223 "src/taumir/lower.tr"
    LFunc_add_var(tlf, _tr_str_lit_len("__env", 5LL));
#line 2224 "src/taumir/lower.tr"
    long long ci = 0LL;
#line 2225 "src/taumir/lower.tr"
    while ((ci < capn->len)) {
#line 2226 "src/taumir/lower.tr"
        ({ TrStr _at_t16596 = (List_TrStr_get(capn, ci)); TrStr _ord_t16597 = (_own(_at_t16596)); List_TrStr_append(tlf->captures, _ord_t16597); _tr_str_release(_at_t16596); _tr_str_release(_ord_t16597); });
#line 2227 "src/taumir/lower.tr"
        ({ __auto_type _ord_t16598 = (List_i64_get(capt, ci)); List_i64_append(tlf->cap_tags, _ord_t16598); });
#line 2228 "src/taumir/lower.tr"
        ci = (ci + 1LL);
    }
#line 2229 "src/taumir/lower.tr"
    ({ TrStr _ord_t16599 = (_own(tname)); List_TrStr_append(m->fn_names, _ord_t16599); _tr_str_release(_ord_t16599); });
#line 2230 "src/taumir/lower.tr"
    List_i64_append(m->fn_ret, 0LL);
#line 2231 "src/taumir/lower.tr"
    LFunc_set_cur(tlf, LFunc_new_block(tlf));
#line 2232 "src/taumir/lower.tr"
    if ((!lower_block(m, tlf, try_body))) {
#line 2232 "src/taumir/lower.tr"
        _tr_str_release(ename);
        List_TrStr_free(capn);
        List_i64_free(capt);
        _tr_str_release(tname);
        _tr_obj_release(tlf, _trdrop_LFunc);
        return false;
    }
#line 2233 "src/taumir/lower.tr"
    LFunc_set_term(tlf, LTerm_ctor_TRetInt(0LL));
#line 2234 "src/taumir/lower.tr"
    List_ptr_append(m->funcs, _tr_obj_retain(tlf));
#line 2236 "src/taumir/lower.tr"
    TrStr cname = _tr_str_lit_len("", 0LL);
#line 2237 "src/taumir/lower.tr"
    if (has_catch) {
#line 2238 "src/taumir/lower.tr"
        TrStr _strtmp_t16601 = ({ __auto_type _ord_t16600 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(m->funcs->len)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_trycatch_", 10LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t16600); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (lf->name)); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
        _tr_str_release(cname);
        cname = _strtmp_t16601;
#line 2239 "src/taumir/lower.tr"
        LFunc* clf = ({ TrStr _at_t16602 = (_own(cname)); __auto_type _wr = (LFunc_init(_at_t16602)); _tr_str_release(_at_t16602); _wr; });
#line 2240 "src/taumir/lower.tr"
        List_TrStr_append(clf->params, _tr_str_lit_len("__env", 5LL));
#line 2241 "src/taumir/lower.tr"
        LFunc_add_var(clf, _tr_str_lit_len("__env", 5LL));
#line 2242 "src/taumir/lower.tr"
        ({ TrStr _ord_t16603 = (_own(ename)); List_TrStr_append(clf->params, _ord_t16603); _tr_str_release(_ord_t16603); });
#line 2243 "src/taumir/lower.tr"
        ({ TrStr _at_t16604 = (_own(ename)); LFunc_add_var(clf, _at_t16604); _tr_str_release(_at_t16604); });
#line 2244 "src/taumir/lower.tr"
        LFunc_set_var_type(clf, ename, 1LL);
#line 2245 "src/taumir/lower.tr"
        long long ci2 = 0LL;
#line 2246 "src/taumir/lower.tr"
        while ((ci2 < capn->len)) {
#line 2247 "src/taumir/lower.tr"
            ({ TrStr _at_t16605 = (List_TrStr_get(capn, ci2)); TrStr _ord_t16606 = (_own(_at_t16605)); List_TrStr_append(clf->captures, _ord_t16606); _tr_str_release(_at_t16605); _tr_str_release(_ord_t16606); });
#line 2248 "src/taumir/lower.tr"
            ({ __auto_type _ord_t16607 = (List_i64_get(capt, ci2)); List_i64_append(clf->cap_tags, _ord_t16607); });
#line 2249 "src/taumir/lower.tr"
            ci2 = (ci2 + 1LL);
        }
#line 2250 "src/taumir/lower.tr"
        ({ TrStr _ord_t16608 = (_own(cname)); List_TrStr_append(m->fn_names, _ord_t16608); _tr_str_release(_ord_t16608); });
#line 2251 "src/taumir/lower.tr"
        List_i64_append(m->fn_ret, 0LL);
#line 2252 "src/taumir/lower.tr"
        LFunc_set_cur(clf, LFunc_new_block(clf));
#line 2253 "src/taumir/lower.tr"
        if ((!lower_block(m, clf, _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, 0LL)))->body))) {
#line 2253 "src/taumir/lower.tr"
            _tr_str_release(ename);
            List_TrStr_free(capn);
            List_i64_free(capt);
            _tr_str_release(tname);
            _tr_obj_release(tlf, _trdrop_LFunc);
            _tr_str_release(cname);
            _tr_obj_release(clf, _trdrop_LFunc);
            return false;
        }
#line 2254 "src/taumir/lower.tr"
        LFunc_set_term(clf, LTerm_ctor_TRetInt(0LL));
#line 2255 "src/taumir/lower.tr"
        List_ptr_append(m->funcs, _tr_obj_retain(clf));
        _tr_obj_release(clf, _trdrop_LFunc);
    }
#line 2257 "src/taumir/lower.tr"
    long long envsz = LFunc_new_vreg(lf);
#line 2258 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(envsz, ((1LL + capn->len) * 8LL)));
#line 2259 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 2260 "src/taumir/lower.tr"
    List_i64* ea = (void*)List_i64_new();
#line 2261 "src/taumir/lower.tr"
    List_i64_append(ea, envsz);
#line 2262 "src/taumir/lower.tr"
    long long env = LFunc_new_vreg(lf);
#line 2263 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(env, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), ea));
#line 2264 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, env, 12LL);
#line 2265 "src/taumir/lower.tr"
    long long ci3 = 0LL;
#line 2266 "src/taumir/lower.tr"
    while ((ci3 < capn->len)) {
#line 2267 "src/taumir/lower.tr"
        long long av = LFunc_new_vreg(lf);
#line 2268 "src/taumir/lower.tr"
        ({ TrStr _at_t16610 = (List_TrStr_get(capn, ci3)); LFunc_emit(lf, LInst_ctor_IAddrVar(av, _at_t16610)); _tr_str_release(_at_t16610); });
#line 2269 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, av, 12LL);
#line 2270 "src/taumir/lower.tr"
        _emit_field_set(m, lf, env, ((1LL + ci3) * 8LL), av);
#line 2271 "src/taumir/lower.tr"
        ci3 = (ci3 + 1LL);
    }
#line 2272 "src/taumir/lower.tr"
    long long tfa = LFunc_new_vreg(lf);
#line 2273 "src/taumir/lower.tr"
    ({ TrStr _at_t16611 = (_own(tname)); LFunc_emit(lf, LInst_ctor_IFuncAddr(tfa, _at_t16611)); _tr_str_release(_at_t16611); });
#line 2274 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, tfa, 12LL);
#line 2275 "src/taumir/lower.tr"
    long long cfa = LFunc_new_vreg(lf);
#line 2276 "src/taumir/lower.tr"
    if (has_catch) {
#line 2277 "src/taumir/lower.tr"
        ({ TrStr _at_t16612 = (_own(cname)); LFunc_emit(lf, LInst_ctor_IFuncAddr(cfa, _at_t16612)); _tr_str_release(_at_t16612); });
    } else {
#line 2279 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(cfa, 0LL));
    }
#line 2280 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, cfa, 12LL);
#line 2281 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_try_catch", 16LL));
#line 2282 "src/taumir/lower.tr"
    List_i64* ta = (void*)List_i64_new();
#line 2283 "src/taumir/lower.tr"
    List_i64_append(ta, tfa);
#line 2284 "src/taumir/lower.tr"
    List_i64_append(ta, cfa);
#line 2285 "src/taumir/lower.tr"
    List_i64_append(ta, env);
#line 2286 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_try_catch", 16LL), ta));
#line 2287 "src/taumir/lower.tr"
    _release_obj(m, lf, env);
#line 2289 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, finally_b))) {
#line 2289 "src/taumir/lower.tr"
        _tr_str_release(ename);
        List_TrStr_free(capn);
        List_i64_free(capt);
        _tr_str_release(tname);
        _tr_obj_release(tlf, _trdrop_LFunc);
        _tr_str_release(cname);
        List_i64_free(ea);
        List_i64_free(ta);
        return false;
    }
#line 2290 "src/taumir/lower.tr"
    _tr_str_release(ename);
    List_TrStr_free(capn);
    List_i64_free(capt);
    _tr_str_release(tname);
    _tr_obj_release(tlf, _trdrop_LFunc);
    _tr_str_release(cname);
    List_i64_free(ea);
    List_i64_free(ta);
    return true;
}

__attribute__((hot)) bool _is_vstruct_lvalue(HirExpr* e) {
#line 2295 "src/taumir/lower.tr"
    __auto_type _t16614 = _TR_PTR_DEREF(e);
    if (_t16614.tag == HirExpr_EIdent) {
        return true;
    } else if (_t16614.tag == HirExpr_EPropAccess) {
        return true;
    } else if (1) {
        __auto_type _ = _t16614;
        return false;
    }
}

__attribute__((hot)) long long _copy_value_struct(LModule* m, LFunc* lf, long long src, TrStr cls) {
#line 2304 "src/taumir/lower.tr"
    long long ci = LModule_class_index(m, cls);
#line 2305 "src/taumir/lower.tr"
    if ((ci < 0LL)) {
#line 2305 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 2306 "src/taumir/lower.tr"
    ClassLayout* lay = ((ClassLayout*)List_ptr_get(m->classes, ci));
#line 2307 "src/taumir/lower.tr"
    long long fi = 0LL;
#line 2308 "src/taumir/lower.tr"
    while ((fi < lay->ftags->len)) {
#line 2309 "src/taumir/lower.tr"
        long long ft = List_i64_get(lay->ftags, fi);
#line 2310 "src/taumir/lower.tr"
        if (((((((ft != 0LL) && (ft != 4LL)) && (ft != 5LL)) && (ft != 1LL)) && (ft != 10LL)) && (ft != 11LL))) {
#line 2310 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 2311 "src/taumir/lower.tr"
        fi = (fi + 1LL);
    }
#line 2312 "src/taumir/lower.tr"
    long long szc = LFunc_new_vreg(lf);
#line 2313 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(szc, LModule_class_size(m, cls)));
#line 2314 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 2315 "src/taumir/lower.tr"
    List_i64* aa = (void*)List_i64_new();
#line 2316 "src/taumir/lower.tr"
    List_i64_append(aa, szc);
#line 2317 "src/taumir/lower.tr"
    long long dst = LFunc_new_vreg(lf);
#line 2318 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(dst, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), aa));
#line 2319 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dst, 10LL);
#line 2321 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_c_memcpy", 12LL));
#line 2322 "src/taumir/lower.tr"
    List_i64* cpa = (void*)List_i64_new();
#line 2323 "src/taumir/lower.tr"
    List_i64_append(cpa, dst);
#line 2324 "src/taumir/lower.tr"
    List_i64_append(cpa, src);
#line 2325 "src/taumir/lower.tr"
    List_i64_append(cpa, szc);
#line 2326 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_c_memcpy", 12LL), cpa));
#line 2329 "src/taumir/lower.tr"
    _attach_class_drop(m, lf, dst, cls);
#line 2330 "src/taumir/lower.tr"
    long long fi2 = 0LL;
#line 2331 "src/taumir/lower.tr"
    while ((fi2 < lay->ftags->len)) {
#line 2332 "src/taumir/lower.tr"
        long long ft2 = List_i64_get(lay->ftags, fi2);
#line 2333 "src/taumir/lower.tr"
        if ((((ft2 == 1LL) || (ft2 == 10LL)) || (ft2 == 11LL))) {
#line 2334 "src/taumir/lower.tr"
            long long fv = _emit_field_get(m, lf, dst, (fi2 * 8LL), ft2);
#line 2335 "src/taumir/lower.tr"
            if ((ft2 == 1LL)) {
#line 2335 "src/taumir/lower.tr"
                _retain_str(m, lf, fv);
            } else {
#line 2336 "src/taumir/lower.tr"
                _retain_obj(m, lf, fv);
            }
        }
#line 2337 "src/taumir/lower.tr"
        fi2 = (fi2 + 1LL);
    }
#line 2338 "src/taumir/lower.tr"
    _fresh_mark_obj(lf, dst);
#line 2339 "src/taumir/lower.tr"
    long long _trret2516 = dst;
    List_i64_free(aa);
    List_i64_free(cpa);
    return _trret2516;
}

__attribute__((hot)) long long _value_struct_generic_size(LModule* m, AstType* ty) {
#line 2345 "src/taumir/lower.tr"
    long long gi = 0LL;
#line 2346 "src/taumir/lower.tr"
    while ((gi < m->hir_prog->classes->len)) {
#line 2347 "src/taumir/lower.tr"
        HirClass* gc = ((HirClass*)List_ptr_get(m->hir_prog->classes, gi));
#line 2348 "src/taumir/lower.tr"
        if (((_tr_str_eqv((gc->name), (ty->name)) && (gc->generics->len > 0LL)) && (!gc->is_class))) {
#line 2349 "src/taumir/lower.tr"
            long long n = gc->fields->len;
#line 2350 "src/taumir/lower.tr"
            if ((n < 1LL)) {
#line 2350 "src/taumir/lower.tr"
                n = 1LL;
            }
#line 2351 "src/taumir/lower.tr"
            long long _trret2517 = (n * 8LL);
            return _trret2517;
        }
#line 2352 "src/taumir/lower.tr"
        gi = (gi + 1LL);
    }
#line 2353 "src/taumir/lower.tr"
    return 0LL;
}

__attribute__((hot)) TrStr _mo_ident(HirExpr* e) {
#line 2356 "src/taumir/lower.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2356 "src/taumir/lower.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 2357 "src/taumir/lower.tr"
    __auto_type _t16617 = _TR_PTR_DEREF(e);
    if (_t16617.tag == HirExpr_EIdent) {
        __auto_type n = _t16617.data.EIdent.name;
        TrStr _trret2518 = _tr_str_retain(n);
        return _trret2518;
    } else if (1) {
        __auto_type _ = _t16617;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) bool _gen_ret_is_coll(LModule* m, AstType* ty) {
#line 2364 "src/taumir/lower.tr"
    AstType* t = ty;
#line 2365 "src/taumir/lower.tr"
    long long sbi = 0LL;
#line 2366 "src/taumir/lower.tr"
    while ((sbi < m->subst_names->len)) {
#line 2367 "src/taumir/lower.tr"
        if (((t->args->len == 0LL) && ({ __auto_type _ord_t16618 = (List_TrStr_get(m->subst_names, sbi)); __auto_type _wr = (({ TrStr _cmpa_t16619 = (_ord_t16618); TrStr _cmpb_t16620 = (t->name); _Bool _cmpr_t16621 = _tr_str_eqv(_cmpa_t16619, _cmpb_t16620); _tr_str_release(_cmpa_t16619); _cmpr_t16621; })); _wr; }))) {
#line 2368 "src/taumir/lower.tr"
            t = _TR_PTR_DEREF(((AstType**)List_ptr_get(m->subst_tys, sbi)));
#line 2369 "src/taumir/lower.tr"
            break;
        }
#line 2370 "src/taumir/lower.tr"
        sbi = (sbi + 1LL);
    }
#line 2371 "src/taumir/lower.tr"
    bool _trret2519 = ((((_tr_str_eqv((t->name), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((t->name), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((t->name), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((t->name), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((t->name), (_tr_str_lit_len("Set", 3LL))));
    return _trret2519;
}

__attribute__((hot)) HirExpr* _gen_ret_unwrap(LModule* m, HirExpr* e) {
#line 2376 "src/taumir/lower.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2376 "src/taumir/lower.tr"
        return e;
    }
#line 2377 "src/taumir/lower.tr"
    __auto_type _t16622 = _TR_PTR_DEREF(e);
    if (_t16622.tag == HirExpr_ECall) {
        __auto_type gc = _t16622.data.ECall.callee;
__auto_type gargs = _t16622.data.ECall.args;
__auto_type gty = _t16622.data.ECall.ty;
#line 2379 "src/taumir/lower.tr"
        if (((({ TrStr _cmpa_t16623 = (_ident_name(gc)); TrStr _cmpb_t16624 = (_tr_str_lit_len("_tr_gen_ret_retain", 18LL)); _Bool _cmpr_t16625 = _tr_str_eqv(_cmpa_t16623, _cmpb_t16624); _tr_str_release(_cmpa_t16623); _cmpr_t16625; }) && (gargs->len == 1LL)) && (!_gen_ret_is_coll(m, gty)))) {
#line 2379 "src/taumir/lower.tr"
            HirExpr* _trret2520 = ((HirExpr*)List_ptr_get(gargs, 0LL));
            return _trret2520;
        }
    } else if (1) {
        __auto_type _ = _t16622;
        /* pass */
    }
#line 2381 "src/taumir/lower.tr"
    return e;
}

__attribute__((hot)) bool _lower_stmt_impl(LModule* m, LFunc* lf, HirStmt* s) {
#line 2384 "src/taumir/lower.tr"
    __auto_type _t16626 = _TR_PTR_DEREF(s);
    if (_t16626.tag == HirStmt_SLet) {
        __auto_type mln = _t16626.data.SLet.name;
__auto_type mown = _t16626.data.SLet.ownership;
__auto_type mmut = _t16626.data.SLet.is_mut;
__auto_type mcst = _t16626.data.SLet.is_const;
__auto_type mshr = _t16626.data.SLet.is_shared;
__auto_type mty = _t16626.data.SLet.ty;
__auto_type mval = _t16626.data.SLet.val;
#line 2388 "src/taumir/lower.tr"
        if ((((unsigned long long)(mval)) != ((unsigned long long)(0LL)))) {
#line 2389 "src/taumir/lower.tr"
            __auto_type _t16627 = _TR_PTR_DEREF(mval);
            if (_t16627.tag == HirExpr_ECall) {
                __auto_type mvc = _t16627.data.ECall.callee;
__auto_type mva = _t16627.data.ECall.args;
#line 2391 "src/taumir/lower.tr"
                if ((({ TrStr _cmpa_t16628 = (_ident_name(mvc)); TrStr _cmpb_t16629 = (_tr_str_lit_len("_tr_move_try", 12LL)); _Bool _cmpr_t16630 = _tr_str_eqv(_cmpa_t16628, _cmpb_t16629); _tr_str_release(_cmpa_t16628); _cmpr_t16630; }) && (mva->len == 1LL))) {
#line 2392 "src/taumir/lower.tr"
                    bool _trret2521 = _lower_stmt_impl(m, lf, box_hirstmt(HirStmt_ctor_SLet(mln, mown, mmut, mcst, mshr, mty, ((HirExpr*)List_ptr_get(mva, 0LL)))));
                    return _trret2521;
                }
#line 2395 "src/taumir/lower.tr"
                if ((({ TrStr _cmpa_t16631 = (_ident_name(mvc)); TrStr _cmpb_t16632 = (_tr_str_lit_len("_tr_move_from", 13LL)); _Bool _cmpr_t16633 = _tr_str_eqv(_cmpa_t16631, _cmpb_t16632); _tr_str_release(_cmpa_t16631); _cmpr_t16633; }) && (mva->len == 1LL))) {
#line 2396 "src/taumir/lower.tr"
                    TrStr _mvx = _ident_name(((HirExpr*)List_ptr_get(mva, 0LL)));
#line 2397 "src/taumir/lower.tr"
                    if ((!_lower_stmt_impl(m, lf, box_hirstmt(HirStmt_ctor_SLet(mln, mown, mmut, mcst, mshr, mty, ((HirExpr*)List_ptr_get(mva, 0LL))))))) {
#line 2397 "src/taumir/lower.tr"
                        _tr_str_release(_mvx);
                        return false;
                    }
#line 2398 "src/taumir/lower.tr"
                    if ((!_tr_str_eqv((_mvx), (_tr_str_lit_len("", 0LL))))) {
#line 2398 "src/taumir/lower.tr"
                        bool _trret2522 = ({ TrStr _apt_t16634 = _tr_str_retain(mty->name); __auto_type _wr = (_lower_stmt_impl(m, lf, box_hirstmt(HirStmt_ctor_SAutoDrop(_mvx, _apt_t16634)))); _tr_str_release(_apt_t16634); _wr; });
                        _tr_str_release(_mvx);
                        return _trret2522;
                    }
#line 2399 "src/taumir/lower.tr"
                    _tr_str_release(_mvx);
                    return true;
                }
            } else if (1) {
                __auto_type _ = _t16627;
                /* pass */
            }
        }
    } else if (_t16626.tag == HirStmt_SReturn) {
        __auto_type grv = _t16626.data.SReturn.val;
#line 2402 "src/taumir/lower.tr"
        HirExpr* _gru = _gen_ret_unwrap(m, grv);
#line 2403 "src/taumir/lower.tr"
        if ((((unsigned long long)(_gru)) != ((unsigned long long)(grv)))) {
#line 2403 "src/taumir/lower.tr"
            return _lower_stmt_impl(m, lf, box_hirstmt(HirStmt_ctor_SReturn(_gru)));
        }
    } else if (1) {
        __auto_type _ = _t16626;
        /* pass */
    }
#line 2405 "src/taumir/lower.tr"
    __auto_type _t16635 = _TR_PTR_DEREF(s);
    if (_t16635.tag == HirStmt_SLineMarker) {
        __auto_type _ = _t16635.data.SLineMarker.n;
        return true;
    } else if (_t16635.tag == HirStmt_SPass) {
        return true;
    } else if (_t16635.tag == HirStmt_SAutoDrop) {
        __auto_type name = _t16635.data.SAutoDrop.name;
#line 2413 "src/taumir/lower.tr"
        if (_tr_str_eqv((name), (_tr_str_lit_len("_", 1LL)))) {
#line 2413 "src/taumir/lower.tr"
            return true;
        }
#line 2418 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, name) >= 0LL) && (!_is_param(lf, name)))) {
#line 2419 "src/taumir/lower.tr"
            long long dvt = LFunc_var_type(lf, name);
#line 2420 "src/taumir/lower.tr"
            if ((dvt == 1LL)) {
#line 2421 "src/taumir/lower.tr"
                long long dv = LFunc_new_vreg(lf);
#line 2422 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ILoadVar(dv, name));
#line 2423 "src/taumir/lower.tr"
                _release_str(m, lf, dv);
            } else if (((dvt == 10LL) || (dvt == 11LL))) {
#line 2425 "src/taumir/lower.tr"
                long long ov = LFunc_new_vreg(lf);
#line 2426 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ILoadVar(ov, name));
#line 2427 "src/taumir/lower.tr"
                _release_obj(m, lf, ov);
            }
        }
#line 2428 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SFree) {
        __auto_type _ = _t16635.data.SFree.name;
        return true;
    } else if (_t16635.tag == HirStmt_SReturn) {
        __auto_type val = _t16635.data.SReturn.val;
#line 2431 "src/taumir/lower.tr"
        if (lf->in_defer) {
#line 2431 "src/taumir/lower.tr"
            return false;
        }
#line 2432 "src/taumir/lower.tr"
        if ((lf->is_throws && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 2434 "src/taumir/lower.tr"
            long long orv = lower_expr(m, lf, val);
#line 2435 "src/taumir/lower.tr"
            if ((orv < 0LL)) {
#line 2435 "src/taumir/lower.tr"
                return false;
            }
#line 2436 "src/taumir/lower.tr"
            long long okr = _wrap_result(m, lf, 0LL, orv, lf->throws_ok_tag);
#line 2437 "src/taumir/lower.tr"
            _fresh_take_obj(lf, okr);
#line 2438 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2439 "src/taumir/lower.tr"
            if ((!_run_defers(m, lf))) {
#line 2439 "src/taumir/lower.tr"
                return false;
            }
#line 2440 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TRetVal(okr));
#line 2441 "src/taumir/lower.tr"
            return true;
        }
#line 2442 "src/taumir/lower.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2443 "src/taumir/lower.tr"
            long long rv = lower_expr(m, lf, val);
#line 2444 "src/taumir/lower.tr"
            if ((rv < 0LL)) {
#line 2444 "src/taumir/lower.tr"
                return false;
            }
#line 2445 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, rv) == 1LL)) {
#line 2445 "src/taumir/lower.tr"
                _secure_str(m, lf, rv);
            }
#line 2446 "src/taumir/lower.tr"
            if (((LFunc_vreg_type(lf, rv) == 10LL) || (LFunc_vreg_type(lf, rv) == 11LL))) {
#line 2451 "src/taumir/lower.tr"
                if ((!_is_owned_local_return(lf, val))) {
#line 2452 "src/taumir/lower.tr"
                    _secure_obj(m, lf, rv);
                } else {
#line 2454 "src/taumir/lower.tr"
                    _fresh_take_obj(lf, rv);
                }
            }
#line 2455 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2456 "src/taumir/lower.tr"
            if ((!_run_defers(m, lf))) {
#line 2456 "src/taumir/lower.tr"
                return false;
            }
#line 2457 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TRetVal(rv));
        } else {
#line 2459 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2460 "src/taumir/lower.tr"
            if ((!_run_defers(m, lf))) {
#line 2460 "src/taumir/lower.tr"
                return false;
            }
#line 2461 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TRetInt(0LL));
        }
#line 2462 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SLet) {
        __auto_type name = _t16635.data.SLet.name;
__auto_type ty = _t16635.data.SLet.ty;
__auto_type val = _t16635.data.SLet.val;
#line 2464 "src/taumir/lower.tr"
        if ((((unsigned long long)(val)) == ((unsigned long long)(0LL)))) {
#line 2477 "src/taumir/lower.tr"
            if ((((m->target_llvm && _tr_str_eqv((ty->name), (_tr_str_lit_len("Array", 5LL)))) && (ty->array_size > 0LL)) && (ty->args->len > 0LL))) {
#line 2478 "src/taumir/lower.tr"
                long long aetag = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL))));
#line 2479 "src/taumir/lower.tr"
                if (((aetag != 0LL) && (aetag != 4LL))) {
#line 2479 "src/taumir/lower.tr"
                    return false;
                }
#line 2480 "src/taumir/lower.tr"
                long long alen = ty->array_size;
#line 2481 "src/taumir/lower.tr"
                LFunc_add_var(lf, name);
#line 2482 "src/taumir/lower.tr"
                LFunc_set_var_type(lf, name, aetag);
#line 2483 "src/taumir/lower.tr"
                LFunc_set_var_arr(lf, name, alen);
#line 2484 "src/taumir/lower.tr"
                long long zc = LFunc_new_vreg(lf);
#line 2485 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(zc, 0LL));
#line 2486 "src/taumir/lower.tr"
                long long zi = 0LL;
#line 2487 "src/taumir/lower.tr"
                while ((zi < alen)) {
#line 2488 "src/taumir/lower.tr"
                    long long zidx = LFunc_new_vreg(lf);
#line 2489 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IConst(zidx, zi));
#line 2490 "src/taumir/lower.tr"
                    long long zaddr = _array_elem_addr(m, lf, name, zidx);
#line 2491 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IStore(zaddr, 0LL, zc, 2LL));
#line 2492 "src/taumir/lower.tr"
                    zi = (zi + 1LL);
                }
#line 2493 "src/taumir/lower.tr"
                return true;
            }
#line 2494 "src/taumir/lower.tr"
            long long dtag = _tag_of(m, ty);
#line 2495 "src/taumir/lower.tr"
            if ((((dtag != 0LL) && (dtag != 4LL)) && (dtag != 5LL))) {
#line 2495 "src/taumir/lower.tr"
                return false;
            }
#line 2496 "src/taumir/lower.tr"
            LFunc_add_var(lf, name);
#line 2497 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, name, dtag);
#line 2498 "src/taumir/lower.tr"
            return true;
        }
#line 2499 "src/taumir/lower.tr"
        long long v = lower_expr(m, lf, val);
#line 2500 "src/taumir/lower.tr"
        if ((v < 0LL)) {
#line 2500 "src/taumir/lower.tr"
            return false;
        }
#line 2503 "src/taumir/lower.tr"
        long long vtag = LFunc_vreg_type(lf, v);
#line 2504 "src/taumir/lower.tr"
        if (((((vtag == 2LL) || (vtag == 3LL)) || (vtag == 14LL)) || (vtag == 19LL))) {
#line 2505 "src/taumir/lower.tr"
            long long ann_lt = _list_tag_from_ann(m, ty);
#line 2506 "src/taumir/lower.tr"
            if (((ann_lt >= 0LL) && (ann_lt != vtag))) {
#line 2507 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, v, ann_lt);
#line 2508 "src/taumir/lower.tr"
                vtag = ann_lt;
            }
        } else if (_is_dict_tag(vtag)) {
#line 2510 "src/taumir/lower.tr"
            long long ann_dt = _dict_tag_from_ann(m, ty);
#line 2511 "src/taumir/lower.tr"
            if (((ann_dt >= 0LL) && (ann_dt != vtag))) {
#line 2512 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, v, ann_dt);
#line 2513 "src/taumir/lower.tr"
                vtag = ann_dt;
            }
        } else if (((vtag == 4LL) && ({ TrStr _apt_t16636 = _tr_str_retain(ty->name); __auto_type _wr = (_is_int_typename(_apt_t16636)); _tr_str_release(_apt_t16636); _wr; }))) {
#line 2516 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, v, 0LL);
#line 2517 "src/taumir/lower.tr"
            vtag = 0LL;
        } else if (((vtag == 0LL) && _tr_str_eqv((ty->name), (_tr_str_lit_len("bool", 4LL))))) {
#line 2520 "src/taumir/lower.tr"
            long long nbv = _norm_bool(lf, v);
#line 2521 "src/taumir/lower.tr"
            v = nbv;
#line 2522 "src/taumir/lower.tr"
            vtag = 4LL;
        }
#line 2523 "src/taumir/lower.tr"
        if ((vtag == 1LL)) {
#line 2523 "src/taumir/lower.tr"
            _secure_str(m, lf, v);
        }
#line 2527 "src/taumir/lower.tr"
        TrStr _vs_cls = _tr_str_lit_len("", 0LL);
#line 2528 "src/taumir/lower.tr"
        if ((vtag == 10LL)) {
#line 2528 "src/taumir/lower.tr"
            TrStr _strtmp_t16637 = _val_obj_cls(m, lf, val);
            _tr_str_release(_vs_cls);
            _vs_cls = _strtmp_t16637;
        }
#line 2529 "src/taumir/lower.tr"
        bool _is_vstruct = (((vtag == 10LL) && (!_is_null_str(_vs_cls))) && LModule_is_value_class(m, _vs_cls));
#line 2530 "src/taumir/lower.tr"
        if ((_is_vstruct && _is_vstruct_lvalue(val))) {
#line 2531 "src/taumir/lower.tr"
            long long _cpv = _copy_value_struct(m, lf, v, _vs_cls);
#line 2532 "src/taumir/lower.tr"
            if ((_cpv < 0LL)) {
#line 2532 "src/taumir/lower.tr"
                _tr_str_release(_vs_cls);
                return false;
            }
#line 2533 "src/taumir/lower.tr"
            v = _cpv;
#line 2534 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, v, 10LL);
        }
#line 2535 "src/taumir/lower.tr"
        if (((vtag == 10LL) || (vtag == 11LL))) {
#line 2536 "src/taumir/lower.tr"
            _secure_obj(m, lf, v);
        }
#line 2537 "src/taumir/lower.tr"
        LFunc_add_var(lf, name);
#line 2538 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, name, vtag);
#line 2539 "src/taumir/lower.tr"
        if (((LFunc_vreg_type(lf, v) == 10LL) || (LFunc_vreg_type(lf, v) == 11LL))) {
#line 2540 "src/taumir/lower.tr"
            TrStr lvcn = _val_obj_cls(m, lf, val);
#line 2541 "src/taumir/lower.tr"
            if ((((!_is_null_str(lvcn)) && (!_tr_str_eqv((lvcn), (_tr_str_lit_len("", 0LL))))) && (LModule_is_class(m, lvcn) || LModule_is_enum(m, lvcn)))) {
#line 2542 "src/taumir/lower.tr"
                ({ TrStr _at_t16638 = (_own(lvcn)); LFunc_set_var_cls(lf, name, _at_t16638); _tr_str_release(_at_t16638); });
            }
            _tr_str_release(lvcn);
        }
#line 2543 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, v) == 12LL)) {
#line 2544 "src/taumir/lower.tr"
            LFunc_set_var_xret(lf, name, LFunc_vreg_xret_of(lf, v));
        }
#line 2545 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(name, v));
#line 2546 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2547 "src/taumir/lower.tr"
        _tr_str_release(_vs_cls);
        return true;
    } else if (_t16635.tag == HirStmt_SAssign) {
        __auto_type target = _t16635.data.SAssign.target;
__auto_type val = _t16635.data.SAssign.val;
#line 2550 "src/taumir/lower.tr"
        __auto_type _t16639 = _TR_PTR_DEREF(target);
        if (_t16639.tag == HirExpr_EMethodCall) {
            __auto_type mobj = _t16639.data.EMethodCall.obj;
__auto_type mmeth = _t16639.data.EMethodCall.method;
__auto_type midx = _t16639.data.EMethodCall.args;
#line 2552 "src/taumir/lower.tr"
            if ((_tr_str_eqv((mmeth), (_tr_str_lit_len("get_index", 9LL))) && (midx->len == 1LL))) {
#line 2553 "src/taumir/lower.tr"
                bool _trret2523 = _lower_index_set(m, lf, mobj, ((HirExpr*)List_ptr_get(midx, 0LL)), val);
                return _trret2523;
            }
#line 2554 "src/taumir/lower.tr"
            return false;
        } else if (_t16639.tag == HirExpr_EIndex) {
            __auto_type iobj = _t16639.data.EIndex.obj;
__auto_type iidx = _t16639.data.EIndex._tr_v_index;
#line 2556 "src/taumir/lower.tr"
            return _lower_index_set(m, lf, iobj, iidx, val);
        } else if (_t16639.tag == HirExpr_EPropAccess) {
            __auto_type pobj = _t16639.data.EPropAccess.obj;
__auto_type pprop = _t16639.data.EPropAccess.prop;
#line 2558 "src/taumir/lower.tr"
            bool _trret2524 = _lower_field_set(m, lf, pobj, pprop, val);
            return _trret2524;
        } else if (1) {
            __auto_type _ = _t16639;
#line 2560 "src/taumir/lower.tr"
            /* pass */
        }
#line 2561 "src/taumir/lower.tr"
        TrStr tn = _ident_name(target);
#line 2562 "src/taumir/lower.tr"
        if (_tr_str_eqv((tn), (_tr_str_lit_len("", 0LL)))) {
#line 2562 "src/taumir/lower.tr"
            _tr_str_release(tn);
            return false;
        }
#line 2566 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, tn) < 0LL) && (LFunc_capture_index(lf, tn) >= 0LL))) {
#line 2567 "src/taumir/lower.tr"
            long long wcix = LFunc_capture_index(lf, tn);
#line 2568 "src/taumir/lower.tr"
            long long wtag = List_i64_get(lf->cap_tags, wcix);
#line 2569 "src/taumir/lower.tr"
            if ((((wtag != 0LL) && (wtag != 4LL)) && (wtag != 5LL))) {
#line 2569 "src/taumir/lower.tr"
                _tr_str_release(tn);
                return false;
            }
#line 2570 "src/taumir/lower.tr"
            long long wv = lower_expr(m, lf, val);
#line 2571 "src/taumir/lower.tr"
            if ((wv < 0LL)) {
#line 2571 "src/taumir/lower.tr"
                _tr_str_release(tn);
                return false;
            }
#line 2572 "src/taumir/lower.tr"
            long long wvt = LFunc_vreg_type(lf, wv);
#line 2573 "src/taumir/lower.tr"
            if ((wtag == 5LL)) {
#line 2574 "src/taumir/lower.tr"
                if ((wvt == 0LL)) {
#line 2574 "src/taumir/lower.tr"
                    wv = _promote_f(lf, wv);
                } else if ((wvt != 5LL)) {
#line 2575 "src/taumir/lower.tr"
                    _tr_str_release(tn);
                    return false;
                }
#line 2576 "src/taumir/lower.tr"
                long long wb = LFunc_new_vreg(lf);
#line 2577 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(wb, wv));
#line 2578 "src/taumir/lower.tr"
                wv = wb;
            } else if ((!_field_tag_ok(wvt, wtag))) {
#line 2580 "src/taumir/lower.tr"
                _tr_str_release(tn);
                return false;
            }
#line 2581 "src/taumir/lower.tr"
            long long wenv = LFunc_new_vreg(lf);
#line 2582 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(wenv, _tr_str_lit_len("__env", 5LL)));
#line 2583 "src/taumir/lower.tr"
            long long waddr = _emit_field_get(m, lf, wenv, ((1LL + wcix) * 8LL), 0LL);
#line 2584 "src/taumir/lower.tr"
            _emit_field_set(m, lf, waddr, 0LL, wv);
#line 2585 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2586 "src/taumir/lower.tr"
            _tr_str_release(tn);
            return true;
        }
#line 2587 "src/taumir/lower.tr"
        long long v2 = lower_expr(m, lf, val);
#line 2588 "src/taumir/lower.tr"
        if ((v2 < 0LL)) {
#line 2588 "src/taumir/lower.tr"
            _tr_str_release(tn);
            return false;
        }
#line 2589 "src/taumir/lower.tr"
        bool had_old_str = ((LFunc_var_index(lf, tn) >= 0LL) && (LFunc_var_type(lf, tn) == 1LL));
#line 2590 "src/taumir/lower.tr"
        long long oldot = 0LL;
#line 2591 "src/taumir/lower.tr"
        if ((LFunc_var_index(lf, tn) >= 0LL)) {
#line 2591 "src/taumir/lower.tr"
            oldot = LFunc_var_type(lf, tn);
        }
#line 2592 "src/taumir/lower.tr"
        bool had_old_obj = ((oldot == 10LL) || (oldot == 11LL));
#line 2593 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, v2) == 1LL)) {
#line 2593 "src/taumir/lower.tr"
            _secure_str(m, lf, v2);
        }
#line 2594 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, v2) == 10LL)) {
#line 2595 "src/taumir/lower.tr"
            TrStr _av_cls = _val_obj_cls(m, lf, val);
#line 2596 "src/taumir/lower.tr"
            if ((((!_is_null_str(_av_cls)) && LModule_is_value_class(m, _av_cls)) && _is_vstruct_lvalue(val))) {
#line 2597 "src/taumir/lower.tr"
                long long _acp = _copy_value_struct(m, lf, v2, _av_cls);
#line 2598 "src/taumir/lower.tr"
                if ((_acp < 0LL)) {
#line 2598 "src/taumir/lower.tr"
                    _tr_str_release(tn);
                    _tr_str_release(_av_cls);
                    return false;
                }
#line 2599 "src/taumir/lower.tr"
                v2 = _acp;
#line 2600 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, v2, 10LL);
            }
            _tr_str_release(_av_cls);
        }
#line 2601 "src/taumir/lower.tr"
        if (((LFunc_vreg_type(lf, v2) == 10LL) || (LFunc_vreg_type(lf, v2) == 11LL))) {
#line 2601 "src/taumir/lower.tr"
            _secure_obj(m, lf, v2);
        }
#line 2602 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, tn) < 0LL) && LModule_is_global(m, tn))) {
#line 2603 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreGlobal(LModule_global_index(m, tn), v2));
#line 2604 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2605 "src/taumir/lower.tr"
            _tr_str_release(tn);
            return true;
        }
#line 2606 "src/taumir/lower.tr"
        if (had_old_str) {
#line 2607 "src/taumir/lower.tr"
            long long oldv = LFunc_new_vreg(lf);
#line 2608 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(oldv, tn));
#line 2609 "src/taumir/lower.tr"
            _release_str(m, lf, oldv);
        }
#line 2610 "src/taumir/lower.tr"
        if (had_old_obj) {
#line 2611 "src/taumir/lower.tr"
            long long oldov = LFunc_new_vreg(lf);
#line 2612 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(oldov, tn));
#line 2613 "src/taumir/lower.tr"
            _release_obj(m, lf, oldov);
        }
#line 2614 "src/taumir/lower.tr"
        LFunc_add_var(lf, tn);
#line 2615 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, tn, LFunc_vreg_type(lf, v2));
#line 2616 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(tn, v2));
#line 2617 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2618 "src/taumir/lower.tr"
        _tr_str_release(tn);
        return true;
    } else if (_t16635.tag == HirStmt_SIf) {
        __auto_type cond = _t16635.data.SIf.cond;
__auto_type then_b = _t16635.data.SIf.then_b;
__auto_type else_b = _t16635.data.SIf.else_b;
#line 2620 "src/taumir/lower.tr"
        long long cv = lower_expr(m, lf, cond);
#line 2621 "src/taumir/lower.tr"
        if ((cv < 0LL)) {
#line 2621 "src/taumir/lower.tr"
            return false;
        }
#line 2622 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2623 "src/taumir/lower.tr"
        long long then_id = LFunc_new_block(lf);
#line 2624 "src/taumir/lower.tr"
        long long else_id = LFunc_new_block(lf);
#line 2625 "src/taumir/lower.tr"
        long long end_id = LFunc_new_block(lf);
#line 2626 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TCondBr(cv, then_id, else_id));
#line 2627 "src/taumir/lower.tr"
        LFunc_set_cur(lf, then_id);
#line 2628 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, then_b))) {
#line 2628 "src/taumir/lower.tr"
            return false;
        }
#line 2629 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 2630 "src/taumir/lower.tr"
        LFunc_set_cur(lf, else_id);
#line 2631 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, else_b))) {
#line 2631 "src/taumir/lower.tr"
            return false;
        }
#line 2632 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 2633 "src/taumir/lower.tr"
        LFunc_set_cur(lf, end_id);
#line 2634 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SWhile) {
        __auto_type cond = _t16635.data.SWhile.cond;
__auto_type body = _t16635.data.SWhile.body;
#line 2636 "src/taumir/lower.tr"
        long long hdr = LFunc_new_block(lf);
#line 2637 "src/taumir/lower.tr"
        long long bdy = LFunc_new_block(lf);
#line 2638 "src/taumir/lower.tr"
        long long ext = LFunc_new_block(lf);
#line 2639 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 2640 "src/taumir/lower.tr"
        LFunc_set_cur(lf, hdr);
#line 2641 "src/taumir/lower.tr"
        long long cv2 = lower_expr(m, lf, cond);
#line 2642 "src/taumir/lower.tr"
        if ((cv2 < 0LL)) {
#line 2642 "src/taumir/lower.tr"
            return false;
        }
#line 2643 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2644 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TCondBr(cv2, bdy, ext));
#line 2645 "src/taumir/lower.tr"
        LFunc_set_cur(lf, bdy);
#line 2646 "src/taumir/lower.tr"
        List_i64_append(lf->loop_cont, hdr);
#line 2647 "src/taumir/lower.tr"
        List_i64_append(lf->loop_brk, ext);
#line 2648 "src/taumir/lower.tr"
        bool wok = lower_block(m, lf, body);
#line 2649 "src/taumir/lower.tr"
        List_i64_pop(lf->loop_cont);
#line 2650 "src/taumir/lower.tr"
        List_i64_pop(lf->loop_brk);
#line 2651 "src/taumir/lower.tr"
        if ((!wok)) {
#line 2651 "src/taumir/lower.tr"
            return false;
        }
#line 2652 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 2653 "src/taumir/lower.tr"
        LFunc_set_cur(lf, ext);
#line 2654 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SBreak) {
        __auto_type bval = _t16635.data.SBreak.val;
#line 2656 "src/taumir/lower.tr"
        if ((((unsigned long long)(bval)) != ((unsigned long long)(0LL)))) {
#line 2656 "src/taumir/lower.tr"
            return false;
        }
#line 2657 "src/taumir/lower.tr"
        if ((lf->loop_brk->len == 0LL)) {
#line 2657 "src/taumir/lower.tr"
            return false;
        }
#line 2658 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(List_i64_get(lf->loop_brk, (lf->loop_brk->len - 1LL))));
#line 2659 "src/taumir/lower.tr"
        LFunc_set_cur(lf, LFunc_new_block(lf));
#line 2660 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SContinue) {
#line 2662 "src/taumir/lower.tr"
        if ((lf->loop_cont->len == 0LL)) {
#line 2662 "src/taumir/lower.tr"
            return false;
        }
#line 2663 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(List_i64_get(lf->loop_cont, (lf->loop_cont->len - 1LL))));
#line 2664 "src/taumir/lower.tr"
        LFunc_set_cur(lf, LFunc_new_block(lf));
#line 2665 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SAssert) {
        __auto_type acond = _t16635.data.SAssert.cond;
#line 2668 "src/taumir/lower.tr"
        long long acv = lower_expr(m, lf, acond);
#line 2669 "src/taumir/lower.tr"
        if ((acv < 0LL)) {
#line 2669 "src/taumir/lower.tr"
            return false;
        }
#line 2670 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2671 "src/taumir/lower.tr"
        long long a_ok = LFunc_new_block(lf);
#line 2672 "src/taumir/lower.tr"
        long long a_fail = LFunc_new_block(lf);
#line 2673 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TCondBr(acv, a_ok, a_fail));
#line 2674 "src/taumir/lower.tr"
        LFunc_set_cur(lf, a_fail);
#line 2675 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_assert_fail", 18LL));
#line 2676 "src/taumir/lower.tr"
        ({ List_i64* _act_t16641 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_assert_fail", 18LL), _act_t16641)); _tr_drop_val((void*)_act_t16641, ({ static const _TrDropDesc _tdd_t16642 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16642; })); });
#line 2677 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(a_ok));
#line 2678 "src/taumir/lower.tr"
        LFunc_set_cur(lf, a_ok);
#line 2679 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SMultiLet) {
        __auto_type mnames = _t16635.data.SMultiLet.names;
__auto_type mval = _t16635.data.SMultiLet.val;
#line 2682 "src/taumir/lower.tr"
        long long mtv = lower_expr(m, lf, mval);
#line 2683 "src/taumir/lower.tr"
        if ((mtv < 0LL)) {
#line 2683 "src/taumir/lower.tr"
            return false;
        }
#line 2684 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, mtv) != 15LL)) {
#line 2684 "src/taumir/lower.tr"
            return false;
        }
#line 2685 "src/taumir/lower.tr"
        AstType* mty = hir_expr_type(mval);
#line 2688 "src/taumir/lower.tr"
        if (((mty->args->len != mnames->len) && (mty->args->len != 0LL))) {
#line 2688 "src/taumir/lower.tr"
            return false;
        }
#line 2689 "src/taumir/lower.tr"
        bool use_decl = (mty->args->len == mnames->len);
#line 2690 "src/taumir/lower.tr"
        long long mi = 0LL;
#line 2691 "src/taumir/lower.tr"
        while ((mi < mnames->len)) {
#line 2692 "src/taumir/lower.tr"
            long long mtag = 0LL;
#line 2693 "src/taumir/lower.tr"
            TrStr mcls = _tr_str_lit_len("", 0LL);
#line 2694 "src/taumir/lower.tr"
            if (use_decl) {
#line 2695 "src/taumir/lower.tr"
                AstType* dty = _TR_PTR_DEREF(((AstType**)List_ptr_get(mty->args, mi)));
#line 2696 "src/taumir/lower.tr"
                mtag = _tag_of(m, dty);
#line 2697 "src/taumir/lower.tr"
                if (((((mtag < 0LL) || _is_list_tag(mtag)) || _is_dict_tag(mtag)) || _is_set_tag(mtag))) {
#line 2697 "src/taumir/lower.tr"
                    _tr_str_release(mcls);
                    return false;
                }
#line 2698 "src/taumir/lower.tr"
                if (((mtag == 10LL) || (mtag == 11LL))) {
#line 2698 "src/taumir/lower.tr"
                    TrStr _strtmp_t16643 = _cls_of_ty(m, dty);
                    _tr_str_release(mcls);
                    mcls = _strtmp_t16643;
                }
            }
#line 2699 "src/taumir/lower.tr"
            long long mv = (-1LL);
#line 2700 "src/taumir/lower.tr"
            if ((mtag == 5LL)) {
#line 2701 "src/taumir/lower.tr"
                long long mraw = _emit_field_get(m, lf, mtv, (mi * 8LL), 0LL);
#line 2702 "src/taumir/lower.tr"
                mv = LFunc_new_vreg(lf);
#line 2703 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(mv, mraw));
#line 2704 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, mv, 5LL);
            } else {
#line 2706 "src/taumir/lower.tr"
                mv = _emit_field_get(m, lf, mtv, (mi * 8LL), mtag);
#line 2707 "src/taumir/lower.tr"
                if ((mtag == 1LL)) {
#line 2707 "src/taumir/lower.tr"
                    _secure_str(m, lf, mv);
                }
#line 2708 "src/taumir/lower.tr"
                if (((mtag == 10LL) || (mtag == 11LL))) {
#line 2708 "src/taumir/lower.tr"
                    _secure_obj(m, lf, mv);
                }
            }
#line 2709 "src/taumir/lower.tr"
            TrStr mnm = List_TrStr_get(mnames, mi);
#line 2710 "src/taumir/lower.tr"
            LFunc_add_var(lf, mnm);
#line 2711 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, mnm, mtag);
#line 2712 "src/taumir/lower.tr"
            if ((((mtag == 10LL) || (mtag == 11LL)) && (!_tr_str_eqv((mcls), (_tr_str_lit_len("", 0LL)))))) {
#line 2713 "src/taumir/lower.tr"
                LFunc_set_var_cls(lf, mnm, mcls);
            }
#line 2714 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(mnm, mv));
#line 2715 "src/taumir/lower.tr"
            mi = (mi + 1LL);
            _tr_str_release(mcls);
            _tr_str_release(mnm);
        }
#line 2716 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2717 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SDefer) {
        __auto_type dstmt = _t16635.data.SDefer.stmt;
#line 2721 "src/taumir/lower.tr"
        if (lf->in_defer) {
#line 2721 "src/taumir/lower.tr"
            return false;
        }
#line 2722 "src/taumir/lower.tr"
        if ((lf->blk_depth != 1LL)) {
#line 2722 "src/taumir/lower.tr"
            return false;
        }
#line 2723 "src/taumir/lower.tr"
        List_ptr_append(lf->defers, dstmt);
#line 2724 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SWith) {
        __auto_type witems = _t16635.data.SWith.items;
__auto_type waliases = _t16635.data.SWith.aliases;
__auto_type wbody = _t16635.data.SWith.body;
#line 2727 "src/taumir/lower.tr"
        if ((witems->len != 1LL)) {
#line 2727 "src/taumir/lower.tr"
            return false;
        }
#line 2728 "src/taumir/lower.tr"
        long long wctx = lower_expr(m, lf, ((HirExpr*)List_ptr_get(witems, 0LL)));
#line 2729 "src/taumir/lower.tr"
        if ((wctx < 0LL)) {
#line 2729 "src/taumir/lower.tr"
            return false;
        }
#line 2730 "src/taumir/lower.tr"
        TrStr wcls = _recv_class(m, lf, ((HirExpr*)List_ptr_get(witems, 0LL)));
#line 2731 "src/taumir/lower.tr"
        if ((_tr_str_eqv((wcls), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, wcls)))) {
#line 2731 "src/taumir/lower.tr"
            _tr_str_release(wcls);
            return false;
        }
#line 2732 "src/taumir/lower.tr"
        TrStr w_enter = LModule_resolve_method(m, wcls, _tr_str_lit_len("__enter__", 9LL));
#line 2733 "src/taumir/lower.tr"
        TrStr w_exit = LModule_resolve_method(m, wcls, _tr_str_lit_len("__exit__", 8LL));
#line 2734 "src/taumir/lower.tr"
        if ((_tr_str_eqv((w_enter), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((w_exit), (_tr_str_lit_len("", 0LL))))) {
#line 2734 "src/taumir/lower.tr"
            _tr_str_release(wcls);
            _tr_str_release(w_enter);
            _tr_str_release(w_exit);
            return false;
        }
#line 2736 "src/taumir/lower.tr"
        TrStr w_var = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(LFunc_fresh_id(lf))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__with", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 2737 "src/taumir/lower.tr"
        LFunc_add_var(lf, w_var);
#line 2738 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, w_var, 10LL);
#line 2739 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(w_var, wctx));
#line 2743 "src/taumir/lower.tr"
        bool w_owns = _fresh_take_obj(lf, wctx);
#line 2744 "src/taumir/lower.tr"
        List_i64* w_ea = (void*)List_i64_new();
#line 2745 "src/taumir/lower.tr"
        List_i64_append(w_ea, wctx);
#line 2746 "src/taumir/lower.tr"
        long long w_rd = LFunc_new_vreg(lf);
#line 2747 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(w_rd, w_enter, w_ea));
#line 2748 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, w_rd, LModule_fn_ret_tag(m, w_enter));
#line 2749 "src/taumir/lower.tr"
        if ((((waliases->len > 0LL) && ({ TrStr _at_t16645 = (List_TrStr_get(waliases, 0LL)); __auto_type _wr = ((!_is_null_str(_at_t16645))); _tr_str_release(_at_t16645); _wr; })) && ({ TrStr _cmpa_t16646 = (List_TrStr_get(waliases, 0LL)); TrStr _cmpb_t16647 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16648 = !_tr_str_eqv(_cmpa_t16646, _cmpb_t16647); _tr_str_release(_cmpa_t16646); _cmpr_t16648; }))) {
#line 2750 "src/taumir/lower.tr"
            TrStr w_an = List_TrStr_get(waliases, 0LL);
#line 2751 "src/taumir/lower.tr"
            LFunc_add_var(lf, w_an);
#line 2752 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, w_an, LFunc_vreg_type(lf, w_rd));
#line 2753 "src/taumir/lower.tr"
            if (((LFunc_vreg_type(lf, w_rd) == 10LL) || (LFunc_vreg_type(lf, w_rd) == 11LL))) {
#line 2754 "src/taumir/lower.tr"
                ({ TrStr _at_t16649 = (_own(wcls)); LFunc_set_var_cls(lf, w_an, _at_t16649); _tr_str_release(_at_t16649); });
            }
#line 2755 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(w_an, w_rd));
            _tr_str_release(w_an);
        }
#line 2756 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, wbody))) {
#line 2756 "src/taumir/lower.tr"
            _tr_str_release(wcls);
            _tr_str_release(w_enter);
            _tr_str_release(w_exit);
            _tr_str_release(w_var);
            List_i64_free(w_ea);
            return false;
        }
#line 2759 "src/taumir/lower.tr"
        long long w_c2 = LFunc_new_vreg(lf);
#line 2760 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(w_c2, w_var));
#line 2761 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, w_c2, 10LL);
#line 2762 "src/taumir/lower.tr"
        List_i64* w_xa = (void*)List_i64_new();
#line 2763 "src/taumir/lower.tr"
        List_i64_append(w_xa, w_c2);
#line 2764 "src/taumir/lower.tr"
        long long w_ei = 0LL;
#line 2765 "src/taumir/lower.tr"
        while ((w_ei < 3LL)) {
#line 2766 "src/taumir/lower.tr"
            long long w_es = LFunc_new_vreg(lf);
#line 2767 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStr(w_es, LModule_add_string(m, _tr_str_lit_len("", 0LL), 0LL)));
#line 2768 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, w_es, 1LL);
#line 2769 "src/taumir/lower.tr"
            List_i64_append(w_xa, w_es);
#line 2770 "src/taumir/lower.tr"
            w_ei = (w_ei + 1LL);
        }
#line 2771 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), w_exit, w_xa));
#line 2772 "src/taumir/lower.tr"
        if (w_owns) {
#line 2772 "src/taumir/lower.tr"
            _release_obj(m, lf, w_c2);
        }
#line 2773 "src/taumir/lower.tr"
        _tr_str_release(wcls);
        _tr_str_release(w_enter);
        _tr_str_release(w_exit);
        _tr_str_release(w_var);
        List_i64_free(w_ea);
        List_i64_free(w_xa);
        return true;
    } else if (_t16635.tag == HirStmt_STry) {
        __auto_type try_body = _t16635.data.STry.try_body;
__auto_type catches = _t16635.data.STry.catches;
__auto_type finally_b = _t16635.data.STry.finally_b;
#line 2781 "src/taumir/lower.tr"
        if ((catches->len == 0LL)) {
#line 2782 "src/taumir/lower.tr"
            if (((!_block_has_cf(try_body)) && (!_block_has_cf(finally_b)))) {
#line 2783 "src/taumir/lower.tr"
                bool _trret2525 = _lower_try_setjmp(m, lf, try_body, catches, finally_b);
                return _trret2525;
            }
#line 2784 "src/taumir/lower.tr"
            return false;
        }
#line 2785 "src/taumir/lower.tr"
        if ((catches->len != 1LL)) {
#line 2785 "src/taumir/lower.tr"
            return false;
        }
#line 2786 "src/taumir/lower.tr"
        HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, 0LL)));
#line 2787 "src/taumir/lower.tr"
        if (({ TrStr _apt_t16651 = _tr_str_retain(tcc->err_type->name); __auto_type _wr = ((!_is_null_str(_apt_t16651))); _tr_str_release(_apt_t16651); _wr; })) {
#line 2788 "src/taumir/lower.tr"
            if ((((!_tr_str_eqv((tcc->err_type->name), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((tcc->err_type->name), (_tr_str_lit_len("void", 4LL))))) && (!_tr_str_eqv((tcc->err_type->name), (_tr_str_lit_len("str", 3LL)))))) {
#line 2788 "src/taumir/lower.tr"
                return false;
            }
        }
#line 2793 "src/taumir/lower.tr"
        if ((((!_block_has_cf(try_body)) && (!_block_has_cf(tcc->body))) && (!_block_has_cf(finally_b)))) {
#line 2794 "src/taumir/lower.tr"
            bool _trret2526 = _lower_try_setjmp(m, lf, try_body, catches, finally_b);
            return _trret2526;
        }
#line 2795 "src/taumir/lower.tr"
        long long t_exc = LFunc_new_block(lf);
#line 2796 "src/taumir/lower.tr"
        long long t_end = LFunc_new_block(lf);
#line 2797 "src/taumir/lower.tr"
        TrStr t_msg = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(LFunc_fresh_id(lf))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__exmsg", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 2798 "src/taumir/lower.tr"
        LFunc_add_var(lf, t_msg);
#line 2799 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, t_msg, 1LL);
#line 2800 "src/taumir/lower.tr"
        long long t_seed = _heap_lit(m, lf, _tr_str_lit_len("", 0LL));
#line 2801 "src/taumir/lower.tr"
        _fresh_take(lf, t_seed);
#line 2802 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(t_msg, t_seed));
#line 2803 "src/taumir/lower.tr"
        List_i64_append(lf->try_blks, t_exc);
#line 2804 "src/taumir/lower.tr"
        List_TrStr_append(lf->try_msgs, t_msg);
#line 2805 "src/taumir/lower.tr"
        bool t_ok = lower_block(m, lf, try_body);
#line 2806 "src/taumir/lower.tr"
        List_i64_pop(lf->try_blks);
#line 2807 "src/taumir/lower.tr"
        List_TrStr_pop(lf->try_msgs);
#line 2808 "src/taumir/lower.tr"
        if ((!t_ok)) {
#line 2808 "src/taumir/lower.tr"
            _tr_str_release(t_msg);
            return false;
        }
#line 2809 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, finally_b))) {
#line 2809 "src/taumir/lower.tr"
            _tr_str_release(t_msg);
            return false;
        }
#line 2810 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(t_end));
#line 2811 "src/taumir/lower.tr"
        LFunc_set_cur(lf, t_exc);
#line 2812 "src/taumir/lower.tr"
        if ((({ TrStr _apt_t16652 = _tr_str_retain(tcc->err_name); __auto_type _wr = ((!_is_null_str(_apt_t16652))); _tr_str_release(_apt_t16652); _wr; }) && (!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("", 0LL)))))) {
#line 2813 "src/taumir/lower.tr"
            long long t_ev = LFunc_new_vreg(lf);
#line 2814 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(t_ev, t_msg));
#line 2815 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, t_ev, 1LL);
#line 2816 "src/taumir/lower.tr"
            _retain_str(m, lf, t_ev);
#line 2817 "src/taumir/lower.tr"
            ({ TrStr _apt_t16653 = _tr_str_retain(tcc->err_name); LFunc_add_var(lf, _apt_t16653); _tr_str_release(_apt_t16653); });
#line 2818 "src/taumir/lower.tr"
            ({ TrStr _apt_t16654 = _tr_str_retain(tcc->err_name); LFunc_set_var_type(lf, _apt_t16654, 1LL); _tr_str_release(_apt_t16654); });
#line 2819 "src/taumir/lower.tr"
            ({ TrStr _apt_t16655 = _tr_str_retain(tcc->err_name); LFunc_emit(lf, LInst_ctor_IStoreVar(_apt_t16655, t_ev)); _tr_str_release(_apt_t16655); });
        }
#line 2820 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, tcc->body))) {
#line 2820 "src/taumir/lower.tr"
            _tr_str_release(t_msg);
            return false;
        }
#line 2821 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, finally_b))) {
#line 2821 "src/taumir/lower.tr"
            _tr_str_release(t_msg);
            return false;
        }
#line 2822 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(t_end));
#line 2823 "src/taumir/lower.tr"
        LFunc_set_cur(lf, t_end);
#line 2824 "src/taumir/lower.tr"
        _tr_str_release(t_msg);
        return true;
    } else if (_t16635.tag == HirStmt_SRaise) {
        __auto_type rval = _t16635.data.SRaise.val;
#line 2827 "src/taumir/lower.tr"
        if ((((lf->try_blks->len == 0LL) && lf->is_throws) && (((unsigned long long)(rval)) != ((unsigned long long)(0LL))))) {
#line 2828 "src/taumir/lower.tr"
            long long erv = lower_expr(m, lf, rval);
#line 2829 "src/taumir/lower.tr"
            if ((erv < 0LL)) {
#line 2829 "src/taumir/lower.tr"
                return false;
            }
#line 2830 "src/taumir/lower.tr"
            long long errr = _wrap_result(m, lf, 1LL, erv, lf->throws_err_tag);
#line 2831 "src/taumir/lower.tr"
            _fresh_take_obj(lf, errr);
#line 2832 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2833 "src/taumir/lower.tr"
            if ((!_run_defers(m, lf))) {
#line 2833 "src/taumir/lower.tr"
                return false;
            }
#line 2834 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TRetVal(errr));
#line 2835 "src/taumir/lower.tr"
            LFunc_set_cur(lf, LFunc_new_block(lf));
#line 2836 "src/taumir/lower.tr"
            return true;
        }
#line 2842 "src/taumir/lower.tr"
        if ((lf->try_blks->len == 0LL)) {
#line 2843 "src/taumir/lower.tr"
            if ((((unsigned long long)(rval)) == ((unsigned long long)(0LL)))) {
#line 2843 "src/taumir/lower.tr"
                return false;
            }
#line 2844 "src/taumir/lower.tr"
            long long pv = lower_expr(m, lf, rval);
#line 2845 "src/taumir/lower.tr"
            if ((pv < 0LL)) {
#line 2845 "src/taumir/lower.tr"
                return false;
            }
#line 2846 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, pv) != 1LL)) {
#line 2846 "src/taumir/lower.tr"
                return false;
            }
#line 2847 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_exc_raise", 13LL));
#line 2848 "src/taumir/lower.tr"
            List_i64* pa = (void*)List_i64_new();
#line 2849 "src/taumir/lower.tr"
            List_i64_append(pa, pv);
#line 2850 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_exc_raise", 13LL), pa));
#line 2851 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 2852 "src/taumir/lower.tr"
            List_i64_free(pa);
            return true;
        }
#line 2853 "src/taumir/lower.tr"
        if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 2854 "src/taumir/lower.tr"
            long long rv = lower_expr(m, lf, rval);
#line 2855 "src/taumir/lower.tr"
            if ((rv < 0LL)) {
#line 2855 "src/taumir/lower.tr"
                return false;
            }
#line 2856 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, rv) != 1LL)) {
#line 2856 "src/taumir/lower.tr"
                return false;
            }
#line 2857 "src/taumir/lower.tr"
            _secure_str(m, lf, rv);
#line 2858 "src/taumir/lower.tr"
            ({ TrStr _at_t16657 = (List_TrStr_get(lf->try_msgs, (lf->try_msgs->len - 1LL))); LFunc_emit(lf, LInst_ctor_IStoreVar(_at_t16657, rv)); _tr_str_release(_at_t16657); });
        }
#line 2859 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2860 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(List_i64_get(lf->try_blks, (lf->try_blks->len - 1LL))));
#line 2861 "src/taumir/lower.tr"
        LFunc_set_cur(lf, LFunc_new_block(lf));
#line 2862 "src/taumir/lower.tr"
        return true;
    } else if (_t16635.tag == HirStmt_SMatch) {
        __auto_type mexpr = _t16635.data.SMatch.expr;
__auto_type marms = _t16635.data.SMatch.arms;
#line 2864 "src/taumir/lower.tr"
        return _lower_match(m, lf, mexpr, marms);
    } else if (_t16635.tag == HirStmt_SFor) {
        __auto_type var = _t16635.data.SFor.var;
__auto_type iter = _t16635.data.SFor.iter;
__auto_type body = _t16635.data.SFor.body;
#line 2866 "src/taumir/lower.tr"
        bool _trret2527 = _lower_for(m, lf, var, iter, body);
        return _trret2527;
    } else if (_t16635.tag == HirStmt_SForUnpack) {
        __auto_type vars = _t16635.data.SForUnpack.vars;
__auto_type iter = _t16635.data.SForUnpack.iter;
__auto_type body = _t16635.data.SForUnpack.body;
#line 2868 "src/taumir/lower.tr"
        bool _trret2528 = _lower_for_unpack(m, lf, vars, iter, body);
        return _trret2528;
    } else if (_t16635.tag == HirStmt_SExpr) {
        __auto_type e = _t16635.data.SExpr.expr;
#line 2872 "src/taumir/lower.tr"
        __auto_type _t16658 = _TR_PTR_DEREF(e);
        if (_t16658.tag == HirExpr_ECall) {
            __auto_type mo_c = _t16658.data.ECall.callee;
__auto_type mo_a = _t16658.data.ECall.args;
#line 2874 "src/taumir/lower.tr"
            if ((({ TrStr _cmpa_t16659 = (_mo_ident(mo_c)); TrStr _cmpb_t16660 = (_tr_str_lit_len("_tr_moved_out", 13LL)); _Bool _cmpr_t16661 = _tr_str_eqv(_cmpa_t16659, _cmpb_t16660); _tr_str_release(_cmpa_t16659); _cmpr_t16661; }) && (mo_a->len == 1LL))) {
#line 2875 "src/taumir/lower.tr"
                TrStr mo_n = _mo_ident(((HirExpr*)List_ptr_get(mo_a, 0LL)));
#line 2876 "src/taumir/lower.tr"
                if ((_tr_str_eqv((mo_n), (_tr_str_lit_len("", 0LL))) || (LFunc_var_index(lf, mo_n) < 0LL))) {
#line 2876 "src/taumir/lower.tr"
                    _tr_str_release(mo_n);
                    return false;
                }
#line 2877 "src/taumir/lower.tr"
                long long mo_t = LFunc_var_type(lf, mo_n);
#line 2878 "src/taumir/lower.tr"
                if (((mo_t != 10LL) && (mo_t != 11LL))) {
#line 2879 "src/taumir/lower.tr"
                    TrStr _sfo_t16662 = m->fail_note;
                    m->fail_note = _tr_str_lit_len("drop flag on a non-object local", 31LL);
                    _tr_str_release(_sfo_t16662);
#line 2880 "src/taumir/lower.tr"
                    _tr_str_release(mo_n);
                    return false;
                }
#line 2881 "src/taumir/lower.tr"
                long long mo_z = LFunc_new_vreg(lf);
#line 2882 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(mo_z, 0LL));
#line 2883 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IStoreVar(mo_n, mo_z));
#line 2884 "src/taumir/lower.tr"
                _tr_str_release(mo_n);
                return true;
            }
        } else if (1) {
            __auto_type _ = _t16658;
            /* pass */
        }
#line 2886 "src/taumir/lower.tr"
        bool se_ok = lower_expr_stmt(m, lf, e);
#line 2887 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 2888 "src/taumir/lower.tr"
        if (((!se_ok) && _tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL))))) {
#line 2889 "src/taumir/lower.tr"
            TrStr _sfo_t16663 = m->fail_note;
            m->fail_note = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_stmt_expr_kind(e)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("unsupported expression statement (", 34LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t16663);
        }
#line 2890 "src/taumir/lower.tr"
        return se_ok;
    } else if (_t16635.tag == HirStmt_SUnsafe) {
        __auto_type ubody = _t16635.data.SUnsafe.body;
#line 2892 "src/taumir/lower.tr"
        bool _trret2529 = lower_block(m, lf, ubody);
        return _trret2529;
    } else if (_t16635.tag == HirStmt_SSpawn) {
        __auto_type sexpr = _t16635.data.SSpawn.expr;
#line 2894 "src/taumir/lower.tr"
        return _lower_spawn(m, lf, sexpr);
    } else if (_t16635.tag == HirStmt_STaskGroup) {
        __auto_type tgbody = _t16635.data.STaskGroup.body;
#line 2896 "src/taumir/lower.tr"
        bool _trret2530 = _lower_taskgroup(m, lf, tgbody);
        return _trret2530;
    } else if (_t16635.tag == HirStmt_SChanSelect) {
        __auto_type scases = _t16635.data.SChanSelect.cases;
#line 2898 "src/taumir/lower.tr"
        return _lower_chan_select(m, lf, scases);
    } else if (_t16635.tag == HirStmt_SAsm) {
        __auto_type code = _t16635.data.SAsm.code;
__auto_type outputs = _t16635.data.SAsm.outputs;
__auto_type inputs = _t16635.data.SAsm.inputs;
__auto_type clobbers = _t16635.data.SAsm.clobbers;
#line 2904 "src/taumir/lower.tr"
        if (((!_is_null_str(outputs)) && (!_tr_str_eqv((outputs), (_tr_str_lit_len("", 0LL)))))) {
#line 2904 "src/taumir/lower.tr"
            return false;
        }
#line 2905 "src/taumir/lower.tr"
        if (((!_is_null_str(inputs)) && (!_tr_str_eqv((inputs), (_tr_str_lit_len("", 0LL)))))) {
#line 2905 "src/taumir/lower.tr"
            return false;
        }
#line 2906 "src/taumir/lower.tr"
        TrStr cons = _tr_str_lit_len("", 0LL);
#line 2907 "src/taumir/lower.tr"
        if (((!_is_null_str(clobbers)) && (!_tr_str_eqv((clobbers), (_tr_str_lit_len("", 0LL)))))) {
#line 2908 "src/taumir/lower.tr"
            if (_tr_str_containsv((clobbers), (_tr_str_lit_len(",", 1LL)))) {
#line 2908 "src/taumir/lower.tr"
                _tr_str_release(cons);
                return false;
            }
#line 2909 "src/taumir/lower.tr"
            TrStr _strtmp_t16664 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("~{", 2LL)), (clobbers))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("}", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(cons);
            cons = _strtmp_t16664;
        }
#line 2910 "src/taumir/lower.tr"
        ({ TrStr _at_t16665 = (_own(code)); LFunc_emit(lf, LInst_ctor_IAsm(_at_t16665, cons)); _tr_str_release(_at_t16665); });
#line 2911 "src/taumir/lower.tr"
        _tr_str_release(cons);
        return true;
    } else if (1) {
        __auto_type _ = _t16635;
#line 2913 "src/taumir/lower.tr"
        if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 2913 "src/taumir/lower.tr"
            TrStr _sfo_t16666 = m->fail_note;
            m->fail_note = ({ TrStr _tr_cr = (_stmt_kind(s)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("unsupported statement kind: ", 28LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(_sfo_t16666);
        }
#line 2914 "src/taumir/lower.tr"
        return false;
    }
}

__attribute__((hot)) bool lower_stmt(LModule* m, LFunc* lf, HirStmt* s) {
#line 2917 "src/taumir/lower.tr"
    bool ok = _lower_stmt_impl(m, lf, s);
#line 2918 "src/taumir/lower.tr"
    if (((!ok) && _tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL))))) {
#line 2919 "src/taumir/lower.tr"
        TrStr _sfo_t16667 = m->fail_note;
        m->fail_note = ({ TrStr _tr_cr = (_stmt_kind(s)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("unsupported statement: ", 23LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(_sfo_t16667);
    }
#line 2920 "src/taumir/lower.tr"
    return ok;
}

__attribute__((hot)) long long _lower_set_method(LModule* m, LFunc* lf, long long shv, long long stag, TrStr method, List_ptr* margs) {
#line 2925 "src/taumir/lower.tr"
    long long want_e = 0LL;
#line 2926 "src/taumir/lower.tr"
    if ((stag == 16LL)) {
#line 2926 "src/taumir/lower.tr"
        want_e = 1LL;
    }
#line 2927 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL))))) {
#line 2928 "src/taumir/lower.tr"
        TrStr slsym = _set_sym(stag, _tr_str_lit_len("len", 3LL));
#line 2929 "src/taumir/lower.tr"
        LModule_add_extern(m, slsym);
#line 2930 "src/taumir/lower.tr"
        List_i64* sla = (void*)List_i64_new();
#line 2931 "src/taumir/lower.tr"
        List_i64_append(sla, shv);
#line 2932 "src/taumir/lower.tr"
        long long sld = LFunc_new_vreg(lf);
#line 2933 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(sld, slsym, sla));
#line 2934 "src/taumir/lower.tr"
        long long _trret2531 = sld;
        _tr_str_release(slsym);
        List_i64_free(sla);
        return _trret2531;
    }
#line 2935 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("is_empty", 8LL)))) {
#line 2936 "src/taumir/lower.tr"
        TrStr sesym = _set_sym(stag, _tr_str_lit_len("len", 3LL));
#line 2937 "src/taumir/lower.tr"
        LModule_add_extern(m, sesym);
#line 2938 "src/taumir/lower.tr"
        List_i64* sea = (void*)List_i64_new();
#line 2939 "src/taumir/lower.tr"
        List_i64_append(sea, shv);
#line 2940 "src/taumir/lower.tr"
        long long sed = LFunc_new_vreg(lf);
#line 2941 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(sed, sesym, sea));
#line 2942 "src/taumir/lower.tr"
        long long sez = LFunc_new_vreg(lf);
#line 2943 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(sez, 0LL));
#line 2944 "src/taumir/lower.tr"
        long long ser = LFunc_new_vreg(lf);
#line 2945 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(ser, _tr_str_lit_len("==", 2LL), sed, sez));
#line 2946 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, ser, 4LL);
#line 2947 "src/taumir/lower.tr"
        long long _trret2532 = ser;
        _tr_str_release(sesym);
        List_i64_free(sea);
        return _trret2532;
    }
#line 2948 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("to_list", 7LL))) && (margs->len == 0LL))) {
#line 2949 "src/taumir/lower.tr"
        TrStr tlsym = _tr_str_lit_len("_tr_rt_iset_to_list", 19LL);
#line 2950 "src/taumir/lower.tr"
        long long tltag = 2LL;
#line 2951 "src/taumir/lower.tr"
        if ((stag == 16LL)) {
#line 2952 "src/taumir/lower.tr"
            TrStr _strtmp_t16670 = _tr_str_lit_len("_tr_rt_sset_to_list", 19LL);
            _tr_str_release(tlsym);
            tlsym = _strtmp_t16670;
#line 2953 "src/taumir/lower.tr"
            tltag = 3LL;
        }
#line 2954 "src/taumir/lower.tr"
        LModule_add_extern(m, tlsym);
#line 2955 "src/taumir/lower.tr"
        List_i64* tla = (void*)List_i64_new();
#line 2956 "src/taumir/lower.tr"
        List_i64_append(tla, shv);
#line 2957 "src/taumir/lower.tr"
        long long tld = LFunc_new_vreg(lf);
#line 2958 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(tld, tlsym, tla));
#line 2959 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, tld, tltag);
#line 2960 "src/taumir/lower.tr"
        long long _trret2533 = tld;
        _tr_str_release(tlsym);
        List_i64_free(tla);
        return _trret2533;
    }
#line 2961 "src/taumir/lower.tr"
    if ((margs->len != 1LL)) {
#line 2961 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 2962 "src/taumir/lower.tr"
    long long sav = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 2963 "src/taumir/lower.tr"
    if ((sav < 0LL)) {
#line 2963 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 2964 "src/taumir/lower.tr"
    if ((LFunc_vreg_type(lf, sav) != want_e)) {
#line 2964 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 2965 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) {
#line 2966 "src/taumir/lower.tr"
        TrStr sasym = _set_sym(stag, _tr_str_lit_len("set", 3LL));
#line 2967 "src/taumir/lower.tr"
        LModule_add_extern(m, sasym);
#line 2968 "src/taumir/lower.tr"
        long long saone = LFunc_new_vreg(lf);
#line 2969 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(saone, 1LL));
#line 2970 "src/taumir/lower.tr"
        List_i64* saa = (void*)List_i64_new();
#line 2971 "src/taumir/lower.tr"
        List_i64_append(saa, shv);
#line 2972 "src/taumir/lower.tr"
        List_i64_append(saa, sav);
#line 2973 "src/taumir/lower.tr"
        List_i64_append(saa, saone);
#line 2974 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), sasym, saa));
#line 2975 "src/taumir/lower.tr"
        long long _trret2534 = shv;
        _tr_str_release(sasym);
        List_i64_free(saa);
        return _trret2534;
    }
#line 2976 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("contains", 8LL))) || _tr_str_eqv((method), (_tr_str_lit_len("has", 3LL))))) {
#line 2977 "src/taumir/lower.tr"
        TrStr scsym = _set_sym(stag, _tr_str_lit_len("has", 3LL));
#line 2978 "src/taumir/lower.tr"
        LModule_add_extern(m, scsym);
#line 2979 "src/taumir/lower.tr"
        List_i64* sca = (void*)List_i64_new();
#line 2980 "src/taumir/lower.tr"
        List_i64_append(sca, shv);
#line 2981 "src/taumir/lower.tr"
        List_i64_append(sca, sav);
#line 2982 "src/taumir/lower.tr"
        long long scd = LFunc_new_vreg(lf);
#line 2983 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(scd, scsym, sca));
#line 2984 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, scd, 4LL);
#line 2985 "src/taumir/lower.tr"
        long long _trret2535 = scd;
        _tr_str_release(scsym);
        List_i64_free(sca);
        return _trret2535;
    }
#line 2986 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) {
#line 2987 "src/taumir/lower.tr"
        TrStr srsym = _set_sym(stag, _tr_str_lit_len("remove", 6LL));
#line 2988 "src/taumir/lower.tr"
        LModule_add_extern(m, srsym);
#line 2989 "src/taumir/lower.tr"
        List_i64* sra = (void*)List_i64_new();
#line 2990 "src/taumir/lower.tr"
        List_i64_append(sra, shv);
#line 2991 "src/taumir/lower.tr"
        List_i64_append(sra, sav);
#line 2992 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), srsym, sra));
#line 2993 "src/taumir/lower.tr"
        long long _trret2536 = shv;
        _tr_str_release(srsym);
        List_i64_free(sra);
        return _trret2536;
    }
#line 2994 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) long long _lit_pat_cond(LModule* m, LFunc* lf, Pattern pat, long long subj, long long st) {
#line 3000 "src/taumir/lower.tr"
    __auto_type _t16675 = pat;
    if (_t16675.tag == Pattern_PLitInt) {
        __auto_type v = _t16675.data.PLitInt.val;
#line 3002 "src/taumir/lower.tr"
        if ((st != 0LL)) {
#line 3002 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3003 "src/taumir/lower.tr"
        long long cv = LFunc_new_vreg(lf);
#line 3004 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(cv, v));
#line 3005 "src/taumir/lower.tr"
        long long d = LFunc_new_vreg(lf);
#line 3006 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(d, _tr_str_lit_len("==", 2LL), subj, cv));
#line 3007 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, d, 4LL);
#line 3008 "src/taumir/lower.tr"
        return d;
    } else if (_t16675.tag == Pattern_PLitBool) {
        __auto_type bv = _t16675.data.PLitBool.val;
#line 3010 "src/taumir/lower.tr"
        if ((st != 4LL)) {
#line 3010 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3011 "src/taumir/lower.tr"
        long long bc = 0LL;
#line 3012 "src/taumir/lower.tr"
        if (bv) {
#line 3012 "src/taumir/lower.tr"
            bc = 1LL;
        }
#line 3013 "src/taumir/lower.tr"
        long long cvb = LFunc_new_vreg(lf);
#line 3014 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(cvb, bc));
#line 3015 "src/taumir/lower.tr"
        long long db = LFunc_new_vreg(lf);
#line 3016 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(db, _tr_str_lit_len("==", 2LL), subj, cvb));
#line 3017 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, db, 4LL);
#line 3018 "src/taumir/lower.tr"
        return db;
    } else if (_t16675.tag == Pattern_PLitStr) {
        __auto_type sv = _t16675.data.PLitStr.val;
__auto_type sv_blen = _t16675.data.PLitStr.blen;
#line 3020 "src/taumir/lower.tr"
        if ((st != 1LL)) {
#line 3020 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3021 "src/taumir/lower.tr"
        long long idx = LModule_add_string(m, sv, sv_blen);
#line 3022 "src/taumir/lower.tr"
        long long lit = LFunc_new_vreg(lf);
#line 3023 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStr(lit, idx));
#line 3024 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, lit, 1LL);
#line 3025 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_cmp", 14LL));
#line 3026 "src/taumir/lower.tr"
        List_i64* sa = (void*)List_i64_new();
#line 3027 "src/taumir/lower.tr"
        List_i64_append(sa, subj);
#line 3028 "src/taumir/lower.tr"
        List_i64_append(sa, lit);
#line 3029 "src/taumir/lower.tr"
        long long cmpv = LFunc_new_vreg(lf);
#line 3030 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(cmpv, _tr_str_lit_len("_tr_rt_str_cmp", 14LL), sa));
#line 3031 "src/taumir/lower.tr"
        long long z = LFunc_new_vreg(lf);
#line 3032 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3033 "src/taumir/lower.tr"
        long long ds = LFunc_new_vreg(lf);
#line 3034 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(ds, _tr_str_lit_len("==", 2LL), cmpv, z));
#line 3035 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, ds, 4LL);
#line 3036 "src/taumir/lower.tr"
        long long _trret2537 = ds;
        List_i64_free(sa);
        return _trret2537;
    } else if (1) {
        __auto_type _ = _t16675;
#line 3038 "src/taumir/lower.tr"
        return (-1LL);
    }
}

__attribute__((hot)) bool _lower_match(LModule* m, LFunc* lf, HirExpr* expr, List_ptr* arms) {
#line 3046 "src/taumir/lower.tr"
    TrStr subj_ty = _tr_str_retain(hir_expr_type(expr)->name);
#line 3047 "src/taumir/lower.tr"
    bool subj_is_str = false;
#line 3048 "src/taumir/lower.tr"
    if ((!_is_null_str(subj_ty))) {
#line 3048 "src/taumir/lower.tr"
        subj_is_str = _tr_str_eqv((subj_ty), (_tr_str_lit_len("str", 3LL)));
    }
#line 3049 "src/taumir/lower.tr"
    if (subj_is_str) {
#line 3051 "src/taumir/lower.tr"
        __auto_type _t16677 = _TR_PTR_DEREF(expr);
        if (_t16677.tag == HirExpr_EIdent) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t16677;
            _tr_str_release(subj_ty);
            return false;
        }
    }
#line 3054 "src/taumir/lower.tr"
    long long subj = lower_expr(m, lf, expr);
#line 3055 "src/taumir/lower.tr"
    if ((subj < 0LL)) {
#line 3055 "src/taumir/lower.tr"
        _tr_str_release(subj_ty);
        return false;
    }
#line 3056 "src/taumir/lower.tr"
    long long st = LFunc_vreg_type(lf, subj);
#line 3057 "src/taumir/lower.tr"
    if ((st == 11LL)) {
#line 3058 "src/taumir/lower.tr"
        bool _trret2538 = _lower_match_enum(m, lf, expr, subj, arms);
        _tr_str_release(subj_ty);
        return _trret2538;
    }
#line 3059 "src/taumir/lower.tr"
    if ((((st != 0LL) && (st != 1LL)) && (st != 4LL))) {
#line 3059 "src/taumir/lower.tr"
        _tr_str_release(subj_ty);
        return false;
    }
#line 3060 "src/taumir/lower.tr"
    _flush_fresh_strs(m, lf);
#line 3061 "src/taumir/lower.tr"
    long long end_id = LFunc_new_block(lf);
#line 3062 "src/taumir/lower.tr"
    long long i = 0LL;
#line 3063 "src/taumir/lower.tr"
    while ((i < arms->len)) {
#line 3064 "src/taumir/lower.tr"
        HirMatchArm* arm = ((HirMatchArm*)List_ptr_get(arms, i));
#line 3065 "src/taumir/lower.tr"
        bool is_default = false;
#line 3066 "src/taumir/lower.tr"
        TrStr bind_name = _tr_str_lit_len("", 0LL);
#line 3067 "src/taumir/lower.tr"
        long long cond = (-1LL);
#line 3068 "src/taumir/lower.tr"
        __auto_type _t16678 = arm->pat;
        if (_t16678.tag == Pattern_PWild) {
#line 3070 "src/taumir/lower.tr"
            is_default = true;
        } else if (_t16678.tag == Pattern_PBind) {
            __auto_type nm = _t16678.data.PBind.name;
#line 3072 "src/taumir/lower.tr"
            is_default = true;
#line 3073 "src/taumir/lower.tr"
            TrStr _strtmp_t16679 = _tr_str_retain(nm);
            _tr_str_release(bind_name);
            bind_name = _strtmp_t16679;
        } else if (_t16678.tag == Pattern_POr) {
            __auto_type pats = _t16678.data.POr.patterns;
#line 3076 "src/taumir/lower.tr"
            long long oi = 0LL;
#line 3077 "src/taumir/lower.tr"
            while ((oi < pats->len)) {
#line 3078 "src/taumir/lower.tr"
                long long sc = _lit_pat_cond(m, lf, List_Pattern_get(pats, oi), subj, st);
#line 3079 "src/taumir/lower.tr"
                if ((sc < 0LL)) {
#line 3079 "src/taumir/lower.tr"
                    _tr_str_release(subj_ty);
                    { bool _pr_ret_t16680 = (false); _tr_str_release(bind_name); return _pr_ret_t16680; }
                }
#line 3080 "src/taumir/lower.tr"
                if ((cond < 0LL)) {
#line 3081 "src/taumir/lower.tr"
                    cond = sc;
                } else {
#line 3083 "src/taumir/lower.tr"
                    long long merged = LFunc_new_vreg(lf);
#line 3084 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IBinOp(merged, _tr_str_lit_len("+", 1LL), cond, sc));
#line 3085 "src/taumir/lower.tr"
                    cond = _norm_bool(lf, merged);
                }
#line 3086 "src/taumir/lower.tr"
                oi = (oi + 1LL);
            }
#line 3087 "src/taumir/lower.tr"
            if ((cond < 0LL)) {
#line 3087 "src/taumir/lower.tr"
                _tr_str_release(subj_ty);
                { bool _pr_ret_t16681 = (false); _tr_str_release(bind_name); return _pr_ret_t16681; }
            }
        } else if (1) {
            __auto_type _ = _t16678;
#line 3089 "src/taumir/lower.tr"
            cond = _lit_pat_cond(m, lf, arm->pat, subj, st);
#line 3090 "src/taumir/lower.tr"
            if ((cond < 0LL)) {
#line 3090 "src/taumir/lower.tr"
                _tr_str_release(subj_ty);
                { bool _pr_ret_t16682 = (false); _tr_str_release(bind_name); return _pr_ret_t16682; }
            }
        }
#line 3091 "src/taumir/lower.tr"
        long long body_id = LFunc_new_block(lf);
#line 3092 "src/taumir/lower.tr"
        long long next_id = LFunc_new_block(lf);
#line 3093 "src/taumir/lower.tr"
        if (is_default) {
#line 3094 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TBr(body_id));
        } else {
#line 3096 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, body_id, next_id));
        }
#line 3097 "src/taumir/lower.tr"
        LFunc_set_cur(lf, body_id);
#line 3098 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((bind_name), (_tr_str_lit_len("", 0LL))))) {
#line 3099 "src/taumir/lower.tr"
            LFunc_add_var(lf, bind_name);
#line 3100 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, bind_name, st);
#line 3101 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(bind_name, subj));
        }
#line 3103 "src/taumir/lower.tr"
        if ((((unsigned long long)(arm->guard)) != ((unsigned long long)(0LL)))) {
#line 3104 "src/taumir/lower.tr"
            long long gv = lower_expr(m, lf, arm->guard);
#line 3105 "src/taumir/lower.tr"
            if ((gv < 0LL)) {
#line 3105 "src/taumir/lower.tr"
                _tr_str_release(subj_ty);
                _tr_str_release(bind_name);
                return false;
            }
#line 3106 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 3107 "src/taumir/lower.tr"
            long long gbody = LFunc_new_block(lf);
#line 3108 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TCondBr(gv, gbody, next_id));
#line 3109 "src/taumir/lower.tr"
            LFunc_set_cur(lf, gbody);
        }
#line 3110 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, arm->body))) {
#line 3110 "src/taumir/lower.tr"
            _tr_str_release(subj_ty);
            _tr_str_release(bind_name);
            return false;
        }
#line 3111 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 3112 "src/taumir/lower.tr"
        LFunc_set_cur(lf, next_id);
#line 3113 "src/taumir/lower.tr"
        i = (i + 1LL);
        _tr_str_release(bind_name);
    }
#line 3114 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 3115 "src/taumir/lower.tr"
    LFunc_set_cur(lf, end_id);
#line 3116 "src/taumir/lower.tr"
    _tr_str_release(subj_ty);
    return true;
}

__attribute__((hot)) TrStr _norm_variant(TrStr ename, TrStr vn) {
#line 3122 "src/taumir/lower.tr"
    if (_tr_str_eqv((ename), (_tr_str_lit_len("Option", 6LL)))) {
#line 3123 "src/taumir/lower.tr"
        if (((_is_null_str(vn) || _tr_str_eqv((vn), (_tr_str_lit_len("", 0LL)))) || _tr_str_eqv((vn), (_tr_str_lit_len("none", 4LL))))) {
#line 3123 "src/taumir/lower.tr"
            return _tr_str_lit_len("None", 4LL);
        }
#line 3124 "src/taumir/lower.tr"
        if (_tr_str_eqv((vn), (_tr_str_lit_len("some", 4LL)))) {
#line 3124 "src/taumir/lower.tr"
            return _tr_str_lit_len("Some", 4LL);
        }
    }
#line 3125 "src/taumir/lower.tr"
    if (_tr_str_eqv((ename), (_tr_str_lit_len("Result", 6LL)))) {
#line 3126 "src/taumir/lower.tr"
        if (_tr_str_eqv((vn), (_tr_str_lit_len("ok", 2LL)))) {
#line 3126 "src/taumir/lower.tr"
            return _tr_str_lit_len("Ok", 2LL);
        }
#line 3127 "src/taumir/lower.tr"
        if (_tr_str_eqv((vn), (_tr_str_lit_len("err", 3LL)))) {
#line 3127 "src/taumir/lower.tr"
            return _tr_str_lit_len("Err", 3LL);
        }
    }
#line 3128 "src/taumir/lower.tr"
    return _tr_str_retain(vn);
}

__attribute__((hot)) long long _variant_tag_cond(LFunc* lf, long long tagv, long long vidx) {
#line 3132 "src/taumir/lower.tr"
    long long cv = LFunc_new_vreg(lf);
#line 3133 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(cv, vidx));
#line 3134 "src/taumir/lower.tr"
    long long dv = LFunc_new_vreg(lf);
#line 3135 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(dv, _tr_str_lit_len("==", 2LL), tagv, cv));
#line 3136 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dv, 4LL);
#line 3137 "src/taumir/lower.tr"
    return dv;
}

__attribute__((hot)) long long _load_enum_payload_field(LModule* m, LFunc* lf, long long subj, AstType* subj_ty, VariantLayout* vlay, long long fldidx) {
#line 3141 "src/taumir/lower.tr"
    if ((fldidx >= vlay->ftags->len)) {
#line 3141 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 3142 "src/taumir/lower.tr"
    long long ftg = List_i64_get(vlay->ftags, fldidx);
#line 3143 "src/taumir/lower.tr"
    TrStr bcls = List_TrStr_get(vlay->fcls, fldidx);
#line 3144 "src/taumir/lower.tr"
    if ((ftg <= (0LL - 2LL))) {
#line 3145 "src/taumir/lower.tr"
        long long bgi = ((0LL - ftg) - 2LL);
#line 3146 "src/taumir/lower.tr"
        if ((bgi >= subj_ty->args->len)) {
#line 3146 "src/taumir/lower.tr"
            _tr_str_release(bcls);
            return (-1LL);
        }
#line 3147 "src/taumir/lower.tr"
        ftg = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(subj_ty->args, bgi))));
#line 3148 "src/taumir/lower.tr"
        TrStr _strtmp_t16683 = _cls_of_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(subj_ty->args, bgi))));
        _tr_str_release(bcls);
        bcls = _strtmp_t16683;
    }
#line 3149 "src/taumir/lower.tr"
    if ((((((ftg < 0LL) || _is_list_tag(ftg)) || _is_dict_tag(ftg)) || _is_set_tag(ftg)) || (ftg == 12LL))) {
#line 3149 "src/taumir/lower.tr"
        _tr_str_release(bcls);
        return (-1LL);
    }
#line 3150 "src/taumir/lower.tr"
    if ((ftg == 5LL)) {
#line 3151 "src/taumir/lower.tr"
        long long praw = _emit_field_get(m, lf, subj, ((1LL + fldidx) * 8LL), 0LL);
#line 3152 "src/taumir/lower.tr"
        long long pv = LFunc_new_vreg(lf);
#line 3153 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(pv, praw));
#line 3154 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, pv, 5LL);
#line 3155 "src/taumir/lower.tr"
        long long _trret2539 = pv;
        _tr_str_release(bcls);
        return _trret2539;
    }
#line 3156 "src/taumir/lower.tr"
    long long pv2 = _emit_field_get(m, lf, subj, ((1LL + fldidx) * 8LL), ftg);
#line 3157 "src/taumir/lower.tr"
    long long _trret2540 = pv2;
    _tr_str_release(bcls);
    return _trret2540;
}

__attribute__((hot)) long long _lower_enum_prop(LModule* m, LFunc* lf, HirExpr* obj, TrStr ename, TrStr prop) {
#line 3161 "src/taumir/lower.tr"
    long long subj = lower_expr(m, lf, obj);
#line 3162 "src/taumir/lower.tr"
    if ((subj < 0LL)) {
#line 3162 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 3163 "src/taumir/lower.tr"
    long long eidx = LModule_enum_index(m, ename);
#line 3164 "src/taumir/lower.tr"
    if ((eidx < 0LL)) {
#line 3164 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 3165 "src/taumir/lower.tr"
    EnumLayout* elay = ((EnumLayout*)List_ptr_get(m->enums, eidx));
#line 3166 "src/taumir/lower.tr"
    AstType* subj_ty = hir_expr_type(obj);
#line 3167 "src/taumir/lower.tr"
    if ((_tr_str_eqv((prop), (_tr_str_lit_len("is_ok", 5LL))) || _tr_str_eqv((prop), (_tr_str_lit_len("is_some", 7LL))))) {
#line 3168 "src/taumir/lower.tr"
        long long vix = ({ TrStr _at_t16684 = (_norm_variant(ename, _tr_str_lit_len("Ok", 2LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16684)); _tr_str_release(_at_t16684); _wr; });
#line 3169 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3169 "src/taumir/lower.tr"
            vix = ({ TrStr _at_t16685 = (_norm_variant(ename, _tr_str_lit_len("Some", 4LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16685)); _tr_str_release(_at_t16685); _wr; });
        }
#line 3170 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3170 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3171 "src/taumir/lower.tr"
        long long tagv = _emit_field_get(m, lf, subj, 0LL, 0LL);
#line 3172 "src/taumir/lower.tr"
        long long _trret2541 = _variant_tag_cond(lf, tagv, vix);
        return _trret2541;
    }
#line 3173 "src/taumir/lower.tr"
    if ((_tr_str_eqv((prop), (_tr_str_lit_len("is_err", 6LL))) || _tr_str_eqv((prop), (_tr_str_lit_len("is_none", 7LL))))) {
#line 3174 "src/taumir/lower.tr"
        long long vix = ({ TrStr _at_t16686 = (_norm_variant(ename, _tr_str_lit_len("Err", 3LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16686)); _tr_str_release(_at_t16686); _wr; });
#line 3175 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3175 "src/taumir/lower.tr"
            vix = ({ TrStr _at_t16687 = (_norm_variant(ename, _tr_str_lit_len("None", 4LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16687)); _tr_str_release(_at_t16687); _wr; });
        }
#line 3176 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3176 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3177 "src/taumir/lower.tr"
        long long tagv = _emit_field_get(m, lf, subj, 0LL, 0LL);
#line 3178 "src/taumir/lower.tr"
        long long _trret2542 = _variant_tag_cond(lf, tagv, vix);
        return _trret2542;
    }
#line 3179 "src/taumir/lower.tr"
    if (((_tr_str_eqv((prop), (_tr_str_lit_len("ok", 2LL))) || _tr_str_eqv((prop), (_tr_str_lit_len("value", 5LL)))) || _tr_str_eqv((prop), (_tr_str_lit_len("some", 4LL))))) {
#line 3180 "src/taumir/lower.tr"
        long long vix = ({ TrStr _at_t16688 = (_norm_variant(ename, _tr_str_lit_len("Ok", 2LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16688)); _tr_str_release(_at_t16688); _wr; });
#line 3181 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3181 "src/taumir/lower.tr"
            vix = ({ TrStr _at_t16689 = (_norm_variant(ename, _tr_str_lit_len("Some", 4LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16689)); _tr_str_release(_at_t16689); _wr; });
        }
#line 3182 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3182 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3183 "src/taumir/lower.tr"
        long long _trret2543 = _load_enum_payload_field(m, lf, subj, subj_ty, ((VariantLayout*)List_ptr_get(elay->variants, vix)), 0LL);
        return _trret2543;
    }
#line 3184 "src/taumir/lower.tr"
    if (_tr_str_eqv((prop), (_tr_str_lit_len("err", 3LL)))) {
#line 3185 "src/taumir/lower.tr"
        long long vix = ({ TrStr _at_t16690 = (_norm_variant(ename, _tr_str_lit_len("Err", 3LL))); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16690)); _tr_str_release(_at_t16690); _wr; });
#line 3186 "src/taumir/lower.tr"
        if ((vix < 0LL)) {
#line 3186 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 3187 "src/taumir/lower.tr"
        long long _trret2544 = _load_enum_payload_field(m, lf, subj, subj_ty, ((VariantLayout*)List_ptr_get(elay->variants, vix)), 0LL);
        return _trret2544;
    }
#line 3188 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _bind_payload(LModule* m, LFunc* lf, VariantLayout* vlay, long long subj, AstType* subj_ty, long long fldidx, TrStr bindname) {
#line 3194 "src/taumir/lower.tr"
    if ((fldidx >= vlay->ftags->len)) {
#line 3194 "src/taumir/lower.tr"
        return false;
    }
#line 3195 "src/taumir/lower.tr"
    long long ftg = List_i64_get(vlay->ftags, fldidx);
#line 3196 "src/taumir/lower.tr"
    TrStr bcls = List_TrStr_get(vlay->fcls, fldidx);
#line 3197 "src/taumir/lower.tr"
    if ((ftg <= (0LL - 2LL))) {
#line 3198 "src/taumir/lower.tr"
        long long bgi = ((0LL - ftg) - 2LL);
#line 3199 "src/taumir/lower.tr"
        if ((bgi >= subj_ty->args->len)) {
#line 3199 "src/taumir/lower.tr"
            _tr_str_release(bcls);
            return false;
        }
#line 3200 "src/taumir/lower.tr"
        ftg = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(subj_ty->args, bgi))));
#line 3201 "src/taumir/lower.tr"
        TrStr _strtmp_t16691 = _cls_of_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(subj_ty->args, bgi))));
        _tr_str_release(bcls);
        bcls = _strtmp_t16691;
    }
#line 3202 "src/taumir/lower.tr"
    if ((((((ftg < 0LL) || _is_list_tag(ftg)) || _is_dict_tag(ftg)) || _is_set_tag(ftg)) || (ftg == 12LL))) {
#line 3202 "src/taumir/lower.tr"
        _tr_str_release(bcls);
        return false;
    }
#line 3203 "src/taumir/lower.tr"
    long long pv = (-1LL);
#line 3204 "src/taumir/lower.tr"
    if ((ftg == 5LL)) {
#line 3205 "src/taumir/lower.tr"
        long long praw = _emit_field_get(m, lf, subj, ((1LL + fldidx) * 8LL), 0LL);
#line 3206 "src/taumir/lower.tr"
        pv = LFunc_new_vreg(lf);
#line 3207 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(pv, praw));
#line 3208 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, pv, 5LL);
    } else {
#line 3210 "src/taumir/lower.tr"
        pv = _emit_field_get(m, lf, subj, ((1LL + fldidx) * 8LL), ftg);
#line 3213 "src/taumir/lower.tr"
        if ((ftg == 1LL)) {
#line 3213 "src/taumir/lower.tr"
            _secure_str(m, lf, pv);
        }
#line 3214 "src/taumir/lower.tr"
        if (((ftg == 10LL) || (ftg == 11LL))) {
#line 3214 "src/taumir/lower.tr"
            _secure_obj(m, lf, pv);
        }
    }
#line 3215 "src/taumir/lower.tr"
    LFunc_add_var(lf, bindname);
#line 3216 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, bindname, ftg);
#line 3217 "src/taumir/lower.tr"
    if (((ftg == 10LL) || (ftg == 11LL))) {
#line 3218 "src/taumir/lower.tr"
        if (((!_is_null_str(bcls)) && (!_tr_str_eqv((bcls), (_tr_str_lit_len("", 0LL)))))) {
#line 3218 "src/taumir/lower.tr"
            ({ TrStr _at_t16692 = (_own(bcls)); LFunc_set_var_cls(lf, bindname, _at_t16692); _tr_str_release(_at_t16692); });
        }
    }
#line 3219 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(bindname, pv));
#line 3220 "src/taumir/lower.tr"
    _tr_str_release(bcls);
    return true;
}

__attribute__((hot)) bool _lower_match_enum(LModule* m, LFunc* lf, HirExpr* expr, long long subj, List_ptr* arms) {
#line 3225 "src/taumir/lower.tr"
    TrStr ename = _recv_class(m, lf, expr);
#line 3226 "src/taumir/lower.tr"
    if ((_tr_str_eqv((ename), (_tr_str_lit_len("", 0LL))) || (!LModule_is_enum(m, ename)))) {
#line 3226 "src/taumir/lower.tr"
        _tr_str_release(ename);
        return false;
    }
#line 3227 "src/taumir/lower.tr"
    AstType* subj_hty = hir_expr_type(expr);
#line 3228 "src/taumir/lower.tr"
    EnumLayout* elay = ({ __auto_type _ord_t16693 = (LModule_enum_index(m, ename)); __auto_type _wr = (((EnumLayout*)List_ptr_get(m->enums, _ord_t16693))); _wr; });
#line 3229 "src/taumir/lower.tr"
    long long tagv = _emit_field_get(m, lf, subj, 0LL, 0LL);
#line 3230 "src/taumir/lower.tr"
    long long end_id = LFunc_new_block(lf);
#line 3231 "src/taumir/lower.tr"
    long long i = 0LL;
#line 3232 "src/taumir/lower.tr"
    while ((i < arms->len)) {
#line 3233 "src/taumir/lower.tr"
        HirMatchArm* arm = ((HirMatchArm*)List_ptr_get(arms, i));
#line 3234 "src/taumir/lower.tr"
        bool is_default = false;
#line 3235 "src/taumir/lower.tr"
        TrStr bind_subj = _tr_str_lit_len("", 0LL);
#line 3236 "src/taumir/lower.tr"
        long long cond = (-1LL);
#line 3237 "src/taumir/lower.tr"
        __auto_type _t16694 = arm->pat;
        if (_t16694.tag == Pattern_PWild) {
#line 3239 "src/taumir/lower.tr"
            is_default = true;
        } else if (_t16694.tag == Pattern_PBind) {
            __auto_type nm = _t16694.data.PBind.name;
#line 3241 "src/taumir/lower.tr"
            is_default = true;
#line 3242 "src/taumir/lower.tr"
            TrStr _strtmp_t16695 = _tr_str_retain(nm);
            _tr_str_release(bind_subj);
            bind_subj = _strtmp_t16695;
        } else if (_t16694.tag == Pattern_PVariant) {
            __auto_type vn = _t16694.data.PVariant.variant;
#line 3244 "src/taumir/lower.tr"
            long long vix = ({ TrStr _at_t16696 = (_norm_variant(ename, vn)); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16696)); _tr_str_release(_at_t16696); _wr; });
#line 3245 "src/taumir/lower.tr"
            if ((vix < 0LL)) {
#line 3245 "src/taumir/lower.tr"
                _tr_str_release(ename);
                { bool _pr_ret_t16697 = (false); _tr_str_release(bind_subj); return _pr_ret_t16697; }
            }
#line 3246 "src/taumir/lower.tr"
            cond = _variant_tag_cond(lf, tagv, vix);
        } else if (_t16694.tag == Pattern_PVariantBind) {
            __auto_type vnb = _t16694.data.PVariantBind.variant;
#line 3248 "src/taumir/lower.tr"
            long long vixb = ({ TrStr _at_t16698 = (_norm_variant(ename, vnb)); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16698)); _tr_str_release(_at_t16698); _wr; });
#line 3249 "src/taumir/lower.tr"
            if ((vixb < 0LL)) {
#line 3249 "src/taumir/lower.tr"
                _tr_str_release(ename);
                { bool _pr_ret_t16699 = (false); _tr_str_release(bind_subj); return _pr_ret_t16699; }
            }
#line 3250 "src/taumir/lower.tr"
            cond = _variant_tag_cond(lf, tagv, vixb);
        } else if (_t16694.tag == Pattern_PVariantBindMany) {
            __auto_type vnm = _t16694.data.PVariantBindMany.variant;
#line 3252 "src/taumir/lower.tr"
            long long vixm = ({ TrStr _at_t16700 = (_norm_variant(ename, vnm)); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16700)); _tr_str_release(_at_t16700); _wr; });
#line 3253 "src/taumir/lower.tr"
            if ((vixm < 0LL)) {
#line 3253 "src/taumir/lower.tr"
                _tr_str_release(ename);
                { bool _pr_ret_t16701 = (false); _tr_str_release(bind_subj); return _pr_ret_t16701; }
            }
#line 3254 "src/taumir/lower.tr"
            cond = _variant_tag_cond(lf, tagv, vixm);
        } else if (_t16694.tag == Pattern_POr) {
            __auto_type orpats = _t16694.data.POr.patterns;
#line 3256 "src/taumir/lower.tr"
            long long oi = 0LL;
#line 3257 "src/taumir/lower.tr"
            while ((oi < orpats->len)) {
#line 3258 "src/taumir/lower.tr"
                long long oc = (-1LL);
#line 3259 "src/taumir/lower.tr"
                __auto_type _t16702 = List_Pattern_get(orpats, oi);
                if (_t16702.tag == Pattern_PVariant) {
                    __auto_type ovn = _t16702.data.PVariant.variant;
#line 3261 "src/taumir/lower.tr"
                    long long ovix = ({ TrStr _at_t16703 = (_norm_variant(ename, ovn)); __auto_type _wr = (EnumLayout_variant_index(elay, _at_t16703)); _tr_str_release(_at_t16703); _wr; });
#line 3262 "src/taumir/lower.tr"
                    if ((ovix < 0LL)) {
#line 3262 "src/taumir/lower.tr"
                        _tr_str_release(ename);
                        { bool _pr_ret_t16704 = (false); _tr_str_release(bind_subj); return _pr_ret_t16704; }
                    }
#line 3263 "src/taumir/lower.tr"
                    oc = _variant_tag_cond(lf, tagv, ovix);
                } else if (1) {
                    __auto_type _ = _t16702;
#line 3265 "src/taumir/lower.tr"
                    _tr_str_release(ename);
                    { bool _pr_ret_t16705 = (false); _tr_str_release(bind_subj); return _pr_ret_t16705; }
                }
#line 3266 "src/taumir/lower.tr"
                if ((cond < 0LL)) {
#line 3267 "src/taumir/lower.tr"
                    cond = oc;
                } else {
#line 3269 "src/taumir/lower.tr"
                    long long merged = LFunc_new_vreg(lf);
#line 3270 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IBinOp(merged, _tr_str_lit_len("+", 1LL), cond, oc));
#line 3271 "src/taumir/lower.tr"
                    cond = _norm_bool(lf, merged);
                }
#line 3272 "src/taumir/lower.tr"
                oi = (oi + 1LL);
            }
#line 3273 "src/taumir/lower.tr"
            if ((cond < 0LL)) {
#line 3273 "src/taumir/lower.tr"
                _tr_str_release(ename);
                { bool _pr_ret_t16706 = (false); _tr_str_release(bind_subj); return _pr_ret_t16706; }
            }
        } else if (1) {
            __auto_type _ = _t16694;
#line 3275 "src/taumir/lower.tr"
            _tr_str_release(ename);
            { bool _pr_ret_t16707 = (false); _tr_str_release(bind_subj); return _pr_ret_t16707; }
        }
#line 3276 "src/taumir/lower.tr"
        long long body_id = LFunc_new_block(lf);
#line 3277 "src/taumir/lower.tr"
        long long next_id = LFunc_new_block(lf);
#line 3278 "src/taumir/lower.tr"
        if (is_default) {
#line 3279 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TBr(body_id));
        } else {
#line 3281 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, body_id, next_id));
        }
#line 3282 "src/taumir/lower.tr"
        LFunc_set_cur(lf, body_id);
#line 3283 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((bind_subj), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((bind_subj), (_tr_str_lit_len("_", 1LL)))))) {
#line 3284 "src/taumir/lower.tr"
            LFunc_add_var(lf, bind_subj);
#line 3285 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, bind_subj, 11LL);
#line 3286 "src/taumir/lower.tr"
            ({ TrStr _at_t16708 = (_own(ename)); LFunc_set_var_cls(lf, bind_subj, _at_t16708); _tr_str_release(_at_t16708); });
#line 3287 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(bind_subj, subj));
        }
#line 3289 "src/taumir/lower.tr"
        __auto_type _t16709 = arm->pat;
        if (_t16709.tag == Pattern_PVariantBind) {
            __auto_type vnb2 = _t16709.data.PVariantBind.variant;
__auto_type bnm = _t16709.data.PVariantBind.field;
#line 3291 "src/taumir/lower.tr"
            VariantLayout* vlay1 = ({ TrStr _at_t16710 = (_norm_variant(ename, vnb2)); __auto_type _ord_t16711 = (EnumLayout_variant_index(elay, _at_t16710)); __auto_type _wr = (((VariantLayout*)List_ptr_get(elay->variants, _ord_t16711))); _tr_str_release(_at_t16710); _wr; });
#line 3292 "src/taumir/lower.tr"
            if ((!_tr_str_eqv((bnm), (_tr_str_lit_len("_", 1LL))))) {
#line 3293 "src/taumir/lower.tr"
                if ((!_bind_payload(m, lf, vlay1, subj, subj_hty, 0LL, bnm))) {
#line 3293 "src/taumir/lower.tr"
                    _tr_str_release(ename);
                    { bool _pr_ret_t16712 = (false); _tr_str_release(bind_subj); return _pr_ret_t16712; }
                }
            }
        } else if (_t16709.tag == Pattern_PVariantBindMany) {
            __auto_type vnm2 = _t16709.data.PVariantBindMany.variant;
__auto_type bnames = _t16709.data.PVariantBindMany.fields;
#line 3295 "src/taumir/lower.tr"
            VariantLayout* vlay2 = ({ TrStr _at_t16713 = (_norm_variant(ename, vnm2)); __auto_type _ord_t16714 = (EnumLayout_variant_index(elay, _at_t16713)); __auto_type _wr = (((VariantLayout*)List_ptr_get(elay->variants, _ord_t16714))); _tr_str_release(_at_t16713); _wr; });
#line 3296 "src/taumir/lower.tr"
            long long bi = 0LL;
#line 3297 "src/taumir/lower.tr"
            while ((bi < bnames->len)) {
#line 3298 "src/taumir/lower.tr"
                if (({ TrStr _cmpa_t16715 = (List_TrStr_get(bnames, bi)); TrStr _cmpb_t16716 = (_tr_str_lit_len("_", 1LL)); _Bool _cmpr_t16717 = !_tr_str_eqv(_cmpa_t16715, _cmpb_t16716); _tr_str_release(_cmpa_t16715); _cmpr_t16717; })) {
#line 3299 "src/taumir/lower.tr"
                    if (({ TrStr _at_t16718 = (List_TrStr_get(bnames, bi)); __auto_type _wr = ((!_bind_payload(m, lf, vlay2, subj, subj_hty, bi, _at_t16718))); _tr_str_release(_at_t16718); _wr; })) {
#line 3299 "src/taumir/lower.tr"
                        _tr_str_release(ename);
                        { bool _pr_ret_t16719 = (false); _tr_str_release(bind_subj); return _pr_ret_t16719; }
                    }
                }
#line 3300 "src/taumir/lower.tr"
                bi = (bi + 1LL);
            }
        } else if (1) {
            __auto_type _ = _t16709;
#line 3302 "src/taumir/lower.tr"
            /* pass */
        }
#line 3304 "src/taumir/lower.tr"
        if ((((unsigned long long)(arm->guard)) != ((unsigned long long)(0LL)))) {
#line 3305 "src/taumir/lower.tr"
            long long egv = lower_expr(m, lf, arm->guard);
#line 3306 "src/taumir/lower.tr"
            if ((egv < 0LL)) {
#line 3306 "src/taumir/lower.tr"
                _tr_str_release(ename);
                _tr_str_release(bind_subj);
                return false;
            }
#line 3307 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 3308 "src/taumir/lower.tr"
            long long egbody = LFunc_new_block(lf);
#line 3309 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TCondBr(egv, egbody, next_id));
#line 3310 "src/taumir/lower.tr"
            LFunc_set_cur(lf, egbody);
        }
#line 3311 "src/taumir/lower.tr"
        if ((!lower_block(m, lf, arm->body))) {
#line 3311 "src/taumir/lower.tr"
            _tr_str_release(ename);
            _tr_str_release(bind_subj);
            return false;
        }
#line 3312 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 3313 "src/taumir/lower.tr"
        LFunc_set_cur(lf, next_id);
#line 3314 "src/taumir/lower.tr"
        i = (i + 1LL);
        _tr_str_release(bind_subj);
    }
#line 3315 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(end_id));
#line 3316 "src/taumir/lower.tr"
    LFunc_set_cur(lf, end_id);
#line 3317 "src/taumir/lower.tr"
    _tr_str_release(ename);
    return true;
}

__attribute__((hot)) bool _lower_for(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body) {
#line 3323 "src/taumir/lower.tr"
    __auto_type _t16720 = _TR_PTR_DEREF(iter);
    if (_t16720.tag == HirExpr_ECall) {
        __auto_type callee = _t16720.data.ECall.callee;
__auto_type args = _t16720.data.ECall.args;
#line 3325 "src/taumir/lower.tr"
        if (({ TrStr _cmpa_t16721 = (_ident_name(callee)); TrStr _cmpb_t16722 = (_tr_str_lit_len("range", 5LL)); _Bool _cmpr_t16723 = _tr_str_eqv(_cmpa_t16721, _cmpb_t16722); _tr_str_release(_cmpa_t16721); _cmpr_t16723; })) {
#line 3326 "src/taumir/lower.tr"
            return _lower_for_range(m, lf, var, args, body);
        }
    } else if (_t16720.tag == HirExpr_ERange) {
        __auto_type rstart = _t16720.data.ERange.start;
__auto_type rend = _t16720.data.ERange.end;
__auto_type rincl = _t16720.data.ERange.inclusive;
#line 3328 "src/taumir/lower.tr"
        return _lower_for_erange(m, lf, var, rstart, rend, rincl, body);
    } else if (1) {
        __auto_type _ = _t16720;
#line 3330 "src/taumir/lower.tr"
        /* pass */
    }
#line 3333 "src/taumir/lower.tr"
    if (_tr_str_eqv((hir_expr_type(iter)->name), (_tr_str_lit_len("Chan", 4LL)))) {
#line 3334 "src/taumir/lower.tr"
        return _lower_for_chan(m, lf, var, iter, body);
    }
#line 3337 "src/taumir/lower.tr"
    TrStr fic = _recv_class(m, lf, iter);
#line 3338 "src/taumir/lower.tr"
    if ((((!_tr_str_eqv((fic), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, fic)) && ({ TrStr _cmpa_t16724 = (LModule_resolve_method(m, fic, _tr_str_lit_len("__iter__", 8LL))); TrStr _cmpb_t16725 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16726 = !_tr_str_eqv(_cmpa_t16724, _cmpb_t16725); _tr_str_release(_cmpa_t16724); _cmpr_t16726; }))) {
#line 3339 "src/taumir/lower.tr"
        bool _trret2545 = _lower_for_iterproto(m, lf, var, iter, body);
        _tr_str_release(fic);
        return _trret2545;
    }
#line 3340 "src/taumir/lower.tr"
    bool _trret2546 = _lower_for_list(m, lf, var, iter, body);
    _tr_str_release(fic);
    return _trret2546;
}

__attribute__((hot)) bool _sel_recv_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm) {
#line 3347 "src/taumir/lower.tr"
    long long dov = LFunc_new_vreg(lf);
#line 3348 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(dov, donev));
#line 3349 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dov, 0LL);
#line 3350 "src/taumir/lower.tr"
    long long armb = LFunc_new_block(lf);
#line 3351 "src/taumir/lower.tr"
    long long skipb = LFunc_new_block(lf);
#line 3352 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(dov, skipb, armb));
#line 3353 "src/taumir/lower.tr"
    LFunc_set_cur(lf, armb);
#line 3355 "src/taumir/lower.tr"
    HirExpr* chexpr = arm->chan_expr;
#line 3356 "src/taumir/lower.tr"
    __auto_type _t16727 = _TR_PTR_DEREF(chexpr);
    if (_t16727.tag == HirExpr_EMethodCall) {
        __auto_type mobj = _t16727.data.EMethodCall.obj;
        chexpr = mobj;
    } else if (1) {
        __auto_type _ = _t16727;
        /* pass */
    }
#line 3359 "src/taumir/lower.tr"
    long long chv = lower_expr(m, lf, chexpr);
#line 3360 "src/taumir/lower.tr"
    if ((chv < 0LL)) {
#line 3360 "src/taumir/lower.tr"
        return false;
    }
#line 3361 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_chan_try_recv_val", 21LL));
#line 3362 "src/taumir/lower.tr"
    List_i64* ra = (void*)List_i64_new();
#line 3363 "src/taumir/lower.tr"
    List_i64_append(ra, chv);
#line 3364 "src/taumir/lower.tr"
    long long rv = LFunc_new_vreg(lf);
#line 3365 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(rv, _tr_str_lit_len("_tr_chan_try_recv_val", 21LL), ra));
#line 3366 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, rv, 0LL);
#line 3367 "src/taumir/lower.tr"
    long long minc = LFunc_new_vreg(lf);
#line 3368 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(minc, ((-9223372036854775807LL) - 1LL)));
#line 3369 "src/taumir/lower.tr"
    long long cmp = LFunc_new_vreg(lf);
#line 3370 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cmp, _tr_str_lit_len("!=", 2LL), rv, minc));
#line 3371 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, cmp, 4LL);
#line 3372 "src/taumir/lower.tr"
    long long gotb = LFunc_new_block(lf);
#line 3373 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cmp, gotb, skipb));
#line 3374 "src/taumir/lower.tr"
    LFunc_set_cur(lf, gotb);
#line 3375 "src/taumir/lower.tr"
    if ((({ TrStr _apt_t16729 = _tr_str_retain(arm->var_name); __auto_type _wr = ((!_is_null_str(_apt_t16729))); _tr_str_release(_apt_t16729); _wr; }) && (!_tr_str_eqv((arm->var_name), (_tr_str_lit_len("", 0LL)))))) {
#line 3376 "src/taumir/lower.tr"
        ({ TrStr _apt_t16730 = _tr_str_retain(arm->var_name); LFunc_add_var(lf, _apt_t16730); _tr_str_release(_apt_t16730); });
#line 3377 "src/taumir/lower.tr"
        ({ TrStr _apt_t16731 = _tr_str_retain(arm->var_name); LFunc_set_var_type(lf, _apt_t16731, 0LL); _tr_str_release(_apt_t16731); });
#line 3378 "src/taumir/lower.tr"
        ({ TrStr _apt_t16732 = _tr_str_retain(arm->var_name); LFunc_emit(lf, LInst_ctor_IStoreVar(_apt_t16732, rv)); _tr_str_release(_apt_t16732); });
    }
#line 3379 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, arm->body))) {
#line 3379 "src/taumir/lower.tr"
        List_i64_free(ra);
        return false;
    }
#line 3380 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 3381 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 3382 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(donev, one));
#line 3383 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(skipb));
#line 3384 "src/taumir/lower.tr"
    LFunc_set_cur(lf, skipb);
#line 3385 "src/taumir/lower.tr"
    List_i64_free(ra);
    return true;
}

__attribute__((hot)) bool _sel_send_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm) {
#line 3388 "src/taumir/lower.tr"
    long long dov = LFunc_new_vreg(lf);
#line 3389 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(dov, donev));
#line 3390 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dov, 0LL);
#line 3391 "src/taumir/lower.tr"
    long long armb = LFunc_new_block(lf);
#line 3392 "src/taumir/lower.tr"
    long long skipb = LFunc_new_block(lf);
#line 3393 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(dov, skipb, armb));
#line 3394 "src/taumir/lower.tr"
    LFunc_set_cur(lf, armb);
#line 3396 "src/taumir/lower.tr"
    HirExpr* chexpr = arm->chan_expr;
#line 3397 "src/taumir/lower.tr"
    HirExpr* valexpr = arm->val_expr;
#line 3398 "src/taumir/lower.tr"
    __auto_type _t16733 = _TR_PTR_DEREF(chexpr);
    if (_t16733.tag == HirExpr_EMethodCall) {
        __auto_type mobj = _t16733.data.EMethodCall.obj;
__auto_type sargs = _t16733.data.EMethodCall.args;
#line 3400 "src/taumir/lower.tr"
        chexpr = mobj;
#line 3401 "src/taumir/lower.tr"
        if ((sargs->len == 1LL)) {
#line 3401 "src/taumir/lower.tr"
            valexpr = ((HirExpr*)List_ptr_get(sargs, 0LL));
        }
    } else if (1) {
        __auto_type _ = _t16733;
        /* pass */
    }
#line 3403 "src/taumir/lower.tr"
    long long chv = lower_expr(m, lf, chexpr);
#line 3404 "src/taumir/lower.tr"
    if ((chv < 0LL)) {
#line 3404 "src/taumir/lower.tr"
        return false;
    }
#line 3405 "src/taumir/lower.tr"
    long long sv = lower_expr(m, lf, valexpr);
#line 3406 "src/taumir/lower.tr"
    if (((sv < 0LL) || (LFunc_vreg_type(lf, sv) != 0LL))) {
#line 3406 "src/taumir/lower.tr"
        return false;
    }
#line 3407 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_chan_try_send", 17LL));
#line 3408 "src/taumir/lower.tr"
    List_i64* sa = (void*)List_i64_new();
#line 3409 "src/taumir/lower.tr"
    List_i64_append(sa, chv);
#line 3410 "src/taumir/lower.tr"
    List_i64_append(sa, sv);
#line 3411 "src/taumir/lower.tr"
    long long okv = LFunc_new_vreg(lf);
#line 3412 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(okv, _tr_str_lit_len("_tr_chan_try_send", 17LL), sa));
#line 3413 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, okv, 4LL);
#line 3414 "src/taumir/lower.tr"
    long long gotb = LFunc_new_block(lf);
#line 3415 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(okv, gotb, skipb));
#line 3416 "src/taumir/lower.tr"
    LFunc_set_cur(lf, gotb);
#line 3417 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, arm->body))) {
#line 3417 "src/taumir/lower.tr"
        List_i64_free(sa);
        return false;
    }
#line 3418 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 3419 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 3420 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(donev, one));
#line 3421 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(skipb));
#line 3422 "src/taumir/lower.tr"
    LFunc_set_cur(lf, skipb);
#line 3423 "src/taumir/lower.tr"
    List_i64_free(sa);
    return true;
}

__attribute__((hot)) bool _sel_uncond_arm(LModule* m, LFunc* lf, TrStr donev, HirBlock* body) {
#line 3427 "src/taumir/lower.tr"
    long long dov = LFunc_new_vreg(lf);
#line 3428 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(dov, donev));
#line 3429 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dov, 0LL);
#line 3430 "src/taumir/lower.tr"
    long long armb = LFunc_new_block(lf);
#line 3431 "src/taumir/lower.tr"
    long long skipb = LFunc_new_block(lf);
#line 3432 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(dov, skipb, armb));
#line 3433 "src/taumir/lower.tr"
    LFunc_set_cur(lf, armb);
#line 3434 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, body))) {
#line 3434 "src/taumir/lower.tr"
        return false;
    }
#line 3435 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 3436 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 3437 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(donev, one));
#line 3438 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(skipb));
#line 3439 "src/taumir/lower.tr"
    LFunc_set_cur(lf, skipb);
#line 3440 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) bool _sel_timeout_arm(LModule* m, LFunc* lf, TrStr donev, TrStr tstart, HirChanSelectArm* arm) {
#line 3444 "src/taumir/lower.tr"
    long long dov = LFunc_new_vreg(lf);
#line 3445 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(dov, donev));
#line 3446 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dov, 0LL);
#line 3447 "src/taumir/lower.tr"
    long long chkb = LFunc_new_block(lf);
#line 3448 "src/taumir/lower.tr"
    long long skipb = LFunc_new_block(lf);
#line 3449 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(dov, skipb, chkb));
#line 3450 "src/taumir/lower.tr"
    LFunc_set_cur(lf, chkb);
#line 3451 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_time_ms", 11LL));
#line 3452 "src/taumir/lower.tr"
    long long nowv = LFunc_new_vreg(lf);
#line 3453 "src/taumir/lower.tr"
    ({ List_i64* _act_t16736 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(nowv, _tr_str_lit_len("_tr_time_ms", 11LL), _act_t16736)); _tr_drop_val((void*)_act_t16736, ({ static const _TrDropDesc _tdd_t16737 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16737; })); });
#line 3454 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, nowv, 0LL);
#line 3455 "src/taumir/lower.tr"
    long long sv2 = LFunc_new_vreg(lf);
#line 3456 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(sv2, tstart));
#line 3457 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, sv2, 0LL);
#line 3458 "src/taumir/lower.tr"
    long long elapsed = LFunc_new_vreg(lf);
#line 3459 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(elapsed, _tr_str_lit_len("-", 1LL), nowv, sv2));
#line 3460 "src/taumir/lower.tr"
    long long msv = lower_expr(m, lf, arm->timeout_ms);
#line 3461 "src/taumir/lower.tr"
    if (((msv < 0LL) || (LFunc_vreg_type(lf, msv) != 0LL))) {
#line 3461 "src/taumir/lower.tr"
        return false;
    }
#line 3462 "src/taumir/lower.tr"
    long long cmp = LFunc_new_vreg(lf);
#line 3463 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cmp, _tr_str_lit_len(">=", 2LL), elapsed, msv));
#line 3464 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, cmp, 4LL);
#line 3465 "src/taumir/lower.tr"
    long long fireb = LFunc_new_block(lf);
#line 3466 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cmp, fireb, skipb));
#line 3467 "src/taumir/lower.tr"
    LFunc_set_cur(lf, fireb);
#line 3468 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, arm->body))) {
#line 3468 "src/taumir/lower.tr"
        return false;
    }
#line 3469 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 3470 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 3471 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(donev, one));
#line 3472 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(skipb));
#line 3473 "src/taumir/lower.tr"
    LFunc_set_cur(lf, skipb);
#line 3474 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) bool _lower_chan_select(LModule* m, LFunc* lf, List_ptr* cases) {
#line 3477 "src/taumir/lower.tr"
    TrStr donev = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(LFunc_fresh_id(lf))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__seldone", 9LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3478 "src/taumir/lower.tr"
    LFunc_add_var(lf, donev);
#line 3479 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, donev, 0LL);
#line 3480 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 3481 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3482 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(donev, z));
#line 3483 "src/taumir/lower.tr"
    bool has_timeout = false;
#line 3484 "src/taumir/lower.tr"
    long long ci = 0LL;
#line 3485 "src/taumir/lower.tr"
    while ((ci < cases->len)) {
#line 3486 "src/taumir/lower.tr"
        if ((_TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(cases, ci)))->kind == 2LL)) {
#line 3486 "src/taumir/lower.tr"
            has_timeout = true;
        }
#line 3487 "src/taumir/lower.tr"
        ci = (ci + 1LL);
    }
#line 3488 "src/taumir/lower.tr"
    TrStr tstart = _tr_str_lit_len("", 0LL);
#line 3489 "src/taumir/lower.tr"
    if (has_timeout) {
#line 3490 "src/taumir/lower.tr"
        TrStr _strtmp_t16738 = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(LFunc_fresh_id(lf))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__selstart", 10LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(tstart);
        tstart = _strtmp_t16738;
#line 3491 "src/taumir/lower.tr"
        LFunc_add_var(lf, tstart);
#line 3492 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, tstart, 0LL);
#line 3493 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_time_ms", 11LL));
#line 3494 "src/taumir/lower.tr"
        long long tm = LFunc_new_vreg(lf);
#line 3495 "src/taumir/lower.tr"
        ({ List_i64* _act_t16740 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(tm, _tr_str_lit_len("_tr_time_ms", 11LL), _act_t16740)); _tr_drop_val((void*)_act_t16740, ({ static const _TrDropDesc _tdd_t16741 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16741; })); });
#line 3496 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, tm, 0LL);
#line 3497 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(tstart, tm));
    }
#line 3498 "src/taumir/lower.tr"
    long long loopb = LFunc_new_block(lf);
#line 3499 "src/taumir/lower.tr"
    long long endb = LFunc_new_block(lf);
#line 3500 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(loopb));
#line 3501 "src/taumir/lower.tr"
    LFunc_set_cur(lf, loopb);
#line 3502 "src/taumir/lower.tr"
    long long ai = 0LL;
#line 3503 "src/taumir/lower.tr"
    while ((ai < cases->len)) {
#line 3504 "src/taumir/lower.tr"
        HirChanSelectArm* arm = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(cases, ai)));
#line 3505 "src/taumir/lower.tr"
        if ((arm->kind == 0LL)) {
#line 3506 "src/taumir/lower.tr"
            if ((!_sel_recv_arm(m, lf, donev, arm))) {
#line 3506 "src/taumir/lower.tr"
                _tr_str_release(donev);
                _tr_str_release(tstart);
                return false;
            }
        } else if ((arm->kind == 1LL)) {
#line 3508 "src/taumir/lower.tr"
            if ((!_sel_send_arm(m, lf, donev, arm))) {
#line 3508 "src/taumir/lower.tr"
                _tr_str_release(donev);
                _tr_str_release(tstart);
                return false;
            }
        }
#line 3509 "src/taumir/lower.tr"
        ai = (ai + 1LL);
    }
#line 3510 "src/taumir/lower.tr"
    long long aj = 0LL;
#line 3511 "src/taumir/lower.tr"
    while ((aj < cases->len)) {
#line 3512 "src/taumir/lower.tr"
        HirChanSelectArm* arm2 = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(cases, aj)));
#line 3513 "src/taumir/lower.tr"
        if ((arm2->kind == 3LL)) {
#line 3514 "src/taumir/lower.tr"
            if ((!_sel_uncond_arm(m, lf, donev, arm2->body))) {
#line 3514 "src/taumir/lower.tr"
                _tr_str_release(donev);
                _tr_str_release(tstart);
                return false;
            }
        } else if ((arm2->kind == 2LL)) {
#line 3516 "src/taumir/lower.tr"
            if ((!_sel_timeout_arm(m, lf, donev, tstart, arm2))) {
#line 3516 "src/taumir/lower.tr"
                _tr_str_release(donev);
                _tr_str_release(tstart);
                return false;
            }
        }
#line 3517 "src/taumir/lower.tr"
        aj = (aj + 1LL);
    }
#line 3518 "src/taumir/lower.tr"
    long long dv = LFunc_new_vreg(lf);
#line 3519 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(dv, donev));
#line 3520 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, dv, 0LL);
#line 3521 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(dv, endb, loopb));
#line 3522 "src/taumir/lower.tr"
    LFunc_set_cur(lf, endb);
#line 3523 "src/taumir/lower.tr"
    _tr_str_release(donev);
    _tr_str_release(tstart);
    return true;
}

__attribute__((hot)) bool _lower_for_chan(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body) {
#line 3528 "src/taumir/lower.tr"
    long long chv = lower_expr(m, lf, iter);
#line 3529 "src/taumir/lower.tr"
    if ((chv < 0LL)) {
#line 3529 "src/taumir/lower.tr"
        return false;
    }
#line 3530 "src/taumir/lower.tr"
    TrStr okname = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(LFunc_fresh_id(lf))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__chok", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3531 "src/taumir/lower.tr"
    LFunc_add_var(lf, okname);
#line 3532 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, okname, 0LL);
#line 3533 "src/taumir/lower.tr"
    long long zc = LFunc_new_vreg(lf);
#line 3534 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(zc, 0LL));
#line 3535 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(okname, zc));
#line 3536 "src/taumir/lower.tr"
    LFunc_add_var(lf, var);
#line 3537 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, var, 0LL);
#line 3538 "src/taumir/lower.tr"
    long long loopb = LFunc_new_block(lf);
#line 3539 "src/taumir/lower.tr"
    long long bodyb = LFunc_new_block(lf);
#line 3540 "src/taumir/lower.tr"
    long long endb = LFunc_new_block(lf);
#line 3541 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(loopb));
#line 3542 "src/taumir/lower.tr"
    LFunc_set_cur(lf, loopb);
#line 3543 "src/taumir/lower.tr"
    long long okaddr = LFunc_new_vreg(lf);
#line 3544 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, okaddr, 12LL);
#line 3545 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IAddrVar(okaddr, okname));
#line 3546 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_chan_recv_ok", 16LL));
#line 3547 "src/taumir/lower.tr"
    List_i64* ra = (void*)List_i64_new();
#line 3548 "src/taumir/lower.tr"
    List_i64_append(ra, chv);
#line 3549 "src/taumir/lower.tr"
    List_i64_append(ra, okaddr);
#line 3550 "src/taumir/lower.tr"
    long long rv = LFunc_new_vreg(lf);
#line 3551 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(rv, _tr_str_lit_len("_tr_chan_recv_ok", 16LL), ra));
#line 3552 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, rv, 0LL);
#line 3553 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(var, rv));
#line 3554 "src/taumir/lower.tr"
    long long okv = LFunc_new_vreg(lf);
#line 3555 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(okv, okname));
#line 3556 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, okv, 0LL);
#line 3557 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(okv, bodyb, endb));
#line 3558 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bodyb);
#line 3559 "src/taumir/lower.tr"
    if ((!lower_block(m, lf, body))) {
#line 3559 "src/taumir/lower.tr"
        _tr_str_release(okname);
        List_i64_free(ra);
        return false;
    }
#line 3560 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(loopb));
#line 3561 "src/taumir/lower.tr"
    LFunc_set_cur(lf, endb);
#line 3562 "src/taumir/lower.tr"
    _tr_str_release(okname);
    List_i64_free(ra);
    return true;
}

__attribute__((hot)) bool _lower_for_iterproto(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body) {
#line 3567 "src/taumir/lower.tr"
    TrStr icls = _recv_class(m, lf, iter);
#line 3568 "src/taumir/lower.tr"
    if ((_tr_str_eqv((icls), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, icls)))) {
#line 3568 "src/taumir/lower.tr"
        _tr_str_release(icls);
        return false;
    }
#line 3569 "src/taumir/lower.tr"
    TrStr iterm = LModule_resolve_method(m, icls, _tr_str_lit_len("__iter__", 8LL));
#line 3570 "src/taumir/lower.tr"
    if (_tr_str_eqv((iterm), (_tr_str_lit_len("", 0LL)))) {
#line 3570 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        return false;
    }
#line 3571 "src/taumir/lower.tr"
    TrStr itcls = _tr_str_retain(_hir_method_ret_ty(m, icls, _tr_str_lit_len("__iter__", 8LL))->name);
#line 3572 "src/taumir/lower.tr"
    if ((((_is_null_str(itcls) || _tr_str_eqv((itcls), (_tr_str_lit_len("", 0LL)))) || _tr_str_eqv((itcls), (_tr_str_lit_len("void", 4LL)))) || _tr_str_eqv((itcls), (_tr_str_lit_len("None", 4LL))))) {
#line 3572 "src/taumir/lower.tr"
        TrStr _strtmp_t16743 = _tr_str_retain(icls);
        _tr_str_release(itcls);
        itcls = _strtmp_t16743;
    }
#line 3573 "src/taumir/lower.tr"
    if ((!LModule_is_class(m, itcls))) {
#line 3573 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        return false;
    }
#line 3574 "src/taumir/lower.tr"
    TrStr nextm = LModule_resolve_method(m, itcls, _tr_str_lit_len("__next__", 8LL));
#line 3575 "src/taumir/lower.tr"
    if (_tr_str_eqv((nextm), (_tr_str_lit_len("", 0LL)))) {
#line 3575 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3576 "src/taumir/lower.tr"
    AstType* nextret = _hir_method_ret_ty(m, itcls, _tr_str_lit_len("__next__", 8LL));
#line 3577 "src/taumir/lower.tr"
    if ((!_tr_str_eqv((nextret->name), (_tr_str_lit_len("Option", 6LL))))) {
#line 3577 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3578 "src/taumir/lower.tr"
    long long oidx = LModule_enum_index(m, _tr_str_lit_len("Option", 6LL));
#line 3579 "src/taumir/lower.tr"
    if ((oidx < 0LL)) {
#line 3579 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3580 "src/taumir/lower.tr"
    VariantLayout* some_vlay = ((VariantLayout*)List_ptr_get(((EnumLayout*)List_ptr_get(m->enums, oidx))->variants, 0LL));
#line 3581 "src/taumir/lower.tr"
    long long none_idx = EnumLayout_variant_index(((EnumLayout*)List_ptr_get(m->enums, oidx)), _tr_str_lit_len("None", 4LL));
#line 3582 "src/taumir/lower.tr"
    if ((none_idx < 0LL)) {
#line 3582 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3583 "src/taumir/lower.tr"
    long long objv = lower_expr(m, lf, iter);
#line 3584 "src/taumir/lower.tr"
    if ((objv < 0LL)) {
#line 3584 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3585 "src/taumir/lower.tr"
    long long itv = ({ List_ptr* _act_t16745 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, iterm, objv, _act_t16745)); _tr_drop_val((void*)_act_t16745, ({ static const _TrDropDesc _tdd_t16746 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16746; })); _wr; });
#line 3586 "src/taumir/lower.tr"
    if ((itv < 0LL)) {
#line 3586 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        return false;
    }
#line 3591 "src/taumir/lower.tr"
    bool fdiscard = _fresh_take_obj(lf, objv);
#line 3592 "src/taumir/lower.tr"
    fdiscard = _fresh_take_obj(lf, itv);
#line 3593 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 3594 "src/taumir/lower.tr"
    TrStr itname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__iter", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3595 "src/taumir/lower.tr"
    TrStr nxname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__nx", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3596 "src/taumir/lower.tr"
    LFunc_add_var(lf, itname);
#line 3597 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, itname, 10LL);
#line 3598 "src/taumir/lower.tr"
    ({ TrStr _at_t16747 = (_own(itcls)); LFunc_set_var_cls(lf, itname, _at_t16747); _tr_str_release(_at_t16747); });
#line 3599 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(itname, itv));
#line 3600 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3601 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3602 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3603 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3604 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3605 "src/taumir/lower.tr"
    long long itload = LFunc_new_vreg(lf);
#line 3606 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(itload, itname));
#line 3607 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, itload, 10LL);
#line 3608 "src/taumir/lower.tr"
    long long nx = ({ List_ptr* _act_t16749 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, nextm, itload, _act_t16749)); _tr_drop_val((void*)_act_t16749, ({ static const _TrDropDesc _tdd_t16750 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16750; })); _wr; });
#line 3609 "src/taumir/lower.tr"
    if ((nx < 0LL)) {
#line 3609 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        _tr_str_release(itname);
        _tr_str_release(nxname);
        return false;
    }
#line 3610 "src/taumir/lower.tr"
    LFunc_add_var(lf, nxname);
#line 3611 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, nxname, 11LL);
#line 3612 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(nxname, nx));
#line 3613 "src/taumir/lower.tr"
    long long nxl = LFunc_new_vreg(lf);
#line 3614 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(nxl, nxname));
#line 3615 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, nxl, 11LL);
#line 3616 "src/taumir/lower.tr"
    long long tagv = _emit_field_get(m, lf, nxl, 0LL, 0LL);
#line 3617 "src/taumir/lower.tr"
    long long isnone = _variant_tag_cond(lf, tagv, none_idx);
#line 3618 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(isnone, ext, bdy));
#line 3619 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3620 "src/taumir/lower.tr"
    long long nxl2 = LFunc_new_vreg(lf);
#line 3621 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(nxl2, nxname));
#line 3622 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, nxl2, 11LL);
#line 3623 "src/taumir/lower.tr"
    if ((!_bind_payload(m, lf, some_vlay, nxl2, nextret, 0LL, var))) {
#line 3623 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        _tr_str_release(itname);
        _tr_str_release(nxname);
        return false;
    }
#line 3624 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, hdr);
#line 3625 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3626 "src/taumir/lower.tr"
    bool bok = lower_block(m, lf, body);
#line 3627 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3628 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3629 "src/taumir/lower.tr"
    if ((!bok)) {
#line 3629 "src/taumir/lower.tr"
        _tr_str_release(icls);
        _tr_str_release(iterm);
        _tr_str_release(itcls);
        _tr_str_release(nextm);
        _tr_str_release(itname);
        _tr_str_release(nxname);
        return false;
    }
#line 3630 "src/taumir/lower.tr"
    _flush_fresh_strs(m, lf);
#line 3631 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3632 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3633 "src/taumir/lower.tr"
    _tr_str_release(icls);
    _tr_str_release(iterm);
    _tr_str_release(itcls);
    _tr_str_release(nextm);
    _tr_str_release(itname);
    _tr_str_release(nxname);
    return true;
}

__attribute__((hot)) bool _lower_for_erange(LModule* m, LFunc* lf, TrStr var, HirExpr* start, HirExpr* end, bool inclusive, HirBlock* body) {
#line 3638 "src/taumir/lower.tr"
    long long sv = lower_expr(m, lf, start);
#line 3639 "src/taumir/lower.tr"
    if (((sv < 0LL) || (LFunc_vreg_type(lf, sv) != 0LL))) {
#line 3639 "src/taumir/lower.tr"
        return false;
    }
#line 3640 "src/taumir/lower.tr"
    TrStr cmp = _tr_str_lit_len("<", 1LL);
#line 3641 "src/taumir/lower.tr"
    if (inclusive) {
#line 3641 "src/taumir/lower.tr"
        TrStr _strtmp_t16751 = _tr_str_lit_len("<=", 2LL);
        _tr_str_release(cmp);
        cmp = _strtmp_t16751;
    }
#line 3642 "src/taumir/lower.tr"
    LFunc_add_var(lf, var);
#line 3643 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, var, 0LL);
#line 3644 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(var, sv));
#line 3645 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3646 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3647 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3648 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3649 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3650 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3651 "src/taumir/lower.tr"
    long long vv = LFunc_new_vreg(lf);
#line 3652 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(vv, var));
#line 3653 "src/taumir/lower.tr"
    long long ev = lower_expr(m, lf, end);
#line 3654 "src/taumir/lower.tr"
    if (((ev < 0LL) || (LFunc_vreg_type(lf, ev) != 0LL))) {
#line 3654 "src/taumir/lower.tr"
        _tr_str_release(cmp);
        return false;
    }
#line 3655 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3656 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, cmp, vv, ev));
#line 3657 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3658 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3659 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3660 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3661 "src/taumir/lower.tr"
    bool rok = lower_block(m, lf, body);
#line 3662 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3663 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3664 "src/taumir/lower.tr"
    if ((!rok)) {
#line 3664 "src/taumir/lower.tr"
        _tr_str_release(cmp);
        return false;
    }
#line 3665 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3666 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3667 "src/taumir/lower.tr"
    _emit_add_const(lf, var, 1LL);
#line 3668 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3669 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3670 "src/taumir/lower.tr"
    _tr_str_release(cmp);
    return true;
}

__attribute__((hot)) bool _lower_for_range(LModule* m, LFunc* lf, TrStr var, List_ptr* args, HirBlock* body) {
#line 3673 "src/taumir/lower.tr"
    if (((args->len < 1LL) || (args->len > 3LL))) {
#line 3673 "src/taumir/lower.tr"
        return false;
    }
#line 3674 "src/taumir/lower.tr"
    long long stepv = 1LL;
#line 3675 "src/taumir/lower.tr"
    TrStr cmp = _tr_str_lit_len("<", 1LL);
#line 3676 "src/taumir/lower.tr"
    if ((args->len == 3LL)) {
#line 3677 "src/taumir/lower.tr"
        if ((!_is_const_int(((HirExpr*)List_ptr_get(args, 2LL))))) {
#line 3677 "src/taumir/lower.tr"
            _tr_str_release(cmp);
            return false;
        }
#line 3678 "src/taumir/lower.tr"
        stepv = _const_int_val(((HirExpr*)List_ptr_get(args, 2LL)));
#line 3679 "src/taumir/lower.tr"
        if ((stepv == 0LL)) {
#line 3679 "src/taumir/lower.tr"
            _tr_str_release(cmp);
            return false;
        }
#line 3680 "src/taumir/lower.tr"
        if ((stepv < 0LL)) {
#line 3680 "src/taumir/lower.tr"
            TrStr _strtmp_t16752 = _tr_str_lit_len(">", 1LL);
            _tr_str_release(cmp);
            cmp = _strtmp_t16752;
        }
    }
#line 3681 "src/taumir/lower.tr"
    long long sv = (-1LL);
#line 3682 "src/taumir/lower.tr"
    HirExpr* end_expr = ((HirExpr*)List_ptr_get(args, 0LL));
#line 3683 "src/taumir/lower.tr"
    if ((args->len == 1LL)) {
#line 3684 "src/taumir/lower.tr"
        long long z = LFunc_new_vreg(lf);
#line 3685 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3686 "src/taumir/lower.tr"
        sv = z;
    } else {
#line 3688 "src/taumir/lower.tr"
        sv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 3689 "src/taumir/lower.tr"
        if ((sv < 0LL)) {
#line 3689 "src/taumir/lower.tr"
            _tr_str_release(cmp);
            return false;
        }
#line 3690 "src/taumir/lower.tr"
        end_expr = ((HirExpr*)List_ptr_get(args, 1LL));
    }
#line 3691 "src/taumir/lower.tr"
    LFunc_add_var(lf, var);
#line 3692 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, var, 0LL);
#line 3693 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(var, sv));
#line 3694 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3695 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3696 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3697 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3698 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3699 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3700 "src/taumir/lower.tr"
    long long vv = LFunc_new_vreg(lf);
#line 3701 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(vv, var));
#line 3702 "src/taumir/lower.tr"
    long long ev = lower_expr(m, lf, end_expr);
#line 3703 "src/taumir/lower.tr"
    if ((ev < 0LL)) {
#line 3703 "src/taumir/lower.tr"
        _tr_str_release(cmp);
        return false;
    }
#line 3704 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3705 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, cmp, vv, ev));
#line 3706 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3707 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3708 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3709 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3710 "src/taumir/lower.tr"
    bool rok = lower_block(m, lf, body);
#line 3711 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3712 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3713 "src/taumir/lower.tr"
    if ((!rok)) {
#line 3713 "src/taumir/lower.tr"
        _tr_str_release(cmp);
        return false;
    }
#line 3714 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3715 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3716 "src/taumir/lower.tr"
    _emit_add_const(lf, var, stepv);
#line 3717 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3718 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3719 "src/taumir/lower.tr"
    _tr_str_release(cmp);
    return true;
}

__attribute__((hot)) bool _lower_for_list(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body) {
#line 3722 "src/taumir/lower.tr"
    long long lv = lower_expr(m, lf, iter);
#line 3723 "src/taumir/lower.tr"
    if ((lv < 0LL)) {
#line 3723 "src/taumir/lower.tr"
        return false;
    }
#line 3724 "src/taumir/lower.tr"
    long long ltag = LFunc_vreg_type(lf, lv);
#line 3725 "src/taumir/lower.tr"
    if ((!_is_list_tag(ltag))) {
#line 3725 "src/taumir/lower.tr"
        return false;
    }
#line 3726 "src/taumir/lower.tr"
    long long elem_t = _list_elem_tag(ltag);
#line 3727 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 3728 "src/taumir/lower.tr"
    TrStr hname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__forlist", 9LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3729 "src/taumir/lower.tr"
    TrStr iname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__foridx", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3730 "src/taumir/lower.tr"
    LFunc_add_var(lf, hname);
#line 3731 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, hname, ltag);
#line 3732 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(hname, lv));
#line 3733 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 3734 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3735 "src/taumir/lower.tr"
    LFunc_add_var(lf, iname);
#line 3736 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, iname, 0LL);
#line 3737 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(iname, z));
#line 3738 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3739 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3740 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3741 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3742 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3743 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3744 "src/taumir/lower.tr"
    long long hv = LFunc_new_vreg(lf);
#line 3745 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(hv, hname));
#line 3746 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 3747 "src/taumir/lower.tr"
    List_i64* la = (void*)List_i64_new();
#line 3748 "src/taumir/lower.tr"
    List_i64_append(la, hv);
#line 3749 "src/taumir/lower.tr"
    long long lenv = LFunc_new_vreg(lf);
#line 3750 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(lenv, _tr_str_lit_len("_tr_rt_list_len", 15LL), la));
#line 3751 "src/taumir/lower.tr"
    long long iv = LFunc_new_vreg(lf);
#line 3752 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv, iname));
#line 3753 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3754 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, _tr_str_lit_len("<", 1LL), iv, lenv));
#line 3755 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3756 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3757 "src/taumir/lower.tr"
    long long hv2 = LFunc_new_vreg(lf);
#line 3758 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(hv2, hname));
#line 3759 "src/taumir/lower.tr"
    long long iv2 = LFunc_new_vreg(lf);
#line 3760 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv2, iname));
#line 3761 "src/taumir/lower.tr"
    long long xval = _list_get_raw(m, lf, ltag, hv2, iv2);
#line 3762 "src/taumir/lower.tr"
    if ((elem_t == 5LL)) {
#line 3765 "src/taumir/lower.tr"
        long long xfb = LFunc_new_vreg(lf);
#line 3766 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(xfb, xval));
#line 3767 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, xfb, 5LL);
#line 3768 "src/taumir/lower.tr"
        xval = xfb;
    } else {
#line 3770 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, xval, elem_t);
    }
#line 3771 "src/taumir/lower.tr"
    if ((elem_t == 1LL)) {
#line 3771 "src/taumir/lower.tr"
        _retain_str(m, lf, xval);
    }
#line 3772 "src/taumir/lower.tr"
    LFunc_add_var(lf, var);
#line 3773 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, var, elem_t);
#line 3774 "src/taumir/lower.tr"
    if ((elem_t == 10LL)) {
#line 3775 "src/taumir/lower.tr"
        AstType* it_ty = hir_expr_type(iter);
#line 3776 "src/taumir/lower.tr"
        if (((it_ty->args->len > 0LL) && ({ TrStr _apt_t16754 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(it_ty->args, 0LL)))->name); __auto_type _wr = ((!_is_null_str(_apt_t16754))); _tr_str_release(_apt_t16754); _wr; }))) {
#line 3777 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16755 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(it_ty->args, 0LL)))->name); __auto_type _wr = (LModule_is_class(m, _apt_t16755)); _tr_str_release(_apt_t16755); _wr; })) {
#line 3778 "src/taumir/lower.tr"
                ({ TrStr _apt_t16756 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(it_ty->args, 0LL)))->name); TrStr _at_t16757 = (_own(_apt_t16756)); LFunc_set_var_cls(lf, var, _at_t16757); _tr_str_release(_apt_t16756); _tr_str_release(_at_t16757); });
            }
        }
    }
#line 3779 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(var, xval));
#line 3780 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3781 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3782 "src/taumir/lower.tr"
    bool fok = lower_block(m, lf, body);
#line 3783 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3784 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3785 "src/taumir/lower.tr"
    if ((!fok)) {
#line 3785 "src/taumir/lower.tr"
        _tr_str_release(hname);
        _tr_str_release(iname);
        List_i64_free(la);
        return false;
    }
#line 3786 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3787 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3788 "src/taumir/lower.tr"
    _emit_incr(lf, iname);
#line 3789 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3790 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3791 "src/taumir/lower.tr"
    _tr_str_release(hname);
    _tr_str_release(iname);
    List_i64_free(la);
    return true;
}

__attribute__((hot)) bool _lower_for_unpack(LModule* m, LFunc* lf, List_TrStr* vars, HirExpr* iter, HirBlock* body) {
#line 3795 "src/taumir/lower.tr"
    if ((vars->len != 2LL)) {
#line 3795 "src/taumir/lower.tr"
        return false;
    }
#line 3796 "src/taumir/lower.tr"
    __auto_type _t16758 = _TR_PTR_DEREF(iter);
    if (_t16758.tag == HirExpr_ECall) {
        __auto_type callee = _t16758.data.ECall.callee;
__auto_type args = _t16758.data.ECall.args;
#line 3798 "src/taumir/lower.tr"
        if ((({ TrStr _cmpa_t16759 = (_ident_name(callee)); TrStr _cmpb_t16760 = (_tr_str_lit_len("enumerate", 9LL)); _Bool _cmpr_t16761 = _tr_str_eqv(_cmpa_t16759, _cmpb_t16760); _tr_str_release(_cmpa_t16759); _cmpr_t16761; }) && (args->len == 1LL))) {
#line 3799 "src/taumir/lower.tr"
            return ({ TrStr _at_t16762 = (List_TrStr_get(vars, 0LL)); TrStr _at_t16763 = (List_TrStr_get(vars, 1LL)); __auto_type _wr = (_lower_enumerate(m, lf, _at_t16762, _at_t16763, ((HirExpr*)List_ptr_get(args, 0LL)), body)); _tr_str_release(_at_t16762); _tr_str_release(_at_t16763); _wr; });
        }
#line 3800 "src/taumir/lower.tr"
        if ((({ TrStr _cmpa_t16764 = (_ident_name(callee)); TrStr _cmpb_t16765 = (_tr_str_lit_len("zip", 3LL)); _Bool _cmpr_t16766 = _tr_str_eqv(_cmpa_t16764, _cmpb_t16765); _tr_str_release(_cmpa_t16764); _cmpr_t16766; }) && (args->len == 2LL))) {
#line 3801 "src/taumir/lower.tr"
            return ({ TrStr _at_t16767 = (List_TrStr_get(vars, 0LL)); TrStr _at_t16768 = (List_TrStr_get(vars, 1LL)); __auto_type _ord_t16769 = (((HirExpr*)List_ptr_get(args, 0LL))); __auto_type _wr = (_lower_zip(m, lf, _at_t16767, _at_t16768, _ord_t16769, ((HirExpr*)List_ptr_get(args, 1LL)), body)); _tr_str_release(_at_t16767); _tr_str_release(_at_t16768); _wr; });
        }
    } else if (_t16758.tag == HirExpr_EMethodCall) {
        __auto_type dobj = _t16758.data.EMethodCall.obj;
__auto_type dmeth = _t16758.data.EMethodCall.method;
#line 3803 "src/taumir/lower.tr"
        if (_tr_str_eqv((dmeth), (_tr_str_lit_len("items", 5LL)))) {
#line 3804 "src/taumir/lower.tr"
            bool _trret2547 = ({ TrStr _at_t16770 = (List_TrStr_get(vars, 0LL)); TrStr _at_t16771 = (List_TrStr_get(vars, 1LL)); __auto_type _wr = (_lower_dict_items_unpack(m, lf, _at_t16770, _at_t16771, dobj, body)); _tr_str_release(_at_t16770); _tr_str_release(_at_t16771); _wr; });
            return _trret2547;
        }
    } else if (1) {
        __auto_type _ = _t16758;
#line 3806 "src/taumir/lower.tr"
        /* pass */
    }
#line 3807 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) bool _lower_enumerate(LModule* m, LFunc* lf, TrStr ivar, TrStr evar, HirExpr* listexpr, HirBlock* body) {
#line 3811 "src/taumir/lower.tr"
    long long lv = lower_expr(m, lf, listexpr);
#line 3812 "src/taumir/lower.tr"
    if ((lv < 0LL)) {
#line 3812 "src/taumir/lower.tr"
        return false;
    }
#line 3813 "src/taumir/lower.tr"
    long long ltag = LFunc_vreg_type(lf, lv);
#line 3814 "src/taumir/lower.tr"
    if ((!_is_list_tag(ltag))) {
#line 3814 "src/taumir/lower.tr"
        return false;
    }
#line 3815 "src/taumir/lower.tr"
    long long elem_t = _list_elem_tag(ltag);
#line 3816 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 3817 "src/taumir/lower.tr"
    TrStr hname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__enumlist", 10LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3818 "src/taumir/lower.tr"
    LFunc_add_var(lf, hname);
#line 3819 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, hname, ltag);
#line 3820 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(hname, lv));
#line 3821 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 3822 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3823 "src/taumir/lower.tr"
    LFunc_add_var(lf, ivar);
#line 3824 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, ivar, 0LL);
#line 3825 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(ivar, z));
#line 3826 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3827 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3828 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3829 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3830 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3831 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3832 "src/taumir/lower.tr"
    long long hv = LFunc_new_vreg(lf);
#line 3833 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(hv, hname));
#line 3834 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 3835 "src/taumir/lower.tr"
    List_i64* la = (void*)List_i64_new();
#line 3836 "src/taumir/lower.tr"
    List_i64_append(la, hv);
#line 3837 "src/taumir/lower.tr"
    long long lenv = LFunc_new_vreg(lf);
#line 3838 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(lenv, _tr_str_lit_len("_tr_rt_list_len", 15LL), la));
#line 3839 "src/taumir/lower.tr"
    long long iv = LFunc_new_vreg(lf);
#line 3840 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv, ivar));
#line 3841 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3842 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, _tr_str_lit_len("<", 1LL), iv, lenv));
#line 3843 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3844 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3845 "src/taumir/lower.tr"
    long long hv2 = LFunc_new_vreg(lf);
#line 3846 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(hv2, hname));
#line 3847 "src/taumir/lower.tr"
    long long iv2 = LFunc_new_vreg(lf);
#line 3848 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv2, ivar));
#line 3849 "src/taumir/lower.tr"
    long long xval = _list_get_raw(m, lf, ltag, hv2, iv2);
#line 3850 "src/taumir/lower.tr"
    if ((elem_t == 5LL)) {
#line 3851 "src/taumir/lower.tr"
        long long xfb2 = LFunc_new_vreg(lf);
#line 3852 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(xfb2, xval));
#line 3853 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, xfb2, 5LL);
#line 3854 "src/taumir/lower.tr"
        xval = xfb2;
    } else {
#line 3856 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, xval, elem_t);
    }
#line 3857 "src/taumir/lower.tr"
    if ((elem_t == 1LL)) {
#line 3857 "src/taumir/lower.tr"
        _retain_str(m, lf, xval);
    }
#line 3858 "src/taumir/lower.tr"
    LFunc_add_var(lf, evar);
#line 3859 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, evar, elem_t);
#line 3860 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(evar, xval));
#line 3861 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3862 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3863 "src/taumir/lower.tr"
    bool ok = lower_block(m, lf, body);
#line 3864 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3865 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3866 "src/taumir/lower.tr"
    if ((!ok)) {
#line 3866 "src/taumir/lower.tr"
        _tr_str_release(hname);
        List_i64_free(la);
        return false;
    }
#line 3867 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3868 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3869 "src/taumir/lower.tr"
    _emit_incr(lf, ivar);
#line 3870 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3871 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3872 "src/taumir/lower.tr"
    _tr_str_release(hname);
    List_i64_free(la);
    return true;
}

__attribute__((hot)) bool _lower_zip(LModule* m, LFunc* lf, TrStr v0, TrStr v1, HirExpr* aexpr, HirExpr* bexpr, HirBlock* body) {
#line 3876 "src/taumir/lower.tr"
    long long av = lower_expr(m, lf, aexpr);
#line 3877 "src/taumir/lower.tr"
    if ((av < 0LL)) {
#line 3877 "src/taumir/lower.tr"
        return false;
    }
#line 3878 "src/taumir/lower.tr"
    long long atag = LFunc_vreg_type(lf, av);
#line 3879 "src/taumir/lower.tr"
    if ((!_is_list_tag(atag))) {
#line 3879 "src/taumir/lower.tr"
        return false;
    }
#line 3880 "src/taumir/lower.tr"
    long long bv = lower_expr(m, lf, bexpr);
#line 3881 "src/taumir/lower.tr"
    if ((bv < 0LL)) {
#line 3881 "src/taumir/lower.tr"
        return false;
    }
#line 3882 "src/taumir/lower.tr"
    long long btag = LFunc_vreg_type(lf, bv);
#line 3883 "src/taumir/lower.tr"
    if ((!_is_list_tag(btag))) {
#line 3883 "src/taumir/lower.tr"
        return false;
    }
#line 3884 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 3885 "src/taumir/lower.tr"
    TrStr aname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__zipa", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3886 "src/taumir/lower.tr"
    TrStr bname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__zipb", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3887 "src/taumir/lower.tr"
    LFunc_add_var(lf, aname);
#line 3887 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, aname, atag);
#line 3887 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(aname, av));
#line 3888 "src/taumir/lower.tr"
    LFunc_add_var(lf, bname);
#line 3888 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, bname, btag);
#line 3888 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(bname, bv));
#line 3889 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 3889 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3890 "src/taumir/lower.tr"
    ({ TrStr _at_t16773 = (({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__zipi", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); LFunc_add_var(lf, _at_t16773); _tr_str_release(_at_t16773); });
#line 3890 "src/taumir/lower.tr"
    TrStr iname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__zipi", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3891 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, iname, 0LL);
#line 3891 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(iname, z));
#line 3892 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3892 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3892 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3892 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3893 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3894 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3895 "src/taumir/lower.tr"
    long long ahv = LFunc_new_vreg(lf);
#line 3895 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(ahv, aname));
#line 3896 "src/taumir/lower.tr"
    long long bhv = LFunc_new_vreg(lf);
#line 3896 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(bhv, bname));
#line 3897 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 3898 "src/taumir/lower.tr"
    List_i64* ala = (void*)List_i64_new();
#line 3898 "src/taumir/lower.tr"
    List_i64_append(ala, ahv);
#line 3899 "src/taumir/lower.tr"
    long long alenv = LFunc_new_vreg(lf);
#line 3899 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(alenv, _tr_str_lit_len("_tr_rt_list_len", 15LL), ala));
#line 3900 "src/taumir/lower.tr"
    List_i64* bla = (void*)List_i64_new();
#line 3900 "src/taumir/lower.tr"
    List_i64_append(bla, bhv);
#line 3901 "src/taumir/lower.tr"
    long long blenv = LFunc_new_vreg(lf);
#line 3901 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(blenv, _tr_str_lit_len("_tr_rt_list_len", 15LL), bla));
#line 3902 "src/taumir/lower.tr"
    long long iv = LFunc_new_vreg(lf);
#line 3902 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv, iname));
#line 3903 "src/taumir/lower.tr"
    long long c1 = LFunc_new_vreg(lf);
#line 3903 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(c1, _tr_str_lit_len("<", 1LL), iv, alenv));
#line 3904 "src/taumir/lower.tr"
    long long c2 = LFunc_new_vreg(lf);
#line 3904 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(c2, _tr_str_lit_len("<", 1LL), iv, blenv));
#line 3905 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3905 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, _tr_str_lit_len("&", 1LL), c1, c2));
#line 3906 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3907 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3908 "src/taumir/lower.tr"
    long long ahv2 = LFunc_new_vreg(lf);
#line 3908 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(ahv2, aname));
#line 3909 "src/taumir/lower.tr"
    long long bhv2 = LFunc_new_vreg(lf);
#line 3909 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(bhv2, bname));
#line 3910 "src/taumir/lower.tr"
    long long iv2 = LFunc_new_vreg(lf);
#line 3910 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv2, iname));
#line 3911 "src/taumir/lower.tr"
    long long aelem = _list_get_elem(m, lf, atag, ahv2, iv2);
#line 3912 "src/taumir/lower.tr"
    long long belem = _list_get_elem(m, lf, btag, bhv2, iv2);
#line 3913 "src/taumir/lower.tr"
    long long aet = _list_elem_tag(atag);
#line 3913 "src/taumir/lower.tr"
    long long bet = _list_elem_tag(btag);
#line 3914 "src/taumir/lower.tr"
    if ((aet == 1LL)) {
#line 3914 "src/taumir/lower.tr"
        _retain_str(m, lf, aelem);
    }
#line 3915 "src/taumir/lower.tr"
    if ((bet == 1LL)) {
#line 3915 "src/taumir/lower.tr"
        _retain_str(m, lf, belem);
    }
#line 3916 "src/taumir/lower.tr"
    LFunc_add_var(lf, v0);
#line 3916 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, v0, aet);
#line 3916 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(v0, aelem));
#line 3917 "src/taumir/lower.tr"
    LFunc_add_var(lf, v1);
#line 3917 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, v1, bet);
#line 3917 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(v1, belem));
#line 3918 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3918 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3919 "src/taumir/lower.tr"
    bool ok = lower_block(m, lf, body);
#line 3920 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3920 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3921 "src/taumir/lower.tr"
    if ((!ok)) {
#line 3921 "src/taumir/lower.tr"
        _tr_str_release(aname);
        _tr_str_release(bname);
        _tr_str_release(iname);
        List_i64_free(ala);
        List_i64_free(bla);
        return false;
    }
#line 3922 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3923 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3924 "src/taumir/lower.tr"
    _emit_incr(lf, iname);
#line 3925 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3926 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3927 "src/taumir/lower.tr"
    _tr_str_release(aname);
    _tr_str_release(bname);
    _tr_str_release(iname);
    List_i64_free(ala);
    List_i64_free(bla);
    return true;
}

__attribute__((hot)) bool _lower_dict_items_unpack(LModule* m, LFunc* lf, TrStr kvar, TrStr vvar, HirExpr* dictexpr, HirBlock* body) {
#line 3931 "src/taumir/lower.tr"
    long long dv = lower_expr(m, lf, dictexpr);
#line 3932 "src/taumir/lower.tr"
    if ((dv < 0LL)) {
#line 3932 "src/taumir/lower.tr"
        return false;
    }
#line 3933 "src/taumir/lower.tr"
    long long dtag = LFunc_vreg_type(lf, dv);
#line 3934 "src/taumir/lower.tr"
    if ((!_is_dict_tag(dtag))) {
#line 3934 "src/taumir/lower.tr"
        return false;
    }
#line 3935 "src/taumir/lower.tr"
    bool kstr = _dict_key_is_str(dtag);
#line 3936 "src/taumir/lower.tr"
    long long vtag = _dict_val_tag(dtag);
#line 3937 "src/taumir/lower.tr"
    long long uid = LFunc_fresh_id(lf);
#line 3938 "src/taumir/lower.tr"
    TrStr dname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__ditd", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3939 "src/taumir/lower.tr"
    LFunc_add_var(lf, dname);
#line 3939 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, dname, dtag);
#line 3939 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(dname, dv));
#line 3940 "src/taumir/lower.tr"
    TrStr isym = _tr_str_lit_len("_tr_rt_idict_items", 18LL);
#line 3941 "src/taumir/lower.tr"
    if (kstr) {
#line 3941 "src/taumir/lower.tr"
        TrStr _strtmp_t16776 = _tr_str_lit_len("_tr_rt_dict_items", 17LL);
        _tr_str_release(isym);
        isym = _strtmp_t16776;
    }
#line 3942 "src/taumir/lower.tr"
    LModule_add_extern(m, isym);
#line 3943 "src/taumir/lower.tr"
    List_i64* ia = (void*)List_i64_new();
#line 3943 "src/taumir/lower.tr"
    List_i64_append(ia, dv);
#line 3944 "src/taumir/lower.tr"
    long long items = LFunc_new_vreg(lf);
#line 3944 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(items, isym, ia));
#line 3945 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, items, 3LL);
#line 3946 "src/taumir/lower.tr"
    TrStr iname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__diti", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3947 "src/taumir/lower.tr"
    TrStr itemsname = ({ TrStr _tr_cr = (_lir_itoa(uid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__ditl", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 3948 "src/taumir/lower.tr"
    LFunc_add_var(lf, itemsname);
#line 3948 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, itemsname, 3LL);
#line 3948 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(itemsname, items));
#line 3949 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 3949 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 3950 "src/taumir/lower.tr"
    LFunc_add_var(lf, iname);
#line 3950 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, iname, 0LL);
#line 3950 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(iname, z));
#line 3951 "src/taumir/lower.tr"
    long long hdr = LFunc_new_block(lf);
#line 3951 "src/taumir/lower.tr"
    long long bdy = LFunc_new_block(lf);
#line 3951 "src/taumir/lower.tr"
    long long latch = LFunc_new_block(lf);
#line 3951 "src/taumir/lower.tr"
    long long ext = LFunc_new_block(lf);
#line 3952 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3953 "src/taumir/lower.tr"
    LFunc_set_cur(lf, hdr);
#line 3954 "src/taumir/lower.tr"
    long long lhv = LFunc_new_vreg(lf);
#line 3954 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(lhv, itemsname));
#line 3955 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 3956 "src/taumir/lower.tr"
    List_i64* lla = (void*)List_i64_new();
#line 3956 "src/taumir/lower.tr"
    List_i64_append(lla, lhv);
#line 3957 "src/taumir/lower.tr"
    long long lenv = LFunc_new_vreg(lf);
#line 3957 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(lenv, _tr_str_lit_len("_tr_rt_list_len", 15LL), lla));
#line 3958 "src/taumir/lower.tr"
    long long iv = LFunc_new_vreg(lf);
#line 3958 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv, iname));
#line 3959 "src/taumir/lower.tr"
    long long cond = LFunc_new_vreg(lf);
#line 3959 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(cond, _tr_str_lit_len("<", 1LL), iv, lenv));
#line 3960 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cond, bdy, ext));
#line 3961 "src/taumir/lower.tr"
    LFunc_set_cur(lf, bdy);
#line 3962 "src/taumir/lower.tr"
    long long lhv2 = LFunc_new_vreg(lf);
#line 3962 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(lhv2, itemsname));
#line 3963 "src/taumir/lower.tr"
    long long iv2 = LFunc_new_vreg(lf);
#line 3963 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(iv2, iname));
#line 3964 "src/taumir/lower.tr"
    long long raw = _list_get(m, lf, lhv2, iv2);
#line 3965 "src/taumir/lower.tr"
    long long koff = 0LL;
#line 3965 "src/taumir/lower.tr"
    long long voff = 8LL;
#line 3966 "src/taumir/lower.tr"
    long long keyv = _emit_field_get(m, lf, raw, koff, 0LL);
#line 3967 "src/taumir/lower.tr"
    if (kstr) {
#line 3968 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, keyv, 1LL);
    }
#line 3969 "src/taumir/lower.tr"
    long long valv = _emit_field_get(m, lf, raw, voff, 0LL);
#line 3970 "src/taumir/lower.tr"
    if ((vtag == 5LL)) {
#line 3971 "src/taumir/lower.tr"
        long long vf = LFunc_new_vreg(lf);
#line 3971 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(vf, valv));
#line 3971 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, vf, 5LL);
#line 3971 "src/taumir/lower.tr"
        valv = vf;
    } else {
#line 3973 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, valv, vtag);
    }
#line 3974 "src/taumir/lower.tr"
    long long ktag = 0LL;
#line 3975 "src/taumir/lower.tr"
    if (kstr) {
#line 3975 "src/taumir/lower.tr"
        ktag = 1LL;
    }
#line 3976 "src/taumir/lower.tr"
    LFunc_add_var(lf, kvar);
#line 3976 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, kvar, ktag);
#line 3976 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(kvar, keyv));
#line 3977 "src/taumir/lower.tr"
    LFunc_add_var(lf, vvar);
#line 3977 "src/taumir/lower.tr"
    LFunc_set_var_type(lf, vvar, vtag);
#line 3977 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(vvar, valv));
#line 3978 "src/taumir/lower.tr"
    List_i64_append(lf->loop_cont, latch);
#line 3978 "src/taumir/lower.tr"
    List_i64_append(lf->loop_brk, ext);
#line 3979 "src/taumir/lower.tr"
    bool ok = lower_block(m, lf, body);
#line 3980 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_cont);
#line 3980 "src/taumir/lower.tr"
    List_i64_pop(lf->loop_brk);
#line 3981 "src/taumir/lower.tr"
    if ((!ok)) {
#line 3981 "src/taumir/lower.tr"
        _tr_str_release(dname);
        _tr_str_release(isym);
        List_i64_free(ia);
        _tr_str_release(iname);
        _tr_str_release(itemsname);
        List_i64_free(lla);
        return false;
    }
#line 3982 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(latch));
#line 3983 "src/taumir/lower.tr"
    LFunc_set_cur(lf, latch);
#line 3984 "src/taumir/lower.tr"
    _emit_incr(lf, iname);
#line 3985 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(hdr));
#line 3986 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ext);
#line 3987 "src/taumir/lower.tr"
    _tr_str_release(dname);
    _tr_str_release(isym);
    List_i64_free(ia);
    _tr_str_release(iname);
    _tr_str_release(itemsname);
    List_i64_free(lla);
    return true;
}

__attribute__((hot)) void _emit_incr(LFunc* lf, TrStr name) {
#line 3991 "src/taumir/lower.tr"
    long long cur = LFunc_new_vreg(lf);
#line 3992 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(cur, name));
#line 3993 "src/taumir/lower.tr"
    long long one = LFunc_new_vreg(lf);
#line 3994 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(one, 1LL));
#line 3995 "src/taumir/lower.tr"
    long long inc = LFunc_new_vreg(lf);
#line 3996 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(inc, _tr_str_lit_len("+", 1LL), cur, one));
#line 3997 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(name, inc));
}

__attribute__((hot)) TrStr _ident_name(HirExpr* e) {
#line 4000 "src/taumir/lower.tr"
    __auto_type _t16779 = _TR_PTR_DEREF(e);
    if (_t16779.tag == HirExpr_EIdent) {
        __auto_type n = _t16779.data.EIdent.name;
        TrStr _trret2548 = _tr_str_retain(n);
        return _trret2548;
    } else if (1) {
        __auto_type _ = _t16779;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) bool _lower_field_set(LModule* m, LFunc* lf, HirExpr* obj, TrStr prop, HirExpr* val) {
#line 4008 "src/taumir/lower.tr"
    TrStr cls = _recv_class(m, lf, obj);
#line 4009 "src/taumir/lower.tr"
    if ((_tr_str_eqv((cls), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, cls)))) {
#line 4009 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4010 "src/taumir/lower.tr"
    long long off = LModule_field_offset(m, cls, prop);
#line 4011 "src/taumir/lower.tr"
    if ((off < 0LL)) {
#line 4011 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4012 "src/taumir/lower.tr"
    long long ftg = LModule_field_tag(m, cls, prop);
#line 4013 "src/taumir/lower.tr"
    if ((ftg < 0LL)) {
#line 4013 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4014 "src/taumir/lower.tr"
    long long vv = lower_expr(m, lf, val);
#line 4015 "src/taumir/lower.tr"
    if ((vv < 0LL)) {
#line 4015 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4016 "src/taumir/lower.tr"
    long long vt = LFunc_vreg_type(lf, vv);
#line 4017 "src/taumir/lower.tr"
    if ((_is_list_tag(ftg) || _is_dict_tag(ftg))) {
#line 4020 "src/taumir/lower.tr"
        if ((_is_list_tag(ftg) && (!_is_list_tag(vt)))) {
#line 4020 "src/taumir/lower.tr"
            _tr_str_release(cls);
            return false;
        }
#line 4021 "src/taumir/lower.tr"
        if ((_is_dict_tag(ftg) && (!_is_dict_tag(vt)))) {
#line 4021 "src/taumir/lower.tr"
            _tr_str_release(cls);
            return false;
        }
#line 4022 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, vv, ftg);
    } else if ((ftg == 5LL)) {
#line 4025 "src/taumir/lower.tr"
        if ((vt == 0LL)) {
#line 4025 "src/taumir/lower.tr"
            vv = _promote_f(lf, vv);
        } else if ((vt != 5LL)) {
#line 4026 "src/taumir/lower.tr"
            _tr_str_release(cls);
            return false;
        }
#line 4027 "src/taumir/lower.tr"
        long long fbits = LFunc_new_vreg(lf);
#line 4028 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IFBits(fbits, vv));
#line 4029 "src/taumir/lower.tr"
        vv = fbits;
    } else if ((ftg == 1LL)) {
#line 4033 "src/taumir/lower.tr"
        if ((vt != 1LL)) {
#line 4033 "src/taumir/lower.tr"
            _tr_str_release(cls);
            return false;
        }
#line 4034 "src/taumir/lower.tr"
        _secure_str(m, lf, vv);
    } else if (((ftg == 10LL) || (ftg == 11LL))) {
#line 4039 "src/taumir/lower.tr"
        if ((!_field_tag_ok(vt, ftg))) {
#line 4039 "src/taumir/lower.tr"
            _tr_str_release(cls);
            return false;
        }
#line 4040 "src/taumir/lower.tr"
        _secure_obj(m, lf, vv);
    } else if ((!_field_tag_ok(vt, ftg))) {
#line 4042 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4043 "src/taumir/lower.tr"
    long long ov0 = lower_expr(m, lf, obj);
#line 4044 "src/taumir/lower.tr"
    if ((ov0 < 0LL)) {
#line 4044 "src/taumir/lower.tr"
        _tr_str_release(cls);
        return false;
    }
#line 4045 "src/taumir/lower.tr"
    _emit_field_set(m, lf, ov0, off, vv);
#line 4051 "src/taumir/lower.tr"
    _flush_fresh_strs(m, lf);
#line 4052 "src/taumir/lower.tr"
    _tr_str_release(cls);
    return true;
}

__attribute__((hot)) bool _lower_index_set(LModule* m, LFunc* lf, HirExpr* obj, HirExpr* idx, HirExpr* val) {
#line 4056 "src/taumir/lower.tr"
    TrStr sicls = _recv_class(m, lf, obj);
#line 4057 "src/taumir/lower.tr"
    if (((!_tr_str_eqv((sicls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, sicls))) {
#line 4058 "src/taumir/lower.tr"
        TrStr sim = LModule_resolve_method(m, sicls, _tr_str_lit_len("__setitem__", 11LL));
#line 4059 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((sim), (_tr_str_lit_len("", 0LL))))) {
#line 4060 "src/taumir/lower.tr"
            long long siself = lower_expr(m, lf, obj);
#line 4061 "src/taumir/lower.tr"
            if ((siself < 0LL)) {
#line 4061 "src/taumir/lower.tr"
                _tr_str_release(sicls);
                _tr_str_release(sim);
                return false;
            }
#line 4062 "src/taumir/lower.tr"
            List_ptr* siargs = (void*)List_ptr_new();
#line 4063 "src/taumir/lower.tr"
            List_ptr_append(siargs, idx);
#line 4064 "src/taumir/lower.tr"
            List_ptr_append(siargs, val);
#line 4065 "src/taumir/lower.tr"
            bool _trret2549 = (_lower_obj_call(m, lf, sim, siself, siargs) >= 0LL);
            _tr_str_release(sicls);
            _tr_str_release(sim);
            List_ptr_free(siargs);
            return _trret2549;
        }
        _tr_str_release(sim);
    }
#line 4068 "src/taumir/lower.tr"
    TrStr awn = _ident_name(obj);
#line 4069 "src/taumir/lower.tr"
    if (((!_tr_str_eqv((awn), (_tr_str_lit_len("", 0LL)))) && (_fixed_arr_len(m, lf, awn) > 0LL))) {
#line 4070 "src/taumir/lower.tr"
        long long aiv = lower_expr(m, lf, idx);
#line 4071 "src/taumir/lower.tr"
        if (((aiv < 0LL) || (LFunc_vreg_type(lf, aiv) != 0LL))) {
#line 4071 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4072 "src/taumir/lower.tr"
        long long avv = lower_expr(m, lf, val);
#line 4073 "src/taumir/lower.tr"
        if ((avv < 0LL)) {
#line 4073 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4074 "src/taumir/lower.tr"
        long long avt = LFunc_vreg_type(lf, avv);
#line 4075 "src/taumir/lower.tr"
        long long aet = _fixed_arr_elem_tag(m, lf, awn);
#line 4076 "src/taumir/lower.tr"
        if ((avt == 4LL)) {
#line 4076 "src/taumir/lower.tr"
            avt = 0LL;
        }
#line 4077 "src/taumir/lower.tr"
        if ((aet == 4LL)) {
#line 4077 "src/taumir/lower.tr"
            aet = 0LL;
        }
#line 4078 "src/taumir/lower.tr"
        if ((avt != aet)) {
#line 4078 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4079 "src/taumir/lower.tr"
        long long aaddr = _array_elem_addr(m, lf, awn, aiv);
#line 4080 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStore(aaddr, 0LL, avv, 2LL));
#line 4081 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 4082 "src/taumir/lower.tr"
        _tr_str_release(sicls);
        _tr_str_release(awn);
        return true;
    }
#line 4083 "src/taumir/lower.tr"
    long long ov = lower_expr(m, lf, obj);
#line 4084 "src/taumir/lower.tr"
    if ((ov < 0LL)) {
#line 4084 "src/taumir/lower.tr"
        _tr_str_release(sicls);
        _tr_str_release(awn);
        return false;
    }
#line 4085 "src/taumir/lower.tr"
    long long ovt = LFunc_vreg_type(lf, ov);
#line 4086 "src/taumir/lower.tr"
    if (_is_dict_tag(ovt)) {
#line 4087 "src/taumir/lower.tr"
        long long kv = lower_expr(m, lf, idx);
#line 4088 "src/taumir/lower.tr"
        if ((kv < 0LL)) {
#line 4088 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4089 "src/taumir/lower.tr"
        if ((_dict_key_is_str(ovt) && (LFunc_vreg_type(lf, kv) != 1LL))) {
#line 4089 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4090 "src/taumir/lower.tr"
        if (((!_dict_key_is_str(ovt)) && (LFunc_vreg_type(lf, kv) != 0LL))) {
#line 4090 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4091 "src/taumir/lower.tr"
        long long vv = lower_expr(m, lf, val);
#line 4092 "src/taumir/lower.tr"
        if (((vv < 0LL) || ({ __auto_type _ord_t16780 = (LFunc_vreg_type(lf, vv)); __auto_type _wr = ((_ord_t16780 != _dict_val_tag(ovt))); _wr; }))) {
#line 4092 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4093 "src/taumir/lower.tr"
        if ((_dict_val_tag(ovt) == 1LL)) {
#line 4093 "src/taumir/lower.tr"
            _secure_str(m, lf, vv);
        }
#line 4094 "src/taumir/lower.tr"
        if (((_dict_val_tag(ovt) == 10LL) || (_dict_val_tag(ovt) == 11LL))) {
#line 4094 "src/taumir/lower.tr"
            _secure_obj(m, lf, vv);
        }
#line 4095 "src/taumir/lower.tr"
        if ((_dict_val_tag(ovt) == 5LL)) {
#line 4096 "src/taumir/lower.tr"
            long long ivb = LFunc_new_vreg(lf);
#line 4097 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFBits(ivb, vv));
#line 4098 "src/taumir/lower.tr"
            vv = ivb;
        }
#line 4099 "src/taumir/lower.tr"
        TrStr ssym = _dict_sym(ovt, _tr_str_lit_len("set", 3LL));
#line 4100 "src/taumir/lower.tr"
        LModule_add_extern(m, ssym);
#line 4101 "src/taumir/lower.tr"
        List_i64* sa = (void*)List_i64_new();
#line 4102 "src/taumir/lower.tr"
        List_i64_append(sa, ov);
#line 4103 "src/taumir/lower.tr"
        List_i64_append(sa, kv);
#line 4104 "src/taumir/lower.tr"
        List_i64_append(sa, vv);
#line 4105 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), ssym, sa));
#line 4106 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 4107 "src/taumir/lower.tr"
        _tr_str_release(sicls);
        _tr_str_release(awn);
        _tr_str_release(ssym);
        List_i64_free(sa);
        return true;
    }
#line 4108 "src/taumir/lower.tr"
    if (_is_list_tag(ovt)) {
#line 4109 "src/taumir/lower.tr"
        long long iv = lower_expr(m, lf, idx);
#line 4110 "src/taumir/lower.tr"
        if (((iv < 0LL) || (LFunc_vreg_type(lf, iv) != 0LL))) {
#line 4110 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4111 "src/taumir/lower.tr"
        long long lvv = lower_expr(m, lf, val);
#line 4112 "src/taumir/lower.tr"
        if ((lvv < 0LL)) {
#line 4112 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4113 "src/taumir/lower.tr"
        long long lvt = LFunc_vreg_type(lf, lvv);
#line 4114 "src/taumir/lower.tr"
        if (((_list_elem_tag(ovt) == 0LL) && (lvt == 4LL))) {
#line 4114 "src/taumir/lower.tr"
            lvt = 0LL;
        }
#line 4115 "src/taumir/lower.tr"
        if ((lvt != _list_elem_tag(ovt))) {
#line 4115 "src/taumir/lower.tr"
            _tr_str_release(sicls);
            _tr_str_release(awn);
            return false;
        }
#line 4116 "src/taumir/lower.tr"
        if ((_list_elem_tag(ovt) == 1LL)) {
#line 4116 "src/taumir/lower.tr"
            _secure_str(m, lf, lvv);
        }
#line 4117 "src/taumir/lower.tr"
        if ((_list_elem_tag(ovt) == 10LL)) {
#line 4117 "src/taumir/lower.tr"
            _secure_obj(m, lf, lvv);
        }
#line 4118 "src/taumir/lower.tr"
        if ((_list_elem_tag(ovt) == 5LL)) {
#line 4119 "src/taumir/lower.tr"
            long long lvfb = LFunc_new_vreg(lf);
#line 4120 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFBits(lvfb, lvv));
#line 4121 "src/taumir/lower.tr"
            lvv = lvfb;
        }
#line 4122 "src/taumir/lower.tr"
        long long la_addr = _inline_list_addr(m, lf, ov, iv, _list_stride(ovt));
#line 4123 "src/taumir/lower.tr"
        if ((ovt == 22LL)) {
#line 4124 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreB(la_addr, 0LL, lvv));
        } else {
#line 4126 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStore(la_addr, 0LL, lvv, 2LL));
        }
#line 4127 "src/taumir/lower.tr"
        _flush_fresh_strs(m, lf);
#line 4128 "src/taumir/lower.tr"
        _tr_str_release(sicls);
        _tr_str_release(awn);
        return true;
    }
#line 4129 "src/taumir/lower.tr"
    _tr_str_release(sicls);
    _tr_str_release(awn);
    return false;
}

__attribute__((hot)) TrStr _write_sym(long long t) {
#line 4133 "src/taumir/lower.tr"
    if ((t == 1LL)) {
#line 4133 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_write_cstr", 17LL);
    }
#line 4134 "src/taumir/lower.tr"
    if ((t == 4LL)) {
#line 4134 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_write_bool", 17LL);
    }
#line 4135 "src/taumir/lower.tr"
    return _tr_str_lit_len("_tr_rt_write_i64", 16LL);
}

__attribute__((hot)) void _emit_call0(LModule* m, LFunc* lf, TrStr sym) {
#line 4138 "src/taumir/lower.tr"
    LModule_add_extern(m, sym);
#line 4139 "src/taumir/lower.tr"
    ({ List_i64* _act_t16783 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), sym, _act_t16783)); _tr_drop_val((void*)_act_t16783, ({ static const _TrDropDesc _tdd_t16784 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16784; })); });
}

__attribute__((hot)) bool _lower_print(LModule* m, LFunc* lf, List_ptr* args) {
#line 4144 "src/taumir/lower.tr"
    if ((args->len == 0LL)) {
#line 4145 "src/taumir/lower.tr"
        _emit_call0(m, lf, _tr_str_lit_len("_tr_rt_write_nl", 15LL));
#line 4146 "src/taumir/lower.tr"
        return true;
    }
#line 4147 "src/taumir/lower.tr"
    if ((args->len == 1LL)) {
#line 4148 "src/taumir/lower.tr"
        long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 4149 "src/taumir/lower.tr"
        if ((av < 0LL)) {
#line 4149 "src/taumir/lower.tr"
            return false;
        }
#line 4150 "src/taumir/lower.tr"
        long long avt = LFunc_vreg_type(lf, av);
#line 4151 "src/taumir/lower.tr"
        if (_is_list_tag(avt)) {
#line 4152 "src/taumir/lower.tr"
            TrStr plsym = _tr_str_lit_len("_tr_rt_print_list_i64", 21LL);
#line 4153 "src/taumir/lower.tr"
            if ((avt == 3LL)) {
#line 4153 "src/taumir/lower.tr"
                TrStr _strtmp_t16785 = _tr_str_lit_len("_tr_rt_print_list_str", 21LL);
                _tr_str_release(plsym);
                plsym = _strtmp_t16785;
            }
#line 4154 "src/taumir/lower.tr"
            if ((avt == 14LL)) {
#line 4154 "src/taumir/lower.tr"
                TrStr _strtmp_t16786 = _tr_str_lit_len("_tr_rt_print_list_f64", 21LL);
                _tr_str_release(plsym);
                plsym = _strtmp_t16786;
            }
#line 4155 "src/taumir/lower.tr"
            if ((avt == 22LL)) {
#line 4155 "src/taumir/lower.tr"
                TrStr _strtmp_t16787 = _tr_str_lit_len("_tr_rt_print_list_bool", 22LL);
                _tr_str_release(plsym);
                plsym = _strtmp_t16787;
            }
#line 4156 "src/taumir/lower.tr"
            LModule_add_extern(m, plsym);
#line 4157 "src/taumir/lower.tr"
            List_i64* pla = (void*)List_i64_new();
#line 4158 "src/taumir/lower.tr"
            List_i64_append(pla, av);
#line 4159 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), plsym, pla));
#line 4160 "src/taumir/lower.tr"
            _tr_str_release(plsym);
            List_i64_free(pla);
            return true;
        }
#line 4161 "src/taumir/lower.tr"
        if ((avt == 10LL)) {
#line 4162 "src/taumir/lower.tr"
            long long ostr = _obj_to_str(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)), av);
#line 4163 "src/taumir/lower.tr"
            if ((ostr >= 0LL)) {
#line 4164 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_print_cstr", 17LL));
#line 4165 "src/taumir/lower.tr"
                List_i64* opa = (void*)List_i64_new();
#line 4166 "src/taumir/lower.tr"
                List_i64_append(opa, ostr);
#line 4167 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_print_cstr", 17LL), opa));
#line 4168 "src/taumir/lower.tr"
                List_i64_free(opa);
                return true;
            }
#line 4169 "src/taumir/lower.tr"
            return false;
        }
#line 4170 "src/taumir/lower.tr"
        if (((avt == 11LL) || _is_set_tag(avt))) {
#line 4170 "src/taumir/lower.tr"
            return false;
        }
#line 4171 "src/taumir/lower.tr"
        if ((avt == 15LL)) {
#line 4172 "src/taumir/lower.tr"
            long long tstr = _tuple_to_str(m, lf, av, hir_expr_type(((HirExpr*)List_ptr_get(args, 0LL))));
#line 4173 "src/taumir/lower.tr"
            if ((tstr < 0LL)) {
#line 4173 "src/taumir/lower.tr"
                return false;
            }
#line 4174 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_print_cstr", 17LL));
#line 4175 "src/taumir/lower.tr"
            List_i64* tpa = (void*)List_i64_new();
#line 4176 "src/taumir/lower.tr"
            List_i64_append(tpa, tstr);
#line 4177 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_print_cstr", 17LL), tpa));
#line 4178 "src/taumir/lower.tr"
            List_i64_free(tpa);
            return true;
        }
#line 4179 "src/taumir/lower.tr"
        if ((avt == 5LL)) {
#line 4180 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_print_f64", 16LL));
#line 4181 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCall1((-1LL), _tr_str_lit_len("_tr_rt_print_f64", 16LL), av));
#line 4182 "src/taumir/lower.tr"
            return true;
        }
#line 4183 "src/taumir/lower.tr"
        TrStr sym = _print_i64_sym();
#line 4184 "src/taumir/lower.tr"
        if ((avt == 1LL)) {
#line 4184 "src/taumir/lower.tr"
            TrStr _strtmp_t16791 = _tr_str_lit_len("_tr_rt_print_cstr", 17LL);
            _tr_str_release(sym);
            sym = _strtmp_t16791;
        } else if ((avt == 4LL)) {
#line 4185 "src/taumir/lower.tr"
            TrStr _strtmp_t16792 = _tr_str_lit_len("_tr_rt_print_bool", 17LL);
            _tr_str_release(sym);
            sym = _strtmp_t16792;
        } else if (((avt == 0LL) && _tr_str_eqv((hir_expr_type(((HirExpr*)List_ptr_get(args, 0LL)))->name), (_tr_str_lit_len("char", 4LL))))) {
#line 4186 "src/taumir/lower.tr"
            TrStr _strtmp_t16793 = _tr_str_lit_len("_tr_rt_print_char", 17LL);
            _tr_str_release(sym);
            sym = _strtmp_t16793;
        }
#line 4187 "src/taumir/lower.tr"
        LModule_add_extern(m, sym);
#line 4188 "src/taumir/lower.tr"
        List_i64* cargs = (void*)List_i64_new();
#line 4189 "src/taumir/lower.tr"
        List_i64_append(cargs, av);
#line 4190 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), sym, cargs));
#line 4191 "src/taumir/lower.tr"
        _tr_str_release(sym);
        List_i64_free(cargs);
        return true;
    }
#line 4192 "src/taumir/lower.tr"
    long long pi = 0LL;
#line 4193 "src/taumir/lower.tr"
    while ((pi < args->len)) {
#line 4194 "src/taumir/lower.tr"
        if ((pi > 0LL)) {
#line 4194 "src/taumir/lower.tr"
            _emit_call0(m, lf, _tr_str_lit_len("_tr_rt_write_sp", 15LL));
        }
#line 4195 "src/taumir/lower.tr"
        long long pv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, pi)));
#line 4196 "src/taumir/lower.tr"
        if ((pv < 0LL)) {
#line 4196 "src/taumir/lower.tr"
            return false;
        }
#line 4197 "src/taumir/lower.tr"
        long long pvt = LFunc_vreg_type(lf, pv);
#line 4198 "src/taumir/lower.tr"
        if (_is_list_tag(pvt)) {
#line 4199 "src/taumir/lower.tr"
            TrStr wlsym = _tr_str_lit_len("_tr_rt_write_list_i64", 21LL);
#line 4200 "src/taumir/lower.tr"
            if ((pvt == 3LL)) {
#line 4200 "src/taumir/lower.tr"
                TrStr _strtmp_t16795 = _tr_str_lit_len("_tr_rt_write_list_str", 21LL);
                _tr_str_release(wlsym);
                wlsym = _strtmp_t16795;
            }
#line 4201 "src/taumir/lower.tr"
            if ((pvt == 14LL)) {
#line 4201 "src/taumir/lower.tr"
                TrStr _strtmp_t16796 = _tr_str_lit_len("_tr_rt_write_list_f64", 21LL);
                _tr_str_release(wlsym);
                wlsym = _strtmp_t16796;
            }
#line 4202 "src/taumir/lower.tr"
            LModule_add_extern(m, wlsym);
#line 4203 "src/taumir/lower.tr"
            List_i64* wla = (void*)List_i64_new();
#line 4204 "src/taumir/lower.tr"
            List_i64_append(wla, pv);
#line 4205 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), wlsym, wla));
#line 4206 "src/taumir/lower.tr"
            pi = (pi + 1LL);
#line 4207 "src/taumir/lower.tr"
            _tr_str_release(wlsym);
            List_i64_free(wla);
            continue;
        }
#line 4208 "src/taumir/lower.tr"
        if ((pvt == 10LL)) {
#line 4209 "src/taumir/lower.tr"
            long long postr = _obj_to_str(m, lf, ((HirExpr*)List_ptr_get(args, pi)), pv);
#line 4210 "src/taumir/lower.tr"
            if ((postr < 0LL)) {
#line 4210 "src/taumir/lower.tr"
                return false;
            }
#line 4211 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_write_cstr", 17LL));
#line 4212 "src/taumir/lower.tr"
            List_i64* pwa = (void*)List_i64_new();
#line 4213 "src/taumir/lower.tr"
            List_i64_append(pwa, postr);
#line 4214 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_write_cstr", 17LL), pwa));
#line 4215 "src/taumir/lower.tr"
            pi = (pi + 1LL);
#line 4216 "src/taumir/lower.tr"
            List_i64_free(pwa);
            continue;
        }
#line 4217 "src/taumir/lower.tr"
        if (((pvt == 11LL) || _is_set_tag(pvt))) {
#line 4217 "src/taumir/lower.tr"
            return false;
        }
#line 4218 "src/taumir/lower.tr"
        if ((pvt == 15LL)) {
#line 4219 "src/taumir/lower.tr"
            long long ptstr = _tuple_to_str(m, lf, pv, hir_expr_type(((HirExpr*)List_ptr_get(args, pi))));
#line 4220 "src/taumir/lower.tr"
            if ((ptstr < 0LL)) {
#line 4220 "src/taumir/lower.tr"
                return false;
            }
#line 4221 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_write_cstr", 17LL));
#line 4222 "src/taumir/lower.tr"
            List_i64* ptwa = (void*)List_i64_new();
#line 4223 "src/taumir/lower.tr"
            List_i64_append(ptwa, ptstr);
#line 4224 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_write_cstr", 17LL), ptwa));
#line 4225 "src/taumir/lower.tr"
            pi = (pi + 1LL);
#line 4226 "src/taumir/lower.tr"
            List_i64_free(ptwa);
            continue;
        }
#line 4227 "src/taumir/lower.tr"
        if ((pvt == 5LL)) {
#line 4228 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_write_f64", 16LL));
#line 4229 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCall1((-1LL), _tr_str_lit_len("_tr_rt_write_f64", 16LL), pv));
        } else {
#line 4231 "src/taumir/lower.tr"
            TrStr wsym = _write_sym(pvt);
#line 4232 "src/taumir/lower.tr"
            if (((pvt == 0LL) && _tr_str_eqv((hir_expr_type(((HirExpr*)List_ptr_get(args, pi)))->name), (_tr_str_lit_len("char", 4LL))))) {
#line 4232 "src/taumir/lower.tr"
                TrStr _strtmp_t16800 = _tr_str_lit_len("_tr_rt_write_char", 17LL);
                _tr_str_release(wsym);
                wsym = _strtmp_t16800;
            }
#line 4233 "src/taumir/lower.tr"
            LModule_add_extern(m, wsym);
#line 4234 "src/taumir/lower.tr"
            List_i64* wargs = (void*)List_i64_new();
#line 4235 "src/taumir/lower.tr"
            List_i64_append(wargs, pv);
#line 4236 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), wsym, wargs));
            _tr_str_release(wsym);
            List_i64_free(wargs);
        }
#line 4237 "src/taumir/lower.tr"
        pi = (pi + 1LL);
    }
#line 4238 "src/taumir/lower.tr"
    _emit_call0(m, lf, _tr_str_lit_len("_tr_rt_write_nl", 15LL));
#line 4239 "src/taumir/lower.tr"
    return true;
}

__attribute__((hot)) bool _lower_assert_cmp(LModule* m, LFunc* lf, TrStr fname, List_ptr* args) {
#line 4245 "src/taumir/lower.tr"
    if ((args->len < 2LL)) {
#line 4245 "src/taumir/lower.tr"
        return false;
    }
#line 4246 "src/taumir/lower.tr"
    long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 4247 "src/taumir/lower.tr"
    if ((av < 0LL)) {
#line 4247 "src/taumir/lower.tr"
        return false;
    }
#line 4248 "src/taumir/lower.tr"
    long long bv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 1LL)));
#line 4249 "src/taumir/lower.tr"
    if ((bv < 0LL)) {
#line 4249 "src/taumir/lower.tr"
        return false;
    }
#line 4250 "src/taumir/lower.tr"
    TrStr op = _tr_str_lit_len("==", 2LL);
#line 4251 "src/taumir/lower.tr"
    if (_tr_str_eqv((fname), (_tr_str_lit_len("assert_ne", 9LL)))) {
#line 4251 "src/taumir/lower.tr"
        TrStr _strtmp_t16802 = _tr_str_lit_len("!=", 2LL);
        _tr_str_release(op);
        op = _strtmp_t16802;
    } else if (_tr_str_eqv((fname), (_tr_str_lit_len("assert_lt", 9LL)))) {
#line 4252 "src/taumir/lower.tr"
        TrStr _strtmp_t16803 = _tr_str_lit_len("<", 1LL);
        _tr_str_release(op);
        op = _strtmp_t16803;
    } else if (_tr_str_eqv((fname), (_tr_str_lit_len("assert_le", 9LL)))) {
#line 4253 "src/taumir/lower.tr"
        TrStr _strtmp_t16804 = _tr_str_lit_len("<=", 2LL);
        _tr_str_release(op);
        op = _strtmp_t16804;
    } else if (_tr_str_eqv((fname), (_tr_str_lit_len("assert_gt", 9LL)))) {
#line 4254 "src/taumir/lower.tr"
        TrStr _strtmp_t16805 = _tr_str_lit_len(">", 1LL);
        _tr_str_release(op);
        op = _strtmp_t16805;
    } else if (_tr_str_eqv((fname), (_tr_str_lit_len("assert_ge", 9LL)))) {
#line 4255 "src/taumir/lower.tr"
        TrStr _strtmp_t16806 = _tr_str_lit_len(">=", 2LL);
        _tr_str_release(op);
        op = _strtmp_t16806;
    }
#line 4256 "src/taumir/lower.tr"
    long long at = LFunc_vreg_type(lf, av);
#line 4257 "src/taumir/lower.tr"
    long long cmpv = (-1LL);
#line 4258 "src/taumir/lower.tr"
    if ((at == 1LL)) {
#line 4259 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, bv) != 1LL)) {
#line 4259 "src/taumir/lower.tr"
            _tr_str_release(op);
            return false;
        }
#line 4260 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_cmp", 14LL));
#line 4261 "src/taumir/lower.tr"
        List_i64* sa = (void*)List_i64_new();
#line 4262 "src/taumir/lower.tr"
        List_i64_append(sa, av);
#line 4263 "src/taumir/lower.tr"
        List_i64_append(sa, bv);
#line 4264 "src/taumir/lower.tr"
        long long cr = LFunc_new_vreg(lf);
#line 4265 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(cr, _tr_str_lit_len("_tr_rt_str_cmp", 14LL), sa));
#line 4266 "src/taumir/lower.tr"
        long long z = LFunc_new_vreg(lf);
#line 4267 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 4268 "src/taumir/lower.tr"
        cmpv = LFunc_new_vreg(lf);
#line 4269 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(cmpv, op, cr, z));
        List_i64_free(sa);
    } else if ((((at == 0LL) || (at == 4LL)) || (at == 5LL))) {
#line 4271 "src/taumir/lower.tr"
        cmpv = LFunc_new_vreg(lf);
#line 4272 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(cmpv, op, av, bv));
    } else {
#line 4274 "src/taumir/lower.tr"
        _tr_str_release(op);
        return false;
    }
#line 4275 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, cmpv, 4LL);
#line 4276 "src/taumir/lower.tr"
    _flush_fresh_strs(m, lf);
#line 4277 "src/taumir/lower.tr"
    long long ok = LFunc_new_block(lf);
#line 4278 "src/taumir/lower.tr"
    long long fail = LFunc_new_block(lf);
#line 4279 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TCondBr(cmpv, ok, fail));
#line 4280 "src/taumir/lower.tr"
    LFunc_set_cur(lf, fail);
#line 4281 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_assert_fail", 18LL));
#line 4282 "src/taumir/lower.tr"
    ({ List_i64* _act_t16809 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_assert_fail", 18LL), _act_t16809)); _tr_drop_val((void*)_act_t16809, ({ static const _TrDropDesc _tdd_t16810 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16810; })); });
#line 4283 "src/taumir/lower.tr"
    LFunc_set_term(lf, LTerm_ctor_TBr(ok));
#line 4284 "src/taumir/lower.tr"
    LFunc_set_cur(lf, ok);
#line 4285 "src/taumir/lower.tr"
    _tr_str_release(op);
    return true;
}

__attribute__((hot)) bool lower_expr_stmt(LModule* m, LFunc* lf, HirExpr* e) {
#line 4288 "src/taumir/lower.tr"
    __auto_type _t16811 = _TR_PTR_DEREF(e);
    if (_t16811.tag == HirExpr_ECall) {
        __auto_type callee = _t16811.data.ECall.callee;
__auto_type args = _t16811.data.ECall.args;
#line 4290 "src/taumir/lower.tr"
        TrStr fname = _ident_name(callee);
#line 4291 "src/taumir/lower.tr"
        if (_tr_str_eqv((fname), (_tr_str_lit_len("print", 5LL)))) {
#line 4292 "src/taumir/lower.tr"
            bool _trret2550 = _lower_print(m, lf, args);
            _tr_str_release(fname);
            return _trret2550;
        }
#line 4293 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fname), (_tr_str_lit_len("panic", 5LL))) && (args->len == 1LL))) {
#line 4295 "src/taumir/lower.tr"
            long long pnv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 4296 "src/taumir/lower.tr"
            if (((pnv < 0LL) || (LFunc_vreg_type(lf, pnv) != 1LL))) {
#line 4296 "src/taumir/lower.tr"
                _tr_str_release(fname);
                return false;
            }
#line 4297 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_panic", 12LL));
#line 4298 "src/taumir/lower.tr"
            List_i64* pna = (void*)List_i64_new();
#line 4299 "src/taumir/lower.tr"
            List_i64_append(pna, pnv);
#line 4300 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_panic", 12LL), pna));
#line 4301 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 4302 "src/taumir/lower.tr"
            _tr_str_release(fname);
            List_i64_free(pna);
            return true;
        }
#line 4303 "src/taumir/lower.tr"
        if ((((((_tr_str_eqv((fname), (_tr_str_lit_len("assert_eq", 9LL))) || _tr_str_eqv((fname), (_tr_str_lit_len("assert_ne", 9LL)))) || _tr_str_eqv((fname), (_tr_str_lit_len("assert_lt", 9LL)))) || _tr_str_eqv((fname), (_tr_str_lit_len("assert_le", 9LL)))) || _tr_str_eqv((fname), (_tr_str_lit_len("assert_gt", 9LL)))) || _tr_str_eqv((fname), (_tr_str_lit_len("assert_ge", 9LL))))) {
#line 4304 "src/taumir/lower.tr"
            bool _trret2551 = _lower_assert_cmp(m, lf, fname, args);
            _tr_str_release(fname);
            return _trret2551;
        }
#line 4305 "src/taumir/lower.tr"
        long long r = lower_expr(m, lf, e);
#line 4306 "src/taumir/lower.tr"
        bool _trret2552 = (r >= 0LL);
        _tr_str_release(fname);
        return _trret2552;
    } else if (_t16811.tag == HirExpr_EMethodCall) {
#line 4308 "src/taumir/lower.tr"
        long long rm = lower_expr(m, lf, e);
#line 4309 "src/taumir/lower.tr"
        return (rm >= 0LL);
    } else if (1) {
        __auto_type _ = _t16811;
#line 4313 "src/taumir/lower.tr"
        long long rx = lower_expr(m, lf, e);
#line 4314 "src/taumir/lower.tr"
        return (rx >= 0LL);
    }
}

__attribute__((hot)) bool _int_op(TrStr op) {
#line 4318 "src/taumir/lower.tr"
    if ((((((_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL))) || _tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("*", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("/", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("//", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("%", 1LL))))) {
#line 4318 "src/taumir/lower.tr"
        return true;
    }
#line 4319 "src/taumir/lower.tr"
    if (((((_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL))) || _tr_str_eqv((op), (_tr_str_lit_len("|", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("^", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("<<", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">>", 2LL))))) {
#line 4319 "src/taumir/lower.tr"
        return true;
    }
#line 4320 "src/taumir/lower.tr"
    if ((((((_tr_str_eqv((op), (_tr_str_lit_len("<", 1LL))) || _tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL))))) {
#line 4320 "src/taumir/lower.tr"
        return true;
    }
#line 4321 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) TrStr _lir_digit(long long d) {
#line 4324 "src/taumir/lower.tr"
    if ((d == 0LL)) {
#line 4324 "src/taumir/lower.tr"
        return _tr_str_lit_len("0", 1LL);
    }
#line 4325 "src/taumir/lower.tr"
    if ((d == 1LL)) {
#line 4325 "src/taumir/lower.tr"
        return _tr_str_lit_len("1", 1LL);
    }
#line 4326 "src/taumir/lower.tr"
    if ((d == 2LL)) {
#line 4326 "src/taumir/lower.tr"
        return _tr_str_lit_len("2", 1LL);
    }
#line 4327 "src/taumir/lower.tr"
    if ((d == 3LL)) {
#line 4327 "src/taumir/lower.tr"
        return _tr_str_lit_len("3", 1LL);
    }
#line 4328 "src/taumir/lower.tr"
    if ((d == 4LL)) {
#line 4328 "src/taumir/lower.tr"
        return _tr_str_lit_len("4", 1LL);
    }
#line 4329 "src/taumir/lower.tr"
    if ((d == 5LL)) {
#line 4329 "src/taumir/lower.tr"
        return _tr_str_lit_len("5", 1LL);
    }
#line 4330 "src/taumir/lower.tr"
    if ((d == 6LL)) {
#line 4330 "src/taumir/lower.tr"
        return _tr_str_lit_len("6", 1LL);
    }
#line 4331 "src/taumir/lower.tr"
    if ((d == 7LL)) {
#line 4331 "src/taumir/lower.tr"
        return _tr_str_lit_len("7", 1LL);
    }
#line 4332 "src/taumir/lower.tr"
    if ((d == 8LL)) {
#line 4332 "src/taumir/lower.tr"
        return _tr_str_lit_len("8", 1LL);
    }
#line 4333 "src/taumir/lower.tr"
    return _tr_str_lit_len("9", 1LL);
}

__attribute__((hot)) TrStr _lir_itoa(long long n) {
#line 4337 "src/taumir/lower.tr"
    if ((n == 0LL)) {
#line 4337 "src/taumir/lower.tr"
        return _tr_str_lit_len("0", 1LL);
    }
#line 4338 "src/taumir/lower.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 4339 "src/taumir/lower.tr"
    long long x = n;
#line 4340 "src/taumir/lower.tr"
    while ((x > 0LL)) {
#line 4341 "src/taumir/lower.tr"
        TrStr _strtmp_t16813 = ({ TrStr _tr_cl = (_lir_digit(_tr_imod((long long)(x), (long long)(10LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (s)); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t16813;
#line 4342 "src/taumir/lower.tr"
        x = _tr_idiv((long long)(x), (long long)(10LL));
    }
#line 4343 "src/taumir/lower.tr"
    TrStr _trret2553 = s;
    /* pass */
    return _trret2553;
}

__attribute__((hot)) void _fresh_mark(LFunc* lf, long long v) {
#line 4350 "src/taumir/lower.tr"
    List_i64_append(lf->fresh_strs, v);
}

__attribute__((hot)) bool _fresh_take(LFunc* lf, long long v) {
#line 4353 "src/taumir/lower.tr"
    long long i = 0LL;
#line 4354 "src/taumir/lower.tr"
    while ((i < lf->fresh_strs->len)) {
#line 4355 "src/taumir/lower.tr"
        if ((List_i64_get(lf->fresh_strs, i) == v)) {
#line 4356 "src/taumir/lower.tr"
            List_i64_remove(lf->fresh_strs, i);
#line 4357 "src/taumir/lower.tr"
            return true;
        }
#line 4358 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 4359 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) void _release_str(LModule* m, LFunc* lf, long long v) {
#line 4362 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_release", 18LL));
#line 4363 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4364 "src/taumir/lower.tr"
    List_i64_append(a, v);
#line 4365 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_str_release", 18LL), a));
    List_i64_free(a);
}

__attribute__((hot)) void _retain_str(LModule* m, LFunc* lf, long long v) {
#line 4368 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_retain", 17LL));
#line 4369 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4370 "src/taumir/lower.tr"
    List_i64_append(a, v);
#line 4371 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_str_retain", 17LL), a));
    List_i64_free(a);
}

__attribute__((hot)) void _flush_fresh_strs(LModule* m, LFunc* lf) {
#line 4378 "src/taumir/lower.tr"
    while ((lf->fresh_strs->len > 0LL)) {
#line 4379 "src/taumir/lower.tr"
        long long v = List_i64_pop(lf->fresh_strs);
#line 4380 "src/taumir/lower.tr"
        _release_str(m, lf, v);
    }
#line 4381 "src/taumir/lower.tr"
    while ((lf->fresh_objs->len > 0LL)) {
#line 4382 "src/taumir/lower.tr"
        long long ov = List_i64_pop(lf->fresh_objs);
#line 4383 "src/taumir/lower.tr"
        _release_obj(m, lf, ov);
    }
}

__attribute__((hot)) void _secure_str(LModule* m, LFunc* lf, long long v) {
#line 4388 "src/taumir/lower.tr"
    if ((!_fresh_take(lf, v))) {
#line 4389 "src/taumir/lower.tr"
        _retain_str(m, lf, v);
    }
}

__attribute__((hot)) void _fresh_mark_obj(LFunc* lf, long long v) {
#line 4398 "src/taumir/lower.tr"
    List_i64_append(lf->fresh_objs, v);
}

__attribute__((hot)) bool _fresh_take_obj(LFunc* lf, long long v) {
#line 4401 "src/taumir/lower.tr"
    long long i = 0LL;
#line 4402 "src/taumir/lower.tr"
    while ((i < lf->fresh_objs->len)) {
#line 4403 "src/taumir/lower.tr"
        if ((List_i64_get(lf->fresh_objs, i) == v)) {
#line 4404 "src/taumir/lower.tr"
            List_i64_remove(lf->fresh_objs, i);
#line 4405 "src/taumir/lower.tr"
            return true;
        }
#line 4406 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 4407 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) void _release_obj(LModule* m, LFunc* lf, long long v) {
#line 4410 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_release", 18LL));
#line 4411 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4412 "src/taumir/lower.tr"
    List_i64_append(a, v);
#line 4413 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_obj_release", 18LL), a));
    List_i64_free(a);
}

__attribute__((hot)) void _retain_obj(LModule* m, LFunc* lf, long long v) {
#line 4416 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_retain", 17LL));
#line 4417 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4418 "src/taumir/lower.tr"
    List_i64_append(a, v);
#line 4419 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_obj_retain", 17LL), a));
    List_i64_free(a);
}

__attribute__((hot)) void _flush_fresh_objs(LModule* m, LFunc* lf) {
#line 4423 "src/taumir/lower.tr"
    while ((lf->fresh_objs->len > 0LL)) {
#line 4424 "src/taumir/lower.tr"
        long long v = List_i64_pop(lf->fresh_objs);
#line 4425 "src/taumir/lower.tr"
        _release_obj(m, lf, v);
    }
}

__attribute__((hot)) bool _is_owned_local_return(LFunc* lf, HirExpr* val) {
#line 4434 "src/taumir/lower.tr"
    __auto_type _t16818 = _TR_PTR_DEREF(val);
    if (_t16818.tag == HirExpr_EIdent) {
        __auto_type vn = _t16818.data.EIdent.name;
#line 4436 "src/taumir/lower.tr"
        if ((LFunc_var_index(lf, vn) < 0LL)) {
#line 4436 "src/taumir/lower.tr"
            return false;
        }
#line 4437 "src/taumir/lower.tr"
        if (_is_param(lf, vn)) {
#line 4437 "src/taumir/lower.tr"
            return false;
        }
#line 4438 "src/taumir/lower.tr"
        long long vt = LFunc_var_type(lf, vn);
#line 4439 "src/taumir/lower.tr"
        bool _trret2554 = ((vt == 10LL) || (vt == 11LL));
        return _trret2554;
    } else if (1) {
        __auto_type _ = _t16818;
#line 4441 "src/taumir/lower.tr"
        return false;
    }
}

__attribute__((hot)) void _secure_obj(LModule* m, LFunc* lf, long long v) {
#line 4445 "src/taumir/lower.tr"
    if ((!_fresh_take_obj(lf, v))) {
#line 4446 "src/taumir/lower.tr"
        _retain_obj(m, lf, v);
    }
}

__attribute__((hot)) bool _is_param(LFunc* lf, TrStr name) {
#line 4449 "src/taumir/lower.tr"
    long long i = 0LL;
#line 4450 "src/taumir/lower.tr"
    while ((i < lf->params->len)) {
#line 4451 "src/taumir/lower.tr"
        if (({ TrStr _cmpa_t16819 = (List_TrStr_get(lf->params, i)); TrStr _cmpb_t16820 = (name); _Bool _cmpr_t16821 = _tr_str_eqv(_cmpa_t16819, _cmpb_t16820); _tr_str_release(_cmpa_t16819); _cmpr_t16821; })) {
#line 4451 "src/taumir/lower.tr"
            return true;
        }
#line 4452 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 4453 "src/taumir/lower.tr"
    return false;
}

__attribute__((hot)) long long _norm_bool(LFunc* lf, long long v) {
#line 4457 "src/taumir/lower.tr"
    long long z = LFunc_new_vreg(lf);
#line 4458 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 4459 "src/taumir/lower.tr"
    long long r = LFunc_new_vreg(lf);
#line 4460 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(r, _tr_str_lit_len("!=", 2LL), v, z));
#line 4461 "src/taumir/lower.tr"
    return r;
}

__attribute__((hot)) long long _str_call0(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long restype) {
#line 4465 "src/taumir/lower.tr"
    LModule_add_extern(m, sym);
#line 4466 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4467 "src/taumir/lower.tr"
    List_i64_append(a, _tr_v_recv);
#line 4468 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 4469 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, sym, a));
#line 4470 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, restype);
#line 4471 "src/taumir/lower.tr"
    if ((restype == 1LL)) {
#line 4471 "src/taumir/lower.tr"
        _fresh_mark(lf, d);
    }
#line 4472 "src/taumir/lower.tr"
    long long _trret2555 = d;
    List_i64_free(a);
    return _trret2555;
}

__attribute__((hot)) long long _heap_lit(LModule* m, LFunc* lf, TrStr s) {
#line 4479 "src/taumir/lower.tr"
    return _heap_lit_len(m, lf, s, _tr_str_lenv((s)));
}

__attribute__((hot)) long long _heap_lit_len(LModule* m, LFunc* lf, TrStr s, long long blen) {
#line 4485 "src/taumir/lower.tr"
    long long idx = LModule_add_string(m, s, blen);
#line 4486 "src/taumir/lower.tr"
    long long ds = LFunc_new_vreg(lf);
#line 4487 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStr(ds, idx));
#line 4488 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, ds, 1LL);
#line 4489 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 4490 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4491 "src/taumir/lower.tr"
    List_i64_append(a, ds);
#line 4492 "src/taumir/lower.tr"
    long long h = LFunc_new_vreg(lf);
#line 4493 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(h, _tr_str_lit_len("_tr_rt_str_new", 14LL), a));
#line 4494 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, h, 1LL);
#line 4495 "src/taumir/lower.tr"
    _fresh_mark(lf, h);
#line 4496 "src/taumir/lower.tr"
    long long _trret2556 = h;
    List_i64_free(a);
    return _trret2556;
}

__attribute__((hot)) long long _obj_to_str(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg) {
#line 4504 "src/taumir/lower.tr"
    TrStr ocls = _recv_class(m, lf, objexpr);
#line 4505 "src/taumir/lower.tr"
    if ((_tr_str_eqv((ocls), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, ocls)))) {
#line 4505 "src/taumir/lower.tr"
        _tr_str_release(ocls);
        return (-1LL);
    }
#line 4506 "src/taumir/lower.tr"
    TrStr osm = LModule_resolve_method(m, ocls, _tr_str_lit_len("__str__", 7LL));
#line 4507 "src/taumir/lower.tr"
    if (_tr_str_eqv((osm), (_tr_str_lit_len("", 0LL)))) {
#line 4507 "src/taumir/lower.tr"
        _tr_str_release(ocls);
        _tr_str_release(osm);
        return (-1LL);
    }
#line 4508 "src/taumir/lower.tr"
    long long oself = objreg;
#line 4509 "src/taumir/lower.tr"
    if ((oself < 0LL)) {
#line 4510 "src/taumir/lower.tr"
        oself = lower_expr(m, lf, objexpr);
#line 4511 "src/taumir/lower.tr"
        if ((oself < 0LL)) {
#line 4511 "src/taumir/lower.tr"
            _tr_str_release(ocls);
            _tr_str_release(osm);
            return (-1LL);
        }
    }
#line 4512 "src/taumir/lower.tr"
    long long sd = ({ List_ptr* _act_t16825 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, osm, oself, _act_t16825)); _tr_drop_val((void*)_act_t16825, ({ static const _TrDropDesc _tdd_t16826 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16826; })); _wr; });
#line 4513 "src/taumir/lower.tr"
    long long _trret2557 = sd;
    _tr_str_release(ocls);
    _tr_str_release(osm);
    return _trret2557;
}

__attribute__((hot)) long long _obj_repr(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg) {
#line 4517 "src/taumir/lower.tr"
    TrStr rcls = _recv_class(m, lf, objexpr);
#line 4518 "src/taumir/lower.tr"
    if ((_tr_str_eqv((rcls), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, rcls)))) {
#line 4518 "src/taumir/lower.tr"
        _tr_str_release(rcls);
        return (-1LL);
    }
#line 4519 "src/taumir/lower.tr"
    TrStr rm = LModule_resolve_method(m, rcls, _tr_str_lit_len("__repr__", 8LL));
#line 4520 "src/taumir/lower.tr"
    if (_tr_str_eqv((rm), (_tr_str_lit_len("", 0LL)))) {
#line 4520 "src/taumir/lower.tr"
        long long _trret2558 = _obj_to_str(m, lf, objexpr, objreg);
        _tr_str_release(rcls);
        _tr_str_release(rm);
        return _trret2558;
    }
#line 4521 "src/taumir/lower.tr"
    long long rself = objreg;
#line 4522 "src/taumir/lower.tr"
    if ((rself < 0LL)) {
#line 4523 "src/taumir/lower.tr"
        rself = lower_expr(m, lf, objexpr);
#line 4524 "src/taumir/lower.tr"
        if ((rself < 0LL)) {
#line 4524 "src/taumir/lower.tr"
            _tr_str_release(rcls);
            _tr_str_release(rm);
            return (-1LL);
        }
    }
#line 4525 "src/taumir/lower.tr"
    long long _trret2559 = ({ List_ptr* _act_t16828 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, rm, rself, _act_t16828)); _tr_drop_val((void*)_act_t16828, ({ static const _TrDropDesc _tdd_t16829 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16829; })); _wr; });
    _tr_str_release(rcls);
    _tr_str_release(rm);
    return _trret2559;
}

__attribute__((hot)) long long _reg_to_str(LModule* m, LFunc* lf, long long reg) {
#line 4528 "src/taumir/lower.tr"
    long long t = LFunc_vreg_type(lf, reg);
#line 4529 "src/taumir/lower.tr"
    if ((t == 1LL)) {
#line 4529 "src/taumir/lower.tr"
        return reg;
    }
#line 4530 "src/taumir/lower.tr"
    if ((t == 5LL)) {
#line 4531 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL));
#line 4532 "src/taumir/lower.tr"
        long long fd = LFunc_new_vreg(lf);
#line 4533 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IFCall1(fd, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL), reg));
#line 4534 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, fd, 1LL);
#line 4535 "src/taumir/lower.tr"
        _fresh_mark(lf, fd);
#line 4536 "src/taumir/lower.tr"
        return fd;
    }
#line 4537 "src/taumir/lower.tr"
    TrStr sym = _tr_str_lit_len("_tr_rt_i64_to_str", 17LL);
#line 4538 "src/taumir/lower.tr"
    if ((t == 4LL)) {
#line 4538 "src/taumir/lower.tr"
        TrStr _strtmp_t16830 = _tr_str_lit_len("_tr_rt_bool_to_str", 18LL);
        _tr_str_release(sym);
        sym = _strtmp_t16830;
    } else if ((t != 0LL)) {
#line 4539 "src/taumir/lower.tr"
        _tr_str_release(sym);
        return (-1LL);
    }
#line 4540 "src/taumir/lower.tr"
    LModule_add_extern(m, sym);
#line 4541 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4542 "src/taumir/lower.tr"
    List_i64_append(a, reg);
#line 4543 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 4544 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, sym, a));
#line 4545 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, 1LL);
#line 4546 "src/taumir/lower.tr"
    _fresh_mark(lf, d);
#line 4547 "src/taumir/lower.tr"
    long long _trret2560 = d;
    _tr_str_release(sym);
    List_i64_free(a);
    return _trret2560;
}

__attribute__((hot)) long long _str_concat2(LModule* m, LFunc* lf, long long a, long long b) {
#line 4551 "src/taumir/lower.tr"
    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_concat", 17LL));
#line 4552 "src/taumir/lower.tr"
    List_i64* ca = (void*)List_i64_new();
#line 4553 "src/taumir/lower.tr"
    List_i64_append(ca, a);
#line 4554 "src/taumir/lower.tr"
    List_i64_append(ca, b);
#line 4555 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 4556 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, _tr_str_lit_len("_tr_rt_str_concat", 17LL), ca));
#line 4557 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, 1LL);
#line 4558 "src/taumir/lower.tr"
    _fresh_mark(lf, d);
#line 4559 "src/taumir/lower.tr"
    long long _trret2561 = d;
    List_i64_free(ca);
    return _trret2561;
}

__attribute__((hot)) long long _tuple_to_str(LModule* m, LFunc* lf, long long tup, AstType* ty) {
#line 4563 "src/taumir/lower.tr"
    if ((ty->args->len == 0LL)) {
#line 4564 "src/taumir/lower.tr"
        return _heap_lit(m, lf, _tr_str_lit_len("()", 2LL));
    }
#line 4565 "src/taumir/lower.tr"
    long long acc = _heap_lit(m, lf, _tr_str_lit_len("(", 1LL));
#line 4566 "src/taumir/lower.tr"
    long long i = 0LL;
#line 4567 "src/taumir/lower.tr"
    while ((i < ty->args->len)) {
#line 4568 "src/taumir/lower.tr"
        long long etag = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i))));
#line 4569 "src/taumir/lower.tr"
        if (((((((etag < 0LL) || _is_list_tag(etag)) || _is_dict_tag(etag)) || _is_set_tag(etag)) || (etag == 12LL)) || (etag == 15LL))) {
#line 4570 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4571 "src/taumir/lower.tr"
        long long ev = _emit_field_get(m, lf, tup, (i * 8LL), 0LL);
#line 4572 "src/taumir/lower.tr"
        if ((etag == 5LL)) {
#line 4573 "src/taumir/lower.tr"
            long long fv = LFunc_new_vreg(lf);
#line 4574 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBitsF(fv, ev));
#line 4575 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, fv, 5LL);
#line 4576 "src/taumir/lower.tr"
            ev = fv;
        } else {
#line 4578 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ev, etag);
        }
#line 4579 "src/taumir/lower.tr"
        long long es = _reg_to_str(m, lf, ev);
#line 4580 "src/taumir/lower.tr"
        if ((es < 0LL)) {
#line 4580 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4581 "src/taumir/lower.tr"
        if ((etag == 1LL)) {
#line 4582 "src/taumir/lower.tr"
            es = _str_concat2(m, lf, _heap_lit(m, lf, _tr_str_lit_len("'", 1LL)), es);
#line 4583 "src/taumir/lower.tr"
            es = _str_concat2(m, lf, es, _heap_lit(m, lf, _tr_str_lit_len("'", 1LL)));
        }
#line 4584 "src/taumir/lower.tr"
        if ((i > 0LL)) {
#line 4584 "src/taumir/lower.tr"
            acc = _str_concat2(m, lf, acc, _heap_lit(m, lf, _tr_str_lit_len(", ", 2LL)));
        }
#line 4585 "src/taumir/lower.tr"
        acc = _str_concat2(m, lf, acc, es);
#line 4586 "src/taumir/lower.tr"
        i = (i + 1LL);
    }
#line 4587 "src/taumir/lower.tr"
    if ((ty->args->len == 1LL)) {
#line 4587 "src/taumir/lower.tr"
        acc = _str_concat2(m, lf, acc, _heap_lit(m, lf, _tr_str_lit_len(",", 1LL)));
    }
#line 4588 "src/taumir/lower.tr"
    return _str_concat2(m, lf, acc, _heap_lit(m, lf, _tr_str_lit_len(")", 1LL)));
}

__attribute__((hot)) long long _str_call1(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long arg, long long restype) {
#line 4592 "src/taumir/lower.tr"
    LModule_add_extern(m, sym);
#line 4593 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 4594 "src/taumir/lower.tr"
    List_i64_append(a, _tr_v_recv);
#line 4595 "src/taumir/lower.tr"
    List_i64_append(a, arg);
#line 4596 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 4597 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, sym, a));
#line 4598 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, restype);
#line 4599 "src/taumir/lower.tr"
    if ((restype == 1LL)) {
#line 4599 "src/taumir/lower.tr"
        _fresh_mark(lf, d);
    }
#line 4600 "src/taumir/lower.tr"
    long long _trret2562 = d;
    List_i64_free(a);
    return _trret2562;
}

__attribute__((hot)) long long _lower_str_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs) {
#line 4604 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL)))) && (margs->len == 0LL))) {
#line 4605 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_strlen", 13LL));
#line 4606 "src/taumir/lower.tr"
        List_i64* la = (void*)List_i64_new();
#line 4607 "src/taumir/lower.tr"
        List_i64_append(la, _tr_v_recv);
#line 4608 "src/taumir/lower.tr"
        long long ld = LFunc_new_vreg(lf);
#line 4609 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(ld, _tr_str_lit_len("_tr_rt_strlen", 13LL), la));
#line 4610 "src/taumir/lower.tr"
        long long _trret2563 = ld;
        List_i64_free(la);
        return _trret2563;
    }
#line 4611 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("upper", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_upper", 8LL)))) && (margs->len == 0LL))) {
#line 4612 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_upper", 16LL), _tr_v_recv, 1LL);
    }
#line 4613 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("lower", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_lower", 8LL)))) && (margs->len == 0LL))) {
#line 4614 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_lower", 16LL), _tr_v_recv, 1LL);
    }
#line 4615 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("strip", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("trim", 4LL)))) && (margs->len == 0LL))) {
#line 4616 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_strip", 16LL), _tr_v_recv, 1LL);
    }
#line 4617 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("to_int", 6LL))) && (margs->len == 0LL))) {
#line 4618 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_to_i64", 17LL), _tr_v_recv, 0LL);
    }
#line 4619 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("split_once", 10LL))) && (margs->len == 1LL))) {
#line 4621 "src/taumir/lower.tr"
        long long soa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4622 "src/taumir/lower.tr"
        if (((soa < 0LL) || (LFunc_vreg_type(lf, soa) != 1LL))) {
#line 4622 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4623 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_split_once_left", 22LL));
#line 4624 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_split_once_right", 23LL));
#line 4625 "src/taumir/lower.tr"
        List_i64* sola = (void*)List_i64_new();
#line 4626 "src/taumir/lower.tr"
        List_i64_append(sola, _tr_v_recv);
#line 4627 "src/taumir/lower.tr"
        List_i64_append(sola, soa);
#line 4628 "src/taumir/lower.tr"
        long long sol = LFunc_new_vreg(lf);
#line 4629 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(sol, _tr_str_lit_len("_tr_rt_split_once_left", 22LL), sola));
#line 4630 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sol, 1LL);
#line 4631 "src/taumir/lower.tr"
        _fresh_mark(lf, sol);
#line 4632 "src/taumir/lower.tr"
        _secure_str(m, lf, sol);
#line 4633 "src/taumir/lower.tr"
        List_i64* sora = (void*)List_i64_new();
#line 4634 "src/taumir/lower.tr"
        List_i64_append(sora, _tr_v_recv);
#line 4635 "src/taumir/lower.tr"
        List_i64_append(sora, soa);
#line 4636 "src/taumir/lower.tr"
        long long sor = LFunc_new_vreg(lf);
#line 4637 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(sor, _tr_str_lit_len("_tr_rt_split_once_right", 23LL), sora));
#line 4638 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sor, 1LL);
#line 4639 "src/taumir/lower.tr"
        _fresh_mark(lf, sor);
#line 4640 "src/taumir/lower.tr"
        _secure_str(m, lf, sor);
#line 4641 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_new", 15LL));
#line 4642 "src/taumir/lower.tr"
        long long sols = LFunc_new_vreg(lf);
#line 4643 "src/taumir/lower.tr"
        ({ List_i64* _act_t16838 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(sols, _tr_str_lit_len("_tr_rt_list_new", 15LL), _act_t16838)); _tr_drop_val((void*)_act_t16838, ({ static const _TrDropDesc _tdd_t16839 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16839; })); });
#line 4644 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sols, 3LL);
#line 4645 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_push_i64", 20LL));
#line 4646 "src/taumir/lower.tr"
        List_i64* sop1 = (void*)List_i64_new();
#line 4647 "src/taumir/lower.tr"
        List_i64_append(sop1, sols);
#line 4648 "src/taumir/lower.tr"
        List_i64_append(sop1, sol);
#line 4649 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_push_i64", 20LL), sop1));
#line 4650 "src/taumir/lower.tr"
        List_i64* sop2 = (void*)List_i64_new();
#line 4651 "src/taumir/lower.tr"
        List_i64_append(sop2, sols);
#line 4652 "src/taumir/lower.tr"
        List_i64_append(sop2, sor);
#line 4653 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_push_i64", 20LL), sop2));
#line 4654 "src/taumir/lower.tr"
        long long _trret2564 = sols;
        List_i64_free(sola);
        List_i64_free(sora);
        List_i64_free(sop1);
        List_i64_free(sop2);
        return _trret2564;
    }
#line 4655 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("to_float", 8LL))) && (margs->len == 0LL))) {
#line 4657 "src/taumir/lower.tr"
        long long tf0 = _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_to_f64", 17LL), _tr_v_recv, 0LL);
#line 4658 "src/taumir/lower.tr"
        long long tff = LFunc_new_vreg(lf);
#line 4659 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(tff, tf0));
#line 4660 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, tff, 5LL);
#line 4661 "src/taumir/lower.tr"
        return tff;
    }
#line 4662 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("replace", 7LL))) && (margs->len == 2LL))) {
#line 4663 "src/taumir/lower.tr"
        long long a0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4664 "src/taumir/lower.tr"
        if (((a0 < 0LL) || (LFunc_vreg_type(lf, a0) != 1LL))) {
#line 4664 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4665 "src/taumir/lower.tr"
        long long a1 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4666 "src/taumir/lower.tr"
        if (((a1 < 0LL) || (LFunc_vreg_type(lf, a1) != 1LL))) {
#line 4666 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4667 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_replace", 18LL));
#line 4668 "src/taumir/lower.tr"
        List_i64* ra = (void*)List_i64_new();
#line 4669 "src/taumir/lower.tr"
        List_i64_append(ra, _tr_v_recv);
#line 4670 "src/taumir/lower.tr"
        List_i64_append(ra, a0);
#line 4671 "src/taumir/lower.tr"
        List_i64_append(ra, a1);
#line 4672 "src/taumir/lower.tr"
        long long rd = LFunc_new_vreg(lf);
#line 4673 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(rd, _tr_str_lit_len("_tr_rt_str_replace", 18LL), ra));
#line 4674 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, rd, 1LL);
#line 4675 "src/taumir/lower.tr"
        _fresh_mark(lf, rd);
#line 4676 "src/taumir/lower.tr"
        long long _trret2565 = rd;
        List_i64_free(ra);
        return _trret2565;
    }
#line 4677 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("find", 4LL))) && (margs->len == 1LL))) {
#line 4678 "src/taumir/lower.tr"
        long long fa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4679 "src/taumir/lower.tr"
        if (((fa < 0LL) || (LFunc_vreg_type(lf, fa) != 1LL))) {
#line 4679 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4680 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_find", 15LL), _tr_v_recv, fa, 0LL);
    }
#line 4681 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("starts_with", 11LL))) && (margs->len == 1LL))) {
#line 4682 "src/taumir/lower.tr"
        long long sa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4683 "src/taumir/lower.tr"
        if (((sa < 0LL) || (LFunc_vreg_type(lf, sa) != 1LL))) {
#line 4683 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4684 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_starts_with", 22LL), _tr_v_recv, sa, 4LL);
    }
#line 4685 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("ends_with", 9LL))) && (margs->len == 1LL))) {
#line 4686 "src/taumir/lower.tr"
        long long ea = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4687 "src/taumir/lower.tr"
        if (((ea < 0LL) || (LFunc_vreg_type(lf, ea) != 1LL))) {
#line 4687 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4688 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_ends_with", 20LL), _tr_v_recv, ea, 4LL);
    }
#line 4689 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("count", 5LL))) && (margs->len == 1LL))) {
#line 4690 "src/taumir/lower.tr"
        long long ka = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4691 "src/taumir/lower.tr"
        if (((ka < 0LL) || (LFunc_vreg_type(lf, ka) != 1LL))) {
#line 4691 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4692 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_count", 16LL), _tr_v_recv, ka, 0LL);
    }
#line 4693 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("contains", 8LL))) && (margs->len == 1LL))) {
#line 4694 "src/taumir/lower.tr"
        long long na = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4695 "src/taumir/lower.tr"
        if (((na < 0LL) || (LFunc_vreg_type(lf, na) != 1LL))) {
#line 4695 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4696 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_contains", 19LL), _tr_v_recv, na, 4LL);
    }
#line 4697 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("char_at", 7LL))) && (margs->len == 1LL))) {
#line 4698 "src/taumir/lower.tr"
        long long ia = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4699 "src/taumir/lower.tr"
        if (((ia < 0LL) || (LFunc_vreg_type(lf, ia) != 0LL))) {
#line 4699 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4700 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_char_at", 18LL), _tr_v_recv, ia, 0LL);
    }
#line 4701 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("repeat", 6LL))) && (margs->len == 1LL))) {
#line 4702 "src/taumir/lower.tr"
        long long pa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4703 "src/taumir/lower.tr"
        if (((pa < 0LL) || (LFunc_vreg_type(lf, pa) != 0LL))) {
#line 4703 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4704 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_repeat", 17LL), _tr_v_recv, pa, 1LL);
    }
#line 4705 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("slice", 5LL))) && (margs->len == 2LL))) {
#line 4706 "src/taumir/lower.tr"
        long long s0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4707 "src/taumir/lower.tr"
        if (((s0 < 0LL) || (LFunc_vreg_type(lf, s0) != 0LL))) {
#line 4707 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4708 "src/taumir/lower.tr"
        long long s1 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4709 "src/taumir/lower.tr"
        if (((s1 < 0LL) || (LFunc_vreg_type(lf, s1) != 0LL))) {
#line 4709 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4710 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_slice", 16LL));
#line 4711 "src/taumir/lower.tr"
        List_i64* sla = (void*)List_i64_new();
#line 4712 "src/taumir/lower.tr"
        List_i64_append(sla, _tr_v_recv);
#line 4713 "src/taumir/lower.tr"
        List_i64_append(sla, s0);
#line 4714 "src/taumir/lower.tr"
        List_i64_append(sla, s1);
#line 4715 "src/taumir/lower.tr"
        long long sld = LFunc_new_vreg(lf);
#line 4716 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(sld, _tr_str_lit_len("_tr_rt_str_slice", 16LL), sla));
#line 4717 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sld, 1LL);
#line 4718 "src/taumir/lower.tr"
        _fresh_mark(lf, sld);
#line 4719 "src/taumir/lower.tr"
        long long _trret2566 = sld;
        List_i64_free(sla);
        return _trret2566;
    }
#line 4721 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("capitalize", 10LL))) && (margs->len == 0LL))) {
#line 4722 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_capitalize", 21LL), _tr_v_recv, 1LL);
    }
#line 4723 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("title", 5LL))) && (margs->len == 0LL))) {
#line 4724 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_title", 16LL), _tr_v_recv, 1LL);
    }
#line 4725 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("trim_left", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("lstrip", 6LL)))) && (margs->len == 0LL))) {
#line 4726 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_trim_left", 20LL), _tr_v_recv, 1LL);
    }
#line 4727 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("trim_right", 10LL))) || _tr_str_eqv((method), (_tr_str_lit_len("rstrip", 6LL)))) && (margs->len == 0LL))) {
#line 4728 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_trim_right", 21LL), _tr_v_recv, 1LL);
    }
#line 4729 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("zfill", 5LL))) && (margs->len == 1LL))) {
#line 4730 "src/taumir/lower.tr"
        long long zfa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4731 "src/taumir/lower.tr"
        if (((zfa < 0LL) || (LFunc_vreg_type(lf, zfa) != 0LL))) {
#line 4731 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4732 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_zfill", 16LL), _tr_v_recv, zfa, 1LL);
    }
#line 4733 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("pad_left", 8LL))) && (margs->len == 1LL))) {
#line 4734 "src/taumir/lower.tr"
        long long pla = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4735 "src/taumir/lower.tr"
        if (((pla < 0LL) || (LFunc_vreg_type(lf, pla) != 0LL))) {
#line 4735 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4736 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_pad_left", 19LL), _tr_v_recv, pla, 1LL);
    }
#line 4737 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("pad_right", 9LL))) && (margs->len == 1LL))) {
#line 4738 "src/taumir/lower.tr"
        long long pra = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4739 "src/taumir/lower.tr"
        if (((pra < 0LL) || (LFunc_vreg_type(lf, pra) != 0LL))) {
#line 4739 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4740 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_pad_right", 20LL), _tr_v_recv, pra, 1LL);
    }
#line 4741 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("contains_char", 13LL))) && (margs->len == 1LL))) {
#line 4742 "src/taumir/lower.tr"
        long long cca = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4743 "src/taumir/lower.tr"
        if (((cca < 0LL) || (LFunc_vreg_type(lf, cca) != 0LL))) {
#line 4743 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4744 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_contains_char", 24LL), _tr_v_recv, cca, 4LL);
    }
#line 4745 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("center", 6LL))) && (margs->len == 1LL))) {
#line 4746 "src/taumir/lower.tr"
        long long cea = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4747 "src/taumir/lower.tr"
        if (((cea < 0LL) || (LFunc_vreg_type(lf, cea) != 0LL))) {
#line 4747 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4748 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_center", 17LL), _tr_v_recv, cea, 1LL);
    }
#line 4749 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("chars", 5LL))) && (margs->len == 0LL))) {
#line 4750 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_chars", 16LL));
#line 4751 "src/taumir/lower.tr"
        List_i64* cha = (void*)List_i64_new();
#line 4752 "src/taumir/lower.tr"
        List_i64_append(cha, _tr_v_recv);
#line 4753 "src/taumir/lower.tr"
        long long chd = LFunc_new_vreg(lf);
#line 4754 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(chd, _tr_str_lit_len("_tr_rt_str_chars", 16LL), cha));
#line 4755 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, chd, 3LL);
#line 4756 "src/taumir/lower.tr"
        long long _trret2567 = chd;
        List_i64_free(cha);
        return _trret2567;
    }
#line 4757 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("split", 5LL))) && (margs->len == 1LL))) {
#line 4758 "src/taumir/lower.tr"
        long long spa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4759 "src/taumir/lower.tr"
        if (((spa < 0LL) || (LFunc_vreg_type(lf, spa) != 1LL))) {
#line 4759 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4760 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_split", 16LL));
#line 4761 "src/taumir/lower.tr"
        List_i64* spargs = (void*)List_i64_new();
#line 4762 "src/taumir/lower.tr"
        List_i64_append(spargs, _tr_v_recv);
#line 4763 "src/taumir/lower.tr"
        List_i64_append(spargs, spa);
#line 4764 "src/taumir/lower.tr"
        long long spd = LFunc_new_vreg(lf);
#line 4765 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(spd, _tr_str_lit_len("_tr_rt_str_split", 16LL), spargs));
#line 4766 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, spd, 3LL);
#line 4767 "src/taumir/lower.tr"
        long long _trret2568 = spd;
        List_i64_free(spargs);
        return _trret2568;
    }
#line 4768 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("reverse", 7LL))) && (margs->len == 0LL))) {
#line 4769 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_reverse", 18LL), _tr_v_recv, 1LL);
    }
#line 4770 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("is_empty", 8LL))) && (margs->len == 0LL))) {
#line 4771 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_is_empty", 19LL), _tr_v_recv, 4LL);
    }
#line 4772 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("parse_bool", 10LL))) && (margs->len == 0LL))) {
#line 4773 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_parse_bool", 21LL), _tr_v_recv, 4LL);
    }
#line 4774 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("parse_int", 9LL))) && (margs->len == 0LL))) {
#line 4775 "src/taumir/lower.tr"
        return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_str_to_i64", 17LL), _tr_v_recv, 0LL);
    }
#line 4777 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("index_of", 8LL))) && (margs->len == 1LL))) {
#line 4778 "src/taumir/lower.tr"
        long long ida = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4779 "src/taumir/lower.tr"
        if (((ida < 0LL) || (LFunc_vreg_type(lf, ida) != 1LL))) {
#line 4779 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4780 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_find", 15LL), _tr_v_recv, ida, 0LL);
    }
#line 4781 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("last_index_of", 13LL))) && (margs->len == 1LL))) {
#line 4782 "src/taumir/lower.tr"
        long long lia = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4783 "src/taumir/lower.tr"
        if (((lia < 0LL) || (LFunc_vreg_type(lf, lia) != 1LL))) {
#line 4783 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4784 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_last_index_of", 24LL), _tr_v_recv, lia, 0LL);
    }
#line 4785 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("strip_prefix", 12LL))) && (margs->len == 1LL))) {
#line 4786 "src/taumir/lower.tr"
        long long ppa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4787 "src/taumir/lower.tr"
        if (((ppa < 0LL) || (LFunc_vreg_type(lf, ppa) != 1LL))) {
#line 4787 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4788 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_strip_prefix", 23LL), _tr_v_recv, ppa, 1LL);
    }
#line 4789 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("strip_suffix", 12LL))) && (margs->len == 1LL))) {
#line 4790 "src/taumir/lower.tr"
        long long ssa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4791 "src/taumir/lower.tr"
        if (((ssa < 0LL) || (LFunc_vreg_type(lf, ssa) != 1LL))) {
#line 4791 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4792 "src/taumir/lower.tr"
        return _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_strip_suffix", 23LL), _tr_v_recv, ssa, 1LL);
    }
#line 4793 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("replace_first", 13LL))) && (margs->len == 2LL))) {
#line 4794 "src/taumir/lower.tr"
        long long rf0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4795 "src/taumir/lower.tr"
        if (((rf0 < 0LL) || (LFunc_vreg_type(lf, rf0) != 1LL))) {
#line 4795 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4796 "src/taumir/lower.tr"
        long long rf1 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4797 "src/taumir/lower.tr"
        if (((rf1 < 0LL) || (LFunc_vreg_type(lf, rf1) != 1LL))) {
#line 4797 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4798 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_replace_first", 24LL));
#line 4799 "src/taumir/lower.tr"
        List_i64* rfa = (void*)List_i64_new();
#line 4800 "src/taumir/lower.tr"
        List_i64_append(rfa, _tr_v_recv);
#line 4801 "src/taumir/lower.tr"
        List_i64_append(rfa, rf0);
#line 4802 "src/taumir/lower.tr"
        List_i64_append(rfa, rf1);
#line 4803 "src/taumir/lower.tr"
        long long rfd = LFunc_new_vreg(lf);
#line 4804 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(rfd, _tr_str_lit_len("_tr_rt_str_replace_first", 24LL), rfa));
#line 4805 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, rfd, 1LL);
#line 4806 "src/taumir/lower.tr"
        _fresh_mark(lf, rfd);
#line 4807 "src/taumir/lower.tr"
        long long _trret2569 = rfd;
        List_i64_free(rfa);
        return _trret2569;
    }
#line 4808 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) TrStr _float_unary_sym(TrStr method) {
#line 4812 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("sqrt", 4LL)))) {
#line 4812 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_sqrt", 11LL);
    }
#line 4813 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("floor", 5LL)))) {
#line 4813 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_floor", 12LL);
    }
#line 4814 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("ceil", 4LL)))) {
#line 4814 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_ceil", 11LL);
    }
#line 4815 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("round", 5LL)))) {
#line 4815 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_round", 12LL);
    }
#line 4816 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("abs", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("fabs", 4LL))))) {
#line 4816 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_fabs", 11LL);
    }
#line 4817 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("log", 3LL)))) {
#line 4817 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_log", 10LL);
    }
#line 4818 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("log2", 4LL)))) {
#line 4818 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_log2", 11LL);
    }
#line 4819 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("log10", 5LL)))) {
#line 4819 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_log10", 12LL);
    }
#line 4820 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("exp", 3LL)))) {
#line 4820 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_exp", 10LL);
    }
#line 4821 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("sin", 3LL)))) {
#line 4821 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_sin", 10LL);
    }
#line 4822 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("cos", 3LL)))) {
#line 4822 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_cos", 10LL);
    }
#line 4823 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("tan", 3LL)))) {
#line 4823 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_tan", 10LL);
    }
#line 4824 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("asin", 4LL)))) {
#line 4824 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_asin", 11LL);
    }
#line 4825 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("acos", 4LL)))) {
#line 4825 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_acos", 11LL);
    }
#line 4826 "src/taumir/lower.tr"
    if (_tr_str_eqv((method), (_tr_str_lit_len("atan", 4LL)))) {
#line 4826 "src/taumir/lower.tr"
        return _tr_str_lit_len("_tr_rt_atan", 11LL);
    }
#line 4827 "src/taumir/lower.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) long long _lower_int_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs) {
#line 4831 "src/taumir/lower.tr"
    if ((margs->len == 0LL)) {
#line 4832 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_float", 8LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_f64", 6LL))))) {
#line 4832 "src/taumir/lower.tr"
            return _promote_f(lf, _tr_v_recv);
        }
#line 4833 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("to_hex", 6LL)))) {
#line 4833 "src/taumir/lower.tr"
            return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_i64_to_hex", 17LL), _tr_v_recv, 1LL);
        }
#line 4834 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_hex_upper", 12LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_HEX", 6LL))))) {
#line 4834 "src/taumir/lower.tr"
            return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_i64_to_hex_upper", 23LL), _tr_v_recv, 1LL);
        }
#line 4835 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_oct", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_octal", 8LL))))) {
#line 4835 "src/taumir/lower.tr"
            return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_i64_to_oct", 17LL), _tr_v_recv, 1LL);
        }
#line 4836 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_bin", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_binary", 9LL))))) {
#line 4836 "src/taumir/lower.tr"
            return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_i64_to_bin", 17LL), _tr_v_recv, 1LL);
        }
#line 4837 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_str", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_string", 9LL))))) {
#line 4837 "src/taumir/lower.tr"
            return _str_call0(m, lf, _tr_str_lit_len("_tr_rt_i64_to_str", 17LL), _tr_v_recv, 1LL);
        }
#line 4838 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("sign", 4LL)))) {
#line 4839 "src/taumir/lower.tr"
            long long z = LFunc_new_vreg(lf);
#line 4840 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(z, 0LL));
#line 4841 "src/taumir/lower.tr"
            long long gt = LFunc_new_vreg(lf);
#line 4842 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(gt, _tr_str_lit_len(">", 1LL), _tr_v_recv, z));
#line 4843 "src/taumir/lower.tr"
            long long lt = LFunc_new_vreg(lf);
#line 4844 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(lt, _tr_str_lit_len("<", 1LL), _tr_v_recv, z));
#line 4845 "src/taumir/lower.tr"
            long long sd = LFunc_new_vreg(lf);
#line 4846 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(sd, _tr_str_lit_len("-", 1LL), gt, lt));
#line 4847 "src/taumir/lower.tr"
            return sd;
        }
#line 4848 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 4849 "src/taumir/lower.tr"
    if (((margs->len == 1LL) && _tr_str_eqv((method), (_tr_str_lit_len("pow", 3LL))))) {
#line 4850 "src/taumir/lower.tr"
        long long pe = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4851 "src/taumir/lower.tr"
        if (((pe < 0LL) || (LFunc_vreg_type(lf, pe) != 0LL))) {
#line 4851 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4852 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_int_pow", 14LL));
#line 4853 "src/taumir/lower.tr"
        List_i64* ppa = (void*)List_i64_new();
#line 4854 "src/taumir/lower.tr"
        List_i64_append(ppa, _tr_v_recv);
#line 4855 "src/taumir/lower.tr"
        List_i64_append(ppa, pe);
#line 4856 "src/taumir/lower.tr"
        long long ppd = LFunc_new_vreg(lf);
#line 4857 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(ppd, _tr_str_lit_len("_tr_rt_int_pow", 14LL), ppa));
#line 4858 "src/taumir/lower.tr"
        long long _trret2570 = ppd;
        List_i64_free(ppa);
        return _trret2570;
    }
#line 4859 "src/taumir/lower.tr"
    if (((margs->len == 1LL) && (_tr_str_eqv((method), (_tr_str_lit_len("gcd", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("lcm", 3LL)))))) {
#line 4860 "src/taumir/lower.tr"
        long long y = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4861 "src/taumir/lower.tr"
        if (((y < 0LL) || (LFunc_vreg_type(lf, y) != 0LL))) {
#line 4861 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4862 "src/taumir/lower.tr"
        TrStr gsym = _tr_str_lit_len("_tr_rt_gcd_i64", 14LL);
#line 4863 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("lcm", 3LL)))) {
#line 4863 "src/taumir/lower.tr"
            TrStr _strtmp_t16848 = _tr_str_lit_len("_tr_rt_lcm_i64", 14LL);
            _tr_str_release(gsym);
            gsym = _strtmp_t16848;
        }
#line 4864 "src/taumir/lower.tr"
        LModule_add_extern(m, gsym);
#line 4865 "src/taumir/lower.tr"
        List_i64* glargs = (void*)List_i64_new();
#line 4866 "src/taumir/lower.tr"
        List_i64_append(glargs, _tr_v_recv);
#line 4867 "src/taumir/lower.tr"
        List_i64_append(glargs, y);
#line 4868 "src/taumir/lower.tr"
        long long gd = LFunc_new_vreg(lf);
#line 4869 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(gd, gsym, glargs));
#line 4870 "src/taumir/lower.tr"
        long long _trret2571 = gd;
        _tr_str_release(gsym);
        List_i64_free(glargs);
        return _trret2571;
    }
#line 4871 "src/taumir/lower.tr"
    if (((margs->len == 2LL) && _tr_str_eqv((method), (_tr_str_lit_len("clamp", 5LL))))) {
#line 4872 "src/taumir/lower.tr"
        long long lo = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4873 "src/taumir/lower.tr"
        if (((lo < 0LL) || (LFunc_vreg_type(lf, lo) != 0LL))) {
#line 4873 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4874 "src/taumir/lower.tr"
        long long hi = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4875 "src/taumir/lower.tr"
        if (((hi < 0LL) || (LFunc_vreg_type(lf, hi) != 0LL))) {
#line 4875 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4876 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_clamp_i64", 16LL));
#line 4877 "src/taumir/lower.tr"
        List_i64* ca = (void*)List_i64_new();
#line 4878 "src/taumir/lower.tr"
        List_i64_append(ca, _tr_v_recv);
#line 4879 "src/taumir/lower.tr"
        List_i64_append(ca, lo);
#line 4880 "src/taumir/lower.tr"
        List_i64_append(ca, hi);
#line 4881 "src/taumir/lower.tr"
        long long cd = LFunc_new_vreg(lf);
#line 4882 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(cd, _tr_str_lit_len("_tr_rt_clamp_i64", 16LL), ca));
#line 4883 "src/taumir/lower.tr"
        long long _trret2572 = cd;
        List_i64_free(ca);
        return _trret2572;
    }
#line 4884 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) long long _lower_dict_method(LModule* m, LFunc* lf, long long _tr_v_recv, long long dtag, TrStr method, List_ptr* margs) {
#line 4888 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL)))) && (margs->len == 0LL))) {
#line 4889 "src/taumir/lower.tr"
        TrStr lsym = _dict_sym(dtag, _tr_str_lit_len("len", 3LL));
#line 4890 "src/taumir/lower.tr"
        LModule_add_extern(m, lsym);
#line 4891 "src/taumir/lower.tr"
        List_i64* la = (void*)List_i64_new();
#line 4892 "src/taumir/lower.tr"
        List_i64_append(la, _tr_v_recv);
#line 4893 "src/taumir/lower.tr"
        long long ld = LFunc_new_vreg(lf);
#line 4894 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(ld, lsym, la));
#line 4895 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, ld, 0LL);
#line 4896 "src/taumir/lower.tr"
        long long _trret2573 = ld;
        _tr_str_release(lsym);
        List_i64_free(la);
        return _trret2573;
    }
#line 4897 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL))) && (margs->len == 1LL))) {
#line 4898 "src/taumir/lower.tr"
        long long rk = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4899 "src/taumir/lower.tr"
        if ((rk < 0LL)) {
#line 4899 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4900 "src/taumir/lower.tr"
        if ((_dict_key_is_str(dtag) && (LFunc_vreg_type(lf, rk) != 1LL))) {
#line 4900 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4901 "src/taumir/lower.tr"
        if (((!_dict_key_is_str(dtag)) && (LFunc_vreg_type(lf, rk) != 0LL))) {
#line 4901 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4902 "src/taumir/lower.tr"
        TrStr rsym = _dict_sym(dtag, _tr_str_lit_len("remove", 6LL));
#line 4903 "src/taumir/lower.tr"
        LModule_add_extern(m, rsym);
#line 4904 "src/taumir/lower.tr"
        List_i64* ra = (void*)List_i64_new();
#line 4905 "src/taumir/lower.tr"
        List_i64_append(ra, _tr_v_recv);
#line 4906 "src/taumir/lower.tr"
        List_i64_append(ra, rk);
#line 4907 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), rsym, ra));
#line 4908 "src/taumir/lower.tr"
        long long _trret2574 = _tr_v_recv;
        _tr_str_release(rsym);
        List_i64_free(ra);
        return _trret2574;
    }
#line 4909 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("keys", 4LL))) && (margs->len == 0LL))) {
#line 4910 "src/taumir/lower.tr"
        TrStr ksym = _tr_str_lit_len("_tr_rt_idict_keys", 17LL);
#line 4911 "src/taumir/lower.tr"
        long long ktag = 2LL;
#line 4912 "src/taumir/lower.tr"
        if (_dict_key_is_str(dtag)) {
#line 4913 "src/taumir/lower.tr"
            TrStr _strtmp_t16853 = _tr_str_lit_len("_tr_rt_sdict_keys", 17LL);
            _tr_str_release(ksym);
            ksym = _strtmp_t16853;
#line 4914 "src/taumir/lower.tr"
            ktag = 3LL;
        }
#line 4915 "src/taumir/lower.tr"
        LModule_add_extern(m, ksym);
#line 4916 "src/taumir/lower.tr"
        List_i64* ka = (void*)List_i64_new();
#line 4917 "src/taumir/lower.tr"
        List_i64_append(ka, _tr_v_recv);
#line 4918 "src/taumir/lower.tr"
        long long kd = LFunc_new_vreg(lf);
#line 4919 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(kd, ksym, ka));
#line 4920 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, kd, ktag);
#line 4921 "src/taumir/lower.tr"
        long long _trret2575 = kd;
        _tr_str_release(ksym);
        List_i64_free(ka);
        return _trret2575;
    }
#line 4922 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("get_or", 6LL))) && (margs->len == 2LL))) {
#line 4923 "src/taumir/lower.tr"
        if ((_dict_val_tag(dtag) != 0LL)) {
#line 4923 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4924 "src/taumir/lower.tr"
        long long gk = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4925 "src/taumir/lower.tr"
        if ((gk < 0LL)) {
#line 4925 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4926 "src/taumir/lower.tr"
        if ((_dict_key_is_str(dtag) && (LFunc_vreg_type(lf, gk) != 1LL))) {
#line 4926 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4927 "src/taumir/lower.tr"
        if (((!_dict_key_is_str(dtag)) && (LFunc_vreg_type(lf, gk) != 0LL))) {
#line 4927 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4928 "src/taumir/lower.tr"
        long long gdef = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4929 "src/taumir/lower.tr"
        if (((gdef < 0LL) || (LFunc_vreg_type(lf, gdef) != 0LL))) {
#line 4929 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4930 "src/taumir/lower.tr"
        TrStr gosym = _dict_sym(dtag, _tr_str_lit_len("get_or", 6LL));
#line 4931 "src/taumir/lower.tr"
        LModule_add_extern(m, gosym);
#line 4932 "src/taumir/lower.tr"
        List_i64* goa = (void*)List_i64_new();
#line 4933 "src/taumir/lower.tr"
        List_i64_append(goa, _tr_v_recv);
#line 4934 "src/taumir/lower.tr"
        List_i64_append(goa, gk);
#line 4935 "src/taumir/lower.tr"
        List_i64_append(goa, gdef);
#line 4936 "src/taumir/lower.tr"
        long long godd = LFunc_new_vreg(lf);
#line 4937 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(godd, gosym, goa));
#line 4938 "src/taumir/lower.tr"
        long long _trret2576 = godd;
        _tr_str_release(gosym);
        List_i64_free(goa);
        return _trret2576;
    }
#line 4939 "src/taumir/lower.tr"
    if (((_tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) && (margs->len == 2LL))) {
#line 4940 "src/taumir/lower.tr"
        long long sk = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4941 "src/taumir/lower.tr"
        if ((sk < 0LL)) {
#line 4941 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4942 "src/taumir/lower.tr"
        if ((_dict_key_is_str(dtag) && (LFunc_vreg_type(lf, sk) != 1LL))) {
#line 4942 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4943 "src/taumir/lower.tr"
        if (((!_dict_key_is_str(dtag)) && (LFunc_vreg_type(lf, sk) != 0LL))) {
#line 4943 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4944 "src/taumir/lower.tr"
        long long sv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 4945 "src/taumir/lower.tr"
        if ((sv < 0LL)) {
#line 4945 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4946 "src/taumir/lower.tr"
        long long vtag = _dict_val_tag(dtag);
#line 4947 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, sv) != vtag)) {
#line 4947 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 4948 "src/taumir/lower.tr"
        if ((vtag == 1LL)) {
#line 4948 "src/taumir/lower.tr"
            _secure_str(m, lf, sv);
        }
#line 4949 "src/taumir/lower.tr"
        if (((vtag == 10LL) || (vtag == 11LL))) {
#line 4949 "src/taumir/lower.tr"
            _secure_obj(m, lf, sv);
        }
#line 4950 "src/taumir/lower.tr"
        if ((vtag == 5LL)) {
#line 4951 "src/taumir/lower.tr"
            long long svfb = LFunc_new_vreg(lf);
#line 4952 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFBits(svfb, sv));
#line 4953 "src/taumir/lower.tr"
            sv = svfb;
        }
#line 4954 "src/taumir/lower.tr"
        ({ TrStr _at_t16856 = (_dict_sym(dtag, _tr_str_lit_len("set", 3LL))); LModule_add_extern(m, _at_t16856); _tr_str_release(_at_t16856); });
#line 4955 "src/taumir/lower.tr"
        List_i64* ssa = (void*)List_i64_new();
#line 4956 "src/taumir/lower.tr"
        List_i64_append(ssa, _tr_v_recv);
#line 4957 "src/taumir/lower.tr"
        List_i64_append(ssa, sk);
#line 4958 "src/taumir/lower.tr"
        List_i64_append(ssa, sv);
#line 4959 "src/taumir/lower.tr"
        ({ TrStr _at_t16858 = (_dict_sym(dtag, _tr_str_lit_len("set", 3LL))); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _at_t16858, ssa)); _tr_str_release(_at_t16858); });
#line 4960 "src/taumir/lower.tr"
        long long _trret2577 = _tr_v_recv;
        List_i64_free(ssa);
        return _trret2577;
    }
#line 4961 "src/taumir/lower.tr"
    if ((margs->len != 1LL)) {
#line 4961 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 4962 "src/taumir/lower.tr"
    long long kv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 4963 "src/taumir/lower.tr"
    if ((kv < 0LL)) {
#line 4963 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 4964 "src/taumir/lower.tr"
    if ((_dict_key_is_str(dtag) && (LFunc_vreg_type(lf, kv) != 1LL))) {
#line 4964 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 4965 "src/taumir/lower.tr"
    if (((!_dict_key_is_str(dtag)) && (LFunc_vreg_type(lf, kv) != 0LL))) {
#line 4965 "src/taumir/lower.tr"
        return (-1LL);
    }
#line 4966 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get_index", 9LL))))) {
#line 4967 "src/taumir/lower.tr"
        TrStr gsym = _dict_sym(dtag, _tr_str_lit_len("get", 3LL));
#line 4968 "src/taumir/lower.tr"
        LModule_add_extern(m, gsym);
#line 4969 "src/taumir/lower.tr"
        List_i64* getargs = (void*)List_i64_new();
#line 4970 "src/taumir/lower.tr"
        List_i64_append(getargs, _tr_v_recv);
#line 4971 "src/taumir/lower.tr"
        List_i64_append(getargs, kv);
#line 4972 "src/taumir/lower.tr"
        long long gd = LFunc_new_vreg(lf);
#line 4973 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(gd, gsym, getargs));
#line 4974 "src/taumir/lower.tr"
        if ((_dict_val_tag(dtag) == 5LL)) {
#line 4975 "src/taumir/lower.tr"
            long long gdf = LFunc_new_vreg(lf);
#line 4976 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBitsF(gdf, gd));
#line 4977 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, gdf, 5LL);
#line 4978 "src/taumir/lower.tr"
            long long _trret2578 = gdf;
            _tr_str_release(gsym);
            List_i64_free(getargs);
            return _trret2578;
        }
#line 4979 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, gd, _dict_val_tag(dtag));
#line 4980 "src/taumir/lower.tr"
        if (((_dict_val_tag(dtag) == 10LL) || (_dict_val_tag(dtag) == 11LL))) {
#line 4985 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_retain", 17LL));
#line 4986 "src/taumir/lower.tr"
            List_i64* _gra = (void*)List_i64_new();
#line 4987 "src/taumir/lower.tr"
            List_i64_append(_gra, gd);
#line 4988 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_obj_retain", 17LL), _gra));
#line 4989 "src/taumir/lower.tr"
            _fresh_mark_obj(lf, gd);
            List_i64_free(_gra);
        }
#line 4990 "src/taumir/lower.tr"
        long long _trret2579 = gd;
        _tr_str_release(gsym);
        List_i64_free(getargs);
        return _trret2579;
    }
#line 4991 "src/taumir/lower.tr"
    if ((_tr_str_eqv((method), (_tr_str_lit_len("contains", 8LL))) || _tr_str_eqv((method), (_tr_str_lit_len("has", 3LL))))) {
#line 4992 "src/taumir/lower.tr"
        TrStr hsym = _dict_sym(dtag, _tr_str_lit_len("has", 3LL));
#line 4993 "src/taumir/lower.tr"
        LModule_add_extern(m, hsym);
#line 4994 "src/taumir/lower.tr"
        List_i64* ha = (void*)List_i64_new();
#line 4995 "src/taumir/lower.tr"
        List_i64_append(ha, _tr_v_recv);
#line 4996 "src/taumir/lower.tr"
        List_i64_append(ha, kv);
#line 4997 "src/taumir/lower.tr"
        long long hd = LFunc_new_vreg(lf);
#line 4998 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(hd, hsym, ha));
#line 4999 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, hd, 4LL);
#line 5000 "src/taumir/lower.tr"
        long long _trret2580 = hd;
        _tr_str_release(hsym);
        List_i64_free(ha);
        return _trret2580;
    }
#line 5001 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) long long _lower_float_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs) {
#line 5006 "src/taumir/lower.tr"
    if ((margs->len == 0LL)) {
#line 5007 "src/taumir/lower.tr"
        TrStr usym = _float_unary_sym(method);
#line 5008 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((usym), (_tr_str_lit_len("", 0LL))))) {
#line 5009 "src/taumir/lower.tr"
            LModule_add_extern(m, usym);
#line 5010 "src/taumir/lower.tr"
            long long d = LFunc_new_vreg(lf);
#line 5011 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCallF(d, usym, _tr_v_recv));
#line 5012 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, d, 5LL);
#line 5013 "src/taumir/lower.tr"
            long long _trret2581 = d;
            _tr_str_release(usym);
            return _trret2581;
        }
#line 5014 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("is_nan", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("is_inf", 6LL))))) {
#line 5015 "src/taumir/lower.tr"
            TrStr nsym = _tr_str_lit_len("_tr_rt_f64_is_nan", 17LL);
#line 5016 "src/taumir/lower.tr"
            if (_tr_str_eqv((method), (_tr_str_lit_len("is_inf", 6LL)))) {
#line 5016 "src/taumir/lower.tr"
                TrStr _strtmp_t16862 = _tr_str_lit_len("_tr_rt_f64_is_inf", 17LL);
                _tr_str_release(nsym);
                nsym = _strtmp_t16862;
            }
#line 5017 "src/taumir/lower.tr"
            LModule_add_extern(m, nsym);
#line 5018 "src/taumir/lower.tr"
            long long nd = LFunc_new_vreg(lf);
#line 5019 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCall1(nd, nsym, _tr_v_recv));
#line 5020 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, nd, 4LL);
#line 5021 "src/taumir/lower.tr"
            long long _trret2582 = nd;
            _tr_str_release(usym);
            _tr_str_release(nsym);
            return _trret2582;
        }
#line 5022 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("to_str", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("to_string", 9LL))))) {
#line 5023 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL));
#line 5024 "src/taumir/lower.tr"
            long long fsd = LFunc_new_vreg(lf);
#line 5025 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCall1(fsd, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL), _tr_v_recv));
#line 5026 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, fsd, 1LL);
#line 5027 "src/taumir/lower.tr"
            _fresh_mark(lf, fsd);
#line 5028 "src/taumir/lower.tr"
            long long _trret2583 = fsd;
            _tr_str_release(usym);
            return _trret2583;
        }
#line 5029 "src/taumir/lower.tr"
        _tr_str_release(usym);
        return (-1LL);
    }
#line 5030 "src/taumir/lower.tr"
    if (((margs->len == 1LL) && (_tr_str_eqv((method), (_tr_str_lit_len("pow", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("atan2", 5LL)))))) {
#line 5031 "src/taumir/lower.tr"
        long long arg = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 5032 "src/taumir/lower.tr"
        if ((arg < 0LL)) {
#line 5032 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5033 "src/taumir/lower.tr"
        long long argt = LFunc_vreg_type(lf, arg);
#line 5034 "src/taumir/lower.tr"
        if ((argt == 0LL)) {
#line 5034 "src/taumir/lower.tr"
            arg = _promote_f(lf, arg);
        } else if ((argt != 5LL)) {
#line 5035 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5036 "src/taumir/lower.tr"
        TrStr psym = _tr_str_lit_len("_tr_rt_pow", 10LL);
#line 5037 "src/taumir/lower.tr"
        if (_tr_str_eqv((method), (_tr_str_lit_len("atan2", 5LL)))) {
#line 5037 "src/taumir/lower.tr"
            TrStr _strtmp_t16863 = _tr_str_lit_len("_tr_rt_atan2", 12LL);
            _tr_str_release(psym);
            psym = _strtmp_t16863;
        }
#line 5038 "src/taumir/lower.tr"
        LModule_add_extern(m, psym);
#line 5039 "src/taumir/lower.tr"
        long long pd = LFunc_new_vreg(lf);
#line 5040 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IFCall2F(pd, psym, _tr_v_recv, arg));
#line 5041 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, pd, 5LL);
#line 5042 "src/taumir/lower.tr"
        long long _trret2584 = pd;
        _tr_str_release(psym);
        return _trret2584;
    }
#line 5043 "src/taumir/lower.tr"
    return (-1LL);
}

__attribute__((hot)) bool _is_const_int(HirExpr* e) {
#line 5047 "src/taumir/lower.tr"
    __auto_type _t16864 = _TR_PTR_DEREF(e);
    if (_t16864.tag == HirExpr_ELitInt) {
        return true;
    } else if (_t16864.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t16864.data.EUnaryOp.op;
__auto_type sub = _t16864.data.EUnaryOp.expr;
#line 5050 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 5051 "src/taumir/lower.tr"
            __auto_type _t16865 = _TR_PTR_DEREF(sub);
            if (_t16865.tag == HirExpr_ELitInt) {
                return true;
            } else if (1) {
                __auto_type _ = _t16865;
                return false;
            }
        }
#line 5054 "src/taumir/lower.tr"
        return false;
    } else if (1) {
        __auto_type _ = _t16864;
        return false;
    }
}

__attribute__((hot)) long long _const_int_val(HirExpr* e) {
#line 5058 "src/taumir/lower.tr"
    __auto_type _t16866 = _TR_PTR_DEREF(e);
    if (_t16866.tag == HirExpr_ELitInt) {
        __auto_type v = _t16866.data.ELitInt.val;
        return v;
    } else if (_t16866.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t16866.data.EUnaryOp.op;
__auto_type sub = _t16866.data.EUnaryOp.expr;
#line 5061 "src/taumir/lower.tr"
        __auto_type _t16867 = _TR_PTR_DEREF(sub);
        if (_t16867.tag == HirExpr_ELitInt) {
            __auto_type v2 = _t16867.data.ELitInt.val;
            long long _trret2585 = (0LL - v2);
            return _trret2585;
        } else if (1) {
            __auto_type _ = _t16867;
            return 0LL;
        }
    } else if (1) {
        __auto_type _ = _t16866;
        return 0LL;
    }
}

__attribute__((hot)) void _emit_add_const(LFunc* lf, TrStr name, long long delta) {
#line 5068 "src/taumir/lower.tr"
    long long cur = LFunc_new_vreg(lf);
#line 5069 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoadVar(cur, name));
#line 5070 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 5071 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(d, delta));
#line 5072 "src/taumir/lower.tr"
    long long inc = LFunc_new_vreg(lf);
#line 5073 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(inc, _tr_str_lit_len("+", 1LL), cur, d));
#line 5074 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IStoreVar(name, inc));
}

__attribute__((hot)) long long _list_call1(LModule* m, LFunc* lf, TrStr sym, long long handle, long long restype) {
#line 5078 "src/taumir/lower.tr"
    LModule_add_extern(m, sym);
#line 5079 "src/taumir/lower.tr"
    List_i64* a = (void*)List_i64_new();
#line 5080 "src/taumir/lower.tr"
    List_i64_append(a, handle);
#line 5081 "src/taumir/lower.tr"
    long long d = LFunc_new_vreg(lf);
#line 5082 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ICall(d, sym, a));
#line 5083 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, d, restype);
#line 5084 "src/taumir/lower.tr"
    long long _trret2586 = d;
    List_i64_free(a);
    return _trret2586;
}

__attribute__((hot)) long long _inline_list_addr(LModule* m, LFunc* lf, long long handle, long long idx, long long stride) {
#line 5092 "src/taumir/lower.tr"
    long long data = LFunc_new_vreg(lf);
#line 5093 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, data, 10LL);
#line 5094 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoad(data, handle, 0LL, 1LL));
#line 5099 "src/taumir/lower.tr"
    long long off = idx;
#line 5100 "src/taumir/lower.tr"
    if ((stride != 1LL)) {
#line 5101 "src/taumir/lower.tr"
        long long c8 = LFunc_new_vreg(lf);
#line 5102 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(c8, stride));
#line 5103 "src/taumir/lower.tr"
        off = LFunc_new_vreg(lf);
#line 5104 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(off, _tr_str_lit_len("*", 1LL), idx, c8));
    }
#line 5105 "src/taumir/lower.tr"
    long long addr = LFunc_new_vreg(lf);
#line 5106 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, addr, 10LL);
#line 5112 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(addr, _tr_str_lit_len("+", 1LL), data, off));
#line 5113 "src/taumir/lower.tr"
    return addr;
}

__attribute__((hot)) long long _fixed_arr_len(LModule* m, LFunc* lf, TrStr name) {
#line 5123 "src/taumir/lower.tr"
    if ((LFunc_var_index(lf, name) >= 0LL)) {
#line 5123 "src/taumir/lower.tr"
        return LFunc_var_arr_of(lf, name);
    }
#line 5124 "src/taumir/lower.tr"
    return LModule_global_arr_of(m, name);
}

__attribute__((hot)) long long _fixed_arr_elem_tag(LModule* m, LFunc* lf, TrStr name) {
#line 5128 "src/taumir/lower.tr"
    if ((LFunc_var_index(lf, name) >= 0LL)) {
#line 5128 "src/taumir/lower.tr"
        return LFunc_var_type(lf, name);
    }
#line 5129 "src/taumir/lower.tr"
    return LModule_global_type(m, name);
}

__attribute__((hot)) long long _array_elem_addr(LModule* m, LFunc* lf, TrStr name, long long idx) {
#line 5132 "src/taumir/lower.tr"
    long long base = LFunc_new_vreg(lf);
#line 5133 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, base, 10LL);
#line 5134 "src/taumir/lower.tr"
    if ((LFunc_var_index(lf, name) >= 0LL)) {
#line 5135 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IAddrVar(base, name));
    } else {
#line 5137 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IAddrGlobal(base, LModule_global_index(m, name)));
    }
#line 5138 "src/taumir/lower.tr"
    long long c8 = LFunc_new_vreg(lf);
#line 5139 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IConst(c8, 8LL));
#line 5140 "src/taumir/lower.tr"
    long long off = LFunc_new_vreg(lf);
#line 5141 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(off, _tr_str_lit_len("*", 1LL), idx, c8));
#line 5142 "src/taumir/lower.tr"
    long long addr = LFunc_new_vreg(lf);
#line 5143 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, addr, 10LL);
#line 5144 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_IBinOp(addr, _tr_str_lit_len("+", 1LL), base, off));
#line 5145 "src/taumir/lower.tr"
    return addr;
}

__attribute__((hot)) long long _list_get(LModule* m, LFunc* lf, long long handle, long long idx) {
#line 5149 "src/taumir/lower.tr"
    long long addr = _inline_list_addr(m, lf, handle, idx, 8LL);
#line 5150 "src/taumir/lower.tr"
    long long gd = LFunc_new_vreg(lf);
#line 5151 "src/taumir/lower.tr"
    LFunc_emit(lf, LInst_ctor_ILoad(gd, addr, 0LL, 2LL));
#line 5152 "src/taumir/lower.tr"
    return gd;
}

__attribute__((hot)) long long _list_get_raw(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx) {
#line 5157 "src/taumir/lower.tr"
    if ((ltag == 22LL)) {
#line 5158 "src/taumir/lower.tr"
        long long baddr = _inline_list_addr(m, lf, handle, idx, 1LL);
#line 5159 "src/taumir/lower.tr"
        long long bd = LFunc_new_vreg(lf);
#line 5160 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadB(bd, baddr, 0LL));
#line 5161 "src/taumir/lower.tr"
        return bd;
    }
#line 5162 "src/taumir/lower.tr"
    return _list_get(m, lf, handle, idx);
}

__attribute__((hot)) long long _list_get_elem(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx) {
#line 5167 "src/taumir/lower.tr"
    long long raw = _list_get_raw(m, lf, ltag, handle, idx);
#line 5168 "src/taumir/lower.tr"
    if ((ltag == 14LL)) {
#line 5169 "src/taumir/lower.tr"
        long long fv = LFunc_new_vreg(lf);
#line 5170 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBitsF(fv, raw));
#line 5171 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, fv, 5LL);
#line 5172 "src/taumir/lower.tr"
        return fv;
    }
#line 5173 "src/taumir/lower.tr"
    LFunc_set_vreg_type(lf, raw, _list_elem_tag(ltag));
#line 5174 "src/taumir/lower.tr"
    return raw;
}

__attribute__((hot)) long long _lower_expr_impl(LModule* m, LFunc* lf, HirExpr* e) {
#line 5177 "src/taumir/lower.tr"
    __auto_type _t16869 = _TR_PTR_DEREF(e);
    if (_t16869.tag == HirExpr_ELitInt) {
        __auto_type v = _t16869.data.ELitInt.val;
#line 5179 "src/taumir/lower.tr"
        long long d = LFunc_new_vreg(lf);
#line 5180 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(d, v));
#line 5181 "src/taumir/lower.tr"
        return d;
    } else if (_t16869.tag == HirExpr_ELitStr) {
        __auto_type sv = _t16869.data.ELitStr.val;
__auto_type sv_blen = _t16869.data.ELitStr.blen;
#line 5183 "src/taumir/lower.tr"
        long long idx = LModule_add_string(m, sv, sv_blen);
#line 5184 "src/taumir/lower.tr"
        long long ds = LFunc_new_vreg(lf);
#line 5185 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStr(ds, idx));
#line 5186 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, ds, 1LL);
#line 5187 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 5188 "src/taumir/lower.tr"
        List_i64* lna = (void*)List_i64_new();
#line 5189 "src/taumir/lower.tr"
        List_i64_append(lna, ds);
#line 5190 "src/taumir/lower.tr"
        long long lheap = LFunc_new_vreg(lf);
#line 5191 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(lheap, _tr_str_lit_len("_tr_rt_str_new", 14LL), lna));
#line 5192 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, lheap, 1LL);
#line 5193 "src/taumir/lower.tr"
        _fresh_mark(lf, lheap);
#line 5194 "src/taumir/lower.tr"
        long long _trret2587 = lheap;
        List_i64_free(lna);
        return _trret2587;
    } else if (_t16869.tag == HirExpr_ELitBool) {
        __auto_type bval = _t16869.data.ELitBool.val;
#line 5196 "src/taumir/lower.tr"
        long long db = LFunc_new_vreg(lf);
#line 5197 "src/taumir/lower.tr"
        long long bconst = 0LL;
#line 5198 "src/taumir/lower.tr"
        if (bval) {
#line 5198 "src/taumir/lower.tr"
            bconst = 1LL;
        }
#line 5199 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(db, bconst));
#line 5200 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, db, 4LL);
#line 5201 "src/taumir/lower.tr"
        return db;
    } else if (_t16869.tag == HirExpr_ELitChar) {
        __auto_type cval = _t16869.data.ELitChar.val;
#line 5203 "src/taumir/lower.tr"
        long long cd = LFunc_new_vreg(lf);
#line 5204 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(cd, cval));
#line 5205 "src/taumir/lower.tr"
        return cd;
    } else if (_t16869.tag == HirExpr_ESizeOf) {
        __auto_type sz_ty = _t16869.data.ESizeOf.target_ty;
#line 5210 "src/taumir/lower.tr"
        TrStr _szn = _tr_str_retain(_subst_ty(m, sz_ty)->name);
#line 5211 "src/taumir/lower.tr"
        long long _szval = _sizeof_tyname(_szn);
#line 5212 "src/taumir/lower.tr"
        if (LModule_is_value_class(m, _szn)) {
#line 5212 "src/taumir/lower.tr"
            _szval = LModule_class_size(m, _szn);
        } else {
#line 5214 "src/taumir/lower.tr"
            long long _szg = _value_struct_generic_size(m, sz_ty);
#line 5215 "src/taumir/lower.tr"
            if ((_szg > 0LL)) {
#line 5215 "src/taumir/lower.tr"
                _szval = _szg;
            }
        }
#line 5216 "src/taumir/lower.tr"
        long long szd = LFunc_new_vreg(lf);
#line 5217 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(szd, _szval));
#line 5218 "src/taumir/lower.tr"
        long long _trret2588 = szd;
        _tr_str_release(_szn);
        return _trret2588;
    } else if (_t16869.tag == HirExpr_ETryExpr) {
        __auto_type texpr = _t16869.data.ETryExpr.expr;
__auto_type tokty = _t16869.data.ETryExpr.ty;
#line 5222 "src/taumir/lower.tr"
        if ((!lf->is_throws)) {
#line 5222 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5224 "src/taumir/lower.tr"
        HirExpr* tconv = (HirExpr*)(0LL);
#line 5225 "src/taumir/lower.tr"
        AstType* te1 = AstType_init(_tr_str_lit_len("str", 3LL));
#line 5226 "src/taumir/lower.tr"
        HirExpr* tsrc = texpr;
#line 5227 "src/taumir/lower.tr"
        TrStr tqn = _tr_str_lit_len("", 0LL);
#line 5228 "src/taumir/lower.tr"
        __auto_type _t16871 = _TR_PTR_DEREF(texpr);
        if (_t16871.tag == HirExpr_ECall) {
            __auto_type tcc = _t16871.data.ECall.callee;
__auto_type tca = _t16871.data.ECall.args;
#line 5230 "src/taumir/lower.tr"
            if ((({ TrStr _cmpa_t16872 = (_ident_name(tcc)); TrStr _cmpb_t16873 = (_tr_str_lit_len("__tr_err_conv", 13LL)); _Bool _cmpr_t16874 = _tr_str_eqv(_cmpa_t16872, _cmpb_t16873); _tr_str_release(_cmpa_t16872); _cmpr_t16874; }) && (tca->len == 3LL))) {
#line 5231 "src/taumir/lower.tr"
                tsrc = ((HirExpr*)List_ptr_get(tca, 0LL));
#line 5232 "src/taumir/lower.tr"
                tconv = ((HirExpr*)List_ptr_get(tca, 1LL));
#line 5233 "src/taumir/lower.tr"
                TrStr _strtmp_t16875 = _ident_name(((HirExpr*)List_ptr_get(tca, 2LL)));
                _tr_str_release(tqn);
                tqn = _strtmp_t16875;
#line 5234 "src/taumir/lower.tr"
                AstType* tcrt = hir_expr_type(tsrc);
#line 5235 "src/taumir/lower.tr"
                if ((tcrt->args->len > 1LL)) {
#line 5235 "src/taumir/lower.tr"
                    te1 = _TR_PTR_DEREF(((AstType**)List_ptr_get(tcrt->args, 1LL)));
                }
            }
        } else if (1) {
            __auto_type _ = _t16871;
            /* pass */
        }
#line 5237 "src/taumir/lower.tr"
        long long trv = lower_expr(m, lf, tsrc);
#line 5238 "src/taumir/lower.tr"
        if (((trv < 0LL) || (LFunc_vreg_type(lf, trv) != 11LL))) {
#line 5238 "src/taumir/lower.tr"
            _tr_str_release(tqn);
            return (-1LL);
        }
#line 5239 "src/taumir/lower.tr"
        long long tuid = LFunc_fresh_id(lf);
#line 5240 "src/taumir/lower.tr"
        TrStr tnm = ({ TrStr _tr_cr = (_lir_itoa(tuid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__try", 5LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 5241 "src/taumir/lower.tr"
        LFunc_add_var(lf, tnm);
#line 5242 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, tnm, 11LL);
#line 5243 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(tnm, trv));
#line 5244 "src/taumir/lower.tr"
        long long trl = LFunc_new_vreg(lf);
#line 5245 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(trl, tnm));
#line 5246 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, trl, 11LL);
#line 5247 "src/taumir/lower.tr"
        long long ttag = _emit_field_get(m, lf, trl, 0LL, 0LL);
#line 5248 "src/taumir/lower.tr"
        long long terrc = _variant_tag_cond(lf, ttag, 1LL);
#line 5249 "src/taumir/lower.tr"
        long long terrb = LFunc_new_block(lf);
#line 5250 "src/taumir/lower.tr"
        long long tcont = LFunc_new_block(lf);
#line 5251 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TCondBr(terrc, terrb, tcont));
#line 5252 "src/taumir/lower.tr"
        LFunc_set_cur(lf, terrb);
#line 5253 "src/taumir/lower.tr"
        long long trl2 = LFunc_new_vreg(lf);
#line 5254 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(trl2, tnm));
#line 5255 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, trl2, 11LL);
#line 5256 "src/taumir/lower.tr"
        if ((((unsigned long long)(tconv)) != ((unsigned long long)(0LL)))) {
#line 5258 "src/taumir/lower.tr"
            long long te1tag = _tag_of(m, te1);
#line 5259 "src/taumir/lower.tr"
            if ((te1tag < 0LL)) {
#line 5259 "src/taumir/lower.tr"
                _tr_str_release(tqn);
                _tr_str_release(tnm);
                return (-1LL);
            }
#line 5260 "src/taumir/lower.tr"
            long long tqraw = _emit_field_get(m, lf, trl2, 8LL, te1tag);
#line 5261 "src/taumir/lower.tr"
            if ((te1tag == 5LL)) {
#line 5262 "src/taumir/lower.tr"
                long long tqf = LFunc_new_vreg(lf);
#line 5263 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(tqf, tqraw));
#line 5264 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, tqf, 5LL);
#line 5265 "src/taumir/lower.tr"
                tqraw = tqf;
            }
#line 5266 "src/taumir/lower.tr"
            LFunc_add_var(lf, tqn);
#line 5267 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, tqn, te1tag);
#line 5271 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(tqn, tqraw));
#line 5272 "src/taumir/lower.tr"
            long long tcv = lower_expr(m, lf, tconv);
#line 5273 "src/taumir/lower.tr"
            if ((tcv < 0LL)) {
#line 5273 "src/taumir/lower.tr"
                _tr_str_release(tqn);
                _tr_str_release(tnm);
                return (-1LL);
            }
#line 5274 "src/taumir/lower.tr"
            if ((((te1tag == 10LL) || (te1tag == 11LL)) && ({ TrStr _apt_t16876 = _tr_str_retain(te1->name); __auto_type _wr = ((!_is_null_str(_apt_t16876))); _tr_str_release(_apt_t16876); _wr; }))) {
#line 5274 "src/taumir/lower.tr"
                _release_obj(m, lf, tqraw);
            } else if ((te1tag == 1LL)) {
#line 5275 "src/taumir/lower.tr"
                _release_str(m, lf, tqraw);
            }
#line 5279 "src/taumir/lower.tr"
            _release_obj(m, lf, trl2);
#line 5280 "src/taumir/lower.tr"
            trl2 = _wrap_result(m, lf, 1LL, tcv, _tag_of(m, hir_expr_type(tconv)));
#line 5281 "src/taumir/lower.tr"
            _fresh_take_obj(lf, trl2);
        }
#line 5282 "src/taumir/lower.tr"
        if ((!_run_defers(m, lf))) {
#line 5282 "src/taumir/lower.tr"
            _tr_str_release(tqn);
            _tr_str_release(tnm);
            return (-1LL);
        }
#line 5283 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TRetVal(trl2));
#line 5284 "src/taumir/lower.tr"
        LFunc_set_cur(lf, tcont);
#line 5285 "src/taumir/lower.tr"
        long long toktag = _tag_of(m, tokty);
#line 5286 "src/taumir/lower.tr"
        long long trl3 = LFunc_new_vreg(lf);
#line 5287 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(trl3, tnm));
#line 5288 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, trl3, 11LL);
#line 5289 "src/taumir/lower.tr"
        if ((toktag == 5LL)) {
#line 5290 "src/taumir/lower.tr"
            long long tpraw = _emit_field_get(m, lf, trl3, 8LL, 0LL);
#line 5291 "src/taumir/lower.tr"
            long long tpfv = LFunc_new_vreg(lf);
#line 5292 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBitsF(tpfv, tpraw));
#line 5293 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, tpfv, 5LL);
#line 5294 "src/taumir/lower.tr"
            long long _trret2589 = tpfv;
            _tr_str_release(tqn);
            _tr_str_release(tnm);
            return _trret2589;
        }
#line 5295 "src/taumir/lower.tr"
        long long _trret2590 = _emit_field_get(m, lf, trl3, 8LL, toktag);
        _tr_str_release(tqn);
        _tr_str_release(tnm);
        return _trret2590;
    } else if (_t16869.tag == HirExpr_EAwait) {
        __auto_type awexpr = _t16869.data.EAwait.expr;
#line 5299 "src/taumir/lower.tr"
        return _lower_await(m, lf, awexpr);
    } else if (_t16869.tag == HirExpr_EAwaitTimeout) {
        __auto_type awtexpr = _t16869.data.EAwaitTimeout.expr;
#line 5301 "src/taumir/lower.tr"
        return _lower_await(m, lf, awtexpr);
    } else if (_t16869.tag == HirExpr_EListComp) {
        __auto_type lcelem = _t16869.data.EListComp.element;
__auto_type lcgens = _t16869.data.EListComp.generators;
__auto_type lcty = _t16869.data.EListComp.ty;
#line 5303 "src/taumir/lower.tr"
        long long _trret2591 = _lower_list_comp(m, lf, lcelem, lcgens, lcty);
        return _trret2591;
    } else if (_t16869.tag == HirExpr_EGeneratorExpr) {
        __auto_type geelem = _t16869.data.EGeneratorExpr.element;
__auto_type geegens = _t16869.data.EGeneratorExpr.generators;
__auto_type geety = _t16869.data.EGeneratorExpr.ty;
#line 5305 "src/taumir/lower.tr"
        long long _trret2592 = _lower_list_comp(m, lf, geelem, geegens, geety);
        return _trret2592;
    } else if (_t16869.tag == HirExpr_ELitNone) {
        __auto_type nty = _t16869.data.ELitNone.ty;
#line 5310 "src/taumir/lower.tr"
        if ((((_tr_str_eqv((nty->name), (_tr_str_lit_len("Option", 6LL))) || _tr_str_eqv((nty->name), (_tr_str_lit_len("None", 4LL)))) || _tr_str_eqv((nty->name), (_tr_str_lit_len("NoneType", 8LL)))) || ({ TrStr _apt_t16877 = _tr_str_retain(nty->name); __auto_type _wr = (_is_null_str(_apt_t16877)); _tr_str_release(_apt_t16877); _wr; }))) {
#line 5311 "src/taumir/lower.tr"
            long long _trret2593 = ({ List_ptr* _act_t16879 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_enum_ctor(m, lf, _tr_str_lit_len("Option", 6LL), _tr_str_lit_len("None", 4LL), _act_t16879)); _tr_drop_val((void*)_act_t16879, ({ static const _TrDropDesc _tdd_t16880 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16880; })); _wr; });
            return _trret2593;
        }
#line 5312 "src/taumir/lower.tr"
        long long nnull = LFunc_new_vreg(lf);
#line 5313 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(nnull, 0LL));
#line 5314 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, nnull, 10LL);
#line 5315 "src/taumir/lower.tr"
        long long _trret2594 = nnull;
        return _trret2594;
    } else if (_t16869.tag == HirExpr_ERawStr) {
        __auto_type rsv = _t16869.data.ERawStr.val;
__auto_type rsv_blen = _t16869.data.ERawStr.blen;
#line 5317 "src/taumir/lower.tr"
        long long ridx = LModule_add_string(m, rsv, rsv_blen);
#line 5318 "src/taumir/lower.tr"
        long long rds = LFunc_new_vreg(lf);
#line 5319 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStr(rds, ridx));
#line 5320 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, rds, 1LL);
#line 5321 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 5322 "src/taumir/lower.tr"
        List_i64* rna = (void*)List_i64_new();
#line 5323 "src/taumir/lower.tr"
        List_i64_append(rna, rds);
#line 5324 "src/taumir/lower.tr"
        long long rheap = LFunc_new_vreg(lf);
#line 5325 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(rheap, _tr_str_lit_len("_tr_rt_str_new", 14LL), rna));
#line 5326 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, rheap, 1LL);
#line 5327 "src/taumir/lower.tr"
        _fresh_mark(lf, rheap);
#line 5328 "src/taumir/lower.tr"
        long long _trret2595 = rheap;
        List_i64_free(rna);
        return _trret2595;
    } else if (_t16869.tag == HirExpr_ELitFloat) {
        __auto_type fval = _t16869.data.ELitFloat.val;
#line 5330 "src/taumir/lower.tr"
        long long fd = LFunc_new_vreg(lf);
#line 5331 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(fd, _f64_bits(fval)));
#line 5332 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, fd, 5LL);
#line 5333 "src/taumir/lower.tr"
        return fd;
    } else if (_t16869.tag == HirExpr_ESuperMethodCall) {
        __auto_type sbase = _t16869.data.ESuperMethodCall.base_class;
__auto_type smeth = _t16869.data.ESuperMethodCall.method;
__auto_type sargs = _t16869.data.ESuperMethodCall.args;
#line 5336 "src/taumir/lower.tr"
        TrStr smang = LModule_resolve_method(m, sbase, smeth);
#line 5337 "src/taumir/lower.tr"
        if (_tr_str_eqv((smang), (_tr_str_lit_len("", 0LL)))) {
#line 5337 "src/taumir/lower.tr"
            _tr_str_release(smang);
            return (-1LL);
        }
#line 5338 "src/taumir/lower.tr"
        long long sselfv = LFunc_new_vreg(lf);
#line 5339 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(sselfv, _tr_str_lit_len("self", 4LL)));
#line 5340 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sselfv, LFunc_var_type(lf, _tr_str_lit_len("self", 4LL)));
#line 5341 "src/taumir/lower.tr"
        long long _trret2596 = _lower_obj_call(m, lf, smang, sselfv, sargs);
        _tr_str_release(smang);
        return _trret2596;
    } else if (_t16869.tag == HirExpr_ESuperPropAccess) {
        __auto_type sbase2 = _t16869.data.ESuperPropAccess.base_class;
__auto_type sprop = _t16869.data.ESuperPropAccess.prop;
#line 5344 "src/taumir/lower.tr"
        TrStr scur = LFunc_var_cls_of(lf, _tr_str_lit_len("self", 4LL));
#line 5345 "src/taumir/lower.tr"
        if ((_tr_str_eqv((scur), (_tr_str_lit_len("", 0LL))) || (!LModule_is_class(m, scur)))) {
#line 5345 "src/taumir/lower.tr"
            _tr_str_release(scur);
            return (-1LL);
        }
#line 5346 "src/taumir/lower.tr"
        long long sfoff = LModule_field_offset(m, scur, sprop);
#line 5347 "src/taumir/lower.tr"
        if ((sfoff < 0LL)) {
#line 5347 "src/taumir/lower.tr"
            _tr_str_release(scur);
            return (-1LL);
        }
#line 5348 "src/taumir/lower.tr"
        long long sftg = LModule_field_tag(m, scur, sprop);
#line 5349 "src/taumir/lower.tr"
        if ((((sftg < 0LL) || _is_list_tag(sftg)) || _is_dict_tag(sftg))) {
#line 5349 "src/taumir/lower.tr"
            _tr_str_release(scur);
            return (-1LL);
        }
#line 5350 "src/taumir/lower.tr"
        long long sselfp = LFunc_new_vreg(lf);
#line 5351 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(sselfp, _tr_str_lit_len("self", 4LL)));
#line 5352 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, sselfp, LFunc_var_type(lf, _tr_str_lit_len("self", 4LL)));
#line 5353 "src/taumir/lower.tr"
        if ((sftg == 5LL)) {
#line 5354 "src/taumir/lower.tr"
            long long sfraw = _emit_field_get(m, lf, sselfp, sfoff, 0LL);
#line 5355 "src/taumir/lower.tr"
            long long sffv = LFunc_new_vreg(lf);
#line 5356 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBitsF(sffv, sfraw));
#line 5357 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, sffv, 5LL);
#line 5358 "src/taumir/lower.tr"
            long long _trret2597 = sffv;
            _tr_str_release(scur);
            return _trret2597;
        }
#line 5359 "src/taumir/lower.tr"
        long long _trret2598 = _emit_field_get(m, lf, sselfp, sfoff, sftg);
        _tr_str_release(scur);
        return _trret2598;
    } else if (_t16869.tag == HirExpr_ECast) {
        __auto_type cinner = _t16869.data.ECast.expr;
__auto_type ctty = _t16869.data.ECast.target_ty;
#line 5361 "src/taumir/lower.tr"
        long long cv = lower_expr(m, lf, cinner);
#line 5362 "src/taumir/lower.tr"
        if ((cv < 0LL)) {
#line 5362 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5363 "src/taumir/lower.tr"
        long long cvt = LFunc_vreg_type(lf, cv);
#line 5364 "src/taumir/lower.tr"
        TrStr ctn = _tr_str_retain(ctty->name);
#line 5365 "src/taumir/lower.tr"
        if (_is_null_str(ctn)) {
#line 5365 "src/taumir/lower.tr"
            _tr_str_release(ctn);
            return (-1LL);
        }
#line 5367 "src/taumir/lower.tr"
        if (((_tr_str_eqv((ctn), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((ctn), (_tr_str_lit_len("f64", 3LL)))) || _tr_str_eqv((ctn), (_tr_str_lit_len("f32", 3LL))))) {
#line 5368 "src/taumir/lower.tr"
            if ((cvt == 5LL)) {
#line 5368 "src/taumir/lower.tr"
                long long _trret2599 = cv;
                _tr_str_release(ctn);
                return _trret2599;
            }
#line 5369 "src/taumir/lower.tr"
            if (((cvt == 0LL) || (cvt == 4LL))) {
#line 5369 "src/taumir/lower.tr"
                long long _trret2600 = _promote_f(lf, cv);
                _tr_str_release(ctn);
                return _trret2600;
            }
#line 5370 "src/taumir/lower.tr"
            _tr_str_release(ctn);
            return (-1LL);
        }
#line 5372 "src/taumir/lower.tr"
        if (_is_int_cast_target(ctn)) {
#line 5373 "src/taumir/lower.tr"
            long long r = cv;
#line 5374 "src/taumir/lower.tr"
            if ((cvt == 5LL)) {
#line 5375 "src/taumir/lower.tr"
                r = LFunc_new_vreg(lf);
#line 5376 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFToI(r, cv));
#line 5377 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, r, 0LL);
            } else if (((cvt != 0LL) && (cvt != 4LL))) {
#line 5381 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_ptr_addr", 15LL));
#line 5382 "src/taumir/lower.tr"
                List_i64* cpa = (void*)List_i64_new();
#line 5383 "src/taumir/lower.tr"
                List_i64_append(cpa, cv);
#line 5384 "src/taumir/lower.tr"
                r = LFunc_new_vreg(lf);
#line 5385 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(r, _tr_str_lit_len("_tr_rt_ptr_addr", 15LL), cpa));
#line 5386 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, r, 0LL);
                List_i64_free(cpa);
            }
#line 5387 "src/taumir/lower.tr"
            r = _narrow_int(lf, r, ctn);
#line 5388 "src/taumir/lower.tr"
            if (_tr_str_eqv((ctn), (_tr_str_lit_len("bool", 4LL)))) {
#line 5389 "src/taumir/lower.tr"
                long long rb = _norm_bool(lf, r);
#line 5390 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, rb, 4LL);
#line 5391 "src/taumir/lower.tr"
                long long _trret2601 = rb;
                _tr_str_release(ctn);
                return _trret2601;
            }
#line 5392 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, r, 0LL);
#line 5393 "src/taumir/lower.tr"
            long long _trret2602 = r;
            _tr_str_release(ctn);
            return _trret2602;
        }
#line 5395 "src/taumir/lower.tr"
        if (((_tr_str_eqv((ctn), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((ctn), (_tr_str_lit_len("String", 6LL)))) && (cvt == 1LL))) {
#line 5395 "src/taumir/lower.tr"
            long long _trret2603 = cv;
            _tr_str_release(ctn);
            return _trret2603;
        }
#line 5399 "src/taumir/lower.tr"
        if (((_tr_str_eqv((ctn), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((ctn), (_tr_str_lit_len("String", 6LL)))) && (cvt == 0LL))) {
#line 5400 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 5401 "src/taumir/lower.tr"
            List_i64* sna = (void*)List_i64_new();
#line 5402 "src/taumir/lower.tr"
            List_i64_append(sna, cv);
#line 5403 "src/taumir/lower.tr"
            long long snd = LFunc_new_vreg(lf);
#line 5404 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(snd, _tr_str_lit_len("_tr_rt_str_new", 14LL), sna));
#line 5405 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, snd, 1LL);
#line 5406 "src/taumir/lower.tr"
            _fresh_mark(lf, snd);
#line 5407 "src/taumir/lower.tr"
            long long _trret2604 = snd;
            _tr_str_release(ctn);
            List_i64_free(sna);
            return _trret2604;
        }
#line 5409 "src/taumir/lower.tr"
        if ((_tr_str_eqv((ctn), (_tr_str_lit_len("char", 4LL))) && ((cvt == 0LL) || (cvt == 4LL)))) {
#line 5410 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, cv, 0LL);
#line 5411 "src/taumir/lower.tr"
            long long _trret2605 = cv;
            _tr_str_release(ctn);
            return _trret2605;
        }
#line 5415 "src/taumir/lower.tr"
        if (_tr_str_eqv((ctn), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 5416 "src/taumir/lower.tr"
            if ((cvt == 0LL)) {
#line 5416 "src/taumir/lower.tr"
                long long _trret2606 = cv;
                _tr_str_release(ctn);
                return _trret2606;
            }
#line 5417 "src/taumir/lower.tr"
            if (((((cvt == 1LL) || (cvt == 10LL)) || (cvt == 11LL)) || (cvt == 12LL))) {
#line 5418 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_ptr_addr", 15LL));
#line 5419 "src/taumir/lower.tr"
                List_i64* paa = (void*)List_i64_new();
#line 5420 "src/taumir/lower.tr"
                List_i64_append(paa, cv);
#line 5421 "src/taumir/lower.tr"
                long long pad = LFunc_new_vreg(lf);
#line 5422 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(pad, _tr_str_lit_len("_tr_rt_ptr_addr", 15LL), paa));
#line 5423 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, pad, 0LL);
#line 5424 "src/taumir/lower.tr"
                long long _trret2607 = pad;
                _tr_str_release(ctn);
                List_i64_free(paa);
                return _trret2607;
            }
#line 5425 "src/taumir/lower.tr"
            _tr_str_release(ctn);
            return (-1LL);
        }
#line 5426 "src/taumir/lower.tr"
        _tr_str_release(ctn);
        return (-1LL);
    } else if (_t16869.tag == HirExpr_EIdent) {
        __auto_type name = _t16869.data.EIdent.name;
#line 5430 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, name) < 0LL) && (LFunc_capture_index(lf, name) >= 0LL))) {
#line 5431 "src/taumir/lower.tr"
            long long cix = LFunc_capture_index(lf, name);
#line 5432 "src/taumir/lower.tr"
            long long cenv = LFunc_new_vreg(lf);
#line 5433 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(cenv, _tr_str_lit_len("__env", 5LL)));
#line 5434 "src/taumir/lower.tr"
            long long caddr = _emit_field_get(m, lf, cenv, ((1LL + cix) * 8LL), 0LL);
#line 5435 "src/taumir/lower.tr"
            long long ctag = List_i64_get(lf->cap_tags, cix);
#line 5436 "src/taumir/lower.tr"
            if ((ctag == 5LL)) {
#line 5437 "src/taumir/lower.tr"
                long long craw = _emit_field_get(m, lf, caddr, 0LL, 0LL);
#line 5438 "src/taumir/lower.tr"
                long long cfv = LFunc_new_vreg(lf);
#line 5439 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(cfv, craw));
#line 5440 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, cfv, 5LL);
#line 5441 "src/taumir/lower.tr"
                long long _trret2608 = cfv;
                return _trret2608;
            }
#line 5442 "src/taumir/lower.tr"
            long long _trret2609 = _emit_field_get(m, lf, caddr, 0LL, ctag);
            return _trret2609;
        }
#line 5443 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, name) < 0LL) && LModule_is_global(m, name))) {
#line 5444 "src/taumir/lower.tr"
            long long gd = LFunc_new_vreg(lf);
#line 5445 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadGlobal(gd, LModule_global_index(m, name)));
#line 5446 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, gd, LModule_global_type(m, name));
#line 5447 "src/taumir/lower.tr"
            long long _trret2610 = gd;
            return _trret2610;
        }
#line 5448 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, name) < 0LL) && LModule_is_user_fn(m, name))) {
#line 5449 "src/taumir/lower.tr"
            long long fav = LFunc_new_vreg(lf);
#line 5450 "src/taumir/lower.tr"
            ({ TrStr _at_t16885 = (_own(name)); LFunc_emit(lf, LInst_ctor_IFuncAddr(fav, _at_t16885)); _tr_str_release(_at_t16885); });
#line 5451 "src/taumir/lower.tr"
            long long _trret2611 = fav;
            return _trret2611;
        }
#line 5452 "src/taumir/lower.tr"
        LFunc_add_var(lf, name);
#line 5453 "src/taumir/lower.tr"
        long long d2 = LFunc_new_vreg(lf);
#line 5454 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(d2, name));
#line 5455 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, d2, LFunc_var_type(lf, name));
#line 5456 "src/taumir/lower.tr"
        long long _trret2612 = d2;
        return _trret2612;
    } else if (_t16869.tag == HirExpr_EIfElse) {
        __auto_type cond = _t16869.data.EIfElse.cond;
__auto_type then_e = _t16869.data.EIfElse.then_e;
__auto_type else_e = _t16869.data.EIfElse.else_e;
#line 5459 "src/taumir/lower.tr"
        long long tcv = lower_expr(m, lf, cond);
#line 5460 "src/taumir/lower.tr"
        if ((tcv < 0LL)) {
#line 5460 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5461 "src/taumir/lower.tr"
        long long tuid = LFunc_fresh_id(lf);
#line 5462 "src/taumir/lower.tr"
        TrStr rname = ({ TrStr _tr_cr = (_lir_itoa(tuid)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__tern", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 5463 "src/taumir/lower.tr"
        LFunc_add_var(lf, rname);
#line 5464 "src/taumir/lower.tr"
        long long then_b = LFunc_new_block(lf);
#line 5465 "src/taumir/lower.tr"
        long long else_b = LFunc_new_block(lf);
#line 5466 "src/taumir/lower.tr"
        long long end_b = LFunc_new_block(lf);
#line 5467 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TCondBr(tcv, then_b, else_b));
#line 5468 "src/taumir/lower.tr"
        LFunc_set_cur(lf, then_b);
#line 5469 "src/taumir/lower.tr"
        long long tv = lower_expr(m, lf, then_e);
#line 5470 "src/taumir/lower.tr"
        if ((tv < 0LL)) {
#line 5470 "src/taumir/lower.tr"
            _tr_str_release(rname);
            return (-1LL);
        }
#line 5471 "src/taumir/lower.tr"
        long long rtype = LFunc_vreg_type(lf, tv);
#line 5474 "src/taumir/lower.tr"
        if ((rtype == 1LL)) {
#line 5474 "src/taumir/lower.tr"
            _secure_str(m, lf, tv);
        }
#line 5475 "src/taumir/lower.tr"
        LFunc_set_var_type(lf, rname, rtype);
#line 5476 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(rname, tv));
#line 5477 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_b));
#line 5478 "src/taumir/lower.tr"
        LFunc_set_cur(lf, else_b);
#line 5479 "src/taumir/lower.tr"
        long long ev2 = lower_expr(m, lf, else_e);
#line 5480 "src/taumir/lower.tr"
        if ((ev2 < 0LL)) {
#line 5480 "src/taumir/lower.tr"
            _tr_str_release(rname);
            return (-1LL);
        }
#line 5481 "src/taumir/lower.tr"
        if ((rtype == 1LL)) {
#line 5481 "src/taumir/lower.tr"
            _secure_str(m, lf, ev2);
        }
#line 5482 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IStoreVar(rname, ev2));
#line 5483 "src/taumir/lower.tr"
        LFunc_set_term(lf, LTerm_ctor_TBr(end_b));
#line 5484 "src/taumir/lower.tr"
        LFunc_set_cur(lf, end_b);
#line 5485 "src/taumir/lower.tr"
        long long trd = LFunc_new_vreg(lf);
#line 5486 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ILoadVar(trd, rname));
#line 5487 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, trd, rtype);
#line 5488 "src/taumir/lower.tr"
        if ((rtype == 1LL)) {
#line 5488 "src/taumir/lower.tr"
            _fresh_mark(lf, trd);
        }
#line 5489 "src/taumir/lower.tr"
        long long _trret2613 = trd;
        _tr_str_release(rname);
        return _trret2613;
    } else if (_t16869.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t16869.data.EUnaryOp.op;
__auto_type sub = _t16869.data.EUnaryOp.expr;
#line 5492 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 5493 "src/taumir/lower.tr"
            TrStr ncls = _recv_class(m, lf, sub);
#line 5494 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((ncls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, ncls))) {
#line 5495 "src/taumir/lower.tr"
                TrStr nm2 = LModule_resolve_method(m, ncls, _tr_str_lit_len("__neg__", 7LL));
#line 5496 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((nm2), (_tr_str_lit_len("", 0LL))))) {
#line 5497 "src/taumir/lower.tr"
                    long long nself = lower_expr(m, lf, sub);
#line 5498 "src/taumir/lower.tr"
                    if ((nself < 0LL)) {
#line 5498 "src/taumir/lower.tr"
                        _tr_str_release(ncls);
                        _tr_str_release(nm2);
                        return (-1LL);
                    }
#line 5499 "src/taumir/lower.tr"
                    long long _trret2614 = ({ List_ptr* _act_t16887 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, nm2, nself, _act_t16887)); _tr_drop_val((void*)_act_t16887, ({ static const _TrDropDesc _tdd_t16888 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16888; })); _wr; });
                    _tr_str_release(ncls);
                    _tr_str_release(nm2);
                    return _trret2614;
                }
                _tr_str_release(nm2);
            }
            _tr_str_release(ncls);
        }
#line 5500 "src/taumir/lower.tr"
        long long sv = lower_expr(m, lf, sub);
#line 5501 "src/taumir/lower.tr"
        if ((sv < 0LL)) {
#line 5501 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 5502 "src/taumir/lower.tr"
        long long svt = LFunc_vreg_type(lf, sv);
#line 5503 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 5504 "src/taumir/lower.tr"
            if ((svt == 5LL)) {
#line 5505 "src/taumir/lower.tr"
                long long zf = LFunc_new_vreg(lf);
#line 5506 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(zf, _f64_bits(0.0)));
#line 5507 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, zf, 5LL);
#line 5508 "src/taumir/lower.tr"
                long long dnf = LFunc_new_vreg(lf);
#line 5509 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBinOp(dnf, _tr_str_lit_len("-", 1LL), zf, sv));
#line 5510 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, dnf, 5LL);
#line 5511 "src/taumir/lower.tr"
                long long _trret2615 = dnf;
                return _trret2615;
            }
#line 5512 "src/taumir/lower.tr"
            if ((svt != 0LL)) {
#line 5512 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 5513 "src/taumir/lower.tr"
            long long zn = LFunc_new_vreg(lf);
#line 5514 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(zn, 0LL));
#line 5515 "src/taumir/lower.tr"
            long long dneg = LFunc_new_vreg(lf);
#line 5516 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(dneg, _tr_str_lit_len("-", 1LL), zn, sv));
#line 5517 "src/taumir/lower.tr"
            long long _trret2616 = dneg;
            return _trret2616;
        }
#line 5518 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL)))) {
#line 5519 "src/taumir/lower.tr"
            if (((svt != 0LL) && (svt != 4LL))) {
#line 5519 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 5520 "src/taumir/lower.tr"
            long long zt = LFunc_new_vreg(lf);
#line 5521 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(zt, 0LL));
#line 5522 "src/taumir/lower.tr"
            long long dnot = LFunc_new_vreg(lf);
#line 5523 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(dnot, _tr_str_lit_len("==", 2LL), sv, zt));
#line 5524 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, dnot, 4LL);
#line 5525 "src/taumir/lower.tr"
            long long _trret2617 = dnot;
            return _trret2617;
        }
#line 5526 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("~", 1LL)))) {
#line 5527 "src/taumir/lower.tr"
            if ((svt != 0LL)) {
#line 5527 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 5528 "src/taumir/lower.tr"
            long long ones = LFunc_new_vreg(lf);
#line 5529 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(ones, (0LL - 1LL)));
#line 5530 "src/taumir/lower.tr"
            long long dcpl = LFunc_new_vreg(lf);
#line 5531 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(dcpl, _tr_str_lit_len("^", 1LL), sv, ones));
#line 5532 "src/taumir/lower.tr"
            long long _trret2618 = dcpl;
            return _trret2618;
        }
#line 5533 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL)))) {
#line 5534 "src/taumir/lower.tr"
            __auto_type _t16889 = _TR_PTR_DEREF(sub);
            if (_t16889.tag == HirExpr_EIdent) {
                __auto_type aname = _t16889.data.EIdent.name;
#line 5536 "src/taumir/lower.tr"
                long long ad = LFunc_new_vreg(lf);
#line 5537 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IAddrVar(ad, aname));
#line 5538 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, ad, 0LL);
#line 5539 "src/taumir/lower.tr"
                long long _trret2619 = ad;
                return _trret2619;
            } else if (1) {
                __auto_type _ = _t16889;
#line 5541 "src/taumir/lower.tr"
                return (-1LL);
            }
        }
#line 5542 "src/taumir/lower.tr"
        return (-1LL);
    } else if (_t16869.tag == HirExpr_EBinOp) {
        __auto_type op = _t16869.data.EBinOp.op;
__auto_type l = _t16869.data.EBinOp.left;
__auto_type r = _t16869.data.EBinOp.right;
#line 5548 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("or", 2LL))))) {
#line 5549 "src/taumir/lower.tr"
            long long scl = lower_expr(m, lf, l);
#line 5550 "src/taumir/lower.tr"
            if ((scl < 0LL)) {
#line 5550 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 5551 "src/taumir/lower.tr"
            long long scla = _norm_bool(lf, scl);
#line 5552 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 5553 "src/taumir/lower.tr"
            TrStr scvar = ({ TrStr _tr_cr = (_lir_itoa(LFunc_fresh_id(lf))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__sc", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 5554 "src/taumir/lower.tr"
            LFunc_add_var(lf, scvar);
#line 5555 "src/taumir/lower.tr"
            LFunc_set_var_type(lf, scvar, 4LL);
#line 5556 "src/taumir/lower.tr"
            long long sc_rhs = LFunc_new_block(lf);
#line 5557 "src/taumir/lower.tr"
            long long sc_sc = LFunc_new_block(lf);
#line 5558 "src/taumir/lower.tr"
            long long sc_end = LFunc_new_block(lf);
#line 5559 "src/taumir/lower.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL)))) {
#line 5560 "src/taumir/lower.tr"
                LFunc_set_term(lf, LTerm_ctor_TCondBr(scla, sc_rhs, sc_sc));
            } else {
#line 5562 "src/taumir/lower.tr"
                LFunc_set_term(lf, LTerm_ctor_TCondBr(scla, sc_sc, sc_rhs));
            }
#line 5564 "src/taumir/lower.tr"
            LFunc_set_cur(lf, sc_rhs);
#line 5565 "src/taumir/lower.tr"
            long long scr = lower_expr(m, lf, r);
#line 5566 "src/taumir/lower.tr"
            if ((scr < 0LL)) {
#line 5566 "src/taumir/lower.tr"
                _tr_str_release(scvar);
                return (-1LL);
            }
#line 5567 "src/taumir/lower.tr"
            long long scrb = _norm_bool(lf, scr);
#line 5568 "src/taumir/lower.tr"
            _flush_fresh_strs(m, lf);
#line 5569 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(scvar, scrb));
#line 5570 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TBr(sc_end));
#line 5572 "src/taumir/lower.tr"
            LFunc_set_cur(lf, sc_sc);
#line 5573 "src/taumir/lower.tr"
            long long sccv = LFunc_new_vreg(lf);
#line 5574 "src/taumir/lower.tr"
            long long scconst = 0LL;
#line 5575 "src/taumir/lower.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("or", 2LL)))) {
#line 5575 "src/taumir/lower.tr"
                scconst = 1LL;
            }
#line 5576 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(sccv, scconst));
#line 5577 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IStoreVar(scvar, sccv));
#line 5578 "src/taumir/lower.tr"
            LFunc_set_term(lf, LTerm_ctor_TBr(sc_end));
#line 5580 "src/taumir/lower.tr"
            LFunc_set_cur(lf, sc_end);
#line 5581 "src/taumir/lower.tr"
            long long scd = LFunc_new_vreg(lf);
#line 5582 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(scd, scvar));
#line 5583 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, scd, 4LL);
#line 5584 "src/taumir/lower.tr"
            long long _trret2620 = scd;
            _tr_str_release(scvar);
            return _trret2620;
        }
#line 5587 "src/taumir/lower.tr"
        TrStr ddn = _dunder_for_op(op);
#line 5588 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((ddn), (_tr_str_lit_len("", 0LL))))) {
#line 5589 "src/taumir/lower.tr"
            TrStr lcls_d = _recv_class(m, lf, l);
#line 5590 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((lcls_d), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, lcls_d))) {
#line 5591 "src/taumir/lower.tr"
                TrStr ddm = LModule_resolve_method(m, lcls_d, ddn);
#line 5592 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((ddm), (_tr_str_lit_len("", 0LL))))) {
#line 5593 "src/taumir/lower.tr"
                    long long da = lower_expr(m, lf, l);
#line 5594 "src/taumir/lower.tr"
                    if ((da < 0LL)) {
#line 5594 "src/taumir/lower.tr"
                        _tr_str_release(ddn);
                        _tr_str_release(lcls_d);
                        _tr_str_release(ddm);
                        return (-1LL);
                    }
#line 5595 "src/taumir/lower.tr"
                    List_ptr* dargs = (void*)List_ptr_new();
#line 5596 "src/taumir/lower.tr"
                    List_ptr_append(dargs, r);
#line 5597 "src/taumir/lower.tr"
                    long long _trret2621 = _lower_obj_call(m, lf, ddm, da, dargs);
                    _tr_str_release(ddn);
                    _tr_str_release(lcls_d);
                    _tr_str_release(ddm);
                    List_ptr_free(dargs);
                    return _trret2621;
                }
                _tr_str_release(ddm);
            }
            _tr_str_release(lcls_d);
        }
#line 5598 "src/taumir/lower.tr"
        long long a = lower_expr(m, lf, l);
#line 5599 "src/taumir/lower.tr"
        if ((a < 0LL)) {
#line 5599 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5600 "src/taumir/lower.tr"
        long long b = lower_expr(m, lf, r);
#line 5601 "src/taumir/lower.tr"
        if ((b < 0LL)) {
#line 5601 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5602 "src/taumir/lower.tr"
        long long at = LFunc_vreg_type(lf, a);
#line 5603 "src/taumir/lower.tr"
        long long bt = LFunc_vreg_type(lf, b);
#line 5605 "src/taumir/lower.tr"
        if (((at == 5LL) || (bt == 5LL))) {
#line 5606 "src/taumir/lower.tr"
            if (((at != 5LL) && (at != 0LL))) {
#line 5606 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5607 "src/taumir/lower.tr"
            if (((bt != 5LL) && (bt != 0LL))) {
#line 5607 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5608 "src/taumir/lower.tr"
            long long fa = a;
#line 5609 "src/taumir/lower.tr"
            long long fb = b;
#line 5610 "src/taumir/lower.tr"
            if ((at == 0LL)) {
#line 5610 "src/taumir/lower.tr"
                fa = _promote_f(lf, a);
            }
#line 5611 "src/taumir/lower.tr"
            if ((bt == 0LL)) {
#line 5611 "src/taumir/lower.tr"
                fb = _promote_f(lf, b);
            }
#line 5612 "src/taumir/lower.tr"
            if ((((_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL))) || _tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("*", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len("/", 1LL))))) {
#line 5613 "src/taumir/lower.tr"
                long long fdd = LFunc_new_vreg(lf);
#line 5614 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBinOp(fdd, op, fa, fb));
#line 5615 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fdd, 5LL);
#line 5616 "src/taumir/lower.tr"
                long long _trret2622 = fdd;
                _tr_str_release(ddn);
                return _trret2622;
            }
#line 5617 "src/taumir/lower.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("**", 2LL)))) {
#line 5618 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_pow", 10LL));
#line 5619 "src/taumir/lower.tr"
                long long fpw = LFunc_new_vreg(lf);
#line 5620 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFCall2F(fpw, _tr_str_lit_len("_tr_rt_pow", 10LL), fa, fb));
#line 5621 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fpw, 5LL);
#line 5622 "src/taumir/lower.tr"
                long long _trret2623 = fpw;
                _tr_str_release(ddn);
                return _trret2623;
            }
#line 5623 "src/taumir/lower.tr"
            if (_is_cmp_op(op)) {
#line 5624 "src/taumir/lower.tr"
                long long fcd = LFunc_new_vreg(lf);
#line 5625 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBinOp(fcd, op, fa, fb));
#line 5626 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fcd, 4LL);
#line 5627 "src/taumir/lower.tr"
                long long _trret2624 = fcd;
                _tr_str_release(ddn);
                return _trret2624;
            }
#line 5628 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5630 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))) && (bt == 10LL))) {
#line 5631 "src/taumir/lower.tr"
            TrStr ccls = _recv_class(m, lf, r);
#line 5632 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((ccls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, ccls))) {
#line 5633 "src/taumir/lower.tr"
                TrStr ccm = LModule_resolve_method(m, ccls, _tr_str_lit_len("__contains__", 12LL));
#line 5634 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((ccm), (_tr_str_lit_len("", 0LL))))) {
#line 5635 "src/taumir/lower.tr"
                    List_ptr* cca = (void*)List_ptr_new();
#line 5636 "src/taumir/lower.tr"
                    List_ptr_append(cca, l);
#line 5637 "src/taumir/lower.tr"
                    long long _trret2625 = _lower_obj_call(m, lf, ccm, b, cca);
                    _tr_str_release(ddn);
                    _tr_str_release(ccls);
                    _tr_str_release(ccm);
                    List_ptr_free(cca);
                    return _trret2625;
                }
                _tr_str_release(ccm);
            }
#line 5638 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            _tr_str_release(ccls);
            return (-1LL);
        }
#line 5640 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))) && _is_dict_tag(bt))) {
#line 5641 "src/taumir/lower.tr"
            if ((_dict_key_is_str(bt) && (at != 1LL))) {
#line 5641 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5642 "src/taumir/lower.tr"
            if (((!_dict_key_is_str(bt)) && (at != 0LL))) {
#line 5642 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5643 "src/taumir/lower.tr"
            TrStr dhsym = _dict_sym(bt, _tr_str_lit_len("has", 3LL));
#line 5644 "src/taumir/lower.tr"
            LModule_add_extern(m, dhsym);
#line 5645 "src/taumir/lower.tr"
            List_i64* dha = (void*)List_i64_new();
#line 5646 "src/taumir/lower.tr"
            List_i64_append(dha, b);
#line 5647 "src/taumir/lower.tr"
            List_i64_append(dha, a);
#line 5648 "src/taumir/lower.tr"
            long long dhd = LFunc_new_vreg(lf);
#line 5649 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(dhd, dhsym, dha));
#line 5650 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, dhd, 4LL);
#line 5651 "src/taumir/lower.tr"
            long long _trret2626 = dhd;
            _tr_str_release(ddn);
            _tr_str_release(dhsym);
            List_i64_free(dha);
            return _trret2626;
        }
#line 5653 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))) && _is_set_tag(bt))) {
#line 5654 "src/taumir/lower.tr"
            if (((bt == 16LL) && (at != 1LL))) {
#line 5654 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5655 "src/taumir/lower.tr"
            if (((bt == 13LL) && (at != 0LL))) {
#line 5655 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5656 "src/taumir/lower.tr"
            TrStr shas = _set_sym(bt, _tr_str_lit_len("has", 3LL));
#line 5657 "src/taumir/lower.tr"
            LModule_add_extern(m, shas);
#line 5658 "src/taumir/lower.tr"
            List_i64* sha = (void*)List_i64_new();
#line 5659 "src/taumir/lower.tr"
            List_i64_append(sha, b);
#line 5660 "src/taumir/lower.tr"
            List_i64_append(sha, a);
#line 5661 "src/taumir/lower.tr"
            long long shd = LFunc_new_vreg(lf);
#line 5662 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(shd, shas, sha));
#line 5663 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, shd, 4LL);
#line 5664 "src/taumir/lower.tr"
            long long _trret2627 = shd;
            _tr_str_release(ddn);
            _tr_str_release(shas);
            List_i64_free(sha);
            return _trret2627;
        }
#line 5666 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))) && (bt == 1LL))) {
#line 5667 "src/taumir/lower.tr"
            TrStr ssym = _tr_str_lit_len("_tr_rt_str_contains", 19LL);
#line 5668 "src/taumir/lower.tr"
            if (((at == 0LL) || (at == 4LL))) {
#line 5669 "src/taumir/lower.tr"
                TrStr _strtmp_t16893 = _tr_str_lit_len("_tr_rt_str_contains_char", 24LL);
                _tr_str_release(ssym);
                ssym = _strtmp_t16893;
            } else if ((at != 1LL)) {
#line 5670 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                _tr_str_release(ssym);
                return (-1LL);
            }
#line 5671 "src/taumir/lower.tr"
            LModule_add_extern(m, ssym);
#line 5672 "src/taumir/lower.tr"
            List_i64* ssa2 = (void*)List_i64_new();
#line 5673 "src/taumir/lower.tr"
            List_i64_append(ssa2, b);
#line 5674 "src/taumir/lower.tr"
            List_i64_append(ssa2, a);
#line 5675 "src/taumir/lower.tr"
            long long ssd = LFunc_new_vreg(lf);
#line 5676 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ssd, ssym, ssa2));
#line 5677 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ssd, 4LL);
#line 5678 "src/taumir/lower.tr"
            long long _trret2628 = ssd;
            _tr_str_release(ddn);
            _tr_str_release(ssym);
            List_i64_free(ssa2);
            return _trret2628;
        }
#line 5680 "src/taumir/lower.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("in", 2LL)))) {
#line 5681 "src/taumir/lower.tr"
            if ((!_is_list_tag(bt))) {
#line 5681 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5682 "src/taumir/lower.tr"
            if ((bt == 14LL)) {
#line 5682 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5683 "src/taumir/lower.tr"
            long long want_e = _list_elem_tag(bt);
#line 5684 "src/taumir/lower.tr"
            if ((at != want_e)) {
#line 5684 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5685 "src/taumir/lower.tr"
            TrStr csym = _tr_str_lit_len("_tr_rt_list_contains_i64", 24LL);
#line 5686 "src/taumir/lower.tr"
            if ((want_e == 1LL)) {
#line 5686 "src/taumir/lower.tr"
                TrStr _strtmp_t16895 = _tr_str_lit_len("_tr_rt_list_contains_str", 24LL);
                _tr_str_release(csym);
                csym = _strtmp_t16895;
            }
#line 5687 "src/taumir/lower.tr"
            LModule_add_extern(m, csym);
#line 5688 "src/taumir/lower.tr"
            List_i64* cca = (void*)List_i64_new();
#line 5689 "src/taumir/lower.tr"
            List_i64_append(cca, b);
#line 5690 "src/taumir/lower.tr"
            List_i64_append(cca, a);
#line 5691 "src/taumir/lower.tr"
            long long cd = LFunc_new_vreg(lf);
#line 5692 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(cd, csym, cca));
#line 5693 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, cd, 4LL);
#line 5694 "src/taumir/lower.tr"
            long long _trret2629 = cd;
            _tr_str_release(ddn);
            List_i64_free(cca);
            _tr_str_release(csym);
            return _trret2629;
        }
#line 5696 "src/taumir/lower.tr"
        if (((_tr_str_eqv((op), (_tr_str_lit_len("*", 1LL))) && ((at == 1LL) || (bt == 1LL))) && ((at == 0LL) || (bt == 0LL)))) {
#line 5697 "src/taumir/lower.tr"
            long long sreg = a;
#line 5698 "src/taumir/lower.tr"
            long long nreg = b;
#line 5699 "src/taumir/lower.tr"
            if ((at == 0LL)) {
#line 5700 "src/taumir/lower.tr"
                sreg = b;
#line 5701 "src/taumir/lower.tr"
                nreg = a;
            }
#line 5702 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_repeat", 17LL));
#line 5703 "src/taumir/lower.tr"
            List_i64* ra = (void*)List_i64_new();
#line 5704 "src/taumir/lower.tr"
            List_i64_append(ra, sreg);
#line 5705 "src/taumir/lower.tr"
            List_i64_append(ra, nreg);
#line 5706 "src/taumir/lower.tr"
            long long rd = LFunc_new_vreg(lf);
#line 5707 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(rd, _tr_str_lit_len("_tr_rt_str_repeat", 17LL), ra));
#line 5708 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, rd, 1LL);
#line 5709 "src/taumir/lower.tr"
            _fresh_mark(lf, rd);
#line 5710 "src/taumir/lower.tr"
            long long _trret2630 = rd;
            _tr_str_release(ddn);
            List_i64_free(ra);
            return _trret2630;
        }
#line 5711 "src/taumir/lower.tr"
        if (((_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL))) && (at == 1LL)) && (bt == 1LL))) {
#line 5712 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_concat", 17LL));
#line 5713 "src/taumir/lower.tr"
            List_i64* ca = (void*)List_i64_new();
#line 5714 "src/taumir/lower.tr"
            List_i64_append(ca, a);
#line 5715 "src/taumir/lower.tr"
            List_i64_append(ca, b);
#line 5716 "src/taumir/lower.tr"
            long long dc = LFunc_new_vreg(lf);
#line 5717 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(dc, _tr_str_lit_len("_tr_rt_str_concat", 17LL), ca));
#line 5718 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, dc, 1LL);
#line 5719 "src/taumir/lower.tr"
            _fresh_mark(lf, dc);
#line 5720 "src/taumir/lower.tr"
            long long _trret2631 = dc;
            _tr_str_release(ddn);
            List_i64_free(ca);
            return _trret2631;
        }
#line 5722 "src/taumir/lower.tr"
        if (((_is_cmp_op(op) && (at == 1LL)) && (bt == 1LL))) {
#line 5723 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_cmp", 14LL));
#line 5724 "src/taumir/lower.tr"
            List_i64* sca = (void*)List_i64_new();
#line 5725 "src/taumir/lower.tr"
            List_i64_append(sca, a);
#line 5726 "src/taumir/lower.tr"
            List_i64_append(sca, b);
#line 5727 "src/taumir/lower.tr"
            long long cmpv = LFunc_new_vreg(lf);
#line 5728 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(cmpv, _tr_str_lit_len("_tr_rt_str_cmp", 14LL), sca));
#line 5729 "src/taumir/lower.tr"
            long long zc = LFunc_new_vreg(lf);
#line 5730 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(zc, 0LL));
#line 5731 "src/taumir/lower.tr"
            long long rc = LFunc_new_vreg(lf);
#line 5732 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(rc, op, cmpv, zc));
#line 5733 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, rc, 4LL);
#line 5734 "src/taumir/lower.tr"
            long long _trret2632 = rc;
            _tr_str_release(ddn);
            List_i64_free(sca);
            return _trret2632;
        }
#line 5735 "src/taumir/lower.tr"
        if (((at == 1LL) || (bt == 1LL))) {
#line 5735 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5736 "src/taumir/lower.tr"
        if ((_is_list_tag(at) || _is_list_tag(bt))) {
#line 5736 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5737 "src/taumir/lower.tr"
        if (((at == 11LL) || (bt == 11LL))) {
#line 5740 "src/taumir/lower.tr"
            if (((at != 11LL) || (bt != 11LL))) {
#line 5740 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5741 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) && (!_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))))) {
#line 5741 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5742 "src/taumir/lower.tr"
            long long eatag = _emit_field_get(m, lf, a, 0LL, 0LL);
#line 5743 "src/taumir/lower.tr"
            long long ebtag = _emit_field_get(m, lf, b, 0LL, 0LL);
#line 5744 "src/taumir/lower.tr"
            long long ecd = LFunc_new_vreg(lf);
#line 5745 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(ecd, op, eatag, ebtag));
#line 5746 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ecd, 4LL);
#line 5747 "src/taumir/lower.tr"
            long long _trret2633 = ecd;
            _tr_str_release(ddn);
            return _trret2633;
        }
#line 5748 "src/taumir/lower.tr"
        if (((at == 10LL) || (bt == 10LL))) {
#line 5751 "src/taumir/lower.tr"
            if (((at != 10LL) || (bt != 10LL))) {
#line 5751 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
#line 5752 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) && (!_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))))) {
#line 5752 "src/taumir/lower.tr"
                _tr_str_release(ddn);
                return (-1LL);
            }
        }
#line 5756 "src/taumir/lower.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("or", 2LL))))) {
#line 5757 "src/taumir/lower.tr"
            long long na = _norm_bool(lf, a);
#line 5758 "src/taumir/lower.tr"
            long long nb = _norm_bool(lf, b);
#line 5759 "src/taumir/lower.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL)))) {
#line 5760 "src/taumir/lower.tr"
                long long dand = LFunc_new_vreg(lf);
#line 5761 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBinOp(dand, _tr_str_lit_len("*", 1LL), na, nb));
#line 5762 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, dand, 4LL);
#line 5763 "src/taumir/lower.tr"
                long long _trret2634 = dand;
                _tr_str_release(ddn);
                return _trret2634;
            }
#line 5764 "src/taumir/lower.tr"
            long long ssum = LFunc_new_vreg(lf);
#line 5765 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(ssum, _tr_str_lit_len("+", 1LL), na, nb));
#line 5766 "src/taumir/lower.tr"
            long long oro = _norm_bool(lf, ssum);
#line 5767 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, oro, 4LL);
#line 5768 "src/taumir/lower.tr"
            long long _trret2635 = oro;
            _tr_str_release(ddn);
            return _trret2635;
        }
#line 5769 "src/taumir/lower.tr"
        if (((_tr_str_eqv((op), (_tr_str_lit_len("**", 2LL))) && ((at == 0LL) || (at == 4LL))) && ((bt == 0LL) || (bt == 4LL)))) {
#line 5770 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_int_pow", 14LL));
#line 5771 "src/taumir/lower.tr"
            List_i64* ipa = (void*)List_i64_new();
#line 5772 "src/taumir/lower.tr"
            List_i64_append(ipa, a);
#line 5773 "src/taumir/lower.tr"
            List_i64_append(ipa, b);
#line 5774 "src/taumir/lower.tr"
            long long ipd = LFunc_new_vreg(lf);
#line 5775 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ipd, _tr_str_lit_len("_tr_rt_int_pow", 14LL), ipa));
#line 5776 "src/taumir/lower.tr"
            long long _trret2636 = ipd;
            _tr_str_release(ddn);
            List_i64_free(ipa);
            return _trret2636;
        }
#line 5777 "src/taumir/lower.tr"
        if ((!_int_op(op))) {
#line 5777 "src/taumir/lower.tr"
            _tr_str_release(ddn);
            return (-1LL);
        }
#line 5778 "src/taumir/lower.tr"
        long long d3 = LFunc_new_vreg(lf);
#line 5779 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IBinOp(d3, op, a, b));
#line 5780 "src/taumir/lower.tr"
        if (_is_cmp_op(op)) {
#line 5780 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, d3, 4LL);
        }
#line 5781 "src/taumir/lower.tr"
        long long _trret2637 = d3;
        _tr_str_release(ddn);
        return _trret2637;
    } else if (_t16869.tag == HirExpr_ECall) {
        __auto_type callee = _t16869.data.ECall.callee;
__auto_type args = _t16869.data.ECall.args;
#line 5785 "src/taumir/lower.tr"
        TrStr alloc_nm = _tr_str_lit_len("", 0LL);
#line 5786 "src/taumir/lower.tr"
        __auto_type _t16900 = _TR_PTR_DEREF(callee);
        if (_t16900.tag == HirExpr_EIdent) {
            __auto_type anm = _t16900.data.EIdent.name;
            TrStr _strtmp_t16901 = _tr_str_retain(anm);
            _tr_str_release(alloc_nm);
            alloc_nm = _strtmp_t16901;
        } else if (_t16900.tag == HirExpr_EIndex) {
            __auto_type abase = _t16900.data.EIndex.obj;
#line 5789 "src/taumir/lower.tr"
            __auto_type _t16902 = _TR_PTR_DEREF(abase);
            if (_t16902.tag == HirExpr_EIdent) {
                __auto_type anm2 = _t16902.data.EIdent.name;
                TrStr _strtmp_t16903 = _tr_str_retain(anm2);
                _tr_str_release(alloc_nm);
                alloc_nm = _strtmp_t16903;
            } else if (1) {
                __auto_type _ = _t16902;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t16900;
            /* pass */
        }
#line 5793 "src/taumir/lower.tr"
        if (((_tr_str_eqv((alloc_nm), (_tr_str_lit_len("alloc", 5LL))) || _tr_str_eqv((alloc_nm), (_tr_str_lit_len("core_alloc_alloc", 16LL)))) && (args->len == 1LL))) {
#line 5795 "src/taumir/lower.tr"
            AstType* aptr_ty = hir_expr_type(e);
#line 5796 "src/taumir/lower.tr"
            long long astride = _ptr_stride(m, aptr_ty);
#line 5797 "src/taumir/lower.tr"
            if ((astride == 0LL)) {
#line 5797 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                return (-1LL);
            }
#line 5798 "src/taumir/lower.tr"
            long long acnt = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5799 "src/taumir/lower.tr"
            if (((acnt < 0LL) || (LFunc_vreg_type(lf, acnt) != 0LL))) {
#line 5799 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                return (-1LL);
            }
#line 5800 "src/taumir/lower.tr"
            long long astr_c = LFunc_new_vreg(lf);
#line 5801 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(astr_c, astride));
#line 5802 "src/taumir/lower.tr"
            long long anb = LFunc_new_vreg(lf);
#line 5803 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IBinOp(anb, _tr_str_lit_len("*", 1LL), acnt, astr_c));
#line 5804 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL));
#line 5805 "src/taumir/lower.tr"
            List_i64* aargs = (void*)List_i64_new();
#line 5806 "src/taumir/lower.tr"
            List_i64_append(aargs, anb);
#line 5807 "src/taumir/lower.tr"
            long long ad = LFunc_new_vreg(lf);
#line 5808 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ad, _tr_str_lit_len("_tr_rt_raw_alloc", 16LL), aargs));
#line 5809 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ad, 0LL);
#line 5810 "src/taumir/lower.tr"
            long long _trret2638 = ad;
            _tr_str_release(alloc_nm);
            List_i64_free(aargs);
            return _trret2638;
        }
#line 5811 "src/taumir/lower.tr"
        if (((_tr_str_eqv((alloc_nm), (_tr_str_lit_len("dealloc", 7LL))) || _tr_str_eqv((alloc_nm), (_tr_str_lit_len("core_alloc_dealloc", 18LL)))) && (args->len == 1LL))) {
#line 5812 "src/taumir/lower.tr"
            long long dpv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5813 "src/taumir/lower.tr"
            if ((dpv < 0LL)) {
#line 5813 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                return (-1LL);
            }
#line 5814 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_raw_free", 15LL));
#line 5815 "src/taumir/lower.tr"
            List_i64* dfa = (void*)List_i64_new();
#line 5816 "src/taumir/lower.tr"
            List_i64_append(dfa, dpv);
#line 5817 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_raw_free", 15LL), dfa));
#line 5818 "src/taumir/lower.tr"
            long long _trret2639 = dpv;
            _tr_str_release(alloc_nm);
            List_i64_free(dfa);
            return _trret2639;
        }
#line 5821 "src/taumir/lower.tr"
        __auto_type _t16906 = _TR_PTR_DEREF(callee);
        if (_t16906.tag == HirExpr_EPropAccess) {
            __auto_type pfo = _t16906.data.EPropAccess.obj;
__auto_type pfp = _t16906.data.EPropAccess.prop;
#line 5823 "src/taumir/lower.tr"
            TrStr pfcls = _recv_class(m, lf, pfo);
#line 5824 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((pfcls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, pfcls))) {
#line 5825 "src/taumir/lower.tr"
                long long pfoff = LModule_field_offset(m, pfcls, pfp);
#line 5826 "src/taumir/lower.tr"
                if (((pfoff >= 0LL) && (LModule_field_tag(m, pfcls, pfp) == 0LL))) {
#line 5827 "src/taumir/lower.tr"
                    long long pfobj = lower_expr(m, lf, pfo);
#line 5828 "src/taumir/lower.tr"
                    if ((pfobj < 0LL)) {
#line 5828 "src/taumir/lower.tr"
                        _tr_str_release(pfcls);
                        _tr_str_release(alloc_nm);
                        return (-1LL);
                    }
#line 5829 "src/taumir/lower.tr"
                    long long pfrt = _tag_of(m, hir_expr_type(e));
#line 5830 "src/taumir/lower.tr"
                    if ((pfrt < 0LL)) {
#line 5830 "src/taumir/lower.tr"
                        _tr_str_release(pfcls);
                        _tr_str_release(alloc_nm);
                        return (-1LL);
                    }
#line 5831 "src/taumir/lower.tr"
                    List_i64* pfargs = (void*)List_i64_new();
#line 5832 "src/taumir/lower.tr"
                    long long pfai = 0LL;
#line 5833 "src/taumir/lower.tr"
                    while ((pfai < args->len)) {
#line 5834 "src/taumir/lower.tr"
                        long long pfav = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, pfai)));
#line 5835 "src/taumir/lower.tr"
                        if ((pfav < 0LL)) {
#line 5835 "src/taumir/lower.tr"
                            _tr_str_release(pfcls);
                            List_i64_free(pfargs);
                            _tr_str_release(alloc_nm);
                            return (-1LL);
                        }
#line 5836 "src/taumir/lower.tr"
                        List_i64_append(pfargs, pfav);
#line 5837 "src/taumir/lower.tr"
                        pfai = (pfai + 1LL);
                    }
#line 5838 "src/taumir/lower.tr"
                    long long pffn = _emit_field_get(m, lf, pfobj, pfoff, 0LL);
#line 5839 "src/taumir/lower.tr"
                    long long pfd = LFunc_new_vreg(lf);
#line 5840 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICallInd(pfd, pffn, pfargs));
#line 5841 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, pfd, pfrt);
#line 5842 "src/taumir/lower.tr"
                    if ((pfrt == 1LL)) {
#line 5842 "src/taumir/lower.tr"
                        _fresh_mark(lf, pfd);
                    }
#line 5843 "src/taumir/lower.tr"
                    long long _trret2640 = pfd;
                    _tr_str_release(pfcls);
                    List_i64_free(pfargs);
                    _tr_str_release(alloc_nm);
                    return _trret2640;
                }
            }
            _tr_str_release(pfcls);
        } else if (1) {
            __auto_type _ = _t16906;
#line 5845 "src/taumir/lower.tr"
            /* pass */
        }
#line 5846 "src/taumir/lower.tr"
        TrStr fn = _ident_name(callee);
#line 5847 "src/taumir/lower.tr"
        if (_tr_str_eqv((fn), (_tr_str_lit_len("", 0LL)))) {
#line 5847 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 5850 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("Pointer", 7LL))) && (args->len == 1LL))) {
#line 5851 "src/taumir/lower.tr"
            long long ptv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5852 "src/taumir/lower.tr"
            if ((ptv < 0LL)) {
#line 5852 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5853 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, ptv) != 0LL)) {
#line 5853 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5854 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ptv, 0LL);
#line 5855 "src/taumir/lower.tr"
            long long _trret2641 = ptv;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return _trret2641;
        }
#line 5858 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("await_all", 9LL))) && (args->len > 0LL))) {
#line 5859 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_tg_begin", 12LL));
#line 5860 "src/taumir/lower.tr"
            ({ List_i64* _act_t16909 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_tg_begin", 12LL), _act_t16909)); _tr_drop_val((void*)_act_t16909, ({ static const _TrDropDesc _tdd_t16910 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16910; })); });
#line 5861 "src/taumir/lower.tr"
            lf->in_taskgroup = (lf->in_taskgroup + 1LL);
#line 5862 "src/taumir/lower.tr"
            long long awi = 0LL;
#line 5863 "src/taumir/lower.tr"
            while ((awi < args->len)) {
#line 5864 "src/taumir/lower.tr"
                if ((!_lower_spawn(m, lf, ((HirExpr*)List_ptr_get(args, awi))))) {
#line 5865 "src/taumir/lower.tr"
                    lf->in_taskgroup = (lf->in_taskgroup - 1LL);
#line 5866 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    return (-1LL);
                }
#line 5867 "src/taumir/lower.tr"
                awi = (awi + 1LL);
            }
#line 5868 "src/taumir/lower.tr"
            lf->in_taskgroup = (lf->in_taskgroup - 1LL);
#line 5869 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_taskgroup_wait", 18LL));
#line 5870 "src/taumir/lower.tr"
            ({ List_i64* _act_t16912 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_taskgroup_wait", 18LL), _act_t16912)); _tr_drop_val((void*)_act_t16912, ({ static const _TrDropDesc _tdd_t16913 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16913; })); });
#line 5871 "src/taumir/lower.tr"
            long long awz = LFunc_new_vreg(lf);
#line 5872 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(awz, 0LL));
#line 5873 "src/taumir/lower.tr"
            long long _trret2642 = awz;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return _trret2642;
        }
#line 5877 "src/taumir/lower.tr"
        AstType* ecty = hir_expr_type(e);
#line 5878 "src/taumir/lower.tr"
        if (({ TrStr _apt_t16914 = _tr_str_retain(ecty->name); __auto_type _wr = (LModule_is_enum(m, _apt_t16914)); _tr_str_release(_apt_t16914); _wr; })) {
#line 5879 "src/taumir/lower.tr"
            TrStr evn = ({ TrStr _apt_t16915 = _tr_str_retain(ecty->name); __auto_type _wr = (_norm_variant(_apt_t16915, fn)); _tr_str_release(_apt_t16915); _wr; });
#line 5880 "src/taumir/lower.tr"
            if (({ TrStr _apt_t16916 = _tr_str_retain(ecty->name); __auto_type _wr = ((LModule_enum_variant_index(m, _apt_t16916, evn) >= 0LL)); _tr_str_release(_apt_t16916); _wr; })) {
#line 5881 "src/taumir/lower.tr"
                long long _trret2643 = ({ TrStr _apt_t16917 = _tr_str_retain(ecty->name); __auto_type _wr = (_lower_enum_ctor(m, lf, _apt_t16917, evn, args)); _tr_str_release(_apt_t16917); _wr; });
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(evn);
                return _trret2643;
            }
            _tr_str_release(evn);
        }
#line 5884 "src/taumir/lower.tr"
        if (((LFunc_var_index(lf, fn) >= 0LL) && (LFunc_var_type(lf, fn) == 12LL))) {
#line 5885 "src/taumir/lower.tr"
            long long kret = LFunc_var_xret_of(lf, fn);
#line 5886 "src/taumir/lower.tr"
            if ((kret < 0LL)) {
#line 5886 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5887 "src/taumir/lower.tr"
            if (((args->len + 1LL) > 6LL)) {
#line 5887 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5888 "src/taumir/lower.tr"
            long long kblk = LFunc_new_vreg(lf);
#line 5889 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(kblk, fn));
#line 5890 "src/taumir/lower.tr"
            List_i64* kargs = (void*)List_i64_new();
#line 5891 "src/taumir/lower.tr"
            List_i64_append(kargs, kblk);
#line 5892 "src/taumir/lower.tr"
            long long ki = 0LL;
#line 5893 "src/taumir/lower.tr"
            while ((ki < args->len)) {
#line 5894 "src/taumir/lower.tr"
                long long kav = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, ki)));
#line 5895 "src/taumir/lower.tr"
                if ((kav < 0LL)) {
#line 5895 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(kargs);
                    return (-1LL);
                }
#line 5896 "src/taumir/lower.tr"
                List_i64_append(kargs, kav);
#line 5897 "src/taumir/lower.tr"
                ki = (ki + 1LL);
            }
#line 5898 "src/taumir/lower.tr"
            long long kfp = _emit_field_get(m, lf, kblk, 0LL, 0LL);
#line 5899 "src/taumir/lower.tr"
            long long kd = LFunc_new_vreg(lf);
#line 5900 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICallInd(kd, kfp, kargs));
#line 5901 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, kd, kret);
#line 5902 "src/taumir/lower.tr"
            if ((kret == 1LL)) {
#line 5902 "src/taumir/lower.tr"
                _fresh_mark(lf, kd);
            }
#line 5903 "src/taumir/lower.tr"
            long long _trret2644 = kd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(kargs);
            return _trret2644;
        }
#line 5906 "src/taumir/lower.tr"
        if ((((LFunc_var_index(lf, fn) >= 0LL) && (LFunc_var_type(lf, fn) == 0LL)) && (!LModule_is_user_fn(m, fn)))) {
#line 5907 "src/taumir/lower.tr"
            long long frt = _tag_of(m, hir_expr_type(e));
#line 5908 "src/taumir/lower.tr"
            if ((frt < 0LL)) {
#line 5908 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5909 "src/taumir/lower.tr"
            List_i64* fargs = (void*)List_i64_new();
#line 5910 "src/taumir/lower.tr"
            long long fai = 0LL;
#line 5911 "src/taumir/lower.tr"
            while ((fai < args->len)) {
#line 5912 "src/taumir/lower.tr"
                long long fav = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, fai)));
#line 5913 "src/taumir/lower.tr"
                if ((fav < 0LL)) {
#line 5913 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(fargs);
                    return (-1LL);
                }
#line 5914 "src/taumir/lower.tr"
                List_i64_append(fargs, fav);
#line 5915 "src/taumir/lower.tr"
                fai = (fai + 1LL);
            }
#line 5916 "src/taumir/lower.tr"
            long long ffp = LFunc_new_vreg(lf);
#line 5917 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoadVar(ffp, fn));
#line 5918 "src/taumir/lower.tr"
            long long ffd = LFunc_new_vreg(lf);
#line 5919 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICallInd(ffd, ffp, fargs));
#line 5920 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ffd, frt);
#line 5921 "src/taumir/lower.tr"
            if ((frt == 1LL)) {
#line 5921 "src/taumir/lower.tr"
                _fresh_mark(lf, ffd);
            }
#line 5922 "src/taumir/lower.tr"
            long long _trret2645 = ffd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(fargs);
            return _trret2645;
        }
#line 5925 "src/taumir/lower.tr"
        if ((LFunc_var_index(lf, fn) >= 0LL)) {
#line 5926 "src/taumir/lower.tr"
            TrStr callcls = _recv_class(m, lf, callee);
#line 5927 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((callcls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, callcls))) {
#line 5928 "src/taumir/lower.tr"
                TrStr callm = LModule_resolve_method(m, callcls, _tr_str_lit_len("__call__", 8LL));
#line 5929 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((callm), (_tr_str_lit_len("", 0LL))))) {
#line 5930 "src/taumir/lower.tr"
                    long long callself = lower_expr(m, lf, callee);
#line 5931 "src/taumir/lower.tr"
                    if ((callself < 0LL)) {
#line 5931 "src/taumir/lower.tr"
                        _tr_str_release(alloc_nm);
                        _tr_str_release(fn);
                        _tr_str_release(callcls);
                        _tr_str_release(callm);
                        return (-1LL);
                    }
#line 5932 "src/taumir/lower.tr"
                    long long _trret2646 = _lower_obj_call(m, lf, callm, callself, args);
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    _tr_str_release(callcls);
                    _tr_str_release(callm);
                    return _trret2646;
                }
                _tr_str_release(callm);
            }
            _tr_str_release(callcls);
        }
#line 5935 "src/taumir/lower.tr"
        if (((args->len == 0LL) && (_prog_generic_class_index(m, fn) >= 0LL))) {
#line 5940 "src/taumir/lower.tr"
            AstType* gct0 = hir_expr_type(e);
#line 5941 "src/taumir/lower.tr"
            AstType* gct = ({ TrStr _at_t16920 = (_own(fn)); __auto_type _wr = (AstType_init(_at_t16920)); _tr_str_release(_at_t16920); _wr; });
#line 5942 "src/taumir/lower.tr"
            if ((gct0->args->len > 0LL)) {
#line 5943 "src/taumir/lower.tr"
                long long gaa = 0LL;
#line 5944 "src/taumir/lower.tr"
                while ((gaa < gct0->args->len)) {
#line 5945 "src/taumir/lower.tr"
                    ({ __auto_type _ord_t16921 = (box_asttype_lir(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(gct0->args, gaa)))))); List_ptr_append(gct->args, _ord_t16921); });
#line 5946 "src/taumir/lower.tr"
                    gaa = (gaa + 1LL);
                }
            } else {
#line 5948 "src/taumir/lower.tr"
                HirClass* gcc2 = ({ __auto_type _ord_t16922 = (_prog_generic_class_index(m, fn)); __auto_type _wr = (((HirClass*)List_ptr_get(m->hir_prog->classes, _ord_t16922))); _wr; });
#line 5949 "src/taumir/lower.tr"
                if (((gcc2->generics->len == 0LL) || (m->subst_names->len == 0LL))) {
#line 5949 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    return (-1LL);
                }
#line 5950 "src/taumir/lower.tr"
                long long gpi = 0LL;
#line 5951 "src/taumir/lower.tr"
                while ((gpi < gcc2->generics->len)) {
#line 5952 "src/taumir/lower.tr"
                    ({ TrStr _at_t16923 = (List_TrStr_get(gcc2->generics, gpi)); TrStr _at_t16924 = (_own(_at_t16923)); __auto_type _ord_t16925 = (box_asttype_lir(_subst_ty(m, AstType_init(_at_t16924)))); List_ptr_append(gct->args, _ord_t16925); _tr_str_release(_at_t16923); _tr_str_release(_at_t16924); });
#line 5953 "src/taumir/lower.tr"
                    gpi = (gpi + 1LL);
                }
            }
#line 5954 "src/taumir/lower.tr"
            if ((gct->args->len == 0LL)) {
#line 5954 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5955 "src/taumir/lower.tr"
            TrStr gcm = _ensure_generic_class(m, gct);
#line 5956 "src/taumir/lower.tr"
            if (_tr_str_eqv((gcm), (_tr_str_lit_len("", 0LL)))) {
#line 5957 "src/taumir/lower.tr"
                if (_tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL)))) {
#line 5957 "src/taumir/lower.tr"
                    TrStr _sfo_t16928 = m->fail_note;
                    m->fail_note = ({ __auto_type _ord_t16927 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_own(fn)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("generic ctor ", 13LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t16926 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(gct->args, 0LL)))->name); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16927); TrStr _tr_cr = (_own(_apt_t16926)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("] not instantiable", 18LL))); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_apt_t16926); _wr; });
                    _tr_str_release(_sfo_t16928);
                }
#line 5958 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(gcm);
                return (-1LL);
            }
#line 5959 "src/taumir/lower.tr"
            long long gsz = LFunc_new_vreg(lf);
#line 5960 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(gsz, LModule_class_size(m, gcm)));
#line 5961 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 5962 "src/taumir/lower.tr"
            List_i64* goa = (void*)List_i64_new();
#line 5963 "src/taumir/lower.tr"
            List_i64_append(goa, gsz);
#line 5964 "src/taumir/lower.tr"
            long long god = LFunc_new_vreg(lf);
#line 5965 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(god, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), goa));
#line 5966 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, god, 10LL);
#line 5967 "src/taumir/lower.tr"
            _attach_class_drop(m, lf, god, gcm);
#line 5968 "src/taumir/lower.tr"
            _fresh_mark_obj(lf, god);
#line 5969 "src/taumir/lower.tr"
            long long _trret2647 = god;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(gcm);
            List_i64_free(goa);
            return _trret2647;
        }
#line 5971 "src/taumir/lower.tr"
        if ((LModule_is_class(m, fn) && (args->len == 0LL))) {
#line 5972 "src/taumir/lower.tr"
            long long szc = LFunc_new_vreg(lf);
#line 5973 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(szc, LModule_class_size(m, fn)));
#line 5974 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 5975 "src/taumir/lower.tr"
            List_i64* oaa = (void*)List_i64_new();
#line 5976 "src/taumir/lower.tr"
            List_i64_append(oaa, szc);
#line 5977 "src/taumir/lower.tr"
            long long od = LFunc_new_vreg(lf);
#line 5978 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(od, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), oaa));
#line 5979 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, od, 10LL);
#line 5980 "src/taumir/lower.tr"
            _attach_class_drop(m, lf, od, fn);
#line 5981 "src/taumir/lower.tr"
            _fresh_mark_obj(lf, od);
#line 5982 "src/taumir/lower.tr"
            long long _trret2648 = od;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(oaa);
            return _trret2648;
        }
#line 5983 "src/taumir/lower.tr"
        if (((_tr_str_eqv((fn), (_tr_str_lit_len("len", 3LL))) && (args->len == 1LL)) && ({ TrStr _cmpa_t16931 = (_recv_class(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)))); TrStr _cmpb_t16932 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16933 = !_tr_str_eqv(_cmpa_t16931, _cmpb_t16932); _tr_str_release(_cmpa_t16931); _cmpr_t16933; }))) {
#line 5985 "src/taumir/lower.tr"
            TrStr lncls = _recv_class(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5986 "src/taumir/lower.tr"
            if (LModule_is_class(m, lncls)) {
#line 5987 "src/taumir/lower.tr"
                TrStr lnm = LModule_resolve_method(m, lncls, _tr_str_lit_len("__len__", 7LL));
#line 5988 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((lnm), (_tr_str_lit_len("", 0LL))))) {
#line 5989 "src/taumir/lower.tr"
                    long long lnself = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5990 "src/taumir/lower.tr"
                    if ((lnself < 0LL)) {
#line 5990 "src/taumir/lower.tr"
                        _tr_str_release(alloc_nm);
                        _tr_str_release(fn);
                        _tr_str_release(lncls);
                        _tr_str_release(lnm);
                        return (-1LL);
                    }
#line 5991 "src/taumir/lower.tr"
                    long long _trret2649 = ({ List_ptr* _act_t16935 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_obj_call(m, lf, lnm, lnself, _act_t16935)); _tr_drop_val((void*)_act_t16935, ({ static const _TrDropDesc _tdd_t16936 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t16936; })); _wr; });
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    _tr_str_release(lncls);
                    _tr_str_release(lnm);
                    return _trret2649;
                }
                _tr_str_release(lnm);
            }
            _tr_str_release(lncls);
        }
#line 5992 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("len", 3LL))) && (args->len == 1LL))) {
#line 5993 "src/taumir/lower.tr"
            long long xv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 5994 "src/taumir/lower.tr"
            if ((xv < 0LL)) {
#line 5994 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 5995 "src/taumir/lower.tr"
            long long xt = LFunc_vreg_type(lf, xv);
#line 5996 "src/taumir/lower.tr"
            if (_is_list_tag(xt)) {
#line 5997 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 5998 "src/taumir/lower.tr"
                List_i64* lla = (void*)List_i64_new();
#line 5999 "src/taumir/lower.tr"
                List_i64_append(lla, xv);
#line 6000 "src/taumir/lower.tr"
                long long lld = LFunc_new_vreg(lf);
#line 6001 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(lld, _tr_str_lit_len("_tr_rt_list_len", 15LL), lla));
#line 6002 "src/taumir/lower.tr"
                long long _trret2650 = lld;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(lla);
                return _trret2650;
            }
#line 6003 "src/taumir/lower.tr"
            if ((xt == 1LL)) {
#line 6004 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_strlen", 13LL));
#line 6005 "src/taumir/lower.tr"
                List_i64* sla = (void*)List_i64_new();
#line 6006 "src/taumir/lower.tr"
                List_i64_append(sla, xv);
#line 6007 "src/taumir/lower.tr"
                long long sld = LFunc_new_vreg(lf);
#line 6008 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(sld, _tr_str_lit_len("_tr_rt_strlen", 13LL), sla));
#line 6009 "src/taumir/lower.tr"
                long long _trret2651 = sld;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(sla);
                return _trret2651;
            }
#line 6010 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 6011 "src/taumir/lower.tr"
        if ((((_tr_str_eqv((fn), (_tr_str_lit_len("hex", 3LL))) || _tr_str_eqv((fn), (_tr_str_lit_len("oct", 3LL)))) || _tr_str_eqv((fn), (_tr_str_lit_len("bin", 3LL)))) && (args->len == 1LL))) {
#line 6012 "src/taumir/lower.tr"
            long long hxv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6013 "src/taumir/lower.tr"
            if (((hxv < 0LL) || (LFunc_vreg_type(lf, hxv) != 0LL))) {
#line 6013 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6014 "src/taumir/lower.tr"
            TrStr hxsym = _tr_str_lit_len("_tr_rt_hex_str", 14LL);
#line 6015 "src/taumir/lower.tr"
            if (_tr_str_eqv((fn), (_tr_str_lit_len("oct", 3LL)))) {
#line 6015 "src/taumir/lower.tr"
                TrStr _strtmp_t16939 = _tr_str_lit_len("_tr_rt_oct_str", 14LL);
                _tr_str_release(hxsym);
                hxsym = _strtmp_t16939;
            } else if (_tr_str_eqv((fn), (_tr_str_lit_len("bin", 3LL)))) {
#line 6016 "src/taumir/lower.tr"
                TrStr _strtmp_t16940 = _tr_str_lit_len("_tr_rt_bin_str", 14LL);
                _tr_str_release(hxsym);
                hxsym = _strtmp_t16940;
            }
#line 6017 "src/taumir/lower.tr"
            LModule_add_extern(m, hxsym);
#line 6018 "src/taumir/lower.tr"
            List_i64* hxa = (void*)List_i64_new();
#line 6019 "src/taumir/lower.tr"
            List_i64_append(hxa, hxv);
#line 6020 "src/taumir/lower.tr"
            long long hxd = LFunc_new_vreg(lf);
#line 6021 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(hxd, hxsym, hxa));
#line 6022 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, hxd, 1LL);
#line 6023 "src/taumir/lower.tr"
            _fresh_mark(lf, hxd);
#line 6024 "src/taumir/lower.tr"
            long long _trret2652 = hxd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(hxsym);
            List_i64_free(hxa);
            return _trret2652;
        }
#line 6025 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("round", 5LL))) && (args->len == 1LL))) {
#line 6026 "src/taumir/lower.tr"
            long long rv0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6027 "src/taumir/lower.tr"
            if ((rv0 < 0LL)) {
#line 6027 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6028 "src/taumir/lower.tr"
            long long rvt = LFunc_vreg_type(lf, rv0);
#line 6029 "src/taumir/lower.tr"
            if ((rvt == 0LL)) {
#line 6029 "src/taumir/lower.tr"
                rv0 = _promote_f(lf, rv0);
            } else if ((rvt != 5LL)) {
#line 6030 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6031 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_round", 12LL));
#line 6032 "src/taumir/lower.tr"
            long long rrd = LFunc_new_vreg(lf);
#line 6033 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IFCallF(rrd, _tr_str_lit_len("_tr_rt_round", 12LL), rv0));
#line 6034 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, rrd, 5LL);
#line 6035 "src/taumir/lower.tr"
            long long _trret2653 = rrd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return _trret2653;
        }
#line 6036 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("abs", 3LL))) && (args->len == 1LL))) {
#line 6037 "src/taumir/lower.tr"
            long long xv2 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6038 "src/taumir/lower.tr"
            if ((xv2 < 0LL)) {
#line 6038 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6039 "src/taumir/lower.tr"
            long long xvt = LFunc_vreg_type(lf, xv2);
#line 6040 "src/taumir/lower.tr"
            if ((xvt == 5LL)) {
#line 6041 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_fabs", 11LL));
#line 6042 "src/taumir/lower.tr"
                long long fabd = LFunc_new_vreg(lf);
#line 6043 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFCallF(fabd, _tr_str_lit_len("_tr_rt_fabs", 11LL), xv2));
#line 6044 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fabd, 5LL);
#line 6045 "src/taumir/lower.tr"
                long long _trret2654 = fabd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2654;
            }
#line 6046 "src/taumir/lower.tr"
            if ((xvt != 0LL)) {
#line 6046 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6047 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_abs_i64", 14LL));
#line 6048 "src/taumir/lower.tr"
            List_i64* aba = (void*)List_i64_new();
#line 6049 "src/taumir/lower.tr"
            List_i64_append(aba, xv2);
#line 6050 "src/taumir/lower.tr"
            long long abd = LFunc_new_vreg(lf);
#line 6051 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(abd, _tr_str_lit_len("_tr_rt_abs_i64", 14LL), aba));
#line 6052 "src/taumir/lower.tr"
            long long _trret2655 = abd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(aba);
            return _trret2655;
        }
#line 6053 "src/taumir/lower.tr"
        if (((_tr_str_eqv((fn), (_tr_str_lit_len("min", 3LL))) || _tr_str_eqv((fn), (_tr_str_lit_len("max", 3LL)))) && (args->len == 2LL))) {
#line 6054 "src/taumir/lower.tr"
            long long mm1 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6055 "src/taumir/lower.tr"
            if ((mm1 < 0LL)) {
#line 6055 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6056 "src/taumir/lower.tr"
            long long mm2 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 1LL)));
#line 6057 "src/taumir/lower.tr"
            if ((mm2 < 0LL)) {
#line 6057 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6058 "src/taumir/lower.tr"
            long long mt1 = LFunc_vreg_type(lf, mm1);
#line 6059 "src/taumir/lower.tr"
            long long mt2 = LFunc_vreg_type(lf, mm2);
#line 6060 "src/taumir/lower.tr"
            if (((mt1 == 5LL) || (mt2 == 5LL))) {
#line 6061 "src/taumir/lower.tr"
                if ((mt1 == 0LL)) {
#line 6061 "src/taumir/lower.tr"
                    mm1 = _promote_f(lf, mm1);
                } else if ((mt1 != 5LL)) {
#line 6062 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    return (-1LL);
                }
#line 6063 "src/taumir/lower.tr"
                if ((mt2 == 0LL)) {
#line 6063 "src/taumir/lower.tr"
                    mm2 = _promote_f(lf, mm2);
                } else if ((mt2 != 5LL)) {
#line 6064 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    return (-1LL);
                }
#line 6065 "src/taumir/lower.tr"
                TrStr fmsym = _tr_str_lit_len("_tr_rt_min_f64", 14LL);
#line 6066 "src/taumir/lower.tr"
                if (_tr_str_eqv((fn), (_tr_str_lit_len("max", 3LL)))) {
#line 6066 "src/taumir/lower.tr"
                    TrStr _strtmp_t16943 = _tr_str_lit_len("_tr_rt_max_f64", 14LL);
                    _tr_str_release(fmsym);
                    fmsym = _strtmp_t16943;
                }
#line 6067 "src/taumir/lower.tr"
                LModule_add_extern(m, fmsym);
#line 6068 "src/taumir/lower.tr"
                long long fmd = LFunc_new_vreg(lf);
#line 6069 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFCall2F(fmd, fmsym, mm1, mm2));
#line 6070 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fmd, 5LL);
#line 6071 "src/taumir/lower.tr"
                long long _trret2656 = fmd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(fmsym);
                return _trret2656;
            }
#line 6072 "src/taumir/lower.tr"
            if (((mt1 != 0LL) || (mt2 != 0LL))) {
#line 6072 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6073 "src/taumir/lower.tr"
            TrStr msym = _tr_str_lit_len("_tr_rt_min_i64", 14LL);
#line 6074 "src/taumir/lower.tr"
            if (_tr_str_eqv((fn), (_tr_str_lit_len("max", 3LL)))) {
#line 6074 "src/taumir/lower.tr"
                TrStr _strtmp_t16944 = _tr_str_lit_len("_tr_rt_max_i64", 14LL);
                _tr_str_release(msym);
                msym = _strtmp_t16944;
            }
#line 6075 "src/taumir/lower.tr"
            LModule_add_extern(m, msym);
#line 6076 "src/taumir/lower.tr"
            List_i64* mma = (void*)List_i64_new();
#line 6077 "src/taumir/lower.tr"
            List_i64_append(mma, mm1);
#line 6078 "src/taumir/lower.tr"
            List_i64_append(mma, mm2);
#line 6079 "src/taumir/lower.tr"
            long long mmd = LFunc_new_vreg(lf);
#line 6080 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(mmd, msym, mma));
#line 6081 "src/taumir/lower.tr"
            long long _trret2657 = mmd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(msym);
            List_i64_free(mma);
            return _trret2657;
        }
#line 6082 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("repr", 4LL))) && (args->len == 1LL))) {
#line 6083 "src/taumir/lower.tr"
            TrStr rprc = _recv_class(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6084 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((rprc), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, rprc))) {
#line 6085 "src/taumir/lower.tr"
                long long rprr = _obj_repr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)), (-1LL));
#line 6086 "src/taumir/lower.tr"
                if ((rprr >= 0LL)) {
#line 6086 "src/taumir/lower.tr"
                    long long _trret2658 = rprr;
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    _tr_str_release(rprc);
                    return _trret2658;
                }
#line 6087 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(rprc);
                return (-1LL);
            }
#line 6088 "src/taumir/lower.tr"
            long long rpv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6089 "src/taumir/lower.tr"
            if ((rpv < 0LL)) {
#line 6089 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(rprc);
                return (-1LL);
            }
#line 6090 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, rpv) == 1LL)) {
#line 6090 "src/taumir/lower.tr"
                long long _trret2659 = rpv;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(rprc);
                return _trret2659;
            }
#line 6091 "src/taumir/lower.tr"
            long long _trret2660 = _reg_to_str(m, lf, rpv);
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(rprc);
            return _trret2660;
        }
#line 6092 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("str", 3LL))) && (args->len == 1LL))) {
#line 6093 "src/taumir/lower.tr"
            TrStr sobjc = _recv_class(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6094 "src/taumir/lower.tr"
            if ((((!_tr_str_eqv((sobjc), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, sobjc)) && ({ TrStr _cmpa_t16946 = (LModule_resolve_method(m, sobjc, _tr_str_lit_len("__str__", 7LL))); TrStr _cmpb_t16947 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t16948 = !_tr_str_eqv(_cmpa_t16946, _cmpb_t16947); _tr_str_release(_cmpa_t16946); _cmpr_t16948; }))) {
#line 6095 "src/taumir/lower.tr"
                long long sobjr = _obj_to_str(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)), (-1LL));
#line 6096 "src/taumir/lower.tr"
                if ((sobjr >= 0LL)) {
#line 6096 "src/taumir/lower.tr"
                    long long _trret2661 = sobjr;
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    _tr_str_release(sobjc);
                    return _trret2661;
                }
#line 6097 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(sobjc);
                return (-1LL);
            }
#line 6098 "src/taumir/lower.tr"
            long long cv0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6099 "src/taumir/lower.tr"
            if ((cv0 < 0LL)) {
#line 6099 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(sobjc);
                return (-1LL);
            }
#line 6100 "src/taumir/lower.tr"
            long long cvt = LFunc_vreg_type(lf, cv0);
#line 6101 "src/taumir/lower.tr"
            if ((cvt == 1LL)) {
#line 6101 "src/taumir/lower.tr"
                long long _trret2662 = cv0;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(sobjc);
                return _trret2662;
            }
#line 6102 "src/taumir/lower.tr"
            if ((cvt == 5LL)) {
#line 6103 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL));
#line 6104 "src/taumir/lower.tr"
                long long fsd = LFunc_new_vreg(lf);
#line 6105 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFCall1(fsd, _tr_str_lit_len("_tr_rt_f64_to_str", 17LL), cv0));
#line 6106 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fsd, 1LL);
#line 6107 "src/taumir/lower.tr"
                _fresh_mark(lf, fsd);
#line 6108 "src/taumir/lower.tr"
                long long _trret2663 = fsd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(sobjc);
                return _trret2663;
            }
#line 6109 "src/taumir/lower.tr"
            TrStr ssym = _tr_str_lit_len("_tr_rt_i64_to_str", 17LL);
#line 6110 "src/taumir/lower.tr"
            if ((cvt == 4LL)) {
#line 6110 "src/taumir/lower.tr"
                TrStr _strtmp_t16949 = _tr_str_lit_len("_tr_rt_bool_to_str", 18LL);
                _tr_str_release(ssym);
                ssym = _strtmp_t16949;
            } else if ((cvt != 0LL)) {
#line 6111 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                _tr_str_release(sobjc);
                _tr_str_release(ssym);
                return (-1LL);
            }
#line 6112 "src/taumir/lower.tr"
            LModule_add_extern(m, ssym);
#line 6113 "src/taumir/lower.tr"
            List_i64* s2a = (void*)List_i64_new();
#line 6114 "src/taumir/lower.tr"
            List_i64_append(s2a, cv0);
#line 6115 "src/taumir/lower.tr"
            long long s2d = LFunc_new_vreg(lf);
#line 6116 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(s2d, ssym, s2a));
#line 6117 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, s2d, 1LL);
#line 6118 "src/taumir/lower.tr"
            _fresh_mark(lf, s2d);
#line 6119 "src/taumir/lower.tr"
            long long _trret2664 = s2d;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(sobjc);
            _tr_str_release(ssym);
            List_i64_free(s2a);
            return _trret2664;
        }
#line 6120 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("float", 5LL))) && (args->len == 1LL))) {
#line 6121 "src/taumir/lower.tr"
            long long fv0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6122 "src/taumir/lower.tr"
            if ((fv0 < 0LL)) {
#line 6122 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6123 "src/taumir/lower.tr"
            long long fvt = LFunc_vreg_type(lf, fv0);
#line 6124 "src/taumir/lower.tr"
            if ((fvt == 5LL)) {
#line 6124 "src/taumir/lower.tr"
                long long _trret2665 = fv0;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2665;
            }
#line 6125 "src/taumir/lower.tr"
            if ((fvt == 0LL)) {
#line 6125 "src/taumir/lower.tr"
                long long _trret2666 = _promote_f(lf, fv0);
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2666;
            }
#line 6126 "src/taumir/lower.tr"
            if ((fvt == 1LL)) {
#line 6127 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_to_f64", 17LL));
#line 6128 "src/taumir/lower.tr"
                List_i64* fsa = (void*)List_i64_new();
#line 6129 "src/taumir/lower.tr"
                List_i64_append(fsa, fv0);
#line 6130 "src/taumir/lower.tr"
                long long fsr = LFunc_new_vreg(lf);
#line 6131 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(fsr, _tr_str_lit_len("_tr_rt_str_to_f64", 17LL), fsa));
#line 6132 "src/taumir/lower.tr"
                long long fsf = LFunc_new_vreg(lf);
#line 6133 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(fsf, fsr));
#line 6134 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fsf, 5LL);
#line 6135 "src/taumir/lower.tr"
                long long _trret2667 = fsf;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(fsa);
                return _trret2667;
            }
#line 6136 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 6137 "src/taumir/lower.tr"
        if (((_tr_str_eqv((fn), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((fn), (_tr_str_lit_len("_tr_fn_int", 10LL)))) && (args->len == 1LL))) {
#line 6138 "src/taumir/lower.tr"
            long long iv0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6139 "src/taumir/lower.tr"
            if ((iv0 < 0LL)) {
#line 6139 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6140 "src/taumir/lower.tr"
            long long ivt = LFunc_vreg_type(lf, iv0);
#line 6141 "src/taumir/lower.tr"
            if ((ivt == 0LL)) {
#line 6141 "src/taumir/lower.tr"
                long long _trret2668 = iv0;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2668;
            }
#line 6142 "src/taumir/lower.tr"
            if ((ivt == 4LL)) {
#line 6143 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, iv0, 0LL);
#line 6144 "src/taumir/lower.tr"
                long long _trret2669 = iv0;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2669;
            }
#line 6145 "src/taumir/lower.tr"
            if ((ivt == 5LL)) {
#line 6146 "src/taumir/lower.tr"
                long long itd = LFunc_new_vreg(lf);
#line 6147 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFToI(itd, iv0));
#line 6148 "src/taumir/lower.tr"
                long long _trret2670 = itd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2670;
            }
#line 6149 "src/taumir/lower.tr"
            if ((ivt != 1LL)) {
#line 6149 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6150 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_to_i64", 17LL));
#line 6151 "src/taumir/lower.tr"
            List_i64* i2a = (void*)List_i64_new();
#line 6152 "src/taumir/lower.tr"
            List_i64_append(i2a, iv0);
#line 6153 "src/taumir/lower.tr"
            long long i2d = LFunc_new_vreg(lf);
#line 6154 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(i2d, _tr_str_lit_len("_tr_rt_str_to_i64", 17LL), i2a));
#line 6155 "src/taumir/lower.tr"
            long long _trret2671 = i2d;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(i2a);
            return _trret2671;
        }
#line 6156 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("sum", 3LL))) && (args->len == 1LL))) {
#line 6157 "src/taumir/lower.tr"
            long long suv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6158 "src/taumir/lower.tr"
            if ((suv < 0LL)) {
#line 6158 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6159 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, suv) != 2LL)) {
#line 6159 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6160 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_sum_i64", 19LL));
#line 6161 "src/taumir/lower.tr"
            List_i64* sua = (void*)List_i64_new();
#line 6162 "src/taumir/lower.tr"
            List_i64_append(sua, suv);
#line 6163 "src/taumir/lower.tr"
            long long sud = LFunc_new_vreg(lf);
#line 6164 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(sud, _tr_str_lit_len("_tr_rt_list_sum_i64", 19LL), sua));
#line 6165 "src/taumir/lower.tr"
            long long _trret2672 = sud;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(sua);
            return _trret2672;
        }
#line 6166 "src/taumir/lower.tr"
        if (((_tr_str_eqv((fn), (_tr_str_lit_len("any", 3LL))) || _tr_str_eqv((fn), (_tr_str_lit_len("all", 3LL)))) && (args->len == 1LL))) {
#line 6167 "src/taumir/lower.tr"
            long long anv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6168 "src/taumir/lower.tr"
            if ((anv < 0LL)) {
#line 6168 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6169 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, anv) != 2LL)) {
#line 6169 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6170 "src/taumir/lower.tr"
            TrStr ansym = _tr_str_lit_len("_tr_rt_list_any_i64", 19LL);
#line 6171 "src/taumir/lower.tr"
            if (_tr_str_eqv((fn), (_tr_str_lit_len("all", 3LL)))) {
#line 6171 "src/taumir/lower.tr"
                TrStr _strtmp_t16954 = _tr_str_lit_len("_tr_rt_list_all_i64", 19LL);
                _tr_str_release(ansym);
                ansym = _strtmp_t16954;
            }
#line 6172 "src/taumir/lower.tr"
            LModule_add_extern(m, ansym);
#line 6173 "src/taumir/lower.tr"
            List_i64* ana = (void*)List_i64_new();
#line 6174 "src/taumir/lower.tr"
            List_i64_append(ana, anv);
#line 6175 "src/taumir/lower.tr"
            long long and2 = LFunc_new_vreg(lf);
#line 6176 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(and2, ansym, ana));
#line 6177 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, and2, 4LL);
#line 6178 "src/taumir/lower.tr"
            long long _trret2673 = and2;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            _tr_str_release(ansym);
            List_i64_free(ana);
            return _trret2673;
        }
#line 6179 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("chr", 3LL))) && (args->len == 1LL))) {
#line 6180 "src/taumir/lower.tr"
            long long chv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6181 "src/taumir/lower.tr"
            if ((chv < 0LL)) {
#line 6181 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6182 "src/taumir/lower.tr"
            long long cht = LFunc_vreg_type(lf, chv);
#line 6183 "src/taumir/lower.tr"
            if (((cht != 0LL) && (cht != 4LL))) {
#line 6183 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6184 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_chr", 10LL));
#line 6185 "src/taumir/lower.tr"
            List_i64* cha = (void*)List_i64_new();
#line 6186 "src/taumir/lower.tr"
            List_i64_append(cha, chv);
#line 6187 "src/taumir/lower.tr"
            long long chd = LFunc_new_vreg(lf);
#line 6188 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(chd, _tr_str_lit_len("_tr_rt_chr", 10LL), cha));
#line 6189 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, chd, 1LL);
#line 6190 "src/taumir/lower.tr"
            _fresh_mark(lf, chd);
#line 6191 "src/taumir/lower.tr"
            long long _trret2674 = chd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(cha);
            return _trret2674;
        }
#line 6192 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("ord", 3LL))) && (args->len == 1LL))) {
#line 6193 "src/taumir/lower.tr"
            long long ordv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6194 "src/taumir/lower.tr"
            if ((ordv < 0LL)) {
#line 6194 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6195 "src/taumir/lower.tr"
            long long ordt = LFunc_vreg_type(lf, ordv);
#line 6196 "src/taumir/lower.tr"
            if (((ordt == 0LL) || (ordt == 4LL))) {
#line 6196 "src/taumir/lower.tr"
                long long _trret2675 = ordv;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return _trret2675;
            }
#line 6197 "src/taumir/lower.tr"
            if ((ordt != 1LL)) {
#line 6197 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6198 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_ord", 14LL));
#line 6199 "src/taumir/lower.tr"
            List_i64* orda = (void*)List_i64_new();
#line 6200 "src/taumir/lower.tr"
            List_i64_append(orda, ordv);
#line 6201 "src/taumir/lower.tr"
            long long ordd = LFunc_new_vreg(lf);
#line 6202 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ordd, _tr_str_lit_len("_tr_rt_str_ord", 14LL), orda));
#line 6203 "src/taumir/lower.tr"
            long long _trret2676 = ordd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(orda);
            return _trret2676;
        }
#line 6204 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("bool", 4LL))) && (args->len == 1LL))) {
#line 6205 "src/taumir/lower.tr"
            long long bv0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 6206 "src/taumir/lower.tr"
            if ((bv0 < 0LL)) {
#line 6206 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6207 "src/taumir/lower.tr"
            if (_is_list_tag(LFunc_vreg_type(lf, bv0))) {
#line 6207 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6208 "src/taumir/lower.tr"
            long long bnorm = _norm_bool(lf, bv0);
#line 6209 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, bnorm, 4LL);
#line 6210 "src/taumir/lower.tr"
            long long _trret2677 = bnorm;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return _trret2677;
        }
#line 6219 "src/taumir/lower.tr"
        if ((_tr_str_eqv((fn), (_tr_str_lit_len("_tr_str_lit", 11LL))) || _tr_str_eqv((fn), (_tr_str_lit_len("_tr_strx_join_trstr", 19LL))))) {
#line 6219 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 6222 "src/taumir/lower.tr"
        if (_tr_str_eqv((fn), (_tr_str_lit_len("_tr_str_wrap", 12LL)))) {
#line 6222 "src/taumir/lower.tr"
            TrStr _strtmp_t16958 = _tr_str_lit_len("_tr_rt_str_new", 14LL);
            _tr_str_release(fn);
            fn = _strtmp_t16958;
        }
#line 6225 "src/taumir/lower.tr"
        if (_tr_str_eqv((fn), (_tr_str_lit_len("_tr_getenv", 10LL)))) {
#line 6225 "src/taumir/lower.tr"
            TrStr _strtmp_t16959 = _tr_str_lit_len("_tr_rt_getenv", 13LL);
            _tr_str_release(fn);
            fn = _strtmp_t16959;
        }
#line 6226 "src/taumir/lower.tr"
        if (LModule_is_extern_fn(m, fn)) {
#line 6228 "src/taumir/lower.tr"
            if (({ __auto_type _ord_t16960 = (args->len); __auto_type _wr = ((_ord_t16960 > _arg_limit(m))); _wr; })) {
#line 6228 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6229 "src/taumir/lower.tr"
            List_i64* exargs = (void*)List_i64_new();
#line 6230 "src/taumir/lower.tr"
            long long exi = 0LL;
#line 6231 "src/taumir/lower.tr"
            while ((exi < args->len)) {
#line 6232 "src/taumir/lower.tr"
                long long exv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, exi)));
#line 6233 "src/taumir/lower.tr"
                if ((exv < 0LL)) {
#line 6233 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(exargs);
                    return (-1LL);
                }
#line 6234 "src/taumir/lower.tr"
                long long ext = LFunc_vreg_type(lf, exv);
#line 6235 "src/taumir/lower.tr"
                if (((((ext != 0LL) && (ext != 1LL)) && (ext != 4LL)) && (ext != 5LL))) {
#line 6235 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(exargs);
                    return (-1LL);
                }
#line 6236 "src/taumir/lower.tr"
                List_i64_append(exargs, exv);
#line 6237 "src/taumir/lower.tr"
                exi = (exi + 1LL);
            }
#line 6238 "src/taumir/lower.tr"
            LModule_add_extern(m, fn);
#line 6239 "src/taumir/lower.tr"
            long long extret = LModule_extern_ret_tag(m, fn);
#line 6240 "src/taumir/lower.tr"
            long long exd = LFunc_new_vreg(lf);
#line 6241 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(exd, fn, exargs));
#line 6242 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, exd, extret);
#line 6243 "src/taumir/lower.tr"
            if ((extret == 1LL)) {
#line 6249 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 6250 "src/taumir/lower.tr"
                List_i64* exwr = (void*)List_i64_new();
#line 6251 "src/taumir/lower.tr"
                List_i64_append(exwr, exd);
#line 6252 "src/taumir/lower.tr"
                long long exwd = LFunc_new_vreg(lf);
#line 6253 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(exwd, _tr_str_lit_len("_tr_rt_str_new", 14LL), exwr));
#line 6254 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, exwd, 1LL);
#line 6255 "src/taumir/lower.tr"
                long long _trret2678 = exwd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(exargs);
                List_i64_free(exwr);
                return _trret2678;
            }
#line 6256 "src/taumir/lower.tr"
            long long _trret2679 = exd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(exargs);
            return _trret2679;
        }
#line 6261 "src/taumir/lower.tr"
        if ((_is_runtime_fn(fn) && (!LModule_is_user_fn(m, fn)))) {
#line 6262 "src/taumir/lower.tr"
            if (({ __auto_type _ord_t16963 = (args->len); __auto_type _wr = ((_ord_t16963 > _arg_limit(m))); _wr; })) {
#line 6262 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6263 "src/taumir/lower.tr"
            List_i64* rtargs = (void*)List_i64_new();
#line 6264 "src/taumir/lower.tr"
            long long rti = 0LL;
#line 6265 "src/taumir/lower.tr"
            while ((rti < args->len)) {
#line 6266 "src/taumir/lower.tr"
                long long rtv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, rti)));
#line 6267 "src/taumir/lower.tr"
                if ((rtv < 0LL)) {
#line 6267 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(rtargs);
                    return (-1LL);
                }
#line 6268 "src/taumir/lower.tr"
                if ((LFunc_vreg_type(lf, rtv) == 5LL)) {
#line 6268 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(rtargs);
                    return (-1LL);
                }
#line 6269 "src/taumir/lower.tr"
                List_i64_append(rtargs, rtv);
#line 6270 "src/taumir/lower.tr"
                rti = (rti + 1LL);
            }
#line 6271 "src/taumir/lower.tr"
            LModule_add_extern(m, fn);
#line 6272 "src/taumir/lower.tr"
            long long rtret = _tag_of(m, hir_expr_type(e));
#line 6273 "src/taumir/lower.tr"
            if ((rtret < 0LL)) {
#line 6273 "src/taumir/lower.tr"
                rtret = 0LL;
            }
#line 6274 "src/taumir/lower.tr"
            long long rtd = LFunc_new_vreg(lf);
#line 6275 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(rtd, fn, rtargs));
#line 6276 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, rtd, rtret);
#line 6277 "src/taumir/lower.tr"
            if (((rtret == 1LL) && (!_is_rc_str_runtime_fn(fn)))) {
#line 6284 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 6285 "src/taumir/lower.tr"
                List_i64* rtwr = (void*)List_i64_new();
#line 6286 "src/taumir/lower.tr"
                List_i64_append(rtwr, rtd);
#line 6287 "src/taumir/lower.tr"
                long long rtwd = LFunc_new_vreg(lf);
#line 6288 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(rtwd, _tr_str_lit_len("_tr_rt_str_new", 14LL), rtwr));
#line 6289 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, rtwd, 1LL);
#line 6290 "src/taumir/lower.tr"
                long long _trret2680 = rtwd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(rtargs);
                List_i64_free(rtwr);
                return _trret2680;
            }
#line 6291 "src/taumir/lower.tr"
            long long _trret2681 = rtd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(rtargs);
            return _trret2681;
        }
#line 6294 "src/taumir/lower.tr"
        if ((!LModule_is_user_fn(m, fn))) {
#line 6295 "src/taumir/lower.tr"
            TrStr mbase = _mono_base(fn);
#line 6296 "src/taumir/lower.tr"
            if ((!_tr_str_eqv((mbase), (_tr_str_lit_len("", 0LL))))) {
#line 6297 "src/taumir/lower.tr"
                long long mgfi = _find_generic_fn(m, mbase);
#line 6298 "src/taumir/lower.tr"
                if ((mgfi >= 0LL)) {
#line 6299 "src/taumir/lower.tr"
                    AstType* mct = ({ TrStr _at_t16966 = (_mono_concrete(fn)); __auto_type _wr = (AstType_init(_at_t16966)); _tr_str_release(_at_t16966); _wr; });
#line 6300 "src/taumir/lower.tr"
                    if ((!_lir_lower_mono_fn(m, ((HirFunction*)List_ptr_get(m->hir_prog->functions, mgfi)), fn, mct))) {
#line 6301 "src/taumir/lower.tr"
                        _tr_str_release(alloc_nm);
                        _tr_str_release(fn);
                        _tr_str_release(mbase);
                        return (-1LL);
                    }
                }
            }
            _tr_str_release(mbase);
        }
#line 6302 "src/taumir/lower.tr"
        if ((!LModule_is_user_fn(m, fn))) {
#line 6303 "src/taumir/lower.tr"
            long long gfi = _find_generic_fn(m, fn);
#line 6304 "src/taumir/lower.tr"
            if ((gfi < 0LL)) {
#line 6304 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6305 "src/taumir/lower.tr"
            if (({ __auto_type _ord_t16967 = (args->len); __auto_type _wr = ((_ord_t16967 > _arg_limit(m))); _wr; })) {
#line 6305 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                return (-1LL);
            }
#line 6306 "src/taumir/lower.tr"
            List_i64* gvregs = (void*)List_i64_new();
#line 6307 "src/taumir/lower.tr"
            List_i64* gtags = (void*)List_i64_new();
#line 6308 "src/taumir/lower.tr"
            List_TrStr* gcls = (void*)List_TrStr_new();
#line 6309 "src/taumir/lower.tr"
            TrStr gmangled = _tr_strx_concatv((fn), (_tr_str_lit_len("__m", 3LL)));
#line 6310 "src/taumir/lower.tr"
            long long gi = 0LL;
#line 6311 "src/taumir/lower.tr"
            while ((gi < args->len)) {
#line 6312 "src/taumir/lower.tr"
                long long gav = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, gi)));
#line 6313 "src/taumir/lower.tr"
                if ((gav < 0LL)) {
#line 6313 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(gvregs);
                    List_i64_free(gtags);
                    List_TrStr_free(gcls);
                    _tr_str_release(gmangled);
                    return (-1LL);
                }
#line 6314 "src/taumir/lower.tr"
                long long gat = LFunc_vreg_type(lf, gav);
#line 6315 "src/taumir/lower.tr"
                List_i64_append(gvregs, gav);
#line 6316 "src/taumir/lower.tr"
                List_i64_append(gtags, gat);
#line 6317 "src/taumir/lower.tr"
                TrStr gcn = _tr_str_lit_len("", 0LL);
#line 6318 "src/taumir/lower.tr"
                if (((gat == 10LL) || (gat == 11LL))) {
#line 6319 "src/taumir/lower.tr"
                    TrStr _strtmp_t16971 = _recv_class(m, lf, ((HirExpr*)List_ptr_get(args, gi)));
                    _tr_str_release(gcn);
                    gcn = _strtmp_t16971;
#line 6324 "src/taumir/lower.tr"
                    if (_tr_str_eqv((gcn), (_tr_str_lit_len("", 0LL)))) {
#line 6324 "src/taumir/lower.tr"
                        _tr_str_release(alloc_nm);
                        _tr_str_release(fn);
                        List_i64_free(gvregs);
                        List_i64_free(gtags);
                        List_TrStr_free(gcls);
                        _tr_str_release(gmangled);
                        _tr_str_release(gcn);
                        return (-1LL);
                    }
                }
#line 6325 "src/taumir/lower.tr"
                List_TrStr_append(gcls, gcn);
#line 6326 "src/taumir/lower.tr"
                if ((gi > 0LL)) {
#line 6326 "src/taumir/lower.tr"
                    ({ TrStr _ap_t16972 = (_tr_str_lit_len("_", 1LL)); _tr_str_append(&gmangled, _ap_t16972); });
                }
#line 6327 "src/taumir/lower.tr"
                ({ TrStr _ap_t16973 = (_tr_str_wrap(_tr_int_to_str((long long)(gat)))); _tr_str_append(&gmangled, _ap_t16973); _tr_str_release(_ap_t16973); });
#line 6328 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((gcn), (_tr_str_lit_len("", 0LL))))) {
#line 6328 "src/taumir/lower.tr"
                    ({ TrStr _ap_t16974 = (gcn); _tr_str_append(&gmangled, _ap_t16974); });
                }
#line 6329 "src/taumir/lower.tr"
                gi = (gi + 1LL);
                _tr_str_release(gcn);
            }
#line 6330 "src/taumir/lower.tr"
            if ((!LModule_is_user_fn(m, gmangled))) {
#line 6331 "src/taumir/lower.tr"
                if ((!_lir_lower_generic(m, ((HirFunction*)List_ptr_get(m->hir_prog->functions, gfi)), gtags, gcls, gmangled))) {
#line 6332 "src/taumir/lower.tr"
                    _tr_str_release(alloc_nm);
                    _tr_str_release(fn);
                    List_i64_free(gvregs);
                    List_i64_free(gtags);
                    List_TrStr_free(gcls);
                    _tr_str_release(gmangled);
                    return (-1LL);
                }
            }
#line 6333 "src/taumir/lower.tr"
            long long grtag = LModule_fn_ret_tag(m, gmangled);
#line 6334 "src/taumir/lower.tr"
            long long gd = LFunc_new_vreg(lf);
#line 6335 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(gd, gmangled, gvregs));
#line 6336 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, gd, grtag);
#line 6337 "src/taumir/lower.tr"
            if ((grtag == 1LL)) {
#line 6337 "src/taumir/lower.tr"
                _fresh_mark(lf, gd);
            }
#line 6338 "src/taumir/lower.tr"
            if (((grtag == 10LL) || (grtag == 11LL))) {
#line 6338 "src/taumir/lower.tr"
                _fresh_mark_obj(lf, gd);
            }
#line 6339 "src/taumir/lower.tr"
            long long _trret2682 = gd;
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            List_i64_free(gvregs);
            List_i64_free(gtags);
            List_TrStr_free(gcls);
            _tr_str_release(gmangled);
            return _trret2682;
        }
#line 6340 "src/taumir/lower.tr"
        if (({ __auto_type _ord_t16975 = (args->len); __auto_type _wr = ((_ord_t16975 > _arg_limit(m))); _wr; })) {
#line 6340 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 6341 "src/taumir/lower.tr"
        long long rtag = LModule_fn_ret_tag(m, fn);
#line 6342 "src/taumir/lower.tr"
        if ((rtag < 0LL)) {
#line 6342 "src/taumir/lower.tr"
            _tr_str_release(alloc_nm);
            _tr_str_release(fn);
            return (-1LL);
        }
#line 6343 "src/taumir/lower.tr"
        List_i64* argvregs = (void*)List_i64_new();
#line 6344 "src/taumir/lower.tr"
        long long ai = 0LL;
#line 6345 "src/taumir/lower.tr"
        while ((ai < args->len)) {
#line 6346 "src/taumir/lower.tr"
            long long avr = lower_expr(m, lf, ((HirExpr*)List_ptr_get(args, ai)));
#line 6347 "src/taumir/lower.tr"
            if ((avr < 0LL)) {
#line 6347 "src/taumir/lower.tr"
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(argvregs);
                return (-1LL);
            }
#line 6348 "src/taumir/lower.tr"
            List_i64_append(argvregs, avr);
#line 6349 "src/taumir/lower.tr"
            ai = (ai + 1LL);
        }
#line 6350 "src/taumir/lower.tr"
        long long d4 = LFunc_new_vreg(lf);
#line 6351 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(d4, fn, argvregs));
#line 6352 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, d4, rtag);
#line 6353 "src/taumir/lower.tr"
        if ((rtag == 1LL)) {
#line 6358 "src/taumir/lower.tr"
            if ((_is_runtime_fn(fn) && (!_is_rc_str_runtime_fn(fn)))) {
#line 6359 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 6360 "src/taumir/lower.tr"
                List_i64* d4wr = (void*)List_i64_new();
#line 6361 "src/taumir/lower.tr"
                List_i64_append(d4wr, d4);
#line 6362 "src/taumir/lower.tr"
                long long d4wd = LFunc_new_vreg(lf);
#line 6363 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(d4wd, _tr_str_lit_len("_tr_rt_str_new", 14LL), d4wr));
#line 6364 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, d4wd, 1LL);
#line 6365 "src/taumir/lower.tr"
                _fresh_mark(lf, d4wd);
#line 6366 "src/taumir/lower.tr"
                long long _trret2683 = d4wd;
                _tr_str_release(alloc_nm);
                _tr_str_release(fn);
                List_i64_free(argvregs);
                List_i64_free(d4wr);
                return _trret2683;
            }
#line 6367 "src/taumir/lower.tr"
            _fresh_mark(lf, d4);
        }
#line 6368 "src/taumir/lower.tr"
        if ((((rtag == 10LL) || (rtag == 11LL)) && (!_is_runtime_fn(fn)))) {
#line 6369 "src/taumir/lower.tr"
            _fresh_mark_obj(lf, d4);
        }
#line 6370 "src/taumir/lower.tr"
        long long _trret2684 = d4;
        _tr_str_release(alloc_nm);
        _tr_str_release(fn);
        List_i64_free(argvregs);
        return _trret2684;
    } else if (_t16869.tag == HirExpr_ETuple) {
        __auto_type titems = _t16869.data.ETuple.items;
#line 6374 "src/taumir/lower.tr"
        if ((titems->len == 0LL)) {
#line 6376 "src/taumir/lower.tr"
            long long zsz = LFunc_new_vreg(lf);
#line 6377 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(zsz, 8LL));
#line 6378 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 6379 "src/taumir/lower.tr"
            List_i64* zba = (void*)List_i64_new();
#line 6380 "src/taumir/lower.tr"
            List_i64_append(zba, zsz);
#line 6381 "src/taumir/lower.tr"
            long long zblk = LFunc_new_vreg(lf);
#line 6382 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(zblk, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), zba));
#line 6383 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, zblk, 15LL);
#line 6384 "src/taumir/lower.tr"
            _fresh_mark_obj(lf, zblk);
#line 6385 "src/taumir/lower.tr"
            long long _trret2685 = zblk;
            List_i64_free(zba);
            return _trret2685;
        }
#line 6386 "src/taumir/lower.tr"
        List_i64* tvals = (void*)List_i64_new();
#line 6387 "src/taumir/lower.tr"
        long long tj = 0LL;
#line 6388 "src/taumir/lower.tr"
        while ((tj < titems->len)) {
#line 6389 "src/taumir/lower.tr"
            long long tev = lower_expr(m, lf, ((HirExpr*)List_ptr_get(titems, tj)));
#line 6390 "src/taumir/lower.tr"
            if ((tev < 0LL)) {
#line 6390 "src/taumir/lower.tr"
                List_i64_free(tvals);
                return (-1LL);
            }
#line 6391 "src/taumir/lower.tr"
            long long tevt = LFunc_vreg_type(lf, tev);
#line 6392 "src/taumir/lower.tr"
            if (((((_is_list_tag(tevt) || _is_dict_tag(tevt)) || _is_set_tag(tevt)) || (tevt == 12LL)) || (tevt == 15LL))) {
#line 6392 "src/taumir/lower.tr"
                List_i64_free(tvals);
                return (-1LL);
            }
#line 6393 "src/taumir/lower.tr"
            if ((tevt == 5LL)) {
#line 6394 "src/taumir/lower.tr"
                long long tfb = LFunc_new_vreg(lf);
#line 6395 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(tfb, tev));
#line 6396 "src/taumir/lower.tr"
                tev = tfb;
            } else if ((tevt == 1LL)) {
#line 6398 "src/taumir/lower.tr"
                _secure_str(m, lf, tev);
            } else if (((tevt == 10LL) || (tevt == 11LL))) {
#line 6400 "src/taumir/lower.tr"
                _secure_obj(m, lf, tev);
            }
#line 6401 "src/taumir/lower.tr"
            List_i64_append(tvals, tev);
#line 6402 "src/taumir/lower.tr"
            tj = (tj + 1LL);
        }
#line 6403 "src/taumir/lower.tr"
        long long tsz = LFunc_new_vreg(lf);
#line 6404 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(tsz, (titems->len * 8LL)));
#line 6405 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 6406 "src/taumir/lower.tr"
        List_i64* tba = (void*)List_i64_new();
#line 6407 "src/taumir/lower.tr"
        List_i64_append(tba, tsz);
#line 6408 "src/taumir/lower.tr"
        long long tblk = LFunc_new_vreg(lf);
#line 6409 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(tblk, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), tba));
#line 6410 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, tblk, 15LL);
#line 6411 "src/taumir/lower.tr"
        long long tk = 0LL;
#line 6412 "src/taumir/lower.tr"
        while ((tk < tvals->len)) {
#line 6413 "src/taumir/lower.tr"
            _emit_field_set(m, lf, tblk, (tk * 8LL), List_i64_get(tvals, tk));
#line 6414 "src/taumir/lower.tr"
            tk = (tk + 1LL);
        }
#line 6415 "src/taumir/lower.tr"
        long long _trret2686 = tblk;
        List_i64_free(tvals);
        List_i64_free(tba);
        return _trret2686;
    } else if (_t16869.tag == HirExpr_ESet) {
        __auto_type sitems = _t16869.data.ESet.items;
#line 6419 "src/taumir/lower.tr"
        if ((sitems->len == 0LL)) {
#line 6419 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6420 "src/taumir/lower.tr"
        long long sev0 = lower_expr(m, lf, ((HirExpr*)List_ptr_get(sitems, 0LL)));
#line 6421 "src/taumir/lower.tr"
        if ((sev0 < 0LL)) {
#line 6421 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6422 "src/taumir/lower.tr"
        long long setag = 13LL;
#line 6423 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, sev0) == 1LL)) {
#line 6423 "src/taumir/lower.tr"
            setag = 16LL;
        } else if ((LFunc_vreg_type(lf, sev0) != 0LL)) {
#line 6424 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6425 "src/taumir/lower.tr"
        TrStr snew = _set_sym(setag, _tr_str_lit_len("new", 3LL));
#line 6426 "src/taumir/lower.tr"
        LModule_add_extern(m, snew);
#line 6427 "src/taumir/lower.tr"
        long long shv = LFunc_new_vreg(lf);
#line 6428 "src/taumir/lower.tr"
        ({ List_i64* _act_t16982 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(shv, snew, _act_t16982)); _tr_drop_val((void*)_act_t16982, ({ static const _TrDropDesc _tdd_t16983 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16983; })); });
#line 6429 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, shv, setag);
#line 6430 "src/taumir/lower.tr"
        TrStr sadd = _set_sym(setag, _tr_str_lit_len("set", 3LL));
#line 6431 "src/taumir/lower.tr"
        LModule_add_extern(m, sadd);
#line 6432 "src/taumir/lower.tr"
        long long sone = LFunc_new_vreg(lf);
#line 6433 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(sone, 1LL));
#line 6434 "src/taumir/lower.tr"
        List_i64* sfirst = (void*)List_i64_new();
#line 6435 "src/taumir/lower.tr"
        List_i64_append(sfirst, shv);
#line 6436 "src/taumir/lower.tr"
        List_i64_append(sfirst, sev0);
#line 6437 "src/taumir/lower.tr"
        List_i64_append(sfirst, sone);
#line 6440 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall((-1LL), sadd, sfirst));
#line 6441 "src/taumir/lower.tr"
        long long sli = 1LL;
#line 6442 "src/taumir/lower.tr"
        while ((sli < sitems->len)) {
#line 6443 "src/taumir/lower.tr"
            long long sev = lower_expr(m, lf, ((HirExpr*)List_ptr_get(sitems, sli)));
#line 6444 "src/taumir/lower.tr"
            if ((sev < 0LL)) {
#line 6444 "src/taumir/lower.tr"
                _tr_str_release(snew);
                _tr_str_release(sadd);
                List_i64_free(sfirst);
                return (-1LL);
            }
#line 6445 "src/taumir/lower.tr"
            if (({ __auto_type _ord_t16985 = (LFunc_vreg_type(lf, sev)); __auto_type _wr = ((_ord_t16985 != LFunc_vreg_type(lf, sev0))); _wr; })) {
#line 6445 "src/taumir/lower.tr"
                _tr_str_release(snew);
                _tr_str_release(sadd);
                List_i64_free(sfirst);
                return (-1LL);
            }
#line 6446 "src/taumir/lower.tr"
            List_i64* sargs = (void*)List_i64_new();
#line 6447 "src/taumir/lower.tr"
            List_i64_append(sargs, shv);
#line 6448 "src/taumir/lower.tr"
            List_i64_append(sargs, sev);
#line 6449 "src/taumir/lower.tr"
            List_i64_append(sargs, sone);
#line 6450 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), sadd, sargs));
#line 6451 "src/taumir/lower.tr"
            sli = (sli + 1LL);
            List_i64_free(sargs);
        }
#line 6452 "src/taumir/lower.tr"
        long long _trret2687 = shv;
        _tr_str_release(snew);
        _tr_str_release(sadd);
        List_i64_free(sfirst);
        return _trret2687;
    } else if (_t16869.tag == HirExpr_EList) {
        __auto_type items = _t16869.data.EList.items;
__auto_type lty = _t16869.data.EList.ty;
#line 6458 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_new", 15LL));
#line 6459 "src/taumir/lower.tr"
        long long hv = LFunc_new_vreg(lf);
#line 6460 "src/taumir/lower.tr"
        ({ List_i64* _act_t16988 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(hv, _tr_str_lit_len("_tr_rt_list_new", 15LL), _act_t16988)); _tr_drop_val((void*)_act_t16988, ({ static const _TrDropDesc _tdd_t16989 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16989; })); });
#line 6461 "src/taumir/lower.tr"
        long long elem_t = 0LL;
#line 6462 "src/taumir/lower.tr"
        long long list_tag = 2LL;
#line 6463 "src/taumir/lower.tr"
        if ((items->len == 0LL)) {
#line 6464 "src/taumir/lower.tr"
            long long ann_tag = _tag_of(m, lty);
#line 6465 "src/taumir/lower.tr"
            if ((((((ann_tag == 2LL) || (ann_tag == 3LL)) || (ann_tag == 14LL)) || (ann_tag == 19LL)) || (ann_tag == 22LL))) {
#line 6466 "src/taumir/lower.tr"
                list_tag = ann_tag;
#line 6467 "src/taumir/lower.tr"
                elem_t = _list_elem_tag(ann_tag);
            } else if ((_tr_str_eqv((lty->name), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((lty->name), (_tr_str_lit_len("Vec", 3LL))))) {
#line 6469 "src/taumir/lower.tr"
                if (((lty->args->len > 0LL) && _tr_str_eqv((_TR_PTR_DEREF(((AstType**)List_ptr_get(lty->args, 0LL)))->name), (_tr_str_lit_len("bool", 4LL))))) {
#line 6470 "src/taumir/lower.tr"
                    list_tag = 22LL;
#line 6471 "src/taumir/lower.tr"
                    elem_t = 4LL;
                }
            }
        }
#line 6472 "src/taumir/lower.tr"
        long long li = 0LL;
#line 6473 "src/taumir/lower.tr"
        while ((li < items->len)) {
#line 6474 "src/taumir/lower.tr"
            long long ev = lower_expr(m, lf, ((HirExpr*)List_ptr_get(items, li)));
#line 6475 "src/taumir/lower.tr"
            if ((ev < 0LL)) {
#line 6475 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 6476 "src/taumir/lower.tr"
            long long evt = LFunc_vreg_type(lf, ev);
#line 6477 "src/taumir/lower.tr"
            if ((((((evt != 0LL) && (evt != 1LL)) && (evt != 4LL)) && (evt != 5LL)) && (evt != 10LL))) {
#line 6477 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 6478 "src/taumir/lower.tr"
            long long eff_t = evt;
#line 6479 "src/taumir/lower.tr"
            if ((li == 0LL)) {
#line 6480 "src/taumir/lower.tr"
                elem_t = eff_t;
#line 6481 "src/taumir/lower.tr"
                list_tag = _list_tag_for_elem(elem_t);
            } else if ((eff_t != elem_t)) {
#line 6483 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 6484 "src/taumir/lower.tr"
            if ((evt == 1LL)) {
#line 6484 "src/taumir/lower.tr"
                _secure_str(m, lf, ev);
            }
#line 6485 "src/taumir/lower.tr"
            if ((((evt == 10LL) || (evt == 11LL)) || (evt == 15LL))) {
#line 6485 "src/taumir/lower.tr"
                _secure_obj(m, lf, ev);
            }
#line 6486 "src/taumir/lower.tr"
            if ((evt == 5LL)) {
#line 6487 "src/taumir/lower.tr"
                long long evb = LFunc_new_vreg(lf);
#line 6488 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(evb, ev));
#line 6489 "src/taumir/lower.tr"
                ev = evb;
            }
#line 6490 "src/taumir/lower.tr"
            TrStr push_sym = _tr_str_lit_len("_tr_rt_list_push_i64", 20LL);
#line 6491 "src/taumir/lower.tr"
            if ((list_tag == 22LL)) {
#line 6491 "src/taumir/lower.tr"
                TrStr _strtmp_t16990 = _tr_str_lit_len("_tr_rt_blist_push", 17LL);
                _tr_str_release(push_sym);
                push_sym = _strtmp_t16990;
            }
#line 6492 "src/taumir/lower.tr"
            LModule_add_extern(m, push_sym);
#line 6493 "src/taumir/lower.tr"
            List_i64* pa = (void*)List_i64_new();
#line 6494 "src/taumir/lower.tr"
            List_i64_append(pa, hv);
#line 6495 "src/taumir/lower.tr"
            List_i64_append(pa, ev);
#line 6496 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), push_sym, pa));
#line 6497 "src/taumir/lower.tr"
            li = (li + 1LL);
            _tr_str_release(push_sym);
            List_i64_free(pa);
        }
#line 6498 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, hv, list_tag);
#line 6499 "src/taumir/lower.tr"
        long long _trret2688 = hv;
        return _trret2688;
    } else if (_t16869.tag == HirExpr_EDict) {
        __auto_type keys = _t16869.data.EDict.keys;
__auto_type vals = _t16869.data.EDict.vals;
__auto_type dty = _t16869.data.EDict.ty;
#line 6501 "src/taumir/lower.tr"
        long long dtag = _ast_type_tag(dty);
#line 6502 "src/taumir/lower.tr"
        if ((keys->len > 0LL)) {
#line 6503 "src/taumir/lower.tr"
            long long k0 = _ast_type_tag(hir_expr_type(((HirExpr*)List_ptr_get(keys, 0LL))));
#line 6504 "src/taumir/lower.tr"
            long long v0 = _ast_type_tag(hir_expr_type(((HirExpr*)List_ptr_get(vals, 0LL))));
#line 6505 "src/taumir/lower.tr"
            if (((k0 == 1LL) && (v0 == 0LL))) {
#line 6505 "src/taumir/lower.tr"
                dtag = 6LL;
            } else if (((k0 == 0LL) && (v0 == 0LL))) {
#line 6506 "src/taumir/lower.tr"
                dtag = 7LL;
            } else if (((k0 == 1LL) && (v0 == 1LL))) {
#line 6507 "src/taumir/lower.tr"
                dtag = 8LL;
            } else if (((k0 == 0LL) && (v0 == 1LL))) {
#line 6508 "src/taumir/lower.tr"
                dtag = 9LL;
            } else if (((k0 == 1LL) && (v0 == 5LL))) {
#line 6509 "src/taumir/lower.tr"
                dtag = 17LL;
            } else if (((k0 == 0LL) && (v0 == 5LL))) {
#line 6510 "src/taumir/lower.tr"
                dtag = 18LL;
            } else {
#line 6511 "src/taumir/lower.tr"
                return (-1LL);
            }
        } else if (((_tr_str_eqv((dty->name), (_tr_str_lit_len("Dict", 4LL))) || _tr_str_eqv((dty->name), (_tr_str_lit_len("Map", 3LL)))) && (dty->args->len == 0LL))) {
#line 6514 "src/taumir/lower.tr"
            dtag = 8LL;
        }
#line 6515 "src/taumir/lower.tr"
        if ((!_is_dict_tag(dtag))) {
#line 6516 "src/taumir/lower.tr"
            TrStr kn = _tr_str_lit_len("?", 1LL);
#line 6516 "src/taumir/lower.tr"
            TrStr vn = _tr_str_lit_len("?", 1LL);
#line 6517 "src/taumir/lower.tr"
            if ((dty->args->len > 0LL)) {
#line 6517 "src/taumir/lower.tr"
                TrStr _strtmp_t16992 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(dty->args, 0LL)))->name);
                _tr_str_release(kn);
                kn = _strtmp_t16992;
            }
#line 6518 "src/taumir/lower.tr"
            if ((dty->args->len > 1LL)) {
#line 6518 "src/taumir/lower.tr"
                TrStr _strtmp_t16993 = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(dty->args, 1LL)))->name);
                _tr_str_release(vn);
                vn = _strtmp_t16993;
            }
#line 6519 "src/taumir/lower.tr"
            TrStr _sfo_t16995 = m->fail_note;
            m->fail_note = ({ __auto_type _ord_t16994 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(dtag)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bad dict tag dtag=", 18LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ty=", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t16994); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dty->name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" k=", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" v=", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vn)); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
            _tr_str_release(_sfo_t16995);
#line 6520 "src/taumir/lower.tr"
            _tr_str_release(kn);
            _tr_str_release(vn);
            return (-1LL);
        }
#line 6521 "src/taumir/lower.tr"
        TrStr dnew = _dict_new_sym(dtag);
#line 6522 "src/taumir/lower.tr"
        LModule_add_extern(m, dnew);
#line 6523 "src/taumir/lower.tr"
        long long dhv = LFunc_new_vreg(lf);
#line 6524 "src/taumir/lower.tr"
        ({ List_i64* _act_t16997 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(dhv, dnew, _act_t16997)); _tr_drop_val((void*)_act_t16997, ({ static const _TrDropDesc _tdd_t16998 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t16998; })); });
#line 6525 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, dhv, dtag);
#line 6526 "src/taumir/lower.tr"
        bool kstr = _dict_key_is_str(dtag);
#line 6527 "src/taumir/lower.tr"
        long long vtag = _dict_val_tag(dtag);
#line 6528 "src/taumir/lower.tr"
        long long di = 0LL;
#line 6529 "src/taumir/lower.tr"
        while ((di < keys->len)) {
#line 6530 "src/taumir/lower.tr"
            long long kv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(keys, di)));
#line 6531 "src/taumir/lower.tr"
            if ((kv < 0LL)) {
#line 6531 "src/taumir/lower.tr"
                _tr_str_release(dnew);
                return (-1LL);
            }
#line 6532 "src/taumir/lower.tr"
            if ((kstr && (LFunc_vreg_type(lf, kv) != 1LL))) {
#line 6532 "src/taumir/lower.tr"
                _tr_str_release(dnew);
                return (-1LL);
            }
#line 6533 "src/taumir/lower.tr"
            if (((!kstr) && (LFunc_vreg_type(lf, kv) != 0LL))) {
#line 6533 "src/taumir/lower.tr"
                _tr_str_release(dnew);
                return (-1LL);
            }
#line 6534 "src/taumir/lower.tr"
            long long vv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(vals, di)));
#line 6535 "src/taumir/lower.tr"
            if ((vv < 0LL)) {
#line 6535 "src/taumir/lower.tr"
                _tr_str_release(dnew);
                return (-1LL);
            }
#line 6536 "src/taumir/lower.tr"
            if ((LFunc_vreg_type(lf, vv) != vtag)) {
#line 6536 "src/taumir/lower.tr"
                _tr_str_release(dnew);
                return (-1LL);
            }
#line 6537 "src/taumir/lower.tr"
            if ((vtag == 1LL)) {
#line 6537 "src/taumir/lower.tr"
                _secure_str(m, lf, vv);
            }
#line 6538 "src/taumir/lower.tr"
            if ((vtag == 5LL)) {
#line 6539 "src/taumir/lower.tr"
                long long dvb = LFunc_new_vreg(lf);
#line 6540 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(dvb, vv));
#line 6541 "src/taumir/lower.tr"
                vv = dvb;
            }
#line 6542 "src/taumir/lower.tr"
            TrStr dset = _dict_sym(dtag, _tr_str_lit_len("set", 3LL));
#line 6543 "src/taumir/lower.tr"
            LModule_add_extern(m, dset);
#line 6544 "src/taumir/lower.tr"
            List_i64* dsa = (void*)List_i64_new();
#line 6545 "src/taumir/lower.tr"
            List_i64_append(dsa, dhv);
#line 6546 "src/taumir/lower.tr"
            List_i64_append(dsa, kv);
#line 6547 "src/taumir/lower.tr"
            List_i64_append(dsa, vv);
#line 6548 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), dset, dsa));
#line 6549 "src/taumir/lower.tr"
            di = (di + 1LL);
            _tr_str_release(dset);
            List_i64_free(dsa);
        }
#line 6550 "src/taumir/lower.tr"
        long long _trret2689 = dhv;
        _tr_str_release(dnew);
        return _trret2689;
    } else if (_t16869.tag == HirExpr_EFString) {
        __auto_type parts = _t16869.data.EFString.parts;
#line 6554 "src/taumir/lower.tr"
        long long acc = _heap_lit(m, lf, _tr_str_lit_len("", 0LL));
#line 6555 "src/taumir/lower.tr"
        long long fi = 0LL;
#line 6556 "src/taumir/lower.tr"
        while ((fi < parts->len)) {
#line 6557 "src/taumir/lower.tr"
            HirFStringPart* fp = ((HirFStringPart*)List_ptr_get(parts, fi));
#line 6558 "src/taumir/lower.tr"
            long long pr = (-1LL);
#line 6559 "src/taumir/lower.tr"
            if (fp->is_expr) {
#line 6560 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((fp->fmt_spec), (_tr_str_lit_len("", 0LL))))) {
#line 6563 "src/taumir/lower.tr"
                    long long spev = lower_expr(m, lf, fp->expr);
#line 6564 "src/taumir/lower.tr"
                    if ((spev < 0LL)) {
#line 6564 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6565 "src/taumir/lower.tr"
                    long long spidx = ({ __auto_type _ord_t17000 = (fp->fmt_spec); __auto_type _ord_t17001 = (_tr_str_lenv((fp->fmt_spec))); __auto_type _wr = (LModule_add_string(m, _ord_t17000, _ord_t17001)); _wr; });
#line 6566 "src/taumir/lower.tr"
                    long long specv = LFunc_new_vreg(lf);
#line 6567 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IStr(specv, spidx));
#line 6568 "src/taumir/lower.tr"
                    long long spvt = LFunc_vreg_type(lf, spev);
#line 6569 "src/taumir/lower.tr"
                    if ((spvt == 5LL)) {
#line 6570 "src/taumir/lower.tr"
                        long long spbits = LFunc_new_vreg(lf);
#line 6571 "src/taumir/lower.tr"
                        LFunc_emit(lf, LInst_ctor_IFBits(spbits, spev));
#line 6572 "src/taumir/lower.tr"
                        pr = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_fmt_spec_f64", 19LL), spbits, specv, 1LL);
                    } else if ((spvt == 1LL)) {
#line 6574 "src/taumir/lower.tr"
                        pr = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_fmt_spec_str", 19LL), spev, specv, 1LL);
                    } else if (((spvt == 0LL) || (spvt == 4LL))) {
#line 6576 "src/taumir/lower.tr"
                        pr = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_fmt_spec_i64", 19LL), spev, specv, 1LL);
                    } else {
#line 6578 "src/taumir/lower.tr"
                        return (-1LL);
                    }
                } else {
#line 6581 "src/taumir/lower.tr"
                    TrStr fcls = _recv_class(m, lf, fp->expr);
#line 6582 "src/taumir/lower.tr"
                    if ((((!_tr_str_eqv((fcls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, fcls)) && ({ TrStr _cmpa_t17002 = (LModule_resolve_method(m, fcls, _tr_str_lit_len("__str__", 7LL))); TrStr _cmpb_t17003 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t17004 = !_tr_str_eqv(_cmpa_t17002, _cmpb_t17003); _tr_str_release(_cmpa_t17002); _cmpr_t17004; }))) {
#line 6583 "src/taumir/lower.tr"
                        pr = _obj_to_str(m, lf, fp->expr, (-1LL));
#line 6584 "src/taumir/lower.tr"
                        if ((pr < 0LL)) {
#line 6584 "src/taumir/lower.tr"
                            _tr_str_release(fcls);
                            return (-1LL);
                        }
                    } else {
#line 6586 "src/taumir/lower.tr"
                        long long fev = lower_expr(m, lf, fp->expr);
#line 6587 "src/taumir/lower.tr"
                        if ((fev < 0LL)) {
#line 6587 "src/taumir/lower.tr"
                            _tr_str_release(fcls);
                            return (-1LL);
                        }
#line 6588 "src/taumir/lower.tr"
                        if ((_tr_str_eqv((hir_expr_type(fp->expr)->name), (_tr_str_lit_len("char", 4LL))) && (LFunc_vreg_type(lf, fev) == 0LL))) {
#line 6589 "src/taumir/lower.tr"
                            pr = _str_call0(m, lf, _tr_str_lit_len("_tr_rt_char_to_str", 18LL), fev, 1LL);
                        } else {
#line 6591 "src/taumir/lower.tr"
                            pr = _reg_to_str(m, lf, fev);
                        }
#line 6592 "src/taumir/lower.tr"
                        if ((pr < 0LL)) {
#line 6592 "src/taumir/lower.tr"
                            _tr_str_release(fcls);
                            return (-1LL);
                        }
                    }
                    _tr_str_release(fcls);
                }
            } else {
#line 6594 "src/taumir/lower.tr"
                pr = ({ TrStr _apt_t17005 = _tr_str_retain(fp->text); __auto_type _wr = (_heap_lit_len(m, lf, _apt_t17005, fp->text_len)); _tr_str_release(_apt_t17005); _wr; });
            }
#line 6595 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_concat", 17LL));
#line 6596 "src/taumir/lower.tr"
            List_i64* fca = (void*)List_i64_new();
#line 6597 "src/taumir/lower.tr"
            List_i64_append(fca, acc);
#line 6598 "src/taumir/lower.tr"
            List_i64_append(fca, pr);
#line 6599 "src/taumir/lower.tr"
            long long fdc = LFunc_new_vreg(lf);
#line 6600 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(fdc, _tr_str_lit_len("_tr_rt_str_concat", 17LL), fca));
#line 6601 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, fdc, 1LL);
#line 6602 "src/taumir/lower.tr"
            _fresh_mark(lf, fdc);
#line 6603 "src/taumir/lower.tr"
            acc = fdc;
#line 6604 "src/taumir/lower.tr"
            fi = (fi + 1LL);
            List_i64_free(fca);
        }
#line 6605 "src/taumir/lower.tr"
        return acc;
    } else if (_t16869.tag == HirExpr_EClosure) {
        __auto_type cparams = _t16869.data.EClosure.params;
__auto_type cret = _t16869.data.EClosure.ret_ty;
__auto_type cbody = _t16869.data.EClosure.body;
__auto_type cis_async = _t16869.data.EClosure.is_async;
__auto_type ccaps = _t16869.data.EClosure.captures;
#line 6611 "src/taumir/lower.tr"
        if (cis_async) {
#line 6611 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6612 "src/taumir/lower.tr"
        long long crtag = _tag_of(m, cret);
#line 6613 "src/taumir/lower.tr"
        if ((crtag < 0LL)) {
#line 6613 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6614 "src/taumir/lower.tr"
        if (((cparams->len + 1LL) > 6LL)) {
#line 6614 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6615 "src/taumir/lower.tr"
        TrStr cname = ({ __auto_type _ord_t17007 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(m->funcs->len)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_tr_clo_", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t17007); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (lf->name)); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
#line 6616 "src/taumir/lower.tr"
        LFunc* clf = ({ TrStr _at_t17008 = (_own(cname)); __auto_type _wr = (LFunc_init(_at_t17008)); _tr_str_release(_at_t17008); _wr; });
#line 6617 "src/taumir/lower.tr"
        List_TrStr_append(clf->params, _tr_str_lit_len("__env", 5LL));
#line 6618 "src/taumir/lower.tr"
        LFunc_add_var(clf, _tr_str_lit_len("__env", 5LL));
#line 6619 "src/taumir/lower.tr"
        long long cpj = 0LL;
#line 6620 "src/taumir/lower.tr"
        while ((cpj < cparams->len)) {
#line 6621 "src/taumir/lower.tr"
            HirParam* cp = ((HirParam*)List_ptr_get(cparams, cpj));
#line 6622 "src/taumir/lower.tr"
            long long cptag = _tag_of(m, cp->ty);
#line 6623 "src/taumir/lower.tr"
            if ((cptag < 0LL)) {
#line 6623 "src/taumir/lower.tr"
                _tr_str_release(cname);
                _tr_obj_release(clf, _trdrop_LFunc);
                return (-1LL);
            }
#line 6624 "src/taumir/lower.tr"
            ({ TrStr _apt_t17009 = _tr_str_retain(cp->name); List_TrStr_append(clf->params, _apt_t17009); _tr_str_release(_apt_t17009); });
#line 6625 "src/taumir/lower.tr"
            ({ TrStr _apt_t17010 = _tr_str_retain(cp->name); LFunc_add_var(clf, _apt_t17010); _tr_str_release(_apt_t17010); });
#line 6626 "src/taumir/lower.tr"
            ({ TrStr _apt_t17011 = _tr_str_retain(cp->name); LFunc_set_var_type(clf, _apt_t17011, cptag); _tr_str_release(_apt_t17011); });
#line 6627 "src/taumir/lower.tr"
            if ((((cptag == 10LL) || (cptag == 11LL)) && ({ TrStr _apt_t17012 = _tr_str_retain(cp->ty->name); __auto_type _wr = ((!_is_null_str(_apt_t17012))); _tr_str_release(_apt_t17012); _wr; }))) {
#line 6628 "src/taumir/lower.tr"
                ({ __auto_type _ord_t17013 = (cp->name); TrStr _apt_t17014 = _tr_str_retain(cp->ty->name); TrStr _ord_t17015 = (_own(_apt_t17014)); LFunc_set_var_cls(clf, _ord_t17013, _ord_t17015); _tr_str_release(_apt_t17014); _tr_str_release(_ord_t17015); });
            }
#line 6629 "src/taumir/lower.tr"
            cpj = (cpj + 1LL);
        }
#line 6631 "src/taumir/lower.tr"
        long long ccj = 0LL;
#line 6632 "src/taumir/lower.tr"
        while ((ccj < ccaps->len)) {
#line 6633 "src/taumir/lower.tr"
            HirParam* cc = ((HirParam*)List_ptr_get(ccaps, ccj));
#line 6634 "src/taumir/lower.tr"
            if (({ TrStr _apt_t17016 = _tr_str_retain(cc->name); __auto_type _wr = ((LFunc_var_index(lf, _apt_t17016) < 0LL)); _tr_str_release(_apt_t17016); _wr; })) {
#line 6634 "src/taumir/lower.tr"
                _tr_str_release(cname);
                _tr_obj_release(clf, _trdrop_LFunc);
                return (-1LL);
            }
#line 6635 "src/taumir/lower.tr"
            long long cctag = ({ TrStr _apt_t17017 = _tr_str_retain(cc->name); __auto_type _wr = (LFunc_var_type(lf, _apt_t17017)); _tr_str_release(_apt_t17017); _wr; });
#line 6636 "src/taumir/lower.tr"
            if (((((cctag != 0LL) && (cctag != 1LL)) && (cctag != 4LL)) && (cctag != 5LL))) {
#line 6636 "src/taumir/lower.tr"
                _tr_str_release(cname);
                _tr_obj_release(clf, _trdrop_LFunc);
                return (-1LL);
            }
#line 6637 "src/taumir/lower.tr"
            ({ TrStr _apt_t17018 = _tr_str_retain(cc->name); TrStr _ord_t17019 = (_own(_apt_t17018)); List_TrStr_append(clf->captures, _ord_t17019); _tr_str_release(_apt_t17018); _tr_str_release(_ord_t17019); });
#line 6638 "src/taumir/lower.tr"
            List_i64_append(clf->cap_tags, cctag);
#line 6639 "src/taumir/lower.tr"
            ccj = (ccj + 1LL);
        }
#line 6640 "src/taumir/lower.tr"
        ({ TrStr _ord_t17020 = (_own(cname)); List_TrStr_append(m->fn_names, _ord_t17020); _tr_str_release(_ord_t17020); });
#line 6641 "src/taumir/lower.tr"
        List_i64_append(m->fn_ret, crtag);
#line 6642 "src/taumir/lower.tr"
        LFunc_set_cur(clf, LFunc_new_block(clf));
#line 6643 "src/taumir/lower.tr"
        if ((!lower_block(m, clf, cbody))) {
#line 6643 "src/taumir/lower.tr"
            _tr_str_release(cname);
            _tr_obj_release(clf, _trdrop_LFunc);
            return (-1LL);
        }
#line 6644 "src/taumir/lower.tr"
        LFunc_set_term(clf, LTerm_ctor_TRetInt(0LL));
#line 6645 "src/taumir/lower.tr"
        List_ptr_append(m->funcs, _tr_obj_retain(clf));
#line 6647 "src/taumir/lower.tr"
        long long cblk_sz = LFunc_new_vreg(lf);
#line 6648 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_IConst(cblk_sz, ((1LL + ccaps->len) * 8LL)));
#line 6649 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL));
#line 6650 "src/taumir/lower.tr"
        List_i64* cba = (void*)List_i64_new();
#line 6651 "src/taumir/lower.tr"
        List_i64_append(cba, cblk_sz);
#line 6652 "src/taumir/lower.tr"
        long long cblk = LFunc_new_vreg(lf);
#line 6653 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(cblk, _tr_str_lit_len("_tr_rt_obj_alloc", 16LL), cba));
#line 6654 "src/taumir/lower.tr"
        LFunc_set_vreg_type(lf, cblk, 12LL);
#line 6655 "src/taumir/lower.tr"
        long long cfa = LFunc_new_vreg(lf);
#line 6656 "src/taumir/lower.tr"
        ({ TrStr _at_t17022 = (_own(cname)); LFunc_emit(lf, LInst_ctor_IFuncAddr(cfa, _at_t17022)); _tr_str_release(_at_t17022); });
#line 6657 "src/taumir/lower.tr"
        _emit_field_set(m, lf, cblk, 0LL, cfa);
#line 6658 "src/taumir/lower.tr"
        long long cbi = 0LL;
#line 6659 "src/taumir/lower.tr"
        while ((cbi < ccaps->len)) {
#line 6660 "src/taumir/lower.tr"
            long long cav = LFunc_new_vreg(lf);
#line 6661 "src/taumir/lower.tr"
            ({ TrStr _apt_t17023 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cbi))->name); LFunc_emit(lf, LInst_ctor_IAddrVar(cav, _apt_t17023)); _tr_str_release(_apt_t17023); });
#line 6662 "src/taumir/lower.tr"
            _emit_field_set(m, lf, cblk, ((1LL + cbi) * 8LL), cav);
#line 6663 "src/taumir/lower.tr"
            cbi = (cbi + 1LL);
        }
#line 6664 "src/taumir/lower.tr"
        LFunc_set_vreg_xret(lf, cblk, crtag);
#line 6665 "src/taumir/lower.tr"
        long long _trret2690 = cblk;
        _tr_str_release(cname);
        _tr_obj_release(clf, _trdrop_LFunc);
        List_i64_free(cba);
        return _trret2690;
    } else if (_t16869.tag == HirExpr_EIndex) {
        __auto_type obj = _t16869.data.EIndex.obj;
__auto_type idx = _t16869.data.EIndex._tr_v_index;
#line 6668 "src/taumir/lower.tr"
        TrStr gicls = _recv_class(m, lf, obj);
#line 6669 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((gicls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, gicls))) {
#line 6670 "src/taumir/lower.tr"
            TrStr gim = LModule_resolve_method(m, gicls, _tr_str_lit_len("__getitem__", 11LL));
#line 6671 "src/taumir/lower.tr"
            if ((!_tr_str_eqv((gim), (_tr_str_lit_len("", 0LL))))) {
#line 6672 "src/taumir/lower.tr"
                long long giself = lower_expr(m, lf, obj);
#line 6673 "src/taumir/lower.tr"
                if ((giself < 0LL)) {
#line 6673 "src/taumir/lower.tr"
                    _tr_str_release(gicls);
                    _tr_str_release(gim);
                    return (-1LL);
                }
#line 6674 "src/taumir/lower.tr"
                List_ptr* giargs = (void*)List_ptr_new();
#line 6675 "src/taumir/lower.tr"
                List_ptr_append(giargs, idx);
#line 6676 "src/taumir/lower.tr"
                long long _trret2691 = _lower_obj_call(m, lf, gim, giself, giargs);
                _tr_str_release(gicls);
                _tr_str_release(gim);
                List_ptr_free(giargs);
                return _trret2691;
            }
            _tr_str_release(gim);
        }
#line 6679 "src/taumir/lower.tr"
        TrStr arn = _ident_name(obj);
#line 6680 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((arn), (_tr_str_lit_len("", 0LL)))) && (_fixed_arr_len(m, lf, arn) > 0LL))) {
#line 6681 "src/taumir/lower.tr"
            long long ariv = lower_expr(m, lf, idx);
#line 6682 "src/taumir/lower.tr"
            if (((ariv < 0LL) || (LFunc_vreg_type(lf, ariv) != 0LL))) {
#line 6682 "src/taumir/lower.tr"
                _tr_str_release(gicls);
                _tr_str_release(arn);
                return (-1LL);
            }
#line 6683 "src/taumir/lower.tr"
            long long araddr = _array_elem_addr(m, lf, arn, ariv);
#line 6684 "src/taumir/lower.tr"
            long long ard = LFunc_new_vreg(lf);
#line 6685 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ILoad(ard, araddr, 0LL, 2LL));
#line 6686 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, ard, _fixed_arr_elem_tag(m, lf, arn));
#line 6687 "src/taumir/lower.tr"
            long long _trret2692 = ard;
            _tr_str_release(gicls);
            _tr_str_release(arn);
            return _trret2692;
        }
#line 6688 "src/taumir/lower.tr"
        long long ov = lower_expr(m, lf, obj);
#line 6689 "src/taumir/lower.tr"
        if ((ov < 0LL)) {
#line 6689 "src/taumir/lower.tr"
            _tr_str_release(gicls);
            _tr_str_release(arn);
            return (-1LL);
        }
#line 6690 "src/taumir/lower.tr"
        long long ovt = LFunc_vreg_type(lf, ov);
#line 6691 "src/taumir/lower.tr"
        if (_is_dict_tag(ovt)) {
#line 6692 "src/taumir/lower.tr"
            long long dkv = lower_expr(m, lf, idx);
#line 6693 "src/taumir/lower.tr"
            if ((dkv < 0LL)) {
#line 6693 "src/taumir/lower.tr"
                _tr_str_release(gicls);
                _tr_str_release(arn);
                return (-1LL);
            }
#line 6694 "src/taumir/lower.tr"
            if ((_dict_key_is_str(ovt) && (LFunc_vreg_type(lf, dkv) != 1LL))) {
#line 6694 "src/taumir/lower.tr"
                _tr_str_release(gicls);
                _tr_str_release(arn);
                return (-1LL);
            }
#line 6695 "src/taumir/lower.tr"
            if (((!_dict_key_is_str(ovt)) && (LFunc_vreg_type(lf, dkv) != 0LL))) {
#line 6695 "src/taumir/lower.tr"
                _tr_str_release(gicls);
                _tr_str_release(arn);
                return (-1LL);
            }
#line 6696 "src/taumir/lower.tr"
            TrStr dget = _dict_sym(ovt, _tr_str_lit_len("get", 3LL));
#line 6697 "src/taumir/lower.tr"
            LModule_add_extern(m, dget);
#line 6698 "src/taumir/lower.tr"
            List_i64* dga = (void*)List_i64_new();
#line 6699 "src/taumir/lower.tr"
            List_i64_append(dga, ov);
#line 6700 "src/taumir/lower.tr"
            List_i64_append(dga, dkv);
#line 6701 "src/taumir/lower.tr"
            long long dgd = LFunc_new_vreg(lf);
#line 6702 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(dgd, dget, dga));
#line 6703 "src/taumir/lower.tr"
            if ((_dict_val_tag(ovt) == 5LL)) {
#line 6704 "src/taumir/lower.tr"
                long long dgf = LFunc_new_vreg(lf);
#line 6705 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(dgf, dgd));
#line 6706 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, dgf, 5LL);
#line 6707 "src/taumir/lower.tr"
                long long _trret2693 = dgf;
                _tr_str_release(gicls);
                _tr_str_release(arn);
                _tr_str_release(dget);
                List_i64_free(dga);
                return _trret2693;
            }
#line 6708 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, dgd, _dict_val_tag(ovt));
#line 6709 "src/taumir/lower.tr"
            long long _trret2694 = dgd;
            _tr_str_release(gicls);
            _tr_str_release(arn);
            _tr_str_release(dget);
            List_i64_free(dga);
            return _trret2694;
        }
#line 6710 "src/taumir/lower.tr"
        if ((ovt == 1LL)) {
#line 6711 "src/taumir/lower.tr"
            long long siv = lower_expr(m, lf, idx);
#line 6712 "src/taumir/lower.tr"
            if ((siv < 0LL)) {
#line 6712 "src/taumir/lower.tr"
                _tr_str_release(gicls);
                _tr_str_release(arn);
                return (-1LL);
            }
#line 6713 "src/taumir/lower.tr"
            long long _trret2695 = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_char_at", 18LL), ov, siv, 0LL);
            _tr_str_release(gicls);
            _tr_str_release(arn);
            return _trret2695;
        }
#line 6714 "src/taumir/lower.tr"
        if ((!_is_list_tag(ovt))) {
#line 6714 "src/taumir/lower.tr"
            _tr_str_release(gicls);
            _tr_str_release(arn);
            return (-1LL);
        }
#line 6715 "src/taumir/lower.tr"
        long long iv = lower_expr(m, lf, idx);
#line 6716 "src/taumir/lower.tr"
        if ((iv < 0LL)) {
#line 6716 "src/taumir/lower.tr"
            _tr_str_release(gicls);
            _tr_str_release(arn);
            return (-1LL);
        }
#line 6717 "src/taumir/lower.tr"
        long long _trret2696 = _list_get_elem(m, lf, ovt, ov, iv);
        _tr_str_release(gicls);
        _tr_str_release(arn);
        return _trret2696;
    } else if (_t16869.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t16869.data.EPropAccess.obj;
__auto_type prop = _t16869.data.EPropAccess.prop;
#line 6720 "src/taumir/lower.tr"
        __auto_type _t17025 = _TR_PTR_DEREF(obj);
        if (_t17025.tag == HirExpr_EIdent) {
            __auto_type uvn = _t17025.data.EIdent.name;
#line 6722 "src/taumir/lower.tr"
            if ((LModule_is_enum(m, uvn) && ({ TrStr _at_t17026 = (_norm_variant(uvn, prop)); __auto_type _wr = ((LModule_enum_variant_index(m, uvn, _at_t17026) >= 0LL)); _tr_str_release(_at_t17026); _wr; }))) {
#line 6723 "src/taumir/lower.tr"
                long long _trret2697 = ({ TrStr _at_t17027 = (_norm_variant(uvn, prop)); List_ptr* _act_t17029 = ((void*)List_ptr_new()); __auto_type _wr = (_lower_enum_ctor(m, lf, uvn, _at_t17027, _act_t17029)); _tr_str_release(_at_t17027); _tr_drop_val((void*)_act_t17029, ({ static const _TrDropDesc _tdd_t17030 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t17030; })); _wr; });
                return _trret2697;
            }
        } else if (1) {
            __auto_type _ = _t17025;
#line 6725 "src/taumir/lower.tr"
            /* pass */
        }
#line 6728 "src/taumir/lower.tr"
        if (_tr_str_eqv((prop), (_tr_str_lit_len("len", 3LL)))) {
#line 6729 "src/taumir/lower.tr"
            TrStr aln = _ident_name(obj);
#line 6730 "src/taumir/lower.tr"
            if (((!_tr_str_eqv((aln), (_tr_str_lit_len("", 0LL)))) && (_fixed_arr_len(m, lf, aln) > 0LL))) {
#line 6731 "src/taumir/lower.tr"
                long long ald = LFunc_new_vreg(lf);
#line 6732 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(ald, _fixed_arr_len(m, lf, aln)));
#line 6733 "src/taumir/lower.tr"
                long long _trret2698 = ald;
                _tr_str_release(aln);
                return _trret2698;
            }
            _tr_str_release(aln);
        }
#line 6738 "src/taumir/lower.tr"
        TrStr pcls = _recv_class(m, lf, obj);
#line 6739 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((pcls), (_tr_str_lit_len("", 0LL)))) && LModule_is_class(m, pcls))) {
#line 6740 "src/taumir/lower.tr"
            long long foff = LModule_field_offset(m, pcls, prop);
#line 6741 "src/taumir/lower.tr"
            if ((foff < 0LL)) {
#line 6741 "src/taumir/lower.tr"
                _tr_str_release(pcls);
                return (-1LL);
            }
#line 6742 "src/taumir/lower.tr"
            long long ftg = LModule_field_tag(m, pcls, prop);
#line 6743 "src/taumir/lower.tr"
            if ((ftg < 0LL)) {
#line 6743 "src/taumir/lower.tr"
                _tr_str_release(pcls);
                return (-1LL);
            }
#line 6744 "src/taumir/lower.tr"
            long long fobj = lower_expr(m, lf, obj);
#line 6745 "src/taumir/lower.tr"
            if ((fobj < 0LL)) {
#line 6745 "src/taumir/lower.tr"
                _tr_str_release(pcls);
                return (-1LL);
            }
#line 6746 "src/taumir/lower.tr"
            if ((ftg == 5LL)) {
#line 6747 "src/taumir/lower.tr"
                long long fraw = _emit_field_get(m, lf, fobj, foff, 0LL);
#line 6748 "src/taumir/lower.tr"
                long long ffv = LFunc_new_vreg(lf);
#line 6749 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(ffv, fraw));
#line 6750 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, ffv, 5LL);
#line 6751 "src/taumir/lower.tr"
                long long _trret2699 = ffv;
                _tr_str_release(pcls);
                return _trret2699;
            }
#line 6752 "src/taumir/lower.tr"
            long long _trret2700 = _emit_field_get(m, lf, fobj, foff, ftg);
            _tr_str_release(pcls);
            return _trret2700;
        }
#line 6753 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((pcls), (_tr_str_lit_len("", 0LL)))) && LModule_is_enum(m, pcls))) {
#line 6754 "src/taumir/lower.tr"
            long long ep = _lower_enum_prop(m, lf, obj, pcls, prop);
#line 6755 "src/taumir/lower.tr"
            if ((ep >= 0LL)) {
#line 6755 "src/taumir/lower.tr"
                long long _trret2701 = ep;
                _tr_str_release(pcls);
                return _trret2701;
            }
        }
#line 6756 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((prop), (_tr_str_lit_len("len", 3LL))))) {
#line 6756 "src/taumir/lower.tr"
            _tr_str_release(pcls);
            return (-1LL);
        }
#line 6757 "src/taumir/lower.tr"
        long long ovl = lower_expr(m, lf, obj);
#line 6758 "src/taumir/lower.tr"
        if ((ovl < 0LL)) {
#line 6758 "src/taumir/lower.tr"
            _tr_str_release(pcls);
            return (-1LL);
        }
#line 6759 "src/taumir/lower.tr"
        if (_is_set_tag(LFunc_vreg_type(lf, ovl))) {
#line 6760 "src/taumir/lower.tr"
            TrStr pslsym = _set_sym(LFunc_vreg_type(lf, ovl), _tr_str_lit_len("len", 3LL));
#line 6761 "src/taumir/lower.tr"
            LModule_add_extern(m, pslsym);
#line 6762 "src/taumir/lower.tr"
            List_i64* psla = (void*)List_i64_new();
#line 6763 "src/taumir/lower.tr"
            List_i64_append(psla, ovl);
#line 6764 "src/taumir/lower.tr"
            long long psld = LFunc_new_vreg(lf);
#line 6765 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(psld, pslsym, psla));
#line 6766 "src/taumir/lower.tr"
            long long _trret2702 = psld;
            _tr_str_release(pcls);
            _tr_str_release(pslsym);
            List_i64_free(psla);
            return _trret2702;
        }
#line 6767 "src/taumir/lower.tr"
        if (_is_dict_tag(LFunc_vreg_type(lf, ovl))) {
#line 6768 "src/taumir/lower.tr"
            TrStr dlsym = _dict_sym(LFunc_vreg_type(lf, ovl), _tr_str_lit_len("len", 3LL));
#line 6769 "src/taumir/lower.tr"
            LModule_add_extern(m, dlsym);
#line 6770 "src/taumir/lower.tr"
            List_i64* dla = (void*)List_i64_new();
#line 6771 "src/taumir/lower.tr"
            List_i64_append(dla, ovl);
#line 6772 "src/taumir/lower.tr"
            long long dld = LFunc_new_vreg(lf);
#line 6773 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(dld, dlsym, dla));
#line 6774 "src/taumir/lower.tr"
            long long _trret2703 = dld;
            _tr_str_release(pcls);
            _tr_str_release(dlsym);
            List_i64_free(dla);
            return _trret2703;
        }
#line 6775 "src/taumir/lower.tr"
        if ((LFunc_vreg_type(lf, ovl) == 1LL)) {
#line 6776 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_strlen", 13LL));
#line 6777 "src/taumir/lower.tr"
            List_i64* sla = (void*)List_i64_new();
#line 6778 "src/taumir/lower.tr"
            List_i64_append(sla, ovl);
#line 6779 "src/taumir/lower.tr"
            long long sld = LFunc_new_vreg(lf);
#line 6780 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(sld, _tr_str_lit_len("_tr_rt_strlen", 13LL), sla));
#line 6781 "src/taumir/lower.tr"
            long long _trret2704 = sld;
            _tr_str_release(pcls);
            List_i64_free(sla);
            return _trret2704;
        }
#line 6782 "src/taumir/lower.tr"
        if ((!_is_list_tag(LFunc_vreg_type(lf, ovl)))) {
#line 6782 "src/taumir/lower.tr"
            _tr_str_release(pcls);
            return (-1LL);
        }
#line 6783 "src/taumir/lower.tr"
        LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_len", 15LL));
#line 6784 "src/taumir/lower.tr"
        List_i64* la = (void*)List_i64_new();
#line 6785 "src/taumir/lower.tr"
        List_i64_append(la, ovl);
#line 6786 "src/taumir/lower.tr"
        long long ld = LFunc_new_vreg(lf);
#line 6787 "src/taumir/lower.tr"
        LFunc_emit(lf, LInst_ctor_ICall(ld, _tr_str_lit_len("_tr_rt_list_len", 15LL), la));
#line 6788 "src/taumir/lower.tr"
        long long _trret2705 = ld;
        _tr_str_release(pcls);
        List_i64_free(la);
        return _trret2705;
    } else if (_t16869.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t16869.data.EMethodCall.obj;
__auto_type method = _t16869.data.EMethodCall.method;
__auto_type margs = _t16869.data.EMethodCall.args;
#line 6792 "src/taumir/lower.tr"
        __auto_type _t17035 = _TR_PTR_DEREF(obj);
        if (_t17035.tag == HirExpr_EIdent) {
            __auto_type styn = _t17035.data.EIdent.name;
#line 6794 "src/taumir/lower.tr"
            if (_tr_str_eqv((styn), (_tr_str_lit_len("Coro", 4LL)))) {
#line 6796 "src/taumir/lower.tr"
                if (_tr_str_eqv((method), (_tr_str_lit_len("yield_now", 9LL)))) {
#line 6797 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_co_yield_h", 14LL));
#line 6798 "src/taumir/lower.tr"
                    ({ List_i64* _act_t17037 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_co_yield_h", 14LL), _act_t17037)); _tr_drop_val((void*)_act_t17037, ({ static const _TrDropDesc _tdd_t17038 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17038; })); });
#line 6799 "src/taumir/lower.tr"
                    long long cyd = LFunc_new_vreg(lf);
#line 6800 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IConst(cyd, 0LL));
#line 6801 "src/taumir/lower.tr"
                    long long _trret2706 = cyd;
                    return _trret2706;
                }
#line 6802 "src/taumir/lower.tr"
                if (((_tr_str_eqv((method), (_tr_str_lit_len("sleep_ms", 8LL))) || _tr_str_eqv((method), (_tr_str_lit_len("sleep", 5LL)))) && (margs->len >= 1LL))) {
#line 6803 "src/taumir/lower.tr"
                    long long msv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6804 "src/taumir/lower.tr"
                    if ((msv < 0LL)) {
#line 6804 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6805 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_co_sleep_h", 14LL));
#line 6806 "src/taumir/lower.tr"
                    List_i64* sma = (void*)List_i64_new();
#line 6807 "src/taumir/lower.tr"
                    List_i64_append(sma, msv);
#line 6808 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_co_sleep_h", 14LL), sma));
#line 6809 "src/taumir/lower.tr"
                    long long csd = LFunc_new_vreg(lf);
#line 6810 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IConst(csd, 0LL));
#line 6811 "src/taumir/lower.tr"
                    long long _trret2707 = csd;
                    List_i64_free(sma);
                    return _trret2707;
                }
            }
#line 6812 "src/taumir/lower.tr"
            if (_tr_str_eqv((styn), (_tr_str_lit_len("Thread", 6LL)))) {
#line 6814 "src/taumir/lower.tr"
                if (((_tr_str_eqv((method), (_tr_str_lit_len("current_id", 10LL))) || _tr_str_eqv((method), (_tr_str_lit_len("id", 2LL)))) && (margs->len == 0LL))) {
#line 6815 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_thread_current_id", 21LL));
#line 6816 "src/taumir/lower.tr"
                    long long tcd = LFunc_new_vreg(lf);
#line 6817 "src/taumir/lower.tr"
                    ({ List_i64* _act_t17041 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(tcd, _tr_str_lit_len("_tr_thread_current_id", 21LL), _act_t17041)); _tr_drop_val((void*)_act_t17041, ({ static const _TrDropDesc _tdd_t17042 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17042; })); });
#line 6818 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, tcd, 0LL);
#line 6819 "src/taumir/lower.tr"
                    long long _trret2708 = tcd;
                    return _trret2708;
                }
#line 6823 "src/taumir/lower.tr"
                if ((_tr_str_eqv((method), (_tr_str_lit_len("sleep", 5LL))) && (margs->len >= 1LL))) {
#line 6824 "src/taumir/lower.tr"
                    long long tmsv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6825 "src/taumir/lower.tr"
                    if ((tmsv < 0LL)) {
#line 6825 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6826 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_co_sleep_h", 14LL));
#line 6827 "src/taumir/lower.tr"
                    List_i64* tsa = (void*)List_i64_new();
#line 6828 "src/taumir/lower.tr"
                    List_i64_append(tsa, tmsv);
#line 6829 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_co_sleep_h", 14LL), tsa));
#line 6830 "src/taumir/lower.tr"
                    long long tsd = LFunc_new_vreg(lf);
#line 6831 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IConst(tsd, 0LL));
#line 6832 "src/taumir/lower.tr"
                    long long _trret2709 = tsd;
                    List_i64_free(tsa);
                    return _trret2709;
                }
#line 6836 "src/taumir/lower.tr"
                if ((_tr_str_eqv((method), (_tr_str_lit_len("spawn", 5LL))) && (margs->len >= 1LL))) {
#line 6837 "src/taumir/lower.tr"
                    TrStr tsfn = _ident_name(((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6838 "src/taumir/lower.tr"
                    if (((_is_null_str(tsfn) || _tr_str_eqv((tsfn), (_tr_str_lit_len("", 0LL)))) || (!LModule_is_user_fn(m, tsfn)))) {
#line 6838 "src/taumir/lower.tr"
                        _tr_str_release(tsfn);
                        return (-1LL);
                    }
#line 6839 "src/taumir/lower.tr"
                    if ((!_ensure_await_wrapper(m, tsfn))) {
#line 6839 "src/taumir/lower.tr"
                        _tr_str_release(tsfn);
                        return (-1LL);
                    }
#line 6840 "src/taumir/lower.tr"
                    long long tsbuf = _pack_spawn_args(m, lf, margs, 1LL);
#line 6841 "src/taumir/lower.tr"
                    if ((tsbuf < 0LL)) {
#line 6841 "src/taumir/lower.tr"
                        _tr_str_release(tsfn);
                        return (-1LL);
                    }
#line 6842 "src/taumir/lower.tr"
                    long long tsfa = LFunc_new_vreg(lf);
#line 6843 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, tsfa, 12LL);
#line 6844 "src/taumir/lower.tr"
                    ({ TrStr _at_t17044 = (_tr_strx_concatv((_tr_str_lit_len("_awaitwrap_", 11LL)), (tsfn))); LFunc_emit(lf, LInst_ctor_IFuncAddr(tsfa, _at_t17044)); _tr_str_release(_at_t17044); });
#line 6845 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_threadobj_spawn", 19LL));
#line 6846 "src/taumir/lower.tr"
                    List_i64* toa = (void*)List_i64_new();
#line 6847 "src/taumir/lower.tr"
                    List_i64_append(toa, tsfa);
#line 6848 "src/taumir/lower.tr"
                    List_i64_append(toa, tsbuf);
#line 6849 "src/taumir/lower.tr"
                    long long tod = LFunc_new_vreg(lf);
#line 6850 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall(tod, _tr_str_lit_len("_tr_threadobj_spawn", 19LL), toa));
#line 6851 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, tod, 0LL);
#line 6852 "src/taumir/lower.tr"
                    long long _trret2710 = tod;
                    _tr_str_release(tsfn);
                    List_i64_free(toa);
                    return _trret2710;
                }
            }
#line 6853 "src/taumir/lower.tr"
            if (((_tr_str_eqv((styn), (_tr_str_lit_len("Str", 3LL))) || _tr_str_eqv((styn), (_tr_str_lit_len("str", 3LL)))) || _tr_str_eqv((styn), (_tr_str_lit_len("String", 6LL))))) {
#line 6854 "src/taumir/lower.tr"
                if ((_tr_str_eqv((method), (_tr_str_lit_len("join", 4LL))) && (margs->len == 2LL))) {
#line 6855 "src/taumir/lower.tr"
                    long long sjl = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6856 "src/taumir/lower.tr"
                    if (((sjl < 0LL) || (LFunc_vreg_type(lf, sjl) != 3LL))) {
#line 6856 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6857 "src/taumir/lower.tr"
                    long long sjs = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 6858 "src/taumir/lower.tr"
                    if (((sjs < 0LL) || (LFunc_vreg_type(lf, sjs) != 1LL))) {
#line 6858 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6859 "src/taumir/lower.tr"
                    long long _trret2711 = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_list_join", 16LL), sjl, sjs, 1LL);
                    return _trret2711;
                }
#line 6860 "src/taumir/lower.tr"
                if (((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL)))) && (margs->len == 1LL))) {
#line 6861 "src/taumir/lower.tr"
                    long long sll = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6862 "src/taumir/lower.tr"
                    if (((sll < 0LL) || (LFunc_vreg_type(lf, sll) != 1LL))) {
#line 6862 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6863 "src/taumir/lower.tr"
                    long long _trret2712 = _str_call0(m, lf, _tr_str_lit_len("_tr_rt_strlen", 13LL), sll, 0LL);
                    return _trret2712;
                }
#line 6866 "src/taumir/lower.tr"
                if ((_tr_str_eqv((method), (_tr_str_lit_len("slice", 5LL))) && (margs->len == 3LL))) {
#line 6867 "src/taumir/lower.tr"
                    long long scv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6868 "src/taumir/lower.tr"
                    if (((scv < 0LL) || (LFunc_vreg_type(lf, scv) != 1LL))) {
#line 6868 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6869 "src/taumir/lower.tr"
                    long long sca = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 6870 "src/taumir/lower.tr"
                    if (((sca < 0LL) || (LFunc_vreg_type(lf, sca) != 0LL))) {
#line 6870 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6871 "src/taumir/lower.tr"
                    long long scb = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 2LL)));
#line 6872 "src/taumir/lower.tr"
                    if (((scb < 0LL) || (LFunc_vreg_type(lf, scb) != 0LL))) {
#line 6872 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6873 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_slice", 16LL));
#line 6874 "src/taumir/lower.tr"
                    List_i64* scargs = (void*)List_i64_new();
#line 6875 "src/taumir/lower.tr"
                    List_i64_append(scargs, scv);
#line 6875 "src/taumir/lower.tr"
                    List_i64_append(scargs, sca);
#line 6875 "src/taumir/lower.tr"
                    List_i64_append(scargs, scb);
#line 6876 "src/taumir/lower.tr"
                    long long scd = LFunc_new_vreg(lf);
#line 6877 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall(scd, _tr_str_lit_len("_tr_rt_str_slice", 16LL), scargs));
#line 6878 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, scd, 1LL);
#line 6879 "src/taumir/lower.tr"
                    _fresh_mark(lf, scd);
#line 6880 "src/taumir/lower.tr"
                    long long _trret2713 = scd;
                    List_i64_free(scargs);
                    return _trret2713;
                }
#line 6882 "src/taumir/lower.tr"
                if (((_tr_str_eqv((method), (_tr_str_lit_len("index_of", 8LL))) || _tr_str_eqv((method), (_tr_str_lit_len("find", 4LL)))) && (margs->len == 2LL))) {
#line 6883 "src/taumir/lower.tr"
                    long long sfv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6884 "src/taumir/lower.tr"
                    if (((sfv < 0LL) || (LFunc_vreg_type(lf, sfv) != 1LL))) {
#line 6884 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6885 "src/taumir/lower.tr"
                    long long sfb = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 6886 "src/taumir/lower.tr"
                    if (((sfb < 0LL) || (LFunc_vreg_type(lf, sfb) != 1LL))) {
#line 6886 "src/taumir/lower.tr"
                        return (-1LL);
                    }
#line 6887 "src/taumir/lower.tr"
                    long long _trret2714 = _str_call1(m, lf, _tr_str_lit_len("_tr_rt_str_find", 15LL), sfv, sfb, 0LL);
                    return _trret2714;
                }
            }
        } else if (1) {
            __auto_type _ = _t17035;
#line 6889 "src/taumir/lower.tr"
            /* pass */
        }
#line 6891 "src/taumir/lower.tr"
        long long boxr = _lower_box_method(m, lf, obj, method, margs);
#line 6892 "src/taumir/lower.tr"
        if ((boxr != (-2LL))) {
#line 6892 "src/taumir/lower.tr"
            long long _trret2715 = boxr;
            return _trret2715;
        }
#line 6896 "src/taumir/lower.tr"
        if ((_tr_str_eqv((hir_expr_type(obj)->name), (_tr_str_lit_len("Chan", 4LL))) && ((((((_tr_str_eqv((method), (_tr_str_lit_len("send", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("recv", 4LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("try_recv", 8LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("try_send", 8LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("close", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("is_closed", 9LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("len", 3LL)))))) {
#line 6897 "src/taumir/lower.tr"
            long long cho = lower_expr(m, lf, obj);
#line 6898 "src/taumir/lower.tr"
            if ((cho < 0LL)) {
#line 6898 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 6899 "src/taumir/lower.tr"
            if ((_tr_str_eqv((method), (_tr_str_lit_len("send", 4LL))) && (margs->len == 1LL))) {
#line 6900 "src/taumir/lower.tr"
                long long chv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6901 "src/taumir/lower.tr"
                if (((chv < 0LL) || (LFunc_vreg_type(lf, chv) != 0LL))) {
#line 6901 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 6902 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_chan_send", 13LL));
#line 6903 "src/taumir/lower.tr"
                List_i64* csa = (void*)List_i64_new();
#line 6904 "src/taumir/lower.tr"
                List_i64_append(csa, cho);
#line 6905 "src/taumir/lower.tr"
                List_i64_append(csa, chv);
#line 6906 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_chan_send", 13LL), csa));
#line 6907 "src/taumir/lower.tr"
                long long _trret2716 = cho;
                List_i64_free(csa);
                return _trret2716;
            }
#line 6908 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("recv", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("try_recv", 8LL)))) && (margs->len == 0LL))) {
#line 6909 "src/taumir/lower.tr"
                TrStr crs = _tr_str_lit_len("_tr_chan_recv", 13LL);
#line 6910 "src/taumir/lower.tr"
                if (_tr_str_eqv((method), (_tr_str_lit_len("try_recv", 8LL)))) {
#line 6910 "src/taumir/lower.tr"
                    TrStr _strtmp_t17048 = _tr_str_lit_len("_tr_chan_try_recv_val", 21LL);
                    _tr_str_release(crs);
                    crs = _strtmp_t17048;
                }
#line 6911 "src/taumir/lower.tr"
                LModule_add_extern(m, crs);
#line 6912 "src/taumir/lower.tr"
                List_i64* cra = (void*)List_i64_new();
#line 6913 "src/taumir/lower.tr"
                List_i64_append(cra, cho);
#line 6914 "src/taumir/lower.tr"
                long long crd = LFunc_new_vreg(lf);
#line 6915 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(crd, crs, cra));
#line 6916 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, crd, 0LL);
#line 6917 "src/taumir/lower.tr"
                long long _trret2717 = crd;
                _tr_str_release(crs);
                List_i64_free(cra);
                return _trret2717;
            }
#line 6918 "src/taumir/lower.tr"
            if ((_tr_str_eqv((method), (_tr_str_lit_len("try_send", 8LL))) && (margs->len == 1LL))) {
#line 6919 "src/taumir/lower.tr"
                long long ctv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6920 "src/taumir/lower.tr"
                if (((ctv < 0LL) || (LFunc_vreg_type(lf, ctv) != 0LL))) {
#line 6920 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 6921 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_chan_try_send", 17LL));
#line 6922 "src/taumir/lower.tr"
                List_i64* cta = (void*)List_i64_new();
#line 6923 "src/taumir/lower.tr"
                List_i64_append(cta, cho);
#line 6924 "src/taumir/lower.tr"
                List_i64_append(cta, ctv);
#line 6925 "src/taumir/lower.tr"
                long long ctd = LFunc_new_vreg(lf);
#line 6926 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(ctd, _tr_str_lit_len("_tr_chan_try_send", 17LL), cta));
#line 6927 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, ctd, 4LL);
#line 6928 "src/taumir/lower.tr"
                long long _trret2718 = ctd;
                List_i64_free(cta);
                return _trret2718;
            }
#line 6929 "src/taumir/lower.tr"
            if ((_tr_str_eqv((method), (_tr_str_lit_len("close", 5LL))) && (margs->len == 0LL))) {
#line 6930 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_chan_close", 14LL));
#line 6931 "src/taumir/lower.tr"
                List_i64* cca = (void*)List_i64_new();
#line 6932 "src/taumir/lower.tr"
                List_i64_append(cca, cho);
#line 6933 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_chan_close", 14LL), cca));
#line 6934 "src/taumir/lower.tr"
                long long _trret2719 = cho;
                List_i64_free(cca);
                return _trret2719;
            }
#line 6935 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("is_closed", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("len", 3LL)))) && (margs->len == 0LL))) {
#line 6936 "src/taumir/lower.tr"
                TrStr cqs = _tr_str_lit_len("_tr_chan_len", 12LL);
#line 6937 "src/taumir/lower.tr"
                long long cqtag = 0LL;
#line 6938 "src/taumir/lower.tr"
                if (_tr_str_eqv((method), (_tr_str_lit_len("is_closed", 9LL)))) {
#line 6939 "src/taumir/lower.tr"
                    TrStr _strtmp_t17051 = _tr_str_lit_len("_tr_chan_is_closed", 18LL);
                    _tr_str_release(cqs);
                    cqs = _strtmp_t17051;
#line 6940 "src/taumir/lower.tr"
                    cqtag = 4LL;
                }
#line 6941 "src/taumir/lower.tr"
                LModule_add_extern(m, cqs);
#line 6942 "src/taumir/lower.tr"
                List_i64* cqa = (void*)List_i64_new();
#line 6943 "src/taumir/lower.tr"
                List_i64_append(cqa, cho);
#line 6944 "src/taumir/lower.tr"
                long long cqd = LFunc_new_vreg(lf);
#line 6945 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(cqd, cqs, cqa));
#line 6946 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, cqd, cqtag);
#line 6947 "src/taumir/lower.tr"
                long long _trret2720 = cqd;
                _tr_str_release(cqs);
                List_i64_free(cqa);
                return _trret2720;
            }
#line 6948 "src/taumir/lower.tr"
            return (-1LL);
        }
#line 6950 "src/taumir/lower.tr"
        if (_tr_str_eqv((hir_expr_type(obj)->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 6951 "src/taumir/lower.tr"
            AstType* pty = _ptr_chain_ty(m, obj);
#line 6952 "src/taumir/lower.tr"
            long long pstride = _ptr_stride(m, pty);
#line 6953 "src/taumir/lower.tr"
            if ((pstride == 0LL)) {
#line 6953 "src/taumir/lower.tr"
                return (-1LL);
            }
#line 6954 "src/taumir/lower.tr"
            bool pbyte = (pstride == 1LL);
#line 6955 "src/taumir/lower.tr"
            bool pword = (pstride == 4LL);
#line 6956 "src/taumir/lower.tr"
            long long petag = 0LL;
#line 6957 "src/taumir/lower.tr"
            TrStr pvcls = _tr_str_lit_len("", 0LL);
#line 6958 "src/taumir/lower.tr"
            if ((pty->args->len > 0LL)) {
#line 6959 "src/taumir/lower.tr"
                TrStr petn = _tr_str_retain(_subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, 0LL))))->name);
#line 6960 "src/taumir/lower.tr"
                if ((_tr_str_eqv((petn), (_tr_str_lit_len("float", 5LL))) || _tr_str_eqv((petn), (_tr_str_lit_len("f64", 3LL))))) {
#line 6960 "src/taumir/lower.tr"
                    petag = 5LL;
                } else if ((_tr_str_eqv((petn), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((petn), (_tr_str_lit_len("String", 6LL))))) {
#line 6961 "src/taumir/lower.tr"
                    petag = 1LL;
                } else if (_tr_str_eqv((petn), (_tr_str_lit_len("bool", 4LL)))) {
#line 6962 "src/taumir/lower.tr"
                    petag = 4LL;
                } else if (LModule_is_value_class(m, petn)) {
#line 6963 "src/taumir/lower.tr"
                    petag = 10LL;
#line 6963 "src/taumir/lower.tr"
                    TrStr _strtmp_t17053 = _own(petn);
                    _tr_str_release(pvcls);
                    pvcls = _strtmp_t17053;
                } else if (LModule_is_class(m, petn)) {
#line 6964 "src/taumir/lower.tr"
                    petag = 10LL;
                } else if (LModule_is_enum(m, petn)) {
#line 6965 "src/taumir/lower.tr"
                    petag = 11LL;
                }
#line 6966 "src/taumir/lower.tr"
                if ((_tr_str_eqv((pvcls), (_tr_str_lit_len("", 0LL))) && (_value_struct_generic_size(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, 0LL)))) > 0LL))) {
#line 6967 "src/taumir/lower.tr"
                    petag = 10LL;
#line 6968 "src/taumir/lower.tr"
                    TrStr _pmg = _ensure_generic_class(m, _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, 0LL)))));
#line 6969 "src/taumir/lower.tr"
                    if ((!_tr_str_eqv((_pmg), (_tr_str_lit_len("", 0LL))))) {
#line 6969 "src/taumir/lower.tr"
                        TrStr _strtmp_t17054 = _tr_str_retain(_pmg);
                        _tr_str_release(pvcls);
                        pvcls = _strtmp_t17054;
                    } else {
#line 6970 "src/taumir/lower.tr"
                        TrStr _strtmp_t17055 = _own(petn);
                        _tr_str_release(pvcls);
                        pvcls = _strtmp_t17055;
                    }
                    _tr_str_release(_pmg);
                }
                _tr_str_release(petn);
            }
#line 6971 "src/taumir/lower.tr"
            long long pbase = lower_expr(m, lf, obj);
#line 6972 "src/taumir/lower.tr"
            if ((pbase < 0LL)) {
#line 6972 "src/taumir/lower.tr"
                _tr_str_release(pvcls);
                return (-1LL);
            }
#line 6973 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("offset", 6LL))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) && (margs->len == 1LL))) {
#line 6975 "src/taumir/lower.tr"
                long long poff = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 6976 "src/taumir/lower.tr"
                if (((poff < 0LL) || (LFunc_vreg_type(lf, poff) != 0LL))) {
#line 6976 "src/taumir/lower.tr"
                    _tr_str_release(pvcls);
                    return (-1LL);
                }
#line 6977 "src/taumir/lower.tr"
                long long pstr = LFunc_new_vreg(lf);
#line 6978 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(pstr, pstride));
#line 6979 "src/taumir/lower.tr"
                long long pscaled = LFunc_new_vreg(lf);
#line 6980 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBinOp(pscaled, _tr_str_lit_len("*", 1LL), poff, pstr));
#line 6981 "src/taumir/lower.tr"
                long long padr = LFunc_new_vreg(lf);
#line 6982 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBinOp(padr, _tr_str_lit_len("+", 1LL), pbase, pscaled));
#line 6983 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, padr, 0LL);
#line 6984 "src/taumir/lower.tr"
                long long _trret2721 = padr;
                _tr_str_release(pvcls);
                return _trret2721;
            }
#line 6985 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("read", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("deref", 5LL)))) && (margs->len == 0LL))) {
#line 6986 "src/taumir/lower.tr"
                if (pbyte) {
#line 6987 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_load_u8", 14LL));
#line 6988 "src/taumir/lower.tr"
                    List_i64* lba = (void*)List_i64_new();
#line 6989 "src/taumir/lower.tr"
                    List_i64_append(lba, pbase);
#line 6990 "src/taumir/lower.tr"
                    long long lbd = LFunc_new_vreg(lf);
#line 6991 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall(lbd, _tr_str_lit_len("_tr_rt_load_u8", 14LL), lba));
#line 6992 "src/taumir/lower.tr"
                    long long _trret2722 = lbd;
                    _tr_str_release(pvcls);
                    List_i64_free(lba);
                    return _trret2722;
                }
#line 6993 "src/taumir/lower.tr"
                if (pword) {
#line 6994 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_load_i32", 15LL));
#line 6995 "src/taumir/lower.tr"
                    List_i64* lwa = (void*)List_i64_new();
#line 6996 "src/taumir/lower.tr"
                    List_i64_append(lwa, pbase);
#line 6997 "src/taumir/lower.tr"
                    long long lwd = LFunc_new_vreg(lf);
#line 6998 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall(lwd, _tr_str_lit_len("_tr_rt_load_i32", 15LL), lwa));
#line 6999 "src/taumir/lower.tr"
                    long long _trret2723 = lwd;
                    _tr_str_release(pvcls);
                    List_i64_free(lwa);
                    return _trret2723;
                }
#line 7003 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((pvcls), (_tr_str_lit_len("", 0LL))))) {
#line 7004 "src/taumir/lower.tr"
                    long long rcp = _copy_value_struct(m, lf, pbase, pvcls);
#line 7005 "src/taumir/lower.tr"
                    if ((rcp < 0LL)) {
#line 7005 "src/taumir/lower.tr"
                        _tr_str_release(pvcls);
                        return (-1LL);
                    }
#line 7006 "src/taumir/lower.tr"
                    long long _trret2724 = rcp;
                    _tr_str_release(pvcls);
                    return _trret2724;
                }
#line 7008 "src/taumir/lower.tr"
                if ((petag == 5LL)) {
#line 7009 "src/taumir/lower.tr"
                    long long prraw = _emit_field_get(m, lf, pbase, 0LL, 0LL);
#line 7010 "src/taumir/lower.tr"
                    long long prf = LFunc_new_vreg(lf);
#line 7011 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IBitsF(prf, prraw));
#line 7012 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, prf, 5LL);
#line 7013 "src/taumir/lower.tr"
                    long long _trret2725 = prf;
                    _tr_str_release(pvcls);
                    return _trret2725;
                }
#line 7014 "src/taumir/lower.tr"
                long long _trret2726 = _emit_field_get(m, lf, pbase, 0LL, petag);
                _tr_str_release(pvcls);
                return _trret2726;
            }
#line 7015 "src/taumir/lower.tr"
            if ((_tr_str_eqv((method), (_tr_str_lit_len("write", 5LL))) && (margs->len == 1LL))) {
#line 7017 "src/taumir/lower.tr"
                long long pwv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7018 "src/taumir/lower.tr"
                if ((pwv < 0LL)) {
#line 7018 "src/taumir/lower.tr"
                    _tr_str_release(pvcls);
                    return (-1LL);
                }
#line 7020 "src/taumir/lower.tr"
                if ((!_tr_str_eqv((pvcls), (_tr_str_lit_len("", 0LL))))) {
#line 7021 "src/taumir/lower.tr"
                    long long wsz = LFunc_new_vreg(lf);
#line 7022 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IConst(wsz, pstride));
#line 7023 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_c_memcpy", 12LL));
#line 7024 "src/taumir/lower.tr"
                    List_i64* wca = (void*)List_i64_new();
#line 7025 "src/taumir/lower.tr"
                    List_i64_append(wca, pbase);
#line 7026 "src/taumir/lower.tr"
                    List_i64_append(wca, pwv);
#line 7027 "src/taumir/lower.tr"
                    List_i64_append(wca, wsz);
#line 7028 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_c_memcpy", 12LL), wca));
#line 7029 "src/taumir/lower.tr"
                    long long _trret2727 = pbase;
                    _tr_str_release(pvcls);
                    List_i64_free(wca);
                    return _trret2727;
                }
#line 7030 "src/taumir/lower.tr"
                if (pbyte) {
#line 7031 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_store_u8", 15LL));
#line 7032 "src/taumir/lower.tr"
                    List_i64* sba = (void*)List_i64_new();
#line 7033 "src/taumir/lower.tr"
                    List_i64_append(sba, pbase);
#line 7034 "src/taumir/lower.tr"
                    List_i64_append(sba, pwv);
#line 7035 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_store_u8", 15LL), sba));
#line 7036 "src/taumir/lower.tr"
                    long long _trret2728 = pbase;
                    _tr_str_release(pvcls);
                    List_i64_free(sba);
                    return _trret2728;
                }
#line 7037 "src/taumir/lower.tr"
                if (pword) {
#line 7038 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_store_i32", 16LL));
#line 7039 "src/taumir/lower.tr"
                    List_i64* swa = (void*)List_i64_new();
#line 7040 "src/taumir/lower.tr"
                    List_i64_append(swa, pbase);
#line 7041 "src/taumir/lower.tr"
                    List_i64_append(swa, pwv);
#line 7042 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_store_i32", 16LL), swa));
#line 7043 "src/taumir/lower.tr"
                    long long _trret2729 = pbase;
                    _tr_str_release(pvcls);
                    List_i64_free(swa);
                    return _trret2729;
                }
#line 7044 "src/taumir/lower.tr"
                if ((petag == 5LL)) {
#line 7045 "src/taumir/lower.tr"
                    long long pwvt = LFunc_vreg_type(lf, pwv);
#line 7046 "src/taumir/lower.tr"
                    if ((pwvt == 0LL)) {
#line 7046 "src/taumir/lower.tr"
                        pwv = _promote_f(lf, pwv);
                    } else if ((pwvt != 5LL)) {
#line 7047 "src/taumir/lower.tr"
                        _tr_str_release(pvcls);
                        return (-1LL);
                    }
#line 7048 "src/taumir/lower.tr"
                    long long pwb = LFunc_new_vreg(lf);
#line 7049 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_IFBits(pwb, pwv));
#line 7050 "src/taumir/lower.tr"
                    pwv = pwb;
                } else if ((petag == 1LL)) {
#line 7051 "src/taumir/lower.tr"
                    _secure_str(m, lf, pwv);
                } else if (((petag == 10LL) || (petag == 11LL))) {
#line 7052 "src/taumir/lower.tr"
                    _secure_obj(m, lf, pwv);
                }
#line 7053 "src/taumir/lower.tr"
                _emit_field_set(m, lf, pbase, 0LL, pwv);
#line 7054 "src/taumir/lower.tr"
                long long _trret2730 = pbase;
                _tr_str_release(pvcls);
                return _trret2730;
            }
#line 7055 "src/taumir/lower.tr"
            _tr_str_release(pvcls);
            return (-1LL);
        }
#line 7058 "src/taumir/lower.tr"
        __auto_type _t17061 = _TR_PTR_DEREF(obj);
        if (_t17061.tag == HirExpr_EIdent) {
            __auto_type inm = _t17061.data.EIdent.name;
__auto_type ity_g = _t17061.data.EIdent.ty;
#line 7068 "src/taumir/lower.tr"
            if (((_tr_str_eqv((inm), (_tr_str_lit_len("Map", 3LL))) || _tr_str_eqv((inm), (_tr_str_lit_len("Dict", 4LL)))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL)))))) {
#line 7069 "src/taumir/lower.tr"
                long long mtag = _tag_of(m, ity_g);
#line 7070 "src/taumir/lower.tr"
                if ((!_is_dict_tag(mtag))) {
#line 7070 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 7071 "src/taumir/lower.tr"
                TrStr mnewsym = _dict_new_sym(mtag);
#line 7072 "src/taumir/lower.tr"
                LModule_add_extern(m, mnewsym);
#line 7073 "src/taumir/lower.tr"
                long long mnd = LFunc_new_vreg(lf);
#line 7074 "src/taumir/lower.tr"
                ({ List_i64* _act_t17063 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(mnd, mnewsym, _act_t17063)); _tr_drop_val((void*)_act_t17063, ({ static const _TrDropDesc _tdd_t17064 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17064; })); });
#line 7075 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, mnd, mtag);
#line 7076 "src/taumir/lower.tr"
                long long _trret2731 = mnd;
                _tr_str_release(mnewsym);
                return _trret2731;
            }
#line 7077 "src/taumir/lower.tr"
            if (((_tr_str_eqv((inm), (_tr_str_lit_len("Set", 3LL))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL))))) && (margs->len == 0LL))) {
#line 7078 "src/taumir/lower.tr"
                long long stag = (-1LL);
#line 7079 "src/taumir/lower.tr"
                if ((ity_g->args->len > 0LL)) {
#line 7080 "src/taumir/lower.tr"
                    TrStr se = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(ity_g->args, 0LL)))->name);
#line 7081 "src/taumir/lower.tr"
                    if ((_tr_str_eqv((se), (_tr_str_lit_len("str", 3LL))) || _tr_str_eqv((se), (_tr_str_lit_len("String", 6LL))))) {
#line 7081 "src/taumir/lower.tr"
                        stag = 16LL;
                    } else if (_is_int_typename(se)) {
#line 7082 "src/taumir/lower.tr"
                        stag = 13LL;
                    }
                    _tr_str_release(se);
                }
#line 7083 "src/taumir/lower.tr"
                if ((stag < 0LL)) {
#line 7083 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 7084 "src/taumir/lower.tr"
                TrStr newsym = _set_sym(stag, _tr_str_lit_len("new", 3LL));
#line 7085 "src/taumir/lower.tr"
                LModule_add_extern(m, newsym);
#line 7086 "src/taumir/lower.tr"
                long long snd = LFunc_new_vreg(lf);
#line 7087 "src/taumir/lower.tr"
                ({ List_i64* _act_t17066 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(snd, newsym, _act_t17066)); _tr_drop_val((void*)_act_t17066, ({ static const _TrDropDesc _tdd_t17067 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17067; })); });
#line 7088 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, snd, stag);
#line 7089 "src/taumir/lower.tr"
                long long _trret2732 = snd;
                _tr_str_release(newsym);
                return _trret2732;
            }
#line 7091 "src/taumir/lower.tr"
            if (((_tr_str_eqv((inm), (_tr_str_lit_len("Vec", 3LL))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL))))) && (ity_g->args->len > 0LL))) {
#line 7092 "src/taumir/lower.tr"
                TrStr ven = _tr_str_retain(_TR_PTR_DEREF(((AstType**)List_ptr_get(ity_g->args, 0LL)))->name);
#line 7093 "src/taumir/lower.tr"
                if ((_tr_str_eqv((ven), (_tr_str_lit_len("Tuple", 5LL))) || _tr_str_eqv((ven), (_tr_str_lit_len("tuple", 5LL))))) {
#line 7094 "src/taumir/lower.tr"
                    LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_new", 15LL));
#line 7095 "src/taumir/lower.tr"
                    long long vnd = LFunc_new_vreg(lf);
#line 7096 "src/taumir/lower.tr"
                    ({ List_i64* _act_t17069 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(vnd, _tr_str_lit_len("_tr_rt_list_new", 15LL), _act_t17069)); _tr_drop_val((void*)_act_t17069, ({ static const _TrDropDesc _tdd_t17070 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17070; })); });
#line 7097 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, vnd, 21LL);
#line 7098 "src/taumir/lower.tr"
                    long long _trret2733 = vnd;
                    _tr_str_release(ven);
                    return _trret2733;
                }
                _tr_str_release(ven);
            }
#line 7102 "src/taumir/lower.tr"
            if ((_tr_str_eqv((inm), (_tr_str_lit_len("List", 4LL))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL)))))) {
#line 7103 "src/taumir/lower.tr"
                long long ltag2 = (-1LL);
#line 7104 "src/taumir/lower.tr"
                if ((ity_g->args->len > 0LL)) {
#line 7105 "src/taumir/lower.tr"
                    long long letag = _tag_of(m, _subst_ty(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(ity_g->args, 0LL)))));
#line 7106 "src/taumir/lower.tr"
                    ltag2 = _list_tag_for_elem(letag);
                }
#line 7107 "src/taumir/lower.tr"
                if (((ltag2 < 0LL) || (!_is_list_tag(ltag2)))) {
#line 7107 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 7108 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_new", 15LL));
#line 7109 "src/taumir/lower.tr"
                long long lnd = LFunc_new_vreg(lf);
#line 7110 "src/taumir/lower.tr"
                ({ List_i64* _act_t17072 = ((void*)List_i64_new()); LFunc_emit(lf, LInst_ctor_ICall(lnd, _tr_str_lit_len("_tr_rt_list_new", 15LL), _act_t17072)); _tr_drop_val((void*)_act_t17072, ({ static const _TrDropDesc _tdd_t17073 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t17073; })); });
#line 7111 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, lnd, ltag2);
#line 7112 "src/taumir/lower.tr"
                long long _trret2734 = lnd;
                return _trret2734;
            }
#line 7115 "src/taumir/lower.tr"
            if (((_tr_str_eqv((inm), (_tr_str_lit_len("Chan", 4LL))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL))))) && (margs->len == 1LL))) {
#line 7116 "src/taumir/lower.tr"
                long long ccap = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7117 "src/taumir/lower.tr"
                if (((ccap < 0LL) || (LFunc_vreg_type(lf, ccap) != 0LL))) {
#line 7117 "src/taumir/lower.tr"
                    return (-1LL);
                }
#line 7118 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_chan_new", 12LL));
#line 7119 "src/taumir/lower.tr"
                List_i64* cna = (void*)List_i64_new();
#line 7120 "src/taumir/lower.tr"
                List_i64_append(cna, ccap);
#line 7121 "src/taumir/lower.tr"
                long long cnd = LFunc_new_vreg(lf);
#line 7122 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(cnd, _tr_str_lit_len("_tr_chan_new", 12LL), cna));
#line 7123 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, cnd, 0LL);
#line 7124 "src/taumir/lower.tr"
                long long _trret2735 = cnd;
                List_i64_free(cna);
                return _trret2735;
            }
#line 7127 "src/taumir/lower.tr"
            if (((((((_tr_str_eqv((inm), (_tr_str_lit_len("Mutex", 5LL))) || _tr_str_eqv((inm), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((inm), (_tr_str_lit_len("Atomic", 6LL)))) || _tr_str_eqv((inm), (_tr_str_lit_len("ThreadPool", 10LL)))) || _tr_str_eqv((inm), (_tr_str_lit_len("ThreadLocal", 11LL)))) && (_tr_str_eqv((method), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("new", 3LL))))) && (margs->len == 1LL))) {
#line 7128 "src/taumir/lower.tr"
                TrStr boxrt = _tr_str_lit_len("_tr_mutexbox_new", 16LL);
#line 7129 "src/taumir/lower.tr"
                if (_tr_str_eqv((inm), (_tr_str_lit_len("RwLock", 6LL)))) {
#line 7129 "src/taumir/lower.tr"
                    TrStr _strtmp_t17075 = _tr_str_lit_len("_tr_rwlbox_new", 14LL);
                    _tr_str_release(boxrt);
                    boxrt = _strtmp_t17075;
                } else if (_tr_str_eqv((inm), (_tr_str_lit_len("Atomic", 6LL)))) {
#line 7130 "src/taumir/lower.tr"
                    TrStr _strtmp_t17076 = _tr_str_lit_len("_tr_atomic_new", 14LL);
                    _tr_str_release(boxrt);
                    boxrt = _strtmp_t17076;
                } else if (_tr_str_eqv((inm), (_tr_str_lit_len("ThreadPool", 10LL)))) {
#line 7131 "src/taumir/lower.tr"
                    TrStr _strtmp_t17077 = _tr_str_lit_len("_tr_threadpool_new", 18LL);
                    _tr_str_release(boxrt);
                    boxrt = _strtmp_t17077;
                } else if (_tr_str_eqv((inm), (_tr_str_lit_len("ThreadLocal", 11LL)))) {
#line 7132 "src/taumir/lower.tr"
                    TrStr _strtmp_t17078 = _tr_str_lit_len("_tr_tls_new", 11LL);
                    _tr_str_release(boxrt);
                    boxrt = _strtmp_t17078;
                }
#line 7133 "src/taumir/lower.tr"
                long long bxv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7134 "src/taumir/lower.tr"
                if (((bxv < 0LL) || (LFunc_vreg_type(lf, bxv) != 0LL))) {
#line 7134 "src/taumir/lower.tr"
                    _tr_str_release(boxrt);
                    return (-1LL);
                }
#line 7135 "src/taumir/lower.tr"
                LModule_add_extern(m, boxrt);
#line 7136 "src/taumir/lower.tr"
                List_i64* bxa = (void*)List_i64_new();
#line 7137 "src/taumir/lower.tr"
                List_i64_append(bxa, bxv);
#line 7138 "src/taumir/lower.tr"
                long long bxd = LFunc_new_vreg(lf);
#line 7139 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(bxd, boxrt, bxa));
#line 7140 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, bxd, 0LL);
#line 7141 "src/taumir/lower.tr"
                long long _trret2736 = bxd;
                _tr_str_release(boxrt);
                List_i64_free(bxa);
                return _trret2736;
            }
#line 7142 "src/taumir/lower.tr"
            if (((_prog_generic_class_index(m, inm) >= 0LL) && (ity_g->args->len > 0LL))) {
#line 7143 "src/taumir/lower.tr"
                TrStr gsm = _ensure_generic_class(m, ity_g);
#line 7144 "src/taumir/lower.tr"
                if (_tr_str_eqv((gsm), (_tr_str_lit_len("", 0LL)))) {
#line 7144 "src/taumir/lower.tr"
                    _tr_str_release(gsm);
                    return (-1LL);
                }
#line 7145 "src/taumir/lower.tr"
                long long _trret2737 = ({ TrStr _at_t17080 = (({ TrStr _tr_cl = (_tr_strx_concatv((gsm), (_tr_str_lit_len("_", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_lower_obj_call(m, lf, _at_t17080, (-1LL), margs)); _tr_str_release(_at_t17080); _wr; });
                _tr_str_release(gsm);
                return _trret2737;
            }
#line 7146 "src/taumir/lower.tr"
            if (LModule_is_class(m, inm)) {
#line 7147 "src/taumir/lower.tr"
                TrStr smang = LModule_resolve_method_ov(m, inm, method, margs->len);
#line 7148 "src/taumir/lower.tr"
                if (_tr_str_eqv((smang), (_tr_str_lit_len("", 0LL)))) {
#line 7148 "src/taumir/lower.tr"
                    _tr_str_release(smang);
                    return (-1LL);
                }
#line 7149 "src/taumir/lower.tr"
                long long _trret2738 = _lower_obj_call(m, lf, smang, (-1LL), margs);
                _tr_str_release(smang);
                return _trret2738;
            }
#line 7150 "src/taumir/lower.tr"
            if (LModule_is_enum(m, inm)) {
#line 7151 "src/taumir/lower.tr"
                TrStr nvm = _norm_variant(inm, method);
#line 7152 "src/taumir/lower.tr"
                if ((LModule_enum_variant_index(m, inm, nvm) >= 0LL)) {
#line 7153 "src/taumir/lower.tr"
                    long long _trret2739 = _lower_enum_ctor(m, lf, inm, nvm, margs);
                    _tr_str_release(nvm);
                    return _trret2739;
                }
#line 7154 "src/taumir/lower.tr"
                long long _trret2740 = ({ TrStr _at_t17081 = (({ TrStr _tr_cl = (_tr_strx_concatv((inm), (_tr_str_lit_len("_", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_lower_obj_call(m, lf, _at_t17081, (-1LL), margs)); _tr_str_release(_at_t17081); _wr; });
                _tr_str_release(nvm);
                return _trret2740;
            }
        } else if (1) {
            __auto_type _ = _t17061;
#line 7156 "src/taumir/lower.tr"
            /* pass */
        }
#line 7159 "src/taumir/lower.tr"
        TrStr recv_cls = _recv_class(m, lf, obj);
#line 7162 "src/taumir/lower.tr"
        TrStr amn = _ident_name(obj);
#line 7163 "src/taumir/lower.tr"
        if (((!_tr_str_eqv((amn), (_tr_str_lit_len("", 0LL)))) && (_fixed_arr_len(m, lf, amn) > 0LL))) {
#line 7164 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("get_index", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL)))) && (margs->len == 1LL))) {
#line 7165 "src/taumir/lower.tr"
                long long amiv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7166 "src/taumir/lower.tr"
                if (((amiv < 0LL) || (LFunc_vreg_type(lf, amiv) != 0LL))) {
#line 7166 "src/taumir/lower.tr"
                    _tr_str_release(recv_cls);
                    _tr_str_release(amn);
                    return (-1LL);
                }
#line 7167 "src/taumir/lower.tr"
                long long amaddr = _array_elem_addr(m, lf, amn, amiv);
#line 7168 "src/taumir/lower.tr"
                long long amd = LFunc_new_vreg(lf);
#line 7169 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ILoad(amd, amaddr, 0LL, 2LL));
#line 7170 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, amd, _fixed_arr_elem_tag(m, lf, amn));
#line 7171 "src/taumir/lower.tr"
                long long _trret2741 = amd;
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return _trret2741;
            }
#line 7172 "src/taumir/lower.tr"
            if (((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL)))) && (margs->len == 0LL))) {
#line 7173 "src/taumir/lower.tr"
                long long amld = LFunc_new_vreg(lf);
#line 7174 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IConst(amld, _fixed_arr_len(m, lf, amn)));
#line 7175 "src/taumir/lower.tr"
                long long _trret2742 = amld;
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return _trret2742;
            }
#line 7176 "src/taumir/lower.tr"
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return (-1LL);
        }
#line 7182 "src/taumir/lower.tr"
        if (((_tr_str_eqv((recv_cls), (_tr_str_lit_len("StrView", 7LL))) && _tr_str_eqv((method), (_tr_str_lit_len("to_str", 6LL)))) && (margs->len == 0LL))) {
#line 7183 "src/taumir/lower.tr"
            long long svo = lower_expr(m, lf, obj);
#line 7184 "src/taumir/lower.tr"
            if ((svo < 0LL)) {
#line 7184 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7185 "src/taumir/lower.tr"
            long long svdata = _emit_field_get(m, lf, svo, 0LL, 0LL);
#line 7186 "src/taumir/lower.tr"
            long long svlen = _emit_field_get(m, lf, svo, 8LL, 0LL);
#line 7187 "src/taumir/lower.tr"
            long long svz = LFunc_new_vreg(lf);
#line 7188 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(svz, 0LL));
#line 7189 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_slice", 16LL));
#line 7190 "src/taumir/lower.tr"
            List_i64* sva = (void*)List_i64_new();
#line 7191 "src/taumir/lower.tr"
            List_i64_append(sva, svdata);
#line 7191 "src/taumir/lower.tr"
            List_i64_append(sva, svz);
#line 7191 "src/taumir/lower.tr"
            List_i64_append(sva, svlen);
#line 7192 "src/taumir/lower.tr"
            long long svd = LFunc_new_vreg(lf);
#line 7193 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(svd, _tr_str_lit_len("_tr_rt_str_slice", 16LL), sva));
#line 7194 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, svd, 1LL);
#line 7195 "src/taumir/lower.tr"
            _fresh_mark(lf, svd);
#line 7196 "src/taumir/lower.tr"
            long long _trret2743 = svd;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(sva);
            return _trret2743;
        }
#line 7200 "src/taumir/lower.tr"
        if (((_tr_str_eqv((recv_cls), (_tr_str_lit_len("StringObj", 9LL))) && _tr_str_eqv((method), (_tr_str_lit_len("as_str", 6LL)))) && (margs->len == 0LL))) {
#line 7201 "src/taumir/lower.tr"
            long long soo = lower_expr(m, lf, obj);
#line 7202 "src/taumir/lower.tr"
            if ((soo < 0LL)) {
#line 7202 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7203 "src/taumir/lower.tr"
            long long sodata = _emit_field_get(m, lf, soo, 0LL, 0LL);
#line 7204 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_str_new", 14LL));
#line 7205 "src/taumir/lower.tr"
            List_i64* soa = (void*)List_i64_new();
#line 7206 "src/taumir/lower.tr"
            List_i64_append(soa, sodata);
#line 7207 "src/taumir/lower.tr"
            long long sod = LFunc_new_vreg(lf);
#line 7208 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(sod, _tr_str_lit_len("_tr_rt_str_new", 14LL), soa));
#line 7209 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, sod, 1LL);
#line 7210 "src/taumir/lower.tr"
            _fresh_mark(lf, sod);
#line 7211 "src/taumir/lower.tr"
            long long _trret2744 = sod;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(soa);
            return _trret2744;
        }
#line 7212 "src/taumir/lower.tr"
        if ((!_tr_str_eqv((recv_cls), (_tr_str_lit_len("", 0LL))))) {
#line 7215 "src/taumir/lower.tr"
            TrStr dmethod = _tr_str_retain(method);
#line 7216 "src/taumir/lower.tr"
            if (LModule_is_class(m, recv_cls)) {
#line 7217 "src/taumir/lower.tr"
                if (((_tr_str_eqv((method), (_tr_str_lit_len("get_index", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL)))) && ({ TrStr _cmpa_t17084 = (LModule_resolve_method(m, recv_cls, _tr_str_lit_len("__getitem__", 11LL))); TrStr _cmpb_t17085 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t17086 = !_tr_str_eqv(_cmpa_t17084, _cmpb_t17085); _tr_str_release(_cmpa_t17084); _cmpr_t17086; }))) {
#line 7218 "src/taumir/lower.tr"
                    TrStr _strtmp_t17087 = _tr_str_lit_len("__getitem__", 11LL);
                    _tr_str_release(dmethod);
                    dmethod = _strtmp_t17087;
                }
            }
#line 7219 "src/taumir/lower.tr"
            TrStr mangled = ({ TrStr _tr_cl = (_tr_strx_concatv((recv_cls), (_tr_str_lit_len("_", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dmethod)); _tr_str_release(_tr_cl); _tr_cres; });
#line 7220 "src/taumir/lower.tr"
            if (LModule_is_class(m, recv_cls)) {
#line 7221 "src/taumir/lower.tr"
                TrStr _strtmp_t17088 = LModule_resolve_method_ov(m, recv_cls, dmethod, margs->len);
                _tr_str_release(mangled);
                mangled = _strtmp_t17088;
#line 7222 "src/taumir/lower.tr"
                if (_tr_str_eqv((mangled), (_tr_str_lit_len("", 0LL)))) {
#line 7225 "src/taumir/lower.tr"
                    long long gmix = _find_generic_method(m, recv_cls, method);
#line 7226 "src/taumir/lower.tr"
                    if ((gmix < 0LL)) {
#line 7226 "src/taumir/lower.tr"
                        _tr_str_release(recv_cls);
                        _tr_str_release(amn);
                        _tr_str_release(dmethod);
                        _tr_str_release(mangled);
                        return (-1LL);
                    }
#line 7227 "src/taumir/lower.tr"
                    long long gm_self = lower_expr(m, lf, obj);
#line 7228 "src/taumir/lower.tr"
                    if ((gm_self < 0LL)) {
#line 7228 "src/taumir/lower.tr"
                        _tr_str_release(recv_cls);
                        _tr_str_release(amn);
                        _tr_str_release(dmethod);
                        _tr_str_release(mangled);
                        return (-1LL);
                    }
#line 7229 "src/taumir/lower.tr"
                    List_i64* gm_tags = (void*)List_i64_new();
#line 7230 "src/taumir/lower.tr"
                    List_TrStr* gm_cls = (void*)List_TrStr_new();
#line 7231 "src/taumir/lower.tr"
                    List_i64* gm_regs = (void*)List_i64_new();
#line 7232 "src/taumir/lower.tr"
                    List_i64_append(gm_tags, LFunc_vreg_type(lf, gm_self));
#line 7233 "src/taumir/lower.tr"
                    ({ TrStr _at_t17092 = (_own(recv_cls)); List_TrStr_append(gm_cls, _at_t17092); _tr_str_release(_at_t17092); });
#line 7234 "src/taumir/lower.tr"
                    List_i64_append(gm_regs, gm_self);
#line 7235 "src/taumir/lower.tr"
                    TrStr gm_name = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((recv_cls), (_tr_str_lit_len("_", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("__m", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 7236 "src/taumir/lower.tr"
                    long long gmj = 0LL;
#line 7237 "src/taumir/lower.tr"
                    while ((gmj < margs->len)) {
#line 7238 "src/taumir/lower.tr"
                        long long gmv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, gmj)));
#line 7239 "src/taumir/lower.tr"
                        if ((gmv < 0LL)) {
#line 7239 "src/taumir/lower.tr"
                            _tr_str_release(recv_cls);
                            _tr_str_release(amn);
                            _tr_str_release(dmethod);
                            _tr_str_release(mangled);
                            List_i64_free(gm_tags);
                            List_TrStr_free(gm_cls);
                            List_i64_free(gm_regs);
                            _tr_str_release(gm_name);
                            return (-1LL);
                        }
#line 7240 "src/taumir/lower.tr"
                        long long gmt = LFunc_vreg_type(lf, gmv);
#line 7241 "src/taumir/lower.tr"
                        TrStr gmc = _tr_str_lit_len("", 0LL);
#line 7242 "src/taumir/lower.tr"
                        if (((gmt == 10LL) || (gmt == 11LL))) {
#line 7243 "src/taumir/lower.tr"
                            TrStr _strtmp_t17093 = _recv_class(m, lf, ((HirExpr*)List_ptr_get(margs, gmj)));
                            _tr_str_release(gmc);
                            gmc = _strtmp_t17093;
#line 7244 "src/taumir/lower.tr"
                            if (_tr_str_eqv((gmc), (_tr_str_lit_len("", 0LL)))) {
#line 7244 "src/taumir/lower.tr"
                                _tr_str_release(recv_cls);
                                _tr_str_release(amn);
                                _tr_str_release(dmethod);
                                _tr_str_release(mangled);
                                List_i64_free(gm_tags);
                                List_TrStr_free(gm_cls);
                                List_i64_free(gm_regs);
                                _tr_str_release(gm_name);
                                _tr_str_release(gmc);
                                return (-1LL);
                            }
                        }
#line 7245 "src/taumir/lower.tr"
                        List_i64_append(gm_regs, gmv);
#line 7246 "src/taumir/lower.tr"
                        List_i64_append(gm_tags, gmt);
#line 7247 "src/taumir/lower.tr"
                        List_TrStr_append(gm_cls, gmc);
#line 7248 "src/taumir/lower.tr"
                        if ((gmj > 0LL)) {
#line 7248 "src/taumir/lower.tr"
                            ({ TrStr _ap_t17094 = (_tr_str_lit_len("_", 1LL)); _tr_str_append(&gm_name, _ap_t17094); });
                        }
#line 7249 "src/taumir/lower.tr"
                        ({ TrStr _ap_t17095 = (_tr_str_wrap(_tr_int_to_str((long long)(gmt)))); _tr_str_append(&gm_name, _ap_t17095); _tr_str_release(_ap_t17095); });
#line 7250 "src/taumir/lower.tr"
                        if ((!_tr_str_eqv((gmc), (_tr_str_lit_len("", 0LL))))) {
#line 7250 "src/taumir/lower.tr"
                            ({ TrStr _ap_t17096 = (gmc); _tr_str_append(&gm_name, _ap_t17096); });
                        }
#line 7251 "src/taumir/lower.tr"
                        gmj = (gmj + 1LL);
                        _tr_str_release(gmc);
                    }
#line 7252 "src/taumir/lower.tr"
                    if ((gm_regs->len > 6LL)) {
#line 7252 "src/taumir/lower.tr"
                        _tr_str_release(recv_cls);
                        _tr_str_release(amn);
                        _tr_str_release(dmethod);
                        _tr_str_release(mangled);
                        List_i64_free(gm_tags);
                        List_TrStr_free(gm_cls);
                        List_i64_free(gm_regs);
                        _tr_str_release(gm_name);
                        return (-1LL);
                    }
#line 7253 "src/taumir/lower.tr"
                    if ((!LModule_is_user_fn(m, gm_name))) {
#line 7254 "src/taumir/lower.tr"
                        if ((!_lir_lower_generic(m, ((HirFunction*)List_ptr_get(m->hir_prog->functions, gmix)), gm_tags, gm_cls, gm_name))) {
#line 7255 "src/taumir/lower.tr"
                            _tr_str_release(recv_cls);
                            _tr_str_release(amn);
                            _tr_str_release(dmethod);
                            _tr_str_release(mangled);
                            List_i64_free(gm_tags);
                            List_TrStr_free(gm_cls);
                            List_i64_free(gm_regs);
                            _tr_str_release(gm_name);
                            return (-1LL);
                        }
                    }
#line 7256 "src/taumir/lower.tr"
                    long long gm_ret = LModule_fn_ret_tag(m, gm_name);
#line 7257 "src/taumir/lower.tr"
                    long long gm_d = LFunc_new_vreg(lf);
#line 7258 "src/taumir/lower.tr"
                    LFunc_emit(lf, LInst_ctor_ICall(gm_d, gm_name, gm_regs));
#line 7259 "src/taumir/lower.tr"
                    LFunc_set_vreg_type(lf, gm_d, gm_ret);
#line 7260 "src/taumir/lower.tr"
                    if ((gm_ret == 1LL)) {
#line 7260 "src/taumir/lower.tr"
                        _fresh_mark(lf, gm_d);
                    }
#line 7261 "src/taumir/lower.tr"
                    long long _trret2745 = gm_d;
                    _tr_str_release(recv_cls);
                    _tr_str_release(amn);
                    _tr_str_release(dmethod);
                    _tr_str_release(mangled);
                    List_i64_free(gm_tags);
                    List_TrStr_free(gm_cls);
                    List_i64_free(gm_regs);
                    _tr_str_release(gm_name);
                    return _trret2745;
                }
            }
#line 7262 "src/taumir/lower.tr"
            long long rself = lower_expr(m, lf, obj);
#line 7263 "src/taumir/lower.tr"
            if ((rself < 0LL)) {
#line 7263 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                _tr_str_release(dmethod);
                _tr_str_release(mangled);
                return (-1LL);
            }
#line 7264 "src/taumir/lower.tr"
            long long _trret2746 = _lower_obj_call(m, lf, mangled, rself, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(dmethod);
            _tr_str_release(mangled);
            return _trret2746;
        }
#line 7265 "src/taumir/lower.tr"
        long long ovm = lower_expr(m, lf, obj);
#line 7266 "src/taumir/lower.tr"
        if ((ovm < 0LL)) {
#line 7266 "src/taumir/lower.tr"
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return (-1LL);
        }
#line 7267 "src/taumir/lower.tr"
        long long ovmt = LFunc_vreg_type(lf, ovm);
#line 7268 "src/taumir/lower.tr"
        if ((ovmt == 1LL)) {
#line 7269 "src/taumir/lower.tr"
            long long _trret2747 = _lower_str_method(m, lf, ovm, method, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2747;
        }
#line 7270 "src/taumir/lower.tr"
        if ((ovmt == 5LL)) {
#line 7271 "src/taumir/lower.tr"
            long long _trret2748 = _lower_float_method(m, lf, ovm, method, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2748;
        }
#line 7272 "src/taumir/lower.tr"
        if ((ovmt == 0LL)) {
#line 7273 "src/taumir/lower.tr"
            long long _trret2749 = _lower_int_method(m, lf, ovm, method, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2749;
        }
#line 7274 "src/taumir/lower.tr"
        if (_is_dict_tag(ovmt)) {
#line 7275 "src/taumir/lower.tr"
            long long _trret2750 = _lower_dict_method(m, lf, ovm, ovmt, method, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2750;
        }
#line 7276 "src/taumir/lower.tr"
        if (_is_set_tag(ovmt)) {
#line 7277 "src/taumir/lower.tr"
            long long _trret2751 = _lower_set_method(m, lf, ovm, ovmt, method, margs);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2751;
        }
#line 7278 "src/taumir/lower.tr"
        if ((((ovmt == 15LL) && (_tr_str_eqv((method), (_tr_str_lit_len("get_index", 9LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get", 3LL))))) && (margs->len == 1LL))) {
#line 7280 "src/taumir/lower.tr"
            long long tgt_idx = (-1LL);
#line 7281 "src/taumir/lower.tr"
            __auto_type _t17097 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(margs, 0LL)));
            if (_t17097.tag == HirExpr_ELitInt) {
                __auto_type tgt_v = _t17097.data.ELitInt.val;
                tgt_idx = tgt_v;
            } else if (1) {
                __auto_type _ = _t17097;
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7284 "src/taumir/lower.tr"
            AstType* tup_hty = hir_expr_type(obj);
#line 7285 "src/taumir/lower.tr"
            if (((tgt_idx < 0LL) || (tgt_idx >= tup_hty->args->len))) {
#line 7285 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7286 "src/taumir/lower.tr"
            long long tgt_tag = _tag_of(m, _TR_PTR_DEREF(((AstType**)List_ptr_get(tup_hty->args, tgt_idx))));
#line 7287 "src/taumir/lower.tr"
            if (((((tgt_tag < 0LL) || _is_list_tag(tgt_tag)) || _is_dict_tag(tgt_tag)) || _is_set_tag(tgt_tag))) {
#line 7287 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7288 "src/taumir/lower.tr"
            if ((tgt_tag == 5LL)) {
#line 7289 "src/taumir/lower.tr"
                long long tgr = _emit_field_get(m, lf, ovm, (tgt_idx * 8LL), 0LL);
#line 7290 "src/taumir/lower.tr"
                long long tgf = LFunc_new_vreg(lf);
#line 7291 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(tgf, tgr));
#line 7292 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, tgf, 5LL);
#line 7293 "src/taumir/lower.tr"
                long long _trret2752 = tgf;
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return _trret2752;
            }
#line 7294 "src/taumir/lower.tr"
            long long _trret2753 = _emit_field_get(m, lf, ovm, (tgt_idx * 8LL), tgt_tag);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2753;
        }
#line 7295 "src/taumir/lower.tr"
        if ((!_is_list_tag(ovmt))) {
#line 7295 "src/taumir/lower.tr"
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return (-1LL);
        }
#line 7296 "src/taumir/lower.tr"
        long long want_elem = _list_elem_tag(ovmt);
#line 7297 "src/taumir/lower.tr"
        if (((_tr_str_eqv((method), (_tr_str_lit_len("len", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("length", 6LL)))) && (margs->len == 0LL))) {
#line 7298 "src/taumir/lower.tr"
            long long _trret2754 = _str_call0(m, lf, _tr_str_lit_len("_tr_rt_list_len", 15LL), ovm, 0LL);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2754;
        }
#line 7299 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL))))) {
#line 7300 "src/taumir/lower.tr"
            if ((margs->len != 1LL)) {
#line 7300 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7301 "src/taumir/lower.tr"
            long long av = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7302 "src/taumir/lower.tr"
            if ((av < 0LL)) {
#line 7302 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7303 "src/taumir/lower.tr"
            long long avt = LFunc_vreg_type(lf, av);
#line 7305 "src/taumir/lower.tr"
            if (((want_elem == 0LL) && (avt == 4LL))) {
#line 7306 "src/taumir/lower.tr"
                avt = 0LL;
            }
#line 7307 "src/taumir/lower.tr"
            if ((avt != want_elem)) {
#line 7307 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7308 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7308 "src/taumir/lower.tr"
                _secure_str(m, lf, av);
            }
#line 7309 "src/taumir/lower.tr"
            if ((((want_elem == 10LL) || (want_elem == 11LL)) || (want_elem == 15LL))) {
#line 7309 "src/taumir/lower.tr"
                _secure_obj(m, lf, av);
            }
#line 7310 "src/taumir/lower.tr"
            if ((want_elem == 5LL)) {
#line 7311 "src/taumir/lower.tr"
                long long avfb = LFunc_new_vreg(lf);
#line 7312 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(avfb, av));
#line 7313 "src/taumir/lower.tr"
                av = avfb;
            }
#line 7314 "src/taumir/lower.tr"
            TrStr apush = _tr_str_lit_len("_tr_rt_list_push_i64", 20LL);
#line 7315 "src/taumir/lower.tr"
            if ((ovmt == 22LL)) {
#line 7315 "src/taumir/lower.tr"
                TrStr _strtmp_t17098 = _tr_str_lit_len("_tr_rt_blist_push", 17LL);
                _tr_str_release(apush);
                apush = _strtmp_t17098;
            }
#line 7316 "src/taumir/lower.tr"
            LModule_add_extern(m, apush);
#line 7317 "src/taumir/lower.tr"
            List_i64* ppa = (void*)List_i64_new();
#line 7318 "src/taumir/lower.tr"
            List_i64_append(ppa, ovm);
#line 7319 "src/taumir/lower.tr"
            List_i64_append(ppa, av);
#line 7320 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), apush, ppa));
#line 7321 "src/taumir/lower.tr"
            long long _trret2755 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(apush);
            List_i64_free(ppa);
            return _trret2755;
        }
#line 7322 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("get_index", 9LL))))) {
#line 7323 "src/taumir/lower.tr"
            if ((margs->len != 1LL)) {
#line 7323 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7324 "src/taumir/lower.tr"
            long long giv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7325 "src/taumir/lower.tr"
            if ((giv < 0LL)) {
#line 7325 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7326 "src/taumir/lower.tr"
            long long _trret2756 = _list_get_elem(m, lf, ovmt, ovm, giv);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2756;
        }
#line 7327 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))) && (margs->len == 2LL))) {
#line 7328 "src/taumir/lower.tr"
            long long sti = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7329 "src/taumir/lower.tr"
            if (((sti < 0LL) || (LFunc_vreg_type(lf, sti) != 0LL))) {
#line 7329 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7330 "src/taumir/lower.tr"
            long long stv = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 7331 "src/taumir/lower.tr"
            if ((stv < 0LL)) {
#line 7331 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7332 "src/taumir/lower.tr"
            long long stvt = LFunc_vreg_type(lf, stv);
#line 7333 "src/taumir/lower.tr"
            if (((want_elem == 0LL) && (stvt == 4LL))) {
#line 7333 "src/taumir/lower.tr"
                stvt = 0LL;
            }
#line 7334 "src/taumir/lower.tr"
            if ((stvt != want_elem)) {
#line 7334 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7335 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7335 "src/taumir/lower.tr"
                _secure_str(m, lf, stv);
            }
#line 7336 "src/taumir/lower.tr"
            if ((((want_elem == 10LL) || (want_elem == 11LL)) || (want_elem == 15LL))) {
#line 7336 "src/taumir/lower.tr"
                _secure_obj(m, lf, stv);
            }
#line 7337 "src/taumir/lower.tr"
            if ((want_elem == 5LL)) {
#line 7338 "src/taumir/lower.tr"
                long long stfb = LFunc_new_vreg(lf);
#line 7339 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IFBits(stfb, stv));
#line 7340 "src/taumir/lower.tr"
                stv = stfb;
            }
#line 7341 "src/taumir/lower.tr"
            long long st_addr = _inline_list_addr(m, lf, ovm, sti, _list_stride(ovmt));
#line 7342 "src/taumir/lower.tr"
            if ((ovmt == 22LL)) {
#line 7343 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IStoreB(st_addr, 0LL, stv));
            } else {
#line 7345 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IStore(st_addr, 0LL, stv, 2LL));
            }
#line 7346 "src/taumir/lower.tr"
            long long _trret2757 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2757;
        }
#line 7347 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL))) && (margs->len == 0LL))) {
#line 7348 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_pop_i64", 19LL));
#line 7349 "src/taumir/lower.tr"
            List_i64* poa = (void*)List_i64_new();
#line 7350 "src/taumir/lower.tr"
            List_i64_append(poa, ovm);
#line 7351 "src/taumir/lower.tr"
            long long pod = LFunc_new_vreg(lf);
#line 7352 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(pod, _tr_str_lit_len("_tr_rt_list_pop_i64", 19LL), poa));
#line 7353 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, pod, want_elem);
#line 7354 "src/taumir/lower.tr"
            long long _trret2758 = pod;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(poa);
            return _trret2758;
        }
#line 7355 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("index_of", 8LL))) && (margs->len == 1LL))) {
#line 7356 "src/taumir/lower.tr"
            long long ixa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7357 "src/taumir/lower.tr"
            if ((ixa < 0LL)) {
#line 7357 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7358 "src/taumir/lower.tr"
            long long ixat = LFunc_vreg_type(lf, ixa);
#line 7359 "src/taumir/lower.tr"
            if (((want_elem == 0LL) && (ixat == 4LL))) {
#line 7359 "src/taumir/lower.tr"
                ixat = 0LL;
            }
#line 7360 "src/taumir/lower.tr"
            if ((ixat != want_elem)) {
#line 7360 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7361 "src/taumir/lower.tr"
            TrStr ixsym = _tr_str_lit_len("_tr_rt_list_index_i64", 21LL);
#line 7362 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7362 "src/taumir/lower.tr"
                TrStr _strtmp_t17101 = _tr_str_lit_len("_tr_rt_list_index_str", 21LL);
                _tr_str_release(ixsym);
                ixsym = _strtmp_t17101;
            }
#line 7363 "src/taumir/lower.tr"
            LModule_add_extern(m, ixsym);
#line 7364 "src/taumir/lower.tr"
            List_i64* ixargs = (void*)List_i64_new();
#line 7365 "src/taumir/lower.tr"
            List_i64_append(ixargs, ovm);
#line 7366 "src/taumir/lower.tr"
            List_i64_append(ixargs, ixa);
#line 7367 "src/taumir/lower.tr"
            long long ixd = LFunc_new_vreg(lf);
#line 7368 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ixd, ixsym, ixargs));
#line 7369 "src/taumir/lower.tr"
            long long _trret2759 = ixd;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(ixsym);
            List_i64_free(ixargs);
            return _trret2759;
        }
#line 7370 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("contains", 8LL))) && (margs->len == 1LL))) {
#line 7371 "src/taumir/lower.tr"
            long long cxa = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7372 "src/taumir/lower.tr"
            if ((cxa < 0LL)) {
#line 7372 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7373 "src/taumir/lower.tr"
            long long cxat = LFunc_vreg_type(lf, cxa);
#line 7374 "src/taumir/lower.tr"
            if (((want_elem == 0LL) && (cxat == 4LL))) {
#line 7374 "src/taumir/lower.tr"
                cxat = 0LL;
            }
#line 7375 "src/taumir/lower.tr"
            if ((cxat != want_elem)) {
#line 7375 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7376 "src/taumir/lower.tr"
            TrStr cxsym = _tr_str_lit_len("_tr_rt_list_contains_i64", 24LL);
#line 7377 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7377 "src/taumir/lower.tr"
                TrStr _strtmp_t17103 = _tr_str_lit_len("_tr_rt_list_contains_str", 24LL);
                _tr_str_release(cxsym);
                cxsym = _strtmp_t17103;
            }
#line 7378 "src/taumir/lower.tr"
            LModule_add_extern(m, cxsym);
#line 7379 "src/taumir/lower.tr"
            List_i64* cxargs = (void*)List_i64_new();
#line 7380 "src/taumir/lower.tr"
            List_i64_append(cxargs, ovm);
#line 7381 "src/taumir/lower.tr"
            List_i64_append(cxargs, cxa);
#line 7382 "src/taumir/lower.tr"
            long long cxd = LFunc_new_vreg(lf);
#line 7383 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(cxd, cxsym, cxargs));
#line 7384 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, cxd, 4LL);
#line 7385 "src/taumir/lower.tr"
            long long _trret2760 = cxd;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(cxsym);
            List_i64_free(cxargs);
            return _trret2760;
        }
#line 7386 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("count", 5LL))) && (margs->len == 1LL))) {
#line 7387 "src/taumir/lower.tr"
            long long cta = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7388 "src/taumir/lower.tr"
            if ((cta < 0LL)) {
#line 7388 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7389 "src/taumir/lower.tr"
            long long ctat = LFunc_vreg_type(lf, cta);
#line 7390 "src/taumir/lower.tr"
            if (((want_elem == 0LL) && (ctat == 4LL))) {
#line 7390 "src/taumir/lower.tr"
                ctat = 0LL;
            }
#line 7391 "src/taumir/lower.tr"
            if ((ctat != want_elem)) {
#line 7391 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7392 "src/taumir/lower.tr"
            TrStr ctsym = _tr_str_lit_len("_tr_rt_list_count_i64", 21LL);
#line 7393 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7393 "src/taumir/lower.tr"
                TrStr _strtmp_t17105 = _tr_str_lit_len("_tr_rt_list_count_str", 21LL);
                _tr_str_release(ctsym);
                ctsym = _strtmp_t17105;
            }
#line 7394 "src/taumir/lower.tr"
            LModule_add_extern(m, ctsym);
#line 7395 "src/taumir/lower.tr"
            List_i64* ctargs = (void*)List_i64_new();
#line 7396 "src/taumir/lower.tr"
            List_i64_append(ctargs, ovm);
#line 7397 "src/taumir/lower.tr"
            List_i64_append(ctargs, cta);
#line 7398 "src/taumir/lower.tr"
            long long ctd = LFunc_new_vreg(lf);
#line 7399 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(ctd, ctsym, ctargs));
#line 7400 "src/taumir/lower.tr"
            long long _trret2761 = ctd;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(ctsym);
            List_i64_free(ctargs);
            return _trret2761;
        }
#line 7401 "src/taumir/lower.tr"
        if (((((_tr_str_eqv((method), (_tr_str_lit_len("min", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("min_val", 7LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("max", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("max_val", 7LL)))) && (margs->len == 0LL))) {
#line 7402 "src/taumir/lower.tr"
            if ((want_elem != 0LL)) {
#line 7402 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7403 "src/taumir/lower.tr"
            TrStr mmsym = _tr_str_lit_len("_tr_rt_list_min_i64", 19LL);
#line 7404 "src/taumir/lower.tr"
            if ((_tr_str_eqv((method), (_tr_str_lit_len("max", 3LL))) || _tr_str_eqv((method), (_tr_str_lit_len("max_val", 7LL))))) {
#line 7404 "src/taumir/lower.tr"
                TrStr _strtmp_t17107 = _tr_str_lit_len("_tr_rt_list_max_i64", 19LL);
                _tr_str_release(mmsym);
                mmsym = _strtmp_t17107;
            }
#line 7405 "src/taumir/lower.tr"
            long long _trret2762 = _list_call1(m, lf, mmsym, ovm, 0LL);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            _tr_str_release(mmsym);
            return _trret2762;
        }
#line 7406 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("sum", 3LL))) && (margs->len == 0LL))) {
#line 7407 "src/taumir/lower.tr"
            if ((want_elem == 0LL)) {
#line 7408 "src/taumir/lower.tr"
                long long _trret2763 = _list_call1(m, lf, _tr_str_lit_len("_tr_rt_list_sum_i64", 19LL), ovm, 0LL);
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return _trret2763;
            }
#line 7409 "src/taumir/lower.tr"
            if ((want_elem == 5LL)) {
#line 7410 "src/taumir/lower.tr"
                LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_sum_f64", 19LL));
#line 7411 "src/taumir/lower.tr"
                long long fsum = LFunc_new_vreg(lf);
#line 7412 "src/taumir/lower.tr"
                List_i64* fsa = (void*)List_i64_new();
#line 7413 "src/taumir/lower.tr"
                List_i64_append(fsa, ovm);
#line 7414 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_ICall(fsum, _tr_str_lit_len("_tr_rt_list_sum_f64", 19LL), fsa));
#line 7415 "src/taumir/lower.tr"
                long long fsr = LFunc_new_vreg(lf);
#line 7416 "src/taumir/lower.tr"
                LFunc_emit(lf, LInst_ctor_IBitsF(fsr, fsum));
#line 7417 "src/taumir/lower.tr"
                LFunc_set_vreg_type(lf, fsr, 5LL);
#line 7418 "src/taumir/lower.tr"
                long long _trret2764 = fsr;
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                List_i64_free(fsa);
                return _trret2764;
            }
#line 7419 "src/taumir/lower.tr"
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return (-1LL);
        }
#line 7420 "src/taumir/lower.tr"
        if (((_tr_str_eqv((method), (_tr_str_lit_len("clone", 5LL))) || _tr_str_eqv((method), (_tr_str_lit_len("copy", 4LL)))) && (margs->len == 0LL))) {
#line 7421 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_clone", 17LL));
#line 7422 "src/taumir/lower.tr"
            List_i64* cla = (void*)List_i64_new();
#line 7423 "src/taumir/lower.tr"
            List_i64_append(cla, ovm);
#line 7424 "src/taumir/lower.tr"
            long long cld = LFunc_new_vreg(lf);
#line 7425 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(cld, _tr_str_lit_len("_tr_rt_list_clone", 17LL), cla));
#line 7426 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, cld, ovmt);
#line 7427 "src/taumir/lower.tr"
            long long _trret2765 = cld;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(cla);
            return _trret2765;
        }
#line 7428 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL))) && (margs->len == 1LL))) {
#line 7429 "src/taumir/lower.tr"
            long long rmi = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7430 "src/taumir/lower.tr"
            if (((rmi < 0LL) || (LFunc_vreg_type(lf, rmi) != 0LL))) {
#line 7430 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7431 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_remove", 18LL));
#line 7432 "src/taumir/lower.tr"
            List_i64* rma = (void*)List_i64_new();
#line 7433 "src/taumir/lower.tr"
            List_i64_append(rma, ovm);
#line 7434 "src/taumir/lower.tr"
            List_i64_append(rma, rmi);
#line 7435 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_remove", 18LL), rma));
#line 7436 "src/taumir/lower.tr"
            long long _trret2766 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(rma);
            return _trret2766;
        }
#line 7437 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("swap", 4LL))) && (margs->len == 2LL))) {
#line 7438 "src/taumir/lower.tr"
            long long swi = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7439 "src/taumir/lower.tr"
            if (((swi < 0LL) || (LFunc_vreg_type(lf, swi) != 0LL))) {
#line 7439 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7440 "src/taumir/lower.tr"
            long long swj = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 1LL)));
#line 7441 "src/taumir/lower.tr"
            if (((swj < 0LL) || (LFunc_vreg_type(lf, swj) != 0LL))) {
#line 7441 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7442 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_swap", 16LL));
#line 7443 "src/taumir/lower.tr"
            List_i64* swa = (void*)List_i64_new();
#line 7444 "src/taumir/lower.tr"
            List_i64_append(swa, ovm);
#line 7445 "src/taumir/lower.tr"
            List_i64_append(swa, swi);
#line 7446 "src/taumir/lower.tr"
            List_i64_append(swa, swj);
#line 7447 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_swap", 16LL), swa));
#line 7448 "src/taumir/lower.tr"
            long long _trret2767 = ovm;
            List_i64_free(swa);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2767;
        }
#line 7449 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("join", 4LL))) && (margs->len == 1LL))) {
#line 7450 "src/taumir/lower.tr"
            if ((ovmt != 3LL)) {
#line 7450 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7451 "src/taumir/lower.tr"
            long long jsep = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7452 "src/taumir/lower.tr"
            if (((jsep < 0LL) || (LFunc_vreg_type(lf, jsep) != 1LL))) {
#line 7452 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7453 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_join", 16LL));
#line 7454 "src/taumir/lower.tr"
            List_i64* jargs = (void*)List_i64_new();
#line 7455 "src/taumir/lower.tr"
            List_i64_append(jargs, ovm);
#line 7456 "src/taumir/lower.tr"
            List_i64_append(jargs, jsep);
#line 7457 "src/taumir/lower.tr"
            long long jd = LFunc_new_vreg(lf);
#line 7458 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall(jd, _tr_str_lit_len("_tr_rt_list_join", 16LL), jargs));
#line 7459 "src/taumir/lower.tr"
            LFunc_set_vreg_type(lf, jd, 1LL);
#line 7460 "src/taumir/lower.tr"
            _fresh_mark(lf, jd);
#line 7461 "src/taumir/lower.tr"
            long long _trret2768 = jd;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(jargs);
            return _trret2768;
        }
#line 7462 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("is_empty", 8LL))) && (margs->len == 0LL))) {
#line 7463 "src/taumir/lower.tr"
            long long _trret2769 = _list_call1(m, lf, _tr_str_lit_len("_tr_rt_list_is_empty", 20LL), ovm, 4LL);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2769;
        }
#line 7464 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("first", 5LL))) && (margs->len == 0LL))) {
#line 7465 "src/taumir/lower.tr"
            long long _trret2770 = _list_call1(m, lf, _tr_str_lit_len("_tr_rt_list_first_i64", 21LL), ovm, want_elem);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2770;
        }
#line 7466 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("last", 4LL))) && (margs->len == 0LL))) {
#line 7467 "src/taumir/lower.tr"
            long long _trret2771 = _list_call1(m, lf, _tr_str_lit_len("_tr_rt_list_last_i64", 20LL), ovm, want_elem);
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            return _trret2771;
        }
#line 7468 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("reverse", 7LL))) && (margs->len == 0LL))) {
#line 7469 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_reverse", 19LL));
#line 7470 "src/taumir/lower.tr"
            List_i64* rva = (void*)List_i64_new();
#line 7471 "src/taumir/lower.tr"
            List_i64_append(rva, ovm);
#line 7472 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_reverse", 19LL), rva));
#line 7473 "src/taumir/lower.tr"
            long long _trret2772 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(rva);
            return _trret2772;
        }
#line 7474 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL))) && (margs->len == 1LL))) {
#line 7475 "src/taumir/lower.tr"
            long long exo = lower_expr(m, lf, ((HirExpr*)List_ptr_get(margs, 0LL)));
#line 7476 "src/taumir/lower.tr"
            if (((exo < 0LL) || (LFunc_vreg_type(lf, exo) != ovmt))) {
#line 7476 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7477 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_extend", 18LL));
#line 7478 "src/taumir/lower.tr"
            List_i64* exa = (void*)List_i64_new();
#line 7479 "src/taumir/lower.tr"
            List_i64_append(exa, ovm);
#line 7480 "src/taumir/lower.tr"
            List_i64_append(exa, exo);
#line 7481 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_extend", 18LL), exa));
#line 7482 "src/taumir/lower.tr"
            long long _trret2773 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(exa);
            return _trret2773;
        }
#line 7483 "src/taumir/lower.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL))) && (margs->len == 0LL))) {
#line 7484 "src/taumir/lower.tr"
            LModule_add_extern(m, _tr_str_lit_len("_tr_rt_list_clear", 17LL));
#line 7485 "src/taumir/lower.tr"
            List_i64* cla = (void*)List_i64_new();
#line 7486 "src/taumir/lower.tr"
            List_i64_append(cla, ovm);
#line 7487 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), _tr_str_lit_len("_tr_rt_list_clear", 17LL), cla));
#line 7488 "src/taumir/lower.tr"
            long long _trret2774 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(cla);
            return _trret2774;
        }
#line 7489 "src/taumir/lower.tr"
        if ((((_tr_str_eqv((method), (_tr_str_lit_len("sort", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("sort_asc", 8LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("sort_desc", 9LL)))) && (margs->len == 0LL))) {
#line 7490 "src/taumir/lower.tr"
            if (((want_elem != 0LL) && (want_elem != 1LL))) {
#line 7490 "src/taumir/lower.tr"
                _tr_str_release(recv_cls);
                _tr_str_release(amn);
                return (-1LL);
            }
#line 7491 "src/taumir/lower.tr"
            long long dirv = LFunc_new_vreg(lf);
#line 7492 "src/taumir/lower.tr"
            long long dir = 1LL;
#line 7493 "src/taumir/lower.tr"
            if (_tr_str_eqv((method), (_tr_str_lit_len("sort_desc", 9LL)))) {
#line 7493 "src/taumir/lower.tr"
                dir = (0LL - 1LL);
            }
#line 7494 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_IConst(dirv, dir));
#line 7495 "src/taumir/lower.tr"
            TrStr sortsym = _tr_str_lit_len("_tr_rt_list_sort", 16LL);
#line 7496 "src/taumir/lower.tr"
            if ((want_elem == 1LL)) {
#line 7496 "src/taumir/lower.tr"
                TrStr _strtmp_t17116 = _tr_str_lit_len("_tr_rt_list_sort_str", 20LL);
                _tr_str_release(sortsym);
                sortsym = _strtmp_t17116;
            }
#line 7497 "src/taumir/lower.tr"
            LModule_add_extern(m, sortsym);
#line 7498 "src/taumir/lower.tr"
            List_i64* soa = (void*)List_i64_new();
#line 7499 "src/taumir/lower.tr"
            List_i64_append(soa, ovm);
#line 7500 "src/taumir/lower.tr"
            List_i64_append(soa, dirv);
#line 7501 "src/taumir/lower.tr"
            LFunc_emit(lf, LInst_ctor_ICall((-1LL), sortsym, soa));
#line 7502 "src/taumir/lower.tr"
            long long _trret2775 = ovm;
            _tr_str_release(recv_cls);
            _tr_str_release(amn);
            List_i64_free(soa);
            _tr_str_release(sortsym);
            return _trret2775;
        }
#line 7503 "src/taumir/lower.tr"
        _tr_str_release(recv_cls);
        _tr_str_release(amn);
        return (-1LL);
    } else if (1) {
        __auto_type _ = _t16869;
#line 7505 "src/taumir/lower.tr"
        return (-1LL);
    }
}

__attribute__((hot)) long long lower_expr(LModule* m, LFunc* lf, HirExpr* e) {
#line 7508 "src/taumir/lower.tr"
    HirExpr* gu = _gen_ret_unwrap(m, e);
#line 7509 "src/taumir/lower.tr"
    if ((((unsigned long long)(gu)) != ((unsigned long long)(e)))) {
#line 7509 "src/taumir/lower.tr"
        return lower_expr(m, lf, gu);
    }
#line 7510 "src/taumir/lower.tr"
    long long r = _lower_expr_impl(m, lf, e);
#line 7511 "src/taumir/lower.tr"
    if (((r < 0LL) && _tr_str_eqv((m->fail_note), (_tr_str_lit_len("", 0LL))))) {
#line 7512 "src/taumir/lower.tr"
        TrStr _sfo_t17118 = m->fail_note;
        m->fail_note = ({ TrStr _tr_cr = (_expr_kind(e)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("unsupported expression: ", 24LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(_sfo_t17118);
    }
#line 7513 "src/taumir/lower.tr"
    return r;
}

