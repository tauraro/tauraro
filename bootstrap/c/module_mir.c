#include "tauraro_types.h"

TrStr _pl_root(HirExpr* e);
TrStr _pl_path(HirExpr* e);
TrStr _pl_index_seg(HirExpr* ix);
bool _ix_loop_active(MirBuilder* b, TrStr n);
TrStr _ix_name_key(MirBuilder* b, TrStr n);
TrStr _pl_index_key_b(MirBuilder* b, HirExpr* ix);
TrStr _pl_index_seg_b(MirBuilder* b, HirExpr* ix);
TrStr _pl_path_b(MirBuilder* b, HirExpr* e);
TrStr _pl_path_bl(MirBuilder* b, HirExpr* e);
void _ix_range_facts(MirBuilder* b, TrStr v, HirExpr* it);
void _ix_cond_facts(MirBuilder* b, HirExpr* c, bool want);
bool _pl_sym_distinct(TrStr a, TrStr b);
bool _pl_seg_may_alias(TrStr a, TrStr b);
bool _pl_overlap(TrStr a, TrStr b);
bool _is_mutating_call_on(HirExpr* val, TrStr source, TrMap* mm, TrStr bpath);
void _ix_count(MirBuilder* b, TrStr n);
void _ix_scan(MirBuilder* b, HirBlock* hb);
void _ix_scan_stmt(MirBuilder* b, HirStmt* sp);
bool _ix_block_exits(HirBlock* hb);
void lower_stmts(MirBuilder* b, HirBlock* hb);
void lower_defers(MirBuilder* b);
bool set_contains(List_TrStr* v, TrStr s);
bool set_add(List_TrStr* v, TrStr s);
void collect_uses(HirExpr* e, List_TrStr* out);
void collect_raw_borrows(HirExpr* e, LiveSet* out);
void add_exposed(HirExpr* e, List_TrStr* gen, List_TrStr* kill);
void block_use_def(MirBlock* blk, List_TrStr* gen, List_TrStr* kill);
void block_succs(MirBlock* blk, List_i64* out);
void collect_moves(HirExpr* e, List_TrStr* out);
bool is_free_fn(TrStr n);
TrStr free_target(HirExpr* arg);
void collect_frees(HirExpr* e, List_TrStr* out);
void block_gen_own(MirBlock* blk, List_TrStr* out);
void block_moves(MirBlock* blk, List_TrStr* out);
void preds_of(MirFunction* mf, long long b, List_i64* out);
long long last_use_in_block(MirBlock* blk, TrStr name);
bool is_if_body(MirFunction* mf, HirBlock* hb);
DropSite* site_for(List_ptr* out, HirBlock* hb);
bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath);
List_bool* _reach_from(MirFunction* mf, long long start);
long long _decl_index(MirBlock* blk, TrStr name);
bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo);
bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo);
bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c);
void _add_ref_store_edges(MirFunction* mf, TrMap* mm);
void _add_reborrow_edges(MirFunction* mf);
TrStr _b3_root_ident(HirExpr* e);
bool _b3_is_plain_ident(HirExpr* e);
bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm);
void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out);
void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out);
bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs);
void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out);
void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out);
void _b3_aliases(HirBlock* b, List_TrStr* names);
void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn);
TrStr set_str(List_TrStr* v);
TrStr term_str(MirTerm* t);
TrStr stmt_str(MirStmt* s);

__attribute__((malloc,returns_nonnull,hot)) MirProgram* MirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 556 "src/mir.tr"
    MirProgram* p = ((MirProgram*)_tr_obj_alloc(sizeof(MirProgram)));
#line 557 "src/mir.tr"
    { void* _cfn_t2073 = (void*)((void*)List_ptr_new()); void* _cfo_t2073 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2073; _tr_ar_coll(_cfo_t2073, ({ static const _TrDropDesc _tdd_t2071 = {_TR_DK_OBJ, 0, _trdrop_MirFunction}; static const _TrDropDesc _tdd_t2072 = {_TR_DK_LIST_PTR, &_tdd_t2071, 0}; &_tdd_t2072; })); }
#line 558 "src/mir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) MirBuilder* MirBuilder_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 438 "src/mir.tr"
    MirBuilder* b = ((MirBuilder*)_tr_obj_alloc(sizeof(MirBuilder)));
#line 439 "src/mir.tr"
    { void* _cfn_t2076 = (void*)((void*)List_ptr_new()); void* _cfo_t2076 = (void*)(b->blocks); b->blocks = (List_ptr*)_cfn_t2076; _tr_ar_coll(_cfo_t2076, ({ static const _TrDropDesc _tdd_t2074 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2075 = {_TR_DK_LIST_PTR, &_tdd_t2074, 0}; &_tdd_t2075; })); }
#line 440 "src/mir.tr"
    b->cur = (-1LL);
#line 441 "src/mir.tr"
    b->complete = true;
#line 442 "src/mir.tr"
    { void* _cfn_t2079 = (void*)((void*)List_ptr_new()); void* _cfo_t2079 = (void*)(b->if_bodies); b->if_bodies = (List_ptr*)_cfn_t2079; _tr_ar_coll(_cfo_t2079, ({ static const _TrDropDesc _tdd_t2077 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2078 = {_TR_DK_LIST_PTR, &_tdd_t2077, 0}; &_tdd_t2078; })); }
#line 443 "src/mir.tr"
    b->in_unsafe = 0LL;
#line 444 "src/mir.tr"
    LiveSet* _cltmp_t2080 = LiveSet_init();
    _tr_obj_release(b->unsafe_pinned, _trdrop_LiveSet);
    b->unsafe_pinned = _cltmp_t2080;
#line 445 "src/mir.tr"
    { void* _cfn_t2082 = (void*)((void*)List_i64_new()); void* _cfo_t2082 = (void*)(b->loop_continue); b->loop_continue = (List_i64*)_cfn_t2082; _tr_ar_coll(_cfo_t2082, ({ static const _TrDropDesc _tdd_t2081 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2081; })); }
#line 446 "src/mir.tr"
    { void* _cfn_t2084 = (void*)((void*)List_i64_new()); void* _cfo_t2084 = (void*)(b->loop_break); b->loop_break = (List_i64*)_cfn_t2084; _tr_ar_coll(_cfo_t2084, ({ static const _TrDropDesc _tdd_t2083 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2083; })); }
#line 447 "src/mir.tr"
    { void* _cfn_t2087 = (void*)((void*)List_ptr_new()); void* _cfo_t2087 = (void*)(b->borrows); b->borrows = (List_ptr*)_cfn_t2087; _tr_ar_coll(_cfo_t2087, ({ static const _TrDropDesc _tdd_t2085 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2086 = {_TR_DK_LIST_PTR, &_tdd_t2085, 0}; &_tdd_t2086; })); }
#line 448 "src/mir.tr"
    { void* _cfn_t2090 = (void*)((void*)List_ptr_new()); void* _cfo_t2090 = (void*)(b->pwrites); b->pwrites = (List_ptr*)_cfn_t2090; _tr_ar_coll(_cfo_t2090, ({ static const _TrDropDesc _tdd_t2088 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2089 = {_TR_DK_LIST_PTR, &_tdd_t2088, 0}; &_tdd_t2089; })); }
#line 449 "src/mir.tr"
    { void* _cfn_t2092 = (void*)((void*)List_ptr_new()); void* _cfo_t2092 = (void*)(b->defers); b->defers = (List_ptr*)_cfn_t2092; _tr_ar_coll(_cfo_t2092, ({ static const _TrDropDesc _tdd_t2091 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2091; })); }
#line 450 "src/mir.tr"
    b->in_defer = 0LL;
#line 451 "src/mir.tr"
    TrStr _sfo_t2093 = b->unchecked;
    b->unchecked = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2093);
#line 452 "src/mir.tr"
    { void* _cfn_t2096 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2096 = (void*)(b->ix_canon); b->ix_canon = (TrMap*)_cfn_t2096; _tr_ar_coll(_cfo_t2096, ({ static const _TrDropDesc _tdd_t2094 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2095 = {_TR_DK_DICT, &_tdd_t2094, 0}; &_tdd_t2095; })); }
#line 453 "src/mir.tr"
    { void* _cfn_t2098 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2098 = (void*)(b->ix_stable); b->ix_stable = (TrMap*)_cfn_t2098; _tr_ar_coll(_cfo_t2098, ({ static const _TrDropDesc _tdd_t2097 = {_TR_DK_DICT, 0, 0}; &_tdd_t2097; })); }
#line 454 "src/mir.tr"
    { void* _cfn_t2100 = (void*)((void*)List_TrStr_new()); void* _cfo_t2100 = (void*)(b->ix_facts); b->ix_facts = (List_TrStr*)_cfn_t2100; _tr_ar_coll(_cfo_t2100, ({ static const _TrDropDesc _tdd_t2099 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2099; })); }
#line 455 "src/mir.tr"
    b->ix_off = 0LL;
#line 456 "src/mir.tr"
    { void* _cfn_t2102 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2102 = (void*)(b->ix_loopvar); b->ix_loopvar = (TrMap*)_cfn_t2102; _tr_ar_coll(_cfo_t2102, ({ static const _TrDropDesc _tdd_t2101 = {_TR_DK_DICT, 0, 0}; &_tdd_t2101; })); }
#line 457 "src/mir.tr"
    { void* _cfn_t2104 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2104 = (void*)(b->ix_act); b->ix_act = (TrMap*)_cfn_t2104; _tr_ar_coll(_cfo_t2104, ({ static const _TrDropDesc _tdd_t2103 = {_TR_DK_DICT, 0, 0}; &_tdd_t2103; })); }
#line 458 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 459 "src/mir.tr"
    return b;
}

__attribute__((hot)) void MirBuilder_mark_unchecked(MirBuilder* self, TrStr kind) {
#line 462 "src/mir.tr"
    if (_tr_str_eqv((self->unchecked), (_tr_str_lit_len("", 0LL)))) {
#line 462 "src/mir.tr"
        TrStr _sfo_t2105 = self->unchecked;
        self->unchecked = _tr_str_retain(kind);
        _tr_str_release(_sfo_t2105);
    }
}

__attribute__((hot)) void MirBuilder_record_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 466 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 467 "src/mir.tr"
    TrStr _sfo_t2106 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2106);
#line 468 "src/mir.tr"
    TrStr _sfo_t2107 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2107);
#line 469 "src/mir.tr"
    e->decl_block = self->cur;
#line 470 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 471 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 472 "src/mir.tr"
    TrStr _sfo_t2108 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2108);
#line 473 "src/mir.tr"
    e->via_collection = false;
#line 474 "src/mir.tr"
    e->check_only = false;
#line 475 "src/mir.tr"
    TrStr _sfo_t2109 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2109);
#line 476 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_coll_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 480 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 481 "src/mir.tr"
    TrStr _sfo_t2110 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2110);
#line 482 "src/mir.tr"
    TrStr _sfo_t2111 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2111);
#line 483 "src/mir.tr"
    e->decl_block = self->cur;
#line 484 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 485 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 486 "src/mir.tr"
    TrStr _sfo_t2112 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2112);
#line 487 "src/mir.tr"
    e->via_collection = true;
#line 488 "src/mir.tr"
    e->check_only = false;
#line 489 "src/mir.tr"
    TrStr _sfo_t2113 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2113);
#line 490 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_path_borrow(MirBuilder* self, TrStr borrower, TrStr source, TrStr path, bool exclusive) {
#line 496 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 497 "src/mir.tr"
    TrStr _sfo_t2114 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2114);
#line 498 "src/mir.tr"
    TrStr _sfo_t2115 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2115);
#line 499 "src/mir.tr"
    e->decl_block = self->cur;
#line 500 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 501 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 502 "src/mir.tr"
    TrStr _sfo_t2116 = e->path;
    e->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2116);
#line 503 "src/mir.tr"
    e->via_collection = true;
#line 504 "src/mir.tr"
    e->check_only = false;
#line 505 "src/mir.tr"
    TrStr _sfo_t2117 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2117);
#line 506 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_pwrite(MirBuilder* self, TrStr root, TrStr path) {
#line 510 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 510 "src/mir.tr"
        return;
    }
#line 511 "src/mir.tr"
    PWrite* w = ((PWrite*)_tr_obj_alloc(sizeof(PWrite)));
#line 512 "src/mir.tr"
    w->block = self->cur;
#line 513 "src/mir.tr"
    w->idx = (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
#line 514 "src/mir.tr"
    TrStr _sfo_t2118 = w->root;
    w->root = _tr_str_retain(root);
    _tr_str_release(_sfo_t2118);
#line 515 "src/mir.tr"
    TrStr _sfo_t2119 = w->path;
    w->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2119);
#line 516 "src/mir.tr"
    List_ptr_append(self->pwrites, _tr_obj_retain(w));
    _tr_obj_release(w, _trdrop_PWrite);
}

__attribute__((hot)) long long MirBuilder_cur_stmt_idx(MirBuilder* self) {
#line 520 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 520 "src/mir.tr"
        return (-1LL);
    }
#line 521 "src/mir.tr"
    return (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
}

__attribute__((hot)) long long MirBuilder_new_block(MirBuilder* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 525 "src/mir.tr"
    MirBlock* blk = ((MirBlock*)_tr_obj_alloc(sizeof(MirBlock)));
#line 526 "src/mir.tr"
    blk->id = self->blocks->len;
#line 527 "src/mir.tr"
    { void* _cfn_t2121 = (void*)((void*)List_ptr_new()); void* _cfo_t2121 = (void*)(blk->stmts); blk->stmts = (List_ptr*)_cfn_t2121; _tr_ar_coll(_cfo_t2121, ({ static const _TrDropDesc _tdd_t2120 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2120; })); }
#line 528 "src/mir.tr"
    blk->term = box_mirterm(MirTerm_make_TUnset());
#line 529 "src/mir.tr"
    List_ptr_append(self->blocks, _tr_obj_retain(blk));
#line 530 "src/mir.tr"
    long long _trret194 = blk->id;
    _tr_obj_release(blk, _trdrop_MirBlock);
    return _trret194;
}

__attribute__((hot)) void MirBuilder_push_stmt(MirBuilder* self, MirStmt s) {
#line 533 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 534 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(self->blocks, self->cur));
#line 535 "src/mir.tr"
        ({ __auto_type _ord_t2122 = (box_mirstmt(s)); List_ptr_append(blk->stmts, _ord_t2122); });
#line 539 "src/mir.tr"
        if ((((unsigned long long)(blk->hir_block)) == ((unsigned long long)(0LL)))) {
#line 540 "src/mir.tr"
            HirBlock* _cltmp_t2123 = _tr_obj_retain(self->cur_hb);
            _tr_obj_release(blk->hir_block, _trdrop_HirBlock);
            blk->hir_block = _cltmp_t2123;
        }
    }
}

__attribute__((hot)) void MirBuilder_set_term(MirBuilder* self, MirTerm t) {
#line 543 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 544 "src/mir.tr"
        __auto_type _asg_t2124 = box_mirterm(t);
        ((MirBlock*)List_ptr_get(self->blocks, self->cur))->term = _asg_t2124;
    }
}

__attribute__((hot)) bool MirBuilder_terminated(MirBuilder* self) {
#line 549 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 549 "src/mir.tr"
        return true;
    }
#line 550 "src/mir.tr"
    __auto_type _t2125 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(self->blocks, self->cur))->term);
    if (_t2125.tag == MirTerm_TUnset) {
        return false;
    } else if (1) {
        __auto_type _ = _t2125;
        return true;
    }
}

__attribute__((malloc,returns_nonnull,hot)) LiveSet* LiveSet_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1301 "src/mir.tr"
    LiveSet* s = ((LiveSet*)_tr_obj_alloc(sizeof(LiveSet)));
#line 1302 "src/mir.tr"
    { void* _cfn_t2127 = (void*)((void*)List_TrStr_new()); void* _cfo_t2127 = (void*)(s->items); s->items = (List_TrStr*)_cfn_t2127; _tr_ar_coll(_cfo_t2127, ({ static const _TrDropDesc _tdd_t2126 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2126; })); }
#line 1303 "src/mir.tr"
    return s;
}

__attribute__((hot)) bool LiveSet_has(LiveSet* self, TrStr s) {
#line 1306 "src/mir.tr"
    long long i = 0LL;
#line 1307 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1308 "src/mir.tr"
        if (({ TrStr _cmpa_t2128 = (List_TrStr_get(self->items, i)); TrStr _cmpb_t2129 = (s); _Bool _cmpr_t2130 = _tr_str_eqv(_cmpa_t2128, _cmpb_t2129); _tr_str_release(_cmpa_t2128); _cmpr_t2130; })) {
#line 1308 "src/mir.tr"
            return true;
        }
#line 1309 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1310 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool LiveSet_add(LiveSet* self, TrStr s) {
#line 1313 "src/mir.tr"
    if (LiveSet_has(self, s)) {
#line 1313 "src/mir.tr"
        return false;
    }
#line 1314 "src/mir.tr"
    List_TrStr_append(self->items, s);
#line 1315 "src/mir.tr"
    return true;
}

__attribute__((hot)) bool LiveSet_union_in(LiveSet* self, LiveSet* other) {
#line 1319 "src/mir.tr"
    bool changed = false;
#line 1320 "src/mir.tr"
    long long i = 0LL;
#line 1321 "src/mir.tr"
    while ((i < other->items->len)) {
#line 1322 "src/mir.tr"
        if (({ TrStr _at_t2131 = (List_TrStr_get(other->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2131)); _tr_str_release(_at_t2131); _wr; })) {
#line 1322 "src/mir.tr"
            changed = true;
        }
#line 1323 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1324 "src/mir.tr"
    return changed;
}

__attribute__((hot)) bool LiveSet_union_except(LiveSet* self, LiveSet* src, LiveSet* block) {
#line 1328 "src/mir.tr"
    bool changed = false;
#line 1329 "src/mir.tr"
    long long i = 0LL;
#line 1330 "src/mir.tr"
    while ((i < src->items->len)) {
#line 1331 "src/mir.tr"
        if (({ TrStr _at_t2132 = (List_TrStr_get(src->items, i)); __auto_type _wr = ((!LiveSet_has(block, _at_t2132))); _tr_str_release(_at_t2132); _wr; })) {
#line 1332 "src/mir.tr"
            if (({ TrStr _at_t2133 = (List_TrStr_get(src->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2133)); _tr_str_release(_at_t2133); _wr; })) {
#line 1332 "src/mir.tr"
                changed = true;
            }
        }
#line 1333 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1334 "src/mir.tr"
    return changed;
}

__attribute__((hot)) LiveSet* LiveSet_clone(LiveSet* self) {
#line 1337 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 1338 "src/mir.tr"
    long long i = 0LL;
#line 1339 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1340 "src/mir.tr"
        ({ TrStr _ord_t2134 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2134); _tr_str_release(_ord_t2134); });
#line 1341 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1342 "src/mir.tr"
    return r;
}

__attribute__((hot)) void LiveSet_retain_common(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1346 "src/mir.tr"
    List_TrStr* keep = (void*)List_TrStr_new();
#line 1347 "src/mir.tr"
    long long i = 0LL;
#line 1348 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1349 "src/mir.tr"
        if (({ TrStr _at_t2135 = (List_TrStr_get(self->items, i)); __auto_type _wr = (LiveSet_has(other, _at_t2135)); _tr_str_release(_at_t2135); _wr; })) {
#line 1349 "src/mir.tr"
            ({ TrStr _at_t2136 = (List_TrStr_get(self->items, i)); List_TrStr_append(keep, _at_t2136); _tr_str_release(_at_t2136); });
        }
#line 1350 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1351 "src/mir.tr"
    { void* _cfn_t2138 = (void*)(((List_TrStr*)_tr_coll_retain(keep))); void* _cfo_t2138 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2138; _tr_ar_coll(_cfo_t2138, ({ static const _TrDropDesc _tdd_t2137 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2137; })); }
    List_TrStr_free(keep);
}

__attribute__((hot)) bool LiveSet_equals(LiveSet* self, LiveSet* other) {
#line 1354 "src/mir.tr"
    if ((self->items->len != other->items->len)) {
#line 1354 "src/mir.tr"
        return false;
    }
#line 1355 "src/mir.tr"
    long long i = 0LL;
#line 1356 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1357 "src/mir.tr"
        if (({ TrStr _at_t2139 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2139))); _tr_str_release(_at_t2139); _wr; })) {
#line 1357 "src/mir.tr"
            return false;
        }
#line 1358 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1359 "src/mir.tr"
    return true;
}

__attribute__((hot)) void LiveSet_set_to(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1364 "src/mir.tr"
    List_TrStr* fresh = (void*)List_TrStr_new();
#line 1365 "src/mir.tr"
    long long i = 0LL;
#line 1366 "src/mir.tr"
    while ((i < other->items->len)) {
#line 1367 "src/mir.tr"
        ({ TrStr _at_t2140 = (List_TrStr_get(other->items, i)); List_TrStr_append(fresh, _at_t2140); _tr_str_release(_at_t2140); });
#line 1368 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1369 "src/mir.tr"
    { void* _cfn_t2142 = (void*)(((List_TrStr*)_tr_coll_retain(fresh))); void* _cfo_t2142 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2142; _tr_ar_coll(_cfo_t2142, ({ static const _TrDropDesc _tdd_t2141 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2141; })); }
    List_TrStr_free(fresh);
}

__attribute__((hot)) LiveSet* LiveSet_minus(LiveSet* self, LiveSet* other) {
#line 1373 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 1374 "src/mir.tr"
    long long i = 0LL;
#line 1375 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1376 "src/mir.tr"
        if (({ TrStr _at_t2143 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2143))); _tr_str_release(_at_t2143); _wr; })) {
#line 1376 "src/mir.tr"
            ({ TrStr _ord_t2144 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2144); _tr_str_release(_ord_t2144); });
        }
#line 1377 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1378 "src/mir.tr"
    return r;
}

__attribute__((hot)) TrStr _pl_root(HirExpr* e) {
#line 29 "src/mir.tr"
    HirExpr* cur = e;
#line 30 "src/mir.tr"
    long long guard = 0LL;
#line 31 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 32 "src/mir.tr"
        __auto_type _t2145 = _TR_PTR_DEREF(cur);
        if (_t2145.tag == HirExpr_EIdent) {
            __auto_type n = _t2145.data.EIdent.name;
            TrStr _trret184 = _tr_str_retain(n);
            return _trret184;
        } else if (_t2145.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2145.data.EPropAccess.obj;
            cur = o;
        } else if (_t2145.tag == HirExpr_EIndex) {
            __auto_type o = _t2145.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2145;
            return _tr_str_lit_len("", 0LL);
        }
#line 37 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 38 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_path(HirExpr* e) {
#line 41 "src/mir.tr"
    List_TrStr* segs = (void*)List_TrStr_new();
#line 42 "src/mir.tr"
    HirExpr* cur = e;
#line 43 "src/mir.tr"
    long long guard = 0LL;
#line 44 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 45 "src/mir.tr"
        __auto_type _t2146 = _TR_PTR_DEREF(cur);
        if (_t2146.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2146.data.EPropAccess.obj;
__auto_type prop = _t2146.data.EPropAccess.prop;
#line 47 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 48 "src/mir.tr"
            cur = o;
        } else if (_t2146.tag == HirExpr_EIndex) {
            __auto_type o = _t2146.data.EIndex.obj;
__auto_type ix = _t2146.data.EIndex._tr_v_index;
#line 50 "src/mir.tr"
            ({ TrStr _at_t2147 = (_pl_index_seg(ix)); List_TrStr_append(segs, _at_t2147); _tr_str_release(_at_t2147); });
#line 51 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2146;
            cur = ((HirExpr*)(0LL));
        }
#line 53 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 54 "src/mir.tr"
    TrStr out = _tr_str_lit_len("", 0LL);
#line 55 "src/mir.tr"
    long long i = (segs->len - 1LL);
#line 56 "src/mir.tr"
    while ((i >= 0LL)) {
#line 57 "src/mir.tr"
        if ((!_tr_str_eqv((out), (_tr_str_lit_len("", 0LL))))) {
#line 57 "src/mir.tr"
            ({ TrStr _ap_t2148 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2148); });
        }
#line 58 "src/mir.tr"
        ({ TrStr _ap_t2149 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2149); _tr_str_release(_ap_t2149); });
#line 59 "src/mir.tr"
        i = (i - 1LL);
    }
#line 60 "src/mir.tr"
    TrStr _trret185 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret185;
}

__attribute__((hot)) TrStr _pl_index_seg(HirExpr* ix) {
#line 65 "src/mir.tr"
    if ((((unsigned long long)(ix)) == ((unsigned long long)(0LL)))) {
#line 65 "src/mir.tr"
        return _tr_str_lit_len("[]", 2LL);
    }
#line 66 "src/mir.tr"
    __auto_type _t2150 = _TR_PTR_DEREF(ix);
    if (_t2150.tag == HirExpr_ELitInt) {
        __auto_type v = _t2150.data.ELitInt.val;
#line 68 "src/mir.tr"
        if ((v >= 0LL)) {
#line 68 "src/mir.tr"
            return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(v)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        }
    } else if (1) {
        __auto_type _ = _t2150;
        /* pass */
    }
#line 70 "src/mir.tr"
    return _tr_str_lit_len("[]", 2LL);
}

