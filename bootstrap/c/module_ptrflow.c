#include "tauraro_types.h"

bool pf_has(List_TrStr* v, TrStr s);
void pf_add(List_TrStr* v, TrStr s);
bool pf_under(TrStr p, TrStr n);
List_TrStr* pf_vcopy(List_TrStr* v);
List_TrStr* pf_inter(List_TrStr* a, List_TrStr* b);
void pf_assign_from(PfState* into, PfState* o);
bool pf_has_pair(PfState* st, TrStr a, TrStr b);
void pf_merge(PfState* into, PfState* o);
bool pf_null(HirExpr* e);
TrStr pf_path(HirExpr* e);
TrStr pf_root(HirExpr* e);
bool pf_is_dealloc(HirExpr* callee);
TrStr pf_callee_name(HirExpr* callee);
TrStr pf_stack_src(HirExpr* e, PfState* st, PfCtx* cx);
long long pf_lit(HirExpr* e);
bool pf_is_lit(HirExpr* e);
bool pf_named_call(HirExpr* callee, TrStr want);
bool pf_is_alloc(HirExpr* val);
long long pf_alloc_n(HirExpr* val);
bool pf_is_null_lit(HirExpr* val);
long long pf_size_of(PfState* st, TrStr path);
void pf_kill(PfState* st, TrStr path);
void pf_kill_consts(PfState* st);
long long pf_val(PfState* st, HirExpr* e);
List_TrStr* pf_drop_under(List_TrStr* v, TrStr path);
void pf_kill_fields(PfState* st, TrStr path);
void pf_link(PfState* st, TrStr a, TrStr b);
void pf_free(PfState* st, TrStr path);
TrStr pf_is_freed(PfState* st, TrStr path);
bool pf_zeroish(HirExpr* e);
TrStr pf_nulltest(HirExpr* cond);
void pf_refine(PfState* st, TrStr test, bool taken);
void pf_block(PfCtx* cx, HirBlock* b, PfState* st);
void pf_use_msg(PfCtx* cx, TrStr name);
void pf_exprs(PfCtx* cx, List_ptr* v, PfState* st);
void pf_branchy_block(PfCtx* cx, HirBlock* b, PfState* st);
void pf_ptr_checks(PfCtx* cx, PfState* st, HirExpr* o, TrStr m, List_ptr* args);
void pf_expr(PfCtx* cx, HirExpr* e, PfState* st);
void pf_leak_warn(PfCtx* cx, TrStr name, TrStr why);
void pf_leak_check(PfCtx* cx, PfState* st, TrStr why);
void pf_bind(PfCtx* cx, PfState* st, TrStr path, HirExpr* val, bool simple);
long long pf_interior_size(PfState* st, HirExpr* val);
void pf_declare(PfCtx* cx, PfState* st, TrStr name, HirExpr* val);
void pf_assign(PfCtx* cx, PfState* st, HirExpr* tgt, HirExpr* val);
void pf_exit_loop_ctx(PfCtx* cx, PfState* brk_out, PfState* cnt_out);
void pf_loop(PfCtx* cx, PfState* st, HirExpr* cond, TrStr lv, HirBlock* body, bool always);
void pf_stmt(PfCtx* cx, HirStmt* sp, PfState* st);
List_i64* pf_run_fn(HirFunction* hf, TrMap* summaries, TrMap* externs, bool report, List_TrStr* errs);

__attribute__((malloc,returns_nonnull,hot)) PfState* PfState_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 35 "src/ptrflow.tr"
    PfState* s = ((PfState*)_tr_obj_alloc(sizeof(PfState)));
#line 36 "src/ptrflow.tr"
    { void* _cfn_t2957 = (void*)((void*)List_TrStr_new()); void* _cfo_t2957 = (void*)(s->freed); s->freed = (List_TrStr*)_cfn_t2957; _tr_ar_coll(_cfo_t2957, ({ static const _TrDropDesc _tdd_t2956 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2956; })); }
#line 37 "src/ptrflow.tr"
    { void* _cfn_t2959 = (void*)((void*)List_TrStr_new()); void* _cfo_t2959 = (void*)(s->pa); s->pa = (List_TrStr*)_cfn_t2959; _tr_ar_coll(_cfo_t2959, ({ static const _TrDropDesc _tdd_t2958 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2958; })); }
#line 38 "src/ptrflow.tr"
    { void* _cfn_t2961 = (void*)((void*)List_TrStr_new()); void* _cfo_t2961 = (void*)(s->pb); s->pb = (List_TrStr*)_cfn_t2961; _tr_ar_coll(_cfo_t2961, ({ static const _TrDropDesc _tdd_t2960 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2960; })); }
#line 39 "src/ptrflow.tr"
    { void* _cfn_t2963 = (void*)((void*)List_TrStr_new()); void* _cfo_t2963 = (void*)(s->stk); s->stk = (List_TrStr*)_cfn_t2963; _tr_ar_coll(_cfo_t2963, ({ static const _TrDropDesc _tdd_t2962 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2962; })); }
#line 40 "src/ptrflow.tr"
    { void* _cfn_t2965 = (void*)((void*)List_TrStr_new()); void* _cfo_t2965 = (void*)(s->inval); s->inval = (List_TrStr*)_cfn_t2965; _tr_ar_coll(_cfo_t2965, ({ static const _TrDropDesc _tdd_t2964 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2964; })); }
#line 41 "src/ptrflow.tr"
    { void* _cfn_t2967 = (void*)((void*)List_TrStr_new()); void* _cfo_t2967 = (void*)(s->own); s->own = (List_TrStr*)_cfn_t2967; _tr_ar_coll(_cfo_t2967, ({ static const _TrDropDesc _tdd_t2966 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2966; })); }
#line 42 "src/ptrflow.tr"
    { void* _cfn_t2969 = (void*)((void*)List_TrStr_new()); void* _cfo_t2969 = (void*)(s->nul); s->nul = (List_TrStr*)_cfn_t2969; _tr_ar_coll(_cfo_t2969, ({ static const _TrDropDesc _tdd_t2968 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2968; })); }
#line 43 "src/ptrflow.tr"
    { void* _cfn_t2971 = (void*)((void*)List_TrStr_new()); void* _cfo_t2971 = (void*)(s->sz); s->sz = (List_TrStr*)_cfn_t2971; _tr_ar_coll(_cfo_t2971, ({ static const _TrDropDesc _tdd_t2970 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2970; })); }
#line 44 "src/ptrflow.tr"
    s->dead = false;
#line 45 "src/ptrflow.tr"
    return s;
}

