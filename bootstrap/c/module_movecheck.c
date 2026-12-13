#include "tauraro_types.h"

bool mv_has(List_TrStr* v, TrStr s);
void mv_add(List_TrStr* v, TrStr s);
List_TrStr* mv_without(List_TrStr* v, TrStr s);
List_TrStr* mv_inter(List_TrStr* a, List_TrStr* b);
void mv_assign_from(MvState* into, MvState* o);
void mv_merge(MvState* into, MvState* o);
bool mv_null(HirExpr* e);
bool mv_scalar(TrStr n);
bool mv_is_move(MvCtx* cx, AstType* t);
bool mv_tracked(MvCtx* cx, TrStr nm);
void mv_use(MvCtx* cx, TrStr nm, MvState* st);
void mv_reinit_name_quiet(MvState* st, TrStr nm);
void mv_mark(MvCtx* cx, TrStr nm, MvState* st);
void mv_exit_begin(MvCtx* cx);
void mv_exit_end(MvCtx* cx);
void mv_reinit(MvCtx* cx, TrStr nm, MvState* st);
void mv_declare(MvCtx* cx, TrStr nm, MvState* st);
void mv_idents(HirExpr* e, List_TrStr* out);
TrStr mv_strip(TrStr n);
List_i64* mv_all_mask(long long n, long long v);
List_i64* mv_sig_mask(MvCtx* cx, TrStr key, long long n, bool skip_self);
bool mv_coll_type(TrStr t);
bool mv_store_method(TrStr m);
bool mv_ctor_type(TrStr t);
TrStr mv_callee_name(HirExpr* c);
TrStr mv_static_base(MvCtx* cx, HirExpr* o);
List_i64* mv_mask_static(MvCtx* cx, TrStr tn, TrStr v, long long n);
List_i64* mv_mask_method(MvCtx* cx, TrStr rt, TrStr m, long long n);
void mv_block(MvCtx* cx, HirBlock* b, MvState* st);
void mv_exprs(MvCtx* cx, List_ptr* v, MvState* st);
void mv_branchy_block(MvCtx* cx, HirBlock* b, MvState* st);
void mv_consume_caps(MvCtx* cx, List_TrStr* caps, MvState* st);
List_TrStr* mv_closure_caps(MvCtx* cx, List_ptr* caps);
void mv_consume(MvCtx* cx, HirExpr* e, MvState* st, long long mode);
void mv_args(MvCtx* cx, List_ptr* args, List_i64* mask, MvState* st, TrStr cname);
void mv_items(MvCtx* cx, List_ptr* items, MvState* st);
void mv_expr(MvCtx* cx, HirExpr* e, MvState* st);
void mv_pat_names(Pattern p, List_TrStr* out);
void mv_pat(MvCtx* cx, Pattern p, MvState* st);
void mv_exit_loop_ctx(MvCtx* cx, MvState* brk_out, MvState* cnt_out);
void mv_loop(MvCtx* cx, MvState* st, HirExpr* cond, List_TrStr* lvs, HirBlock* body, bool always);
void mv_bind_rhs(MvCtx* cx, HirExpr* val, MvState* st);
void mv_note_closure(MvCtx* cx, TrStr nm, HirExpr* val);
void mv_stmt(MvCtx* cx, HirStmt* sp, MvState* st);
List_TrStr* mv_run_fn(MvCtx* cx, HirFunction* hf);
void mv_add_sig(MvCtx* cx, HirFunction* f, TrStr key, List_TrStr* cgens);

__attribute__((malloc,returns_nonnull,hot)) MvState* MvState_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 38 "src/movecheck.tr"
    MvState* s = ((MvState*)_tr_obj_alloc(sizeof(MvState)));
#line 39 "src/movecheck.tr"
    { void* _cfn_t2655 = (void*)((void*)List_TrStr_new()); void* _cfo_t2655 = (void*)(s->any); s->any = (List_TrStr*)_cfn_t2655; _tr_ar_coll(_cfo_t2655, ({ static const _TrDropDesc _tdd_t2654 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2654; })); }
#line 40 "src/movecheck.tr"
    { void* _cfn_t2657 = (void*)((void*)List_TrStr_new()); void* _cfo_t2657 = (void*)(s->all); s->all = (List_TrStr*)_cfn_t2657; _tr_ar_coll(_cfo_t2657, ({ static const _TrDropDesc _tdd_t2656 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2656; })); }
#line 41 "src/movecheck.tr"
    { void* _cfn_t2659 = (void*)((void*)List_TrStr_new()); void* _cfo_t2659 = (void*)(s->lp); s->lp = (List_TrStr*)_cfn_t2659; _tr_ar_coll(_cfo_t2659, ({ static const _TrDropDesc _tdd_t2658 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2658; })); }
#line 42 "src/movecheck.tr"
    s->dead = false;
#line 43 "src/movecheck.tr"
    return s;
}

__attribute__((hot)) MvState* MvState_copy(MvState* self) {
#line 46 "src/movecheck.tr"
    MvState* s = MvState_init();
#line 47 "src/movecheck.tr"
    long long i = 0LL;
#line 48 "src/movecheck.tr"
    while ((i < self->any->len)) {
#line 49 "src/movecheck.tr"
        ({ TrStr _ord_t2660 = (List_TrStr_get(self->any, i)); List_TrStr_append(s->any, _ord_t2660); _tr_str_release(_ord_t2660); });
#line 50 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 51 "src/movecheck.tr"
    i = 0LL;
#line 52 "src/movecheck.tr"
    while ((i < self->all->len)) {
#line 53 "src/movecheck.tr"
        ({ TrStr _ord_t2661 = (List_TrStr_get(self->all, i)); List_TrStr_append(s->all, _ord_t2661); _tr_str_release(_ord_t2661); });
#line 54 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 55 "src/movecheck.tr"
    i = 0LL;
#line 56 "src/movecheck.tr"
    while ((i < self->lp->len)) {
#line 57 "src/movecheck.tr"
        ({ TrStr _ord_t2662 = (List_TrStr_get(self->lp, i)); List_TrStr_append(s->lp, _ord_t2662); _tr_str_release(_ord_t2662); });
#line 58 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 59 "src/movecheck.tr"
    s->dead = self->dead;
#line 60 "src/movecheck.tr"
    return s;
}

__attribute__((malloc,returns_nonnull,hot)) MvCtx* MvCtx_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 142 "src/movecheck.tr"
    MvCtx* c = ((MvCtx*)_tr_obj_alloc(sizeof(MvCtx)));
#line 143 "src/movecheck.tr"
    { void* _cfn_t2664 = (void*)((void*)List_TrStr_new()); void* _cfo_t2664 = (void*)(c->errs); c->errs = (List_TrStr*)_cfn_t2664; _tr_ar_coll(_cfo_t2664, ({ static const _TrDropDesc _tdd_t2663 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2663; })); }
#line 144 "src/movecheck.tr"
    c->line = 0LL;
#line 145 "src/movecheck.tr"
    TrStr _sfo_t2665 = c->fn_name;
    c->fn_name = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2665);
#line 146 "src/movecheck.tr"
    { void* _cfn_t2667 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2667 = (void*)(c->mv); c->mv = (TrMap*)_cfn_t2667; _tr_ar_coll(_cfo_t2667, ({ static const _TrDropDesc _tdd_t2666 = {_TR_DK_DICT, 0, 0}; &_tdd_t2666; })); }
#line 147 "src/movecheck.tr"
    { void* _cfn_t2669 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2669 = (void*)(c->old); c->old = (TrMap*)_cfn_t2669; _tr_ar_coll(_cfo_t2669, ({ static const _TrDropDesc _tdd_t2668 = {_TR_DK_DICT, 0, 0}; &_tdd_t2668; })); }
#line 148 "src/movecheck.tr"
    { void* _cfn_t2672 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2672 = (void*)(c->sigs); c->sigs = (TrMap*)_cfn_t2672; _tr_ar_coll(_cfo_t2672, ({ static const _TrDropDesc _tdd_t2670 = {_TR_DK_OBJ, 0, _trdrop_MvSig}; static const _TrDropDesc _tdd_t2671 = {_TR_DK_DICT, &_tdd_t2670, 0}; &_tdd_t2671; })); }
#line 149 "src/movecheck.tr"
    { void* _cfn_t2674 = (void*)(_tr_dict_new(2LL)); void* _cfo_t2674 = (void*)(c->amb); c->amb = (TrMap*)_cfn_t2674; _tr_ar_coll(_cfo_t2674, ({ static const _TrDropDesc _tdd_t2673 = {_TR_DK_DICT, 0, 0}; &_tdd_t2673; })); }
#line 150 "src/movecheck.tr"
    { void* _cfn_t2676 = (void*)((void*)List_TrStr_new()); void* _cfo_t2676 = (void*)(c->declared); c->declared = (List_TrStr*)_cfn_t2676; _tr_ar_coll(_cfo_t2676, ({ static const _TrDropDesc _tdd_t2675 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2675; })); }
#line 151 "src/movecheck.tr"
    { void* _cfn_t2678 = (void*)(_tr_dict_new(4LL)); void* _cfo_t2678 = (void*)(c->mline); c->mline = (TrMap*)_cfn_t2678; _tr_ar_coll(_cfo_t2678, ({ static const _TrDropDesc _tdd_t2677 = {_TR_DK_DICT, 0, 0}; &_tdd_t2677; })); }
#line 152 "src/movecheck.tr"
    { void* _cfn_t2681 = (void*)(_tr_dict_new(2LL)); void* _cfo_t2681 = (void*)(c->clcaps); c->clcaps = (TrMap*)_cfn_t2681; _tr_ar_coll(_cfo_t2681, ({ static const _TrDropDesc _tdd_t2679 = {_TR_DK_LIST_STR, 0, 0}; static const _TrDropDesc _tdd_t2680 = {_TR_DK_DICT, &_tdd_t2679, 0}; &_tdd_t2680; })); }
#line 153 "src/movecheck.tr"
    { void* _cfn_t2683 = (void*)((void*)List_TrStr_new()); void* _cfo_t2683 = (void*)(c->defers); c->defers = (List_TrStr*)_cfn_t2683; _tr_ar_coll(_cfo_t2683, ({ static const _TrDropDesc _tdd_t2682 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2682; })); }
#line 154 "src/movecheck.tr"
    { void* _cfn_t2686 = (void*)((void*)List_ptr_new()); void* _cfo_t2686 = (void*)(c->brk); c->brk = (List_ptr*)_cfn_t2686; _tr_ar_coll(_cfo_t2686, ({ static const _TrDropDesc _tdd_t2684 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t2685 = {_TR_DK_LIST_PTR, &_tdd_t2684, 0}; &_tdd_t2685; })); }
#line 155 "src/movecheck.tr"
    { void* _cfn_t2688 = (void*)((void*)List_i64_new()); void* _cfo_t2688 = (void*)(c->brk_base); c->brk_base = (List_i64*)_cfn_t2688; _tr_ar_coll(_cfo_t2688, ({ static const _TrDropDesc _tdd_t2687 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2687; })); }
#line 156 "src/movecheck.tr"
    { void* _cfn_t2691 = (void*)((void*)List_ptr_new()); void* _cfo_t2691 = (void*)(c->cnt); c->cnt = (List_ptr*)_cfn_t2691; _tr_ar_coll(_cfo_t2691, ({ static const _TrDropDesc _tdd_t2689 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t2690 = {_TR_DK_LIST_PTR, &_tdd_t2689, 0}; &_tdd_t2690; })); }
#line 157 "src/movecheck.tr"
    { void* _cfn_t2693 = (void*)((void*)List_i64_new()); void* _cfo_t2693 = (void*)(c->cnt_base); c->cnt_base = (List_i64*)_cfn_t2693; _tr_ar_coll(_cfo_t2693, ({ static const _TrDropDesc _tdd_t2692 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2692; })); }
#line 158 "src/movecheck.tr"
    c->unsafe_depth = 0LL;
#line 159 "src/movecheck.tr"
    c->in_defer = false;
#line 160 "src/movecheck.tr"
    { void* _cfn_t2695 = (void*)((void*)List_TrStr_new()); void* _cfo_t2695 = (void*)(c->sh_name); c->sh_name = (List_TrStr*)_cfn_t2695; _tr_ar_coll(_cfo_t2695, ({ static const _TrDropDesc _tdd_t2694 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2694; })); }
#line 161 "src/movecheck.tr"
    { void* _cfn_t2697 = (void*)((void*)List_i64_new()); void* _cfo_t2697 = (void*)(c->sh_bits); c->sh_bits = (List_i64*)_cfn_t2697; _tr_ar_coll(_cfo_t2697, ({ static const _TrDropDesc _tdd_t2696 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2696; })); }
#line 162 "src/movecheck.tr"
    { void* _cfn_t2699 = (void*)((void*)List_i64_new()); void* _cfo_t2699 = (void*)(c->sh_base); c->sh_base = (List_i64*)_cfn_t2699; _tr_ar_coll(_cfo_t2699, ({ static const _TrDropDesc _tdd_t2698 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2698; })); }
#line 163 "src/movecheck.tr"
    { void* _cfn_t2701 = (void*)((void*)List_TrStr_new()); void* _cfo_t2701 = (void*)(c->try_acc); c->try_acc = (List_TrStr*)_cfn_t2701; _tr_ar_coll(_cfo_t2701, ({ static const _TrDropDesc _tdd_t2700 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2700; })); }
#line 164 "src/movecheck.tr"
    c->try_depth = 0LL;
#line 165 "src/movecheck.tr"
    TrStr _sfo_t2702 = c->site;
    c->site = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2702);
#line 166 "src/movecheck.tr"
    TrStr _sfo_t2703 = c->callee;
    c->callee = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2703);
#line 167 "src/movecheck.tr"
    { void* _cfn_t2706 = (void*)(_tr_dict_new(4LL)); void* _cfo_t2706 = (void*)(c->msite); c->msite = (TrMap*)_cfn_t2706; _tr_ar_coll(_cfo_t2706, ({ static const _TrDropDesc _tdd_t2704 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2705 = {_TR_DK_DICT, &_tdd_t2704, 0}; &_tdd_t2705; })); }
#line 168 "src/movecheck.tr"
    c->exiting = false;
#line 169 "src/movecheck.tr"
    { void* _cfn_t2708 = (void*)((void*)List_TrStr_new()); void* _cfo_t2708 = (void*)(c->ex_nm); c->ex_nm = (List_TrStr*)_cfn_t2708; _tr_ar_coll(_cfo_t2708, ({ static const _TrDropDesc _tdd_t2707 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2707; })); }
#line 170 "src/movecheck.tr"
    { void* _cfn_t2710 = (void*)((void*)List_i64_new()); void* _cfo_t2710 = (void*)(c->ex_line); c->ex_line = (List_i64*)_cfn_t2710; _tr_ar_coll(_cfo_t2710, ({ static const _TrDropDesc _tdd_t2709 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2709; })); }
#line 171 "src/movecheck.tr"
    { void* _cfn_t2712 = (void*)((void*)List_TrStr_new()); void* _cfo_t2712 = (void*)(c->ex_site); c->ex_site = (List_TrStr*)_cfn_t2712; _tr_ar_coll(_cfo_t2712, ({ static const _TrDropDesc _tdd_t2711 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2711; })); }
#line 172 "src/movecheck.tr"
    return c;
}