__attribute__((hot)) bool _ix_loop_active(MirBuilder* b, TrStr n) {
#line 86 "src/mir.tr"
    if (((b->ix_loop_ok != 1LL) || (!_tr_dict_contains(b->ix_loopvar, _tr_strz(n))))) {
#line 86 "src/mir.tr"
        return false;
    }
#line 87 "src/mir.tr"
    long long c = ((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(n)));
#line 88 "src/mir.tr"
    if (((!_tr_dict_contains(b->ix_stable, _tr_strz(n))) || (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) != (2LL * c)))) {
#line 88 "src/mir.tr"
        return false;
    }
#line 89 "src/mir.tr"
    return (_tr_dict_contains(b->ix_act, _tr_strz(n)) && (((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(n))) == 1LL));
}

__attribute__((hot)) TrStr _ix_name_key(MirBuilder* b, TrStr n) {
#line 93 "src/mir.tr"
    if (_tr_dict_contains(b->ix_canon, _tr_strz(n))) {
#line 94 "src/mir.tr"
        TrStr k = _tr_str_retain(_tr_str_unbox(_tr_dict_get(b->ix_canon, _tr_strz(n))));
#line 95 "src/mir.tr"
        long long at = _tr_str_index_ofv((k), (_tr_str_lit_len("@", 1LL)));
#line 96 "src/mir.tr"
        if ((((at > 0LL) && ({ TrStr _ord_t2151 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = (_tr_dict_contains(b->ix_loopvar, _tr_strz(_ord_t2151))); _tr_str_release(_ord_t2151); _wr; })) && ({ TrStr _at_t2152 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = ((!_ix_loop_active(b, _at_t2152))); _tr_str_release(_at_t2152); _wr; }))) {
#line 96 "src/mir.tr"
            _tr_str_release(k);
            return _tr_str_lit_len("", 0LL);
        }
#line 97 "src/mir.tr"
        TrStr _trret186 = _tr_str_retain(k);
        _tr_str_release(k);
        return _trret186;
    }
#line 98 "src/mir.tr"
    if (_ix_loop_active(b, n)) {
#line 98 "src/mir.tr"
        return _tr_strx_concatv((n), (_tr_str_lit_len("@0", 2LL)));
    }
#line 99 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_index_key_b(MirBuilder* b, HirExpr* ix) {
#line 102 "src/mir.tr"
    if (((((unsigned long long)(ix)) == ((unsigned long long)(0LL))) || (b->ix_off > 0LL))) {
#line 102 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 103 "src/mir.tr"
    __auto_type _t2153 = _TR_PTR_DEREF(ix);
    if (_t2153.tag == HirExpr_EIdent) {
        __auto_type n = _t2153.data.EIdent.name;
#line 105 "src/mir.tr"
        TrStr _trret187 = _ix_name_key(b, n);
        return _trret187;
    } else if (_t2153.tag == HirExpr_EBinOp) {
        __auto_type op = _t2153.data.EBinOp.op;
__auto_type l = _t2153.data.EBinOp.left;
__auto_type r = _t2153.data.EBinOp.right;
#line 107 "src/mir.tr"
        if (((!_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) && (!_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))))) {
#line 107 "src/mir.tr"
            return _tr_str_lit_len("", 0LL);
        }
#line 108 "src/mir.tr"
        TrStr kn = _tr_str_lit_len("", 0LL);
#line 109 "src/mir.tr"
        long long kc = 0LL;
#line 110 "src/mir.tr"
        bool have_c = false;
#line 111 "src/mir.tr"
        __auto_type _t2154 = _TR_PTR_DEREF(l);
        if (_t2154.tag == HirExpr_EIdent) {
            __auto_type ln = _t2154.data.EIdent.name;
#line 113 "src/mir.tr"
            TrStr _strtmp_t2155 = _ix_name_key(b, ln);
            _tr_str_release(kn);
            kn = _strtmp_t2155;
        } else if (_t2154.tag == HirExpr_ELitInt) {
            __auto_type lv = _t2154.data.ELitInt.val;
#line 115 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) {
#line 116 "src/mir.tr"
                kc = lv;
#line 117 "src/mir.tr"
                have_c = true;
            }
        } else if (1) {
            __auto_type _ = _t2154;
            /* pass */
        }
#line 119 "src/mir.tr"
        __auto_type _t2156 = _TR_PTR_DEREF(r);
        if (_t2156.tag == HirExpr_EIdent) {
            __auto_type rn = _t2156.data.EIdent.name;
#line 121 "src/mir.tr"
            if ((_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL))) && have_c)) {
#line 121 "src/mir.tr"
                TrStr _strtmp_t2157 = _ix_name_key(b, rn);
                _tr_str_release(kn);
                kn = _strtmp_t2157;
            } else {
#line 122 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
        } else if (_t2156.tag == HirExpr_ELitInt) {
            __auto_type rv = _t2156.data.ELitInt.val;
#line 124 "src/mir.tr"
            if (have_c) {
#line 124 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
#line 125 "src/mir.tr"
            kc = rv;
#line 126 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 126 "src/mir.tr"
                kc = (0LL - rv);
            }
        } else if (1) {
            __auto_type _ = _t2156;
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 128 "src/mir.tr"
        if (_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL)))) {
#line 128 "src/mir.tr"
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 129 "src/mir.tr"
        long long at = _tr_str_index_ofv((kn), (_tr_str_lit_len("@", 1LL)));
#line 130 "src/mir.tr"
        if ((at < 0LL)) {
#line 130 "src/mir.tr"
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 131 "src/mir.tr"
        TrStr _trret188 = ({ __auto_type _ord_t2159 = (({ TrStr _tr_cl = (_tr_str_slicev((kn), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _rt_t2158 = (_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2159); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)((_tr_str_to_int(_tr_strz(_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn))))) + kc))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_rt_t2158); _wr; });
        _tr_str_release(kn);
        return _trret188;
    } else if (1) {
        __auto_type _ = _t2153;
        /* pass */
    }
#line 133 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_index_seg_b(MirBuilder* b, HirExpr* ix) {
#line 136 "src/mir.tr"
    TrStr k = _pl_index_key_b(b, ix);
#line 137 "src/mir.tr"
    if (_tr_str_eqv((k), (_tr_str_lit_len("", 0LL)))) {
#line 137 "src/mir.tr"
        TrStr _trret189 = _pl_index_seg(ix);
        _tr_str_release(k);
        return _trret189;
    }
#line 138 "src/mir.tr"
    TrStr seg = _tr_strx_concatv((_tr_str_lit_len("[$", 2LL)), (k));
#line 139 "src/mir.tr"
    long long fi = 0LL;
#line 140 "src/mir.tr"
    while ((fi < b->ix_facts->len)) {
#line 141 "src/mir.tr"
        TrStr f = List_TrStr_get(b->ix_facts, fi);
#line 142 "src/mir.tr"
        long long bang = _tr_str_index_ofv((f), (_tr_str_lit_len("!", 1LL)));
#line 143 "src/mir.tr"
        if (({ TrStr _cmpa_t2160 = (_tr_str_slicev((f), 0LL, bang)); TrStr _cmpb_t2161 = (k); _Bool _cmpr_t2162 = _tr_str_eqv(_cmpa_t2160, _cmpb_t2161); _tr_str_release(_cmpa_t2160); _cmpr_t2162; })) {
#line 143 "src/mir.tr"
            ({ TrStr _ap_t2163 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2164 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); _tr_str_append(&seg, _ap_t2163); _tr_str_append(&seg, _ap_t2164); _tr_str_release(_ap_t2164); });
        } else if (({ TrStr _cmpa_t2165 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); TrStr _cmpb_t2166 = (k); _Bool _cmpr_t2167 = _tr_str_eqv(_cmpa_t2165, _cmpb_t2166); _tr_str_release(_cmpa_t2165); _cmpr_t2167; })) {
#line 144 "src/mir.tr"
            ({ TrStr _ap_t2168 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2169 = (_tr_str_slicev((f), 0LL, bang)); _tr_str_append(&seg, _ap_t2168); _tr_str_append(&seg, _ap_t2169); _tr_str_release(_ap_t2169); });
        }
#line 145 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(f);
    }
#line 146 "src/mir.tr"
    TrStr _trret190 = _tr_strx_concatv((seg), (_tr_str_lit_len("]", 1LL)));
    _tr_str_release(k);
    _tr_str_release(seg);
    return _trret190;
}

__attribute__((hot)) TrStr _pl_path_b(MirBuilder* b, HirExpr* e) {
#line 150 "src/mir.tr"
    List_TrStr* segs = (void*)List_TrStr_new();
#line 151 "src/mir.tr"
    HirExpr* cur = e;
#line 152 "src/mir.tr"
    long long guard = 0LL;
#line 153 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 154 "src/mir.tr"
        __auto_type _t2170 = _TR_PTR_DEREF(cur);
        if (_t2170.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2170.data.EPropAccess.obj;
__auto_type prop = _t2170.data.EPropAccess.prop;
#line 156 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 157 "src/mir.tr"
            cur = o;
        } else if (_t2170.tag == HirExpr_EIndex) {
            __auto_type o = _t2170.data.EIndex.obj;
__auto_type ix = _t2170.data.EIndex._tr_v_index;
#line 159 "src/mir.tr"
            ({ TrStr _at_t2171 = (_pl_index_seg_b(b, ix)); List_TrStr_append(segs, _at_t2171); _tr_str_release(_at_t2171); });
#line 160 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2170;
            cur = ((HirExpr*)(0LL));
        }
#line 162 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 163 "src/mir.tr"
    TrStr out = _tr_str_lit_len("", 0LL);
#line 164 "src/mir.tr"
    long long i = (segs->len - 1LL);
#line 165 "src/mir.tr"
    while ((i >= 0LL)) {
#line 166 "src/mir.tr"
        if ((!_tr_str_eqv((out), (_tr_str_lit_len("", 0LL))))) {
#line 166 "src/mir.tr"
            ({ TrStr _ap_t2172 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2172); });
        }
#line 167 "src/mir.tr"
        ({ TrStr _ap_t2173 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2173); _tr_str_release(_ap_t2173); });
#line 168 "src/mir.tr"
        i = (i - 1LL);
    }
#line 169 "src/mir.tr"
    TrStr _trret191 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret191;
}

__attribute__((hot)) TrStr _pl_path_bl(MirBuilder* b, HirExpr* e) {
#line 173 "src/mir.tr"
    b->ix_loop_ok = 1LL;
#line 174 "src/mir.tr"
    TrStr p = _pl_path_b(b, e);
#line 175 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 176 "src/mir.tr"
    TrStr _trret192 = _tr_str_retain(p);
    _tr_str_release(p);
    return _trret192;
}

__attribute__((hot)) void _ix_range_facts(MirBuilder* b, TrStr v, HirExpr* it) {
#line 182 "src/mir.tr"
    if (((((unsigned long long)(it)) == ((unsigned long long)(0LL))) || (!_tr_dict_contains(b->ix_loopvar, _tr_strz(v))))) {
#line 182 "src/mir.tr"
        return;
    }
#line 183 "src/mir.tr"
    HirExpr* lo = ((HirExpr*)(0LL));
#line 184 "src/mir.tr"
    HirExpr* hi = ((HirExpr*)(0LL));
#line 185 "src/mir.tr"
    __auto_type _t2174 = _TR_PTR_DEREF(it);
    if (_t2174.tag == HirExpr_ERange) {
        __auto_type rs = _t2174.data.ERange.start;
__auto_type re = _t2174.data.ERange.end;
__auto_type inc = _t2174.data.ERange.inclusive;
#line 187 "src/mir.tr"
        if ((!inc)) {
#line 188 "src/mir.tr"
            lo = rs;
#line 189 "src/mir.tr"
            hi = re;
        }
    } else if (_t2174.tag == HirExpr_ECall) {
        __auto_type cf = _t2174.data.ECall.callee;
__auto_type cargs = _t2174.data.ECall.args;
#line 191 "src/mir.tr"
        __auto_type _t2175 = _TR_PTR_DEREF(cf);
        if (_t2175.tag == HirExpr_EIdent) {
            __auto_type cn = _t2175.data.EIdent.name;
#line 193 "src/mir.tr"
            if (_tr_str_eqv((cn), (_tr_str_lit_len("range", 5LL)))) {
#line 194 "src/mir.tr"
                if ((cargs->len == 1LL)) {
#line 194 "src/mir.tr"
                    hi = ((HirExpr*)List_ptr_get(cargs, 0LL));
                } else if ((cargs->len == 2LL)) {
#line 196 "src/mir.tr"
                    lo = ((HirExpr*)List_ptr_get(cargs, 0LL));
#line 197 "src/mir.tr"
                    hi = ((HirExpr*)List_ptr_get(cargs, 1LL));
                }
            }
        } else if (1) {
            __auto_type _ = _t2175;
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t2174;
        /* pass */
    }
#line 200 "src/mir.tr"
    b->ix_loop_ok = 1LL;
#line 201 "src/mir.tr"
    TrStr kv = _tr_strx_concatv((v), (_tr_str_lit_len("@0", 2LL)));
#line 202 "src/mir.tr"
    TrStr klo = _pl_index_key_b(b, lo);
#line 203 "src/mir.tr"
    TrStr khi = _pl_index_key_b(b, hi);
#line 204 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 205 "src/mir.tr"
    if ((!_tr_str_eqv((klo), (_tr_str_lit_len("", 0LL))))) {
#line 206 "src/mir.tr"
        long long at = _tr_str_index_ofv((klo), (_tr_str_lit_len("@", 1LL)));
#line 207 "src/mir.tr"
        long long m = ({ TrStr _rt_t2176 = (_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))))); _tr_str_release(_rt_t2176); _wr; });
#line 208 "src/mir.tr"
        long long t = 0LL;
#line 209 "src/mir.tr"
        while (((t < m) && (t < 8LL))) {
#line 210 "src/mir.tr"
            ({ __auto_type _ord_t2177 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((klo), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2178 = (({ TrStr _tr_cl = (_ord_t2177); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2178); _tr_str_release(_ord_t2178); });
#line 211 "src/mir.tr"
            t = (t + 1LL);
        }
    }
#line 212 "src/mir.tr"
    if ((!_tr_str_eqv((khi), (_tr_str_lit_len("", 0LL))))) {
#line 213 "src/mir.tr"
        long long at2 = _tr_str_index_ofv((khi), (_tr_str_lit_len("@", 1LL)));
#line 214 "src/mir.tr"
        long long m2 = ({ TrStr _rt_t2179 = (_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))))); _tr_str_release(_rt_t2179); _wr; });
#line 215 "src/mir.tr"
        long long t2 = m2;
#line 216 "src/mir.tr"
        while ((t2 < (m2 + 3LL))) {
#line 217 "src/mir.tr"
            ({ __auto_type _ord_t2180 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((khi), 0LL, at2)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2181 = (({ TrStr _tr_cl = (_ord_t2180); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t2)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2181); _tr_str_release(_ord_t2181); });
#line 218 "src/mir.tr"
            t2 = (t2 + 1LL);
        }
    }
    _tr_str_release(kv);
    _tr_str_release(klo);
    _tr_str_release(khi);
}

__attribute__((hot)) void _ix_cond_facts(MirBuilder* b, HirExpr* c, bool want) {
#line 223 "src/mir.tr"
    if ((((unsigned long long)(c)) == ((unsigned long long)(0LL)))) {
#line 223 "src/mir.tr"
        return;
    }
#line 224 "src/mir.tr"
    __auto_type _t2182 = _TR_PTR_DEREF(c);
    if (_t2182.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2182.data.EUnaryOp.op;
__auto_type inner = _t2182.data.EUnaryOp.expr;
#line 226 "src/mir.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("!", 1LL))))) {
#line 226 "src/mir.tr"
            _ix_cond_facts(b, inner, (!want));
        }
    } else if (_t2182.tag == HirExpr_EBinOp) {
        __auto_type op = _t2182.data.EBinOp.op;
__auto_type l = _t2182.data.EBinOp.left;
__auto_type r = _t2182.data.EBinOp.right;
#line 228 "src/mir.tr"
        if (((_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL))) && want) || (_tr_str_eqv((op), (_tr_str_lit_len("or", 2LL))) && (!want)))) {
#line 229 "src/mir.tr"
            _ix_cond_facts(b, l, want);
#line 230 "src/mir.tr"
            _ix_cond_facts(b, r, want);
#line 231 "src/mir.tr"
            return;
        }
#line 232 "src/mir.tr"
        bool ne = false;
#line 233 "src/mir.tr"
        if ((want && ((_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("<", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))))) {
#line 233 "src/mir.tr"
            ne = true;
        }
#line 234 "src/mir.tr"
        if (((!want) && ((_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL)))))) {
#line 234 "src/mir.tr"
            ne = true;
        }
#line 235 "src/mir.tr"
        if ((!ne)) {
#line 235 "src/mir.tr"
            return;
        }
#line 236 "src/mir.tr"
        TrStr kl = _pl_index_key_b(b, l);
#line 237 "src/mir.tr"
        TrStr kr = _pl_index_key_b(b, r);
#line 238 "src/mir.tr"
        if ((((!_tr_str_eqv((kl), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((kr), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((kl), (kr))))) {
#line 238 "src/mir.tr"
            ({ TrStr _at_t2183 = (({ TrStr _tr_cl = (_tr_strx_concatv((kl), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kr)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(b->ix_facts, _at_t2183); _tr_str_release(_at_t2183); });
        }
        _tr_str_release(kl);
        _tr_str_release(kr);
    } else if (1) {
        __auto_type _ = _t2182;
        /* pass */
    }
}

__attribute__((hot)) bool _pl_sym_distinct(TrStr a, TrStr b) {
#line 243 "src/mir.tr"
    List_TrStr* pa = ({ TrStr _rt_t2184 = (_tr_str_slicev((a), 2LL, (_tr_str_lenv((a)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2184), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2184); _wr; });
#line 244 "src/mir.tr"
    List_TrStr* pb = ({ TrStr _rt_t2185 = (_tr_str_slicev((b), 2LL, (_tr_str_lenv((b)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2185), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2185); _wr; });
#line 245 "src/mir.tr"
    TrStr ka = List_TrStr_get(pa, 0LL);
#line 246 "src/mir.tr"
    TrStr kb = List_TrStr_get(pb, 0LL);
#line 247 "src/mir.tr"
    if (_tr_str_eqv((ka), (kb))) {
#line 247 "src/mir.tr"
        List_TrStr_free(pa);
        List_TrStr_free(pb);
        _tr_str_release(ka);
        _tr_str_release(kb);
        return false;
    }
#line 248 "src/mir.tr"
    long long aa = _tr_str_index_ofv((ka), (_tr_str_lit_len("@", 1LL)));
#line 249 "src/mir.tr"
    long long ab = _tr_str_index_ofv((kb), (_tr_str_lit_len("@", 1LL)));
#line 250 "src/mir.tr"
    if ((((aa > 0LL) && (ab > 0LL)) && ({ __auto_type _ord_t2186 = (_tr_str_slicev((ka), 0LL, aa)); __auto_type _wr = (({ TrStr _cmpa_t2187 = (_ord_t2186); TrStr _cmpb_t2188 = (_tr_str_slicev((kb), 0LL, ab)); _Bool _cmpr_t2189 = _tr_str_eqv(_cmpa_t2187, _cmpb_t2188); _tr_str_release(_cmpa_t2187); _tr_str_release(_cmpb_t2188); _cmpr_t2189; })); _wr; }))) {
#line 250 "src/mir.tr"
        List_TrStr_free(pa);
        List_TrStr_free(pb);
        _tr_str_release(ka);
        _tr_str_release(kb);
        return true;
    }
#line 251 "src/mir.tr"
    long long i = 1LL;
#line 252 "src/mir.tr"
    while ((i < pa->len)) {
#line 253 "src/mir.tr"
        if (({ TrStr _cmpa_t2190 = (List_TrStr_get(pa, i)); TrStr _cmpb_t2191 = (kb); _Bool _cmpr_t2192 = _tr_str_eqv(_cmpa_t2190, _cmpb_t2191); _tr_str_release(_cmpa_t2190); _cmpr_t2192; })) {
#line 253 "src/mir.tr"
            List_TrStr_free(pa);
            List_TrStr_free(pb);
            _tr_str_release(ka);
            _tr_str_release(kb);
            return true;
        }
#line 254 "src/mir.tr"
        i = (i + 1LL);
    }
#line 255 "src/mir.tr"
    i = 1LL;
#line 256 "src/mir.tr"
    while ((i < pb->len)) {
#line 257 "src/mir.tr"
        if (({ TrStr _cmpa_t2193 = (List_TrStr_get(pb, i)); TrStr _cmpb_t2194 = (ka); _Bool _cmpr_t2195 = _tr_str_eqv(_cmpa_t2193, _cmpb_t2194); _tr_str_release(_cmpa_t2193); _cmpr_t2195; })) {
#line 257 "src/mir.tr"
            List_TrStr_free(pa);
            List_TrStr_free(pb);
            _tr_str_release(ka);
            _tr_str_release(kb);
            return true;
        }
#line 258 "src/mir.tr"
        i = (i + 1LL);
    }
#line 259 "src/mir.tr"
    List_TrStr_free(pa);
    List_TrStr_free(pb);
    _tr_str_release(ka);
    _tr_str_release(kb);
    return false;
}

__attribute__((hot)) bool _pl_seg_may_alias(TrStr a, TrStr b) {
#line 264 "src/mir.tr"
    if (_tr_str_eqv((a), (b))) {
#line 264 "src/mir.tr"
        return true;
    }
#line 265 "src/mir.tr"
    if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[", 1LL))) && _tr_str_starts_withv((b), (_tr_str_lit_len("[", 1LL))))) {
#line 266 "src/mir.tr"
        if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[$", 2LL))) || _tr_str_starts_withv((b), (_tr_str_lit_len("[$", 2LL))))) {
#line 267 "src/mir.tr"
            if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[$", 2LL))) && _tr_str_starts_withv((b), (_tr_str_lit_len("[$", 2LL))))) {
#line 267 "src/mir.tr"
                return (!_pl_sym_distinct(a, b));
            }
#line 268 "src/mir.tr"
            return true;
        }
#line 269 "src/mir.tr"
        return (_tr_str_eqv((a), (_tr_str_lit_len("[]", 2LL))) || _tr_str_eqv((b), (_tr_str_lit_len("[]", 2LL))));
    }
#line 270 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool _pl_overlap(TrStr a, TrStr b) {
#line 276 "src/mir.tr"
    if ((_tr_str_eqv((a), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((b), (_tr_str_lit_len("", 0LL))))) {
#line 276 "src/mir.tr"
        return true;
    }
#line 277 "src/mir.tr"
    if (_tr_str_eqv((a), (b))) {
#line 277 "src/mir.tr"
        return true;
    }
#line 278 "src/mir.tr"
    List_TrStr* sa = _tr_str_splitv((a), (_tr_str_lit_len(".", 1LL)));
#line 279 "src/mir.tr"
    List_TrStr* sb = _tr_str_splitv((b), (_tr_str_lit_len(".", 1LL)));
#line 280 "src/mir.tr"
    long long n = sa->len;
#line 281 "src/mir.tr"
    if ((sb->len < n)) {
#line 281 "src/mir.tr"
        n = sb->len;
    }
#line 282 "src/mir.tr"
    long long i = 0LL;
#line 283 "src/mir.tr"
    while ((i < n)) {
#line 284 "src/mir.tr"
        if (({ TrStr _at_t2196 = (List_TrStr_get(sa, i)); TrStr _at_t2197 = (List_TrStr_get(sb, i)); __auto_type _wr = ((!_pl_seg_may_alias(_at_t2196, _at_t2197))); _tr_str_release(_at_t2196); _tr_str_release(_at_t2197); _wr; })) {
#line 284 "src/mir.tr"
            List_TrStr_free(sa);
            List_TrStr_free(sb);
            return false;
        }
#line 285 "src/mir.tr"
        i = (i + 1LL);
    }
#line 286 "src/mir.tr"
    List_TrStr_free(sa);
    List_TrStr_free(sb);
    return true;
}

__attribute__((hot)) bool _is_mutating_call_on(HirExpr* val, TrStr source, TrMap* mm, TrStr bpath) {
#line 294 "src/mir.tr"
    if ((((unsigned long long)(val)) == ((unsigned long long)(0LL)))) {
#line 294 "src/mir.tr"
        return false;
    }
#line 295 "src/mir.tr"
    __auto_type _t2198 = _TR_PTR_DEREF(val);
    if (_t2198.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2198.data.EMethodCall.obj;
__auto_type method = _t2198.data.EMethodCall.method;
#line 297 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 297 "src/mir.tr"
            return false;
        }
#line 298 "src/mir.tr"
        __auto_type _t2199 = _TR_PTR_DEREF(obj);
        if (_t2199.tag == HirExpr_EIdent) {
            __auto_type onm = _t2199.data.EIdent.name;
#line 300 "src/mir.tr"
            if ((!_tr_str_eqv((onm), (source)))) {
#line 300 "src/mir.tr"
                return false;
            }
#line 302 "src/mir.tr"
            if ((((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL))))) {
#line 303 "src/mir.tr"
                return true;
            }
#line 304 "src/mir.tr"
            return ({ TrStr _dkt_t2200 = (({ TrStr _tr_cl = (_tr_strx_concatv((hir_expr_type(obj)->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2200))); _tr_str_release(_dkt_t2200); _wr; });
        } else if (_t2199.tag == HirExpr_EPropAccess) {
#line 306 "src/mir.tr"
            if (({ TrStr _cmpa_t2201 = (_pl_root(obj)); TrStr _cmpb_t2202 = (source); _Bool _cmpr_t2203 = !_tr_str_eqv(_cmpa_t2201, _cmpb_t2202); _tr_str_release(_cmpa_t2201); _cmpr_t2203; })) {
#line 306 "src/mir.tr"
                return false;
            }
#line 307 "src/mir.tr"
            if (({ TrStr _at_t2204 = (_pl_path(obj)); __auto_type _wr = ((!_pl_overlap(_at_t2204, bpath))); _tr_str_release(_at_t2204); _wr; })) {
#line 307 "src/mir.tr"
                return false;
            }
#line 308 "src/mir.tr"
            TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 309 "src/mir.tr"
            if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 310 "src/mir.tr"
                bool _trret193 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
                _tr_str_release(tn);
                return _trret193;
            }
#line 311 "src/mir.tr"
            return ({ TrStr _dkt_t2205 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2205))); _tr_str_release(_dkt_t2205); _wr; });
        } else if (1) {
            __auto_type _ = _t2199;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t2198;
        return false;
    }
}

__attribute__((hot)) MirStmt* box_mirstmt(MirStmt s) {
#line 330 "src/mir.tr"
    { /* unsafe block */
#line 331 "src/mir.tr"
        MirStmt* p = ((MirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(MirStmt)));
#line 332 "src/mir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 333 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) MirTerm* box_mirterm(MirTerm t) {
#line 336 "src/mir.tr"
    { /* unsafe block */
#line 337 "src/mir.tr"
        MirTerm* p = ((MirTerm*)_tr_c_calloc((size_t)(1LL), sizeof(MirTerm)));
#line 338 "src/mir.tr"
        (_TR_PTR_DEREF(p) = t);
#line 339 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) void _ix_count(MirBuilder* b, TrStr n) {
#line 563 "src/mir.tr"
    if (_tr_dict_contains(b->ix_stable, _tr_strz(n))) {
#line 563 "src/mir.tr"
        ({ __auto_type _ord_t2206 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) + 1LL)); _tr_dict_set(b->ix_stable, _tr_strz(n), _ord_t2206); });
    } else {
#line 564 "src/mir.tr"
        _tr_dict_set(b->ix_stable, _tr_strz(n), 1LL);
    }
}

__attribute__((hot)) void _ix_scan(MirBuilder* b, HirBlock* hb) {
#line 567 "src/mir.tr"
    long long i = 0LL;
#line 568 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 569 "src/mir.tr"
        _ix_scan_stmt(b, ((HirStmt*)List_ptr_get(hb->stmts, i)));
#line 570 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _ix_scan_stmt(MirBuilder* b, HirStmt* sp) {
#line 573 "src/mir.tr"
    if ((((unsigned long long)(sp)) == ((unsigned long long)(0LL)))) {
#line 573 "src/mir.tr"
        return;
    }
#line 574 "src/mir.tr"
    __auto_type _t2207 = _TR_PTR_DEREF(sp);
    if (_t2207.tag == HirStmt_SLet) {
        __auto_type n = _t2207.data.SLet.name;
        _ix_count(b, n);
    } else if (_t2207.tag == HirStmt_SMultiLet) {
        __auto_type ns = _t2207.data.SMultiLet.names;
#line 577 "src/mir.tr"
        long long k = 0LL;
#line 578 "src/mir.tr"
        while ((k < ns->len)) {
#line 579 "src/mir.tr"
            ({ TrStr _at_t2208 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2208); _tr_str_release(_at_t2208); });
#line 580 "src/mir.tr"
            ({ TrStr _at_t2209 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2209); _tr_str_release(_at_t2209); });
#line 581 "src/mir.tr"
            k = (k + 1LL);
        }
    } else if (_t2207.tag == HirStmt_SIf) {
        __auto_type t = _t2207.data.SIf.then_b;
__auto_type e = _t2207.data.SIf.else_b;
#line 583 "src/mir.tr"
        _ix_scan(b, t);
#line 584 "src/mir.tr"
        _ix_scan(b, e);
    } else if (_t2207.tag == HirStmt_SWhile) {
        __auto_type body = _t2207.data.SWhile.body;
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SFor) {
        __auto_type v = _t2207.data.SFor.var;
__auto_type body = _t2207.data.SFor.body;
#line 587 "src/mir.tr"
        _ix_count(b, v);
#line 588 "src/mir.tr"
        _ix_count(b, v);
#line 589 "src/mir.tr"
        if (_tr_dict_contains(b->ix_loopvar, _tr_strz(v))) {
#line 589 "src/mir.tr"
            ({ __auto_type _ord_t2210 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(v))) + 1LL)); _tr_dict_set(b->ix_loopvar, _tr_strz(v), _ord_t2210); });
        } else {
#line 590 "src/mir.tr"
            _tr_dict_set(b->ix_loopvar, _tr_strz(v), 1LL);
        }
#line 591 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SForUnpack) {
        __auto_type vs = _t2207.data.SForUnpack.vars;
__auto_type body = _t2207.data.SForUnpack.body;
#line 593 "src/mir.tr"
        long long k2 = 0LL;
#line 594 "src/mir.tr"
        while ((k2 < vs->len)) {
#line 595 "src/mir.tr"
            ({ TrStr _at_t2211 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2211); _tr_str_release(_at_t2211); });
#line 596 "src/mir.tr"
            ({ TrStr _at_t2212 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2212); _tr_str_release(_at_t2212); });
#line 597 "src/mir.tr"
            k2 = (k2 + 1LL);
        }
#line 598 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SMatch) {
        __auto_type arms = _t2207.data.SMatch.arms;
#line 600 "src/mir.tr"
        long long k3 = 0LL;
#line 601 "src/mir.tr"
        while ((k3 < arms->len)) {
#line 602 "src/mir.tr"
            _ix_scan(b, ((HirMatchArm*)List_ptr_get(arms, k3))->body);
#line 603 "src/mir.tr"
            k3 = (k3 + 1LL);
        }
    } else if (_t2207.tag == HirStmt_STry) {
        __auto_type tb = _t2207.data.STry.try_body;
__auto_type cs = _t2207.data.STry.catches;
__auto_type fb = _t2207.data.STry.finally_b;
#line 605 "src/mir.tr"
        _ix_scan(b, tb);
#line 606 "src/mir.tr"
        long long k4 = 0LL;
#line 607 "src/mir.tr"
        while ((k4 < cs->len)) {
#line 608 "src/mir.tr"
            HirCatchClause* cc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(cs, k4)));
#line 609 "src/mir.tr"
            ({ TrStr _apt_t2213 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2213); _tr_str_release(_apt_t2213); });
#line 610 "src/mir.tr"
            ({ TrStr _apt_t2214 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2214); _tr_str_release(_apt_t2214); });
#line 611 "src/mir.tr"
            _ix_scan(b, cc->body);
#line 612 "src/mir.tr"
            k4 = (k4 + 1LL);
        }