__attribute__((hot)) PfState* PfState_copy(PfState* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 48 "src/ptrflow.tr"
    PfState* s = PfState_init();
#line 49 "src/ptrflow.tr"
    long long i = 0LL;
#line 50 "src/ptrflow.tr"
    while ((i < self->freed->len)) {
#line 51 "src/ptrflow.tr"
        ({ TrStr _ord_t2972 = (List_TrStr_get(self->freed, i)); List_TrStr_append(s->freed, _ord_t2972); _tr_str_release(_ord_t2972); });
#line 52 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 53 "src/ptrflow.tr"
    i = 0LL;
#line 54 "src/ptrflow.tr"
    while ((i < self->pa->len)) {
#line 55 "src/ptrflow.tr"
        ({ TrStr _ord_t2973 = (List_TrStr_get(self->pa, i)); List_TrStr_append(s->pa, _ord_t2973); _tr_str_release(_ord_t2973); });
#line 56 "src/ptrflow.tr"
        ({ TrStr _ord_t2974 = (List_TrStr_get(self->pb, i)); List_TrStr_append(s->pb, _ord_t2974); _tr_str_release(_ord_t2974); });
#line 57 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 58 "src/ptrflow.tr"
    i = 0LL;
#line 59 "src/ptrflow.tr"
    while ((i < self->stk->len)) {
#line 60 "src/ptrflow.tr"
        ({ TrStr _ord_t2975 = (List_TrStr_get(self->stk, i)); List_TrStr_append(s->stk, _ord_t2975); _tr_str_release(_ord_t2975); });
#line 61 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 62 "src/ptrflow.tr"
    { void* _cfn_t2977 = (void*)(pf_vcopy(self->inval)); void* _cfo_t2977 = (void*)(s->inval); s->inval = (List_TrStr*)_cfn_t2977; _tr_ar_coll(_cfo_t2977, ({ static const _TrDropDesc _tdd_t2976 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2976; })); }
#line 63 "src/ptrflow.tr"
    { void* _cfn_t2979 = (void*)(pf_vcopy(self->own)); void* _cfo_t2979 = (void*)(s->own); s->own = (List_TrStr*)_cfn_t2979; _tr_ar_coll(_cfo_t2979, ({ static const _TrDropDesc _tdd_t2978 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2978; })); }
#line 64 "src/ptrflow.tr"
    { void* _cfn_t2981 = (void*)(pf_vcopy(self->nul)); void* _cfo_t2981 = (void*)(s->nul); s->nul = (List_TrStr*)_cfn_t2981; _tr_ar_coll(_cfo_t2981, ({ static const _TrDropDesc _tdd_t2980 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2980; })); }
#line 65 "src/ptrflow.tr"
    { void* _cfn_t2983 = (void*)(pf_vcopy(self->sz)); void* _cfo_t2983 = (void*)(s->sz); s->sz = (List_TrStr*)_cfn_t2983; _tr_ar_coll(_cfo_t2983, ({ static const _TrDropDesc _tdd_t2982 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2982; })); }
#line 66 "src/ptrflow.tr"
    s->dead = self->dead;
#line 67 "src/ptrflow.tr"
    return s;
}

__attribute__((malloc,returns_nonnull,hot)) PfCtx* PfCtx_init(TrMap* summaries) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 174 "src/ptrflow.tr"
    PfCtx* c = ((PfCtx*)_tr_obj_alloc(sizeof(PfCtx)));
#line 175 "src/ptrflow.tr"
    { void* _cfn_t2985 = (void*)((void*)List_TrStr_new()); void* _cfo_t2985 = (void*)(c->errs); c->errs = (List_TrStr*)_cfn_t2985; _tr_ar_coll(_cfo_t2985, ({ static const _TrDropDesc _tdd_t2984 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2984; })); }
#line 176 "src/ptrflow.tr"
    c->line = 0LL;
#line 177 "src/ptrflow.tr"
    TrStr _sfo_t2986 = c->fn_name;
    c->fn_name = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2986);
#line 178 "src/ptrflow.tr"
    c->ret_from = false;
#line 179 "src/ptrflow.tr"
    c->is_main = false;
#line 180 "src/ptrflow.tr"
    { void* _cfn_t2988 = (void*)((void*)List_TrStr_new()); void* _cfo_t2988 = (void*)(c->params); c->params = (List_TrStr*)_cfn_t2988; _tr_ar_coll(_cfo_t2988, ({ static const _TrDropDesc _tdd_t2987 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2987; })); }
#line 181 "src/ptrflow.tr"
    { void* _cfn_t2990 = (void*)((void*)List_TrStr_new()); void* _cfo_t2990 = (void*)(c->locals); c->locals = (List_TrStr*)_cfn_t2990; _tr_ar_coll(_cfo_t2990, ({ static const _TrDropDesc _tdd_t2989 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2989; })); }
#line 182 "src/ptrflow.tr"
    { void* _cfn_t2993 = (void*)(((TrMap*)_tr_coll_retain(summaries))); void* _cfo_t2993 = (void*)(c->summaries); c->summaries = (TrMap*)_cfn_t2993; _tr_ar_coll(_cfo_t2993, ({ static const _TrDropDesc _tdd_t2991 = {_TR_DK_LIST_FLAT, 0, 0}; static const _TrDropDesc _tdd_t2992 = {_TR_DK_DICT, &_tdd_t2991, 0}; &_tdd_t2992; })); }
#line 183 "src/ptrflow.tr"
    PfState* _cltmp_t2994 = PfState_init();
    _tr_obj_release(c->ret_acc, _trdrop_PfState);
    c->ret_acc = _cltmp_t2994;
#line 184 "src/ptrflow.tr"
    c->ret_acc->dead = true;
#line 185 "src/ptrflow.tr"
    c->ret_seen = false;
#line 186 "src/ptrflow.tr"
    { void* _cfn_t2997 = (void*)((void*)List_ptr_new()); void* _cfo_t2997 = (void*)(c->brk); c->brk = (List_ptr*)_cfn_t2997; _tr_ar_coll(_cfo_t2997, ({ static const _TrDropDesc _tdd_t2995 = {_TR_DK_OBJ, 0, _trdrop_PfState}; static const _TrDropDesc _tdd_t2996 = {_TR_DK_LIST_PTR, &_tdd_t2995, 0}; &_tdd_t2996; })); }
#line 187 "src/ptrflow.tr"
    { void* _cfn_t2999 = (void*)((void*)List_i64_new()); void* _cfo_t2999 = (void*)(c->brk_base); c->brk_base = (List_i64*)_cfn_t2999; _tr_ar_coll(_cfo_t2999, ({ static const _TrDropDesc _tdd_t2998 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2998; })); }
#line 188 "src/ptrflow.tr"
    { void* _cfn_t3002 = (void*)((void*)List_ptr_new()); void* _cfo_t3002 = (void*)(c->cnt); c->cnt = (List_ptr*)_cfn_t3002; _tr_ar_coll(_cfo_t3002, ({ static const _TrDropDesc _tdd_t3000 = {_TR_DK_OBJ, 0, _trdrop_PfState}; static const _TrDropDesc _tdd_t3001 = {_TR_DK_LIST_PTR, &_tdd_t3000, 0}; &_tdd_t3001; })); }
#line 189 "src/ptrflow.tr"
    { void* _cfn_t3004 = (void*)((void*)List_i64_new()); void* _cfo_t3004 = (void*)(c->cnt_base); c->cnt_base = (List_i64*)_cfn_t3004; _tr_ar_coll(_cfo_t3004, ({ static const _TrDropDesc _tdd_t3003 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t3003; })); }
#line 190 "src/ptrflow.tr"
    c->report = true;
#line 191 "src/ptrflow.tr"
    { void* _cfn_t3006 = (void*)(_tr_dict_new(4LL)); void* _cfo_t3006 = (void*)(c->alloc_line); c->alloc_line = (TrMap*)_cfn_t3006; _tr_ar_coll(_cfo_t3006, ({ static const _TrDropDesc _tdd_t3005 = {_TR_DK_DICT, 0, 0}; &_tdd_t3005; })); }
#line 192 "src/ptrflow.tr"
    c->noesc = false;
#line 193 "src/ptrflow.tr"
    c->in_defer = false;
#line 194 "src/ptrflow.tr"
    c->unsafe_depth = 0LL;
#line 195 "src/ptrflow.tr"
    { void* _cfn_t3009 = (void*)(_tr_dict_new(4LL)); void* _cfo_t3009 = (void*)(c->origin); c->origin = (TrMap*)_cfn_t3009; _tr_ar_coll(_cfo_t3009, ({ static const _TrDropDesc _tdd_t3007 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t3008 = {_TR_DK_DICT, &_tdd_t3007, 0}; &_tdd_t3008; })); }
#line 196 "src/ptrflow.tr"
    { void* _cfn_t3011 = (void*)(_tr_dict_new(2LL)); void* _cfo_t3011 = (void*)(c->externs); c->externs = (TrMap*)_cfn_t3011; _tr_ar_coll(_cfo_t3011, ({ static const _TrDropDesc _tdd_t3010 = {_TR_DK_DICT, 0, 0}; &_tdd_t3010; })); }
#line 197 "src/ptrflow.tr"
    return c;
}

__attribute__((hot)) void PfCtx_err(PfCtx* self, TrStr msg) {
#line 200 "src/ptrflow.tr"
    if ((!self->report)) {
#line 200 "src/ptrflow.tr"
        return;
    }
#line 201 "src/ptrflow.tr"
    TrStr e = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_str_wrap(_tr_int_to_str((long long)(self->line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("|", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (msg)); _tr_str_release(_tr_cl); _tr_cres; });
#line 202 "src/ptrflow.tr"
    if ((!pf_has(self->errs, e))) {
#line 202 "src/ptrflow.tr"
        List_TrStr_append(self->errs, e);
    }
    _tr_str_release(e);
}

__attribute__((hot)) bool pf_has(List_TrStr* v, TrStr s) {
#line 70 "src/ptrflow.tr"
    long long i = 0LL;
#line 71 "src/ptrflow.tr"
    while ((i < v->len)) {
#line 72 "src/ptrflow.tr"
        if (({ TrStr _cmpa_t3012 = (List_TrStr_get(v, i)); TrStr _cmpb_t3013 = (s); _Bool _cmpr_t3014 = _tr_str_eqv(_cmpa_t3012, _cmpb_t3013); _tr_str_release(_cmpa_t3012); _cmpr_t3014; })) {
#line 72 "src/ptrflow.tr"
            return true;
        }
#line 73 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 74 "src/ptrflow.tr"
    return false;
}

__attribute__((hot)) void pf_add(List_TrStr* v, TrStr s) {
#line 77 "src/ptrflow.tr"
    if ((!pf_has(v, s))) {
#line 77 "src/ptrflow.tr"
        List_TrStr_append(v, s);
    }
}

__attribute__((hot)) bool pf_under(TrStr p, TrStr n) {
#line 81 "src/ptrflow.tr"
    if (_tr_str_eqv((p), (n))) {
#line 81 "src/ptrflow.tr"
        return true;
    }
#line 82 "src/ptrflow.tr"
    return ({ TrStr _at_t3015 = (_tr_strx_concatv((n), (_tr_str_lit_len(".", 1LL)))); __auto_type _wr = (_tr_str_starts_withv((p), (_at_t3015))); _tr_str_release(_at_t3015); _wr; });
}

__attribute__((hot)) List_TrStr* pf_vcopy(List_TrStr* v) {
#line 85 "src/ptrflow.tr"
    List_TrStr* o = (void*)List_TrStr_new();
#line 86 "src/ptrflow.tr"
    long long i = 0LL;
#line 87 "src/ptrflow.tr"
    while ((i < v->len)) {
#line 88 "src/ptrflow.tr"
        ({ TrStr _at_t3016 = (List_TrStr_get(v, i)); List_TrStr_append(o, _at_t3016); _tr_str_release(_at_t3016); });
#line 89 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 90 "src/ptrflow.tr"
    return o;
}

__attribute__((hot)) List_TrStr* pf_inter(List_TrStr* a, List_TrStr* b) {
#line 93 "src/ptrflow.tr"
    List_TrStr* o = (void*)List_TrStr_new();
#line 94 "src/ptrflow.tr"
    long long i = 0LL;
#line 95 "src/ptrflow.tr"
    while ((i < a->len)) {
#line 96 "src/ptrflow.tr"
        if (({ TrStr _at_t3017 = (List_TrStr_get(a, i)); __auto_type _wr = (pf_has(b, _at_t3017)); _tr_str_release(_at_t3017); _wr; })) {
#line 96 "src/ptrflow.tr"
            ({ TrStr _at_t3018 = (List_TrStr_get(a, i)); List_TrStr_append(o, _at_t3018); _tr_str_release(_at_t3018); });
        }
#line 97 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 98 "src/ptrflow.tr"
    return o;
}

__attribute__((hot)) void pf_assign_from(PfState* into, PfState* o) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 101 "src/ptrflow.tr"
    { void* _cfn_t3020 = (void*)(pf_vcopy(o->freed)); void* _cfo_t3020 = (void*)(into->freed); into->freed = (List_TrStr*)_cfn_t3020; _tr_ar_coll(_cfo_t3020, ({ static const _TrDropDesc _tdd_t3019 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3019; })); }
#line 102 "src/ptrflow.tr"
    { void* _cfn_t3022 = (void*)(pf_vcopy(o->pa)); void* _cfo_t3022 = (void*)(into->pa); into->pa = (List_TrStr*)_cfn_t3022; _tr_ar_coll(_cfo_t3022, ({ static const _TrDropDesc _tdd_t3021 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3021; })); }
#line 103 "src/ptrflow.tr"
    { void* _cfn_t3024 = (void*)(pf_vcopy(o->pb)); void* _cfo_t3024 = (void*)(into->pb); into->pb = (List_TrStr*)_cfn_t3024; _tr_ar_coll(_cfo_t3024, ({ static const _TrDropDesc _tdd_t3023 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3023; })); }
#line 104 "src/ptrflow.tr"
    { void* _cfn_t3026 = (void*)(pf_vcopy(o->stk)); void* _cfo_t3026 = (void*)(into->stk); into->stk = (List_TrStr*)_cfn_t3026; _tr_ar_coll(_cfo_t3026, ({ static const _TrDropDesc _tdd_t3025 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3025; })); }
#line 105 "src/ptrflow.tr"
    { void* _cfn_t3028 = (void*)(pf_vcopy(o->inval)); void* _cfo_t3028 = (void*)(into->inval); into->inval = (List_TrStr*)_cfn_t3028; _tr_ar_coll(_cfo_t3028, ({ static const _TrDropDesc _tdd_t3027 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3027; })); }
#line 106 "src/ptrflow.tr"
    { void* _cfn_t3030 = (void*)(pf_vcopy(o->own)); void* _cfo_t3030 = (void*)(into->own); into->own = (List_TrStr*)_cfn_t3030; _tr_ar_coll(_cfo_t3030, ({ static const _TrDropDesc _tdd_t3029 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3029; })); }
#line 107 "src/ptrflow.tr"
    { void* _cfn_t3032 = (void*)(pf_vcopy(o->nul)); void* _cfo_t3032 = (void*)(into->nul); into->nul = (List_TrStr*)_cfn_t3032; _tr_ar_coll(_cfo_t3032, ({ static const _TrDropDesc _tdd_t3031 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3031; })); }
#line 108 "src/ptrflow.tr"
    { void* _cfn_t3034 = (void*)(pf_vcopy(o->sz)); void* _cfo_t3034 = (void*)(into->sz); into->sz = (List_TrStr*)_cfn_t3034; _tr_ar_coll(_cfo_t3034, ({ static const _TrDropDesc _tdd_t3033 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3033; })); }
#line 109 "src/ptrflow.tr"
    into->dead = o->dead;
}

__attribute__((hot)) bool pf_has_pair(PfState* st, TrStr a, TrStr b) {
#line 112 "src/ptrflow.tr"
    long long i = 0LL;
#line 113 "src/ptrflow.tr"
    while ((i < st->pa->len)) {
#line 114 "src/ptrflow.tr"
        if ((({ TrStr _cmpa_t3035 = (List_TrStr_get(st->pa, i)); TrStr _cmpb_t3036 = (a); _Bool _cmpr_t3037 = _tr_str_eqv(_cmpa_t3035, _cmpb_t3036); _tr_str_release(_cmpa_t3035); _cmpr_t3037; }) && ({ TrStr _cmpa_t3038 = (List_TrStr_get(st->pb, i)); TrStr _cmpb_t3039 = (b); _Bool _cmpr_t3040 = _tr_str_eqv(_cmpa_t3038, _cmpb_t3039); _tr_str_release(_cmpa_t3038); _cmpr_t3040; }))) {
#line 114 "src/ptrflow.tr"
            return true;
        }
#line 115 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 116 "src/ptrflow.tr"
    return false;
}

__attribute__((hot)) void pf_merge(PfState* into, PfState* o) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 120 "src/ptrflow.tr"
    if (o->dead) {
#line 120 "src/ptrflow.tr"
        return;
    }
#line 121 "src/ptrflow.tr"
    if (into->dead) {
#line 122 "src/ptrflow.tr"
        pf_assign_from(into, o);
#line 123 "src/ptrflow.tr"
        return;
    }
#line 124 "src/ptrflow.tr"
    long long i = 0LL;
#line 125 "src/ptrflow.tr"
    while ((i < o->freed->len)) {
#line 126 "src/ptrflow.tr"
        ({ __auto_type _ord_t3042 = (into->freed); TrStr _at_t3041 = (List_TrStr_get(o->freed, i)); pf_add(_ord_t3042, _at_t3041); _tr_str_release(_at_t3041); });
#line 127 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 128 "src/ptrflow.tr"
    i = 0LL;
#line 129 "src/ptrflow.tr"
    while ((i < o->pa->len)) {
#line 130 "src/ptrflow.tr"
        if (({ TrStr _at_t3043 = (List_TrStr_get(o->pa, i)); TrStr _at_t3044 = (List_TrStr_get(o->pb, i)); __auto_type _wr = ((!pf_has_pair(into, _at_t3043, _at_t3044))); _tr_str_release(_at_t3043); _tr_str_release(_at_t3044); _wr; })) {
#line 131 "src/ptrflow.tr"
            ({ TrStr _ord_t3045 = (List_TrStr_get(o->pa, i)); List_TrStr_append(into->pa, _ord_t3045); _tr_str_release(_ord_t3045); });
#line 132 "src/ptrflow.tr"
            ({ TrStr _ord_t3046 = (List_TrStr_get(o->pb, i)); List_TrStr_append(into->pb, _ord_t3046); _tr_str_release(_ord_t3046); });
        }
#line 133 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 134 "src/ptrflow.tr"
    i = 0LL;
#line 135 "src/ptrflow.tr"
    while ((i < o->stk->len)) {
#line 136 "src/ptrflow.tr"
        ({ __auto_type _ord_t3048 = (into->stk); TrStr _at_t3047 = (List_TrStr_get(o->stk, i)); pf_add(_ord_t3048, _at_t3047); _tr_str_release(_at_t3047); });
#line 137 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 138 "src/ptrflow.tr"
    i = 0LL;
#line 139 "src/ptrflow.tr"
    while ((i < o->own->len)) {
#line 140 "src/ptrflow.tr"
        ({ __auto_type _ord_t3050 = (into->own); TrStr _at_t3049 = (List_TrStr_get(o->own, i)); pf_add(_ord_t3050, _at_t3049); _tr_str_release(_at_t3049); });
#line 141 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 142 "src/ptrflow.tr"
    i = 0LL;
#line 143 "src/ptrflow.tr"
    while ((i < o->inval->len)) {
#line 144 "src/ptrflow.tr"
        ({ __auto_type _ord_t3052 = (into->inval); TrStr _at_t3051 = (List_TrStr_get(o->inval, i)); pf_add(_ord_t3052, _at_t3051); _tr_str_release(_at_t3051); });
#line 145 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 146 "src/ptrflow.tr"
    { void* _cfn_t3054 = (void*)(pf_inter(into->nul, o->nul)); void* _cfo_t3054 = (void*)(into->nul); into->nul = (List_TrStr*)_cfn_t3054; _tr_ar_coll(_cfo_t3054, ({ static const _TrDropDesc _tdd_t3053 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3053; })); }
#line 147 "src/ptrflow.tr"
    { void* _cfn_t3056 = (void*)(pf_inter(into->sz, o->sz)); void* _cfo_t3056 = (void*)(into->sz); into->sz = (List_TrStr*)_cfn_t3056; _tr_ar_coll(_cfo_t3056, ({ static const _TrDropDesc _tdd_t3055 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3055; })); }
}

__attribute__((hot)) bool pf_null(HirExpr* e) {
#line 207 "src/ptrflow.tr"
    return (((unsigned long long)(e)) == ((unsigned long long)(0LL)));
}

__attribute__((hot)) TrStr pf_path(HirExpr* e) {
#line 211 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 211 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 212 "src/ptrflow.tr"
    __auto_type _t3057 = _TR_PTR_DEREF(e);
    if (_t3057.tag == HirExpr_EIdent) {
        __auto_type nm = _t3057.data.EIdent.name;
        TrStr _trret241 = _tr_str_retain(nm);
        return _trret241;
    } else if (_t3057.tag == HirExpr_EPropAccess) {
        __auto_type o = _t3057.data.EPropAccess.obj;
__auto_type p = _t3057.data.EPropAccess.prop;
#line 215 "src/ptrflow.tr"
        TrStr po = pf_path(o);
#line 216 "src/ptrflow.tr"
        if ((!_tr_str_eqv((po), (_tr_str_lit_len("", 0LL))))) {
#line 216 "src/ptrflow.tr"
            TrStr _trret242 = ({ TrStr _tr_cl = (_tr_strx_concatv((po), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(po);
            return _trret242;
        }
#line 217 "src/ptrflow.tr"
        _tr_str_release(po);
        return _tr_str_lit_len("", 0LL);
    } else if (1) {
        __auto_type _ = _t3057;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) TrStr pf_root(HirExpr* e) {
#line 222 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 222 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 223 "src/ptrflow.tr"
    __auto_type _t3058 = _TR_PTR_DEREF(e);
    if (_t3058.tag == HirExpr_EIdent) {
        __auto_type nm = _t3058.data.EIdent.name;
        TrStr _trret243 = _tr_str_retain(nm);
        return _trret243;
    } else if (_t3058.tag == HirExpr_EPropAccess) {
        __auto_type o = _t3058.data.EPropAccess.obj;
__auto_type p = _t3058.data.EPropAccess.prop;
        TrStr _trret244 = pf_path(e);
        return _trret244;
    } else if (_t3058.tag == HirExpr_ECast) {
        __auto_type x = _t3058.data.ECast.expr;
        return pf_root(x);
    } else if (_t3058.tag == HirExpr_EMethodCall) {
        __auto_type o = _t3058.data.EMethodCall.obj;
__auto_type m = _t3058.data.EMethodCall.method;
#line 228 "src/ptrflow.tr"
        if ((((_tr_str_eqv((m), (_tr_str_lit_len("offset", 6LL))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("sub", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("cast", 4LL))))) {
#line 228 "src/ptrflow.tr"
            TrStr _trret245 = pf_root(o);
            return _trret245;
        }
#line 229 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    } else if (1) {
        __auto_type _ = _t3058;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) bool pf_is_dealloc(HirExpr* callee) {
#line 233 "src/ptrflow.tr"
    if (pf_null(callee)) {
#line 233 "src/ptrflow.tr"
        return false;
    }
#line 234 "src/ptrflow.tr"
    __auto_type _t3059 = _TR_PTR_DEREF(callee);
    if (_t3059.tag == HirExpr_EIdent) {
        __auto_type nm = _t3059.data.EIdent.name;
        bool _trret246 = _tr_str_eqv((nm), (_tr_str_lit_len("dealloc", 7LL)));
        return _trret246;
    } else if (_t3059.tag == HirExpr_EIndex) {
        __auto_type o = _t3059.data.EIndex.obj;
#line 237 "src/ptrflow.tr"
        __auto_type _t3060 = _TR_PTR_DEREF(o);
        if (_t3060.tag == HirExpr_EIdent) {
            __auto_type nm = _t3060.data.EIdent.name;
            bool _trret247 = _tr_str_eqv((nm), (_tr_str_lit_len("dealloc", 7LL)));
            return _trret247;
        } else if (1) {
            __auto_type _ = _t3060;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t3059;
        return false;
    }
}

__attribute__((hot)) TrStr pf_callee_name(HirExpr* callee) {
#line 243 "src/ptrflow.tr"
    if (pf_null(callee)) {
#line 243 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 244 "src/ptrflow.tr"
    __auto_type _t3061 = _TR_PTR_DEREF(callee);
    if (_t3061.tag == HirExpr_EIdent) {
        __auto_type nm = _t3061.data.EIdent.name;
        TrStr _trret248 = _tr_str_retain(nm);
        return _trret248;
    } else if (1) {
        __auto_type _ = _t3061;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) TrStr pf_stack_src(HirExpr* e, PfState* st, PfCtx* cx) {
#line 250 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 250 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 251 "src/ptrflow.tr"
    __auto_type _t3062 = _TR_PTR_DEREF(e);
    if (_t3062.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t3062.data.EUnaryOp.op;
__auto_type x = _t3062.data.EUnaryOp.expr;
#line 253 "src/ptrflow.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL))) && (!pf_null(x)))) {
#line 254 "src/ptrflow.tr"
            __auto_type _t3063 = _TR_PTR_DEREF(x);
            if (_t3063.tag == HirExpr_EIdent) {
                __auto_type nm = _t3063.data.EIdent.name;
#line 256 "src/ptrflow.tr"
                if (((!_tr_str_eqv((nm), (_tr_str_lit_len("self", 4LL)))) && (pf_has(cx->locals, nm) || pf_has(cx->params, nm)))) {
#line 256 "src/ptrflow.tr"
                    TrStr _trret249 = _tr_str_retain(nm);
                    return _trret249;
                }
            } else if (1) {
                __auto_type _ = _t3063;
                /* pass */
            }
        }
#line 258 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    } else if (_t3062.tag == HirExpr_EIdent) {
        __auto_type nm = _t3062.data.EIdent.name;
#line 260 "src/ptrflow.tr"
        if (pf_has(st->stk, nm)) {
#line 261 "src/ptrflow.tr"
            if (_tr_dict_contains(cx->origin, _tr_strz(nm))) {
#line 261 "src/ptrflow.tr"
                TrStr _trret250 = _tr_str_retain(_tr_str_unbox(_tr_dict_get(cx->origin, _tr_strz(nm))));
                return _trret250;
            }
#line 262 "src/ptrflow.tr"
            TrStr _trret251 = _tr_str_retain(nm);
            return _trret251;
        }
#line 263 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    } else if (_t3062.tag == HirExpr_ECast) {
        __auto_type x = _t3062.data.ECast.expr;
        return pf_stack_src(x, st, cx);
    } else if (_t3062.tag == HirExpr_EMethodCall) {
        __auto_type o = _t3062.data.EMethodCall.obj;
__auto_type m = _t3062.data.EMethodCall.method;
#line 266 "src/ptrflow.tr"
        if ((((_tr_str_eqv((m), (_tr_str_lit_len("offset", 6LL))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("sub", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("cast", 4LL))))) {
#line 266 "src/ptrflow.tr"
            TrStr _trret252 = pf_stack_src(o, st, cx);
            return _trret252;
        }
#line 267 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    } else if (1) {
        __auto_type _ = _t3062;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) long long pf_lit(HirExpr* e) {
#line 272 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 272 "src/ptrflow.tr"
        return (-4611686018427387904LL);
    }
#line 273 "src/ptrflow.tr"
    __auto_type _t3064 = _TR_PTR_DEREF(e);
    if (_t3064.tag == HirExpr_ELitInt) {
        __auto_type v = _t3064.data.ELitInt.val;
        return v;
    } else if (_t3064.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t3064.data.EUnaryOp.op;
__auto_type x = _t3064.data.EUnaryOp.expr;
#line 276 "src/ptrflow.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL))) && (!pf_null(x)))) {
#line 277 "src/ptrflow.tr"
            __auto_type _t3065 = _TR_PTR_DEREF(x);
            if (_t3065.tag == HirExpr_ELitInt) {
                __auto_type v2 = _t3065.data.ELitInt.val;
                long long _trret253 = (0LL - v2);
                return _trret253;
            } else if (1) {
                __auto_type _ = _t3065;
                return (-4611686018427387904LL);
            }
        }
#line 280 "src/ptrflow.tr"
        return (-4611686018427387904LL);
    } else if (1) {
        __auto_type _ = _t3064;
        return (-4611686018427387904LL);
    }
}

__attribute__((hot)) bool pf_is_lit(HirExpr* e) {
#line 284 "src/ptrflow.tr"
    return (pf_lit(e) != (-4611686018427387904LL));
}

__attribute__((hot)) bool pf_named_call(HirExpr* callee, TrStr want) {
#line 287 "src/ptrflow.tr"
    if (pf_null(callee)) {
#line 287 "src/ptrflow.tr"
        return false;
    }
#line 288 "src/ptrflow.tr"
    __auto_type _t3066 = _TR_PTR_DEREF(callee);
    if (_t3066.tag == HirExpr_EIdent) {
        __auto_type nm = _t3066.data.EIdent.name;
        bool _trret254 = _tr_str_eqv((nm), (want));
        return _trret254;
    } else if (_t3066.tag == HirExpr_EIndex) {
        __auto_type o = _t3066.data.EIndex.obj;
#line 291 "src/ptrflow.tr"
        __auto_type _t3067 = _TR_PTR_DEREF(o);
        if (_t3067.tag == HirExpr_EIdent) {
            __auto_type nm = _t3067.data.EIdent.name;
            bool _trret255 = _tr_str_eqv((nm), (want));
            return _trret255;
        } else if (1) {
            __auto_type _ = _t3067;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t3066;
        return false;
    }
}

__attribute__((hot)) bool pf_is_alloc(HirExpr* val) {
#line 297 "src/ptrflow.tr"
    if (pf_null(val)) {
#line 297 "src/ptrflow.tr"
        return false;
    }
#line 298 "src/ptrflow.tr"
    __auto_type _t3068 = _TR_PTR_DEREF(val);
    if (_t3068.tag == HirExpr_ECall) {
        __auto_type callee = _t3068.data.ECall.callee;
        return pf_named_call(callee, _tr_str_lit_len("alloc", 5LL));
    } else if (1) {
        __auto_type _ = _t3068;
        return false;
    }
}

__attribute__((hot)) long long pf_alloc_n(HirExpr* val) {
#line 303 "src/ptrflow.tr"
    __auto_type _t3069 = _TR_PTR_DEREF(val);
    if (_t3069.tag == HirExpr_ECall) {
        __auto_type args = _t3069.data.ECall.args;
#line 305 "src/ptrflow.tr"
        if ((args->len == 1LL)) {
#line 305 "src/ptrflow.tr"
            return pf_lit(((HirExpr*)List_ptr_get(args, 0LL)));
        }
#line 306 "src/ptrflow.tr"
        return (-4611686018427387904LL);
    } else if (1) {
        __auto_type _ = _t3069;
        return (-4611686018427387904LL);
    }
}

__attribute__((hot)) bool pf_is_null_lit(HirExpr* val) {
#line 311 "src/ptrflow.tr"
    if (pf_null(val)) {
#line 311 "src/ptrflow.tr"
        return false;
    }
#line 312 "src/ptrflow.tr"
    __auto_type _t3070 = _TR_PTR_DEREF(val);
    if (_t3070.tag == HirExpr_ELitNone) {
        __auto_type _ = _t3070.data.ELitNone.ty;
        return true;
    } else if (_t3070.tag == HirExpr_ELitInt) {
        __auto_type v = _t3070.data.ELitInt.val;
__auto_type ty = _t3070.data.ELitInt.ty;
        bool _trret256 = ((v == 0LL) && _tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL))));
        return _trret256;
    } else if (_t3070.tag == HirExpr_ECast) {
        __auto_type x = _t3070.data.ECast.expr;
__auto_type ty = _t3070.data.ECast.target_ty;
#line 316 "src/ptrflow.tr"
        if ((pf_null(x) || (!_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))))) {
#line 316 "src/ptrflow.tr"
            return false;
        }
#line 317 "src/ptrflow.tr"
        __auto_type _t3071 = _TR_PTR_DEREF(x);
        if (_t3071.tag == HirExpr_ELitInt) {
            __auto_type v = _t3071.data.ELitInt.val;
            bool _trret257 = (v == 0LL);
            return _trret257;
        } else if (1) {
            __auto_type _ = _t3071;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t3070;
        return false;
    }
}

__attribute__((hot)) long long pf_size_of(PfState* st, TrStr path) {
#line 323 "src/ptrflow.tr"
    long long i = 0LL;
#line 324 "src/ptrflow.tr"
    while ((i < st->sz->len)) {
#line 325 "src/ptrflow.tr"
        TrStr e = List_TrStr_get(st->sz, i);
#line 326 "src/ptrflow.tr"
        long long eq = _tr_str_index_ofv((e), (_tr_str_lit_len("=", 1LL)));
#line 327 "src/ptrflow.tr"
        if (({ TrStr _cmpa_t3072 = (_tr_str_slicev((e), 0LL, eq)); TrStr _cmpb_t3073 = (path); _Bool _cmpr_t3074 = _tr_str_eqv(_cmpa_t3072, _cmpb_t3073); _tr_str_release(_cmpa_t3072); _cmpr_t3074; })) {
#line 327 "src/ptrflow.tr"
            long long _trret258 = ({ TrStr _rt_t3075 = (_tr_str_slicev((e), (eq + 1LL), _tr_str_lenv((e)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((e), (eq + 1LL), _tr_str_lenv((e)))))); _tr_str_release(_rt_t3075); _wr; });
            _tr_str_release(e);
            return _trret258;
        }
#line 328 "src/ptrflow.tr"
        i = (i + 1LL);
        _tr_str_release(e);
    }
#line 329 "src/ptrflow.tr"
    return (-1LL);
}

__attribute__((hot)) void pf_kill(PfState* st, TrStr path) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 334 "src/ptrflow.tr"
    List_TrStr* nf = (void*)List_TrStr_new();
#line 335 "src/ptrflow.tr"
    long long i = 0LL;
#line 336 "src/ptrflow.tr"
    while ((i < st->freed->len)) {
#line 337 "src/ptrflow.tr"
        if (({ TrStr _at_t3077 = (List_TrStr_get(st->freed, i)); __auto_type _wr = ((!pf_under(_at_t3077, path))); _tr_str_release(_at_t3077); _wr; })) {
#line 337 "src/ptrflow.tr"
            ({ TrStr _at_t3078 = (List_TrStr_get(st->freed, i)); List_TrStr_append(nf, _at_t3078); _tr_str_release(_at_t3078); });
        }
#line 338 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 339 "src/ptrflow.tr"
    { void* _cfn_t3080 = (void*)(((List_TrStr*)_tr_coll_retain(nf))); void* _cfo_t3080 = (void*)(st->freed); st->freed = (List_TrStr*)_cfn_t3080; _tr_ar_coll(_cfo_t3080, ({ static const _TrDropDesc _tdd_t3079 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3079; })); }
#line 340 "src/ptrflow.tr"
    List_TrStr* na = (void*)List_TrStr_new();
#line 341 "src/ptrflow.tr"
    List_TrStr* nb = (void*)List_TrStr_new();
#line 342 "src/ptrflow.tr"
    i = 0LL;
#line 343 "src/ptrflow.tr"
    while ((i < st->pa->len)) {
#line 344 "src/ptrflow.tr"
        if ((({ TrStr _at_t3083 = (List_TrStr_get(st->pa, i)); __auto_type _wr = ((!pf_under(_at_t3083, path))); _tr_str_release(_at_t3083); _wr; }) && ({ TrStr _at_t3084 = (List_TrStr_get(st->pb, i)); __auto_type _wr = ((!pf_under(_at_t3084, path))); _tr_str_release(_at_t3084); _wr; }))) {
#line 345 "src/ptrflow.tr"
            ({ TrStr _at_t3085 = (List_TrStr_get(st->pa, i)); List_TrStr_append(na, _at_t3085); _tr_str_release(_at_t3085); });
#line 346 "src/ptrflow.tr"
            ({ TrStr _at_t3086 = (List_TrStr_get(st->pb, i)); List_TrStr_append(nb, _at_t3086); _tr_str_release(_at_t3086); });
        }
#line 347 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 348 "src/ptrflow.tr"
    { void* _cfn_t3088 = (void*)(((List_TrStr*)_tr_coll_retain(na))); void* _cfo_t3088 = (void*)(st->pa); st->pa = (List_TrStr*)_cfn_t3088; _tr_ar_coll(_cfo_t3088, ({ static const _TrDropDesc _tdd_t3087 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3087; })); }
#line 349 "src/ptrflow.tr"
    { void* _cfn_t3090 = (void*)(((List_TrStr*)_tr_coll_retain(nb))); void* _cfo_t3090 = (void*)(st->pb); st->pb = (List_TrStr*)_cfn_t3090; _tr_ar_coll(_cfo_t3090, ({ static const _TrDropDesc _tdd_t3089 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3089; })); }
#line 350 "src/ptrflow.tr"
    List_TrStr* ns = (void*)List_TrStr_new();
#line 351 "src/ptrflow.tr"
    i = 0LL;
#line 352 "src/ptrflow.tr"
    while ((i < st->stk->len)) {
#line 353 "src/ptrflow.tr"
        if (({ TrStr _at_t3092 = (List_TrStr_get(st->stk, i)); __auto_type _wr = ((!pf_under(_at_t3092, path))); _tr_str_release(_at_t3092); _wr; })) {
#line 353 "src/ptrflow.tr"
            ({ TrStr _at_t3093 = (List_TrStr_get(st->stk, i)); List_TrStr_append(ns, _at_t3093); _tr_str_release(_at_t3093); });
        }
#line 354 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 355 "src/ptrflow.tr"
    { void* _cfn_t3095 = (void*)(((List_TrStr*)_tr_coll_retain(ns))); void* _cfo_t3095 = (void*)(st->stk); st->stk = (List_TrStr*)_cfn_t3095; _tr_ar_coll(_cfo_t3095, ({ static const _TrDropDesc _tdd_t3094 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3094; })); }
#line 356 "src/ptrflow.tr"
    { void* _cfn_t3097 = (void*)(pf_drop_under(st->own, path)); void* _cfo_t3097 = (void*)(st->own); st->own = (List_TrStr*)_cfn_t3097; _tr_ar_coll(_cfo_t3097, ({ static const _TrDropDesc _tdd_t3096 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3096; })); }
#line 357 "src/ptrflow.tr"
    { void* _cfn_t3099 = (void*)(pf_drop_under(st->inval, path)); void* _cfo_t3099 = (void*)(st->inval); st->inval = (List_TrStr*)_cfn_t3099; _tr_ar_coll(_cfo_t3099, ({ static const _TrDropDesc _tdd_t3098 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3098; })); }
#line 358 "src/ptrflow.tr"
    { void* _cfn_t3101 = (void*)(pf_drop_under(st->nul, path)); void* _cfo_t3101 = (void*)(st->nul); st->nul = (List_TrStr*)_cfn_t3101; _tr_ar_coll(_cfo_t3101, ({ static const _TrDropDesc _tdd_t3100 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3100; })); }
#line 359 "src/ptrflow.tr"
    List_TrStr* nz = (void*)List_TrStr_new();
#line 360 "src/ptrflow.tr"
    i = 0LL;
#line 361 "src/ptrflow.tr"
    while ((i < st->sz->len)) {
#line 362 "src/ptrflow.tr"
        TrStr e = List_TrStr_get(st->sz, i);
#line 363 "src/ptrflow.tr"
        long long eq = _tr_str_index_ofv((e), (_tr_str_lit_len("=", 1LL)));
#line 364 "src/ptrflow.tr"
        TrStr ek = _tr_str_slicev((e), 0LL, eq);
#line 365 "src/ptrflow.tr"
        if (((!pf_under(ek, path)) && ({ TrStr _cmpa_t3103 = (ek); TrStr _cmpb_t3104 = (_tr_strx_concatv((_tr_str_lit_len("#", 1LL)), (path))); _Bool _cmpr_t3105 = !_tr_str_eqv(_cmpa_t3103, _cmpb_t3104); _tr_str_release(_cmpb_t3104); _cmpr_t3105; }))) {
#line 365 "src/ptrflow.tr"
            List_TrStr_append(nz, e);
        }
#line 366 "src/ptrflow.tr"
        i = (i + 1LL);
        _tr_str_release(e);
        _tr_str_release(ek);
    }
#line 367 "src/ptrflow.tr"
    { void* _cfn_t3107 = (void*)(((List_TrStr*)_tr_coll_retain(nz))); void* _cfo_t3107 = (void*)(st->sz); st->sz = (List_TrStr*)_cfn_t3107; _tr_ar_coll(_cfo_t3107, ({ static const _TrDropDesc _tdd_t3106 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3106; })); }
    List_TrStr_free(nf);
    List_TrStr_free(na);
    List_TrStr_free(nb);
    List_TrStr_free(ns);
    List_TrStr_free(nz);
}

__attribute__((hot)) void pf_kill_consts(PfState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 372 "src/ptrflow.tr"
    List_TrStr* nz = (void*)List_TrStr_new();
#line 373 "src/ptrflow.tr"
    long long i = 0LL;
#line 374 "src/ptrflow.tr"
    while ((i < st->sz->len)) {
#line 375 "src/ptrflow.tr"
        if (({ TrStr _rt_t3109 = (List_TrStr_get(st->sz, i)); __auto_type _wr = ((!_tr_str_starts_withv((_rt_t3109), (_tr_str_lit_len("#", 1LL))))); _tr_str_release(_rt_t3109); _wr; })) {
#line 375 "src/ptrflow.tr"
            ({ TrStr _at_t3110 = (List_TrStr_get(st->sz, i)); List_TrStr_append(nz, _at_t3110); _tr_str_release(_at_t3110); });
        }
#line 376 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 377 "src/ptrflow.tr"
    { void* _cfn_t3112 = (void*)(((List_TrStr*)_tr_coll_retain(nz))); void* _cfo_t3112 = (void*)(st->sz); st->sz = (List_TrStr*)_cfn_t3112; _tr_ar_coll(_cfo_t3112, ({ static const _TrDropDesc _tdd_t3111 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3111; })); }
    List_TrStr_free(nz);
}

__attribute__((hot)) long long pf_val(PfState* st, HirExpr* e) {
#line 381 "src/ptrflow.tr"
    long long v = pf_lit(e);
#line 382 "src/ptrflow.tr"
    if ((v != (-4611686018427387904LL))) {
#line 382 "src/ptrflow.tr"
        return v;
    }
#line 383 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 383 "src/ptrflow.tr"
        return v;
    }
#line 384 "src/ptrflow.tr"
    __auto_type _t3113 = _TR_PTR_DEREF(e);
    if (_t3113.tag == HirExpr_EIdent) {
        __auto_type nm = _t3113.data.EIdent.name;
#line 386 "src/ptrflow.tr"
        long long i = 0LL;
#line 387 "src/ptrflow.tr"
        while ((i < st->sz->len)) {
#line 388 "src/ptrflow.tr"
            TrStr en = List_TrStr_get(st->sz, i);
#line 389 "src/ptrflow.tr"
            long long eq = _tr_str_index_ofv((en), (_tr_str_lit_len("=", 1LL)));
#line 390 "src/ptrflow.tr"
            if (({ TrStr _cmpa_t3114 = (_tr_str_slicev((en), 0LL, eq)); TrStr _cmpb_t3115 = (_tr_strx_concatv((_tr_str_lit_len("#", 1LL)), (nm))); _Bool _cmpr_t3116 = _tr_str_eqv(_cmpa_t3114, _cmpb_t3115); _tr_str_release(_cmpa_t3114); _tr_str_release(_cmpb_t3115); _cmpr_t3116; })) {
#line 390 "src/ptrflow.tr"
                long long _trret259 = ({ TrStr _rt_t3117 = (_tr_str_slicev((en), (eq + 1LL), _tr_str_lenv((en)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((en), (eq + 1LL), _tr_str_lenv((en)))))); _tr_str_release(_rt_t3117); _wr; });
                _tr_str_release(en);
                return _trret259;
            }
#line 391 "src/ptrflow.tr"
            i = (i + 1LL);
            _tr_str_release(en);
        }
    } else if (1) {
        __auto_type _ = _t3113;
        /* pass */
    }
#line 393 "src/ptrflow.tr"
    return v;
}

__attribute__((hot)) List_TrStr* pf_drop_under(List_TrStr* v, TrStr path) {
#line 396 "src/ptrflow.tr"
    List_TrStr* o = (void*)List_TrStr_new();
#line 397 "src/ptrflow.tr"
    long long i = 0LL;
#line 398 "src/ptrflow.tr"
    while ((i < v->len)) {
#line 399 "src/ptrflow.tr"
        if (({ TrStr _at_t3118 = (List_TrStr_get(v, i)); __auto_type _wr = ((!pf_under(_at_t3118, path))); _tr_str_release(_at_t3118); _wr; })) {
#line 399 "src/ptrflow.tr"
            ({ TrStr _at_t3119 = (List_TrStr_get(v, i)); List_TrStr_append(o, _at_t3119); _tr_str_release(_at_t3119); });
        }
#line 400 "src/ptrflow.tr"
        i = (i + 1LL);
    }
#line 401 "src/ptrflow.tr"
    return o;
}

__attribute__((hot)) void pf_kill_fields(PfState* st, TrStr path) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 405 "src/ptrflow.tr"
    List_TrStr* nf = (void*)List_TrStr_new();
#line 406 "src/ptrflow.tr"
    long long i = 0LL;
#line 407 "src/ptrflow.tr"
    while ((i < st->freed->len)) {
#line 408 "src/ptrflow.tr"
        TrStr f = List_TrStr_get(st->freed, i);
#line 409 "src/ptrflow.tr"
        if ((!((!_tr_str_eqv((f), (path))) && pf_under(f, path)))) {
#line 409 "src/ptrflow.tr"
            List_TrStr_append(nf, f);
        }
#line 410 "src/ptrflow.tr"
        i = (i + 1LL);
        _tr_str_release(f);
    }
#line 411 "src/ptrflow.tr"
    { void* _cfn_t3122 = (void*)(((List_TrStr*)_tr_coll_retain(nf))); void* _cfo_t3122 = (void*)(st->freed); st->freed = (List_TrStr*)_cfn_t3122; _tr_ar_coll(_cfo_t3122, ({ static const _TrDropDesc _tdd_t3121 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3121; })); }
    List_TrStr_free(nf);
}

__attribute__((hot)) void pf_link(PfState* st, TrStr a, TrStr b) {
#line 414 "src/ptrflow.tr"
    if (_tr_str_eqv((a), (b))) {
#line 414 "src/ptrflow.tr"
        return;
    }
#line 415 "src/ptrflow.tr"
    if ((!pf_has_pair(st, a, b))) {
#line 416 "src/ptrflow.tr"
        List_TrStr_append(st->pa, a);
#line 417 "src/ptrflow.tr"
        List_TrStr_append(st->pb, b);
    }
#line 418 "src/ptrflow.tr"
    if ((!pf_has_pair(st, b, a))) {
#line 419 "src/ptrflow.tr"
        List_TrStr_append(st->pa, b);
#line 420 "src/ptrflow.tr"
        List_TrStr_append(st->pb, a);
    }
}

__attribute__((hot)) void pf_free(PfState* st, TrStr path) {
#line 424 "src/ptrflow.tr"
    pf_add(st->freed, path);
#line 425 "src/ptrflow.tr"
    bool changed = true;
#line 426 "src/ptrflow.tr"
    long long guard = 0LL;
#line 427 "src/ptrflow.tr"
    while ((changed && (guard < 8LL))) {
#line 428 "src/ptrflow.tr"
        changed = false;
#line 429 "src/ptrflow.tr"
        guard = (guard + 1LL);
#line 430 "src/ptrflow.tr"
        long long i = 0LL;
#line 431 "src/ptrflow.tr"
        while ((i < st->pa->len)) {
#line 432 "src/ptrflow.tr"
            if ((({ __auto_type _ord_t3124 = (st->freed); TrStr _at_t3123 = (List_TrStr_get(st->pa, i)); __auto_type _wr = (pf_has(_ord_t3124, _at_t3123)); _tr_str_release(_at_t3123); _wr; }) && ({ __auto_type _ord_t3126 = (st->freed); TrStr _at_t3125 = (List_TrStr_get(st->pb, i)); __auto_type _wr = ((!pf_has(_ord_t3126, _at_t3125))); _tr_str_release(_at_t3125); _wr; }))) {
#line 433 "src/ptrflow.tr"
                ({ TrStr _ord_t3127 = (List_TrStr_get(st->pb, i)); List_TrStr_append(st->freed, _ord_t3127); _tr_str_release(_ord_t3127); });
#line 434 "src/ptrflow.tr"
                changed = true;
            }
#line 435 "src/ptrflow.tr"
            i = (i + 1LL);
        }
    }
}

__attribute__((hot)) TrStr pf_is_freed(PfState* st, TrStr path) {
#line 439 "src/ptrflow.tr"
    long long i = 0LL;
#line 440 "src/ptrflow.tr"
    while ((i < st->freed->len)) {
#line 441 "src/ptrflow.tr"
        TrStr f = List_TrStr_get(st->freed, i);
#line 442 "src/ptrflow.tr"
        if (_tr_str_eqv((f), (path))) {
#line 442 "src/ptrflow.tr"
            TrStr _trret260 = _tr_str_retain(f);
            _tr_str_release(f);
            return _trret260;
        }
#line 443 "src/ptrflow.tr"
        i = (i + 1LL);
        _tr_str_release(f);
    }
#line 444 "src/ptrflow.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool pf_zeroish(HirExpr* e) {
#line 449 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 449 "src/ptrflow.tr"
        return false;
    }
#line 450 "src/ptrflow.tr"
    if (pf_is_null_lit(e)) {
#line 450 "src/ptrflow.tr"
        return true;
    }
#line 451 "src/ptrflow.tr"
    __auto_type _t3128 = _TR_PTR_DEREF(e);
    if (_t3128.tag == HirExpr_ELitInt) {
        __auto_type v = _t3128.data.ELitInt.val;
        return (v == 0LL);
    } else if (_t3128.tag == HirExpr_ECast) {
        __auto_type x = _t3128.data.ECast.expr;
        return pf_zeroish(x);
    } else if (1) {
        __auto_type _ = _t3128;
        return false;
    }
}

__attribute__((hot)) TrStr pf_nulltest(HirExpr* cond) {
#line 458 "src/ptrflow.tr"
    if (pf_null(cond)) {
#line 458 "src/ptrflow.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 459 "src/ptrflow.tr"
    __auto_type _t3129 = _TR_PTR_DEREF(cond);
    if (_t3129.tag == HirExpr_EBinOp) {
        __auto_type op = _t3129.data.EBinOp.op;
__auto_type l = _t3129.data.EBinOp.left;
__auto_type r = _t3129.data.EBinOp.right;
#line 461 "src/ptrflow.tr"
        if (((!_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL)))) && (!_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))))) {
#line 461 "src/ptrflow.tr"
            return _tr_str_lit_len("", 0LL);
        }
#line 462 "src/ptrflow.tr"
        TrStr pth = _tr_str_lit_len("", 0LL);
#line 463 "src/ptrflow.tr"
        if (pf_zeroish(r)) {
#line 463 "src/ptrflow.tr"
            TrStr _strtmp_t3130 = pf_root(l);
            _tr_str_release(pth);
            pth = _strtmp_t3130;
        } else if (pf_zeroish(l)) {
#line 464 "src/ptrflow.tr"
            TrStr _strtmp_t3131 = pf_root(r);
            _tr_str_release(pth);
            pth = _strtmp_t3131;
        }
#line 465 "src/ptrflow.tr"
        if (_tr_str_eqv((pth), (_tr_str_lit_len("", 0LL)))) {
#line 465 "src/ptrflow.tr"
            _tr_str_release(pth);
            return _tr_str_lit_len("", 0LL);
        }
#line 466 "src/ptrflow.tr"
        TrStr _trret261 = ({ TrStr _tr_cl = (_tr_strx_concatv((op), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pth)); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(pth);
        return _trret261;
    } else if (1) {
        __auto_type _ = _t3129;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) void pf_refine(PfState* st, TrStr test, bool taken) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 471 "src/ptrflow.tr"
    if (_tr_str_eqv((test), (_tr_str_lit_len("", 0LL)))) {
#line 471 "src/ptrflow.tr"
        return;
    }
#line 472 "src/ptrflow.tr"
    TrStr op = _tr_str_slicev((test), 0LL, 2LL);
#line 473 "src/ptrflow.tr"
    TrStr pth = _tr_str_slicev((test), 3LL, _tr_str_lenv((test)));
#line 474 "src/ptrflow.tr"
    bool is_null_here = (_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL))) == taken);
#line 475 "src/ptrflow.tr"
    if ((!is_null_here)) {
#line 475 "src/ptrflow.tr"
        { void* _cfn_t3133 = (void*)(pf_drop_under(st->nul, pth)); void* _cfo_t3133 = (void*)(st->nul); st->nul = (List_TrStr*)_cfn_t3133; _tr_ar_coll(_cfo_t3133, ({ static const _TrDropDesc _tdd_t3132 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3132; })); }
    }
    _tr_str_release(op);
    _tr_str_release(pth);
}

__attribute__((hot)) void pf_block(PfCtx* cx, HirBlock* b, PfState* st) {
#line 478 "src/ptrflow.tr"
    long long i = 0LL;
#line 479 "src/ptrflow.tr"
    while ((i < b->stmts->len)) {
#line 480 "src/ptrflow.tr"
        pf_stmt(cx, ((HirStmt*)List_ptr_get(b->stmts, i)), st);
#line 481 "src/ptrflow.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void pf_use_msg(PfCtx* cx, TrStr name) {
#line 484 "src/ptrflow.tr"
    ({ TrStr _at_t3134 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-6] '", 7LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was freed by 'dealloc()' and can no longer be used.\n      FIX: Remove all uses of '", 85LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' after 'dealloc()', or restructure so the pointer is freed only when no longer needed (or re-assign it a fresh value first). A pointer that is deallocated on only some paths, or in a previous loop iteration, counts as freed.", 225LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3134); _tr_str_release(_at_t3134); });
}

__attribute__((hot)) void pf_exprs(PfCtx* cx, List_ptr* v, PfState* st) {
#line 487 "src/ptrflow.tr"
    long long i = 0LL;
#line 488 "src/ptrflow.tr"
    while ((i < v->len)) {
#line 489 "src/ptrflow.tr"
        pf_expr(cx, ((HirExpr*)List_ptr_get(v, i)), st);
#line 490 "src/ptrflow.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void pf_branchy_block(PfCtx* cx, HirBlock* b, PfState* st) {
#line 494 "src/ptrflow.tr"
    PfState* c = PfState_copy(st);
#line 495 "src/ptrflow.tr"
    pf_block(cx, b, c);
#line 496 "src/ptrflow.tr"
    pf_merge(st, c);
    _tr_obj_release(c, _trdrop_PfState);
}

__attribute__((hot)) void pf_ptr_checks(PfCtx* cx, PfState* st, HirExpr* o, TrStr m, List_ptr* args) {
#line 499 "src/ptrflow.tr"
    TrStr np = pf_path(o);
#line 500 "src/ptrflow.tr"
    if (((!_tr_str_eqv((np), (_tr_str_lit_len("", 0LL)))) && (_tr_str_eqv((m), (_tr_str_lit_len("read", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL)))))) {
#line 501 "src/ptrflow.tr"
        if (pf_has(st->nul, np)) {
#line 502 "src/ptrflow.tr"
            ({ TrStr _at_t3135 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] '.", 8LL)), (m))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()' on '", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (np)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which is a null pointer here (null dereference).\n      FIX: allocate it (alloc[T](n)) or check it for null before dereferencing.", 131LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3135); _tr_str_release(_at_t3135); });
        } else if ((pf_size_of(st, np) == 0LL)) {
#line 504 "src/ptrflow.tr"
            ({ TrStr _at_t3136 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] '.", 8LL)), (m))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()' on '", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (np)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which was allocated with 0 elements (out of bounds).\n      FIX: allocate at least one element, or do not dereference an empty block.", 135LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3136); _tr_str_release(_at_t3136); });
        }
    }
#line 505 "src/ptrflow.tr"
    if (((_tr_str_eqv((m), (_tr_str_lit_len("offset", 6LL))) && (!_tr_str_eqv((np), (_tr_str_lit_len("", 0LL))))) && (args->len == 1LL))) {
#line 506 "src/ptrflow.tr"
        long long sz = pf_size_of(st, np);
#line 507 "src/ptrflow.tr"
        long long k = pf_val(st, ((HirExpr*)List_ptr_get(args, 0LL)));
#line 508 "src/ptrflow.tr"
        if ((((sz >= 0LL) && (k != (-4611686018427387904LL))) && ((k < 0LL) || (k > sz)))) {
#line 509 "src/ptrflow.tr"
            ({ __auto_type _ord_t3137 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] '", 7LL)), (np))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".offset(", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(k)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")' moves outside the ", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t3138 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t3137); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(sz)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("-element block '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (np)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was allocated with (undefined behaviour even before it is dereferenced).\n      FIX: keep the offset in 0 .. n (one-past-the-end) of the alloc[T](n) block.", 156LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3138); _tr_str_release(_at_t3138); });
        }
    }
#line 510 "src/ptrflow.tr"
    if (((_tr_str_eqv((m), (_tr_str_lit_len("read", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL)))) && (!pf_null(o)))) {
#line 511 "src/ptrflow.tr"
        __auto_type _t3139 = _TR_PTR_DEREF(o);
        if (_t3139.tag == HirExpr_EMethodCall) {
            __auto_type bo = _t3139.data.EMethodCall.obj;
__auto_type bm = _t3139.data.EMethodCall.method;
__auto_type bargs = _t3139.data.EMethodCall.args;
#line 513 "src/ptrflow.tr"
            if ((_tr_str_eqv((bm), (_tr_str_lit_len("offset", 6LL))) && (bargs->len == 1LL))) {
#line 514 "src/ptrflow.tr"
                TrStr bp = pf_path(bo);
#line 515 "src/ptrflow.tr"
                long long bsz = (-1LL);
#line 516 "src/ptrflow.tr"
                if ((!_tr_str_eqv((bp), (_tr_str_lit_len("", 0LL))))) {
#line 516 "src/ptrflow.tr"
                    bsz = pf_size_of(st, bp);
                }
#line 517 "src/ptrflow.tr"
                long long bk = pf_val(st, ((HirExpr*)List_ptr_get(bargs, 0LL)));
#line 518 "src/ptrflow.tr"
                if ((((bsz >= 0LL) && (bk != (-4611686018427387904LL))) && ((bk < 0LL) || (bk >= bsz)))) {
#line 519 "src/ptrflow.tr"
                    ({ __auto_type _ord_t3140 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] '", 7LL)), (bp))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".offset(", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bk)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(").", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()' is outside the ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t3141 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t3140); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bsz)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("-element block '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bp)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was allocated with (out-of-bounds access).\n      FIX: keep the offset in 0 .. n-1 of the alloc[T](n) block, or use a List[T] (bounds-checked).", 144LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3141); _tr_str_release(_at_t3141); });
                }
                _tr_str_release(bp);
            }
        } else if (1) {
            __auto_type _ = _t3139;
            /* pass */
        }
    }
    _tr_str_release(np);
}

__attribute__((hot)) void pf_expr(PfCtx* cx, HirExpr* e, PfState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 523 "src/ptrflow.tr"
    if (pf_null(e)) {
#line 523 "src/ptrflow.tr"
        return;
    }
#line 524 "src/ptrflow.tr"
    __auto_type _t3142 = _TR_PTR_DEREF(e);
    if (_t3142.tag == HirExpr_EIdent) {
        __auto_type nm = _t3142.data.EIdent.name;
#line 526 "src/ptrflow.tr"
        if (pf_has(st->freed, nm)) {
#line 527 "src/ptrflow.tr"
            pf_use_msg(cx, nm);
#line 528 "src/ptrflow.tr"
            pf_kill(st, nm);
        }
#line 529 "src/ptrflow.tr"
        if (((!cx->noesc) && pf_has(st->own, nm))) {
#line 529 "src/ptrflow.tr"
            { void* _cfn_t3144 = (void*)(pf_drop_under(st->own, nm)); void* _cfo_t3144 = (void*)(st->own); st->own = (List_TrStr*)_cfn_t3144; _tr_ar_coll(_cfo_t3144, ({ static const _TrDropDesc _tdd_t3143 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3143; })); }
        }
#line 532 "src/ptrflow.tr"
        if ((pf_has(st->inval, nm) && (_tr_str_eqv((hir_expr_type(e)->name), (_tr_str_lit_len("Pointer", 7LL))) || _tr_str_eqv((hir_expr_type(e)->name), (_tr_str_lit_len("RawPtr", 6LL)))))) {
#line 533 "src/ptrflow.tr"
            ({ TrStr _at_t3145 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-6] '", 7LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' points into the buffer of a List that was grown, shrunk or cleared after the pointer was taken; the buffer may have moved or been freed, so the pointer dangles.\n      FIX: take the pointer (`l as Pointer[T]`) again after the last mutation of the list, or index the list instead of holding a raw pointer.", 305LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3145); _tr_str_release(_at_t3145); });
#line 534 "src/ptrflow.tr"
            { void* _cfn_t3147 = (void*)(pf_drop_under(st->inval, nm)); void* _cfo_t3147 = (void*)(st->inval); st->inval = (List_TrStr*)_cfn_t3147; _tr_ar_coll(_cfo_t3147, ({ static const _TrDropDesc _tdd_t3146 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3146; })); }
        }
    } else if (_t3142.tag == HirExpr_EPropAccess) {
        __auto_type o = _t3142.data.EPropAccess.obj;
__auto_type p = _t3142.data.EPropAccess.prop;
#line 536 "src/ptrflow.tr"
        if (((!pf_null(o)) && _tr_str_eqv((hir_expr_type(o)->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 537 "src/ptrflow.tr"
            TrStr wh = _tr_str_lit_len("inside an 'unsafe:' block ", 26LL);
#line 538 "src/ptrflow.tr"
            if ((cx->unsafe_depth == 0LL)) {
#line 538 "src/ptrflow.tr"
                TrStr _strtmp_t3148 = _tr_str_lit_len("", 0LL);
                _tr_str_release(wh);
                wh = _strtmp_t3148;
            }
#line 539 "src/ptrflow.tr"
            ({ TrStr _at_t3149 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-2] '.", 8LL)), (p))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a field access through a raw Pointer, which has no fields.\n      FIX: read the pointee ", 92LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (wh)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("first, e.g. `unsafe:` then `p.read().", 37LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("` (and `p.write(v)` to store a whole value), or keep the data in a class / List[T].", 83LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3149); _tr_str_release(_at_t3149); });
            _tr_str_release(wh);
        }
#line 540 "src/ptrflow.tr"
        TrStr pp = pf_path(e);
#line 541 "src/ptrflow.tr"
        if (((!_tr_str_eqv((pp), (_tr_str_lit_len("", 0LL)))) && pf_has(st->freed, pp))) {
#line 542 "src/ptrflow.tr"
            pf_use_msg(cx, pp);
#line 543 "src/ptrflow.tr"
            pf_kill(st, pp);
        }
#line 544 "src/ptrflow.tr"
        pf_expr(cx, o, st);
        _tr_str_release(pp);
    } else if (_t3142.tag == HirExpr_EBinOp) {
        __auto_type bop = _t3142.data.EBinOp.op;
__auto_type l = _t3142.data.EBinOp.left;
__auto_type r = _t3142.data.EBinOp.right;
#line 546 "src/ptrflow.tr"
        if (((((cx->unsafe_depth == 0LL) && (_tr_str_eqv((bop), (_tr_str_lit_len("+", 1LL))) || _tr_str_eqv((bop), (_tr_str_lit_len("-", 1LL))))) && (!pf_null(l))) && _tr_str_eqv((hir_expr_type(l)->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 547 "src/ptrflow.tr"
            ({ TrStr _at_t3150 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-2] pointer arithmetic with '", 31LL)), (bop))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' can create an out-of-bounds pointer and must be inside an 'unsafe:' block.\n      FIX: wrap it in 'unsafe:', or use a safe slice / List[T] instead of pointer math.", 164LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3150); _tr_str_release(_at_t3150); });
        }
#line 548 "src/ptrflow.tr"
        pf_expr(cx, l, st);
#line 549 "src/ptrflow.tr"
        pf_expr(cx, r, st);
    } else if (_t3142.tag == HirExpr_EUnaryOp) {
        __auto_type uop = _t3142.data.EUnaryOp.op;
__auto_type x = _t3142.data.EUnaryOp.expr;
#line 551 "src/ptrflow.tr"
        if (((((cx->unsafe_depth == 0LL) && (_tr_str_eqv((uop), (_tr_str_lit_len("*", 1LL))) || _tr_str_eqv((uop), (_tr_str_lit_len("deref", 5LL))))) && (!pf_null(x))) && _tr_str_eqv((hir_expr_type(x)->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 552 "src/ptrflow.tr"
            PfCtx_err(cx, _tr_str_lit_len("[P-2] '*' dereferences a raw pointer (may read freed or invalid memory) and must be inside an 'unsafe:' block.\n      FIX: wrap it in 'unsafe:', or hold the value in a safe Box[T] / List[T] / class reference instead of a raw pointer.", 232LL));
        }
#line 553 "src/ptrflow.tr"
        pf_expr(cx, x, st);
    } else if (_t3142.tag == HirExpr_ECall) {
        __auto_type callee = _t3142.data.ECall.callee;
__auto_type args = _t3142.data.ECall.args;
#line 555 "src/ptrflow.tr"
        if (pf_is_dealloc(callee)) {
#line 556 "src/ptrflow.tr"
            if ((args->len > 0LL)) {
#line 557 "src/ptrflow.tr"
                TrStr dp = pf_root(((HirExpr*)List_ptr_get(args, 0LL)));
#line 558 "src/ptrflow.tr"
                if (((!_tr_str_eqv((dp), (_tr_str_lit_len("", 0LL)))) && pf_has(st->freed, dp))) {
#line 559 "src/ptrflow.tr"
                    ({ TrStr _at_t3151 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-6] '", 7LL)), (dp))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is deallocated twice (double free): it was already freed by 'dealloc()' on this or another path (an alias, a call, or the previous loop iteration).\n      FIX: dealloc each allocation exactly once; clear or re-assign the pointer after dealloc, and break out of the loop right after freeing.", 291LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3151); _tr_str_release(_at_t3151); });
#line 560 "src/ptrflow.tr"
                    pf_kill(st, dp);
                }
#line 561 "src/ptrflow.tr"
                TrStr dss = pf_stack_src(((HirExpr*)List_ptr_get(args, 0LL)), st, cx);
#line 562 "src/ptrflow.tr"
                if ((!_tr_str_eqv((dss), (_tr_str_lit_len("", 0LL))))) {
#line 563 "src/ptrflow.tr"
                    ({ TrStr _at_t3152 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] dealloc() of a pointer to the stack local '", 49LL)), (dss))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': only memory returned by alloc[T] may be deallocated.\n      FIX: remove the dealloc, or allocate the block with alloc[T] instead of taking the address of a local.", 164LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3152); _tr_str_release(_at_t3152); });
                } else if (((!_tr_str_eqv((dp), (_tr_str_lit_len("", 0LL)))) && pf_has(st->nul, dp))) {
#line 565 "src/ptrflow.tr"
                    ({ TrStr _at_t3153 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] dealloc() of '", 20LL)), (dp))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which is null here — there is nothing to free.\n      FIX: remove the dealloc (or guard it with a null check on a pointer that may be non-null).", 148LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3153); _tr_str_release(_at_t3153); });
                }
#line 566 "src/ptrflow.tr"
                pf_expr(cx, ((HirExpr*)List_ptr_get(args, 0LL)), st);
#line 567 "src/ptrflow.tr"
                if (((!_tr_str_eqv((dp), (_tr_str_lit_len("", 0LL)))) && (!cx->in_defer))) {
#line 567 "src/ptrflow.tr"
                    pf_free(st, dp);
                }
#line 568 "src/ptrflow.tr"
                if ((!_tr_str_eqv((dp), (_tr_str_lit_len("", 0LL))))) {
#line 568 "src/ptrflow.tr"
                    { void* _cfn_t3155 = (void*)(pf_drop_under(st->own, dp)); void* _cfo_t3155 = (void*)(st->own); st->own = (List_TrStr*)_cfn_t3155; _tr_ar_coll(_cfo_t3155, ({ static const _TrDropDesc _tdd_t3154 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3154; })); }
                }
                _tr_str_release(dp);
                _tr_str_release(dss);
            }
#line 569 "src/ptrflow.tr"
            return;
        }
#line 570 "src/ptrflow.tr"
        TrStr cn = pf_callee_name(callee);
#line 571 "src/ptrflow.tr"
        if ((((!_tr_str_eqv((cn), (_tr_str_lit_len("", 0LL)))) && (cx->unsafe_depth == 0LL)) && _tr_dict_contains(cx->externs, _tr_strz(cn)))) {
#line 572 "src/ptrflow.tr"
            ({ TrStr _at_t3156 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-5] extern function '", 23LL)), (cn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' takes a raw Pointer; C cannot check it, so the call must be inside an 'unsafe:' block.\n      FIX: wrap the call in 'unsafe:' (ideally inside a small safe wrapper function that validates its arguments).", 203LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3156); _tr_str_release(_at_t3156); });
        }
#line 573 "src/ptrflow.tr"
        if ((_tr_str_eqv((cn), (_tr_str_lit_len("", 0LL))) || pf_has(st->freed, cn))) {
#line 574 "src/ptrflow.tr"
            pf_expr(cx, callee, st);
        }
#line 575 "src/ptrflow.tr"
        pf_exprs(cx, args, st);
#line 576 "src/ptrflow.tr"
        long long ki = 0LL;
#line 577 "src/ptrflow.tr"
        while ((ki < args->len)) {
#line 578 "src/ptrflow.tr"
            TrStr kp = pf_path(((HirExpr*)List_ptr_get(args, ki)));
#line 579 "src/ptrflow.tr"
            if ((!_tr_str_eqv((kp), (_tr_str_lit_len("", 0LL))))) {
#line 579 "src/ptrflow.tr"
                pf_kill_fields(st, kp);
            }
#line 580 "src/ptrflow.tr"
            ki = (ki + 1LL);
            _tr_str_release(kp);
        }
#line 581 "src/ptrflow.tr"
        if (((!_tr_str_eqv((cn), (_tr_str_lit_len("", 0LL)))) && _tr_dict_contains(cx->summaries, _tr_strz(cn)))) {
#line 582 "src/ptrflow.tr"
            List_i64* fr = ((List_i64*)_tr_coll_retain(((List_i64*)(uintptr_t)_tr_dict_get(cx->summaries, _tr_strz(cn)))));
#line 583 "src/ptrflow.tr"
            long long k = 0LL;
#line 584 "src/ptrflow.tr"
            while ((k < fr->len)) {
#line 585 "src/ptrflow.tr"
                if (({ __auto_type _ord_t3158 = (List_i64_get(fr, k)); __auto_type _wr = ((_ord_t3158 < args->len)); _wr; })) {
#line 586 "src/ptrflow.tr"
                    TrStr ap = pf_root(((HirExpr*)List_ptr_get(args, List_i64_get(fr, k))));
#line 587 "src/ptrflow.tr"
                    if ((!_tr_str_eqv((ap), (_tr_str_lit_len("", 0LL))))) {
#line 587 "src/ptrflow.tr"
                        pf_free(st, ap);
                    }
                    _tr_str_release(ap);
                }
#line 588 "src/ptrflow.tr"
                k = (k + 1LL);
            }
            List_i64_free(fr);
        }
        _tr_str_release(cn);
    } else if (_t3142.tag == HirExpr_EMethodCall) {
        __auto_type o = _t3142.data.EMethodCall.obj;
__auto_type m = _t3142.data.EMethodCall.method;
__auto_type args = _t3142.data.EMethodCall.args;
#line 590 "src/ptrflow.tr"
        if (((_tr_str_eqv((m), (_tr_str_lit_len("read", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("offset", 6LL))))) {
#line 591 "src/ptrflow.tr"
            pf_ptr_checks(cx, st, o, m, args);
        }
#line 592 "src/ptrflow.tr"
        if ((_tr_str_eqv((m), (_tr_str_lit_len("read", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL))))) {
#line 593 "src/ptrflow.tr"
            cx->noesc = true;
#line 594 "src/ptrflow.tr"
            pf_expr(cx, o, st);
#line 595 "src/ptrflow.tr"
            cx->noesc = false;
        } else {
#line 597 "src/ptrflow.tr"
            pf_expr(cx, o, st);
        }
#line 598 "src/ptrflow.tr"
        pf_exprs(cx, args, st);
#line 599 "src/ptrflow.tr"
        TrStr mkp = pf_path(o);
#line 600 "src/ptrflow.tr"
        if ((!_tr_str_eqv((mkp), (_tr_str_lit_len("", 0LL))))) {
#line 600 "src/ptrflow.tr"
            pf_kill_fields(st, mkp);
        }
#line 601 "src/ptrflow.tr"
        if (((!_tr_str_eqv((mkp), (_tr_str_lit_len("", 0LL)))) && (((((((((((_tr_str_eqv((m), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("resize", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("reserve", 7LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("truncate", 8LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("push_back", 9LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("pop_back", 8LL)))))) {
#line 602 "src/ptrflow.tr"
            TrStr ot = _tr_str_retain(hir_expr_type(o)->name);
#line 603 "src/ptrflow.tr"
            if ((_tr_str_eqv((ot), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((ot), (_tr_str_lit_len("Vec", 3LL))))) {
#line 604 "src/ptrflow.tr"
                long long li = 0LL;
#line 605 "src/ptrflow.tr"
                while ((li < st->pa->len)) {
#line 606 "src/ptrflow.tr"
                    if ((({ TrStr _cmpa_t3159 = (List_TrStr_get(st->pa, li)); TrStr _cmpb_t3160 = (mkp); _Bool _cmpr_t3161 = _tr_str_eqv(_cmpa_t3159, _cmpb_t3160); _tr_str_release(_cmpa_t3159); _cmpr_t3161; }) && ({ TrStr _cmpa_t3162 = (List_TrStr_get(st->pb, li)); TrStr _cmpb_t3163 = (mkp); _Bool _cmpr_t3164 = !_tr_str_eqv(_cmpa_t3162, _cmpb_t3163); _tr_str_release(_cmpa_t3162); _cmpr_t3164; }))) {
#line 606 "src/ptrflow.tr"
                        ({ __auto_type _ord_t3166 = (st->inval); TrStr _at_t3165 = (List_TrStr_get(st->pb, li)); pf_add(_ord_t3166, _at_t3165); _tr_str_release(_at_t3165); });
                    }
#line 607 "src/ptrflow.tr"
                    li = (li + 1LL);
                }
            }
            _tr_str_release(ot);
        }
#line 608 "src/ptrflow.tr"
        if ((!cx->is_main)) {
#line 610 "src/ptrflow.tr"
            if ((((((((_tr_str_eqv((m), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("send", 4LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("put", 3LL))))) {
#line 611 "src/ptrflow.tr"
                long long ai = 0LL;
#line 612 "src/ptrflow.tr"
                while ((ai < args->len)) {
#line 613 "src/ptrflow.tr"
                    TrStr ss = pf_stack_src(((HirExpr*)List_ptr_get(args, ai)), st, cx);
#line 614 "src/ptrflow.tr"
                    if ((!_tr_str_eqv((ss), (_tr_str_lit_len("", 0LL))))) {
#line 615 "src/ptrflow.tr"
                        TrStr rp = pf_path(o);
#line 616 "src/ptrflow.tr"
                        TrStr r0 = rp;
#line 617 "src/ptrflow.tr"
                        long long dot = _tr_str_index_ofv((r0), (_tr_str_lit_len(".", 1LL)));
#line 618 "src/ptrflow.tr"
                        if ((dot >= 0LL)) {
#line 618 "src/ptrflow.tr"
                            TrStr _strtmp_t3167 = _tr_str_slicev((r0), 0LL, dot);
                            _tr_str_release(r0);
                            r0 = _strtmp_t3167;
                        }
#line 619 "src/ptrflow.tr"
                        if (((_tr_str_eqv((r0), (_tr_str_lit_len("", 0LL))) || (!pf_has(cx->locals, r0))) || _tr_str_eqv((r0), (_tr_str_lit_len("self", 4LL))))) {
#line 620 "src/ptrflow.tr"
                            if (((!_tr_str_eqv((r0), (_tr_str_lit_len("", 0LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("write", 5LL))))) {
#line 621 "src/ptrflow.tr"
                                ({ TrStr _at_t3168 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[L-1] the address of local '", 28LL)), (ss))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is stored (via '.", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()') into memory that outlives this call of '", 45LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cx->fn_name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it dangles once the function returns.\n      FIX: store an owned value, or heap-allocate the data with alloc[T] (and dealloc it when its owner is done) instead of pointing at a stack local.", 194LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3168); _tr_str_release(_at_t3168); });
                            }
                        }
                        /* pass */
                        _tr_str_release(r0);
                    }
#line 622 "src/ptrflow.tr"
                    ai = (ai + 1LL);
                    _tr_str_release(ss);
                }
            }
        }
        _tr_str_release(mkp);
    } else if (_t3142.tag == HirExpr_EIndex) {
        __auto_type o = _t3142.data.EIndex.obj;
__auto_type i = _t3142.data.EIndex._tr_v_index;
#line 624 "src/ptrflow.tr"
        if ((((cx->unsafe_depth == 0LL) && (!pf_null(o))) && _tr_str_eqv((hir_expr_type(o)->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 625 "src/ptrflow.tr"
            PfCtx_err(cx, _tr_str_lit_len("[P-2] indexing a raw Pointer reads or writes unchecked memory and must be inside an 'unsafe:' block.\n      FIX: wrap it in 'unsafe:', or use a List[T] (bounds-checked).", 168LL));
        }
#line 626 "src/ptrflow.tr"
        TrStr ip = pf_path(o);
#line 627 "src/ptrflow.tr"
        if ((!_tr_str_eqv((ip), (_tr_str_lit_len("", 0LL))))) {
#line 628 "src/ptrflow.tr"
            if (pf_has(st->nul, ip)) {
#line 629 "src/ptrflow.tr"
                ({ TrStr _at_t3169 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-3] indexing '", 16LL)), (ip))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which is a null pointer here.\n      FIX: allocate it (alloc[T](n)) or check it for null before use.", 102LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3169); _tr_str_release(_at_t3169); });
            } else {
#line 631 "src/ptrflow.tr"
                long long isz = pf_size_of(st, ip);
#line 632 "src/ptrflow.tr"
                long long ik = pf_val(st, i);
#line 633 "src/ptrflow.tr"
                if ((((isz >= 0LL) && (ik != (-4611686018427387904LL))) && ((ik < 0LL) || (ik >= isz)))) {
#line 634 "src/ptrflow.tr"
                    ({ __auto_type _ord_t3170 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ik)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[P-3] index ", 12LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is outside the ", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t3171 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t3170); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(isz)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("-element block '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (ip)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was allocated with.\n      FIX: keep indexes in 0 .. n-1 of the alloc[T](n) block, or use a List[T] (bounds-checked).", 118LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3171); _tr_str_release(_at_t3171); });
                }
            }
        }
#line 635 "src/ptrflow.tr"
        cx->noesc = true;
#line 636 "src/ptrflow.tr"
        pf_expr(cx, o, st);
#line 637 "src/ptrflow.tr"
        cx->noesc = false;
#line 638 "src/ptrflow.tr"
        pf_expr(cx, i, st);
        _tr_str_release(ip);
    } else if (_t3142.tag == HirExpr_ECast) {
        __auto_type x = _t3142.data.ECast.expr;
        pf_expr(cx, x, st);
    } else if (_t3142.tag == HirExpr_EFString) {
        __auto_type parts = _t3142.data.EFString.parts;
#line 641 "src/ptrflow.tr"
        long long pi = 0LL;
#line 642 "src/ptrflow.tr"
        while ((pi < parts->len)) {
#line 643 "src/ptrflow.tr"
            HirFStringPart* part = ((HirFStringPart*)List_ptr_get(parts, pi));
#line 644 "src/ptrflow.tr"
            if (part->is_expr) {
#line 645 "src/ptrflow.tr"
                pf_expr(cx, part->expr, st);
#line 646 "src/ptrflow.tr"
                pf_exprs(cx, part->spec_args, st);
            }
#line 647 "src/ptrflow.tr"
            pi = (pi + 1LL);
        }
    } else if (_t3142.tag == HirExpr_ETryExpr) {
        __auto_type x = _t3142.data.ETryExpr.expr;
        pf_expr(cx, x, st);
    } else if (_t3142.tag == HirExpr_EClosure) {
        __auto_type body = _t3142.data.EClosure.body;
__auto_type caps = _t3142.data.EClosure.captures;
#line 650 "src/ptrflow.tr"
        long long cpi = 0LL;
#line 651 "src/ptrflow.tr"
        while ((cpi < caps->len)) {
#line 652 "src/ptrflow.tr"
            { void* _cfn_t3175 = (void*)(({ __auto_type _ord_t3173 = (st->own); TrStr _apt_t3172 = _tr_str_retain(((HirParam*)List_ptr_get(caps, cpi))->name); __auto_type _wr = (pf_drop_under(_ord_t3173, _apt_t3172)); _tr_str_release(_apt_t3172); _wr; })); void* _cfo_t3175 = (void*)(st->own); st->own = (List_TrStr*)_cfn_t3175; _tr_ar_coll(_cfo_t3175, ({ static const _TrDropDesc _tdd_t3174 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t3174; })); }
#line 653 "src/ptrflow.tr"
            cpi = (cpi + 1LL);
        }
#line 654 "src/ptrflow.tr"
        PfState* c = PfState_copy(st);
#line 655 "src/ptrflow.tr"
        pf_block(cx, body, c);
        _tr_obj_release(c, _trdrop_PfState);
    } else if (_t3142.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t3142.data.ESuperMethodCall.args;
        pf_exprs(cx, args, st);
    } else if (_t3142.tag == HirExpr_EList) {
        __auto_type items = _t3142.data.EList.items;
        pf_exprs(cx, items, st);
    } else if (_t3142.tag == HirExpr_ESet) {
        __auto_type items = _t3142.data.ESet.items;
        pf_exprs(cx, items, st);
    } else if (_t3142.tag == HirExpr_ETuple) {
        __auto_type items = _t3142.data.ETuple.items;
        pf_exprs(cx, items, st);
    } else if (_t3142.tag == HirExpr_EDict) {
        __auto_type keys = _t3142.data.EDict.keys;
__auto_type vals = _t3142.data.EDict.vals;
#line 661 "src/ptrflow.tr"
        pf_exprs(cx, keys, st);
#line 662 "src/ptrflow.tr"
        pf_exprs(cx, vals, st);
    } else if (_t3142.tag == HirExpr_EListComp) {
        __auto_type el = _t3142.data.EListComp.element;
__auto_type gens = _t3142.data.EListComp.generators;
#line 664 "src/ptrflow.tr"
        long long gi = 0LL;
#line 665 "src/ptrflow.tr"
        while ((gi < gens->len)) {
#line 666 "src/ptrflow.tr"
            pf_expr(cx, _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, gi)))->iter, st);
#line 667 "src/ptrflow.tr"
            gi = (gi + 1LL);
        }
    } else if (_t3142.tag == HirExpr_ESlice) {
        __auto_type a = _t3142.data.ESlice.start;
__auto_type b = _t3142.data.ESlice.stop;
__auto_type c = _t3142.data.ESlice.step;
#line 669 "src/ptrflow.tr"
        pf_expr(cx, a, st);
#line 670 "src/ptrflow.tr"
        pf_expr(cx, b, st);
#line 671 "src/ptrflow.tr"
        pf_expr(cx, c, st);
    } else if (_t3142.tag == HirExpr_EAwait) {
        __auto_type x = _t3142.data.EAwait.expr;
        pf_expr(cx, x, st);
    } else if (_t3142.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t3142.data.EAwaitTimeout.expr;
__auto_type t = _t3142.data.EAwaitTimeout.timeout_ms;
#line 674 "src/ptrflow.tr"
        pf_expr(cx, x, st);
#line 675 "src/ptrflow.tr"
        pf_expr(cx, t, st);
    } else if (_t3142.tag == HirExpr_EYield) {
        __auto_type x = _t3142.data.EYield.expr;
        pf_expr(cx, x, st);
    } else if (_t3142.tag == HirExpr_ERange) {
        __auto_type a = _t3142.data.ERange.start;
__auto_type b = _t3142.data.ERange.end;
#line 678 "src/ptrflow.tr"
        pf_expr(cx, a, st);
#line 679 "src/ptrflow.tr"
        pf_expr(cx, b, st);
    } else if (_t3142.tag == HirExpr_EIfElse) {
        __auto_type c = _t3142.data.EIfElse.cond;
__auto_type t = _t3142.data.EIfElse.then_e;
__auto_type f = _t3142.data.EIfElse.else_e;
#line 681 "src/ptrflow.tr"
        pf_expr(cx, c, st);
#line 682 "src/ptrflow.tr"
        PfState* s1 = PfState_copy(st);
#line 683 "src/ptrflow.tr"
        PfState* s2 = PfState_copy(st);
#line 684 "src/ptrflow.tr"
        pf_kill_consts(s1);
#line 685 "src/ptrflow.tr"
        pf_kill_consts(s2);
#line 686 "src/ptrflow.tr"
        pf_expr(cx, t, s1);
#line 687 "src/ptrflow.tr"
        pf_expr(cx, f, s2);
#line 688 "src/ptrflow.tr"
        s1->dead = false;
#line 689 "src/ptrflow.tr"
        s2->dead = false;
#line 690 "src/ptrflow.tr"
        pf_assign_from(st, s1);
#line 691 "src/ptrflow.tr"
        pf_merge(st, s2);
        _tr_obj_release(s1, _trdrop_PfState);
        _tr_obj_release(s2, _trdrop_PfState);
    } else if (_t3142.tag == HirExpr_EDo) {
        __auto_type body = _t3142.data.EDo.body;
        pf_branchy_block(cx, body, st);
    } else if (_t3142.tag == HirExpr_ELoop) {
        __auto_type body = _t3142.data.ELoop.body;
        pf_branchy_block(cx, body, st);
    } else if (_t3142.tag == HirExpr_EWhileExpr) {
        __auto_type c = _t3142.data.EWhileExpr.cond;
__auto_type body = _t3142.data.EWhileExpr.body;
__auto_type eb = _t3142.data.EWhileExpr.else_body;
#line 695 "src/ptrflow.tr"
        pf_expr(cx, c, st);
#line 696 "src/ptrflow.tr"
        pf_branchy_block(cx, body, st);
#line 697 "src/ptrflow.tr"
        pf_branchy_block(cx, eb, st);
    } else if (_t3142.tag == HirExpr_EMatchExpr) {
        __auto_type subj = _t3142.data.EMatchExpr.subj;
__auto_type arms = _t3142.data.EMatchExpr.arms;
#line 699 "src/ptrflow.tr"
        pf_expr(cx, subj, st);
#line 700 "src/ptrflow.tr"
        long long ai = 0LL;
#line 701 "src/ptrflow.tr"
        while ((ai < arms->len)) {
#line 702 "src/ptrflow.tr"
            HirMatchArm* a = ((HirMatchArm*)List_ptr_get(arms, ai));
#line 703 "src/ptrflow.tr"
            PfState* c = PfState_copy(st);
#line 704 "src/ptrflow.tr"
            pf_kill_consts(c);
#line 705 "src/ptrflow.tr"
            pf_expr(cx, a->guard, c);
#line 706 "src/ptrflow.tr"
            pf_block(cx, a->body, c);
#line 707 "src/ptrflow.tr"
            pf_merge(st, c);
#line 708 "src/ptrflow.tr"
            ai = (ai + 1LL);
            _tr_obj_release(c, _trdrop_PfState);
        }
    } else if (_t3142.tag == HirExpr_ETry) {
        __auto_type tb = _t3142.data.ETry.try_body;
__auto_type catches = _t3142.data.ETry.catches;
__auto_type fb = _t3142.data.ETry.finally_b;
#line 710 "src/ptrflow.tr"
        pf_branchy_block(cx, tb, st);
#line 711 "src/ptrflow.tr"
        long long ci = 0LL;
#line 712 "src/ptrflow.tr"
        while ((ci < catches->len)) {
#line 713 "src/ptrflow.tr"
            pf_branchy_block(cx, _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ci)))->body, st);
#line 714 "src/ptrflow.tr"
            ci = (ci + 1LL);
        }
#line 715 "src/ptrflow.tr"
        pf_branchy_block(cx, fb, st);
    } else if (1) {
        __auto_type _ = _t3142;
        /* pass */
    }
}

__attribute__((hot)) void pf_leak_warn(PfCtx* cx, TrStr name, TrStr why) {
#line 721 "src/ptrflow.tr"
    if (_tr_str_starts_withv((cx->fn_name), (_tr_str_lit_len("<", 1LL)))) {
#line 721 "src/ptrflow.tr"
        return;
    }
#line 722 "src/ptrflow.tr"
    long long ln = 0LL;
#line 723 "src/ptrflow.tr"
    if (_tr_dict_contains(cx->alloc_line, _tr_strz(name))) {
#line 723 "src/ptrflow.tr"
        ln = ((long long)(uintptr_t)_tr_dict_get(cx->alloc_line, _tr_strz(name)));
    }
#line 724 "src/ptrflow.tr"
    TrStr at = _tr_str_lit_len("", 0LL);
#line 725 "src/ptrflow.tr"
    if ((ln > 0LL)) {
#line 725 "src/ptrflow.tr"
        TrStr _strtmp_t3176 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(" (allocated at line ", 20LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(at);
        at = _strtmp_t3176;
    }
#line 726 "src/ptrflow.tr"
    ({ TrStr _at_t3177 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[P-4] the alloc[] block held by '", 33LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (at)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (why)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": it leaks.\n      FIX: dealloc(", 31LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(") on every path, return/store the pointer so a caller owns it, or wrap the pair in a class with init/drop.", 106LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3177); _tr_str_release(_at_t3177); });
    _tr_str_release(at);
}

__attribute__((hot)) void pf_leak_check(PfCtx* cx, PfState* st, TrStr why) {
#line 729 "src/ptrflow.tr"
    if (st->dead) {
#line 729 "src/ptrflow.tr"
        return;
    }
#line 730 "src/ptrflow.tr"
    long long i = 0LL;
#line 731 "src/ptrflow.tr"
    while ((i < st->own->len)) {
#line 732 "src/ptrflow.tr"
        ({ TrStr _at_t3178 = (List_TrStr_get(st->own, i)); pf_leak_warn(cx, _at_t3178, why); _tr_str_release(_at_t3178); });
#line 733 "src/ptrflow.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void pf_bind(PfCtx* cx, PfState* st, TrStr path, HirExpr* val, bool simple) {
#line 737 "src/ptrflow.tr"
    if (pf_is_alloc(val)) {
#line 738 "src/ptrflow.tr"
        if (simple) {
#line 739 "src/ptrflow.tr"
            pf_add(st->own, path);
#line 740 "src/ptrflow.tr"
            _tr_dict_set(cx->alloc_line, _tr_strz(path), cx->line);
        }
#line 741 "src/ptrflow.tr"
        long long n = pf_alloc_n(val);
#line 742 "src/ptrflow.tr"
        if ((n != (-4611686018427387904LL))) {
#line 743 "src/ptrflow.tr"
            if ((n < 0LL)) {
#line 744 "src/ptrflow.tr"
                ({ TrStr _at_t3179 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[P-3] alloc with a negative element count (", 43LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(").\n      FIX: pass a non-negative element count.", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3179); _tr_str_release(_at_t3179); });
            } else {
#line 746 "src/ptrflow.tr"
                ({ TrStr _ord_t3180 = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len("=", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(st->sz, _ord_t3180); _tr_str_release(_ord_t3180); });
            }
        }
    } else if (pf_is_null_lit(val)) {
#line 748 "src/ptrflow.tr"
        pf_add(st->nul, path);
    } else if ((pf_is_lit(val) && (_tr_str_index_ofv((path), (_tr_str_lit_len(".", 1LL))) < 0LL))) {
#line 750 "src/ptrflow.tr"
        ({ TrStr _ord_t3181 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("#", 1LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("=", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pf_lit(val))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(st->sz, _ord_t3181); _tr_str_release(_ord_t3181); });
    } else if ((pf_interior_size(st, val) >= 0LL)) {
#line 752 "src/ptrflow.tr"
        ({ TrStr _ord_t3182 = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len("=", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pf_interior_size(st, val))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(st->sz, _ord_t3182); _tr_str_release(_ord_t3182); });
    } else {
#line 754 "src/ptrflow.tr"
        TrStr r = pf_root(val);
#line 755 "src/ptrflow.tr"
        if ((((!_tr_str_eqv((r), (_tr_str_lit_len("", 0LL)))) && pf_has(st->nul, r)) && (!_tr_str_eqv((r), (path))))) {
#line 755 "src/ptrflow.tr"
            pf_add(st->nul, path);
        }
        _tr_str_release(r);
    }
}

__attribute__((hot)) long long pf_interior_size(PfState* st, HirExpr* val) {
#line 760 "src/ptrflow.tr"
    if (pf_null(val)) {
#line 760 "src/ptrflow.tr"
        return (-1LL);
    }
#line 761 "src/ptrflow.tr"
    __auto_type _t3183 = _TR_PTR_DEREF(val);
    if (_t3183.tag == HirExpr_EMethodCall) {
        __auto_type bo = _t3183.data.EMethodCall.obj;
__auto_type bm = _t3183.data.EMethodCall.method;
__auto_type bargs = _t3183.data.EMethodCall.args;
#line 763 "src/ptrflow.tr"
        if (((_tr_str_eqv((bm), (_tr_str_lit_len("offset", 6LL))) && (bargs->len == 1LL)) && pf_is_lit(((HirExpr*)List_ptr_get(bargs, 0LL))))) {
#line 764 "src/ptrflow.tr"
            TrStr bp = pf_path(bo);
#line 765 "src/ptrflow.tr"
            if ((!_tr_str_eqv((bp), (_tr_str_lit_len("", 0LL))))) {
#line 766 "src/ptrflow.tr"
                long long bsz = pf_size_of(st, bp);
#line 767 "src/ptrflow.tr"
                long long k = pf_lit(((HirExpr*)List_ptr_get(bargs, 0LL)));
#line 768 "src/ptrflow.tr"
                if ((((bsz >= 0LL) && (k >= 0LL)) && (k <= bsz))) {
#line 768 "src/ptrflow.tr"
                    long long _trret262 = (bsz - k);
                    _tr_str_release(bp);
                    return _trret262;
                }
            }
            _tr_str_release(bp);
        }
    } else if (1) {
        __auto_type _ = _t3183;
        /* pass */
    }
#line 770 "src/ptrflow.tr"
    return (-1LL);
}

__attribute__((hot)) void pf_declare(PfCtx* cx, PfState* st, TrStr name, HirExpr* val) {
#line 773 "src/ptrflow.tr"
    if (pf_has(st->own, name)) {
#line 773 "src/ptrflow.tr"
        pf_leak_warn(cx, name, _tr_str_lit_len("overwritten by a new declaration before it is dealloc'd", 55LL));
    }
#line 774 "src/ptrflow.tr"
    pf_kill(st, name);
#line 775 "src/ptrflow.tr"
    if ((!pf_has(cx->locals, name))) {
#line 775 "src/ptrflow.tr"
        List_TrStr_append(cx->locals, name);
    }
#line 776 "src/ptrflow.tr"
    TrStr r = pf_root(val);
#line 777 "src/ptrflow.tr"
    if (((!_tr_str_eqv((r), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((r), (name))))) {
#line 777 "src/ptrflow.tr"
        pf_link(st, name, r);
    }
#line 778 "src/ptrflow.tr"
    if ((!pf_null(val))) {
#line 779 "src/ptrflow.tr"
        __auto_type _t3184 = _TR_PTR_DEREF(val);
        if (_t3184.tag == HirExpr_EClosure) {
            __auto_type ccaps = _t3184.data.EClosure.captures;
#line 781 "src/ptrflow.tr"
            long long cci = 0LL;
#line 782 "src/ptrflow.tr"
            while ((cci < ccaps->len)) {
#line 783 "src/ptrflow.tr"
                ({ TrStr _apt_t3185 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cci))->name); pf_link(st, name, _apt_t3185); _tr_str_release(_apt_t3185); });
#line 784 "src/ptrflow.tr"
                cci = (cci + 1LL);
            }
        } else if (1) {
            __auto_type _ = _t3184;
            /* pass */
        }
    }
#line 786 "src/ptrflow.tr"
    TrStr ss = pf_stack_src(val, st, cx);
#line 787 "src/ptrflow.tr"
    if ((!_tr_str_eqv((ss), (_tr_str_lit_len("", 0LL))))) {
#line 788 "src/ptrflow.tr"
        pf_add(st->stk, name);
#line 789 "src/ptrflow.tr"
        _tr_dict_set_str(cx->origin, _tr_strz(name), _tr_str_box(_tr_str_retain(ss)));
    }
#line 790 "src/ptrflow.tr"
    pf_bind(cx, st, name, val, true);
    _tr_str_release(r);
    _tr_str_release(ss);
}

__attribute__((hot)) void pf_assign(PfCtx* cx, PfState* st, HirExpr* tgt, HirExpr* val) {
#line 793 "src/ptrflow.tr"
    pf_expr(cx, val, st);
#line 794 "src/ptrflow.tr"
    TrStr tp = pf_path(tgt);
#line 795 "src/ptrflow.tr"
    if (_tr_str_eqv((tp), (_tr_str_lit_len("", 0LL)))) {
#line 796 "src/ptrflow.tr"
        pf_expr(cx, tgt, st);
#line 797 "src/ptrflow.tr"
        _tr_str_release(tp);
        return;
    }
#line 798 "src/ptrflow.tr"
    __auto_type _t3186 = _TR_PTR_DEREF(tgt);
    if (_t3186.tag == HirExpr_EPropAccess) {
        __auto_type o = _t3186.data.EPropAccess.obj;
        pf_expr(cx, o, st);
    } else if (1) {
        __auto_type _ = _t3186;
        /* pass */
    }
#line 801 "src/ptrflow.tr"
    TrStr ss = pf_stack_src(val, st, cx);
#line 802 "src/ptrflow.tr"
    TrStr root0 = _tr_str_retain(tp);
#line 803 "src/ptrflow.tr"
    long long dot = _tr_str_index_ofv((root0), (_tr_str_lit_len(".", 1LL)));
#line 804 "src/ptrflow.tr"
    if ((dot >= 0LL)) {
#line 804 "src/ptrflow.tr"
        TrStr _strtmp_t3187 = _tr_str_slicev((root0), 0LL, dot);
        _tr_str_release(root0);
        root0 = _strtmp_t3187;
    }
#line 805 "src/ptrflow.tr"
    bool outlives = false;
#line 806 "src/ptrflow.tr"
    if ((dot >= 0LL)) {
#line 808 "src/ptrflow.tr"
        if (((!pf_has(cx->locals, root0)) || _tr_str_eqv((root0), (_tr_str_lit_len("self", 4LL))))) {
#line 808 "src/ptrflow.tr"
            outlives = true;
        }
    } else if (((!pf_has(cx->locals, root0)) && (!pf_has(cx->params, root0)))) {
#line 810 "src/ptrflow.tr"
        outlives = true;
    }
#line 811 "src/ptrflow.tr"
    if ((((!_tr_str_eqv((ss), (_tr_str_lit_len("", 0LL)))) && outlives) && (!cx->is_main))) {
#line 812 "src/ptrflow.tr"
        ({ TrStr _at_t3188 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[L-1] the address of local '", 28LL)), (ss))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is stored into '", 18LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tp)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which outlives this call of '", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cx->fn_name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it dangles once the function returns.\n      FIX: store an owned value, or heap-allocate the data with alloc[T] (and dealloc it when its owner is done) instead of pointing at a stack local.", 194LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3188); _tr_str_release(_at_t3188); });
    }
#line 813 "src/ptrflow.tr"
    if (((dot < 0LL) && pf_has(st->own, tp))) {
#line 813 "src/ptrflow.tr"
        pf_leak_warn(cx, tp, _tr_str_lit_len("overwritten before it is dealloc'd", 34LL));
    }
#line 814 "src/ptrflow.tr"
    pf_kill(st, tp);
#line 815 "src/ptrflow.tr"
    TrStr r = pf_root(val);
#line 816 "src/ptrflow.tr"
    if ((((!_tr_str_eqv((r), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((r), (tp)))) && (!pf_under(r, tp)))) {
#line 816 "src/ptrflow.tr"
        pf_link(st, tp, r);
    }
#line 817 "src/ptrflow.tr"
    if (((!_tr_str_eqv((ss), (_tr_str_lit_len("", 0LL)))) && (dot < 0LL))) {
#line 818 "src/ptrflow.tr"
        pf_add(st->stk, tp);
#line 819 "src/ptrflow.tr"
        _tr_dict_set_str(cx->origin, _tr_strz(tp), _tr_str_box(_tr_str_retain(ss)));
    }
#line 820 "src/ptrflow.tr"
    pf_bind(cx, st, tp, val, ((dot < 0LL) && pf_has(cx->locals, tp)));
    _tr_str_release(tp);
    _tr_str_release(ss);
    _tr_str_release(root0);
    _tr_str_release(r);
}

__attribute__((hot)) void pf_exit_loop_ctx(PfCtx* cx, PfState* brk_out, PfState* cnt_out) {
#line 823 "src/ptrflow.tr"
    long long bb = List_i64_get(cx->brk_base, (cx->brk_base->len - 1LL));
#line 824 "src/ptrflow.tr"
    List_i64_pop(cx->brk_base);
#line 825 "src/ptrflow.tr"
    while ((cx->brk->len > bb)) {
#line 826 "src/ptrflow.tr"
        pf_merge(brk_out, ((PfState*)List_ptr_get(cx->brk, (cx->brk->len - 1LL))));
#line 827 "src/ptrflow.tr"
        ((PfState*)List_ptr_pop(cx->brk));
    }
#line 828 "src/ptrflow.tr"
    long long cb = List_i64_get(cx->cnt_base, (cx->cnt_base->len - 1LL));
#line 829 "src/ptrflow.tr"
    List_i64_pop(cx->cnt_base);
#line 830 "src/ptrflow.tr"
    while ((cx->cnt->len > cb)) {
#line 831 "src/ptrflow.tr"
        pf_merge(cnt_out, ((PfState*)List_ptr_get(cx->cnt, (cx->cnt->len - 1LL))));
#line 832 "src/ptrflow.tr"
        ((PfState*)List_ptr_pop(cx->cnt));
    }
}

__attribute__((hot)) void pf_loop(PfCtx* cx, PfState* st, HirExpr* cond, TrStr lv, HirBlock* body, bool always) {
#line 836 "src/ptrflow.tr"
    pf_kill_consts(st);
#line 837 "src/ptrflow.tr"
    PfState* entry = PfState_copy(st);
#line 838 "src/ptrflow.tr"
    PfState* head = PfState_copy(entry);
#line 839 "src/ptrflow.tr"
    long long pass_i = 0LL;
#line 840 "src/ptrflow.tr"
    PfState* exit_st = PfState_init();
#line 841 "src/ptrflow.tr"
    exit_st->dead = true;
#line 842 "src/ptrflow.tr"
    while ((pass_i < 2LL)) {
#line 843 "src/ptrflow.tr"
        PfState* s = PfState_copy(head);
#line 844 "src/ptrflow.tr"
        pf_expr(cx, cond, s);
#line 845 "src/ptrflow.tr"
        PfState* after_cond = PfState_copy(s);
#line 846 "src/ptrflow.tr"
        TrStr ltest = pf_nulltest(cond);
#line 847 "src/ptrflow.tr"
        pf_refine(s, ltest, true);
#line 848 "src/ptrflow.tr"
        pf_refine(after_cond, ltest, false);
#line 849 "src/ptrflow.tr"
        if ((!_tr_str_eqv((lv), (_tr_str_lit_len("", 0LL))))) {
#line 849 "src/ptrflow.tr"
            pf_kill(s, lv);
        }
#line 850 "src/ptrflow.tr"
        List_i64_append(cx->brk_base, cx->brk->len);
#line 851 "src/ptrflow.tr"
        List_i64_append(cx->cnt_base, cx->cnt->len);
#line 852 "src/ptrflow.tr"
        pf_block(cx, body, s);
#line 853 "src/ptrflow.tr"
        PfState* bo = PfState_init();
#line 854 "src/ptrflow.tr"
        bo->dead = true;
#line 855 "src/ptrflow.tr"
        PfState* co = PfState_init();
#line 856 "src/ptrflow.tr"
        co->dead = true;
#line 857 "src/ptrflow.tr"
        pf_exit_loop_ctx(cx, bo, co);
#line 858 "src/ptrflow.tr"
        PfState* back = PfState_copy(s);
#line 859 "src/ptrflow.tr"
        pf_merge(back, co);
#line 860 "src/ptrflow.tr"
        if ((pass_i == 0LL)) {
#line 861 "src/ptrflow.tr"
            PfState* _cltmp_t3189 = PfState_copy(entry);
            _tr_obj_release(head, _trdrop_PfState);
            head = _cltmp_t3189;
#line 862 "src/ptrflow.tr"
            pf_merge(head, back);
        } else {
#line 864 "src/ptrflow.tr"
            if ((!always)) {
#line 864 "src/ptrflow.tr"
                pf_merge(exit_st, after_cond);
            }
#line 865 "src/ptrflow.tr"
            pf_merge(exit_st, bo);
        }
#line 866 "src/ptrflow.tr"
        pass_i = (pass_i + 1LL);
        _tr_obj_release(s, _trdrop_PfState);
        _tr_obj_release(after_cond, _trdrop_PfState);
        _tr_str_release(ltest);
        _tr_obj_release(bo, _trdrop_PfState);
        _tr_obj_release(co, _trdrop_PfState);
        _tr_obj_release(back, _trdrop_PfState);
    }
#line 867 "src/ptrflow.tr"
    pf_assign_from(st, exit_st);
    _tr_obj_release(entry, _trdrop_PfState);
    _tr_obj_release(head, _trdrop_PfState);
    _tr_obj_release(exit_st, _trdrop_PfState);
}

__attribute__((hot)) void pf_stmt(PfCtx* cx, HirStmt* sp, PfState* st) {
#line 870 "src/ptrflow.tr"
    if (st->dead) {
#line 870 "src/ptrflow.tr"
        return;
    }
#line 871 "src/ptrflow.tr"
    __auto_type _t3190 = _TR_PTR_DEREF(sp);
    if (_t3190.tag == HirStmt_SLineMarker) {
        __auto_type n = _t3190.data.SLineMarker.n;
        cx->line = n;
    } else if (_t3190.tag == HirStmt_SExpr) {
        __auto_type e = _t3190.data.SExpr.expr;
        pf_expr(cx, e, st);
    } else if (_t3190.tag == HirStmt_SLet) {
        __auto_type nm = _t3190.data.SLet.name;
__auto_type val = _t3190.data.SLet.val;
#line 875 "src/ptrflow.tr"
        pf_expr(cx, val, st);
#line 876 "src/ptrflow.tr"
        pf_declare(cx, st, nm, val);
    } else if (_t3190.tag == HirStmt_SMultiLet) {
        __auto_type names = _t3190.data.SMultiLet.names;
__auto_type val = _t3190.data.SMultiLet.val;
#line 878 "src/ptrflow.tr"
        pf_expr(cx, val, st);
#line 879 "src/ptrflow.tr"
        long long ni = 0LL;
#line 880 "src/ptrflow.tr"
        while ((ni < names->len)) {
#line 881 "src/ptrflow.tr"
            ({ TrStr _at_t3191 = (List_TrStr_get(names, ni)); pf_kill(st, _at_t3191); _tr_str_release(_at_t3191); });
#line 882 "src/ptrflow.tr"
            if (({ __auto_type _ord_t3193 = (cx->locals); TrStr _at_t3192 = (List_TrStr_get(names, ni)); __auto_type _wr = ((!pf_has(_ord_t3193, _at_t3192))); _tr_str_release(_at_t3192); _wr; })) {
#line 882 "src/ptrflow.tr"
                ({ TrStr _ord_t3194 = (List_TrStr_get(names, ni)); List_TrStr_append(cx->locals, _ord_t3194); _tr_str_release(_ord_t3194); });
            }
#line 883 "src/ptrflow.tr"
            ni = (ni + 1LL);
        }
    } else if (_t3190.tag == HirStmt_SAssign) {
        __auto_type tgt = _t3190.data.SAssign.target;
__auto_type val = _t3190.data.SAssign.val;
        pf_assign(cx, st, tgt, val);
    } else if (_t3190.tag == HirStmt_SReturn) {
        __auto_type v = _t3190.data.SReturn.val;
#line 886 "src/ptrflow.tr"
        pf_expr(cx, v, st);
#line 887 "src/ptrflow.tr"
        if (((!cx->ret_from) && (!cx->is_main))) {
#line 888 "src/ptrflow.tr"
            TrStr ss = pf_stack_src(v, st, cx);
#line 889 "src/ptrflow.tr"
            if ((!_tr_str_eqv((ss), (_tr_str_lit_len("", 0LL))))) {
#line 890 "src/ptrflow.tr"
                ({ TrStr _at_t3195 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[L-1] returning the address of local '", 38LL)), (ss))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': the local dies when '", 24LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cx->fn_name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' returns, so the pointer dangles.\n      FIX: return an owned value, heap-allocate with alloc[T] (the caller must dealloc it), or annotate the return type with 'from <param>' when the pointer borrows from a parameter.", 217LL))); _tr_str_release(_tr_cl); _tr_cres; })); PfCtx_err(cx, _at_t3195); _tr_str_release(_at_t3195); });
            }
            _tr_str_release(ss);
        }
#line 891 "src/ptrflow.tr"
        pf_leak_check(cx, st, _tr_str_lit_len("not dealloc'd on this path before the return", 44LL));
#line 892 "src/ptrflow.tr"
        pf_merge(cx->ret_acc, st);
#line 893 "src/ptrflow.tr"
        cx->ret_seen = true;
#line 894 "src/ptrflow.tr"
        st->dead = true;
    } else if (_t3190.tag == HirStmt_SRaise) {
        __auto_type v = _t3190.data.SRaise.val;
#line 896 "src/ptrflow.tr"
        pf_expr(cx, v, st);
#line 897 "src/ptrflow.tr"
        pf_leak_check(cx, st, _tr_str_lit_len("not dealloc'd on this path before the raise", 43LL));
#line 898 "src/ptrflow.tr"
        st->dead = true;
    } else if (_t3190.tag == HirStmt_SDefer) {
        __auto_type ds = _t3190.data.SDefer.stmt;
#line 900 "src/ptrflow.tr"
        cx->in_defer = true;
#line 901 "src/ptrflow.tr"
        pf_stmt(cx, ds, st);
#line 902 "src/ptrflow.tr"
        cx->in_defer = false;
    } else if (_t3190.tag == HirStmt_SBreak) {
        __auto_type v = _t3190.data.SBreak.val;
#line 904 "src/ptrflow.tr"
        pf_expr(cx, v, st);
#line 905 "src/ptrflow.tr"
        if ((cx->brk_base->len > 0LL)) {
#line 905 "src/ptrflow.tr"
            ({ PfState* _ord_t3196 = (PfState_copy(st)); List_ptr_append(cx->brk, _tr_obj_retain(_ord_t3196)); _tr_obj_release(_ord_t3196, _trdrop_PfState); });
        }
#line 906 "src/ptrflow.tr"
        st->dead = true;
    } else if (_t3190.tag == HirStmt_SContinue) {
#line 908 "src/ptrflow.tr"
        if ((cx->cnt_base->len > 0LL)) {
#line 908 "src/ptrflow.tr"
            ({ PfState* _ord_t3197 = (PfState_copy(st)); List_ptr_append(cx->cnt, _tr_obj_retain(_ord_t3197)); _tr_obj_release(_ord_t3197, _trdrop_PfState); });
        }
#line 909 "src/ptrflow.tr"
        st->dead = true;
    } else if (_t3190.tag == HirStmt_SUnsafe) {
        __auto_type body = _t3190.data.SUnsafe.body;
#line 911 "src/ptrflow.tr"
        cx->unsafe_depth = (cx->unsafe_depth + 1LL);
#line 912 "src/ptrflow.tr"
        pf_block(cx, body, st);
#line 913 "src/ptrflow.tr"
        cx->unsafe_depth = (cx->unsafe_depth - 1LL);
    } else if (_t3190.tag == HirStmt_SIf) {
        __auto_type cond = _t3190.data.SIf.cond;
__auto_type tb = _t3190.data.SIf.then_b;
__auto_type eb = _t3190.data.SIf.else_b;
#line 915 "src/ptrflow.tr"
        pf_expr(cx, cond, st);
#line 916 "src/ptrflow.tr"
        PfState* s1 = PfState_copy(st);
#line 917 "src/ptrflow.tr"
        PfState* s2 = PfState_copy(st);
#line 918 "src/ptrflow.tr"
        TrStr ntest = pf_nulltest(cond);
#line 919 "src/ptrflow.tr"
        pf_refine(s1, ntest, true);
#line 920 "src/ptrflow.tr"
        pf_refine(s2, ntest, false);
#line 921 "src/ptrflow.tr"
        pf_kill_consts(s1);
#line 922 "src/ptrflow.tr"
        pf_kill_consts(s2);
#line 923 "src/ptrflow.tr"
        pf_block(cx, tb, s1);
#line 924 "src/ptrflow.tr"
        pf_block(cx, eb, s2);
#line 925 "src/ptrflow.tr"
        pf_assign_from(st, s1);
#line 926 "src/ptrflow.tr"
        pf_merge(st, s2);
        _tr_obj_release(s1, _trdrop_PfState);
        _tr_obj_release(s2, _trdrop_PfState);
        _tr_str_release(ntest);
    } else if (_t3190.tag == HirStmt_SWhile) {
        __auto_type cond = _t3190.data.SWhile.cond;
__auto_type body = _t3190.data.SWhile.body;
#line 928 "src/ptrflow.tr"
        bool always = false;
#line 929 "src/ptrflow.tr"
        if ((!pf_null(cond))) {
#line 930 "src/ptrflow.tr"
            __auto_type _t3198 = _TR_PTR_DEREF(cond);
            if (_t3198.tag == HirExpr_ELitBool) {
                __auto_type bv = _t3198.data.ELitBool.val;
                always = bv;
            } else if (1) {
                __auto_type _ = _t3198;
                /* pass */
            }
        }
#line 933 "src/ptrflow.tr"
        pf_loop(cx, st, cond, _tr_str_lit_len("", 0LL), body, always);
    } else if (_t3190.tag == HirStmt_SFor) {
        __auto_type var = _t3190.data.SFor.var;
__auto_type it = _t3190.data.SFor.iter;
__auto_type body = _t3190.data.SFor.body;
#line 935 "src/ptrflow.tr"
        pf_expr(cx, it, st);
#line 936 "src/ptrflow.tr"
        if ((!pf_has(cx->locals, var))) {
#line 936 "src/ptrflow.tr"
            List_TrStr_append(cx->locals, var);
        }
#line 937 "src/ptrflow.tr"
        pf_loop(cx, st, (HirExpr*)(0LL), var, body, false);
    } else if (_t3190.tag == HirStmt_SForUnpack) {
        __auto_type vars = _t3190.data.SForUnpack.vars;
__auto_type it = _t3190.data.SForUnpack.iter;
__auto_type body = _t3190.data.SForUnpack.body;
#line 939 "src/ptrflow.tr"
        pf_expr(cx, it, st);
#line 940 "src/ptrflow.tr"
        long long vi = 0LL;
#line 941 "src/ptrflow.tr"
        while ((vi < vars->len)) {
#line 942 "src/ptrflow.tr"
            if (({ __auto_type _ord_t3200 = (cx->locals); TrStr _at_t3199 = (List_TrStr_get(vars, vi)); __auto_type _wr = ((!pf_has(_ord_t3200, _at_t3199))); _tr_str_release(_at_t3199); _wr; })) {
#line 942 "src/ptrflow.tr"
                ({ TrStr _ord_t3201 = (List_TrStr_get(vars, vi)); List_TrStr_append(cx->locals, _ord_t3201); _tr_str_release(_ord_t3201); });
            }
#line 943 "src/ptrflow.tr"
            vi = (vi + 1LL);
        }
#line 944 "src/ptrflow.tr"
        pf_loop(cx, st, (HirExpr*)(0LL), _tr_str_lit_len("", 0LL), body, false);
    } else if (_t3190.tag == HirStmt_SMatch) {
        __auto_type subj = _t3190.data.SMatch.expr;
__auto_type arms = _t3190.data.SMatch.arms;
#line 946 "src/ptrflow.tr"
        pf_expr(cx, subj, st);
#line 947 "src/ptrflow.tr"
        PfState* acc = PfState_init();
#line 948 "src/ptrflow.tr"
        acc->dead = true;
#line 949 "src/ptrflow.tr"
        long long ai = 0LL;
#line 950 "src/ptrflow.tr"
        while ((ai < arms->len)) {
#line 951 "src/ptrflow.tr"
            HirMatchArm* a = ((HirMatchArm*)List_ptr_get(arms, ai));
#line 952 "src/ptrflow.tr"
            PfState* c = PfState_copy(st);
#line 953 "src/ptrflow.tr"
            pf_kill_consts(c);
#line 954 "src/ptrflow.tr"
            pf_expr(cx, a->guard, c);
#line 955 "src/ptrflow.tr"
            pf_block(cx, a->body, c);
#line 956 "src/ptrflow.tr"
            pf_merge(acc, c);
#line 957 "src/ptrflow.tr"
            ai = (ai + 1LL);
            _tr_obj_release(c, _trdrop_PfState);
        }
#line 958 "src/ptrflow.tr"
        if ((arms->len > 0LL)) {
#line 959 "src/ptrflow.tr"
            pf_assign_from(st, acc);
        }
        _tr_obj_release(acc, _trdrop_PfState);
    } else if (_t3190.tag == HirStmt_STry) {
        __auto_type tb = _t3190.data.STry.try_body;
__auto_type catches = _t3190.data.STry.catches;
__auto_type fb = _t3190.data.STry.finally_b;
#line 961 "src/ptrflow.tr"
        PfState* entry = PfState_copy(st);
#line 962 "src/ptrflow.tr"
        PfState* s1 = PfState_copy(st);
#line 963 "src/ptrflow.tr"
        pf_block(cx, tb, s1);
#line 964 "src/ptrflow.tr"
        PfState* acc = PfState_copy(s1);
#line 965 "src/ptrflow.tr"
        PfState* hs = PfState_copy(entry);
#line 966 "src/ptrflow.tr"
        pf_merge(hs, s1);
#line 967 "src/ptrflow.tr"
        hs->dead = false;
#line 968 "src/ptrflow.tr"
        long long ci = 0LL;
#line 969 "src/ptrflow.tr"
        while ((ci < catches->len)) {
#line 970 "src/ptrflow.tr"
            PfState* cs = PfState_copy(hs);
#line 971 "src/ptrflow.tr"
            pf_block(cx, _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ci)))->body, cs);
#line 972 "src/ptrflow.tr"
            pf_merge(acc, cs);
#line 973 "src/ptrflow.tr"
            ci = (ci + 1LL);
            _tr_obj_release(cs, _trdrop_PfState);
        }
#line 974 "src/ptrflow.tr"
        pf_block(cx, fb, acc);
#line 975 "src/ptrflow.tr"
        pf_assign_from(st, acc);
        _tr_obj_release(entry, _trdrop_PfState);
        _tr_obj_release(s1, _trdrop_PfState);
        _tr_obj_release(acc, _trdrop_PfState);
        _tr_obj_release(hs, _trdrop_PfState);
    } else if (_t3190.tag == HirStmt_SAssert) {
        __auto_type c = _t3190.data.SAssert.cond;
__auto_type m = _t3190.data.SAssert.msg;
#line 977 "src/ptrflow.tr"
        pf_expr(cx, c, st);
#line 978 "src/ptrflow.tr"
        pf_expr(cx, m, st);
    } else if (_t3190.tag == HirStmt_SWith) {
        __auto_type items = _t3190.data.SWith.items;
__auto_type body = _t3190.data.SWith.body;
#line 980 "src/ptrflow.tr"
        pf_exprs(cx, items, st);
#line 981 "src/ptrflow.tr"
        pf_block(cx, body, st);
    } else if (_t3190.tag == HirStmt_SSpawn) {
        __auto_type e = _t3190.data.SSpawn.expr;
        pf_expr(cx, e, st);
    } else if (_t3190.tag == HirStmt_STaskGroup) {
        __auto_type body = _t3190.data.STaskGroup.body;
        pf_branchy_block(cx, body, st);
    } else if (_t3190.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t3190.data.SGpuBlock.body;
        pf_branchy_block(cx, body, st);
    } else if (1) {
        __auto_type _ = _t3190;
        /* pass */
    }
}

__attribute__((hot)) List_i64* pf_run_fn(HirFunction* hf, TrMap* summaries, TrMap* externs, bool report, List_TrStr* errs) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 990 "src/ptrflow.tr"
    PfCtx* cx = PfCtx_init(summaries);
#line 991 "src/ptrflow.tr"
    { void* _cfn_t3203 = (void*)(((TrMap*)_tr_coll_retain(externs))); void* _cfo_t3203 = (void*)(cx->externs); cx->externs = (TrMap*)_cfn_t3203; _tr_ar_coll(_cfo_t3203, ({ static const _TrDropDesc _tdd_t3202 = {_TR_DK_DICT, 0, 0}; &_tdd_t3202; })); }
#line 992 "src/ptrflow.tr"
    cx->report = report;
#line 993 "src/ptrflow.tr"
    TrStr _sfo_t3204 = cx->fn_name;
    cx->fn_name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t3204);
#line 994 "src/ptrflow.tr"
    cx->is_main = (_tr_str_eqv((hf->name), (_tr_str_lit_len("main", 4LL))) && _tr_str_eqv((hf->class_name), (_tr_str_lit_len("", 0LL))));
#line 995 "src/ptrflow.tr"
    cx->ret_from = (!_tr_str_eqv((hf->ret_ty->from_param), (_tr_str_lit_len("", 0LL))));
#line 996 "src/ptrflow.tr"
    if (hf->is_unsafe) {
#line 996 "src/ptrflow.tr"
        cx->unsafe_depth = 1LL;
    }
#line 997 "src/ptrflow.tr"
    long long pi = 0LL;
#line 998 "src/ptrflow.tr"
    while ((pi < hf->params->len)) {
#line 999 "src/ptrflow.tr"
        ({ __auto_type _ord_t3205 = (((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(cx->params, _ord_t3205); });
#line 1000 "src/ptrflow.tr"
        pi = (pi + 1LL);
    }
#line 1001 "src/ptrflow.tr"
    PfState* st = PfState_init();
#line 1002 "src/ptrflow.tr"
    pf_block(cx, hf->body, st);
#line 1003 "src/ptrflow.tr"
    pf_leak_check(cx, st, _tr_str_lit_len("not dealloc'd on the path that falls off the end of the function", 64LL));
#line 1004 "src/ptrflow.tr"
    pf_merge(cx->ret_acc, st);
#line 1005 "src/ptrflow.tr"
    List_i64* out = (void*)List_i64_new();
#line 1006 "src/ptrflow.tr"
    pi = 0LL;
#line 1007 "src/ptrflow.tr"
    while ((pi < hf->params->len)) {
#line 1008 "src/ptrflow.tr"
        if ((({ __auto_type _ord_t3207 = (cx->ret_acc->freed); TrStr _apt_t3206 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); __auto_type _wr = (pf_has(_ord_t3207, _apt_t3206)); _tr_str_release(_apt_t3206); _wr; }) && _tr_str_eqv((((HirParam*)List_ptr_get(hf->params, pi))->ty->name), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 1008 "src/ptrflow.tr"
            List_i64_append(out, pi);
        }
#line 1009 "src/ptrflow.tr"
        pi = (pi + 1LL);
    }
#line 1010 "src/ptrflow.tr"
    long long ei = 0LL;
#line 1011 "src/ptrflow.tr"
    while ((ei < cx->errs->len)) {
#line 1012 "src/ptrflow.tr"
        ({ TrStr _at_t3208 = (List_TrStr_get(cx->errs, ei)); List_TrStr_append(errs, _at_t3208); _tr_str_release(_at_t3208); });
#line 1013 "src/ptrflow.tr"
        ei = (ei + 1LL);
    }
#line 1014 "src/ptrflow.tr"
    _tr_obj_release(cx, _trdrop_PfCtx);
    _tr_obj_release(st, _trdrop_PfState);
    return out;
}

__attribute__((hot)) List_TrStr* ptrflow_check(List_ptr* fns, TrMap* externs) {
#line 1019 "src/ptrflow.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 1020 "src/ptrflow.tr"
    TrMap* summaries = _tr_dict_new(8LL);
#line 1021 "src/ptrflow.tr"
    long long rnd = 0LL;
#line 1022 "src/ptrflow.tr"
    while ((rnd < 2LL)) {
#line 1023 "src/ptrflow.tr"
        long long fi = 0LL;
#line 1024 "src/ptrflow.tr"
        while ((fi < fns->len)) {
#line 1025 "src/ptrflow.tr"
            HirFunction* hf = ((HirFunction*)List_ptr_get(fns, fi));
#line 1026 "src/ptrflow.tr"
            if (_tr_str_eqv((hf->class_name), (_tr_str_lit_len("", 0LL)))) {
#line 1027 "src/ptrflow.tr"
                List_TrStr* sink = (void*)List_TrStr_new();
#line 1028 "src/ptrflow.tr"
                List_i64* fr = pf_run_fn(hf, summaries, externs, false, sink);
#line 1029 "src/ptrflow.tr"
                if ((fr->len > 0LL)) {
#line 1029 "src/ptrflow.tr"
                    _tr_dict_set(summaries, _tr_strz(hf->name), _tr_coll_retain((void*)(fr)));
                }
                List_TrStr_free(sink);
                List_i64_free(fr);
            }
#line 1030 "src/ptrflow.tr"
            fi = (fi + 1LL);
        }
#line 1031 "src/ptrflow.tr"
        rnd = (rnd + 1LL);
    }
#line 1032 "src/ptrflow.tr"
    long long fi2 = 0LL;
#line 1033 "src/ptrflow.tr"
    while ((fi2 < fns->len)) {
#line 1034 "src/ptrflow.tr"
        List_TrStr* errs = (void*)List_TrStr_new();
#line 1035 "src/ptrflow.tr"
        pf_run_fn(((HirFunction*)List_ptr_get(fns, fi2)), summaries, externs, true, errs);
#line 1036 "src/ptrflow.tr"
        long long ei = 0LL;
#line 1037 "src/ptrflow.tr"
        while ((ei < errs->len)) {
#line 1038 "src/ptrflow.tr"
            ({ __auto_type _ord_t3214 = (({ TrStr _tr_cl = (_tr_str_wrap(_tr_int_to_str((long long)(fi2)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t3215 = (({ TrStr _tr_cl = (_ord_t3214); TrStr _tr_cr = (List_TrStr_get(errs, ei)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(out, _at_t3215); _tr_str_release(_at_t3215); });
#line 1039 "src/ptrflow.tr"
            ei = (ei + 1LL);
        }
#line 1040 "src/ptrflow.tr"
        fi2 = (fi2 + 1LL);
        List_TrStr_free(errs);
    }
#line 1041 "src/ptrflow.tr"
    _tr_drop_val((void*)(summaries), ({ static const _TrDropDesc _tdd_t3216 = {_TR_DK_LIST_FLAT, 0, 0}; static const _TrDropDesc _tdd_t3217 = {_TR_DK_DICT, &_tdd_t3216, 0}; &_tdd_t3217; }));
    return out;
}