__attribute__((hot)) void MvCtx_err(MvCtx* self, TrStr msg) {
#line 175 "src/movecheck.tr"
    TrStr e = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_str_wrap(_tr_int_to_str((long long)(self->line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("|", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (msg)); _tr_str_release(_tr_cl); _tr_cres; });
#line 176 "src/movecheck.tr"
    if ((!mv_has(self->errs, e))) {
#line 176 "src/movecheck.tr"
        List_TrStr_append(self->errs, e);
    }
    _tr_str_release(e);
}

__attribute__((hot)) bool mv_has(List_TrStr* v, TrStr s) {
#line 63 "src/movecheck.tr"
    long long i = 0LL;
#line 64 "src/movecheck.tr"
    while ((i < v->len)) {
#line 65 "src/movecheck.tr"
        if (({ TrStr _cmpa_t2713 = (List_TrStr_get(v, i)); TrStr _cmpb_t2714 = (s); _Bool _cmpr_t2715 = _tr_str_eqv(_cmpa_t2713, _cmpb_t2714); _tr_str_release(_cmpa_t2713); _cmpr_t2715; })) {
#line 65 "src/movecheck.tr"
            return true;
        }
#line 66 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 67 "src/movecheck.tr"
    return false;
}

__attribute__((hot)) void mv_add(List_TrStr* v, TrStr s) {
#line 70 "src/movecheck.tr"
    if ((!mv_has(v, s))) {
#line 70 "src/movecheck.tr"
        List_TrStr_append(v, s);
    }
}

__attribute__((hot)) List_TrStr* mv_without(List_TrStr* v, TrStr s) {
#line 73 "src/movecheck.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 74 "src/movecheck.tr"
    long long i = 0LL;
#line 75 "src/movecheck.tr"
    while ((i < v->len)) {
#line 76 "src/movecheck.tr"
        if (({ TrStr _cmpa_t2716 = (List_TrStr_get(v, i)); TrStr _cmpb_t2717 = (s); _Bool _cmpr_t2718 = !_tr_str_eqv(_cmpa_t2716, _cmpb_t2717); _tr_str_release(_cmpa_t2716); _cmpr_t2718; })) {
#line 76 "src/movecheck.tr"
            ({ TrStr _at_t2719 = (List_TrStr_get(v, i)); List_TrStr_append(out, _at_t2719); _tr_str_release(_at_t2719); });
        }
#line 77 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 78 "src/movecheck.tr"
    return out;
}

__attribute__((hot)) List_TrStr* mv_inter(List_TrStr* a, List_TrStr* b) {
#line 81 "src/movecheck.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 82 "src/movecheck.tr"
    long long i = 0LL;
#line 83 "src/movecheck.tr"
    while ((i < a->len)) {
#line 84 "src/movecheck.tr"
        if (({ TrStr _at_t2720 = (List_TrStr_get(a, i)); __auto_type _wr = (mv_has(b, _at_t2720)); _tr_str_release(_at_t2720); _wr; })) {
#line 84 "src/movecheck.tr"
            ({ TrStr _at_t2721 = (List_TrStr_get(a, i)); List_TrStr_append(out, _at_t2721); _tr_str_release(_at_t2721); });
        }
#line 85 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 86 "src/movecheck.tr"
    return out;
}

__attribute__((hot)) void mv_assign_from(MvState* into, MvState* o) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 89 "src/movecheck.tr"
    { void* _cfn_t2723 = (void*)(((List_TrStr*)_tr_coll_retain(MvState_copy(o)->any))); void* _cfo_t2723 = (void*)(into->any); into->any = (List_TrStr*)_cfn_t2723; _tr_ar_coll(_cfo_t2723, ({ static const _TrDropDesc _tdd_t2722 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2722; })); }
#line 90 "src/movecheck.tr"
    { void* _cfn_t2725 = (void*)(((List_TrStr*)_tr_coll_retain(MvState_copy(o)->all))); void* _cfo_t2725 = (void*)(into->all); into->all = (List_TrStr*)_cfn_t2725; _tr_ar_coll(_cfo_t2725, ({ static const _TrDropDesc _tdd_t2724 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2724; })); }
#line 91 "src/movecheck.tr"
    { void* _cfn_t2727 = (void*)(((List_TrStr*)_tr_coll_retain(MvState_copy(o)->lp))); void* _cfo_t2727 = (void*)(into->lp); into->lp = (List_TrStr*)_cfn_t2727; _tr_ar_coll(_cfo_t2727, ({ static const _TrDropDesc _tdd_t2726 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2726; })); }
#line 92 "src/movecheck.tr"
    into->dead = o->dead;
}

__attribute__((hot)) void mv_merge(MvState* into, MvState* o) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 95 "src/movecheck.tr"
    if (o->dead) {
#line 95 "src/movecheck.tr"
        return;
    }
#line 96 "src/movecheck.tr"
    if (into->dead) {
#line 97 "src/movecheck.tr"
        mv_assign_from(into, o);
#line 98 "src/movecheck.tr"
        return;
    }
#line 99 "src/movecheck.tr"
    long long i = 0LL;
#line 100 "src/movecheck.tr"
    while ((i < o->any->len)) {
#line 101 "src/movecheck.tr"
        ({ __auto_type _ord_t2729 = (into->any); TrStr _at_t2728 = (List_TrStr_get(o->any, i)); mv_add(_ord_t2729, _at_t2728); _tr_str_release(_at_t2728); });
#line 102 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 103 "src/movecheck.tr"
    i = 0LL;
#line 104 "src/movecheck.tr"
    while ((i < o->lp->len)) {
#line 105 "src/movecheck.tr"
        ({ __auto_type _ord_t2731 = (into->lp); TrStr _at_t2730 = (List_TrStr_get(o->lp, i)); mv_add(_ord_t2731, _at_t2730); _tr_str_release(_at_t2730); });
#line 106 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 107 "src/movecheck.tr"
    { void* _cfn_t2733 = (void*)(mv_inter(into->all, o->all)); void* _cfo_t2733 = (void*)(into->all); into->all = (List_TrStr*)_cfn_t2733; _tr_ar_coll(_cfo_t2733, ({ static const _TrDropDesc _tdd_t2732 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2732; })); }
}

__attribute__((hot)) bool mv_null(HirExpr* e) {
#line 179 "src/movecheck.tr"
    return (((unsigned long long)(e)) == ((unsigned long long)(0LL)));
}

__attribute__((hot)) bool mv_scalar(TrStr n) {
#line 184 "src/movecheck.tr"
    return (((((((((((((((((((((((((((((_tr_str_eqv((n), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("float", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("bool", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("char", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("void", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("None", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("", 0LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("usize", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("isize", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("f32", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("f64", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Pointer", 7LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("RawPtr", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("StrView", 7LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("def", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("lambda", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Any", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("any", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("object", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Atomic", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("ref", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("mut_ref", 7LL))));
}

__attribute__((hot)) bool mv_is_move(MvCtx* cx, AstType* t) {
#line 187 "src/movecheck.tr"
    if (t->is_borrow) {
#line 187 "src/movecheck.tr"
        return false;
    }
#line 188 "src/movecheck.tr"
    TrStr n = _tr_str_retain(t->name);
#line 189 "src/movecheck.tr"
    if (mv_scalar(n)) {
#line 189 "src/movecheck.tr"
        _tr_str_release(n);
        return false;
    }
#line 190 "src/movecheck.tr"
    if ((t->array_size > 0LL)) {
#line 191 "src/movecheck.tr"
        if ((t->args->len > 0LL)) {
#line 191 "src/movecheck.tr"
            bool _trret226 = mv_is_move(cx, _TR_PTR_DEREF(((AstType**)List_ptr_get(t->args, 0LL))));
            _tr_str_release(n);
            return _trret226;
        }
#line 192 "src/movecheck.tr"
        _tr_str_release(n);
        return false;
    }
#line 193 "src/movecheck.tr"
    if ((((_tr_str_eqv((n), (_tr_str_lit_len("Tuple", 5LL))) || _tr_str_eqv((n), (_tr_str_lit_len("tuple", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Option", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Result", 6LL))))) {
#line 194 "src/movecheck.tr"
        long long i = 0LL;
#line 195 "src/movecheck.tr"
        while ((i < t->args->len)) {
#line 196 "src/movecheck.tr"
            if (mv_is_move(cx, _TR_PTR_DEREF(((AstType**)List_ptr_get(t->args, i))))) {
#line 196 "src/movecheck.tr"
                _tr_str_release(n);
                return true;
            }
#line 197 "src/movecheck.tr"
            i = (i + 1LL);
        }
#line 198 "src/movecheck.tr"
        _tr_str_release(n);
        return false;
    }
#line 199 "src/movecheck.tr"
    if (((((((((_tr_str_eqv((n), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((n), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Set", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Shared", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Weak", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Deque", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("StringBuilder", 13LL))))) {
#line 199 "src/movecheck.tr"
        _tr_str_release(n);
        return true;
    }
#line 200 "src/movecheck.tr"
    if (_tr_dict_contains(cx->mv, _tr_strz(n))) {
#line 200 "src/movecheck.tr"
        bool _trret227 = ((bool)(uintptr_t)_tr_dict_get(cx->mv, _tr_strz(n)));
        _tr_str_release(n);
        return _trret227;
    }
#line 201 "src/movecheck.tr"
    _tr_str_release(n);
    return false;
}

__attribute__((hot)) bool mv_tracked(MvCtx* cx, TrStr nm) {
#line 204 "src/movecheck.tr"
    return ((!_tr_str_eqv((nm), (_tr_str_lit_len("self", 4LL)))) && mv_has(cx->declared, nm));
}

__attribute__((hot)) void mv_use(MvCtx* cx, TrStr nm, MvState* st) {
#line 209 "src/movecheck.tr"
    if (st->dead) {
#line 209 "src/movecheck.tr"
        return;
    }
#line 212 "src/movecheck.tr"
    if (_tr_dict_contains(cx->clcaps, _tr_strz(nm))) {
#line 213 "src/movecheck.tr"
        List_TrStr* cc = ((List_TrStr*)_tr_coll_retain(((List_TrStr*)(uintptr_t)_tr_dict_get(cx->clcaps, _tr_strz(nm)))));
#line 214 "src/movecheck.tr"
        long long ci = 0LL;
#line 215 "src/movecheck.tr"
        while ((ci < cc->len)) {
#line 216 "src/movecheck.tr"
            TrStr cn = List_TrStr_get(cc, ci);
#line 217 "src/movecheck.tr"
            if (mv_has(st->any, cn)) {
#line 218 "src/movecheck.tr"
                TrStr cat = _tr_str_lit_len("", 0LL);
#line 219 "src/movecheck.tr"
                if (_tr_dict_contains(cx->mline, _tr_strz(cn))) {
#line 219 "src/movecheck.tr"
                    TrStr _strtmp_t2734 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(((long long)(uintptr_t)_tr_dict_get(cx->mline, _tr_strz(cn))))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(" (moved at line ", 16LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
                    _tr_str_release(cat);
                    cat = _strtmp_t2734;
                }
#line 220 "src/movecheck.tr"
                if (mv_has(st->all, cn)) {
#line 221 "src/movecheck.tr"
                    ({ TrStr _at_t2735 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-1] closure '", 15LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' captured '", 12LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which was moved", 18LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cat)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" before this use of the closure (--strict: passing a value by value consumes it).\n      FIX: move a `clone()` of '", 114LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' instead, or stop using '", 26LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' after the move.", 17LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2735); _tr_str_release(_at_t2735); });
                } else {
#line 223 "src/movecheck.tr"
                    ({ TrStr _at_t2736 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-5] closure '", 15LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' captured '", 12LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', which may have been moved", 28LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cat)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" on some code paths before this use of the closure.\n      FIX: do not move '", 76LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' on any branch before using '", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' (move a `clone()`).", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2736); _tr_str_release(_at_t2736); });
                }
#line 224 "src/movecheck.tr"
                mv_reinit_name_quiet(st, cn);
                _tr_str_release(cat);
            }
#line 225 "src/movecheck.tr"
            ci = (ci + 1LL);
            _tr_str_release(cn);
        }
        List_TrStr_free(cc);
    }
#line 226 "src/movecheck.tr"
    if ((!mv_has(st->any, nm))) {
#line 226 "src/movecheck.tr"
        return;
    }
#line 227 "src/movecheck.tr"
    TrStr at = _tr_str_lit_len("", 0LL);
#line 228 "src/movecheck.tr"
    if (_tr_dict_contains(cx->mline, _tr_strz(nm))) {
#line 229 "src/movecheck.tr"
        TrStr _strtmp_t2737 = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(((long long)(uintptr_t)_tr_dict_get(cx->mline, _tr_strz(nm))))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(" (moved at line ", 16LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(at);
        at = _strtmp_t2737;
#line 230 "src/movecheck.tr"
        if (_tr_dict_contains(cx->msite, _tr_strz(nm))) {
#line 230 "src/movecheck.tr"
            ({ TrStr _ap_t2738 = (_tr_str_lit_len(", into ", 7LL)); TrStr _ap_t2739 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(cx->msite, _tr_strz(nm))))); _tr_str_append(&at, _ap_t2738); _tr_str_append(&at, _ap_t2739); _tr_str_release(_ap_t2739); });
        }
#line 231 "src/movecheck.tr"
        ({ TrStr _ap_t2740 = (_tr_str_lit_len(")", 1LL)); _tr_str_append(&at, _ap_t2740); });
    }
#line 232 "src/movecheck.tr"
    if (mv_has(st->all, nm)) {
#line 233 "src/movecheck.tr"
        ({ TrStr _at_t2741 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-1] '", 7LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was moved", 11LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (at)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" and cannot be used again (--strict: passing a value by value consumes it).\n      FIX: pass a copy to the call that consumes it (`", 130LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".clone()`), pass a `ref` borrow, or stop using '", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' after the move; assign it a new value to re-initialise it.", 60LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2741); _tr_str_release(_at_t2741); });
    } else if (mv_has(st->lp, nm)) {
#line 235 "src/movecheck.tr"
        ({ TrStr _at_t2742 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-1] '", 7LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is moved inside a loop", 24LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (at)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" and used again by the next iteration: it was already moved in the previous one.\n      FIX: move a `clone()` of it, give '", 122LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' a new value before the end of the loop body, or `break` right after the move.", 79LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2742); _tr_str_release(_at_t2742); });
    } else {
#line 237 "src/movecheck.tr"
        ({ TrStr _at_t2743 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-5] '", 7LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' may have been moved", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (at)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" on some code paths, making this use unsafe (--strict).\n      FIX: do not move '", 80LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' on any branch before this point (move a `clone()`), or restructure so the use is inside the branch where it is still valid.", 125LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2743); _tr_str_release(_at_t2743); });
    }
    _tr_str_release(at);
}

__attribute__((hot)) void mv_reinit_name_quiet(MvState* st, TrStr nm) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 241 "src/movecheck.tr"
    { void* _cfn_t2745 = (void*)(mv_without(st->any, nm)); void* _cfo_t2745 = (void*)(st->any); st->any = (List_TrStr*)_cfn_t2745; _tr_ar_coll(_cfo_t2745, ({ static const _TrDropDesc _tdd_t2744 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2744; })); }
#line 242 "src/movecheck.tr"
    { void* _cfn_t2747 = (void*)(mv_without(st->all, nm)); void* _cfo_t2747 = (void*)(st->all); st->all = (List_TrStr*)_cfn_t2747; _tr_ar_coll(_cfo_t2747, ({ static const _TrDropDesc _tdd_t2746 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2746; })); }
#line 243 "src/movecheck.tr"
    { void* _cfn_t2749 = (void*)(mv_without(st->lp, nm)); void* _cfo_t2749 = (void*)(st->lp); st->lp = (List_TrStr*)_cfn_t2749; _tr_ar_coll(_cfo_t2749, ({ static const _TrDropDesc _tdd_t2748 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2748; })); }
}

__attribute__((hot)) void mv_mark(MvCtx* cx, TrStr nm, MvState* st) {
#line 246 "src/movecheck.tr"
    if (((st->dead || (cx->unsafe_depth > 0LL)) || cx->in_defer)) {
#line 246 "src/movecheck.tr"
        return;
    }
#line 247 "src/movecheck.tr"
    if (mv_has(cx->defers, nm)) {
#line 248 "src/movecheck.tr"
        ({ TrStr _at_t2750 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("[M-1] '", 7LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is read by a `defer` statement of this function and is moved here; the deferred statement would run after its new owner released it.\n      FIX: move a `clone()` instead, or do not move '", 188LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' after deferring a use of it.", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); MvCtx_err(cx, _at_t2750); _tr_str_release(_at_t2750); });
    }
#line 249 "src/movecheck.tr"
    mv_add(st->any, nm);
#line 250 "src/movecheck.tr"
    mv_add(st->all, nm);
#line 251 "src/movecheck.tr"
    if (cx->exiting) {
#line 252 "src/movecheck.tr"
        List_TrStr_append(cx->ex_nm, nm);
#line 253 "src/movecheck.tr"
        if (_tr_dict_contains(cx->mline, _tr_strz(nm))) {
#line 253 "src/movecheck.tr"
            ({ __auto_type _ord_t2751 = (((long long)(uintptr_t)_tr_dict_get(cx->mline, _tr_strz(nm)))); List_i64_append(cx->ex_line, _ord_t2751); });
        } else {
#line 254 "src/movecheck.tr"
            List_i64_append(cx->ex_line, (-1LL));
        }
#line 255 "src/movecheck.tr"
        if (_tr_dict_contains(cx->msite, _tr_strz(nm))) {
#line 255 "src/movecheck.tr"
            ({ TrStr _ord_t2752 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(cx->msite, _tr_strz(nm))))); List_TrStr_append(cx->ex_site, _ord_t2752); _tr_str_release(_ord_t2752); });
        } else {
#line 256 "src/movecheck.tr"
            List_TrStr_append(cx->ex_site, _tr_str_lit_len("", 0LL));
        }
    }
#line 257 "src/movecheck.tr"
    _tr_dict_set(cx->mline, _tr_strz(nm), cx->line);
#line 258 "src/movecheck.tr"
    _tr_dict_set_str(cx->msite, _tr_strz(nm), _tr_str_box(_tr_str_retain(cx->site)));
#line 259 "src/movecheck.tr"
    if ((cx->try_depth > 0LL)) {
#line 259 "src/movecheck.tr"
        mv_add(cx->try_acc, nm);
    }
}

__attribute__((hot)) void mv_exit_begin(MvCtx* cx) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 265 "src/movecheck.tr"
    cx->exiting = true;
#line 266 "src/movecheck.tr"
    { void* _cfn_t2754 = (void*)((void*)List_TrStr_new()); void* _cfo_t2754 = (void*)(cx->ex_nm); cx->ex_nm = (List_TrStr*)_cfn_t2754; _tr_ar_coll(_cfo_t2754, ({ static const _TrDropDesc _tdd_t2753 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2753; })); }
#line 267 "src/movecheck.tr"
    { void* _cfn_t2756 = (void*)((void*)List_i64_new()); void* _cfo_t2756 = (void*)(cx->ex_line); cx->ex_line = (List_i64*)_cfn_t2756; _tr_ar_coll(_cfo_t2756, ({ static const _TrDropDesc _tdd_t2755 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2755; })); }
#line 268 "src/movecheck.tr"
    { void* _cfn_t2758 = (void*)((void*)List_TrStr_new()); void* _cfo_t2758 = (void*)(cx->ex_site); cx->ex_site = (List_TrStr*)_cfn_t2758; _tr_ar_coll(_cfo_t2758, ({ static const _TrDropDesc _tdd_t2757 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2757; })); }
}

__attribute__((hot)) void mv_exit_end(MvCtx* cx) {
#line 271 "src/movecheck.tr"
    cx->exiting = false;
#line 272 "src/movecheck.tr"
    long long i = (cx->ex_nm->len - 1LL);
#line 273 "src/movecheck.tr"
    while ((i >= 0LL)) {
#line 274 "src/movecheck.tr"
        TrStr nm = List_TrStr_get(cx->ex_nm, i);
#line 275 "src/movecheck.tr"
        long long ln = List_i64_get(cx->ex_line, i);
#line 276 "src/movecheck.tr"
        if ((ln < 0LL)) {
#line 277 "src/movecheck.tr"
            if (_tr_dict_contains(cx->mline, _tr_strz(nm))) {
#line 277 "src/movecheck.tr"
                _tr_dict_remove(cx->mline, _tr_strz(nm));
            }
#line 278 "src/movecheck.tr"
            if (_tr_dict_contains(cx->msite, _tr_strz(nm))) {
#line 278 "src/movecheck.tr"
                _tr_dict_remove_str(cx->msite, _tr_strz(nm));
            }
        } else {
#line 280 "src/movecheck.tr"
            _tr_dict_set(cx->mline, _tr_strz(nm), ln);
#line 281 "src/movecheck.tr"
            ({ TrStr _ord_t2759 = (List_TrStr_get(cx->ex_site, i)); _tr_dict_set_str(cx->msite, _tr_strz(nm), _tr_str_box(_tr_str_retain(_ord_t2759))); _tr_str_release(_ord_t2759); });
        }
#line 282 "src/movecheck.tr"
        i = (i - 1LL);
        _tr_str_release(nm);
    }
}

__attribute__((hot)) void mv_reinit(MvCtx* cx, TrStr nm, MvState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 285 "src/movecheck.tr"
    { void* _cfn_t2761 = (void*)(mv_without(st->any, nm)); void* _cfo_t2761 = (void*)(st->any); st->any = (List_TrStr*)_cfn_t2761; _tr_ar_coll(_cfo_t2761, ({ static const _TrDropDesc _tdd_t2760 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2760; })); }
#line 286 "src/movecheck.tr"
    { void* _cfn_t2763 = (void*)(mv_without(st->all, nm)); void* _cfo_t2763 = (void*)(st->all); st->all = (List_TrStr*)_cfn_t2763; _tr_ar_coll(_cfo_t2763, ({ static const _TrDropDesc _tdd_t2762 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2762; })); }
#line 287 "src/movecheck.tr"
    { void* _cfn_t2765 = (void*)(mv_without(st->lp, nm)); void* _cfo_t2765 = (void*)(st->lp); st->lp = (List_TrStr*)_cfn_t2765; _tr_ar_coll(_cfo_t2765, ({ static const _TrDropDesc _tdd_t2764 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2764; })); }
#line 288 "src/movecheck.tr"
    if (_tr_dict_contains(cx->clcaps, _tr_strz(nm))) {
#line 288 "src/movecheck.tr"
        _tr_dict_remove(cx->clcaps, _tr_strz(nm));
    }
}

__attribute__((hot)) void mv_declare(MvCtx* cx, TrStr nm, MvState* st) {
#line 291 "src/movecheck.tr"
    mv_add(cx->declared, nm);
#line 292 "src/movecheck.tr"
    mv_reinit(cx, nm, st);
}

__attribute__((hot)) void mv_idents(HirExpr* e, List_TrStr* out) {
#line 297 "src/movecheck.tr"
    if (mv_null(e)) {
#line 297 "src/movecheck.tr"
        return;
    }
#line 298 "src/movecheck.tr"
    __auto_type _t2766 = _TR_PTR_DEREF(e);
    if (_t2766.tag == HirExpr_EIdent) {
        __auto_type nm = _t2766.data.EIdent.name;
        mv_add(out, nm);
    } else if (_t2766.tag == HirExpr_EBinOp) {
        __auto_type l = _t2766.data.EBinOp.left;
__auto_type r = _t2766.data.EBinOp.right;
#line 301 "src/movecheck.tr"
        mv_idents(l, out);
#line 302 "src/movecheck.tr"
        mv_idents(r, out);
    } else if (_t2766.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2766.data.EUnaryOp.expr;
        mv_idents(x, out);
    } else if (_t2766.tag == HirExpr_ECall) {
        __auto_type c = _t2766.data.ECall.callee;
__auto_type args = _t2766.data.ECall.args;
#line 305 "src/movecheck.tr"
        mv_idents(c, out);
#line 306 "src/movecheck.tr"
        long long i = 0LL;
#line 307 "src/movecheck.tr"
        while ((i < args->len)) {
#line 308 "src/movecheck.tr"
            mv_idents(((HirExpr*)List_ptr_get(args, i)), out);
#line 309 "src/movecheck.tr"
            i = (i + 1LL);
        }
    } else if (_t2766.tag == HirExpr_EMethodCall) {
        __auto_type o = _t2766.data.EMethodCall.obj;
__auto_type args = _t2766.data.EMethodCall.args;
#line 311 "src/movecheck.tr"
        mv_idents(o, out);
#line 312 "src/movecheck.tr"
        long long j = 0LL;
#line 313 "src/movecheck.tr"
        while ((j < args->len)) {
#line 314 "src/movecheck.tr"
            mv_idents(((HirExpr*)List_ptr_get(args, j)), out);
#line 315 "src/movecheck.tr"
            j = (j + 1LL);
        }
    } else if (_t2766.tag == HirExpr_EPropAccess) {
        __auto_type o = _t2766.data.EPropAccess.obj;
        mv_idents(o, out);
    } else if (_t2766.tag == HirExpr_EIndex) {
        __auto_type o = _t2766.data.EIndex.obj;
__auto_type i2 = _t2766.data.EIndex._tr_v_index;
#line 318 "src/movecheck.tr"
        mv_idents(o, out);
#line 319 "src/movecheck.tr"
        mv_idents(i2, out);
    } else if (_t2766.tag == HirExpr_ECast) {
        __auto_type x = _t2766.data.ECast.expr;
        mv_idents(x, out);
    } else if (_t2766.tag == HirExpr_EFString) {
        __auto_type parts = _t2766.data.EFString.parts;
#line 322 "src/movecheck.tr"
        long long k = 0LL;
#line 323 "src/movecheck.tr"
        while ((k < parts->len)) {
#line 324 "src/movecheck.tr"
            if (((HirFStringPart*)List_ptr_get(parts, k))->is_expr) {
#line 324 "src/movecheck.tr"
                mv_idents(((HirFStringPart*)List_ptr_get(parts, k))->expr, out);
            }
#line 325 "src/movecheck.tr"
            k = (k + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2766;
        /* pass */
    }
}

__attribute__((hot)) TrStr mv_strip(TrStr n) {
#line 331 "src/movecheck.tr"
    return _tr_str_retain(n);
}

__attribute__((hot)) List_i64* mv_all_mask(long long n, long long v) {
#line 335 "src/movecheck.tr"
    List_i64* m = (void*)List_i64_new();
#line 336 "src/movecheck.tr"
    long long i = 0LL;
#line 337 "src/movecheck.tr"
    while ((i < n)) {
#line 338 "src/movecheck.tr"
        List_i64_append(m, v);
#line 339 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 340 "src/movecheck.tr"
    return m;
}

__attribute__((hot)) List_i64* mv_sig_mask(MvCtx* cx, TrStr key, long long n, bool skip_self) {
#line 343 "src/movecheck.tr"
    if ((_tr_dict_contains(cx->amb, _tr_strz(key)) || (!_tr_dict_contains(cx->sigs, _tr_strz(key))))) {
#line 343 "src/movecheck.tr"
        return mv_all_mask(n, 0LL);
    }
#line 344 "src/movecheck.tr"
    MvSig* sg = ((MvSig*)(uintptr_t)_tr_dict_get(cx->sigs, _tr_strz(key)));
#line 345 "src/movecheck.tr"
    HirFunction* f = _tr_obj_retain(sg->f);
#line 346 "src/movecheck.tr"
    if (f->is_extern) {
#line 346 "src/movecheck.tr"
        _tr_obj_release(f, _trdrop_HirFunction);
        return mv_all_mask(n, 0LL);
    }
#line 347 "src/movecheck.tr"
    long long off = 0LL;
#line 348 "src/movecheck.tr"
    if (((skip_self && (f->params->len > 0LL)) && _tr_str_eqv((((HirParam*)List_ptr_get(f->params, 0LL))->name), (_tr_str_lit_len("self", 4LL))))) {
#line 349 "src/movecheck.tr"
        off = 1LL;
    }
#line 350 "src/movecheck.tr"
    long long i = 0LL;
#line 351 "src/movecheck.tr"
    List_i64* out = (void*)List_i64_new();
#line 352 "src/movecheck.tr"
    while ((i < n)) {
#line 353 "src/movecheck.tr"
        long long pi = (i + off);
#line 354 "src/movecheck.tr"
        long long v = 0LL;
#line 355 "src/movecheck.tr"
        if ((pi < f->params->len)) {
#line 356 "src/movecheck.tr"
            AstType* pt = ((HirParam*)List_ptr_get(f->params, pi))->ty;
#line 357 "src/movecheck.tr"
            if (((!_tr_str_eqv((((HirParam*)List_ptr_get(f->params, pi))->name), (_tr_str_lit_len("self", 4LL)))) && (!pt->is_borrow))) {
#line 358 "src/movecheck.tr"
                bool generic = ({ __auto_type _ord_t2768 = (sg->gens); TrStr _apt_t2767 = _tr_str_retain(pt->name); __auto_type _wr = (mv_has(_ord_t2768, _apt_t2767)); _tr_str_release(_apt_t2767); _wr; });
#line 359 "src/movecheck.tr"
                if (generic) {
#line 360 "src/movecheck.tr"
                    v = 2LL;
                } else if ((!sg->lib)) {
#line 362 "src/movecheck.tr"
                    v = 1LL;
                }
            }
        }
#line 363 "src/movecheck.tr"
        List_i64_append(out, v);
#line 364 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 365 "src/movecheck.tr"
    _tr_obj_release(f, _trdrop_HirFunction);
    return out;
}

__attribute__((hot)) bool mv_coll_type(TrStr t) {
#line 368 "src/movecheck.tr"
    return (((((((((_tr_str_eqv((t), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((t), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Deque", 5LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Set", 3LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Heap", 4LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Queue", 5LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("Stack", 5LL)))) || _tr_str_eqv((t), (_tr_str_lit_len("PriorityQueue", 13LL))));
}

__attribute__((hot)) bool mv_store_method(TrStr m) {
#line 371 "src/movecheck.tr"
    return (((((((((_tr_str_eqv((m), (_tr_str_lit_len("append", 6LL))) || _tr_str_eqv((m), (_tr_str_lit_len("push", 4LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("push_back", 9LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("push_front", 10LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("enqueue", 7LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("appendleft", 10LL))));
}

__attribute__((hot)) bool mv_ctor_type(TrStr t) {
#line 374 "src/movecheck.tr"
    return (_tr_str_eqv((t), (_tr_str_lit_len("Shared", 6LL))) || _tr_str_eqv((t), (_tr_str_lit_len("Box", 3LL))));
}

__attribute__((hot)) TrStr mv_callee_name(HirExpr* c) {
#line 377 "src/movecheck.tr"
    if (mv_null(c)) {
#line 377 "src/movecheck.tr"
        return _tr_str_lit_len("?", 1LL);
    }
#line 378 "src/movecheck.tr"
    __auto_type _t2769 = _TR_PTR_DEREF(c);
    if (_t2769.tag == HirExpr_EIdent) {
        __auto_type n = _t2769.data.EIdent.name;
        TrStr _trret228 = _tr_str_retain(n);
        return _trret228;
    } else if (_t2769.tag == HirExpr_EPropAccess) {
        __auto_type o = _t2769.data.EPropAccess.obj;
__auto_type p = _t2769.data.EPropAccess.prop;
#line 381 "src/movecheck.tr"
        if (mv_null(o)) {
#line 381 "src/movecheck.tr"
            TrStr _trret229 = _tr_str_retain(p);
            return _trret229;
        }
#line 382 "src/movecheck.tr"
        __auto_type _t2770 = _TR_PTR_DEREF(o);
        if (_t2770.tag == HirExpr_EIdent) {
            __auto_type on = _t2770.data.EIdent.name;
            TrStr _trret230 = ({ TrStr _tr_cl = (_tr_strx_concatv((on), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; });
            return _trret230;
        } else if (_t2770.tag == HirExpr_EIndex) {
            __auto_type b = _t2770.data.EIndex.obj;
#line 385 "src/movecheck.tr"
            __auto_type _t2771 = _TR_PTR_DEREF(b);
            if (_t2771.tag == HirExpr_EIdent) {
                __auto_type bn = _t2771.data.EIdent.name;
                TrStr _trret231 = ({ TrStr _tr_cl = (_tr_strx_concatv((bn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; });
                return _trret231;
            } else if (1) {
                __auto_type _ = _t2771;
                TrStr _trret232 = _tr_str_retain(p);
                return _trret232;
            }
        } else if (1) {
            __auto_type _ = _t2770;
            TrStr _trret233 = _tr_str_retain(p);
            return _trret233;
        }
    } else if (1) {
        __auto_type _ = _t2769;
        return _tr_str_lit_len("?", 1LL);
    }
#line 390 "src/movecheck.tr"
    return _tr_str_lit_len("?", 1LL);
}

__attribute__((hot)) TrStr mv_static_base(MvCtx* cx, HirExpr* o) {
#line 393 "src/movecheck.tr"
    if (mv_null(o)) {
#line 393 "src/movecheck.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 394 "src/movecheck.tr"
    __auto_type _t2772 = _TR_PTR_DEREF(o);
    if (_t2772.tag == HirExpr_EIdent) {
        __auto_type nm = _t2772.data.EIdent.name;
#line 396 "src/movecheck.tr"
        if (mv_has(cx->declared, nm)) {
#line 396 "src/movecheck.tr"
            return _tr_str_lit_len("", 0LL);
        }
#line 397 "src/movecheck.tr"
        TrStr _trret234 = _tr_str_retain(nm);
        return _trret234;
    } else if (_t2772.tag == HirExpr_EIndex) {
        __auto_type b = _t2772.data.EIndex.obj;
#line 399 "src/movecheck.tr"
        return mv_static_base(cx, b);
    } else if (_t2772.tag == HirExpr_EMethodCall) {
        __auto_type b2 = _t2772.data.EMethodCall.obj;
__auto_type mm = _t2772.data.EMethodCall.method;
#line 401 "src/movecheck.tr"
        if (_tr_str_eqv((mm), (_tr_str_lit_len("get_index", 9LL)))) {
#line 401 "src/movecheck.tr"
            TrStr _trret235 = mv_static_base(cx, b2);
            return _trret235;
        }
#line 402 "src/movecheck.tr"
        return _tr_str_lit_len("", 0LL);
    } else if (1) {
        __auto_type _ = _t2772;
        return _tr_str_lit_len("", 0LL);
    }
#line 404 "src/movecheck.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) List_i64* mv_mask_static(MvCtx* cx, TrStr tn, TrStr v, long long n) {
#line 407 "src/movecheck.tr"
    if (({ TrStr _dkt_t2773 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (v)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(cx->sigs, _tr_strz(_dkt_t2773))); _tr_str_release(_dkt_t2773); _wr; })) {
#line 407 "src/movecheck.tr"
        return ({ TrStr _at_t2774 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (v)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (mv_sig_mask(cx, _at_t2774, n, false)); _tr_str_release(_at_t2774); _wr; });
    }
#line 408 "src/movecheck.tr"
    if ((_tr_dict_contains(cx->old, _tr_strz(tn)) && ((bool)(uintptr_t)_tr_dict_get(cx->old, _tr_strz(tn))))) {
#line 409 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 410 "src/movecheck.tr"
    if (((_tr_str_eqv((tn), (_tr_str_lit_len("Thread", 6LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("ThreadPool", 10LL)))) && (((_tr_str_eqv((v), (_tr_str_lit_len("spawn", 5LL))) || _tr_str_eqv((v), (_tr_str_lit_len("new", 3LL)))) || _tr_str_eqv((v), (_tr_str_lit_len("submit", 6LL)))) || _tr_str_eqv((v), (_tr_str_lit_len("execute", 7LL)))))) {
#line 410 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 411 "src/movecheck.tr"
    if ((mv_ctor_type(tn) && (_tr_str_eqv((v), (_tr_str_lit_len("init", 4LL))) || _tr_str_eqv((v), (_tr_str_lit_len("new", 3LL)))))) {
#line 411 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 412 "src/movecheck.tr"
    if ((_tr_str_eqv((tn), (_tr_str_lit_len("Option", 6LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Result", 6LL))))) {
#line 412 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 413 "src/movecheck.tr"
    return mv_all_mask(n, 0LL);
}

__attribute__((hot)) List_i64* mv_mask_method(MvCtx* cx, TrStr rt, TrStr m, long long n) {
#line 416 "src/movecheck.tr"
    if (({ TrStr _dkt_t2775 = (({ TrStr _tr_cl = (_tr_strx_concatv((rt), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(cx->sigs, _tr_strz(_dkt_t2775))); _tr_str_release(_dkt_t2775); _wr; })) {
#line 416 "src/movecheck.tr"
        return ({ TrStr _at_t2776 = (({ TrStr _tr_cl = (_tr_strx_concatv((rt), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (mv_sig_mask(cx, _at_t2776, n, true)); _tr_str_release(_at_t2776); _wr; });
    }
#line 417 "src/movecheck.tr"
    if ((mv_coll_type(rt) && mv_store_method(m))) {
#line 417 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 418 "src/movecheck.tr"
    if (((_tr_str_eqv((rt), (_tr_str_lit_len("Chan", 4LL))) || _tr_str_eqv((rt), (_tr_str_lit_len("Channel", 7LL)))) && ((_tr_str_eqv((m), (_tr_str_lit_len("send", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("try_send", 8LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("send_timeout", 12LL)))))) {
#line 419 "src/movecheck.tr"
        List_i64* mm = mv_all_mask(n, 0LL);
#line 420 "src/movecheck.tr"
        if ((n > 0LL)) {
#line 420 "src/movecheck.tr"
            List_i64_set(mm, 0LL, 2LL);
        }
#line 421 "src/movecheck.tr"
        return mm;
    }
#line 422 "src/movecheck.tr"
    if (((_tr_str_eqv((rt), (_tr_str_lit_len("ThreadPool", 10LL))) || _tr_str_eqv((rt), (_tr_str_lit_len("Thread", 6LL)))) && ((_tr_str_eqv((m), (_tr_str_lit_len("submit", 6LL))) || _tr_str_eqv((m), (_tr_str_lit_len("spawn", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("execute", 7LL)))))) {
#line 422 "src/movecheck.tr"
        return mv_all_mask(n, 2LL);
    }
#line 423 "src/movecheck.tr"
    return mv_all_mask(n, 0LL);
}

__attribute__((hot)) void mv_block(MvCtx* cx, HirBlock* b, MvState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 428 "src/movecheck.tr"
    List_i64_append(cx->sh_base, cx->sh_name->len);
#line 429 "src/movecheck.tr"
    long long i = 0LL;
#line 430 "src/movecheck.tr"
    while ((i < b->stmts->len)) {
#line 431 "src/movecheck.tr"
        mv_stmt(cx, ((HirStmt*)List_ptr_get(b->stmts, i)), st);
#line 432 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 434 "src/movecheck.tr"
    long long base = List_i64_get(cx->sh_base, (cx->sh_base->len - 1LL));
#line 435 "src/movecheck.tr"
    List_i64_pop(cx->sh_base);
#line 436 "src/movecheck.tr"
    while ((cx->sh_name->len > base)) {
#line 437 "src/movecheck.tr"
        long long k = (cx->sh_name->len - 1LL);
#line 438 "src/movecheck.tr"
        TrStr nm = List_TrStr_get(cx->sh_name, k);
#line 439 "src/movecheck.tr"
        long long bits = List_i64_get(cx->sh_bits, k);
#line 440 "src/movecheck.tr"
        List_TrStr_pop(cx->sh_name);
#line 441 "src/movecheck.tr"
        List_i64_pop(cx->sh_bits);
#line 442 "src/movecheck.tr"
        { void* _cfn_t2778 = (void*)(mv_without(st->any, nm)); void* _cfo_t2778 = (void*)(st->any); st->any = (List_TrStr*)_cfn_t2778; _tr_ar_coll(_cfo_t2778, ({ static const _TrDropDesc _tdd_t2777 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2777; })); }
#line 443 "src/movecheck.tr"
        { void* _cfn_t2780 = (void*)(mv_without(st->all, nm)); void* _cfo_t2780 = (void*)(st->all); st->all = (List_TrStr*)_cfn_t2780; _tr_ar_coll(_cfo_t2780, ({ static const _TrDropDesc _tdd_t2779 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2779; })); }
#line 444 "src/movecheck.tr"
        { void* _cfn_t2782 = (void*)(mv_without(st->lp, nm)); void* _cfo_t2782 = (void*)(st->lp); st->lp = (List_TrStr*)_cfn_t2782; _tr_ar_coll(_cfo_t2782, ({ static const _TrDropDesc _tdd_t2781 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2781; })); }
#line 445 "src/movecheck.tr"
        if ((_tr_imod((long long)(bits), (long long)(2LL)) == 1LL)) {
#line 445 "src/movecheck.tr"
            List_TrStr_append(st->any, nm);
        }
#line 446 "src/movecheck.tr"
        if ((_tr_imod((long long)(_tr_idiv((long long)(bits), (long long)(2LL))), (long long)(2LL)) == 1LL)) {
#line 446 "src/movecheck.tr"
            List_TrStr_append(st->all, nm);
        }
#line 447 "src/movecheck.tr"
        if ((_tr_imod((long long)(_tr_idiv((long long)(bits), (long long)(4LL))), (long long)(2LL)) == 1LL)) {
#line 447 "src/movecheck.tr"
            List_TrStr_append(st->lp, nm);
        }
        _tr_str_release(nm);
    }
}

__attribute__((hot)) void mv_exprs(MvCtx* cx, List_ptr* v, MvState* st) {
#line 450 "src/movecheck.tr"
    long long i = 0LL;
#line 451 "src/movecheck.tr"
    while ((i < v->len)) {
#line 452 "src/movecheck.tr"
        mv_expr(cx, ((HirExpr*)List_ptr_get(v, i)), st);
#line 453 "src/movecheck.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void mv_branchy_block(MvCtx* cx, HirBlock* b, MvState* st) {
#line 456 "src/movecheck.tr"
    MvState* c = MvState_copy(st);
#line 457 "src/movecheck.tr"
    mv_block(cx, b, c);
#line 458 "src/movecheck.tr"
    mv_merge(st, c);
    _tr_obj_release(c, _trdrop_MvState);
}

__attribute__((hot)) void mv_consume_caps(MvCtx* cx, List_TrStr* caps, MvState* st) {
#line 462 "src/movecheck.tr"
    long long i = 0LL;
#line 463 "src/movecheck.tr"
    while ((i < caps->len)) {
#line 464 "src/movecheck.tr"
        ({ TrStr _at_t2783 = (List_TrStr_get(caps, i)); mv_use(cx, _at_t2783, st); _tr_str_release(_at_t2783); });
#line 465 "src/movecheck.tr"
        ({ TrStr _at_t2784 = (List_TrStr_get(caps, i)); mv_mark(cx, _at_t2784, st); _tr_str_release(_at_t2784); });
#line 466 "src/movecheck.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mv_closure_caps(MvCtx* cx, List_ptr* caps) {
#line 469 "src/movecheck.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 470 "src/movecheck.tr"
    long long i = 0LL;
#line 471 "src/movecheck.tr"
    while ((i < caps->len)) {
#line 472 "src/movecheck.tr"
        TrStr nm = _tr_str_retain(((HirParam*)List_ptr_get(caps, i))->name);
#line 473 "src/movecheck.tr"
        if ((mv_tracked(cx, nm) && mv_is_move(cx, ((HirParam*)List_ptr_get(caps, i))->ty))) {
#line 473 "src/movecheck.tr"
            List_TrStr_append(out, nm);
        }
#line 474 "src/movecheck.tr"
        i = (i + 1LL);
        _tr_str_release(nm);
    }
#line 475 "src/movecheck.tr"
    return out;
}

__attribute__((hot)) void mv_consume(MvCtx* cx, HirExpr* e, MvState* st, long long mode) {
#line 480 "src/movecheck.tr"
    if (mv_null(e)) {
#line 480 "src/movecheck.tr"
        return;
    }
#line 481 "src/movecheck.tr"
    __auto_type _t2785 = _TR_PTR_DEREF(e);
    if (_t2785.tag == HirExpr_EIdent) {
        __auto_type nm = _t2785.data.EIdent.name;
__auto_type ty = _t2785.data.EIdent.ty;
#line 483 "src/movecheck.tr"
        mv_use(cx, nm, st);
#line 484 "src/movecheck.tr"
        if (mv_tracked(cx, nm)) {
#line 485 "src/movecheck.tr"
            if (mv_is_move(cx, ty)) {
#line 485 "src/movecheck.tr"
                mv_mark(cx, nm, st);
            } else if (((mode == 2LL) && _tr_dict_contains(cx->clcaps, _tr_strz(nm)))) {
#line 486 "src/movecheck.tr"
                mv_consume_caps(cx, ((List_TrStr*)(uintptr_t)_tr_dict_get(cx->clcaps, _tr_strz(nm))), st);
            }
        }
    } else if (_t2785.tag == HirExpr_EClosure) {
        __auto_type caps = _t2785.data.EClosure.captures;
#line 488 "src/movecheck.tr"
        mv_expr(cx, e, st);
#line 489 "src/movecheck.tr"
        if ((mode == 2LL)) {
#line 489 "src/movecheck.tr"
            ({ List_TrStr* _act_t2787 = (mv_closure_caps(cx, caps)); mv_consume_caps(cx, _act_t2787, st); _tr_drop_val((void*)_act_t2787, ({ static const _TrDropDesc _tdd_t2788 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2788; })); });
        }
    } else if (_t2785.tag == HirExpr_ETuple) {
        __auto_type items = _t2785.data.ETuple.items;
#line 491 "src/movecheck.tr"
        long long i = 0LL;
#line 492 "src/movecheck.tr"
        while ((i < items->len)) {
#line 493 "src/movecheck.tr"
            mv_consume(cx, ((HirExpr*)List_ptr_get(items, i)), st, 2LL);
#line 494 "src/movecheck.tr"
            i = (i + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2785;
        mv_expr(cx, e, st);
    }
}

__attribute__((hot)) void mv_args(MvCtx* cx, List_ptr* args, List_i64* mask, MvState* st, TrStr cname) {
#line 498 "src/movecheck.tr"
    long long i = 0LL;
#line 499 "src/movecheck.tr"
    while ((i < args->len)) {
#line 500 "src/movecheck.tr"
        long long k = 0LL;
#line 501 "src/movecheck.tr"
        if ((i < mask->len)) {
#line 501 "src/movecheck.tr"
            k = List_i64_get(mask, i);
        }
#line 502 "src/movecheck.tr"
        if ((k == 0LL)) {
#line 502 "src/movecheck.tr"
            mv_expr(cx, ((HirExpr*)List_ptr_get(args, i)), st);
        } else {
#line 504 "src/movecheck.tr"
            TrStr _sfo_t2789 = cx->site;
            cx->site = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)((i + 1LL))))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("argument ", 9LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cname)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2789);
#line 505 "src/movecheck.tr"
            mv_consume(cx, ((HirExpr*)List_ptr_get(args, i)), st, k);
        }
#line 506 "src/movecheck.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void mv_items(MvCtx* cx, List_ptr* items, MvState* st) {
#line 509 "src/movecheck.tr"
    TrStr _sfo_t2790 = cx->site;
    cx->site = _tr_str_lit_len("a list/tuple/dict/set literal", 29LL);
    _tr_str_release(_sfo_t2790);
#line 510 "src/movecheck.tr"
    long long i = 0LL;
#line 511 "src/movecheck.tr"
    while ((i < items->len)) {
#line 512 "src/movecheck.tr"
        mv_consume(cx, ((HirExpr*)List_ptr_get(items, i)), st, 2LL);
#line 513 "src/movecheck.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void mv_expr(MvCtx* cx, HirExpr* e, MvState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 516 "src/movecheck.tr"
    if (mv_null(e)) {
#line 516 "src/movecheck.tr"
        return;
    }
#line 517 "src/movecheck.tr"
    if (st->dead) {
#line 517 "src/movecheck.tr"
        return;
    }
#line 518 "src/movecheck.tr"
    __auto_type _t2791 = _TR_PTR_DEREF(e);
    if (_t2791.tag == HirExpr_EIdent) {
        __auto_type nm = _t2791.data.EIdent.name;
        mv_use(cx, nm, st);
    } else if (_t2791.tag == HirExpr_EPropAccess) {
        __auto_type o = _t2791.data.EPropAccess.obj;
        mv_expr(cx, o, st);
    } else if (_t2791.tag == HirExpr_EBinOp) {
        __auto_type bop = _t2791.data.EBinOp.op;
__auto_type l = _t2791.data.EBinOp.left;
__auto_type r = _t2791.data.EBinOp.right;
#line 522 "src/movecheck.tr"
        mv_expr(cx, l, st);
#line 523 "src/movecheck.tr"
        if ((((_tr_str_eqv((bop), (_tr_str_lit_len("and", 3LL))) || _tr_str_eqv((bop), (_tr_str_lit_len("or", 2LL)))) || _tr_str_eqv((bop), (_tr_str_lit_len("&&", 2LL)))) || _tr_str_eqv((bop), (_tr_str_lit_len("||", 2LL))))) {
#line 525 "src/movecheck.tr"
            MvState* rs = MvState_copy(st);
#line 526 "src/movecheck.tr"
            mv_expr(cx, r, rs);
#line 527 "src/movecheck.tr"
            mv_merge(st, rs);
            _tr_obj_release(rs, _trdrop_MvState);
        } else {
#line 529 "src/movecheck.tr"
            mv_expr(cx, r, st);
        }
    } else if (_t2791.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2791.data.EUnaryOp.expr;
        mv_expr(cx, x, st);
    } else if (_t2791.tag == HirExpr_ECall) {
        __auto_type callee = _t2791.data.ECall.callee;
__auto_type args = _t2791.data.ECall.args;
#line 532 "src/movecheck.tr"
        List_i64* mask = ((List_i64*)_tr_ar_coll((void*)(mv_all_mask(args->len, 0LL)), ({ static const _TrDropDesc _tdd_t2792 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2792; })));
#line 533 "src/movecheck.tr"
        TrStr cname = mv_callee_name(callee);
#line 534 "src/movecheck.tr"
        if ((!mv_null(callee))) {
#line 535 "src/movecheck.tr"
            __auto_type _t2793 = _TR_PTR_DEREF(callee);
            if (_t2793.tag == HirExpr_EIdent) {
                __auto_type fnm = _t2793.data.EIdent.name;
#line 537 "src/movecheck.tr"
                if ((((_tr_str_eqv((fnm), (_tr_str_lit_len("Some", 4LL))) || _tr_str_eqv((fnm), (_tr_str_lit_len("Ok", 2LL)))) || _tr_str_eqv((fnm), (_tr_str_lit_len("Err", 3LL)))) || _tr_str_eqv((fnm), (_tr_str_lit_len("spawn", 5LL))))) {
#line 538 "src/movecheck.tr"
                    mask = ((List_i64*)_tr_ar_coll((void*)(mv_all_mask(args->len, 2LL)), ({ static const _TrDropDesc _tdd_t2794 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2794; })));
                } else if (mv_has(cx->declared, fnm)) {
#line 540 "src/movecheck.tr"
                    mv_use(cx, fnm, st);
                } else if (_tr_dict_contains(cx->sigs, _tr_strz(fnm))) {
#line 542 "src/movecheck.tr"
                    mask = ((List_i64*)_tr_ar_coll((void*)(mv_sig_mask(cx, fnm, args->len, false)), ({ static const _TrDropDesc _tdd_t2795 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2795; })));
                } else if ((_tr_dict_contains(cx->mv, _tr_strz(fnm)) && _tr_dict_contains(cx->old, _tr_strz(fnm)))) {
#line 544 "src/movecheck.tr"
                    if (({ TrStr _dkt_t2796 = (_tr_strx_concatv((fnm), (_tr_str_lit_len(".init", 5LL)))); __auto_type _wr = (_tr_dict_contains(cx->sigs, _tr_strz(_dkt_t2796))); _tr_str_release(_dkt_t2796); _wr; })) {
#line 544 "src/movecheck.tr"
                        mask = ({ TrStr _at_t2798 = (_tr_strx_concatv((fnm), (_tr_str_lit_len(".init", 5LL)))); __auto_type _wr = (((List_i64*)_tr_ar_coll((void*)(mv_sig_mask(cx, _at_t2798, args->len, false)), ({ static const _TrDropDesc _tdd_t2797 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2797; })))); _tr_str_release(_at_t2798); _wr; });
                    } else {
#line 545 "src/movecheck.tr"
                        mask = ((List_i64*)_tr_ar_coll((void*)(mv_all_mask(args->len, 2LL)), ({ static const _TrDropDesc _tdd_t2799 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2799; })));
                    }
                }
            } else if (_t2793.tag == HirExpr_EPropAccess) {
                __auto_type co = _t2793.data.EPropAccess.obj;
__auto_type cv = _t2793.data.EPropAccess.prop;
#line 547 "src/movecheck.tr"
                TrStr sb = mv_static_base(cx, co);
#line 548 "src/movecheck.tr"
                if ((!_tr_str_eqv((sb), (_tr_str_lit_len("", 0LL))))) {
#line 548 "src/movecheck.tr"
                    mask = ((List_i64*)_tr_ar_coll((void*)(mv_mask_static(cx, sb, cv, args->len)), ({ static const _TrDropDesc _tdd_t2800 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2800; })));
                } else {
#line 550 "src/movecheck.tr"
                    mv_expr(cx, callee, st);
#line 551 "src/movecheck.tr"
                    mask = ({ TrStr _apt_t2802 = _tr_str_retain(hir_expr_type(co)->name); __auto_type _wr = (((List_i64*)_tr_ar_coll((void*)(mv_mask_method(cx, _apt_t2802, cv, args->len)), ({ static const _TrDropDesc _tdd_t2801 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2801; })))); _tr_str_release(_apt_t2802); _wr; });
                }
                _tr_str_release(sb);
            } else if (1) {
                __auto_type _ = _t2793;
                mv_expr(cx, callee, st);
            }
        }
#line 553 "src/movecheck.tr"
        mv_args(cx, args, mask, st, cname);
        _tr_str_release(cname);
    } else if (_t2791.tag == HirExpr_EMethodCall) {
        __auto_type o = _t2791.data.EMethodCall.obj;
__auto_type m = _t2791.data.EMethodCall.method;
__auto_type args = _t2791.data.EMethodCall.args;
#line 555 "src/movecheck.tr"
        TrStr cname2 = _tr_str_retain(m);
#line 556 "src/movecheck.tr"
        TrStr sb2 = mv_static_base(cx, o);
#line 557 "src/movecheck.tr"
        List_i64* mask2 = ((List_i64*)_tr_ar_coll((void*)(mv_all_mask(args->len, 0LL)), ({ static const _TrDropDesc _tdd_t2803 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2803; })));
#line 558 "src/movecheck.tr"
        if (((!_tr_str_eqv((sb2), (_tr_str_lit_len("", 0LL)))) && (((((_tr_dict_contains(cx->mv, _tr_strz(sb2)) || mv_ctor_type(sb2)) || _tr_str_eqv((sb2), (_tr_str_lit_len("Thread", 6LL)))) || _tr_str_eqv((sb2), (_tr_str_lit_len("ThreadPool", 10LL)))) || _tr_str_eqv((sb2), (_tr_str_lit_len("Option", 6LL)))) || _tr_str_eqv((sb2), (_tr_str_lit_len("Result", 6LL)))))) {
#line 559 "src/movecheck.tr"
            mask2 = ((List_i64*)_tr_ar_coll((void*)(mv_mask_static(cx, sb2, m, args->len)), ({ static const _TrDropDesc _tdd_t2804 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2804; })));
        } else {
#line 561 "src/movecheck.tr"
            mv_expr(cx, o, st);
#line 562 "src/movecheck.tr"
            TrStr rt = _tr_str_retain(hir_expr_type(o)->name);
#line 563 "src/movecheck.tr"
            mask2 = ((List_i64*)_tr_ar_coll((void*)(mv_mask_method(cx, rt, m, args->len)), ({ static const _TrDropDesc _tdd_t2805 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2805; })));
            _tr_str_release(rt);
        }
#line 564 "src/movecheck.tr"
        mv_args(cx, args, mask2, st, cname2);
        _tr_str_release(cname2);
        _tr_str_release(sb2);
    } else if (_t2791.tag == HirExpr_EIndex) {
        __auto_type o = _t2791.data.EIndex.obj;
__auto_type i = _t2791.data.EIndex._tr_v_index;
#line 566 "src/movecheck.tr"
        mv_expr(cx, o, st);
#line 567 "src/movecheck.tr"
        mv_expr(cx, i, st);
    } else if (_t2791.tag == HirExpr_ECast) {
        __auto_type x = _t2791.data.ECast.expr;
        mv_expr(cx, x, st);
    } else if (_t2791.tag == HirExpr_EFString) {
        __auto_type parts = _t2791.data.EFString.parts;
#line 570 "src/movecheck.tr"
        long long pi = 0LL;
#line 571 "src/movecheck.tr"
        while ((pi < parts->len)) {
#line 572 "src/movecheck.tr"
            HirFStringPart* part = ((HirFStringPart*)List_ptr_get(parts, pi));
#line 573 "src/movecheck.tr"
            if (part->is_expr) {
#line 574 "src/movecheck.tr"
                mv_expr(cx, part->expr, st);
#line 575 "src/movecheck.tr"
                mv_exprs(cx, part->spec_args, st);
            }
#line 576 "src/movecheck.tr"
            pi = (pi + 1LL);
        }
    } else if (_t2791.tag == HirExpr_ETryExpr) {
        __auto_type x = _t2791.data.ETryExpr.expr;
        mv_expr(cx, x, st);
    } else if (_t2791.tag == HirExpr_EClosure) {
        __auto_type caps = _t2791.data.EClosure.captures;
#line 579 "src/movecheck.tr"
        long long ci = 0LL;
#line 580 "src/movecheck.tr"
        while ((ci < caps->len)) {
#line 581 "src/movecheck.tr"
            ({ TrStr _apt_t2806 = _tr_str_retain(((HirParam*)List_ptr_get(caps, ci))->name); mv_use(cx, _apt_t2806, st); _tr_str_release(_apt_t2806); });
#line 582 "src/movecheck.tr"
            ci = (ci + 1LL);
        }
    } else if (_t2791.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2791.data.ESuperMethodCall.args;
        mv_exprs(cx, args, st);
    } else if (_t2791.tag == HirExpr_EList) {
        __auto_type items = _t2791.data.EList.items;
        mv_items(cx, items, st);
    } else if (_t2791.tag == HirExpr_ESet) {
        __auto_type items = _t2791.data.ESet.items;
        mv_items(cx, items, st);
    } else if (_t2791.tag == HirExpr_ETuple) {
        __auto_type items = _t2791.data.ETuple.items;
        mv_items(cx, items, st);
    } else if (_t2791.tag == HirExpr_EDict) {
        __auto_type keys = _t2791.data.EDict.keys;
__auto_type vals = _t2791.data.EDict.vals;
#line 588 "src/movecheck.tr"
        mv_items(cx, keys, st);
#line 589 "src/movecheck.tr"
        mv_items(cx, vals, st);
    } else if (_t2791.tag == HirExpr_EListComp) {
        __auto_type el = _t2791.data.EListComp.element;
__auto_type gens = _t2791.data.EListComp.generators;
#line 591 "src/movecheck.tr"
        long long gi = 0LL;
#line 592 "src/movecheck.tr"
        while ((gi < gens->len)) {
#line 593 "src/movecheck.tr"
            mv_expr(cx, _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, gi)))->iter, st);
#line 594 "src/movecheck.tr"
            gi = (gi + 1LL);
        }
    } else if (_t2791.tag == HirExpr_EGeneratorExpr) {
        __auto_type el2 = _t2791.data.EGeneratorExpr.element;
__auto_type gens2 = _t2791.data.EGeneratorExpr.generators;
#line 596 "src/movecheck.tr"
        long long gj = 0LL;
#line 597 "src/movecheck.tr"
        while ((gj < gens2->len)) {
#line 598 "src/movecheck.tr"
            mv_expr(cx, _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens2, gj)))->iter, st);
#line 599 "src/movecheck.tr"
            gj = (gj + 1LL);
        }
    } else if (_t2791.tag == HirExpr_ESlice) {
        __auto_type a = _t2791.data.ESlice.start;
__auto_type b = _t2791.data.ESlice.stop;
__auto_type c = _t2791.data.ESlice.step;
#line 601 "src/movecheck.tr"
        mv_expr(cx, a, st);
#line 602 "src/movecheck.tr"
        mv_expr(cx, b, st);
#line 603 "src/movecheck.tr"
        mv_expr(cx, c, st);
    } else if (_t2791.tag == HirExpr_EAwait) {
        __auto_type x = _t2791.data.EAwait.expr;
        mv_expr(cx, x, st);
    } else if (_t2791.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2791.data.EAwaitTimeout.expr;
__auto_type t = _t2791.data.EAwaitTimeout.timeout_ms;
#line 606 "src/movecheck.tr"
        mv_expr(cx, x, st);
#line 607 "src/movecheck.tr"
        mv_expr(cx, t, st);
    } else if (_t2791.tag == HirExpr_EYield) {
        __auto_type x = _t2791.data.EYield.expr;
        mv_expr(cx, x, st);
    } else if (_t2791.tag == HirExpr_ERange) {
        __auto_type a2 = _t2791.data.ERange.start;
__auto_type b2 = _t2791.data.ERange.end;
#line 610 "src/movecheck.tr"
        mv_expr(cx, a2, st);
#line 611 "src/movecheck.tr"
        mv_expr(cx, b2, st);
    } else if (_t2791.tag == HirExpr_EIfElse) {
        __auto_type c2 = _t2791.data.EIfElse.cond;
__auto_type t2 = _t2791.data.EIfElse.then_e;
__auto_type f2 = _t2791.data.EIfElse.else_e;
#line 613 "src/movecheck.tr"
        mv_expr(cx, c2, st);
#line 614 "src/movecheck.tr"
        MvState* s1 = MvState_copy(st);
#line 615 "src/movecheck.tr"
        MvState* s2 = MvState_copy(st);
#line 616 "src/movecheck.tr"
        mv_expr(cx, t2, s1);
#line 617 "src/movecheck.tr"
        mv_expr(cx, f2, s2);
#line 618 "src/movecheck.tr"
        s1->dead = false;
#line 619 "src/movecheck.tr"
        s2->dead = false;
#line 620 "src/movecheck.tr"
        mv_assign_from(st, s1);
#line 621 "src/movecheck.tr"
        mv_merge(st, s2);
        _tr_obj_release(s1, _trdrop_MvState);
        _tr_obj_release(s2, _trdrop_MvState);
    } else if (_t2791.tag == HirExpr_EDo) {
        __auto_type body = _t2791.data.EDo.body;
        mv_branchy_block(cx, body, st);
    } else if (_t2791.tag == HirExpr_ELoop) {
        __auto_type body2 = _t2791.data.ELoop.body;
        mv_branchy_block(cx, body2, st);
    } else if (_t2791.tag == HirExpr_EWhileExpr) {
        __auto_type c3 = _t2791.data.EWhileExpr.cond;
__auto_type body3 = _t2791.data.EWhileExpr.body;
__auto_type eb = _t2791.data.EWhileExpr.else_body;
#line 625 "src/movecheck.tr"
        mv_expr(cx, c3, st);
#line 626 "src/movecheck.tr"
        mv_branchy_block(cx, body3, st);
#line 627 "src/movecheck.tr"
        mv_branchy_block(cx, eb, st);
    } else if (_t2791.tag == HirExpr_EMatchExpr) {
        __auto_type subj = _t2791.data.EMatchExpr.subj;
__auto_type arms = _t2791.data.EMatchExpr.arms;
#line 629 "src/movecheck.tr"
        mv_expr(cx, subj, st);
#line 630 "src/movecheck.tr"
        bool first = true;
#line 631 "src/movecheck.tr"
        MvState* acc = MvState_init();
#line 632 "src/movecheck.tr"
        acc->dead = true;
#line 633 "src/movecheck.tr"
        long long ai = 0LL;
#line 634 "src/movecheck.tr"
        while ((ai < arms->len)) {
#line 635 "src/movecheck.tr"
            HirMatchArm* a = ((HirMatchArm*)List_ptr_get(arms, ai));
#line 636 "src/movecheck.tr"
            MvState* c4 = MvState_copy(st);
#line 637 "src/movecheck.tr"
            mv_pat(cx, a->pat, c4);
#line 638 "src/movecheck.tr"
            mv_expr(cx, a->guard, c4);
#line 639 "src/movecheck.tr"
            mv_block(cx, a->body, c4);
#line 640 "src/movecheck.tr"
            mv_merge(acc, c4);
#line 641 "src/movecheck.tr"
            ai = (ai + 1LL);
            _tr_obj_release(c4, _trdrop_MvState);
        }
#line 642 "src/movecheck.tr"
        if ((arms->len > 0LL)) {
#line 642 "src/movecheck.tr"
            mv_assign_from(st, acc);
        }
        _tr_obj_release(acc, _trdrop_MvState);
    } else if (_t2791.tag == HirExpr_ETry) {
        __auto_type tb = _t2791.data.ETry.try_body;
__auto_type catches = _t2791.data.ETry.catches;
__auto_type fb = _t2791.data.ETry.finally_b;
#line 644 "src/movecheck.tr"
        mv_branchy_block(cx, tb, st);
#line 645 "src/movecheck.tr"
        long long ti = 0LL;
#line 646 "src/movecheck.tr"
        while ((ti < catches->len)) {
#line 647 "src/movecheck.tr"
            ({ TrStr _apt_t2807 = _tr_str_retain(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ti)))->err_name); mv_declare(cx, _apt_t2807, st); _tr_str_release(_apt_t2807); });
#line 648 "src/movecheck.tr"
            mv_branchy_block(cx, _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ti)))->body, st);
#line 649 "src/movecheck.tr"
            ti = (ti + 1LL);
        }
#line 650 "src/movecheck.tr"
        mv_branchy_block(cx, fb, st);
    } else if (1) {
        __auto_type _ = _t2791;
        /* pass */
    }
}

__attribute__((hot)) void mv_pat_names(Pattern p, List_TrStr* out) {
#line 654 "src/movecheck.tr"
    __auto_type _t2808 = p;
    if (_t2808.tag == Pattern_PBind) {
        __auto_type n = _t2808.data.PBind.name;
        List_TrStr_append(out, n);
    } else if (_t2808.tag == Pattern_PVariantBind) {
        __auto_type f = _t2808.data.PVariantBind.field;
        List_TrStr_append(out, f);
    } else if (_t2808.tag == Pattern_PVariantBindMany) {
        __auto_type fs = _t2808.data.PVariantBindMany.fields;
#line 658 "src/movecheck.tr"
        long long i = 0LL;
#line 659 "src/movecheck.tr"
        while ((i < fs->len)) {
#line 660 "src/movecheck.tr"
            ({ TrStr _at_t2809 = (List_TrStr_get(fs, i)); List_TrStr_append(out, _at_t2809); _tr_str_release(_at_t2809); });
#line 661 "src/movecheck.tr"
            i = (i + 1LL);
        }
    } else if (_t2808.tag == Pattern_PTuple) {
        __auto_type a = _t2808.data.PTuple.first;
__auto_type b = _t2808.data.PTuple.second;
#line 663 "src/movecheck.tr"
        List_TrStr_append(out, a);
#line 664 "src/movecheck.tr"
        List_TrStr_append(out, b);
    } else if (_t2808.tag == Pattern_POr) {
        __auto_type ps = _t2808.data.POr.patterns;
#line 666 "src/movecheck.tr"
        long long j = 0LL;
#line 667 "src/movecheck.tr"
        while ((j < ps->len)) {
#line 668 "src/movecheck.tr"
            mv_pat_names(List_Pattern_get(ps, j), out);
#line 669 "src/movecheck.tr"
            j = (j + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2808;
        /* pass */
    }
}

__attribute__((hot)) void mv_pat(MvCtx* cx, Pattern p, MvState* st) {
#line 673 "src/movecheck.tr"
    List_TrStr* names = (void*)List_TrStr_new();
#line 674 "src/movecheck.tr"
    mv_pat_names(p, names);
#line 675 "src/movecheck.tr"
    long long i = 0LL;
#line 676 "src/movecheck.tr"
    while ((i < names->len)) {
#line 677 "src/movecheck.tr"
        ({ TrStr _at_t2810 = (List_TrStr_get(names, i)); mv_declare(cx, _at_t2810, st); _tr_str_release(_at_t2810); });
#line 678 "src/movecheck.tr"
        i = (i + 1LL);
    }
    List_TrStr_free(names);
}

__attribute__((hot)) void mv_exit_loop_ctx(MvCtx* cx, MvState* brk_out, MvState* cnt_out) {
#line 683 "src/movecheck.tr"
    long long bb = List_i64_get(cx->brk_base, (cx->brk_base->len - 1LL));
#line 684 "src/movecheck.tr"
    List_i64_pop(cx->brk_base);
#line 685 "src/movecheck.tr"
    while ((cx->brk->len > bb)) {
#line 686 "src/movecheck.tr"
        mv_merge(brk_out, ((MvState*)List_ptr_get(cx->brk, (cx->brk->len - 1LL))));
#line 687 "src/movecheck.tr"
        ((MvState*)List_ptr_pop(cx->brk));
    }
#line 688 "src/movecheck.tr"
    long long cb = List_i64_get(cx->cnt_base, (cx->cnt_base->len - 1LL));
#line 689 "src/movecheck.tr"
    List_i64_pop(cx->cnt_base);
#line 690 "src/movecheck.tr"
    while ((cx->cnt->len > cb)) {
#line 691 "src/movecheck.tr"
        mv_merge(cnt_out, ((MvState*)List_ptr_get(cx->cnt, (cx->cnt->len - 1LL))));
#line 692 "src/movecheck.tr"
        ((MvState*)List_ptr_pop(cx->cnt));
    }
}

__attribute__((hot)) void mv_loop(MvCtx* cx, MvState* st, HirExpr* cond, List_TrStr* lvs, HirBlock* body, bool always) {
#line 695 "src/movecheck.tr"
    MvState* entry = MvState_copy(st);
#line 696 "src/movecheck.tr"
    MvState* head = MvState_copy(entry);
#line 697 "src/movecheck.tr"
    long long pass_i = 0LL;
#line 698 "src/movecheck.tr"
    MvState* exit_st = MvState_init();
#line 699 "src/movecheck.tr"
    exit_st->dead = true;
#line 700 "src/movecheck.tr"
    while ((pass_i < 2LL)) {
#line 701 "src/movecheck.tr"
        MvState* s = MvState_copy(head);
#line 702 "src/movecheck.tr"
        mv_expr(cx, cond, s);
#line 703 "src/movecheck.tr"
        MvState* after_cond = MvState_copy(s);
#line 704 "src/movecheck.tr"
        long long li = 0LL;
#line 705 "src/movecheck.tr"
        while ((li < lvs->len)) {
#line 706 "src/movecheck.tr"
            ({ TrStr _at_t2811 = (List_TrStr_get(lvs, li)); mv_declare(cx, _at_t2811, s); _tr_str_release(_at_t2811); });
#line 707 "src/movecheck.tr"
            li = (li + 1LL);
        }
#line 708 "src/movecheck.tr"
        List_i64_append(cx->brk_base, cx->brk->len);
#line 709 "src/movecheck.tr"
        List_i64_append(cx->cnt_base, cx->cnt->len);
#line 710 "src/movecheck.tr"
        mv_block(cx, body, s);
#line 711 "src/movecheck.tr"
        MvState* bo = MvState_init();
#line 712 "src/movecheck.tr"
        bo->dead = true;
#line 713 "src/movecheck.tr"
        MvState* co = MvState_init();
#line 714 "src/movecheck.tr"
        co->dead = true;
#line 715 "src/movecheck.tr"
        mv_exit_loop_ctx(cx, bo, co);
#line 716 "src/movecheck.tr"
        MvState* back = MvState_copy(s);
#line 717 "src/movecheck.tr"
        mv_merge(back, co);
#line 718 "src/movecheck.tr"
        if ((pass_i == 0LL)) {
#line 719 "src/movecheck.tr"
            MvState* _cltmp_t2812 = MvState_copy(entry);
            _tr_obj_release(head, _trdrop_MvState);
            head = _cltmp_t2812;
#line 720 "src/movecheck.tr"
            if ((!back->dead)) {
#line 721 "src/movecheck.tr"
                long long bi = 0LL;
#line 722 "src/movecheck.tr"
                while ((bi < back->any->len)) {
#line 723 "src/movecheck.tr"
                    TrStr bn = List_TrStr_get(back->any, bi);
#line 724 "src/movecheck.tr"
                    if ((!mv_has(entry->any, bn))) {
#line 724 "src/movecheck.tr"
                        mv_add(head->lp, bn);
                    }
#line 725 "src/movecheck.tr"
                    bi = (bi + 1LL);
                    _tr_str_release(bn);
                }
            }
#line 726 "src/movecheck.tr"
            mv_merge(head, back);
        } else {
#line 728 "src/movecheck.tr"
            if ((!always)) {
#line 728 "src/movecheck.tr"
                mv_merge(exit_st, after_cond);
            }
#line 729 "src/movecheck.tr"
            mv_merge(exit_st, bo);
        }
#line 730 "src/movecheck.tr"
        pass_i = (pass_i + 1LL);
        _tr_obj_release(s, _trdrop_MvState);
        _tr_obj_release(after_cond, _trdrop_MvState);
        _tr_obj_release(bo, _trdrop_MvState);
        _tr_obj_release(co, _trdrop_MvState);
        _tr_obj_release(back, _trdrop_MvState);
    }
#line 731 "src/movecheck.tr"
    mv_assign_from(st, exit_st);
    _tr_obj_release(entry, _trdrop_MvState);
    _tr_obj_release(head, _trdrop_MvState);
    _tr_obj_release(exit_st, _trdrop_MvState);
}

__attribute__((hot)) void mv_bind_rhs(MvCtx* cx, HirExpr* val, MvState* st) {
#line 736 "src/movecheck.tr"
    if (mv_null(val)) {
#line 736 "src/movecheck.tr"
        return;
    }
#line 737 "src/movecheck.tr"
    TrStr _sfo_t2813 = cx->site;
    cx->site = _tr_str_lit_len("a binding transfer (`b = a`)", 28LL);
    _tr_str_release(_sfo_t2813);
#line 738 "src/movecheck.tr"
    __auto_type _t2814 = _TR_PTR_DEREF(val);
    if (_t2814.tag == HirExpr_EIdent) {
        __auto_type nm = _t2814.data.EIdent.name;
__auto_type ty = _t2814.data.EIdent.ty;
#line 740 "src/movecheck.tr"
        mv_use(cx, nm, st);
#line 741 "src/movecheck.tr"
        if (((mv_tracked(cx, nm) && mv_is_move(cx, ty)) && (!_tr_dict_contains(cx->old, _tr_strz(ty->name))))) {
#line 741 "src/movecheck.tr"
            mv_mark(cx, nm, st);
        }
    } else if (1) {
        __auto_type _ = _t2814;
        mv_expr(cx, val, st);
    }
}

__attribute__((hot)) void mv_note_closure(MvCtx* cx, TrStr nm, HirExpr* val) {
#line 745 "src/movecheck.tr"
    if (mv_null(val)) {
#line 745 "src/movecheck.tr"
        return;
    }
#line 746 "src/movecheck.tr"
    __auto_type _t2815 = _TR_PTR_DEREF(val);
    if (_t2815.tag == HirExpr_EClosure) {
        __auto_type caps = _t2815.data.EClosure.captures;
#line 748 "src/movecheck.tr"
        ({ __auto_type _ordc_t2817 = (mv_closure_caps(cx, caps)); _tr_dict_set(cx->clcaps, _tr_strz(nm), _ordc_t2817); });
    } else if (1) {
        __auto_type _ = _t2815;
        /* pass */
    }
}

__attribute__((hot)) void mv_stmt(MvCtx* cx, HirStmt* sp, MvState* st) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 752 "src/movecheck.tr"
    if (st->dead) {
#line 752 "src/movecheck.tr"
        return;
    }
#line 753 "src/movecheck.tr"
    __auto_type _t2818 = _TR_PTR_DEREF(sp);
    if (_t2818.tag == HirStmt_SLineMarker) {
        __auto_type n = _t2818.data.SLineMarker.n;
        cx->line = n;
    } else if (_t2818.tag == HirStmt_SExpr) {
        __auto_type e = _t2818.data.SExpr.expr;
        mv_expr(cx, e, st);
    } else if (_t2818.tag == HirStmt_SLet) {
        __auto_type nm = _t2818.data.SLet.name;
__auto_type ty = _t2818.data.SLet.ty;
__auto_type val = _t2818.data.SLet.val;
#line 757 "src/movecheck.tr"
        if (ty->is_borrow) {
#line 757 "src/movecheck.tr"
            mv_expr(cx, val, st);
        } else {
#line 758 "src/movecheck.tr"
            mv_bind_rhs(cx, val, st);
        }
#line 759 "src/movecheck.tr"
        if ((mv_has(cx->declared, nm) && (cx->sh_base->len > 1LL))) {
#line 760 "src/movecheck.tr"
            long long bits = 0LL;
#line 761 "src/movecheck.tr"
            if (mv_has(st->any, nm)) {
#line 761 "src/movecheck.tr"
                bits = (bits + 1LL);
            }
#line 762 "src/movecheck.tr"
            if (mv_has(st->all, nm)) {
#line 762 "src/movecheck.tr"
                bits = (bits + 2LL);
            }
#line 763 "src/movecheck.tr"
            if (mv_has(st->lp, nm)) {
#line 763 "src/movecheck.tr"
                bits = (bits + 4LL);
            }
#line 764 "src/movecheck.tr"
            List_TrStr_append(cx->sh_name, nm);
#line 765 "src/movecheck.tr"
            List_i64_append(cx->sh_bits, bits);
        }
#line 766 "src/movecheck.tr"
        mv_declare(cx, nm, st);
#line 767 "src/movecheck.tr"
        mv_note_closure(cx, nm, val);
    } else if (_t2818.tag == HirStmt_SMultiLet) {
        __auto_type names = _t2818.data.SMultiLet.names;
__auto_type val = _t2818.data.SMultiLet.val;
#line 769 "src/movecheck.tr"
        mv_expr(cx, val, st);
#line 770 "src/movecheck.tr"
        long long ni = 0LL;
#line 771 "src/movecheck.tr"
        while ((ni < names->len)) {
#line 772 "src/movecheck.tr"
            ({ TrStr _at_t2819 = (List_TrStr_get(names, ni)); mv_declare(cx, _at_t2819, st); _tr_str_release(_at_t2819); });
#line 773 "src/movecheck.tr"
            ni = (ni + 1LL);
        }
    } else if (_t2818.tag == HirStmt_SAssign) {
        __auto_type tgt = _t2818.data.SAssign.target;
__auto_type val = _t2818.data.SAssign.val;
#line 775 "src/movecheck.tr"
        if (mv_null(tgt)) {
#line 776 "src/movecheck.tr"
            mv_expr(cx, val, st);
        } else {
#line 778 "src/movecheck.tr"
            __auto_type _t2820 = _TR_PTR_DEREF(tgt);
            if (_t2820.tag == HirExpr_EIdent) {
                __auto_type tn = _t2820.data.EIdent.name;
#line 780 "src/movecheck.tr"
                mv_bind_rhs(cx, val, st);
#line 781 "src/movecheck.tr"
                if (mv_tracked(cx, tn)) {
#line 782 "src/movecheck.tr"
                    mv_reinit(cx, tn, st);
#line 783 "src/movecheck.tr"
                    mv_note_closure(cx, tn, val);
                }
            } else if (_t2820.tag == HirExpr_ETuple) {
                __auto_type titems = _t2820.data.ETuple.items;
#line 786 "src/movecheck.tr"
                mv_expr(cx, val, st);
#line 787 "src/movecheck.tr"
                long long tti = 0LL;
#line 788 "src/movecheck.tr"
                while ((tti < titems->len)) {
#line 789 "src/movecheck.tr"
                    if ((!mv_null(((HirExpr*)List_ptr_get(titems, tti))))) {
#line 790 "src/movecheck.tr"
                        __auto_type _t2821 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(titems, tti)));
                        if (_t2821.tag == HirExpr_EIdent) {
                            __auto_type tin = _t2821.data.EIdent.name;
                            mv_reinit(cx, tin, st);
                        } else if (1) {
                            __auto_type _ = _t2821;
                            mv_expr(cx, ((HirExpr*)List_ptr_get(titems, tti)), st);
                        }
                    }
#line 793 "src/movecheck.tr"
                    tti = (tti + 1LL);
                }
            } else if (1) {
                __auto_type _ = _t2820;
#line 796 "src/movecheck.tr"
                mv_expr(cx, tgt, st);
#line 797 "src/movecheck.tr"
                TrStr _sfo_t2822 = cx->site;
                cx->site = _tr_str_lit_len("a field/element store", 21LL);
                _tr_str_release(_sfo_t2822);
#line 798 "src/movecheck.tr"
                mv_consume(cx, val, st, 2LL);
            }
        }
    } else if (_t2818.tag == HirStmt_SReturn) {
        __auto_type v = _t2818.data.SReturn.val;
#line 800 "src/movecheck.tr"
        mv_exit_begin(cx);
#line 801 "src/movecheck.tr"
        if (mv_null(v)) {
#line 801 "src/movecheck.tr"
            /* pass */
        } else {
#line 803 "src/movecheck.tr"
            __auto_type _t2823 = _TR_PTR_DEREF(v);
            if (_t2823.tag == HirExpr_EClosure) {
                __auto_type caps = _t2823.data.EClosure.captures;
#line 805 "src/movecheck.tr"
                mv_expr(cx, v, st);
#line 806 "src/movecheck.tr"
                ({ List_TrStr* _act_t2825 = (mv_closure_caps(cx, caps)); mv_consume_caps(cx, _act_t2825, st); _tr_drop_val((void*)_act_t2825, ({ static const _TrDropDesc _tdd_t2826 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2826; })); });
            } else if (1) {
                __auto_type _ = _t2823;
#line 808 "src/movecheck.tr"
                TrStr _sfo_t2827 = cx->site;
                cx->site = _tr_str_lit_len("a return", 8LL);
                _tr_str_release(_sfo_t2827);
#line 809 "src/movecheck.tr"
                mv_consume(cx, v, st, 2LL);
            }
        }
#line 810 "src/movecheck.tr"
        mv_exit_end(cx);
#line 811 "src/movecheck.tr"
        st->dead = true;
    } else if (_t2818.tag == HirStmt_SRaise) {
        __auto_type v = _t2818.data.SRaise.val;
#line 813 "src/movecheck.tr"
        mv_exit_begin(cx);
#line 814 "src/movecheck.tr"
        mv_expr(cx, v, st);
#line 815 "src/movecheck.tr"
        mv_exit_end(cx);
#line 816 "src/movecheck.tr"
        st->dead = true;
    } else if (_t2818.tag == HirStmt_SDefer) {
        __auto_type ds = _t2818.data.SDefer.stmt;
#line 818 "src/movecheck.tr"
        List_TrStr* ids = (void*)List_TrStr_new();
#line 819 "src/movecheck.tr"
        __auto_type _t2828 = _TR_PTR_DEREF(ds);
        if (_t2828.tag == HirStmt_SExpr) {
            __auto_type de = _t2828.data.SExpr.expr;
            mv_idents(de, ids);
        } else if (_t2828.tag == HirStmt_SAssign) {
            __auto_type dt = _t2828.data.SAssign.target;
__auto_type dv = _t2828.data.SAssign.val;
#line 822 "src/movecheck.tr"
            mv_idents(dt, ids);
#line 823 "src/movecheck.tr"
            mv_idents(dv, ids);
        } else if (1) {
            __auto_type _ = _t2828;
            /* pass */
        }
#line 825 "src/movecheck.tr"
        long long di = 0LL;
#line 826 "src/movecheck.tr"
        while ((di < ids->len)) {
#line 827 "src/movecheck.tr"
            if (({ TrStr _at_t2829 = (List_TrStr_get(ids, di)); __auto_type _wr = (mv_tracked(cx, _at_t2829)); _tr_str_release(_at_t2829); _wr; })) {
#line 827 "src/movecheck.tr"
                ({ __auto_type _ord_t2831 = (cx->defers); TrStr _at_t2830 = (List_TrStr_get(ids, di)); mv_add(_ord_t2831, _at_t2830); _tr_str_release(_at_t2830); });
            }
#line 828 "src/movecheck.tr"
            di = (di + 1LL);
        }
        List_TrStr_free(ids);
    } else if (_t2818.tag == HirStmt_SBreak) {
        __auto_type v = _t2818.data.SBreak.val;
#line 830 "src/movecheck.tr"
        mv_expr(cx, v, st);
#line 831 "src/movecheck.tr"
        if ((cx->brk_base->len > 0LL)) {
#line 831 "src/movecheck.tr"
            ({ MvState* _ord_t2832 = (MvState_copy(st)); List_ptr_append(cx->brk, _tr_obj_retain(_ord_t2832)); _tr_obj_release(_ord_t2832, _trdrop_MvState); });
        }
#line 832 "src/movecheck.tr"
        st->dead = true;
    } else if (_t2818.tag == HirStmt_SContinue) {
#line 834 "src/movecheck.tr"
        if ((cx->cnt_base->len > 0LL)) {
#line 834 "src/movecheck.tr"
            ({ MvState* _ord_t2833 = (MvState_copy(st)); List_ptr_append(cx->cnt, _tr_obj_retain(_ord_t2833)); _tr_obj_release(_ord_t2833, _trdrop_MvState); });
        }
#line 835 "src/movecheck.tr"
        st->dead = true;
    } else if (_t2818.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2818.data.SUnsafe.body;
#line 837 "src/movecheck.tr"
        cx->unsafe_depth = (cx->unsafe_depth + 1LL);
#line 838 "src/movecheck.tr"
        mv_block(cx, body, st);
#line 839 "src/movecheck.tr"
        cx->unsafe_depth = (cx->unsafe_depth - 1LL);
    } else if (_t2818.tag == HirStmt_SIf) {
        __auto_type cond = _t2818.data.SIf.cond;
__auto_type tb = _t2818.data.SIf.then_b;
__auto_type eb = _t2818.data.SIf.else_b;
#line 841 "src/movecheck.tr"
        mv_expr(cx, cond, st);
#line 842 "src/movecheck.tr"
        MvState* s1 = MvState_copy(st);
#line 843 "src/movecheck.tr"
        MvState* s2 = MvState_copy(st);
#line 844 "src/movecheck.tr"
        mv_block(cx, tb, s1);
#line 845 "src/movecheck.tr"
        mv_block(cx, eb, s2);
#line 846 "src/movecheck.tr"
        mv_assign_from(st, s1);
#line 847 "src/movecheck.tr"
        mv_merge(st, s2);
        _tr_obj_release(s1, _trdrop_MvState);
        _tr_obj_release(s2, _trdrop_MvState);
    } else if (_t2818.tag == HirStmt_SWhile) {
        __auto_type cond = _t2818.data.SWhile.cond;
__auto_type body = _t2818.data.SWhile.body;
#line 849 "src/movecheck.tr"
        bool always = false;
#line 850 "src/movecheck.tr"
        if ((!mv_null(cond))) {
#line 851 "src/movecheck.tr"
            __auto_type _t2834 = _TR_PTR_DEREF(cond);
            if (_t2834.tag == HirExpr_ELitBool) {
                __auto_type bv = _t2834.data.ELitBool.val;
                always = bv;
            } else if (1) {
                __auto_type _ = _t2834;
                /* pass */
            }
        }
#line 854 "src/movecheck.tr"
        ({ List_TrStr* _act_t2836 = ((void*)List_TrStr_new()); mv_loop(cx, st, cond, _act_t2836, body, always); _tr_drop_val((void*)_act_t2836, ({ static const _TrDropDesc _tdd_t2837 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2837; })); });
    } else if (_t2818.tag == HirStmt_SFor) {
        __auto_type var = _t2818.data.SFor.var;
__auto_type it = _t2818.data.SFor.iter;
__auto_type body = _t2818.data.SFor.body;
#line 856 "src/movecheck.tr"
        mv_expr(cx, it, st);
#line 857 "src/movecheck.tr"
        List_TrStr* lv = (void*)List_TrStr_new();
#line 858 "src/movecheck.tr"
        List_TrStr_append(lv, var);
#line 859 "src/movecheck.tr"
        mv_add(cx->declared, var);
#line 860 "src/movecheck.tr"
        mv_loop(cx, st, (HirExpr*)(0LL), lv, body, false);
        List_TrStr_free(lv);
    } else if (_t2818.tag == HirStmt_SForUnpack) {
        __auto_type vars = _t2818.data.SForUnpack.vars;
__auto_type it = _t2818.data.SForUnpack.iter;
__auto_type body = _t2818.data.SForUnpack.body;
#line 862 "src/movecheck.tr"
        mv_expr(cx, it, st);
#line 863 "src/movecheck.tr"
        long long vi = 0LL;
#line 864 "src/movecheck.tr"
        while ((vi < vars->len)) {
#line 865 "src/movecheck.tr"
            ({ __auto_type _ord_t2839 = (cx->declared); TrStr _at_t2838 = (List_TrStr_get(vars, vi)); mv_add(_ord_t2839, _at_t2838); _tr_str_release(_at_t2838); });
#line 866 "src/movecheck.tr"
            vi = (vi + 1LL);
        }
#line 867 "src/movecheck.tr"
        mv_loop(cx, st, (HirExpr*)(0LL), vars, body, false);
    } else if (_t2818.tag == HirStmt_SMatch) {
        __auto_type subj = _t2818.data.SMatch.expr;
__auto_type arms = _t2818.data.SMatch.arms;
#line 869 "src/movecheck.tr"
        mv_expr(cx, subj, st);
#line 870 "src/movecheck.tr"
        MvState* acc = MvState_init();
#line 871 "src/movecheck.tr"
        acc->dead = true;
#line 872 "src/movecheck.tr"
        long long ai = 0LL;
#line 873 "src/movecheck.tr"
        while ((ai < arms->len)) {
#line 874 "src/movecheck.tr"
            HirMatchArm* a = ((HirMatchArm*)List_ptr_get(arms, ai));
#line 875 "src/movecheck.tr"
            MvState* c = MvState_copy(st);
#line 876 "src/movecheck.tr"
            mv_pat(cx, a->pat, c);
#line 877 "src/movecheck.tr"
            mv_expr(cx, a->guard, c);
#line 878 "src/movecheck.tr"
            mv_block(cx, a->body, c);
#line 879 "src/movecheck.tr"
            mv_merge(acc, c);
#line 880 "src/movecheck.tr"
            ai = (ai + 1LL);
            _tr_obj_release(c, _trdrop_MvState);
        }
#line 881 "src/movecheck.tr"
        if ((arms->len > 0LL)) {
#line 881 "src/movecheck.tr"
            mv_assign_from(st, acc);
        }
        _tr_obj_release(acc, _trdrop_MvState);
    } else if (_t2818.tag == HirStmt_STry) {
        __auto_type tb = _t2818.data.STry.try_body;
__auto_type catches = _t2818.data.STry.catches;
__auto_type fb = _t2818.data.STry.finally_b;
#line 883 "src/movecheck.tr"
        MvState* entry = MvState_copy(st);
#line 884 "src/movecheck.tr"
        MvState* s1 = MvState_copy(st);
#line 885 "src/movecheck.tr"
        List_TrStr* outer_acc = ((List_TrStr*)_tr_coll_retain(cx->try_acc));
#line 886 "src/movecheck.tr"
        { void* _cfn_t2841 = (void*)((void*)List_TrStr_new()); void* _cfo_t2841 = (void*)(cx->try_acc); cx->try_acc = (List_TrStr*)_cfn_t2841; _tr_ar_coll(_cfo_t2841, ({ static const _TrDropDesc _tdd_t2840 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2840; })); }
#line 887 "src/movecheck.tr"
        cx->try_depth = (cx->try_depth + 1LL);
#line 888 "src/movecheck.tr"
        mv_block(cx, tb, s1);
#line 889 "src/movecheck.tr"
        cx->try_depth = (cx->try_depth - 1LL);
#line 890 "src/movecheck.tr"
        List_TrStr* moved_in_try = ((List_TrStr*)_tr_coll_retain(cx->try_acc));
#line 891 "src/movecheck.tr"
        { void* _cfn_t2843 = (void*)(((List_TrStr*)_tr_coll_retain(outer_acc))); void* _cfo_t2843 = (void*)(cx->try_acc); cx->try_acc = (List_TrStr*)_cfn_t2843; _tr_ar_coll(_cfo_t2843, ({ static const _TrDropDesc _tdd_t2842 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2842; })); }
#line 892 "src/movecheck.tr"
        long long tai = 0LL;
#line 893 "src/movecheck.tr"
        while ((tai < moved_in_try->len)) {
#line 894 "src/movecheck.tr"
            if ((cx->try_depth > 0LL)) {
#line 894 "src/movecheck.tr"
                ({ __auto_type _ord_t2845 = (cx->try_acc); TrStr _at_t2844 = (List_TrStr_get(moved_in_try, tai)); mv_add(_ord_t2845, _at_t2844); _tr_str_release(_at_t2844); });
            }
#line 895 "src/movecheck.tr"
            tai = (tai + 1LL);
        }
#line 896 "src/movecheck.tr"
        MvState* acc = MvState_copy(s1);
#line 897 "src/movecheck.tr"
        MvState* hs = MvState_copy(entry);
#line 898 "src/movecheck.tr"
        mv_merge(hs, s1);
#line 899 "src/movecheck.tr"
        hs->dead = false;
#line 901 "src/movecheck.tr"
        tai = 0LL;
#line 902 "src/movecheck.tr"
        while ((tai < moved_in_try->len)) {
#line 903 "src/movecheck.tr"
            ({ __auto_type _ord_t2847 = (hs->any); TrStr _at_t2846 = (List_TrStr_get(moved_in_try, tai)); mv_add(_ord_t2847, _at_t2846); _tr_str_release(_at_t2846); });
#line 904 "src/movecheck.tr"
            tai = (tai + 1LL);
        }
#line 905 "src/movecheck.tr"
        long long ci = 0LL;
#line 906 "src/movecheck.tr"
        while ((ci < catches->len)) {
#line 907 "src/movecheck.tr"
            MvState* cs = MvState_copy(hs);
#line 908 "src/movecheck.tr"
            ({ TrStr _apt_t2848 = _tr_str_retain(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ci)))->err_name); mv_declare(cx, _apt_t2848, cs); _tr_str_release(_apt_t2848); });
#line 909 "src/movecheck.tr"
            mv_block(cx, _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, ci)))->body, cs);
#line 910 "src/movecheck.tr"
            mv_merge(acc, cs);
#line 911 "src/movecheck.tr"
            ci = (ci + 1LL);
            _tr_obj_release(cs, _trdrop_MvState);
        }
#line 912 "src/movecheck.tr"
        mv_block(cx, fb, acc);
#line 913 "src/movecheck.tr"
        mv_assign_from(st, acc);
        _tr_obj_release(entry, _trdrop_MvState);
        _tr_obj_release(s1, _trdrop_MvState);
        List_TrStr_free(moved_in_try);
        _tr_obj_release(acc, _trdrop_MvState);
        _tr_obj_release(hs, _trdrop_MvState);
        List_TrStr_free(outer_acc);
    } else if (_t2818.tag == HirStmt_SAssert) {
        __auto_type c = _t2818.data.SAssert.cond;
__auto_type m = _t2818.data.SAssert.msg;
#line 915 "src/movecheck.tr"
        mv_expr(cx, c, st);
#line 916 "src/movecheck.tr"
        mv_expr(cx, m, st);
    } else if (_t2818.tag == HirStmt_SWith) {
        __auto_type items = _t2818.data.SWith.items;
__auto_type aliases = _t2818.data.SWith.aliases;
__auto_type body = _t2818.data.SWith.body;
#line 918 "src/movecheck.tr"
        mv_exprs(cx, items, st);
#line 919 "src/movecheck.tr"
        long long wi = 0LL;
#line 920 "src/movecheck.tr"
        while ((wi < aliases->len)) {
#line 921 "src/movecheck.tr"
            ({ TrStr _at_t2849 = (List_TrStr_get(aliases, wi)); mv_declare(cx, _at_t2849, st); _tr_str_release(_at_t2849); });
#line 922 "src/movecheck.tr"
            wi = (wi + 1LL);
        }
#line 923 "src/movecheck.tr"
        mv_block(cx, body, st);
    } else if (_t2818.tag == HirStmt_SSpawn) {
        __auto_type e = _t2818.data.SSpawn.expr;
#line 925 "src/movecheck.tr"
        if (mv_null(e)) {
#line 925 "src/movecheck.tr"
            /* pass */
        } else {
#line 927 "src/movecheck.tr"
            __auto_type _t2850 = _TR_PTR_DEREF(e);
            if (_t2850.tag == HirExpr_ECall) {
                __auto_type sc = _t2850.data.ECall.callee;
__auto_type sargs = _t2850.data.ECall.args;
#line 929 "src/movecheck.tr"
                mv_expr(cx, sc, st);
#line 930 "src/movecheck.tr"
                ({ List_i64* _act_t2852 = (mv_all_mask(sargs->len, 2LL)); mv_args(cx, sargs, _act_t2852, st, _tr_str_lit_len("spawn", 5LL)); _tr_drop_val((void*)_act_t2852, ({ static const _TrDropDesc _tdd_t2853 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2853; })); });
            } else if (_t2850.tag == HirExpr_EClosure) {
                __auto_type caps = _t2850.data.EClosure.captures;
#line 932 "src/movecheck.tr"
                mv_expr(cx, e, st);
#line 933 "src/movecheck.tr"
                ({ List_TrStr* _act_t2855 = (mv_closure_caps(cx, caps)); mv_consume_caps(cx, _act_t2855, st); _tr_drop_val((void*)_act_t2855, ({ static const _TrDropDesc _tdd_t2856 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2856; })); });
            } else if (1) {
                __auto_type _ = _t2850;
                mv_expr(cx, e, st);
            }
        }
    } else if (_t2818.tag == HirStmt_STaskGroup) {
        __auto_type body = _t2818.data.STaskGroup.body;
        mv_block(cx, body, st);
    } else if (_t2818.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t2818.data.SGpuBlock.body;
        mv_block(cx, body, st);
    } else if (1) {
        __auto_type _ = _t2818;
        /* pass */
    }
}

__attribute__((hot)) List_TrStr* mv_run_fn(MvCtx* cx, HirFunction* hf) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 940 "src/movecheck.tr"
    { void* _cfn_t2858 = (void*)((void*)List_TrStr_new()); void* _cfo_t2858 = (void*)(cx->errs); cx->errs = (List_TrStr*)_cfn_t2858; _tr_ar_coll(_cfo_t2858, ({ static const _TrDropDesc _tdd_t2857 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2857; })); }
#line 941 "src/movecheck.tr"
    TrStr _sfo_t2859 = cx->fn_name;
    cx->fn_name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t2859);
#line 942 "src/movecheck.tr"
    { void* _cfn_t2861 = (void*)((void*)List_TrStr_new()); void* _cfo_t2861 = (void*)(cx->declared); cx->declared = (List_TrStr*)_cfn_t2861; _tr_ar_coll(_cfo_t2861, ({ static const _TrDropDesc _tdd_t2860 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2860; })); }
#line 943 "src/movecheck.tr"
    { void* _cfn_t2863 = (void*)(_tr_dict_new(4LL)); void* _cfo_t2863 = (void*)(cx->mline); cx->mline = (TrMap*)_cfn_t2863; _tr_ar_coll(_cfo_t2863, ({ static const _TrDropDesc _tdd_t2862 = {_TR_DK_DICT, 0, 0}; &_tdd_t2862; })); }
#line 944 "src/movecheck.tr"
    { void* _cfn_t2866 = (void*)(_tr_dict_new(2LL)); void* _cfo_t2866 = (void*)(cx->clcaps); cx->clcaps = (TrMap*)_cfn_t2866; _tr_ar_coll(_cfo_t2866, ({ static const _TrDropDesc _tdd_t2864 = {_TR_DK_LIST_STR, 0, 0}; static const _TrDropDesc _tdd_t2865 = {_TR_DK_DICT, &_tdd_t2864, 0}; &_tdd_t2865; })); }
#line 945 "src/movecheck.tr"
    { void* _cfn_t2868 = (void*)((void*)List_TrStr_new()); void* _cfo_t2868 = (void*)(cx->defers); cx->defers = (List_TrStr*)_cfn_t2868; _tr_ar_coll(_cfo_t2868, ({ static const _TrDropDesc _tdd_t2867 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2867; })); }
#line 946 "src/movecheck.tr"
    { void* _cfn_t2871 = (void*)((void*)List_ptr_new()); void* _cfo_t2871 = (void*)(cx->brk); cx->brk = (List_ptr*)_cfn_t2871; _tr_ar_coll(_cfo_t2871, ({ static const _TrDropDesc _tdd_t2869 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t2870 = {_TR_DK_LIST_PTR, &_tdd_t2869, 0}; &_tdd_t2870; })); }
#line 947 "src/movecheck.tr"
    { void* _cfn_t2873 = (void*)((void*)List_i64_new()); void* _cfo_t2873 = (void*)(cx->brk_base); cx->brk_base = (List_i64*)_cfn_t2873; _tr_ar_coll(_cfo_t2873, ({ static const _TrDropDesc _tdd_t2872 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2872; })); }
#line 948 "src/movecheck.tr"
    { void* _cfn_t2876 = (void*)((void*)List_ptr_new()); void* _cfo_t2876 = (void*)(cx->cnt); cx->cnt = (List_ptr*)_cfn_t2876; _tr_ar_coll(_cfo_t2876, ({ static const _TrDropDesc _tdd_t2874 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t2875 = {_TR_DK_LIST_PTR, &_tdd_t2874, 0}; &_tdd_t2875; })); }
#line 949 "src/movecheck.tr"
    { void* _cfn_t2878 = (void*)((void*)List_i64_new()); void* _cfo_t2878 = (void*)(cx->cnt_base); cx->cnt_base = (List_i64*)_cfn_t2878; _tr_ar_coll(_cfo_t2878, ({ static const _TrDropDesc _tdd_t2877 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2877; })); }
#line 950 "src/movecheck.tr"
    cx->unsafe_depth = 0LL;
#line 951 "src/movecheck.tr"
    cx->in_defer = false;
#line 952 "src/movecheck.tr"
    cx->line = 0LL;
#line 953 "src/movecheck.tr"
    { void* _cfn_t2880 = (void*)((void*)List_TrStr_new()); void* _cfo_t2880 = (void*)(cx->sh_name); cx->sh_name = (List_TrStr*)_cfn_t2880; _tr_ar_coll(_cfo_t2880, ({ static const _TrDropDesc _tdd_t2879 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2879; })); }
#line 954 "src/movecheck.tr"
    { void* _cfn_t2882 = (void*)((void*)List_i64_new()); void* _cfo_t2882 = (void*)(cx->sh_bits); cx->sh_bits = (List_i64*)_cfn_t2882; _tr_ar_coll(_cfo_t2882, ({ static const _TrDropDesc _tdd_t2881 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2881; })); }
#line 955 "src/movecheck.tr"
    { void* _cfn_t2884 = (void*)((void*)List_i64_new()); void* _cfo_t2884 = (void*)(cx->sh_base); cx->sh_base = (List_i64*)_cfn_t2884; _tr_ar_coll(_cfo_t2884, ({ static const _TrDropDesc _tdd_t2883 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2883; })); }
#line 956 "src/movecheck.tr"
    { void* _cfn_t2886 = (void*)((void*)List_TrStr_new()); void* _cfo_t2886 = (void*)(cx->try_acc); cx->try_acc = (List_TrStr*)_cfn_t2886; _tr_ar_coll(_cfo_t2886, ({ static const _TrDropDesc _tdd_t2885 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2885; })); }
#line 957 "src/movecheck.tr"
    cx->try_depth = 0LL;
#line 958 "src/movecheck.tr"
    long long pi = 0LL;
#line 959 "src/movecheck.tr"
    while ((pi < hf->params->len)) {
#line 960 "src/movecheck.tr"
        ({ __auto_type _ord_t2888 = (cx->declared); TrStr _apt_t2887 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); mv_add(_ord_t2888, _apt_t2887); _tr_str_release(_apt_t2887); });
#line 961 "src/movecheck.tr"
        pi = (pi + 1LL);
    }
#line 962 "src/movecheck.tr"
    MvState* st = MvState_init();
#line 963 "src/movecheck.tr"
    mv_block(cx, hf->body, st);
#line 964 "src/movecheck.tr"
    _tr_obj_release(st, _trdrop_MvState);
    return ((List_TrStr*)_tr_coll_retain(cx->errs));
}

__attribute__((hot)) void mv_add_sig(MvCtx* cx, HirFunction* f, TrStr key, List_TrStr* cgens) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 967 "src/movecheck.tr"
    if (_tr_dict_contains(cx->sigs, _tr_strz(key))) {
#line 969 "src/movecheck.tr"
        HirFunction* ex = _tr_obj_retain(((MvSig*)(uintptr_t)_tr_dict_get(cx->sigs, _tr_strz(key)))->f);
#line 970 "src/movecheck.tr"
        bool same = (ex->params->len == f->params->len);
#line 971 "src/movecheck.tr"
        long long pj = 0LL;
#line 972 "src/movecheck.tr"
        while ((same && (pj < f->params->len))) {
#line 973 "src/movecheck.tr"
            if ((({ __auto_type _ord_t2889 = (((HirParam*)List_ptr_get(ex->params, pj))->ty->name); __auto_type _wr = ((!_tr_str_eqv((_ord_t2889), (((HirParam*)List_ptr_get(f->params, pj))->ty->name)))); _wr; }) || ({ __auto_type _ord_t2890 = (((HirParam*)List_ptr_get(ex->params, pj))->ty->is_borrow); __auto_type _wr = ((_ord_t2890 != ((HirParam*)List_ptr_get(f->params, pj))->ty->is_borrow)); _wr; }))) {
#line 973 "src/movecheck.tr"
                same = false;
            }
#line 974 "src/movecheck.tr"
            pj = (pj + 1LL);
        }
#line 975 "src/movecheck.tr"
        if ((!same)) {
#line 975 "src/movecheck.tr"
            _tr_dict_set(cx->amb, _tr_strz(key), true);
        }
#line 976 "src/movecheck.tr"
        _tr_obj_release(ex, _trdrop_HirFunction);
        return;
    }
#line 977 "src/movecheck.tr"
    MvSig* sg = ((MvSig*)_tr_obj_alloc(sizeof(MvSig)));
#line 978 "src/movecheck.tr"
    HirFunction* _cltmp_t2891 = _tr_obj_retain(f);
    _tr_obj_release(sg->f, _trdrop_HirFunction);
    sg->f = _cltmp_t2891;
#line 979 "src/movecheck.tr"
    sg->lib = f->is_lib;
#line 980 "src/movecheck.tr"
    List_TrStr* gs = (void*)List_TrStr_new();
#line 981 "src/movecheck.tr"
    long long i = 0LL;
#line 982 "src/movecheck.tr"
    while ((i < f->generics->len)) {
#line 983 "src/movecheck.tr"
        ({ TrStr _at_t2892 = (List_TrStr_get(f->generics, i)); List_TrStr_append(gs, _at_t2892); _tr_str_release(_at_t2892); });
#line 984 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 985 "src/movecheck.tr"
    i = 0LL;
#line 986 "src/movecheck.tr"
    while ((i < cgens->len)) {
#line 987 "src/movecheck.tr"
        ({ TrStr _at_t2893 = (List_TrStr_get(cgens, i)); List_TrStr_append(gs, _at_t2893); _tr_str_release(_at_t2893); });
#line 988 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 989 "src/movecheck.tr"
    { void* _cfn_t2895 = (void*)(((List_TrStr*)_tr_coll_retain(gs))); void* _cfo_t2895 = (void*)(sg->gens); sg->gens = (List_TrStr*)_cfn_t2895; _tr_ar_coll(_cfo_t2895, ({ static const _TrDropDesc _tdd_t2894 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2894; })); }
#line 990 "src/movecheck.tr"
    _tr_dict_set_obj(cx->sigs, _tr_strz(key), _tr_obj_retain(sg), _trdrop_MvSig);
    _tr_obj_release(sg, _trdrop_MvSig);
    List_TrStr_free(gs);
}

__attribute__((hot)) List_TrStr* movecheck_check(List_ptr* fns, HirProgram* hp, TrMap* mvt, TrMap* oldt) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 996 "src/movecheck.tr"
    MvCtx* cx = MvCtx_init();
#line 997 "src/movecheck.tr"
    { void* _cfn_t2897 = (void*)(((TrMap*)_tr_coll_retain(mvt))); void* _cfo_t2897 = (void*)(cx->mv); cx->mv = (TrMap*)_cfn_t2897; _tr_ar_coll(_cfo_t2897, ({ static const _TrDropDesc _tdd_t2896 = {_TR_DK_DICT, 0, 0}; &_tdd_t2896; })); }
#line 998 "src/movecheck.tr"
    { void* _cfn_t2899 = (void*)(((TrMap*)_tr_coll_retain(oldt))); void* _cfo_t2899 = (void*)(cx->old); cx->old = (TrMap*)_cfn_t2899; _tr_ar_coll(_cfo_t2899, ({ static const _TrDropDesc _tdd_t2898 = {_TR_DK_DICT, 0, 0}; &_tdd_t2898; })); }
#line 999 "src/movecheck.tr"
    List_TrStr* nogens = (void*)List_TrStr_new();
#line 1000 "src/movecheck.tr"
    long long i = 0LL;
#line 1001 "src/movecheck.tr"
    while ((i < hp->functions->len)) {
#line 1002 "src/movecheck.tr"
        HirFunction* f = ((HirFunction*)List_ptr_get(hp->functions, i));
#line 1003 "src/movecheck.tr"
        if (_tr_str_eqv((f->class_name), (_tr_str_lit_len("", 0LL)))) {
#line 1003 "src/movecheck.tr"
            ({ TrStr _apt_t2900 = _tr_str_retain(f->name); mv_add_sig(cx, f, _apt_t2900, nogens); _tr_str_release(_apt_t2900); });
        } else {
#line 1004 "src/movecheck.tr"
            ({ TrStr _at_t2901 = (({ TrStr _tr_cl = (_tr_strx_concatv((f->class_name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (f->name)); _tr_str_release(_tr_cl); _tr_cres; })); mv_add_sig(cx, f, _at_t2901, nogens); _tr_str_release(_at_t2901); });
        }
#line 1005 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 1006 "src/movecheck.tr"
    i = 0LL;
#line 1007 "src/movecheck.tr"
    while ((i < hp->classes->len)) {
#line 1008 "src/movecheck.tr"
        HirClass* c = ((HirClass*)List_ptr_get(hp->classes, i));
#line 1009 "src/movecheck.tr"
        long long j = 0LL;
#line 1010 "src/movecheck.tr"
        while ((j < c->methods->len)) {
#line 1011 "src/movecheck.tr"
            ({ __auto_type _ord_t2904 = (((HirFunction*)List_ptr_get(c->methods, j))); __auto_type _ord_t2902 = (_tr_strx_concatv((c->name), (_tr_str_lit_len(".", 1LL)))); TrStr _at_t2903 = (({ TrStr _tr_cl = (_ord_t2902); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (((HirFunction*)List_ptr_get(c->methods, j))->name)); _tr_str_release(_tr_cl); _tr_cres; })); mv_add_sig(cx, _ord_t2904, _at_t2903, c->generics); _tr_str_release(_at_t2903); });
#line 1012 "src/movecheck.tr"
            j = (j + 1LL);
        }
#line 1013 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 1014 "src/movecheck.tr"
    i = 0LL;
#line 1015 "src/movecheck.tr"
    while ((i < hp->enums->len)) {
#line 1016 "src/movecheck.tr"
        HirEnum* en = ((HirEnum*)List_ptr_get(hp->enums, i));
#line 1017 "src/movecheck.tr"
        long long j2 = 0LL;
#line 1018 "src/movecheck.tr"
        while ((j2 < en->methods->len)) {
#line 1019 "src/movecheck.tr"
            ({ __auto_type _ord_t2907 = (((HirFunction*)List_ptr_get(en->methods, j2))); __auto_type _ord_t2905 = (_tr_strx_concatv((en->name), (_tr_str_lit_len(".", 1LL)))); TrStr _at_t2906 = (({ TrStr _tr_cl = (_ord_t2905); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (((HirFunction*)List_ptr_get(en->methods, j2))->name)); _tr_str_release(_tr_cl); _tr_cres; })); mv_add_sig(cx, _ord_t2907, _at_t2906, en->generics); _tr_str_release(_at_t2906); });
#line 1020 "src/movecheck.tr"
            j2 = (j2 + 1LL);
        }
#line 1021 "src/movecheck.tr"
        i = (i + 1LL);
    }
#line 1022 "src/movecheck.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 1023 "src/movecheck.tr"
    long long fi = 0LL;
#line 1024 "src/movecheck.tr"
    while ((fi < fns->len)) {
#line 1025 "src/movecheck.tr"
        HirFunction* hf = ((HirFunction*)List_ptr_get(fns, fi));
#line 1026 "src/movecheck.tr"
        if ((!hf->is_lib)) {
#line 1027 "src/movecheck.tr"
            List_TrStr* errs = mv_run_fn(cx, hf);
#line 1028 "src/movecheck.tr"
            long long ei = 0LL;
#line 1029 "src/movecheck.tr"
            while ((ei < errs->len)) {
#line 1030 "src/movecheck.tr"
                ({ __auto_type _ord_t2908 = (({ TrStr _tr_cl = (_tr_str_wrap(_tr_int_to_str((long long)(fi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2909 = (({ TrStr _tr_cl = (_ord_t2908); TrStr _tr_cr = (List_TrStr_get(errs, ei)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(out, _at_t2909); _tr_str_release(_at_t2909); });
#line 1031 "src/movecheck.tr"
                ei = (ei + 1LL);
            }
            List_TrStr_free(errs);
        }
#line 1032 "src/movecheck.tr"
        fi = (fi + 1LL);
    }
#line 1033 "src/movecheck.tr"
    _tr_obj_release(cx, _trdrop_MvCtx);
    List_TrStr_free(nogens);
    return out;
}