#line 613 "src/mir.tr"
        _ix_scan(b, fb);
    } else if (_t2207.tag == HirStmt_SWith) {
        __auto_type als = _t2207.data.SWith.aliases;
__auto_type body = _t2207.data.SWith.body;
#line 615 "src/mir.tr"
        long long k5 = 0LL;
#line 616 "src/mir.tr"
        while ((k5 < als->len)) {
#line 617 "src/mir.tr"
            ({ TrStr _at_t2215 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2215); _tr_str_release(_at_t2215); });
#line 618 "src/mir.tr"
            ({ TrStr _at_t2216 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2216); _tr_str_release(_at_t2216); });
#line 619 "src/mir.tr"
            k5 = (k5 + 1LL);
        }
#line 620 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2207.data.SUnsafe.body;
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_STaskGroup) {
        __auto_type body = _t2207.data.STaskGroup.body;
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t2207.data.SGpuBlock.body;
        _ix_scan(b, body);
    } else if (_t2207.tag == HirStmt_SDefer) {
        __auto_type ds = _t2207.data.SDefer.stmt;
        _ix_scan_stmt(b, ds);
    } else if (_t2207.tag == HirStmt_SChanSelect) {
        __auto_type arms2 = _t2207.data.SChanSelect.cases;
#line 626 "src/mir.tr"
        long long k6 = 0LL;
#line 627 "src/mir.tr"
        while ((k6 < arms2->len)) {
#line 628 "src/mir.tr"
            HirChanSelectArm* sa = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(arms2, k6)));
#line 629 "src/mir.tr"
            if ((!_tr_str_eqv((sa->var_name), (_tr_str_lit_len("", 0LL))))) {
#line 630 "src/mir.tr"
                ({ TrStr _apt_t2217 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2217); _tr_str_release(_apt_t2217); });
#line 631 "src/mir.tr"
                ({ TrStr _apt_t2218 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2218); _tr_str_release(_apt_t2218); });
            }
#line 632 "src/mir.tr"
            _ix_scan(b, sa->body);
#line 633 "src/mir.tr"
            k6 = (k6 + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2207;
        /* pass */
    }
}

__attribute__((hot)) bool _ix_block_exits(HirBlock* hb) {
#line 638 "src/mir.tr"
    long long i = (hb->stmts->len - 1LL);
#line 639 "src/mir.tr"
    while ((i >= 0LL)) {
#line 640 "src/mir.tr"
        __auto_type _t2219 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(hb->stmts, i)));
        if (_t2219.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2219.data.SLineMarker.n;
            /* pass */
        } else if (_t2219.tag == HirStmt_SReturn) {
            __auto_type _ = _t2219.data.SReturn.val;
            return true;
        } else if (_t2219.tag == HirStmt_SRaise) {
            __auto_type _ = _t2219.data.SRaise.val;
            return true;
        } else if (_t2219.tag == HirStmt_SBreak) {
            __auto_type _ = _t2219.data.SBreak.val;
            return true;
        } else if (_t2219.tag == HirStmt_SContinue) {
            return true;
        } else if (1) {
            __auto_type _ = _t2219;
            return false;
        }
#line 647 "src/mir.tr"
        i = (i - 1LL);
    }
#line 648 "src/mir.tr"
    return false;
}

__attribute__((hot)) void lower_stmts(MirBuilder* b, HirBlock* hb) {
#line 652 "src/mir.tr"
    HirBlock* saved_hb = _tr_obj_retain(b->cur_hb);
#line 653 "src/mir.tr"
    long long saved_facts = b->ix_facts->len;
#line 654 "src/mir.tr"
    HirBlock* _cltmp_t2220 = _tr_obj_retain(hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2220;
#line 655 "src/mir.tr"
    long long i = 0LL;
#line 656 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 657 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 660 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 661 "src/mir.tr"
        HirStmt* sp = ((HirStmt*)List_ptr_get(hb->stmts, i));
#line 662 "src/mir.tr"
        __auto_type _t2221 = _TR_PTR_DEREF(sp);
        if (_t2221.tag == HirStmt_SLet) {
            __auto_type nm = _t2221.data.SLet.name;
__auto_type slet_m = _t2221.data.SLet.is_mut;
__auto_type slet_ty = _t2221.data.SLet.ty;
__auto_type val = _t2221.data.SLet.val;
#line 664 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, val));
#line 667 "src/mir.tr"
            if (((((!slet_m) && (!slet_ty->is_borrow)) && _tr_dict_contains(b->ix_stable, _tr_strz(nm))) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(nm))) == 1LL))) {
#line 669 "src/mir.tr"
                b->ix_loop_ok = 1LL;
#line 670 "src/mir.tr"
                TrStr sk = _pl_index_key_b(b, val);
#line 671 "src/mir.tr"
                b->ix_loop_ok = 0LL;
#line 672 "src/mir.tr"
                if ((_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))) && (b->loop_continue->len == 0LL))) {
#line 672 "src/mir.tr"
                    TrStr _strtmp_t2222 = _tr_strx_concatv((nm), (_tr_str_lit_len("@0", 2LL)));
                    _tr_str_release(sk);
                    sk = _strtmp_t2222;
                }
#line 673 "src/mir.tr"
                if ((!_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))))) {
#line 673 "src/mir.tr"
                    _tr_dict_set_str(b->ix_canon, _tr_strz(nm), _tr_str_box(_tr_str_retain(sk)));
                }
                _tr_str_release(sk);
            }
#line 678 "src/mir.tr"
            if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 679 "src/mir.tr"
                __auto_type _t2223 = _TR_PTR_DEREF(val);
                if (_t2223.tag == HirExpr_EClosure) {
                    __auto_type ccaps = _t2223.data.EClosure.captures;
#line 681 "src/mir.tr"
                    long long cci = 0LL;
#line 682 "src/mir.tr"
                    while ((cci < ccaps->len)) {
#line 683 "src/mir.tr"
                        if ((!((HirParam*)List_ptr_get(ccaps, cci))->by_val)) {
#line 683 "src/mir.tr"
                            ({ TrStr _apt_t2224 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cci))->name); MirBuilder_record_borrow(b, nm, _apt_t2224, false); _tr_str_release(_apt_t2224); });
                        }
#line 684 "src/mir.tr"
                        cci = (cci + 1LL);
                    }
                } else if (1) {
                    __auto_type _ = _t2223;
                    /* pass */
                }
            }
#line 689 "src/mir.tr"
            if ((slet_ty->is_borrow && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 690 "src/mir.tr"
                bool _slet_mut = false;
#line 691 "src/mir.tr"
                __auto_type _t2225 = _TR_PTR_DEREF(sp);
                if (_t2225.tag == HirStmt_SLet) {
                    __auto_type _sm = _t2225.data.SLet.is_mut;
                    _slet_mut = _sm;
                } else if (1) {
                    __auto_type _ = _t2225;
                    /* pass */
                }
#line 694 "src/mir.tr"
                __auto_type _t2226 = _TR_PTR_DEREF(val);
                if (_t2226.tag == HirExpr_EIdent) {
                    __auto_type src_nm = _t2226.data.EIdent.name;
                    MirBuilder_record_borrow(b, nm, src_nm, (_slet_mut || slet_ty->is_mut_borrow));
                } else if (_t2226.tag == HirExpr_EMethodCall) {
                    __auto_type mobj = _t2226.data.EMethodCall.obj;
__auto_type mmethod = _t2226.data.EMethodCall.method;
#line 701 "src/mir.tr"
                    if ((_tr_str_eqv((mmethod), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((mmethod), (_tr_str_lit_len("get_or", 6LL))))) {
#line 702 "src/mir.tr"
                        __auto_type _t2227 = _TR_PTR_DEREF(mobj);
                        if (_t2227.tag == HirExpr_EIdent) {
                            __auto_type cnm = _t2227.data.EIdent.name;
                            MirBuilder_record_coll_borrow(b, nm, cnm, (_slet_mut || slet_ty->is_mut_borrow));
                        } else if (1) {
                            __auto_type _ = _t2227;
                            /* pass */
                        }
                    }
                } else if (_t2226.tag == HirExpr_EPropAccess) {
#line 707 "src/mir.tr"
                    TrStr pb_root = _pl_root(val);
#line 708 "src/mir.tr"
                    if ((!_tr_str_eqv((pb_root), (_tr_str_lit_len("", 0LL))))) {
#line 708 "src/mir.tr"
                        ({ TrStr _ord_t2228 = (_pl_path_bl(b, val)); __auto_type _ord_t2229 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, pb_root, _ord_t2228, _ord_t2229); _tr_str_release(_ord_t2228); });
                    }
                    _tr_str_release(pb_root);
                } else if (_t2226.tag == HirExpr_EIndex) {
                    __auto_type iobj = _t2226.data.EIndex.obj;
#line 711 "src/mir.tr"
                    __auto_type _t2230 = _TR_PTR_DEREF(iobj);
                    if (_t2230.tag == HirExpr_EIdent) {
                        __auto_type cnm2 = _t2230.data.EIdent.name;
#line 713 "src/mir.tr"
                        MirBuilder_record_coll_borrow(b, nm, cnm2, (_slet_mut || slet_ty->is_mut_borrow));
#line 714 "src/mir.tr"
                        __auto_type _asg_t2231 = _pl_path_bl(b, val);
                        ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->chk_path = _tr_str_retain(_asg_t2231);
                        _tr_str_release(_asg_t2231);
                    } else if (_t2230.tag == HirExpr_EPropAccess) {
#line 719 "src/mir.tr"
                        TrStr ib_root = _pl_root(iobj);
#line 720 "src/mir.tr"
                        if ((!_tr_str_eqv((ib_root), (_tr_str_lit_len("", 0LL))))) {
#line 721 "src/mir.tr"
                            ({ TrStr _ord_t2232 = (_pl_path_bl(b, val)); __auto_type _ord_t2233 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, ib_root, _ord_t2232, _ord_t2233); _tr_str_release(_ord_t2232); });
#line 722 "src/mir.tr"
                            ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->check_only = true;
                        }
                        _tr_str_release(ib_root);
                    } else if (1) {
                        __auto_type _ = _t2230;
                        /* pass */
                    }
                } else if (1) {
                    __auto_type _ = _t2226;
                    /* pass */
                }
            }
        } else if (_t2221.tag == HirStmt_SAssign) {
            __auto_type tgt = _t2221.data.SAssign.target;
__auto_type val = _t2221.data.SAssign.val;
#line 728 "src/mir.tr"
            __auto_type _t2234 = _TR_PTR_DEREF(tgt);
            if (_t2234.tag == HirExpr_EIdent) {
                __auto_type tn = _t2234.data.EIdent.name;
                MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(tn, val));
            } else if (1) {
                __auto_type _ = _t2234;
#line 731 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(val));
#line 732 "src/mir.tr"
                TrStr pw_root = _pl_root(tgt);
#line 733 "src/mir.tr"
                if ((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL))))) {
#line 733 "src/mir.tr"
                    ({ TrStr _at_t2235 = (_pl_path_bl(b, tgt)); MirBuilder_record_pwrite(b, pw_root, _at_t2235); _tr_str_release(_at_t2235); });
                }
#line 735 "src/mir.tr"
                if (((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL)))) && hir_expr_type(tgt)->is_borrow)) {
#line 736 "src/mir.tr"
                    TrStr fr_src = _pl_root(val);
#line 737 "src/mir.tr"
                    if (((!_tr_str_eqv((fr_src), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fr_src), (pw_root))))) {
#line 738 "src/mir.tr"
                        __auto_type _t2236 = _TR_PTR_DEREF(val);
                        if (_t2236.tag == HirExpr_EIdent) {
                            MirBuilder_record_borrow(b, pw_root, fr_src, false);
                        } else if (1) {
                            __auto_type _ = _t2236;
                            ({ TrStr _at_t2237 = (_pl_path_b(b, val)); MirBuilder_record_path_borrow(b, pw_root, fr_src, _at_t2237, false); _tr_str_release(_at_t2237); });
                        }
                    }
                    _tr_str_release(fr_src);
                }
                _tr_str_release(pw_root);
            }
        } else if (_t2221.tag == HirStmt_SExpr) {
            __auto_type e = _t2221.data.SExpr.expr;
#line 742 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(e));
#line 744 "src/mir.tr"
            __auto_type _t2238 = _TR_PTR_DEREF(e);
            if (_t2238.tag == HirExpr_EMethodCall) {
                __auto_type hobj = _t2238.data.EMethodCall.obj;
__auto_type hm = _t2238.data.EMethodCall.method;
__auto_type hargs = _t2238.data.EMethodCall.args;
#line 746 "src/mir.tr"
                if (((_tr_str_eqv((hm), (_tr_str_lit_len("append", 6LL))) || _tr_str_eqv((hm), (_tr_str_lit_len("push", 4LL)))) || _tr_str_eqv((hm), (_tr_str_lit_len("insert", 6LL))))) {
#line 747 "src/mir.tr"
                    __auto_type _t2239 = _TR_PTR_DEREF(hobj);
                    if (_t2239.tag == HirExpr_EIdent) {
                        __auto_type hname = _t2239.data.EIdent.name;
__auto_type hty = _t2239.data.EIdent.ty;
#line 749 "src/mir.tr"
                        if (((hty->args->len > 0LL) && _TR_PTR_DEREF(((AstType**)List_ptr_get(hty->args, 0LL)))->is_borrow)) {
#line 750 "src/mir.tr"
                            long long hai = 0LL;
#line 751 "src/mir.tr"
                            while ((hai < hargs->len)) {
#line 752 "src/mir.tr"
                                __auto_type _t2240 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(hargs, hai)));
                                if (_t2240.tag == HirExpr_EIdent) {
                                    __auto_type hsrc = _t2240.data.EIdent.name;
                                    MirBuilder_record_borrow(b, hname, hsrc, false);
                                } else if (1) {
                                    __auto_type _ = _t2240;
                                    /* pass */
                                }
#line 755 "src/mir.tr"
                                hai = (hai + 1LL);
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2239;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2238;
                /* pass */
            }
        } else if (_t2221.tag == HirStmt_SReturn) {
            __auto_type v = _t2221.data.SReturn.val;
#line 759 "src/mir.tr"
            if (((b->defers->len > 0LL) && (b->in_defer == 0LL))) {
#line 762 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 762 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(v));
                }
#line 763 "src/mir.tr"
                lower_defers(b);
#line 764 "src/mir.tr"
                if (MirBuilder_terminated(b)) {
#line 764 "src/mir.tr"
                    b->cur = MirBuilder_new_block(b);
                }
            }
#line 765 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TReturn(v));
        } else if (_t2221.tag == HirStmt_SIf) {
            __auto_type cond = _t2221.data.SIf.cond;
__auto_type then_b = _t2221.data.SIf.then_b;
__auto_type else_b = _t2221.data.SIf.else_b;
#line 767 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 768 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 769 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 773 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 774 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(then_b));
#line 775 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(else_b));
            }
#line 776 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, tb, eb));
#line 777 "src/mir.tr"
            long long if_facts = b->ix_facts->len;
#line 778 "src/mir.tr"
            b->cur = tb;
#line 779 "src/mir.tr"
            _ix_cond_facts(b, cond, true);
#line 780 "src/mir.tr"
            lower_stmts(b, then_b);
#line 781 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 781 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 782 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 782 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 783 "src/mir.tr"
            b->cur = eb;
#line 784 "src/mir.tr"
            _ix_cond_facts(b, cond, false);
#line 785 "src/mir.tr"
            lower_stmts(b, else_b);
#line 786 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 786 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 787 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 787 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 788 "src/mir.tr"
            b->cur = jb;
#line 790 "src/mir.tr"
            if (((else_b->stmts->len == 0LL) && _ix_block_exits(then_b))) {
#line 790 "src/mir.tr"
                _ix_cond_facts(b, cond, false);
            }
        } else if (_t2221.tag == HirStmt_SWhile) {
            __auto_type cond = _t2221.data.SWhile.cond;
__auto_type body = _t2221.data.SWhile.body;
#line 792 "src/mir.tr"
            long long hdr = MirBuilder_new_block(b);
#line 793 "src/mir.tr"
            long long body_b = MirBuilder_new_block(b);
#line 794 "src/mir.tr"
            long long exit_b = MirBuilder_new_block(b);
#line 795 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
#line 796 "src/mir.tr"
            b->cur = hdr;
#line 797 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, body_b, exit_b));
#line 798 "src/mir.tr"
            b->cur = body_b;
#line 799 "src/mir.tr"
            List_i64_append(b->loop_continue, hdr);
#line 800 "src/mir.tr"
            List_i64_append(b->loop_break, exit_b);
#line 801 "src/mir.tr"
            lower_stmts(b, body);
#line 802 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 803 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 804 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 804 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
            }
#line 805 "src/mir.tr"
            b->cur = exit_b;
        } else if (_t2221.tag == HirStmt_SFor) {
            __auto_type for_var = _t2221.data.SFor.var;
__auto_type fiter = _t2221.data.SFor.iter;
__auto_type fbody = _t2221.data.SFor.body;
#line 812 "src/mir.tr"
            long long for_hdr = MirBuilder_new_block(b);
#line 813 "src/mir.tr"
            long long for_body = MirBuilder_new_block(b);
#line 814 "src/mir.tr"
            long long for_exit = MirBuilder_new_block(b);
#line 815 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
#line 816 "src/mir.tr"
            b->cur = for_hdr;
#line 817 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fiter, for_body, for_exit));
#line 818 "src/mir.tr"
            b->cur = for_body;
#line 819 "src/mir.tr"
            List_i64_append(b->loop_continue, for_hdr);
#line 820 "src/mir.tr"
            List_i64_append(b->loop_break, for_exit);
#line 821 "src/mir.tr"
            long long for_facts = b->ix_facts->len;
#line 822 "src/mir.tr"
            _ix_range_facts(b, for_var, fiter);
#line 823 "src/mir.tr"
            if (_tr_dict_contains(b->ix_act, _tr_strz(for_var))) {
#line 823 "src/mir.tr"
                ({ __auto_type _ord_t2241 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) + 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2241); });
            } else {
#line 824 "src/mir.tr"
                _tr_dict_set(b->ix_act, _tr_strz(for_var), 1LL);
            }
#line 825 "src/mir.tr"
            lower_stmts(b, fbody);
#line 826 "src/mir.tr"
            ({ __auto_type _ord_t2242 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) - 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2242); });
#line 827 "src/mir.tr"
            while ((b->ix_facts->len > for_facts)) {
#line 827 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 828 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 829 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 830 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 830 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
            }
#line 831 "src/mir.tr"
            b->cur = for_exit;
        } else if (_t2221.tag == HirStmt_SForUnpack) {
            __auto_type fuiter = _t2221.data.SForUnpack.iter;
__auto_type fubody = _t2221.data.SForUnpack.body;
#line 833 "src/mir.tr"
            long long fu_hdr = MirBuilder_new_block(b);
#line 834 "src/mir.tr"
            long long fu_body = MirBuilder_new_block(b);
#line 835 "src/mir.tr"
            long long fu_exit = MirBuilder_new_block(b);
#line 836 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
#line 837 "src/mir.tr"
            b->cur = fu_hdr;
#line 838 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fuiter, fu_body, fu_exit));
#line 839 "src/mir.tr"
            b->cur = fu_body;
#line 840 "src/mir.tr"
            List_i64_append(b->loop_continue, fu_hdr);
#line 841 "src/mir.tr"
            List_i64_append(b->loop_break, fu_exit);
#line 842 "src/mir.tr"
            lower_stmts(b, fubody);
#line 843 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 844 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 845 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 845 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
            }
#line 846 "src/mir.tr"
            b->cur = fu_exit;
        } else if (_t2221.tag == HirStmt_STry) {
            __auto_type try_body = _t2221.data.STry.try_body;
__auto_type catches = _t2221.data.STry.catches;
__auto_type finally_b = _t2221.data.STry.finally_b;
#line 854 "src/mir.tr"
            long long try_b = MirBuilder_new_block(b);
#line 855 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 855 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_b));
            }
#line 856 "src/mir.tr"
            b->cur = try_b;
#line 857 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(try_body));
#line 858 "src/mir.tr"
            lower_stmts(b, try_body);
#line 859 "src/mir.tr"
            long long tci = 0LL;
#line 860 "src/mir.tr"
            while ((tci < catches->len)) {
#line 861 "src/mir.tr"
                HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 862 "src/mir.tr"
                long long catch_b = MirBuilder_new_block(b);
#line 863 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 863 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(catch_b));
                }
#line 864 "src/mir.tr"
                b->cur = catch_b;
#line 865 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(tcc->body));
#line 866 "src/mir.tr"
                lower_stmts(b, tcc->body);
#line 867 "src/mir.tr"
                tci = (tci + 1LL);
            }
#line 868 "src/mir.tr"
            long long fin_b = MirBuilder_new_block(b);
#line 869 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 869 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_b));
            }
#line 870 "src/mir.tr"
            b->cur = fin_b;
#line 871 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(finally_b));
#line 872 "src/mir.tr"
            lower_stmts(b, finally_b);
#line 873 "src/mir.tr"
            long long try_after = MirBuilder_new_block(b);
#line 874 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 874 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_after));
            }
#line 875 "src/mir.tr"
            b->cur = try_after;
        } else if (_t2221.tag == HirStmt_SMatch) {
            __auto_type msubj = _t2221.data.SMatch.expr;
__auto_type marms = _t2221.data.SMatch.arms;
#line 882 "src/mir.tr"
            long long m_exit = MirBuilder_new_block(b);
#line 883 "src/mir.tr"
            long long mai = 0LL;
#line 884 "src/mir.tr"
            while ((mai < marms->len)) {
#line 885 "src/mir.tr"
                HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(marms, mai));
#line 886 "src/mir.tr"
                long long arm_body = MirBuilder_new_block(b);
#line 887 "src/mir.tr"
                long long arm_next = MirBuilder_new_block(b);
#line 888 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(msubj, arm_body, arm_next));
#line 889 "src/mir.tr"
                b->cur = arm_body;
#line 890 "src/mir.tr"
                if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 891 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
                }
#line 892 "src/mir.tr"
                if ((b->in_unsafe == 0LL)) {
#line 892 "src/mir.tr"
                    List_ptr_append(b->if_bodies, _tr_obj_retain(marm->body));
                }
#line 893 "src/mir.tr"
                b->ix_off = (b->ix_off + 1LL);
#line 894 "src/mir.tr"
                lower_stmts(b, marm->body);
#line 895 "src/mir.tr"
                b->ix_off = (b->ix_off - 1LL);
#line 896 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 896 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
                }
#line 897 "src/mir.tr"
                b->cur = arm_next;
#line 898 "src/mir.tr"
                mai = (mai + 1LL);
            }
#line 899 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 899 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
            }
#line 900 "src/mir.tr"
            b->cur = m_exit;
        } else if (_t2221.tag == HirStmt_SAssert) {
            __auto_type acond = _t2221.data.SAssert.cond;
__auto_type amsg = _t2221.data.SAssert.msg;
#line 902 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(acond));
#line 903 "src/mir.tr"
            if ((((unsigned long long)(amsg)) != ((unsigned long long)(0LL)))) {
#line 904 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(amsg));
            }
        } else if (_t2221.tag == HirStmt_SUnsafe) {
            __auto_type ubody = _t2221.data.SUnsafe.body;
#line 924 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe + 1LL);
#line 925 "src/mir.tr"
            lower_stmts(b, ubody);
#line 926 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe - 1LL);
        } else if (_t2221.tag == HirStmt_SRaise) {
            __auto_type rval = _t2221.data.SRaise.val;
#line 931 "src/mir.tr"
            if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 932 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
            }
        } else if (_t2221.tag == HirStmt_SWith) {
            __auto_type witems = _t2221.data.SWith.items;
__auto_type wbody = _t2221.data.SWith.body;
#line 937 "src/mir.tr"
            long long wi = 0LL;
#line 938 "src/mir.tr"
            while ((wi < witems->len)) {
#line 939 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(((HirExpr*)List_ptr_get(witems, wi))));
#line 940 "src/mir.tr"
                wi = (wi + 1LL);
            }
#line 941 "src/mir.tr"
            lower_stmts(b, wbody);
        } else if (_t2221.tag == HirStmt_SMultiLet) {
            __auto_type mlval = _t2221.data.SMultiLet.val;
#line 946 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(mlval));
        } else if (_t2221.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2221.data.SLineMarker.n;
#line 948 "src/mir.tr"
            /* pass */
        } else if (_t2221.tag == HirStmt_SAutoDrop) {
#line 950 "src/mir.tr"
            /* pass */
        } else if (_t2221.tag == HirStmt_SBreak) {
            __auto_type _ = _t2221.data.SBreak.val;
#line 958 "src/mir.tr"
            if ((b->loop_break->len > 0LL)) {
#line 959 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_break, (b->loop_break->len - 1LL))));
            } else {
#line 961 "src/mir.tr"
                b->complete = false;
            }
        } else if (_t2221.tag == HirStmt_SContinue) {
#line 965 "src/mir.tr"
            if ((b->loop_continue->len > 0LL)) {
#line 966 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_continue, (b->loop_continue->len - 1LL))));
            } else {
#line 968 "src/mir.tr"
                b->complete = false;
            }
        } else if (_t2221.tag == HirStmt_SPass) {
#line 975 "src/mir.tr"
            b->complete = false;
        } else if (_t2221.tag == HirStmt_SDefer) {
            __auto_type dstmt = _t2221.data.SDefer.stmt;
#line 980 "src/mir.tr"
            b->complete = false;
#line 981 "src/mir.tr"
            List_ptr_append(b->defers, dstmt);
        } else if (_t2221.tag == HirStmt_SSpawn) {
            __auto_type sexpr = _t2221.data.SSpawn.expr;
#line 984 "src/mir.tr"
            b->complete = false;
#line 985 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sexpr));
        } else if (_t2221.tag == HirStmt_STaskGroup) {
            __auto_type tgbody = _t2221.data.STaskGroup.body;
#line 988 "src/mir.tr"
            b->complete = false;
#line 989 "src/mir.tr"
            lower_stmts(b, tgbody);
        } else if (_t2221.tag == HirStmt_SGpuBlock) {
            __auto_type gbody = _t2221.data.SGpuBlock.body;
#line 991 "src/mir.tr"
            b->complete = false;
#line 992 "src/mir.tr"
            lower_stmts(b, gbody);
        } else if (_t2221.tag == HirStmt_SFree) {
            __auto_type fname = _t2221.data.SFree.name;
#line 995 "src/mir.tr"
            b->complete = false;
#line 996 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(fname, ((HirExpr*)(0LL))));
        } else if (_t2221.tag == HirStmt_SChanSelect) {
            __auto_type sarms = _t2221.data.SChanSelect.cases;
#line 1000 "src/mir.tr"
            b->complete = false;
#line 1001 "src/mir.tr"
            long long sel_exit = MirBuilder_new_block(b);
#line 1002 "src/mir.tr"
            long long sel_entry = b->cur;
#line 1003 "src/mir.tr"
            long long sai = 0LL;
#line 1004 "src/mir.tr"
            while ((sai < sarms->len)) {
#line 1005 "src/mir.tr"
                HirChanSelectArm* sarm = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(sarms, sai)));
#line 1006 "src/mir.tr"
                long long sel_arm = MirBuilder_new_block(b);
#line 1007 "src/mir.tr"
                b->cur = sel_entry;
#line 1008 "src/mir.tr"
                if (((sai + 1LL) < sarms->len)) {
#line 1009 "src/mir.tr"
                    long long sel_next = MirBuilder_new_block(b);
#line 1010 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TBranch(sarm->chan_expr, sel_arm, sel_next));
#line 1011 "src/mir.tr"
                    sel_entry = sel_next;
                } else {
#line 1013 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_arm));
                }
#line 1014 "src/mir.tr"
                b->cur = sel_arm;
#line 1015 "src/mir.tr"
                if ((((unsigned long long)(sarm->chan_expr)) != ((unsigned long long)(0LL)))) {
#line 1015 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->chan_expr));
                }
#line 1016 "src/mir.tr"
                if ((((unsigned long long)(sarm->val_expr)) != ((unsigned long long)(0LL)))) {
#line 1016 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->val_expr));
                }
#line 1017 "src/mir.tr"
                if ((((unsigned long long)(sarm->timeout_ms)) != ((unsigned long long)(0LL)))) {
#line 1017 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->timeout_ms));
                }
#line 1018 "src/mir.tr"
                lower_stmts(b, sarm->body);
#line 1019 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1019 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
                }
#line 1020 "src/mir.tr"
                sai = (sai + 1LL);
            }
#line 1021 "src/mir.tr"
            if ((sarms->len == 0LL)) {
#line 1022 "src/mir.tr"
                b->cur = sel_entry;
#line 1023 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
            }
#line 1024 "src/mir.tr"
            b->cur = sel_exit;
        } else if (_t2221.tag == HirStmt_SAsm) {
#line 1029 "src/mir.tr"
            b->complete = false;
#line 1030 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1030 "src/mir.tr"
                MirBuilder_mark_unchecked(b, _tr_str_lit_len("asm", 3LL));
            }
        } else if (1) {
            __auto_type _ = _t2221;
#line 1036 "src/mir.tr"
            b->complete = false;
#line 1037 "src/mir.tr"
            MirBuilder_mark_unchecked(b, _tr_str_lit_len("statement", 9LL));
        }
#line 1038 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1039 "src/mir.tr"
    while ((b->ix_facts->len > saved_facts)) {
#line 1039 "src/mir.tr"
        List_TrStr_pop(b->ix_facts);
    }
#line 1040 "src/mir.tr"
    HirBlock* _cltmp_t2243 = _tr_obj_retain(saved_hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2243;
    _tr_obj_release(saved_hb, _trdrop_HirBlock);
}

__attribute__((hot)) void lower_defers(MirBuilder* b) {
#line 1044 "src/mir.tr"
    if (((b->defers->len == 0LL) || (b->in_defer > 0LL))) {
#line 1044 "src/mir.tr"
        return;
    }
#line 1045 "src/mir.tr"
    b->in_defer = (b->in_defer + 1LL);
#line 1046 "src/mir.tr"
    long long di = (b->defers->len - 1LL);
#line 1047 "src/mir.tr"
    while ((di >= 0LL)) {
#line 1048 "src/mir.tr"
        HirBlock* dhb = HirBlock_init();
#line 1049 "src/mir.tr"
        ({ __auto_type _ord_t2244 = (((HirStmt*)List_ptr_get(b->defers, di))); List_ptr_append(dhb->stmts, _ord_t2244); });
#line 1050 "src/mir.tr"
        lower_stmts(b, dhb);
#line 1051 "src/mir.tr"
        di = (di - 1LL);
        _tr_obj_release(dhb, _trdrop_HirBlock);
    }
#line 1052 "src/mir.tr"
    b->in_defer = (b->in_defer - 1LL);
}

__attribute__((hot)) MirFunction* lower_function(HirFunction* hf) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1055 "src/mir.tr"
    MirFunction* mf = ((MirFunction*)_tr_obj_alloc(sizeof(MirFunction)));
#line 1056 "src/mir.tr"
    TrStr _sfo_t2245 = mf->name;
    mf->name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t2245);
#line 1057 "src/mir.tr"
    { void* _cfn_t2247 = (void*)((void*)List_TrStr_new()); void* _cfo_t2247 = (void*)(mf->params); mf->params = (List_TrStr*)_cfn_t2247; _tr_ar_coll(_cfo_t2247, ({ static const _TrDropDesc _tdd_t2246 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2246; })); }
#line 1058 "src/mir.tr"
    long long pi = 0LL;
#line 1059 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 1060 "src/mir.tr"
        ({ __auto_type _ord_t2248 = (((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(mf->params, _ord_t2248); });
#line 1061 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 1062 "src/mir.tr"
    MirBuilder* b = MirBuilder_init();
#line 1063 "src/mir.tr"
    b->cur = MirBuilder_new_block(b);
#line 1064 "src/mir.tr"
    if (hf->is_unsafe) {
#line 1064 "src/mir.tr"
        b->in_unsafe = 1LL;
    }
#line 1065 "src/mir.tr"
    long long ixp = 0LL;
#line 1066 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1067 "src/mir.tr"
        ({ TrStr _apt_t2249 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, ixp))->name); _ix_count(b, _apt_t2249); _tr_str_release(_apt_t2249); });
#line 1068 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1069 "src/mir.tr"
    _ix_scan(b, hf->body);
#line 1070 "src/mir.tr"
    ixp = 0LL;
#line 1071 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1072 "src/mir.tr"
        HirParam* ixpp = ((HirParam*)List_ptr_get(hf->params, ixp));
#line 1073 "src/mir.tr"
        if (((!ixpp->ty->is_borrow) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(ixpp->name))) == 1LL))) {
#line 1073 "src/mir.tr"
            ({ TrStr _dvt_t2250 = (_tr_strx_concatv((ixpp->name), (_tr_str_lit_len("@0", 2LL)))); _tr_dict_set_str(b->ix_canon, _tr_strz(ixpp->name), _tr_str_box(_tr_str_retain(_dvt_t2250))); _tr_str_release(_dvt_t2250); });
        }
#line 1074 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1075 "src/mir.tr"
    lower_stmts(b, hf->body);
#line 1076 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 1077 "src/mir.tr"
        lower_defers(b);
#line 1078 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1078 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1079 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_make_TReturnVoid());
    }
#line 1086 "src/mir.tr"
    long long rbi = 0LL;
#line 1087 "src/mir.tr"
    while ((rbi < b->blocks->len)) {
#line 1088 "src/mir.tr"
        MirBlock* rblk = ((MirBlock*)List_ptr_get(b->blocks, rbi));
#line 1089 "src/mir.tr"
        long long rsi = 0LL;
#line 1090 "src/mir.tr"
        while ((rsi < rblk->stmts->len)) {
#line 1091 "src/mir.tr"
            __auto_type _t2251 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(rblk->stmts, rsi)));
            if (_t2251.tag == MirStmt_MDeclare) {
                __auto_type rv = _t2251.data.MDeclare.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2251.tag == MirStmt_MAssign) {
                __auto_type rv = _t2251.data.MAssign.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2251.tag == MirStmt_MEval) {
                __auto_type rv = _t2251.data.MEval.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            }
#line 1095 "src/mir.tr"
            rsi = (rsi + 1LL);
        }
#line 1096 "src/mir.tr"
        __auto_type _t2252 = _TR_PTR_DEREF(rblk->term);
        if (_t2252.tag == MirTerm_TBranch) {
            __auto_type rc = _t2252.data.TBranch.cond;
            collect_raw_borrows(rc, b->unsafe_pinned);
        } else if (_t2252.tag == MirTerm_TReturn) {
            __auto_type rv = _t2252.data.TReturn.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (1) {
            __auto_type _ = _t2252;
            /* pass */
        }
#line 1100 "src/mir.tr"
        rbi = (rbi + 1LL);
    }
#line 1101 "src/mir.tr"
    { void* _cfn_t2255 = (void*)(((List_ptr*)_tr_coll_retain(b->blocks))); void* _cfo_t2255 = (void*)(mf->blocks); mf->blocks = (List_ptr*)_cfn_t2255; _tr_ar_coll(_cfo_t2255, ({ static const _TrDropDesc _tdd_t2253 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2254 = {_TR_DK_LIST_PTR, &_tdd_t2253, 0}; &_tdd_t2254; })); }
#line 1102 "src/mir.tr"
    mf->complete = b->complete;
#line 1103 "src/mir.tr"
    TrStr _sfo_t2256 = mf->unchecked;
    mf->unchecked = _tr_str_retain(b->unchecked);
    _tr_str_release(_sfo_t2256);
#line 1104 "src/mir.tr"
    { void* _cfn_t2259 = (void*)(((List_ptr*)_tr_coll_retain(b->if_bodies))); void* _cfo_t2259 = (void*)(mf->if_bodies); mf->if_bodies = (List_ptr*)_cfn_t2259; _tr_ar_coll(_cfo_t2259, ({ static const _TrDropDesc _tdd_t2257 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2258 = {_TR_DK_LIST_PTR, &_tdd_t2257, 0}; &_tdd_t2258; })); }
#line 1105 "src/mir.tr"
    LiveSet* _cltmp_t2260 = _tr_obj_retain(b->unsafe_pinned);
    _tr_obj_release(mf->unsafe_pinned, _trdrop_LiveSet);
    mf->unsafe_pinned = _cltmp_t2260;
#line 1106 "src/mir.tr"
    { void* _cfn_t2263 = (void*)(((List_ptr*)_tr_coll_retain(b->borrows))); void* _cfo_t2263 = (void*)(mf->borrows); mf->borrows = (List_ptr*)_cfn_t2263; _tr_ar_coll(_cfo_t2263, ({ static const _TrDropDesc _tdd_t2261 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2262 = {_TR_DK_LIST_PTR, &_tdd_t2261, 0}; &_tdd_t2262; })); }
#line 1107 "src/mir.tr"
    { void* _cfn_t2266 = (void*)(((List_ptr*)_tr_coll_retain(b->pwrites))); void* _cfo_t2266 = (void*)(mf->pwrites); mf->pwrites = (List_ptr*)_cfn_t2266; _tr_ar_coll(_cfo_t2266, ({ static const _TrDropDesc _tdd_t2264 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2265 = {_TR_DK_LIST_PTR, &_tdd_t2264, 0}; &_tdd_t2265; })); }
#line 1111 "src/mir.tr"
    long long hbi = 0LL;
#line 1112 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_borrowers)) == ((unsigned long long)(0LL)))) {
#line 1112 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1113 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_sources)) == ((unsigned long long)(0LL)))) {
#line 1113 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1114 "src/mir.tr"
    while (((hbi < hf->borrow_borrowers->len) && (hbi < hf->borrow_sources->len))) {
#line 1115 "src/mir.tr"
        bool he_dup = false;
#line 1116 "src/mir.tr"
        long long hdi = 0LL;
#line 1117 "src/mir.tr"
        while ((hdi < mf->borrows->len)) {
#line 1118 "src/mir.tr"
            if ((({ __auto_type _ord_t2267 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->borrower); __auto_type _wr = (({ TrStr _cmpa_t2268 = (_ord_t2267); TrStr _cmpb_t2269 = (List_TrStr_get(hf->borrow_borrowers, hbi)); _Bool _cmpr_t2270 = _tr_str_eqv(_cmpa_t2268, _cmpb_t2269); _tr_str_release(_cmpb_t2269); _cmpr_t2270; })); _wr; }) && ({ __auto_type _ord_t2271 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->source); __auto_type _wr = (({ TrStr _cmpa_t2272 = (_ord_t2271); TrStr _cmpb_t2273 = (List_TrStr_get(hf->borrow_sources, hbi)); _Bool _cmpr_t2274 = _tr_str_eqv(_cmpa_t2272, _cmpb_t2273); _tr_str_release(_cmpb_t2273); _cmpr_t2274; })); _wr; }))) {
#line 1118 "src/mir.tr"
                he_dup = true;
            }
#line 1119 "src/mir.tr"
            hdi = (hdi + 1LL);
        }
#line 1120 "src/mir.tr"
        if (he_dup) {
#line 1121 "src/mir.tr"
            hbi = (hbi + 1LL);
#line 1122 "src/mir.tr"
            continue;
        }
#line 1123 "src/mir.tr"
        BorrowEdge* he = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1124 "src/mir.tr"
        TrStr _sfo_t2275 = he->borrower;
        he->borrower = List_TrStr_get(hf->borrow_borrowers, hbi);
        _tr_str_release(_sfo_t2275);
#line 1125 "src/mir.tr"
        TrStr _sfo_t2276 = he->source;
        he->source = List_TrStr_get(hf->borrow_sources, hbi);
        _tr_str_release(_sfo_t2276);
#line 1126 "src/mir.tr"
        TrStr _sfo_t2277 = he->path;
        he->path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2277);
#line 1127 "src/mir.tr"
        he->decl_idx = (-1LL);
#line 1128 "src/mir.tr"
        he->check_only = false;
#line 1129 "src/mir.tr"
        TrStr _sfo_t2278 = he->chk_path;
        he->chk_path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2278);
#line 1130 "src/mir.tr"
        he->via_collection = false;
#line 1131 "src/mir.tr"
        he->decl_block = (-1LL);
#line 1133 "src/mir.tr"
        List_ptr_append(mf->borrows, _tr_obj_retain(he));
#line 1134 "src/mir.tr"
        hbi = (hbi + 1LL);
        _tr_obj_release(he, _trdrop_BorrowEdge);
    }
#line 1135 "src/mir.tr"
    _tr_obj_release(b, _trdrop_MirBuilder);
    return mf;
}

__attribute__((hot)) MirProgram* lower_program(HirProgram* hir) {
#line 1138 "src/mir.tr"
    MirProgram* mp = MirProgram_init();
#line 1139 "src/mir.tr"
    long long i = 0LL;
#line 1140 "src/mir.tr"
    while ((i < hir->functions->len)) {
#line 1141 "src/mir.tr"
        ({ MirFunction* _ord_t2279 = (lower_function(((HirFunction*)List_ptr_get(hir->functions, i)))); List_ptr_append(mp->functions, _tr_obj_retain(_ord_t2279)); _tr_obj_release(_ord_t2279, _trdrop_MirFunction); });
#line 1142 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1143 "src/mir.tr"
    return mp;
}

__attribute__((hot)) bool set_contains(List_TrStr* v, TrStr s) {
#line 1153 "src/mir.tr"
    long long i = 0LL;
#line 1154 "src/mir.tr"
    while ((i < v->len)) {
#line 1155 "src/mir.tr"
        if (({ TrStr _cmpa_t2280 = (List_TrStr_get(v, i)); TrStr _cmpb_t2281 = (s); _Bool _cmpr_t2282 = _tr_str_eqv(_cmpa_t2280, _cmpb_t2281); _tr_str_release(_cmpa_t2280); _cmpr_t2282; })) {
#line 1155 "src/mir.tr"
            return true;
        }
#line 1156 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1157 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool set_add(List_TrStr* v, TrStr s) {
#line 1160 "src/mir.tr"
    if (set_contains(v, s)) {
#line 1160 "src/mir.tr"
        return false;
    }
#line 1161 "src/mir.tr"
    List_TrStr_append(v, s);
#line 1162 "src/mir.tr"
    return true;
}

__attribute__((hot)) void collect_uses(HirExpr* e, List_TrStr* out) {
#line 1166 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1166 "src/mir.tr"
        return;
    }
#line 1167 "src/mir.tr"
    __auto_type _t2283 = _TR_PTR_DEREF(e);
    if (_t2283.tag == HirExpr_EIdent) {
        __auto_type nm = _t2283.data.EIdent.name;
        set_add(out, nm);
    } else if (_t2283.tag == HirExpr_EBinOp) {
        __auto_type l = _t2283.data.EBinOp.left;
__auto_type r = _t2283.data.EBinOp.right;
#line 1170 "src/mir.tr"
        collect_uses(l, out);
#line 1171 "src/mir.tr"
        collect_uses(r, out);
    } else if (_t2283.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2283.data.EUnaryOp.expr;
        collect_uses(x, out);
    } else if (_t2283.tag == HirExpr_ECall) {
        __auto_type callee = _t2283.data.ECall.callee;
__auto_type args = _t2283.data.ECall.args;
#line 1174 "src/mir.tr"
        collect_uses(callee, out);
#line 1175 "src/mir.tr"
        long long i = 0LL;
#line 1176 "src/mir.tr"
        while ((i < args->len)) {
#line 1177 "src/mir.tr"
            collect_uses(((HirExpr*)List_ptr_get(args, i)), out);
#line 1178 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2283.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2283.data.EMethodCall.obj;
__auto_type args = _t2283.data.EMethodCall.args;
#line 1180 "src/mir.tr"
        collect_uses(obj, out);
#line 1181 "src/mir.tr"
        long long i = 0LL;
#line 1182 "src/mir.tr"
        while ((i < args->len)) {
#line 1183 "src/mir.tr"
            collect_uses(((HirExpr*)List_ptr_get(args, i)), out);
#line 1184 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2283.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2283.data.EPropAccess.obj;
        collect_uses(obj, out);
    } else if (_t2283.tag == HirExpr_EIndex) {
        __auto_type obj = _t2283.data.EIndex.obj;
__auto_type idx = _t2283.data.EIndex._tr_v_index;
#line 1187 "src/mir.tr"
        collect_uses(obj, out);
#line 1188 "src/mir.tr"
        collect_uses(idx, out);
    } else if (_t2283.tag == HirExpr_ECast) {
        __auto_type x = _t2283.data.ECast.expr;
        collect_uses(x, out);
    } else if (_t2283.tag == HirExpr_EAwait) {
        __auto_type x = _t2283.data.EAwait.expr;
        collect_uses(x, out);
    } else if (_t2283.tag == HirExpr_EIfElse) {
        __auto_type c = _t2283.data.EIfElse.cond;
__auto_type t = _t2283.data.EIfElse.then_e;
__auto_type f = _t2283.data.EIfElse.else_e;
#line 1192 "src/mir.tr"
        collect_uses(c, out);
#line 1193 "src/mir.tr"
        collect_uses(t, out);
#line 1194 "src/mir.tr"
        collect_uses(f, out);
    } else if (1) {
        __auto_type _ = _t2283;
        /* pass */
    }
}

__attribute__((hot)) void collect_raw_borrows(HirExpr* e, LiveSet* out) {
#line 1209 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1209 "src/mir.tr"
        return;
    }
#line 1210 "src/mir.tr"
    __auto_type _t2284 = _TR_PTR_DEREF(e);
    if (_t2284.tag == HirExpr_ECast) {
        __auto_type inner = _t2284.data.ECast.expr;
__auto_type ty = _t2284.data.ECast.target_ty;
#line 1212 "src/mir.tr"
        if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 1213 "src/mir.tr"
            __auto_type _t2285 = _TR_PTR_DEREF(inner);
            if (_t2285.tag == HirExpr_EIdent) {
                __auto_type nm = _t2285.data.EIdent.name;
                bool _a = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2285;
                /* pass */
            }
        }
#line 1216 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2284.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2284.data.EUnaryOp.op;
__auto_type inner = _t2284.data.EUnaryOp.expr;
#line 1218 "src/mir.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL)))) {
#line 1219 "src/mir.tr"
            __auto_type _t2286 = _TR_PTR_DEREF(inner);
            if (_t2286.tag == HirExpr_EIdent) {
                __auto_type nm = _t2286.data.EIdent.name;
                bool _b = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2286;
                /* pass */
            }
        }
#line 1222 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2284.tag == HirExpr_EBinOp) {
        __auto_type l = _t2284.data.EBinOp.left;
__auto_type r = _t2284.data.EBinOp.right;
#line 1224 "src/mir.tr"
        collect_raw_borrows(l, out);
#line 1225 "src/mir.tr"
        collect_raw_borrows(r, out);
    } else if (_t2284.tag == HirExpr_ECall) {
        __auto_type callee = _t2284.data.ECall.callee;
__auto_type args = _t2284.data.ECall.args;
#line 1227 "src/mir.tr"
        collect_raw_borrows(callee, out);
#line 1228 "src/mir.tr"
        long long i = 0LL;
#line 1229 "src/mir.tr"
        while ((i < args->len)) {
#line 1230 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1231 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2284.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2284.data.EMethodCall.obj;
__auto_type args = _t2284.data.EMethodCall.args;
#line 1233 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1234 "src/mir.tr"
        long long i = 0LL;
#line 1235 "src/mir.tr"
        while ((i < args->len)) {
#line 1236 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1237 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2284.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2284.data.EPropAccess.obj;
        collect_raw_borrows(obj, out);
    } else if (_t2284.tag == HirExpr_EIndex) {
        __auto_type obj = _t2284.data.EIndex.obj;
__auto_type idx = _t2284.data.EIndex._tr_v_index;
#line 1240 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1241 "src/mir.tr"
        collect_raw_borrows(idx, out);
    } else if (_t2284.tag == HirExpr_EAwait) {
        __auto_type x = _t2284.data.EAwait.expr;
        collect_raw_borrows(x, out);
    } else if (_t2284.tag == HirExpr_EIfElse) {
        __auto_type c = _t2284.data.EIfElse.cond;
__auto_type t = _t2284.data.EIfElse.then_e;
__auto_type f = _t2284.data.EIfElse.else_e;
#line 1244 "src/mir.tr"
        collect_raw_borrows(c, out);
#line 1245 "src/mir.tr"
        collect_raw_borrows(t, out);
#line 1246 "src/mir.tr"
        collect_raw_borrows(f, out);
    } else if (1) {
        __auto_type _ = _t2284;
        /* pass */
    }
}

__attribute__((hot)) void add_exposed(HirExpr* e, List_TrStr* gen, List_TrStr* kill) {
#line 1254 "src/mir.tr"
    List_TrStr* tmp = (void*)List_TrStr_new();
#line 1255 "src/mir.tr"
    collect_uses(e, tmp);
#line 1256 "src/mir.tr"
    long long i = 0LL;
#line 1257 "src/mir.tr"
    while ((i < tmp->len)) {
#line 1258 "src/mir.tr"
        if (({ TrStr _at_t2287 = (List_TrStr_get(tmp, i)); __auto_type _wr = ((!set_contains(kill, _at_t2287))); _tr_str_release(_at_t2287); _wr; })) {
#line 1258 "src/mir.tr"
            ({ TrStr _at_t2288 = (List_TrStr_get(tmp, i)); set_add(gen, _at_t2288); _tr_str_release(_at_t2288); });
        }
#line 1259 "src/mir.tr"
        i = (i + 1LL);
    }
    List_TrStr_free(tmp);
}

__attribute__((hot)) void block_use_def(MirBlock* blk, List_TrStr* gen, List_TrStr* kill) {
#line 1264 "src/mir.tr"
    long long i = 0LL;
#line 1265 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1266 "src/mir.tr"
        __auto_type _t2289 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2289.tag == MirStmt_MDeclare) {
            __auto_type p = _t2289.data.MDeclare.place;
__auto_type val = _t2289.data.MDeclare.value;
#line 1268 "src/mir.tr"
            add_exposed(val, gen, kill);
#line 1269 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2289.tag == MirStmt_MAssign) {
            __auto_type p = _t2289.data.MAssign.place;
__auto_type val = _t2289.data.MAssign.value;
#line 1271 "src/mir.tr"
            add_exposed(val, gen, kill);
#line 1272 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2289.tag == MirStmt_MEval) {
            __auto_type val = _t2289.data.MEval.value;
            add_exposed(val, gen, kill);
        }
#line 1274 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1275 "src/mir.tr"
    __auto_type _t2290 = _TR_PTR_DEREF(blk->term);
    if (_t2290.tag == MirTerm_TBranch) {
        __auto_type cond = _t2290.data.TBranch.cond;
        add_exposed(cond, gen, kill);
    } else if (_t2290.tag == MirTerm_TReturn) {
        __auto_type val = _t2290.data.TReturn.value;
        add_exposed(val, gen, kill);
    } else if (1) {
        __auto_type _ = _t2290;
        /* pass */
    }
}

__attribute__((hot)) void block_succs(MirBlock* blk, List_i64* out) {
#line 1281 "src/mir.tr"
    __auto_type _t2291 = _TR_PTR_DEREF(blk->term);
    if (_t2291.tag == MirTerm_TGoto) {
        __auto_type n = _t2291.data.TGoto.target;
        List_i64_append(out, n);
    } else if (_t2291.tag == MirTerm_TBranch) {
        __auto_type t = _t2291.data.TBranch.t;
__auto_type e = _t2291.data.TBranch.e;
#line 1284 "src/mir.tr"
        List_i64_append(out, t);
#line 1285 "src/mir.tr"
        List_i64_append(out, e);
    } else if (1) {
        __auto_type _ = _t2291;
        /* pass */
    }
}

__attribute__((hot)) List_ptr* compute_liveness(MirFunction* mf) {
#line 1385 "src/mir.tr"
    long long n = mf->blocks->len;
#line 1386 "src/mir.tr"
    List_ptr* uses = (void*)List_ptr_new();
#line 1387 "src/mir.tr"
    List_ptr* defs = (void*)List_ptr_new();
#line 1388 "src/mir.tr"
    List_ptr* live_in = (void*)List_ptr_new();
#line 1389 "src/mir.tr"
    List_ptr* live_out = (void*)List_ptr_new();
#line 1390 "src/mir.tr"
    long long i = 0LL;
#line 1391 "src/mir.tr"
    while ((i < n)) {
#line 1392 "src/mir.tr"
        LiveSet* u = LiveSet_init();
#line 1393 "src/mir.tr"
        LiveSet* d = LiveSet_init();
#line 1394 "src/mir.tr"
        block_use_def(((MirBlock*)List_ptr_get(mf->blocks, i)), u->items, d->items);
#line 1395 "src/mir.tr"
        List_ptr_append(uses, _tr_obj_retain(u));
#line 1396 "src/mir.tr"
        List_ptr_append(defs, _tr_obj_retain(d));
#line 1397 "src/mir.tr"
        List_ptr_append(live_in, LiveSet_init());
#line 1398 "src/mir.tr"
        List_ptr_append(live_out, LiveSet_init());
#line 1399 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(u, _trdrop_LiveSet);
        _tr_obj_release(d, _trdrop_LiveSet);
    }
#line 1400 "src/mir.tr"
    bool changed = true;
#line 1401 "src/mir.tr"
    while (changed) {
#line 1402 "src/mir.tr"
        changed = false;
#line 1403 "src/mir.tr"
        long long bi = (n - 1LL);
#line 1404 "src/mir.tr"
        while ((bi >= 0LL)) {
#line 1405 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 1406 "src/mir.tr"
            List_i64* sl = (void*)List_i64_new();
#line 1407 "src/mir.tr"
            block_succs(blk, sl);
#line 1408 "src/mir.tr"
            long long si = 0LL;
#line 1409 "src/mir.tr"
            while ((si < sl->len)) {
#line 1410 "src/mir.tr"
                if (({ __auto_type _ord_t2292 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2293 = (((LiveSet*)List_ptr_get(live_in, List_i64_get(sl, si)))); __auto_type _wr = (LiveSet_union_in(_ord_t2292, _ord_t2293)); _wr; })) {
#line 1410 "src/mir.tr"
                    changed = true;
                }
#line 1411 "src/mir.tr"
                si = (si + 1LL);
            }
#line 1412 "src/mir.tr"
            if (({ __auto_type _ord_t2294 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2295 = (((LiveSet*)List_ptr_get(uses, bi))); __auto_type _wr = (LiveSet_union_in(_ord_t2294, _ord_t2295)); _wr; })) {
#line 1412 "src/mir.tr"
                changed = true;
            }
#line 1413 "src/mir.tr"
            if (({ __auto_type _ord_t2296 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2297 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2298 = (((LiveSet*)List_ptr_get(defs, bi))); __auto_type _wr = (LiveSet_union_except(_ord_t2296, _ord_t2297, _ord_t2298)); _wr; })) {
#line 1413 "src/mir.tr"
                changed = true;
            }
#line 1414 "src/mir.tr"
            bi = (bi - 1LL);
            List_i64_free(sl);
        }
    }
#line 1415 "src/mir.tr"
    List_ptr_free_obj(uses, _trdrop_LiveSet);
    List_ptr_free_obj(defs, _trdrop_LiveSet);
    List_ptr_free_obj(live_in, _trdrop_LiveSet);
    return live_out;
}

__attribute__((hot)) void collect_moves(HirExpr* e, List_TrStr* out) {
#line 1436 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1436 "src/mir.tr"
        return;
    }
#line 1437 "src/mir.tr"
    __auto_type _t2299 = _TR_PTR_DEREF(e);
    if (_t2299.tag == HirExpr_EIdent) {
        __auto_type nm = _t2299.data.EIdent.name;
__auto_type ismv = _t2299.data.EIdent.is_move;
#line 1439 "src/mir.tr"
        if (ismv) {
#line 1439 "src/mir.tr"
            set_add(out, nm);
        }
    } else if (_t2299.tag == HirExpr_EBinOp) {
        __auto_type l = _t2299.data.EBinOp.left;
__auto_type r = _t2299.data.EBinOp.right;
#line 1441 "src/mir.tr"
        collect_moves(l, out);
#line 1442 "src/mir.tr"
        collect_moves(r, out);
    } else if (_t2299.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2299.data.EUnaryOp.expr;
        collect_moves(x, out);
    } else if (_t2299.tag == HirExpr_ECall) {
        __auto_type callee = _t2299.data.ECall.callee;
__auto_type args = _t2299.data.ECall.args;
#line 1445 "src/mir.tr"
        collect_moves(callee, out);
#line 1446 "src/mir.tr"
        long long i = 0LL;
#line 1447 "src/mir.tr"
        while ((i < args->len)) {
#line 1448 "src/mir.tr"
            collect_moves(((HirExpr*)List_ptr_get(args, i)), out);
#line 1449 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2299.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2299.data.EMethodCall.obj;
__auto_type args = _t2299.data.EMethodCall.args;
#line 1451 "src/mir.tr"
        collect_moves(obj, out);
#line 1452 "src/mir.tr"
        long long i = 0LL;
#line 1453 "src/mir.tr"
        while ((i < args->len)) {
#line 1454 "src/mir.tr"
            collect_moves(((HirExpr*)List_ptr_get(args, i)), out);
#line 1455 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2299.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2299.data.EPropAccess.obj;
        collect_moves(obj, out);
    } else if (_t2299.tag == HirExpr_EIndex) {
        __auto_type obj = _t2299.data.EIndex.obj;
__auto_type idx = _t2299.data.EIndex._tr_v_index;
#line 1458 "src/mir.tr"
        collect_moves(obj, out);
#line 1459 "src/mir.tr"
        collect_moves(idx, out);
    } else if (_t2299.tag == HirExpr_ECast) {
        __auto_type x = _t2299.data.ECast.expr;
        collect_moves(x, out);
    } else if (_t2299.tag == HirExpr_EAwait) {
        __auto_type x = _t2299.data.EAwait.expr;
        collect_moves(x, out);
    } else if (_t2299.tag == HirExpr_EIfElse) {
        __auto_type c = _t2299.data.EIfElse.cond;
__auto_type t = _t2299.data.EIfElse.then_e;
__auto_type f = _t2299.data.EIfElse.else_e;
#line 1463 "src/mir.tr"
        collect_moves(c, out);
#line 1464 "src/mir.tr"
        collect_moves(t, out);
#line 1465 "src/mir.tr"
        collect_moves(f, out);
    } else if (1) {
        __auto_type _ = _t2299;
        /* pass */
    }
}

__attribute__((hot)) bool is_free_fn(TrStr n) {
#line 1470 "src/mir.tr"
    return (((((_tr_str_eqv((n), (_tr_str_lit_len("dealloc", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("free", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_c_free", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_free", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_release", 15LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_free", 12LL))));
}

__attribute__((hot)) TrStr free_target(HirExpr* arg) {
#line 1475 "src/mir.tr"
    if ((((unsigned long long)(arg)) == ((unsigned long long)(0LL)))) {
#line 1475 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 1476 "src/mir.tr"
    __auto_type _t2300 = _TR_PTR_DEREF(arg);
    if (_t2300.tag == HirExpr_EIdent) {
        __auto_type n = _t2300.data.EIdent.name;
        TrStr _trret196 = _tr_str_retain(n);
        return _trret196;
    } else if (_t2300.tag == HirExpr_ECast) {
        __auto_type x = _t2300.data.ECast.expr;
        return free_target(x);
    } else if (1) {
        __auto_type _ = _t2300;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) void collect_frees(HirExpr* e, List_TrStr* out) {
#line 1489 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1489 "src/mir.tr"
        return;
    }
#line 1490 "src/mir.tr"
    __auto_type _t2301 = _TR_PTR_DEREF(e);
    if (_t2301.tag == HirExpr_ECall) {
        __auto_type callee = _t2301.data.ECall.callee;
__auto_type args = _t2301.data.ECall.args;
#line 1492 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 1493 "src/mir.tr"
            __auto_type _t2302 = _TR_PTR_DEREF(callee);
            if (_t2302.tag == HirExpr_EIdent) {
                __auto_type cn = _t2302.data.EIdent.name;
#line 1495 "src/mir.tr"
                if ((is_free_fn(cn) && (args->len > 0LL))) {
#line 1496 "src/mir.tr"
                    TrStr ft = free_target(((HirExpr*)List_ptr_get(args, 0LL)));
#line 1497 "src/mir.tr"
                    if ((!_tr_str_eqv((ft), (_tr_str_lit_len("", 0LL))))) {
#line 1497 "src/mir.tr"
                        set_add(out, ft);
                    }
                    _tr_str_release(ft);
                }
            } else if (1) {
                __auto_type _ = _t2302;
                /* pass */
            }
        }
#line 1499 "src/mir.tr"
        collect_frees(callee, out);
#line 1500 "src/mir.tr"
        long long i = 0LL;
#line 1501 "src/mir.tr"
        while ((i < args->len)) {
#line 1502 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, i)), out);
#line 1503 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2301.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2301.data.EMethodCall.obj;
__auto_type m = _t2301.data.EMethodCall.method;
__auto_type args = _t2301.data.EMethodCall.args;
#line 1505 "src/mir.tr"
        if (_tr_str_eqv((m), (_tr_str_lit_len("free", 4LL)))) {
#line 1506 "src/mir.tr"
            __auto_type _t2303 = _TR_PTR_DEREF(obj);
            if (_t2303.tag == HirExpr_EIdent) {
                __auto_type on = _t2303.data.EIdent.name;
                set_add(out, on);
            } else if (1) {
                __auto_type _ = _t2303;
                /* pass */
            }
        }
#line 1509 "src/mir.tr"
        collect_frees(obj, out);
#line 1510 "src/mir.tr"
        long long j = 0LL;
#line 1511 "src/mir.tr"
        while ((j < args->len)) {
#line 1512 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, j)), out);
#line 1513 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2301.tag == HirExpr_EBinOp) {
        __auto_type l = _t2301.data.EBinOp.left;
__auto_type r = _t2301.data.EBinOp.right;
#line 1515 "src/mir.tr"
        collect_frees(l, out);
#line 1516 "src/mir.tr"
        collect_frees(r, out);
    } else if (_t2301.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2301.data.EUnaryOp.expr;
        collect_frees(x, out);
    } else if (_t2301.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2301.data.EPropAccess.obj;
        collect_frees(obj, out);
    } else if (_t2301.tag == HirExpr_EIndex) {
        __auto_type obj = _t2301.data.EIndex.obj;
__auto_type idx = _t2301.data.EIndex._tr_v_index;
#line 1520 "src/mir.tr"
        collect_frees(obj, out);
#line 1521 "src/mir.tr"
        collect_frees(idx, out);
    } else if (_t2301.tag == HirExpr_ECast) {
        __auto_type x = _t2301.data.ECast.expr;
        collect_frees(x, out);
    } else if (_t2301.tag == HirExpr_EAwait) {
        __auto_type x = _t2301.data.EAwait.expr;
        collect_frees(x, out);
    } else if (1) {
        __auto_type _ = _t2301;
        /* pass */
    }
}

__attribute__((hot)) void block_gen_own(MirBlock* blk, List_TrStr* out) {
#line 1528 "src/mir.tr"
    long long i = 0LL;
#line 1529 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1530 "src/mir.tr"
        __auto_type _t2304 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2304.tag == MirStmt_MDeclare) {
            __auto_type p = _t2304.data.MDeclare.place;
            set_add(out, p);
        } else if (_t2304.tag == MirStmt_MAssign) {
            __auto_type p = _t2304.data.MAssign.place;
            set_add(out, p);
        } else if (_t2304.tag == MirStmt_MEval) {
            __auto_type _ = _t2304.data.MEval.value;
            /* pass */
        }
#line 1534 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void block_moves(MirBlock* blk, List_TrStr* out) {
#line 1538 "src/mir.tr"
    long long i = 0LL;
#line 1539 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1540 "src/mir.tr"
        __auto_type _t2305 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2305.tag == MirStmt_MDeclare) {
            __auto_type val = _t2305.data.MDeclare.value;
#line 1542 "src/mir.tr"
            collect_moves(val, out);
#line 1543 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2305.tag == MirStmt_MAssign) {
            __auto_type val = _t2305.data.MAssign.value;
#line 1545 "src/mir.tr"
            collect_moves(val, out);
#line 1546 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2305.tag == MirStmt_MEval) {
            __auto_type val = _t2305.data.MEval.value;
#line 1548 "src/mir.tr"
            collect_moves(val, out);
#line 1549 "src/mir.tr"
            collect_frees(val, out);
        }
#line 1550 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1551 "src/mir.tr"
    __auto_type _t2306 = _TR_PTR_DEREF(blk->term);
    if (_t2306.tag == MirTerm_TBranch) {
        __auto_type cond = _t2306.data.TBranch.cond;
        collect_moves(cond, out);
    } else if (_t2306.tag == MirTerm_TReturn) {
        __auto_type val = _t2306.data.TReturn.value;
#line 1554 "src/mir.tr"
        collect_moves(val, out);
#line 1558 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1559 "src/mir.tr"
            __auto_type _t2307 = _TR_PTR_DEREF(val);
            if (_t2307.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2307.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2307;
                /* pass */
            }
        }
    } else if (1) {
        __auto_type _ = _t2306;
        /* pass */
    }
}

__attribute__((hot)) void preds_of(MirFunction* mf, long long b, List_i64* out) {
#line 1566 "src/mir.tr"
    long long i = 0LL;
#line 1567 "src/mir.tr"
    while ((i < mf->blocks->len)) {
#line 1568 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 1569 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, i)), sl);
#line 1570 "src/mir.tr"
        long long j = 0LL;
#line 1571 "src/mir.tr"
        while ((j < sl->len)) {
#line 1572 "src/mir.tr"
            if ((List_i64_get(sl, j) == b)) {
#line 1572 "src/mir.tr"
                List_i64_append(out, i);
            }
#line 1573 "src/mir.tr"
            j = (j + 1LL);
        }
#line 1574 "src/mir.tr"
        i = (i + 1LL);
        List_i64_free(sl);
    }
}

__attribute__((hot)) List_ptr* compute_drops(MirFunction* mf, List_ptr* live_out) {
#line 1578 "src/mir.tr"
    long long n = mf->blocks->len;
#line 1579 "src/mir.tr"
    List_ptr* gen = (void*)List_ptr_new();
#line 1580 "src/mir.tr"
    List_ptr* kill = (void*)List_ptr_new();
#line 1581 "src/mir.tr"
    List_ptr* own_out = (void*)List_ptr_new();
#line 1582 "src/mir.tr"
    LiveSet* universe = LiveSet_init();
#line 1583 "src/mir.tr"
    long long i = 0LL;
#line 1584 "src/mir.tr"
    while ((i < n)) {
#line 1585 "src/mir.tr"
        LiveSet* g = LiveSet_init();
#line 1586 "src/mir.tr"
        LiveSet* k = LiveSet_init();
#line 1587 "src/mir.tr"
        block_gen_own(((MirBlock*)List_ptr_get(mf->blocks, i)), g->items);
#line 1588 "src/mir.tr"
        block_moves(((MirBlock*)List_ptr_get(mf->blocks, i)), k->items);
#line 1589 "src/mir.tr"
        List_ptr_append(gen, _tr_obj_retain(g));
#line 1590 "src/mir.tr"
        List_ptr_append(kill, _tr_obj_retain(k));
#line 1591 "src/mir.tr"
        bool _u = LiveSet_union_in(universe, g);
#line 1592 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(g, _trdrop_LiveSet);
        _tr_obj_release(k, _trdrop_LiveSet);
    }
#line 1594 "src/mir.tr"
    i = 0LL;
#line 1595 "src/mir.tr"
    while ((i < n)) {
#line 1596 "src/mir.tr"
        List_ptr_append(own_out, LiveSet_clone(universe));
#line 1597 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1598 "src/mir.tr"
    bool changed = true;
#line 1599 "src/mir.tr"
    while (changed) {
#line 1600 "src/mir.tr"
        changed = false;
#line 1601 "src/mir.tr"
        long long b = 0LL;
#line 1602 "src/mir.tr"
        while ((b < n)) {
#line 1603 "src/mir.tr"
            List_i64* preds = (void*)List_i64_new();
#line 1604 "src/mir.tr"
            preds_of(mf, b, preds);
#line 1605 "src/mir.tr"
            LiveSet* own_in = LiveSet_init();
#line 1606 "src/mir.tr"
            if ((preds->len > 0LL)) {
#line 1607 "src/mir.tr"
                LiveSet* _cltmp_t2308 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, 0LL))));
                _tr_obj_release(own_in, _trdrop_LiveSet);
                own_in = _cltmp_t2308;
#line 1608 "src/mir.tr"
                long long pi = 1LL;
#line 1609 "src/mir.tr"
                while ((pi < preds->len)) {
#line 1610 "src/mir.tr"
                    LiveSet_retain_common(own_in, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, pi))));
#line 1611 "src/mir.tr"
                    pi = (pi + 1LL);
                }
            }
#line 1612 "src/mir.tr"
            bool _g = LiveSet_union_in(own_in, ((LiveSet*)List_ptr_get(gen, b)));
#line 1616 "src/mir.tr"
            LiveSet* owned_b = LiveSet_minus(own_in, ((LiveSet*)List_ptr_get(kill, b)));
#line 1617 "src/mir.tr"
            LiveSet* new_oo = LiveSet_clone(owned_b);
#line 1618 "src/mir.tr"
            LiveSet_retain_common(new_oo, ((LiveSet*)List_ptr_get(live_out, b)));
#line 1619 "src/mir.tr"
            if ((!LiveSet_equals(new_oo, ((LiveSet*)List_ptr_get(own_out, b))))) {
#line 1620 "src/mir.tr"
                changed = true;
#line 1621 "src/mir.tr"
                LiveSet_set_to(((LiveSet*)List_ptr_get(own_out, b)), new_oo);
            }
#line 1622 "src/mir.tr"
            b = (b + 1LL);
            _tr_obj_release(own_in, _trdrop_LiveSet);
            _tr_obj_release(owned_b, _trdrop_LiveSet);
            _tr_obj_release(new_oo, _trdrop_LiveSet);
            List_i64_free(preds);
        }
    }
#line 1624 "src/mir.tr"
    List_ptr* drops = (void*)List_ptr_new();
#line 1625 "src/mir.tr"
    i = 0LL;
#line 1626 "src/mir.tr"
    while ((i < n)) {
#line 1627 "src/mir.tr"
        List_i64* preds2 = (void*)List_i64_new();
#line 1628 "src/mir.tr"
        preds_of(mf, i, preds2);
#line 1629 "src/mir.tr"
        LiveSet* own_in2 = LiveSet_init();
#line 1630 "src/mir.tr"
        if ((preds2->len > 0LL)) {
#line 1631 "src/mir.tr"
            LiveSet* _cltmp_t2309 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, 0LL))));
            _tr_obj_release(own_in2, _trdrop_LiveSet);
            own_in2 = _cltmp_t2309;
#line 1632 "src/mir.tr"
            long long pj = 1LL;
#line 1633 "src/mir.tr"
            while ((pj < preds2->len)) {
#line 1634 "src/mir.tr"
                LiveSet_retain_common(own_in2, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, pj))));
#line 1635 "src/mir.tr"
                pj = (pj + 1LL);
            }
        }
#line 1636 "src/mir.tr"
        bool _g2 = LiveSet_union_in(own_in2, ((LiveSet*)List_ptr_get(gen, i)));
#line 1637 "src/mir.tr"
        LiveSet* owned_i = LiveSet_minus(own_in2, ((LiveSet*)List_ptr_get(kill, i)));
#line 1638 "src/mir.tr"
        LiveSet* dead_i = LiveSet_minus(owned_i, ((LiveSet*)List_ptr_get(live_out, i)));
#line 1639 "src/mir.tr"
        List_ptr_append(drops, LiveSet_minus(dead_i, mf->unsafe_pinned));
#line 1640 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(own_in2, _trdrop_LiveSet);
        _tr_obj_release(owned_i, _trdrop_LiveSet);
        _tr_obj_release(dead_i, _trdrop_LiveSet);
        List_i64_free(preds2);
    }
#line 1641 "src/mir.tr"
    List_ptr_free_obj(gen, _trdrop_LiveSet);
    List_ptr_free_obj(kill, _trdrop_LiveSet);
    List_ptr_free_obj(own_out, _trdrop_LiveSet);
    _tr_obj_release(universe, _trdrop_LiveSet);
    return drops;
}

__attribute__((hot)) long long last_use_in_block(MirBlock* blk, TrStr name) {
#line 1658 "src/mir.tr"
    long long last = (-1LL);
#line 1659 "src/mir.tr"
    long long si = 0LL;
#line 1660 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 1661 "src/mir.tr"
        List_TrStr* tmp = (void*)List_TrStr_new();
#line 1662 "src/mir.tr"
        __auto_type _t2310 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2310.tag == MirStmt_MDeclare) {
            __auto_type val = _t2310.data.MDeclare.value;
            collect_uses(val, tmp);
        } else if (_t2310.tag == MirStmt_MAssign) {
            __auto_type val = _t2310.data.MAssign.value;
            collect_uses(val, tmp);
        } else if (_t2310.tag == MirStmt_MEval) {
            __auto_type val = _t2310.data.MEval.value;
            collect_uses(val, tmp);
        }
#line 1666 "src/mir.tr"
        if (set_contains(tmp, name)) {
#line 1666 "src/mir.tr"
            last = si;
        }
#line 1667 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(tmp);
    }
#line 1668 "src/mir.tr"
    List_TrStr* tt = (void*)List_TrStr_new();
#line 1669 "src/mir.tr"
    __auto_type _t2311 = _TR_PTR_DEREF(blk->term);
    if (_t2311.tag == MirTerm_TBranch) {
        __auto_type cond = _t2311.data.TBranch.cond;
        collect_uses(cond, tt);
    } else if (_t2311.tag == MirTerm_TReturn) {
        __auto_type val = _t2311.data.TReturn.value;
        collect_uses(val, tt);
    } else if (1) {
        __auto_type _ = _t2311;
        /* pass */
    }
#line 1673 "src/mir.tr"
    if (set_contains(tt, name)) {
#line 1673 "src/mir.tr"
        last = blk->stmts->len;
    }
#line 1674 "src/mir.tr"
    List_TrStr_free(tt);
    return last;
}

__attribute__((hot)) List_bool* compute_borrow_outlives(MirFunction* mf, List_ptr* live_out) {
#line 1677 "src/mir.tr"
    List_bool* out = (void*)List_bool_new();
#line 1678 "src/mir.tr"
    long long i = 0LL;
#line 1679 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 1680 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 1681 "src/mir.tr"
        bool proven = true;
#line 1683 "src/mir.tr"
        long long bi = 0LL;
#line 1684 "src/mir.tr"
        while ((bi < mf->blocks->len)) {
#line 1685 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live_out, bi));
#line 1686 "src/mir.tr"
            if ((({ TrStr _apt_t2312 = _tr_str_retain(edge->borrower); __auto_type _wr = (LiveSet_has(lo, _apt_t2312)); _tr_str_release(_apt_t2312); _wr; }) && ({ TrStr _apt_t2313 = _tr_str_retain(edge->source); __auto_type _wr = ((!LiveSet_has(lo, _apt_t2313))); _tr_str_release(_apt_t2313); _wr; }))) {
#line 1687 "src/mir.tr"
                proven = false;
            }
#line 1688 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 1694 "src/mir.tr"
        long long db = edge->decl_block;
#line 1695 "src/mir.tr"
        if (((db >= 0LL) && (db < mf->blocks->len))) {
#line 1696 "src/mir.tr"
            if (({ __auto_type _ord_t2314 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2315 = (edge->source); __auto_type _wr = ((!LiveSet_has(_ord_t2314, _ord_t2315))); _wr; })) {
#line 1697 "src/mir.tr"
                MirBlock* dblk = ((MirBlock*)List_ptr_get(mf->blocks, db));
#line 1698 "src/mir.tr"
                long long src_last = ({ TrStr _apt_t2316 = _tr_str_retain(edge->source); __auto_type _wr = (last_use_in_block(dblk, _apt_t2316)); _tr_str_release(_apt_t2316); _wr; });
#line 1699 "src/mir.tr"
                long long bor_last = ({ TrStr _apt_t2317 = _tr_str_retain(edge->borrower); __auto_type _wr = (last_use_in_block(dblk, _apt_t2317)); _tr_str_release(_apt_t2317); _wr; });
#line 1700 "src/mir.tr"
                if (({ __auto_type _ord_t2318 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2319 = (edge->borrower); __auto_type _wr = (LiveSet_has(_ord_t2318, _ord_t2319)); _wr; })) {
#line 1701 "src/mir.tr"
                    bor_last = (dblk->stmts->len + 1LL);
                }
#line 1702 "src/mir.tr"
                if ((bor_last > src_last)) {
#line 1703 "src/mir.tr"
                    proven = false;
                }
            }
        }
#line 1704 "src/mir.tr"
        List_bool_append(out, proven);
#line 1705 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1706 "src/mir.tr"
    return out;
}

__attribute__((hot)) bool is_if_body(MirFunction* mf, HirBlock* hb) {
#line 1716 "src/mir.tr"
    long long i = 0LL;
#line 1717 "src/mir.tr"
    while ((i < mf->if_bodies->len)) {
#line 1718 "src/mir.tr"
        if ((((unsigned long long)(((HirBlock*)List_ptr_get(mf->if_bodies, i)))) == ((unsigned long long)(hb)))) {
#line 1718 "src/mir.tr"
            return true;
        }
#line 1719 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1720 "src/mir.tr"
    return false;
}

__attribute__((hot)) DropSite* site_for(List_ptr* out, HirBlock* hb) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1724 "src/mir.tr"
    long long i = 0LL;
#line 1725 "src/mir.tr"
    while ((i < out->len)) {
#line 1726 "src/mir.tr"
        if ((((unsigned long long)(((DropSite*)List_ptr_get(out, i))->hir_block)) == ((unsigned long long)(hb)))) {
#line 1726 "src/mir.tr"
            return _tr_obj_retain(((DropSite*)List_ptr_get(out, i)));
        }
#line 1727 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1728 "src/mir.tr"
    DropSite* s = ((DropSite*)_tr_obj_alloc(sizeof(DropSite)));
#line 1729 "src/mir.tr"
    HirBlock* _cltmp_t2320 = _tr_obj_retain(hb);
    _tr_obj_release(s->hir_block, _trdrop_HirBlock);
    s->hir_block = _cltmp_t2320;
#line 1730 "src/mir.tr"
    { void* _cfn_t2322 = (void*)((void*)List_TrStr_new()); void* _cfo_t2322 = (void*)(s->places); s->places = (List_TrStr*)_cfn_t2322; _tr_ar_coll(_cfo_t2322, ({ static const _TrDropDesc _tdd_t2321 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2321; })); }
#line 1731 "src/mir.tr"
    List_ptr_append(out, _tr_obj_retain(s));
#line 1732 "src/mir.tr"
    return s;
}

__attribute__((hot)) List_TrStr* mir_proven_borrows(HirFunction* hf) {
#line 1740 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 1741 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 1742 "src/mir.tr"
    if ((!mf->complete)) {
#line 1742 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 1743 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 1743 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 1744 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 1745 "src/mir.tr"
    List_bool* outl = compute_borrow_outlives(mf, live);
#line 1746 "src/mir.tr"
    long long i = 0LL;
#line 1747 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 1748 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 1752 "src/mir.tr"
        bool proven = List_bool_get(outl, i);
#line 1753 "src/mir.tr"
        if (edge->check_only) {
#line 1753 "src/mir.tr"
            proven = false;
        }
#line 1759 "src/mir.tr"
        if ((proven && edge->via_collection)) {
#line 1760 "src/mir.tr"
            long long bn = 0LL;
#line 1761 "src/mir.tr"
            while ((bn < mf->blocks->len)) {
#line 1762 "src/mir.tr"
                MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 1763 "src/mir.tr"
                LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 1764 "src/mir.tr"
                long long si = 0LL;
#line 1765 "src/mir.tr"
                while ((si < blk->stmts->len)) {
#line 1766 "src/mir.tr"
                    bool is_creation = false;
#line 1767 "src/mir.tr"
                    __auto_type _t2323 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                    if (_t2323.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2323.data.MDeclare.place;
#line 1769 "src/mir.tr"
                        if (_tr_str_eqv((dn), (edge->borrower))) {
#line 1769 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2323;
                        /* pass */
                    }
#line 1771 "src/mir.tr"
                    if ((!is_creation)) {
#line 1772 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 1773 "src/mir.tr"
                        __auto_type _t2324 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                        if (_t2324.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2324.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2324.tag == MirStmt_MAssign) {
                            __auto_type ap = _t2324.data.MAssign.place;
__auto_type val = _t2324.data.MAssign.value;
#line 1776 "src/mir.tr"
                            collect_uses(val, uses);
#line 1777 "src/mir.tr"
                            if (_tr_str_eqv((ap), (edge->source))) {
#line 1777 "src/mir.tr"
                                ({ TrStr _apt_t2325 = _tr_str_retain(edge->source); set_add(uses, _apt_t2325); _tr_str_release(_apt_t2325); });
                            }
                        } else if (_t2324.tag == MirStmt_MEval) {
                            __auto_type val = _t2324.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 1779 "src/mir.tr"
                        if (({ __auto_type _ord_t2327 = (mf->pwrites); TrStr _apt_t2326 = _tr_str_retain(edge->source); TrStr _apt_t2328 = _tr_str_retain(edge->path); __auto_type _wr = (_pwrite_hits(_ord_t2327, bn, si, _apt_t2326, _apt_t2328)); _tr_str_release(_apt_t2326); _tr_str_release(_apt_t2328); _wr; })) {
#line 1779 "src/mir.tr"
                            ({ TrStr _apt_t2329 = _tr_str_retain(edge->source); set_add(uses, _apt_t2329); _tr_str_release(_apt_t2329); });
                        }
#line 1780 "src/mir.tr"
                        if ((({ TrStr _apt_t2330 = _tr_str_retain(edge->source); __auto_type _wr = (set_contains(uses, _apt_t2330)); _tr_str_release(_apt_t2330); _wr; }) && ({ TrStr _apt_t2331 = _tr_str_retain(edge->borrower); __auto_type _wr = (borrower_live_after(blk, si, _apt_t2331, lo)); _tr_str_release(_apt_t2331); _wr; }))) {
#line 1781 "src/mir.tr"
                            proven = false;
                        }
                        List_TrStr_free(uses);
                    }
#line 1782 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 1783 "src/mir.tr"
                bn = (bn + 1LL);
            }
        }
#line 1784 "src/mir.tr"
        if (proven) {
#line 1785 "src/mir.tr"
            ({ TrStr _apt_t2332 = _tr_str_retain(edge->borrower); List_TrStr_append(out, _apt_t2332); _tr_str_release(_apt_t2332); });
        }
#line 1786 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1787 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_bool_free(outl);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath) {
#line 1790 "src/mir.tr"
    long long i = 0LL;
#line 1791 "src/mir.tr"
    while ((i < pws->len)) {
#line 1792 "src/mir.tr"
        PWrite* w = ((PWrite*)List_ptr_get(pws, i));
#line 1793 "src/mir.tr"
        if (((((w->block == blk) && (w->idx == idx)) && _tr_str_eqv((w->root), (root))) && ({ TrStr _apt_t2333 = _tr_str_retain(w->path); __auto_type _wr = (_pl_overlap(_apt_t2333, bpath)); _tr_str_release(_apt_t2333); _wr; }))) {
#line 1793 "src/mir.tr"
            return true;
        }
#line 1794 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1795 "src/mir.tr"
    return false;
}

__attribute__((hot)) List_bool* _reach_from(MirFunction* mf, long long start) {
#line 1800 "src/mir.tr"
    List_bool* seen = (void*)List_bool_new();
#line 1801 "src/mir.tr"
    long long k = 0LL;
#line 1802 "src/mir.tr"
    while ((k < mf->blocks->len)) {
#line 1803 "src/mir.tr"
        List_bool_append(seen, false);
#line 1804 "src/mir.tr"
        k = (k + 1LL);
    }
#line 1805 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 1806 "src/mir.tr"
    List_i64_append(work, start);
#line 1807 "src/mir.tr"
    bool first = true;
#line 1808 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 1809 "src/mir.tr"
        long long cur = List_i64_get(work, (work->len - 1LL));
#line 1810 "src/mir.tr"
        List_i64_pop(work);
#line 1811 "src/mir.tr"
        List_i64* succ = (void*)List_i64_new();
#line 1812 "src/mir.tr"
        __auto_type _t2334 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(mf->blocks, cur))->term);
        if (_t2334.tag == MirTerm_TGoto) {
            __auto_type t = _t2334.data.TGoto.target;
            List_i64_append(succ, t);
        } else if (_t2334.tag == MirTerm_TBranch) {
            __auto_type t2 = _t2334.data.TBranch.t;
__auto_type e2 = _t2334.data.TBranch.e;
#line 1815 "src/mir.tr"
            List_i64_append(succ, t2);
#line 1816 "src/mir.tr"
            List_i64_append(succ, e2);
        } else if (1) {
            __auto_type _ = _t2334;
            /* pass */
        }
#line 1818 "src/mir.tr"
        long long si = 0LL;
#line 1819 "src/mir.tr"
        while ((si < succ->len)) {
#line 1820 "src/mir.tr"
            long long nx = List_i64_get(succ, si);
#line 1821 "src/mir.tr"
            if ((((nx >= 0LL) && (nx < seen->len)) && (!List_bool_get(seen, nx)))) {
#line 1822 "src/mir.tr"
                List_bool_set(seen, nx, true);
#line 1823 "src/mir.tr"
                List_i64_append(work, nx);
            }
#line 1824 "src/mir.tr"
            si = (si + 1LL);
        }
        if (succ) { _tr_free(succ->data); _tr_free(succ); }
    }
#line 1825 "src/mir.tr"
    if (work) { _tr_free(work->data); _tr_free(work); }
    return seen;
}

__attribute__((hot)) long long _decl_index(MirBlock* blk, TrStr name) {
#line 1829 "src/mir.tr"
    long long i = 0LL;
#line 1830 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1831 "src/mir.tr"
        __auto_type _t2335 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2335.tag == MirStmt_MDeclare) {
            __auto_type dn = _t2335.data.MDeclare.place;
#line 1833 "src/mir.tr"
            if (_tr_str_eqv((dn), (name))) {
#line 1833 "src/mir.tr"
                long long _trret197 = i;
                return _trret197;
            }
        } else if (1) {
            __auto_type _ = _t2335;
            /* pass */
        }
#line 1835 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1836 "src/mir.tr"
    return (-1LL);
}

__attribute__((hot)) bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 1843 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 1844 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 1845 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 1846 "src/mir.tr"
        __auto_type _t2336 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2336.tag == MirStmt_MDeclare) {
            __auto_type val = _t2336.data.MDeclare.value;
            collect_uses(val, uses);
        } else if (_t2336.tag == MirStmt_MAssign) {
            __auto_type val = _t2336.data.MAssign.value;
            collect_uses(val, uses);
        } else if (_t2336.tag == MirStmt_MEval) {
            __auto_type val = _t2336.data.MEval.value;
            collect_uses(val, uses);
        }
#line 1850 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 1850 "src/mir.tr"
            List_TrStr_free(uses);
            return true;
        }
#line 1851 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(uses);
    }
#line 1852 "src/mir.tr"
    List_TrStr* tu = (void*)List_TrStr_new();
#line 1853 "src/mir.tr"
    __auto_type _t2337 = _TR_PTR_DEREF(blk->term);
    if (_t2337.tag == MirTerm_TBranch) {
        __auto_type cond = _t2337.data.TBranch.cond;
        collect_uses(cond, tu);
    } else if (_t2337.tag == MirTerm_TReturn) {
        __auto_type val = _t2337.data.TReturn.value;
        collect_uses(val, tu);
    } else if (1) {
        __auto_type _ = _t2337;
        /* pass */
    }
#line 1857 "src/mir.tr"
    if (set_contains(tu, name)) {
#line 1857 "src/mir.tr"
        List_TrStr_free(tu);
        return true;
    }
#line 1858 "src/mir.tr"
    List_TrStr_free(tu);
    return LiveSet_has(lo, name);
}

__attribute__((hot)) bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 1864 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 1865 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 1866 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 1867 "src/mir.tr"
        TrStr defd = _tr_str_lit_len("", 0LL);
#line 1868 "src/mir.tr"
        __auto_type _t2338 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2338.tag == MirStmt_MDeclare) {
            __auto_type dp = _t2338.data.MDeclare.place;
__auto_type val = _t2338.data.MDeclare.value;
#line 1870 "src/mir.tr"
            collect_uses(val, uses);
#line 1871 "src/mir.tr"
            TrStr _strtmp_t2339 = _tr_str_retain(dp);
            _tr_str_release(defd);
            defd = _strtmp_t2339;
        } else if (_t2338.tag == MirStmt_MAssign) {
            __auto_type ap = _t2338.data.MAssign.place;
__auto_type val = _t2338.data.MAssign.value;
#line 1873 "src/mir.tr"
            collect_uses(val, uses);
#line 1874 "src/mir.tr"
            TrStr _strtmp_t2340 = _tr_str_retain(ap);
            _tr_str_release(defd);
            defd = _strtmp_t2340;
        } else if (_t2338.tag == MirStmt_MEval) {
            __auto_type val = _t2338.data.MEval.value;
            collect_uses(val, uses);
        }
#line 1876 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 1876 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return true;
        }
#line 1877 "src/mir.tr"
        if (_tr_str_eqv((defd), (name))) {
#line 1877 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return false;
        }
#line 1878 "src/mir.tr"
        si = (si + 1LL);
        _tr_str_release(defd);
        List_TrStr_free(uses);
    }
#line 1879 "src/mir.tr"
    return borrower_live_after(blk, blk->stmts->len, name, lo);
}

__attribute__((hot)) bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c) {
#line 1884 "src/mir.tr"
    if (((((a->decl_block < 0LL) || (a->decl_block >= mf->blocks->len)) || (c->decl_block < 0LL)) || (c->decl_block >= mf->blocks->len))) {
#line 1884 "src/mir.tr"
        return false;
    }
#line 1885 "src/mir.tr"
    List_bool* reach = _reach_from(mf, a->decl_block);
#line 1886 "src/mir.tr"
    if ((!List_bool_get(reach, c->decl_block))) {
#line 1886 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 1887 "src/mir.tr"
    MirBlock* cblk = ((MirBlock*)List_ptr_get(mf->blocks, c->decl_block));
#line 1888 "src/mir.tr"
    long long cidx = c->decl_idx;
#line 1889 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 1889 "src/mir.tr"
        cidx = ({ TrStr _apt_t2341 = _tr_str_retain(c->borrower); __auto_type _wr = (_decl_index(cblk, _apt_t2341)); _tr_str_release(_apt_t2341); _wr; });
    }
#line 1890 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 1890 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 1891 "src/mir.tr"
    bool _trret198 = ({ TrStr _apt_t2342 = _tr_str_retain(a->borrower); __auto_type _wr = (borrower_live_after(cblk, (cidx - 1LL), _apt_t2342, ((LiveSet*)List_ptr_get(live, c->decl_block)))); _tr_str_release(_apt_t2342); _wr; });
    List_bool_free(reach);
    return _trret198;
}

__attribute__((hot)) TrStr mir_unchecked_kind(HirFunction* hf) {
#line 1900 "src/mir.tr"
    return _tr_str_retain(lower_function(hf)->unchecked);
}

__attribute__((hot)) void _add_ref_store_edges(MirFunction* mf, TrMap* mm) {
#line 1905 "src/mir.tr"
    long long bn = 0LL;
#line 1906 "src/mir.tr"
    while ((bn < mf->blocks->len)) {
#line 1907 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 1908 "src/mir.tr"
        long long si = 0LL;
#line 1909 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 1910 "src/mir.tr"
            __auto_type _t2343 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2343.tag == MirStmt_MEval) {
                __auto_type v = _t2343.data.MEval.value;
#line 1912 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 1913 "src/mir.tr"
                    __auto_type _t2344 = _TR_PTR_DEREF(v);
                    if (_t2344.tag == HirExpr_EMethodCall) {
                        __auto_type o = _t2344.data.EMethodCall.obj;
__auto_type m = _t2344.data.EMethodCall.method;
__auto_type args = _t2344.data.EMethodCall.args;
#line 1915 "src/mir.tr"
                        if ((((unsigned long long)(o)) != ((unsigned long long)(0LL)))) {
#line 1916 "src/mir.tr"
                            __auto_type _t2345 = _TR_PTR_DEREF(o);
                            if (_t2345.tag == HirExpr_EIdent) {
                                __auto_type on = _t2345.data.EIdent.name;
__auto_type oty = _t2345.data.EIdent.ty;
#line 1918 "src/mir.tr"
                                long long k = 0LL;
#line 1919 "src/mir.tr"
                                while ((k < args->len)) {
#line 1920 "src/mir.tr"
                                    if (({ __auto_type _ord_t2346 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@rs:", 4LL)), (oty->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _dkt_t2347 = (({ TrStr _tr_cl = (_ord_t2346); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(k)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2347))); _tr_str_release(_dkt_t2347); _wr; })) {
#line 1921 "src/mir.tr"
                                        __auto_type _t2348 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                                        if (_t2348.tag == HirExpr_EIdent) {
                                            __auto_type an = _t2348.data.EIdent.name;
#line 1923 "src/mir.tr"
                                            if ((!_tr_str_eqv((an), (on)))) {
#line 1924 "src/mir.tr"
                                                BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1925 "src/mir.tr"
                                                TrStr _sfo_t2349 = re->borrower;
                                                re->borrower = _tr_str_retain(on);
                                                _tr_str_release(_sfo_t2349);
#line 1926 "src/mir.tr"
                                                TrStr _sfo_t2350 = re->source;
                                                re->source = _tr_str_retain(an);
                                                _tr_str_release(_sfo_t2350);
#line 1927 "src/mir.tr"
                                                re->decl_block = bn;
#line 1928 "src/mir.tr"
                                                re->decl_idx = si;
#line 1929 "src/mir.tr"
                                                re->is_exclusive = false;
#line 1930 "src/mir.tr"
                                                TrStr _sfo_t2351 = re->path;
                                                re->path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2351);
#line 1931 "src/mir.tr"
                                                TrStr _sfo_t2352 = re->chk_path;
                                                re->chk_path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2352);
#line 1932 "src/mir.tr"
                                                re->check_only = true;
#line 1933 "src/mir.tr"
                                                re->via_collection = false;
#line 1934 "src/mir.tr"
                                                List_ptr_append(mf->borrows, _tr_obj_retain(re));
                                                _tr_obj_release(re, _trdrop_BorrowEdge);
                                            }
                                        } else if (1) {
                                            __auto_type _ = _t2348;
                                            /* pass */
                                        }
                                    }
#line 1936 "src/mir.tr"
                                    k = (k + 1LL);
                                }
                            } else if (1) {
                                __auto_type _ = _t2345;
                                /* pass */
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2344;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2343;
                /* pass */
            }
#line 1940 "src/mir.tr"
            si = (si + 1LL);
        }
#line 1941 "src/mir.tr"
        bn = (bn + 1LL);
    }
}

__attribute__((hot)) void _add_reborrow_edges(MirFunction* mf) {
#line 1947 "src/mir.tr"
    long long cap = ((mf->borrows->len * 4LL) + 8LL);
#line 1948 "src/mir.tr"
    long long i = 0LL;
#line 1949 "src/mir.tr"
    while (((i < mf->borrows->len) && (mf->borrows->len < cap))) {
#line 1950 "src/mir.tr"
        BorrowEdge* outer = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 1951 "src/mir.tr"
        if ((_tr_str_eqv((outer->path), (_tr_str_lit_len("", 0LL))) && (!outer->via_collection))) {
#line 1952 "src/mir.tr"
            long long n = mf->borrows->len;
#line 1953 "src/mir.tr"
            long long j = 0LL;
#line 1954 "src/mir.tr"
            while ((j < n)) {
#line 1955 "src/mir.tr"
                BorrowEdge* inner = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 1956 "src/mir.tr"
                if (((_tr_str_eqv((inner->borrower), (outer->source)) && (!_tr_str_eqv((inner->source), (outer->borrower)))) && (!_tr_str_eqv((inner->source), (outer->source))))) {
#line 1957 "src/mir.tr"
                    bool dup = false;
#line 1958 "src/mir.tr"
                    long long d = 0LL;
#line 1959 "src/mir.tr"
                    while ((d < mf->borrows->len)) {
#line 1960 "src/mir.tr"
                        BorrowEdge* ex = ((BorrowEdge*)List_ptr_get(mf->borrows, d));
#line 1961 "src/mir.tr"
                        if ((((_tr_str_eqv((ex->borrower), (outer->borrower)) && _tr_str_eqv((ex->source), (inner->source))) && _tr_str_eqv((ex->path), (inner->path))) && _tr_str_eqv((ex->chk_path), (inner->chk_path)))) {
#line 1961 "src/mir.tr"
                            dup = true;
                        }
#line 1962 "src/mir.tr"
                        d = (d + 1LL);
                    }
#line 1963 "src/mir.tr"
                    if (((!dup) && (mf->borrows->len < cap))) {
#line 1964 "src/mir.tr"
                        BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1965 "src/mir.tr"
                        TrStr _sfo_t2353 = re->borrower;
                        re->borrower = _tr_str_retain(outer->borrower);
                        _tr_str_release(_sfo_t2353);
#line 1966 "src/mir.tr"
                        TrStr _sfo_t2354 = re->source;
                        re->source = _tr_str_retain(inner->source);
                        _tr_str_release(_sfo_t2354);
#line 1967 "src/mir.tr"
                        re->decl_block = outer->decl_block;
#line 1968 "src/mir.tr"
                        re->decl_idx = outer->decl_idx;
#line 1969 "src/mir.tr"
                        re->is_exclusive = outer->is_exclusive;
#line 1970 "src/mir.tr"
                        TrStr _sfo_t2355 = re->path;
                        re->path = _tr_str_retain(inner->path);
                        _tr_str_release(_sfo_t2355);
#line 1971 "src/mir.tr"
                        TrStr _sfo_t2356 = re->chk_path;
                        re->chk_path = _tr_str_retain(inner->chk_path);
                        _tr_str_release(_sfo_t2356);
#line 1972 "src/mir.tr"
                        re->check_only = true;
#line 1973 "src/mir.tr"
                        re->via_collection = inner->via_collection;
#line 1974 "src/mir.tr"
                        List_ptr_append(mf->borrows, _tr_obj_retain(re));
                        _tr_obj_release(re, _trdrop_BorrowEdge);
                    }
                }
#line 1975 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 1976 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_borrow_conflicts(HirFunction* hf, TrMap* mutating_methods) {
#line 1979 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 1980 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 1983 "src/mir.tr"
    if ((!_tr_str_eqv((mf->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 1983 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 1984 "src/mir.tr"
    _add_ref_store_edges(mf, mutating_methods);
#line 1985 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 1985 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 1986 "src/mir.tr"
    _add_reborrow_edges(mf);
#line 1987 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 1994 "src/mir.tr"
    long long k = 0LL;
#line 1995 "src/mir.tr"
    while ((k < mf->borrows->len)) {
#line 1996 "src/mir.tr"
        BorrowEdge* be = ((BorrowEdge*)List_ptr_get(mf->borrows, k));
#line 1998 "src/mir.tr"
        List_bool* be_reach = (void*)List_bool_new();
#line 1999 "src/mir.tr"
        long long be_didx = (-1LL);
#line 2000 "src/mir.tr"
        if (((be->decl_block >= 0LL) && (be->decl_block < mf->blocks->len))) {
#line 2001 "src/mir.tr"
            be_reach = _reach_from(mf, be->decl_block);
#line 2002 "src/mir.tr"
            be_didx = be->decl_idx;
#line 2003 "src/mir.tr"
            if ((be_didx < 0LL)) {
#line 2003 "src/mir.tr"
                be_didx = ({ __auto_type _ord_t2358 = (((MirBlock*)List_ptr_get(mf->blocks, be->decl_block))); TrStr _apt_t2357 = _tr_str_retain(be->borrower); __auto_type _wr = (_decl_index(_ord_t2358, _apt_t2357)); _tr_str_release(_apt_t2357); _wr; });
            }
        }
#line 2004 "src/mir.tr"
        long long bn = 0LL;
#line 2005 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2006 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2007 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2008 "src/mir.tr"
            long long si = 0LL;
#line 2009 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2010 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2011 "src/mir.tr"
                bool after_creation = true;
#line 2012 "src/mir.tr"
                if (((be_reach->len > 0LL) && (be_didx >= 0LL))) {
#line 2013 "src/mir.tr"
                    after_creation = List_bool_get(be_reach, bn);
#line 2014 "src/mir.tr"
                    if (((bn == be->decl_block) && (si > be_didx))) {
#line 2014 "src/mir.tr"
                        after_creation = true;
                    }
                }
#line 2015 "src/mir.tr"
                if ((!after_creation)) {
#line 2016 "src/mir.tr"
                    si = (si + 1LL);
#line 2017 "src/mir.tr"
                    continue;
                }
#line 2018 "src/mir.tr"
                TrStr invalid_desc = _tr_str_lit_len("", 0LL);
#line 2019 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2020 "src/mir.tr"
                __auto_type _t2359 = _TR_PTR_DEREF(stmt);
                if (_t2359.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2359.data.MAssign.place;
__auto_type wv = _t2359.data.MAssign.value;
#line 2022 "src/mir.tr"
                    sval = wv;
#line 2023 "src/mir.tr"
                    if (_tr_str_eqv((wp), (be->source))) {
#line 2023 "src/mir.tr"
                        TrStr _strtmp_t2360 = _tr_str_lit_len("assign to", 9LL);
                        _tr_str_release(invalid_desc);
                        invalid_desc = _strtmp_t2360;
                    }
                } else if (_t2359.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2359.data.MDeclare.value;
                    sval = dv;
                } else if (_t2359.tag == MirStmt_MEval) {
                    __auto_type ev = _t2359.data.MEval.value;
                    sval = ev;
                }
#line 2026 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ TrStr _apt_t2361 = _tr_str_retain(be->source); TrStr _apt_t2362 = _tr_str_retain(be->path); __auto_type _wr = (_is_mutating_call_on(sval, _apt_t2361, mutating_methods, _apt_t2362)); _tr_str_release(_apt_t2361); _tr_str_release(_apt_t2362); _wr; }))) {
#line 2027 "src/mir.tr"
                    TrStr _strtmp_t2363 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2363;
                }
#line 2028 "src/mir.tr"
                TrStr be_cp = _tr_str_retain(be->path);
#line 2029 "src/mir.tr"
                if ((!_tr_str_eqv((be->chk_path), (_tr_str_lit_len("", 0LL))))) {
#line 2029 "src/mir.tr"
                    TrStr _strtmp_t2364 = _tr_str_retain(be->chk_path);
                    _tr_str_release(be_cp);
                    be_cp = _strtmp_t2364;
                }
#line 2030 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t2366 = (mf->pwrites); TrStr _apt_t2365 = _tr_str_retain(be->source); __auto_type _wr = (_pwrite_hits(_ord_t2366, bn, si, _apt_t2365, be_cp)); _tr_str_release(_apt_t2365); _wr; }))) {
#line 2031 "src/mir.tr"
                    TrStr _strtmp_t2367 = _tr_str_lit_len("assign to a part of", 19LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2367;
                }
#line 2032 "src/mir.tr"
                if ((!_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))))) {
#line 2033 "src/mir.tr"
                    if (({ TrStr _apt_t2368 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2368, lo)); _tr_str_release(_apt_t2368); _wr; })) {
#line 2034 "src/mir.tr"
                        ({ TrStr _at_t2369 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (invalid_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is borrowed by '", 27LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — the borrow is still live", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2369); _tr_str_release(_at_t2369); });
                    }
                } else if (be->is_exclusive) {
#line 2038 "src/mir.tr"
                    bool is_creation = false;
#line 2039 "src/mir.tr"
                    __auto_type _t2370 = _TR_PTR_DEREF(stmt);
                    if (_t2370.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2370.data.MDeclare.place;
#line 2041 "src/mir.tr"
                        if (_tr_str_eqv((dn), (be->borrower))) {
#line 2041 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2370;
                        /* pass */
                    }
#line 2043 "src/mir.tr"
                    if ((!is_creation)) {
#line 2044 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2045 "src/mir.tr"
                        __auto_type _t2371 = _TR_PTR_DEREF(stmt);
                        if (_t2371.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2371.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2371.tag == MirStmt_MAssign) {
                            __auto_type val = _t2371.data.MAssign.value;
                            collect_uses(val, uses);
                        } else if (_t2371.tag == MirStmt_MEval) {
                            __auto_type val = _t2371.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 2049 "src/mir.tr"
                        if ((({ TrStr _apt_t2372 = _tr_str_retain(be->source); __auto_type _wr = (set_contains(uses, _apt_t2372)); _tr_str_release(_apt_t2372); _wr; }) && ({ TrStr _apt_t2373 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2373, lo)); _tr_str_release(_apt_t2373); _wr; }))) {
#line 2050 "src/mir.tr"
                            ({ TrStr _at_t2374 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot use '", 12LL)), (be->source))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is exclusively (mut) borrowed by '", 45LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2374); _tr_str_release(_at_t2374); });
                        }
                        List_TrStr_free(uses);
                    }
                }
#line 2051 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(invalid_desc);
                _tr_str_release(be_cp);
            }
#line 2052 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2053 "src/mir.tr"
        k = (k + 1LL);
        List_bool_free(be_reach);
    }
#line 2054 "src/mir.tr"
    if ((mf->borrows->len < 2LL)) {
#line 2054 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        List_ptr_free_obj(live, _trdrop_LiveSet);
        return out;
    }
#line 2055 "src/mir.tr"
    long long i = 0LL;
#line 2056 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2057 "src/mir.tr"
        BorrowEdge* bi = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2058 "src/mir.tr"
        if (((bi->decl_block >= 0LL) && (bi->decl_block < mf->blocks->len))) {
#line 2059 "src/mir.tr"
            long long j = (i + 1LL);
#line 2060 "src/mir.tr"
            while ((j < mf->borrows->len)) {
#line 2061 "src/mir.tr"
                BorrowEdge* bj = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2062 "src/mir.tr"
                if ((((bj->decl_block == bi->decl_block) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2063 "src/mir.tr"
                    MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi->decl_block));
#line 2064 "src/mir.tr"
                    long long pi = 0LL;
#line 2065 "src/mir.tr"
                    long long pj = 0LL;
#line 2066 "src/mir.tr"
                    long long bk = 0LL;
#line 2067 "src/mir.tr"
                    while ((bk < blk->stmts->len)) {
#line 2068 "src/mir.tr"
                        __auto_type _t2375 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, bk)));
                        if (_t2375.tag == MirStmt_MDeclare) {
                            __auto_type dn = _t2375.data.MDeclare.place;
#line 2070 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bi->borrower))) {
#line 2070 "src/mir.tr"
                                pi = bk;
                            }
#line 2071 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bj->borrower))) {
#line 2071 "src/mir.tr"
                                pj = bk;
                            }
                        } else if (1) {
                            __auto_type _ = _t2375;
                            /* pass */
                        }
#line 2073 "src/mir.tr"
                        bk = (bk + 1LL);
                    }
#line 2074 "src/mir.tr"
                    long long ui = ({ TrStr _apt_t2376 = _tr_str_retain(bi->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2376)); _tr_str_release(_apt_t2376); _wr; });
#line 2075 "src/mir.tr"
                    long long uj = ({ TrStr _apt_t2377 = _tr_str_retain(bj->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2377)); _tr_str_release(_apt_t2377); _wr; });
#line 2076 "src/mir.tr"
                    if ((ui < pi)) {
#line 2076 "src/mir.tr"
                        ui = pi;
                    }
#line 2077 "src/mir.tr"
                    if ((uj < pj)) {
#line 2077 "src/mir.tr"
                        uj = pj;
                    }
#line 2078 "src/mir.tr"
                    if (((pi <= uj) && (pj <= ui))) {
#line 2079 "src/mir.tr"
                        TrStr kind = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2080 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2080 "src/mir.tr"
                            TrStr _strtmp_t2378 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind);
                            kind = _strtmp_t2378;
                        }
#line 2081 "src/mir.tr"
                        ({ TrStr _at_t2379 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2379); _tr_str_release(_at_t2379); });
                        _tr_str_release(kind);
                    }
                } else if (((((bj->decl_block >= 0LL) && (bj->decl_block < mf->blocks->len)) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2087 "src/mir.tr"
                    if ((_borrow_live_at_creation(mf, live, bi, bj) || _borrow_live_at_creation(mf, live, bj, bi))) {
#line 2088 "src/mir.tr"
                        TrStr kind2 = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2089 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2089 "src/mir.tr"
                            TrStr _strtmp_t2380 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind2);
                            kind2 = _strtmp_t2380;
                        }
#line 2090 "src/mir.tr"
                        ({ TrStr _at_t2381 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind2)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2381); _tr_str_release(_at_t2381); });
                        _tr_str_release(kind2);
                    }
                }
#line 2091 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2092 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2093 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_violations(HirFunction* hf, TrMap* mutating_methods) {
#line 2100 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2102 "src/mir.tr"
    List_TrStr* shps = (void*)List_TrStr_new();
#line 2103 "src/mir.tr"
    long long pi = 0LL;
#line 2104 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 2105 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 2106 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 2107 "src/mir.tr"
            ({ TrStr _apt_t2382 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(shps, _apt_t2382); _tr_str_release(_apt_t2382); });
        }
#line 2108 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 2109 "src/mir.tr"
    if ((shps->len == 0LL)) {
#line 2109 "src/mir.tr"
        List_TrStr_free(shps);
        return out;
    }
#line 2110 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2111 "src/mir.tr"
    long long sk = 0LL;
#line 2112 "src/mir.tr"
    while ((sk < shps->len)) {
#line 2113 "src/mir.tr"
        TrStr pn = List_TrStr_get(shps, sk);
#line 2114 "src/mir.tr"
        long long bn = 0LL;
#line 2115 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2116 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2117 "src/mir.tr"
            long long si = 0LL;
#line 2118 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2119 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2120 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2121 "src/mir.tr"
                TrStr desc = _tr_str_lit_len("", 0LL);
#line 2122 "src/mir.tr"
                __auto_type _t2383 = _TR_PTR_DEREF(stmt);
                if (_t2383.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2383.data.MAssign.place;
__auto_type wv = _t2383.data.MAssign.value;
#line 2124 "src/mir.tr"
                    sval = wv;
#line 2125 "src/mir.tr"
                    if (_tr_str_eqv((wp), (pn))) {
#line 2125 "src/mir.tr"
                        TrStr _strtmp_t2384 = _tr_str_lit_len("reassign", 8LL);
                        _tr_str_release(desc);
                        desc = _strtmp_t2384;
                    }
                } else if (_t2383.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2383.data.MDeclare.value;
                    sval = dv;
                } else if (_t2383.tag == MirStmt_MEval) {
                    __auto_type ev = _t2383.data.MEval.value;
                    sval = ev;
                }
#line 2128 "src/mir.tr"
                if ((_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))) && _is_mutating_call_on(sval, pn, mutating_methods, _tr_str_lit_len("", 0LL)))) {
#line 2129 "src/mir.tr"
                    TrStr _strtmp_t2385 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(desc);
                    desc = _strtmp_t2385;
                }
#line 2130 "src/mir.tr"
                if ((!_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))))) {
#line 2131 "src/mir.tr"
                    ({ TrStr _at_t2386 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2386); _tr_str_release(_at_t2386); });
                }
#line 2132 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(desc);
            }
#line 2133 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2134 "src/mir.tr"
        sk = (sk + 1LL);
        _tr_str_release(pn);
    }
#line 2135 "src/mir.tr"
    List_TrStr_free(shps);
    _tr_obj_release(mf, _trdrop_MirFunction);
    return out;
}

__attribute__((hot)) TrStr _b3_root_ident(HirExpr* e) {
#line 2142 "src/mir.tr"
    HirExpr* cur = e;
#line 2143 "src/mir.tr"
    long long guard = 0LL;
#line 2144 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 2145 "src/mir.tr"
        __auto_type _t2387 = _TR_PTR_DEREF(cur);
        if (_t2387.tag == HirExpr_EIdent) {
            __auto_type n = _t2387.data.EIdent.name;
            TrStr _trret199 = _tr_str_retain(n);
            return _trret199;
        } else if (_t2387.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2387.data.EPropAccess.obj;
            cur = o;
        } else if (_t2387.tag == HirExpr_EIndex) {
            __auto_type o = _t2387.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2387;
            return _tr_str_lit_len("", 0LL);
        }
#line 2150 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 2151 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool _b3_is_plain_ident(HirExpr* e) {
#line 2154 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2154 "src/mir.tr"
        return false;
    }
#line 2155 "src/mir.tr"
    __auto_type _t2388 = _TR_PTR_DEREF(e);
    if (_t2388.tag == HirExpr_EIdent) {
        return true;
    } else if (1) {
        __auto_type _ = _t2388;
        return false;
    }
}

__attribute__((hot)) bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm) {
#line 2160 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2160 "src/mir.tr"
        return false;
    }
#line 2161 "src/mir.tr"
    __auto_type _t2389 = _TR_PTR_DEREF(e);
    if (_t2389.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2389.data.EMethodCall.obj;
__auto_type method = _t2389.data.EMethodCall.method;
#line 2163 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 2163 "src/mir.tr"
            return false;
        }
#line 2164 "src/mir.tr"
        if (_b3_is_plain_ident(obj)) {
#line 2164 "src/mir.tr"
            return false;
        }
#line 2165 "src/mir.tr"
        if (({ TrStr _cmpa_t2390 = (_b3_root_ident(obj)); TrStr _cmpb_t2391 = (pn); _Bool _cmpr_t2392 = !_tr_str_eqv(_cmpa_t2390, _cmpb_t2391); _tr_str_release(_cmpa_t2390); _cmpr_t2392; })) {
#line 2165 "src/mir.tr"
            return false;
        }
#line 2166 "src/mir.tr"
        TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 2167 "src/mir.tr"
        if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 2168 "src/mir.tr"
            bool _trret200 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
            _tr_str_release(tn);
            return _trret200;
        }
#line 2169 "src/mir.tr"
        return ({ TrStr _dkt_t2393 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2393))); _tr_str_release(_dkt_t2393); _wr; });
    } else if (1) {
        __auto_type _ = _t2389;
        return false;
    }
}

__attribute__((hot)) void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2173 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2173 "src/mir.tr"
        return;
    }
#line 2174 "src/mir.tr"
    long long i = 0LL;
#line 2175 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2176 "src/mir.tr"
        _b3_stmt(((HirStmt*)List_ptr_get(b->stmts, i)), pn, mm, out);
#line 2177 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2180 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2180 "src/mir.tr"
        return;
    }
#line 2181 "src/mir.tr"
    __auto_type _t2394 = _TR_PTR_DEREF(s);
    if (_t2394.tag == HirStmt_SAssign) {
        __auto_type tgt = _t2394.data.SAssign.target;
__auto_type val = _t2394.data.SAssign.val;
#line 2183 "src/mir.tr"
        if ((((((unsigned long long)(tgt)) != ((unsigned long long)(0LL))) && (!_b3_is_plain_ident(tgt))) && ({ TrStr _cmpa_t2395 = (_b3_root_ident(tgt)); TrStr _cmpb_t2396 = (pn); _Bool _cmpr_t2397 = _tr_str_eqv(_cmpa_t2395, _cmpb_t2396); _tr_str_release(_cmpa_t2395); _cmpr_t2397; }))) {
#line 2184 "src/mir.tr"
            ({ TrStr _at_t2398 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot assign through '", 23LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2398); _tr_str_release(_at_t2398); });
        } else if (_b3_nested_mut_call(val, pn, mm)) {
#line 2186 "src/mir.tr"
            ({ TrStr _at_t2399 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2399); _tr_str_release(_at_t2399); });
        }
    } else if (_t2394.tag == HirStmt_SExpr) {
        __auto_type e = _t2394.data.SExpr.expr;
#line 2188 "src/mir.tr"
        if (_b3_nested_mut_call(e, pn, mm)) {
#line 2189 "src/mir.tr"
            ({ TrStr _at_t2400 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2400); _tr_str_release(_at_t2400); });
        }
    } else if (_t2394.tag == HirStmt_SLet) {
        __auto_type v = _t2394.data.SLet.val;
#line 2191 "src/mir.tr"
        if (_b3_nested_mut_call(v, pn, mm)) {
#line 2192 "src/mir.tr"
            ({ TrStr _at_t2401 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2401); _tr_str_release(_at_t2401); });
        }
    } else if (_t2394.tag == HirStmt_SIf) {
        __auto_type tb = _t2394.data.SIf.then_b;
__auto_type eb = _t2394.data.SIf.else_b;
#line 2194 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2195 "src/mir.tr"
        _b3_block(eb, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SWhile) {
        __auto_type body = _t2394.data.SWhile.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SFor) {
        __auto_type body = _t2394.data.SFor.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2394.data.SForUnpack.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2394.data.SUnsafe.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SWith) {
        __auto_type body = _t2394.data.SWith.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SMatch) {
        __auto_type arms = _t2394.data.SMatch.arms;
#line 2202 "src/mir.tr"
        long long i = 0LL;
#line 2203 "src/mir.tr"
        while ((i < arms->len)) {
#line 2204 "src/mir.tr"
            _b3_block(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, mm, out);
#line 2205 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2394.tag == HirStmt_STry) {
        __auto_type tb = _t2394.data.STry.try_body;
__auto_type catches = _t2394.data.STry.catches;
__auto_type fb = _t2394.data.STry.finally_b;
#line 2207 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2208 "src/mir.tr"
        long long i = 0LL;
#line 2209 "src/mir.tr"
        while ((i < catches->len)) {
#line 2210 "src/mir.tr"
            _b3_block(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, mm, out);
#line 2211 "src/mir.tr"
            i = (i + 1LL);
        }
#line 2212 "src/mir.tr"
        _b3_block(fb, pn, mm, out);
    } else if (_t2394.tag == HirStmt_SDefer) {
        __auto_type inner = _t2394.data.SDefer.stmt;
        _b3_stmt(inner, pn, mm, out);
    } else if (1) {
        __auto_type _ = _t2394;
        /* pass */
    }
}

__attribute__((hot)) bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs) {
#line 2218 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2218 "src/mir.tr"
        return false;
    }
#line 2219 "src/mir.tr"
    __auto_type _t2402 = _TR_PTR_DEREF(e);
    if (_t2402.tag == HirExpr_ECall) {
        __auto_type callee = _t2402.data.ECall.callee;
__auto_type args = _t2402.data.ECall.args;
#line 2221 "src/mir.tr"
        __auto_type _t2403 = _TR_PTR_DEREF(callee);
        if (_t2403.tag == HirExpr_EIdent) {
            __auto_type fnm = _t2403.data.EIdent.name;
#line 2223 "src/mir.tr"
            if (_tr_dict_contains(sigs, _tr_strz(fnm))) {
#line 2224 "src/mir.tr"
                AstType* sg = ((AstType*)(uintptr_t)_tr_dict_get(sigs, _tr_strz(fnm)));
#line 2225 "src/mir.tr"
                long long k = 0LL;
#line 2226 "src/mir.tr"
                while (((k < args->len) && (k < (sg->args->len - 1LL)))) {
#line 2227 "src/mir.tr"
                    AstType** pt = ((AstType**)List_ptr_get(sg->args, k));
#line 2228 "src/mir.tr"
                    if (((((unsigned long long)(pt)) != ((unsigned long long)(0LL))) && _TR_PTR_DEREF(pt)->is_mut_borrow)) {
#line 2229 "src/mir.tr"
                        __auto_type _t2404 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                        if (_t2404.tag == HirExpr_EIdent) {
                            __auto_type an = _t2404.data.EIdent.name;
#line 2231 "src/mir.tr"
                            if (_tr_str_eqv((an), (pn))) {
#line 2231 "src/mir.tr"
                                return true;
                            }
                        } else if (1) {
                            __auto_type _ = _t2404;
                            /* pass */
                        }
                    }
#line 2233 "src/mir.tr"
                    k = (k + 1LL);
                }
            }
        } else if (1) {
            __auto_type _ = _t2403;
            /* pass */
        }
#line 2235 "src/mir.tr"
        long long j = 0LL;
#line 2236 "src/mir.tr"
        while ((j < args->len)) {
#line 2237 "src/mir.tr"
            if (_b3_pass_to_mut(((HirExpr*)List_ptr_get(args, j)), pn, sigs)) {
#line 2237 "src/mir.tr"
                return true;
            }
#line 2238 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2402;
        /* pass */
    }
#line 2240 "src/mir.tr"
    return false;
}

__attribute__((hot)) void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 2243 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2243 "src/mir.tr"
        return;
    }
#line 2244 "src/mir.tr"
    __auto_type _t2405 = _TR_PTR_DEREF(s);
    if (_t2405.tag == HirStmt_SExpr) {
        __auto_type e = _t2405.data.SExpr.expr;
#line 2246 "src/mir.tr"
        if (_b3_pass_to_mut(e, pn, sigs)) {
#line 2246 "src/mir.tr"
            ({ TrStr _at_t2406 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2406); _tr_str_release(_at_t2406); });
        }
    } else if (_t2405.tag == HirStmt_SLet) {
        __auto_type v = _t2405.data.SLet.val;
#line 2248 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 2248 "src/mir.tr"
            ({ TrStr _at_t2407 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2407); _tr_str_release(_at_t2407); });
        }
    } else if (_t2405.tag == HirStmt_SAssign) {
        __auto_type v = _t2405.data.SAssign.val;
#line 2250 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 2250 "src/mir.tr"
            ({ TrStr _at_t2408 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2408); _tr_str_release(_at_t2408); });
        }
    } else if (_t2405.tag == HirStmt_SIf) {
        __auto_type tb = _t2405.data.SIf.then_b;
__auto_type eb = _t2405.data.SIf.else_b;
#line 2252 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 2253 "src/mir.tr"
        _b3_block_pass(eb, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SWhile) {
        __auto_type body = _t2405.data.SWhile.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SFor) {
        __auto_type body = _t2405.data.SFor.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2405.data.SForUnpack.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2405.data.SUnsafe.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SWith) {
        __auto_type body = _t2405.data.SWith.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2405.tag == HirStmt_SMatch) {
        __auto_type arms = _t2405.data.SMatch.arms;
#line 2260 "src/mir.tr"
        long long i = 0LL;
#line 2261 "src/mir.tr"
        while ((i < arms->len)) {
#line 2262 "src/mir.tr"
            _b3_block_pass(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, sigs, out);
#line 2263 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2405.tag == HirStmt_STry) {
        __auto_type tb = _t2405.data.STry.try_body;
__auto_type catches = _t2405.data.STry.catches;
__auto_type fb = _t2405.data.STry.finally_b;
#line 2265 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 2266 "src/mir.tr"
        long long i = 0LL;
#line 2267 "src/mir.tr"
        while ((i < catches->len)) {
#line 2268 "src/mir.tr"
            _b3_block_pass(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, sigs, out);
#line 2269 "src/mir.tr"
            i = (i + 1LL);
        }
#line 2270 "src/mir.tr"
        _b3_block_pass(fb, pn, sigs, out);
    } else if (1) {
        __auto_type _ = _t2405;
        /* pass */
    }
}

__attribute__((hot)) void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 2274 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2274 "src/mir.tr"
        return;
    }
#line 2275 "src/mir.tr"
    long long i = 0LL;
#line 2276 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2277 "src/mir.tr"
        _b3_stmt_pass(((HirStmt*)List_ptr_get(b->stmts, i)), pn, sigs, out);
#line 2278 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_aliases(HirBlock* b, List_TrStr* names) {
#line 2283 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2283 "src/mir.tr"
        return;
    }
#line 2284 "src/mir.tr"
    long long i = 0LL;
#line 2285 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2286 "src/mir.tr"
        __auto_type _t2409 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(b->stmts, i)));
        if (_t2409.tag == HirStmt_SLet) {
            __auto_type ln = _t2409.data.SLet.name;
__auto_type lv = _t2409.data.SLet.val;
#line 2288 "src/mir.tr"
            if ((((unsigned long long)(lv)) != ((unsigned long long)(0LL)))) {
#line 2289 "src/mir.tr"
                __auto_type _t2410 = _TR_PTR_DEREF(lv);
                if (_t2410.tag == HirExpr_EIdent) {
                    __auto_type src = _t2410.data.EIdent.name;
#line 2291 "src/mir.tr"
                    long long k = 0LL;
#line 2292 "src/mir.tr"
                    bool known = false;
#line 2293 "src/mir.tr"
                    bool already = false;
#line 2294 "src/mir.tr"
                    while ((k < names->len)) {
#line 2295 "src/mir.tr"
                        if (({ TrStr _cmpa_t2411 = (List_TrStr_get(names, k)); TrStr _cmpb_t2412 = (src); _Bool _cmpr_t2413 = _tr_str_eqv(_cmpa_t2411, _cmpb_t2412); _tr_str_release(_cmpa_t2411); _cmpr_t2413; })) {
#line 2295 "src/mir.tr"
                            known = true;
                        }
#line 2296 "src/mir.tr"
                        if (({ TrStr _cmpa_t2414 = (List_TrStr_get(names, k)); TrStr _cmpb_t2415 = (ln); _Bool _cmpr_t2416 = _tr_str_eqv(_cmpa_t2414, _cmpb_t2415); _tr_str_release(_cmpa_t2414); _cmpr_t2416; })) {
#line 2296 "src/mir.tr"
                            already = true;
                        }
#line 2297 "src/mir.tr"
                        k = (k + 1LL);
                    }
#line 2298 "src/mir.tr"
                    if ((known && (!already))) {
#line 2298 "src/mir.tr"
                        List_TrStr_append(names, ln);
                    }
                } else if (1) {
                    __auto_type _ = _t2410;
                    /* pass */
                }
            }
        } else if (_t2409.tag == HirStmt_SIf) {
            __auto_type tb = _t2409.data.SIf.then_b;
__auto_type eb = _t2409.data.SIf.else_b;
#line 2301 "src/mir.tr"
            _b3_aliases(tb, names);
#line 2302 "src/mir.tr"
            _b3_aliases(eb, names);
        } else if (_t2409.tag == HirStmt_SWhile) {
            __auto_type body = _t2409.data.SWhile.body;
            _b3_aliases(body, names);
        } else if (_t2409.tag == HirStmt_SFor) {
            __auto_type body = _t2409.data.SFor.body;
            _b3_aliases(body, names);
        } else if (1) {
            __auto_type _ = _t2409;
            /* pass */
        }
#line 2306 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn) {
#line 2310 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2310 "src/mir.tr"
        return;
    }
#line 2311 "src/mir.tr"
    long long i = 0LL;
#line 2312 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2313 "src/mir.tr"
        HirStmt* st = ((HirStmt*)List_ptr_get(b->stmts, i));
#line 2314 "src/mir.tr"
        HirExpr* ev = ((HirExpr*)(0LL));
#line 2315 "src/mir.tr"
        __auto_type _t2417 = _TR_PTR_DEREF(st);
        if (_t2417.tag == HirStmt_SExpr) {
            __auto_type e = _t2417.data.SExpr.expr;
            ev = e;
        } else if (_t2417.tag == HirStmt_SLet) {
            __auto_type lv = _t2417.data.SLet.val;
            ev = lv;
        } else if (_t2417.tag == HirStmt_SAssign) {
            __auto_type av = _t2417.data.SAssign.val;
            ev = av;
        } else if (_t2417.tag == HirStmt_SIf) {
            __auto_type tb = _t2417.data.SIf.then_b;
__auto_type eb = _t2417.data.SIf.else_b;
#line 2320 "src/mir.tr"
            _b3_alias_mut(tb, an, mm, out, pn);
#line 2321 "src/mir.tr"
            _b3_alias_mut(eb, an, mm, out, pn);
        } else if (_t2417.tag == HirStmt_SWhile) {
            __auto_type body = _t2417.data.SWhile.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (_t2417.tag == HirStmt_SFor) {
            __auto_type body = _t2417.data.SFor.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (1) {
            __auto_type _ = _t2417;
            /* pass */
        }
#line 2325 "src/mir.tr"
        if (_is_mutating_call_on(ev, an, mm, _tr_str_lit_len("", 0LL))) {
#line 2326 "src/mir.tr"
            ({ TrStr _at_t2418 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on '", 34LL)), (an))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', an alias of '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a SHARED `ref` parameter (read-only)", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2418); _tr_str_release(_at_t2418); });
        }
#line 2327 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_field_writes(HirFunction* hf, TrMap* mm, TrMap* sigs) {
#line 2330 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2331 "src/mir.tr"
    long long pi = 0LL;
#line 2332 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 2333 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 2334 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 2335 "src/mir.tr"
            TrStr pn = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name);
#line 2336 "src/mir.tr"
            _b3_block(hf->body, pn, mm, out);
#line 2337 "src/mir.tr"
            List_TrStr* names = (void*)List_TrStr_new();
#line 2338 "src/mir.tr"
            List_TrStr_append(names, pn);
#line 2339 "src/mir.tr"
            _b3_aliases(hf->body, names);
#line 2340 "src/mir.tr"
            long long ni = 0LL;
#line 2341 "src/mir.tr"
            while ((ni < names->len)) {
#line 2342 "src/mir.tr"
                ({ __auto_type _ord_t2420 = (hf->body); TrStr _at_t2419 = (List_TrStr_get(names, ni)); _b3_block_pass(_ord_t2420, _at_t2419, sigs, out); _tr_str_release(_at_t2419); });
#line 2343 "src/mir.tr"
                if ((ni > 0LL)) {
#line 2343 "src/mir.tr"
                    ({ __auto_type _ord_t2422 = (hf->body); TrStr _at_t2421 = (List_TrStr_get(names, ni)); _b3_alias_mut(_ord_t2422, _at_t2421, mm, out, pn); _tr_str_release(_at_t2421); });
                }
#line 2344 "src/mir.tr"
                ni = (ni + 1LL);
            }
            _tr_str_release(pn);
            List_TrStr_free(names);
        }
#line 2345 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 2346 "src/mir.tr"
    return out;
}

__attribute__((hot)) List_ptr* mir_if_drop_plan(HirFunction* hf) {
#line 2349 "src/mir.tr"
    List_ptr* out = (void*)List_ptr_new();
#line 2350 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2351 "src/mir.tr"
    if ((!mf->complete)) {
#line 2351 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2352 "src/mir.tr"
    if ((mf->if_bodies->len == 0LL)) {
#line 2352 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2353 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2354 "src/mir.tr"
    List_ptr* drops = compute_drops(mf, live);
#line 2360 "src/mir.tr"
    long long bi = 0LL;
#line 2361 "src/mir.tr"
    while ((bi < mf->blocks->len)) {
#line 2362 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 2363 "src/mir.tr"
        if (((((unsigned long long)(blk->hir_block)) != ((unsigned long long)(0LL))) && is_if_body(mf, blk->hir_block))) {
#line 2364 "src/mir.tr"
            LiveSet* dd = ((LiveSet*)List_ptr_get(drops, blk->id));
#line 2365 "src/mir.tr"
            long long pi = 0LL;
#line 2366 "src/mir.tr"
            while ((pi < dd->items->len)) {
#line 2367 "src/mir.tr"
                DropSite* site = site_for(out, blk->hir_block);
#line 2368 "src/mir.tr"
                ({ __auto_type _ord_t2424 = (site->places); TrStr _at_t2423 = (List_TrStr_get(dd->items, pi)); set_add(_ord_t2424, _at_t2423); _tr_str_release(_at_t2423); });
#line 2369 "src/mir.tr"
                pi = (pi + 1LL);
            }
        }
#line 2370 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 2371 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(drops, _trdrop_LiveSet);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) TrStr set_str(List_TrStr* v) {
#line 2374 "src/mir.tr"
    TrStr s = _tr_str_lit_len("{", 1LL);
#line 2375 "src/mir.tr"
    long long i = 0LL;
#line 2376 "src/mir.tr"
    while ((i < v->len)) {
#line 2377 "src/mir.tr"
        if ((i > 0LL)) {
#line 2377 "src/mir.tr"
            TrStr _strtmp_t2426 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t2426;
        }
#line 2378 "src/mir.tr"
        TrStr _strtmp_t2428 = ({ TrStr _tr_cr = (List_TrStr_get(v, i)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t2428;
#line 2379 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2380 "src/mir.tr"
    TrStr _trret201 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
    _tr_str_release(s);
    return _trret201;
}

__attribute__((hot)) TrStr term_str(MirTerm* t) {
#line 2384 "src/mir.tr"
    __auto_type _t2429 = _TR_PTR_DEREF(t);
    if (_t2429.tag == MirTerm_TGoto) {
        __auto_type n = _t2429.data.TGoto.target;
        return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("goto bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t2429.tag == MirTerm_TBranch) {
        __auto_type tt = _t2429.data.TBranch.t;
__auto_type ee = _t2429.data.TBranch.e;
        return ({ __auto_type _ord_t2430 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(tt)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("branch <cond> ? bb", 18LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : bb", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2430); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ee)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2429.tag == MirTerm_TReturn) {
        __auto_type _ = _t2429.data.TReturn.value;
        return _tr_str_lit_len("return <expr>", 13LL);
    } else if (_t2429.tag == MirTerm_TReturnVoid) {
        return _tr_str_lit_len("return", 6LL);
    } else if (_t2429.tag == MirTerm_TUnset) {
        return _tr_str_lit_len("<unset>", 7LL);
    }
#line 2390 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr stmt_str(MirStmt* s) {
#line 2393 "src/mir.tr"
    __auto_type _t2431 = _TR_PTR_DEREF(s);
    if (_t2431.tag == MirStmt_MDeclare) {
        __auto_type p = _t2431.data.MDeclare.place;
        TrStr _trret202 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("let ", 4LL)), (p))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = <expr>", 9LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret202;
    } else if (_t2431.tag == MirStmt_MAssign) {
        __auto_type p = _t2431.data.MAssign.place;
        TrStr _trret203 = _tr_strx_concatv((p), (_tr_str_lit_len(" = <expr>", 9LL)));
        return _trret203;
    } else if (_t2431.tag == MirStmt_MEval) {
        __auto_type _ = _t2431.data.MEval.value;
        return _tr_str_lit_len("eval <expr>", 11LL);
    }
#line 2397 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr dump_mir(MirProgram* mp) {
#line 2400 "src/mir.tr"
    TrStr out = _tr_str_lit_len("", 0LL);
#line 2401 "src/mir.tr"
    long long fi = 0LL;
#line 2402 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 2403 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 2404 "src/mir.tr"
        TrStr tag = _tr_str_lit_len(" [complete]", 11LL);
#line 2405 "src/mir.tr"
        if ((!f->complete)) {
#line 2405 "src/mir.tr"
            TrStr _strtmp_t2432 = _tr_str_lit_len(" [INCOMPLETE - falls back to HIR]", 33LL);
            _tr_str_release(tag);
            tag = _strtmp_t2432;
        }
#line 2406 "src/mir.tr"
        if ((!_tr_str_eqv((f->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 2406 "src/mir.tr"
            ({ TrStr _ap_t2433 = (_tr_str_lit_len(" [UNCHECKED: ", 13LL)); TrStr _ap_t2434 = (f->unchecked); TrStr _ap_t2435 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2433); _tr_str_append(&tag, _ap_t2434); _tr_str_append(&tag, _ap_t2435); });
        }
#line 2407 "src/mir.tr"
        ({ TrStr _ap_t2436 = (_tr_str_lit_len("fn ", 3LL)); TrStr _ap_t2437 = (f->name); TrStr _ap_t2438 = (_tr_str_lit_len("(", 1LL)); TrStr _ap_t2439 = (_tr_str_wrap(_tr_int_to_str((long long)(f->params->len)))); TrStr _ap_t2440 = (_tr_str_lit_len(" params), ", 10LL)); TrStr _ap_t2441 = (_tr_str_wrap(_tr_int_to_str((long long)(f->blocks->len)))); TrStr _ap_t2442 = (_tr_str_lit_len(" blocks", 7LL)); TrStr _ap_t2443 = (tag); TrStr _ap_t2444 = (_tr_str_lit_len(":\n", 2LL)); _tr_str_append(&out, _ap_t2436); _tr_str_append(&out, _ap_t2437); _tr_str_append(&out, _ap_t2438); _tr_str_append(&out, _ap_t2439); _tr_str_append(&out, _ap_t2440); _tr_str_append(&out, _ap_t2441); _tr_str_append(&out, _ap_t2442); _tr_str_append(&out, _ap_t2443); _tr_str_append(&out, _ap_t2444); _tr_str_release(_ap_t2439); _tr_str_release(_ap_t2441); });
#line 2408 "src/mir.tr"
        List_ptr* live = compute_liveness(f);
#line 2409 "src/mir.tr"
        List_ptr* drops = compute_drops(f, live);
#line 2411 "src/mir.tr"
        if ((f->borrows->len > 0LL)) {
#line 2412 "src/mir.tr"
            List_bool* outl = compute_borrow_outlives(f, live);
#line 2413 "src/mir.tr"
            long long ei = 0LL;
#line 2414 "src/mir.tr"
            while ((ei < f->borrows->len)) {
#line 2415 "src/mir.tr"
                BorrowEdge* ed = ((BorrowEdge*)List_ptr_get(f->borrows, ei));
#line 2416 "src/mir.tr"
                TrStr verdict = _tr_str_lit_len("NEEDS-EXTENSION", 15LL);
#line 2417 "src/mir.tr"
                if (List_bool_get(outl, ei)) {
#line 2417 "src/mir.tr"
                    TrStr _strtmp_t2445 = _tr_str_lit_len("PROVEN", 6LL);
                    _tr_str_release(verdict);
                    verdict = _strtmp_t2445;
                }
#line 2418 "src/mir.tr"
                ({ TrStr _ap_t2446 = (_tr_str_lit_len("  ; borrow ", 11LL)); TrStr _ap_t2447 = (ed->borrower); TrStr _ap_t2448 = (_tr_str_lit_len(" <- ", 4LL)); TrStr _ap_t2449 = (ed->source); TrStr _ap_t2450 = (_tr_str_lit_len(" : ", 3LL)); TrStr _ap_t2451 = (verdict); TrStr _ap_t2452 = (_tr_str_lit_len("\n", 1LL)); _tr_str_append(&out, _ap_t2446); _tr_str_append(&out, _ap_t2447); _tr_str_append(&out, _ap_t2448); _tr_str_append(&out, _ap_t2449); _tr_str_append(&out, _ap_t2450); _tr_str_append(&out, _ap_t2451); _tr_str_append(&out, _ap_t2452); });
#line 2419 "src/mir.tr"
                ei = (ei + 1LL);
                _tr_str_release(verdict);
            }
            List_bool_free(outl);
        }
#line 2420 "src/mir.tr"
        long long bi = 0LL;
#line 2421 "src/mir.tr"
        while ((bi < f->blocks->len)) {
#line 2422 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 2423 "src/mir.tr"
            ({ TrStr _ap_t2453 = (_tr_str_lit_len("  bb", 4LL)); TrStr _ap_t2454 = (_tr_str_wrap(_tr_int_to_str((long long)(blk->id)))); TrStr _ap_t2455 = (_tr_str_lit_len(":\n", 2LL)); _tr_str_append(&out, _ap_t2453); _tr_str_append(&out, _ap_t2454); _tr_str_append(&out, _ap_t2455); _tr_str_release(_ap_t2454); });
#line 2424 "src/mir.tr"
            long long si = 0LL;
#line 2425 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2426 "src/mir.tr"
                ({ TrStr _ap_t2456 = (_tr_str_lit_len("    ", 4LL)); TrStr _ap_t2457 = (stmt_str(((MirStmt*)List_ptr_get(blk->stmts, si)))); TrStr _ap_t2458 = (_tr_str_lit_len("\n", 1LL)); _tr_str_append(&out, _ap_t2456); _tr_str_append(&out, _ap_t2457); _tr_str_append(&out, _ap_t2458); _tr_str_release(_ap_t2457); });
#line 2427 "src/mir.tr"
                si = (si + 1LL);
            }
#line 2428 "src/mir.tr"
            ({ TrStr _ap_t2459 = (_tr_str_lit_len("    ", 4LL)); TrStr _ap_t2460 = (term_str(blk->term)); TrStr _ap_t2461 = (_tr_str_lit_len("\n", 1LL)); _tr_str_append(&out, _ap_t2459); _tr_str_append(&out, _ap_t2460); _tr_str_append(&out, _ap_t2461); _tr_str_release(_ap_t2460); });
#line 2429 "src/mir.tr"
            TrStr _strtmp_t2465 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((out), (_tr_str_lit_len("    ; live_out ", 15LL)))); TrStr _tr_cr = (set_str(((LiveSet*)List_ptr_get(live, blk->id))->items)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(out);
            out = _strtmp_t2465;
#line 2430 "src/mir.tr"
            ({ TrStr _ap_t2466 = (_tr_str_lit_len("    ; drop ", 11LL)); TrStr _ap_t2467 = (set_str(((LiveSet*)List_ptr_get(drops, blk->id))->items)); TrStr _ap_t2468 = (_tr_str_lit_len("\n", 1LL)); _tr_str_append(&out, _ap_t2466); _tr_str_append(&out, _ap_t2467); _tr_str_append(&out, _ap_t2468); _tr_str_release(_ap_t2467); });
#line 2431 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 2432 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(tag);
        List_ptr_free_obj(drops, _trdrop_LiveSet);
        List_ptr_free_obj(live, _trdrop_LiveSet);
    }
#line 2433 "src/mir.tr"
    TrStr _trret204 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret204;
}

