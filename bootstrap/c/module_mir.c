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
void lower_enclosing_finallies(MirBuilder* b, long long min_loop_depth);
bool _expr_has_cf(HirExpr* e);
void _lower_pat_bindings(MirBuilder* b, Pattern pat, HirExpr* subj);
void lower_try_total(MirBuilder* b, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b);
void lower_expr_effects(MirBuilder* b, HirExpr* e);
void lower_stmts(MirBuilder* b, HirBlock* hb);
void lower_defers(MirBuilder* b);
MirFunction* lower_function_ex(HirFunction* hf, bool total_mode);
bool set_contains(List_TrStr* v, TrStr s);
bool set_add(List_TrStr* v, TrStr s);
void collect_uses(HirExpr* e, List_TrStr* out);
void collect_uses_ex(HirExpr* e, List_TrStr* out, bool total_mode);
void collect_raw_borrows(HirExpr* e, LiveSet* out);
void add_exposed_ex(HirExpr* e, List_TrStr* gen, List_TrStr* kill, bool total_mode);
void block_use_def_ex(MirBlock* blk, List_TrStr* gen, List_TrStr* kill, bool total_mode);
void block_succs(MirBlock* blk, List_i64* out);
void collect_moves(HirExpr* e, List_TrStr* out);
void collect_moves_ex(HirExpr* e, List_TrStr* out, bool total_mode);
bool is_free_fn(TrStr n);
TrStr free_target(HirExpr* arg);
void collect_frees(HirExpr* e, List_TrStr* out);
void block_gen_own(MirBlock* blk, List_TrStr* out);
void block_moves(MirBlock* blk, List_TrStr* out);
void block_moves_ex(MirBlock* blk, List_TrStr* out, bool total_mode);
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
#line 583 "src/mir.tr"
    MirProgram* p = ((MirProgram*)_tr_obj_alloc(sizeof(MirProgram)));
#line 584 "src/mir.tr"
    { void* _cfn_t2078 = (void*)((void*)List_ptr_new()); void* _cfo_t2078 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2078; _tr_ar_coll(_cfo_t2078, ({ static const _TrDropDesc _tdd_t2076 = {_TR_DK_OBJ, 0, _trdrop_MirFunction}; static const _TrDropDesc _tdd_t2077 = {_TR_DK_LIST_PTR, &_tdd_t2076, 0}; &_tdd_t2077; })); }
#line 585 "src/mir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) MirBuilder* MirBuilder_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 454 "src/mir.tr"
    MirBuilder* b = ((MirBuilder*)_tr_obj_alloc(sizeof(MirBuilder)));
#line 455 "src/mir.tr"
    { void* _cfn_t2081 = (void*)((void*)List_ptr_new()); void* _cfo_t2081 = (void*)(b->blocks); b->blocks = (List_ptr*)_cfn_t2081; _tr_ar_coll(_cfo_t2081, ({ static const _TrDropDesc _tdd_t2079 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2080 = {_TR_DK_LIST_PTR, &_tdd_t2079, 0}; &_tdd_t2080; })); }
#line 456 "src/mir.tr"
    b->cur = (-1LL);
#line 457 "src/mir.tr"
    b->complete = true;
#line 458 "src/mir.tr"
    { void* _cfn_t2084 = (void*)((void*)List_ptr_new()); void* _cfo_t2084 = (void*)(b->if_bodies); b->if_bodies = (List_ptr*)_cfn_t2084; _tr_ar_coll(_cfo_t2084, ({ static const _TrDropDesc _tdd_t2082 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2083 = {_TR_DK_LIST_PTR, &_tdd_t2082, 0}; &_tdd_t2083; })); }
#line 459 "src/mir.tr"
    b->in_unsafe = 0LL;
#line 460 "src/mir.tr"
    LiveSet* _cltmp_t2085 = LiveSet_init();
    _tr_obj_release(b->unsafe_pinned, _trdrop_LiveSet);
    b->unsafe_pinned = _cltmp_t2085;
#line 461 "src/mir.tr"
    { void* _cfn_t2087 = (void*)((void*)List_i64_new()); void* _cfo_t2087 = (void*)(b->loop_continue); b->loop_continue = (List_i64*)_cfn_t2087; _tr_ar_coll(_cfo_t2087, ({ static const _TrDropDesc _tdd_t2086 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2086; })); }
#line 462 "src/mir.tr"
    { void* _cfn_t2089 = (void*)((void*)List_i64_new()); void* _cfo_t2089 = (void*)(b->loop_break); b->loop_break = (List_i64*)_cfn_t2089; _tr_ar_coll(_cfo_t2089, ({ static const _TrDropDesc _tdd_t2088 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2088; })); }
#line 463 "src/mir.tr"
    { void* _cfn_t2092 = (void*)((void*)List_ptr_new()); void* _cfo_t2092 = (void*)(b->borrows); b->borrows = (List_ptr*)_cfn_t2092; _tr_ar_coll(_cfo_t2092, ({ static const _TrDropDesc _tdd_t2090 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2091 = {_TR_DK_LIST_PTR, &_tdd_t2090, 0}; &_tdd_t2091; })); }
#line 464 "src/mir.tr"
    { void* _cfn_t2095 = (void*)((void*)List_ptr_new()); void* _cfo_t2095 = (void*)(b->pwrites); b->pwrites = (List_ptr*)_cfn_t2095; _tr_ar_coll(_cfo_t2095, ({ static const _TrDropDesc _tdd_t2093 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2094 = {_TR_DK_LIST_PTR, &_tdd_t2093, 0}; &_tdd_t2094; })); }
#line 465 "src/mir.tr"
    { void* _cfn_t2097 = (void*)((void*)List_ptr_new()); void* _cfo_t2097 = (void*)(b->defers); b->defers = (List_ptr*)_cfn_t2097; _tr_ar_coll(_cfo_t2097, ({ static const _TrDropDesc _tdd_t2096 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2096; })); }
#line 466 "src/mir.tr"
    b->in_defer = 0LL;
#line 467 "src/mir.tr"
    { void* _cfn_t2099 = (void*)((void*)List_i64_new()); void* _cfo_t2099 = (void*)(b->try_catch_targets); b->try_catch_targets = (List_i64*)_cfn_t2099; _tr_ar_coll(_cfo_t2099, ({ static const _TrDropDesc _tdd_t2098 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2098; })); }
#line 468 "src/mir.tr"
    { void* _cfn_t2102 = (void*)((void*)List_ptr_new()); void* _cfo_t2102 = (void*)(b->try_finally_blocks); b->try_finally_blocks = (List_ptr*)_cfn_t2102; _tr_ar_coll(_cfo_t2102, ({ static const _TrDropDesc _tdd_t2100 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2101 = {_TR_DK_LIST_PTR, &_tdd_t2100, 0}; &_tdd_t2101; })); }
#line 469 "src/mir.tr"
    { void* _cfn_t2104 = (void*)((void*)List_i64_new()); void* _cfo_t2104 = (void*)(b->try_loop_depth); b->try_loop_depth = (List_i64*)_cfn_t2104; _tr_ar_coll(_cfo_t2104, ({ static const _TrDropDesc _tdd_t2103 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2103; })); }
#line 470 "src/mir.tr"
    b->in_finally = 0LL;
#line 471 "src/mir.tr"
    TrStr _sfo_t2105 = b->unchecked;
    b->unchecked = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2105);
#line 472 "src/mir.tr"
    b->total = true;
#line 473 "src/mir.tr"
    TrStr _sfo_t2106 = b->non_total_reason;
    b->non_total_reason = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2106);
#line 474 "src/mir.tr"
    b->total_mode = false;
#line 475 "src/mir.tr"
    { void* _cfn_t2109 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2109 = (void*)(b->ix_canon); b->ix_canon = (TrMap*)_cfn_t2109; _tr_ar_coll(_cfo_t2109, ({ static const _TrDropDesc _tdd_t2107 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2108 = {_TR_DK_DICT, &_tdd_t2107, 0}; &_tdd_t2108; })); }
#line 476 "src/mir.tr"
    { void* _cfn_t2111 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2111 = (void*)(b->ix_stable); b->ix_stable = (TrMap*)_cfn_t2111; _tr_ar_coll(_cfo_t2111, ({ static const _TrDropDesc _tdd_t2110 = {_TR_DK_DICT, 0, 0}; &_tdd_t2110; })); }
#line 477 "src/mir.tr"
    { void* _cfn_t2113 = (void*)((void*)List_TrStr_new()); void* _cfo_t2113 = (void*)(b->ix_facts); b->ix_facts = (List_TrStr*)_cfn_t2113; _tr_ar_coll(_cfo_t2113, ({ static const _TrDropDesc _tdd_t2112 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2112; })); }
#line 478 "src/mir.tr"
    b->ix_off = 0LL;
#line 479 "src/mir.tr"
    { void* _cfn_t2115 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2115 = (void*)(b->ix_loopvar); b->ix_loopvar = (TrMap*)_cfn_t2115; _tr_ar_coll(_cfo_t2115, ({ static const _TrDropDesc _tdd_t2114 = {_TR_DK_DICT, 0, 0}; &_tdd_t2114; })); }
#line 480 "src/mir.tr"
    { void* _cfn_t2117 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2117 = (void*)(b->ix_act); b->ix_act = (TrMap*)_cfn_t2117; _tr_ar_coll(_cfo_t2117, ({ static const _TrDropDesc _tdd_t2116 = {_TR_DK_DICT, 0, 0}; &_tdd_t2116; })); }
#line 481 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 482 "src/mir.tr"
    return b;
}

__attribute__((hot)) void MirBuilder_mark_unchecked(MirBuilder* self, TrStr kind) {
#line 485 "src/mir.tr"
    if (_tr_str_eqv((self->unchecked), (_tr_str_lit_len("", 0LL)))) {
#line 485 "src/mir.tr"
        TrStr _sfo_t2118 = self->unchecked;
        self->unchecked = _tr_str_retain(kind);
        _tr_str_release(_sfo_t2118);
    }
}

__attribute__((hot)) void MirBuilder_mark_non_total(MirBuilder* self, TrStr reason) {
#line 488 "src/mir.tr"
    self->total = false;
#line 489 "src/mir.tr"
    if (_tr_str_eqv((self->non_total_reason), (_tr_str_lit_len("", 0LL)))) {
#line 489 "src/mir.tr"
        TrStr _sfo_t2119 = self->non_total_reason;
        self->non_total_reason = _tr_str_retain(reason);
        _tr_str_release(_sfo_t2119);
    }
}

__attribute__((hot)) void MirBuilder_record_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 493 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 494 "src/mir.tr"
    TrStr _sfo_t2120 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2120);
#line 495 "src/mir.tr"
    TrStr _sfo_t2121 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2121);
#line 496 "src/mir.tr"
    e->decl_block = self->cur;
#line 497 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 498 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 499 "src/mir.tr"
    TrStr _sfo_t2122 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2122);
#line 500 "src/mir.tr"
    e->via_collection = false;
#line 501 "src/mir.tr"
    e->check_only = false;
#line 502 "src/mir.tr"
    TrStr _sfo_t2123 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2123);
#line 503 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_coll_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 507 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 508 "src/mir.tr"
    TrStr _sfo_t2124 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2124);
#line 509 "src/mir.tr"
    TrStr _sfo_t2125 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2125);
#line 510 "src/mir.tr"
    e->decl_block = self->cur;
#line 511 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 512 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 513 "src/mir.tr"
    TrStr _sfo_t2126 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2126);
#line 514 "src/mir.tr"
    e->via_collection = true;
#line 515 "src/mir.tr"
    e->check_only = false;
#line 516 "src/mir.tr"
    TrStr _sfo_t2127 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2127);
#line 517 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_path_borrow(MirBuilder* self, TrStr borrower, TrStr source, TrStr path, bool exclusive) {
#line 523 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 524 "src/mir.tr"
    TrStr _sfo_t2128 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2128);
#line 525 "src/mir.tr"
    TrStr _sfo_t2129 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2129);
#line 526 "src/mir.tr"
    e->decl_block = self->cur;
#line 527 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 528 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 529 "src/mir.tr"
    TrStr _sfo_t2130 = e->path;
    e->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2130);
#line 530 "src/mir.tr"
    e->via_collection = true;
#line 531 "src/mir.tr"
    e->check_only = false;
#line 532 "src/mir.tr"
    TrStr _sfo_t2131 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2131);
#line 533 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_pwrite(MirBuilder* self, TrStr root, TrStr path) {
#line 537 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 537 "src/mir.tr"
        return;
    }
#line 538 "src/mir.tr"
    PWrite* w = ((PWrite*)_tr_obj_alloc(sizeof(PWrite)));
#line 539 "src/mir.tr"
    w->block = self->cur;
#line 540 "src/mir.tr"
    w->idx = (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
#line 541 "src/mir.tr"
    TrStr _sfo_t2132 = w->root;
    w->root = _tr_str_retain(root);
    _tr_str_release(_sfo_t2132);
#line 542 "src/mir.tr"
    TrStr _sfo_t2133 = w->path;
    w->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2133);
#line 543 "src/mir.tr"
    List_ptr_append(self->pwrites, _tr_obj_retain(w));
    _tr_obj_release(w, _trdrop_PWrite);
}

__attribute__((hot)) long long MirBuilder_cur_stmt_idx(MirBuilder* self) {
#line 547 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 547 "src/mir.tr"
        return (-1LL);
    }
#line 548 "src/mir.tr"
    return (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
}

__attribute__((hot)) long long MirBuilder_new_block(MirBuilder* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 552 "src/mir.tr"
    MirBlock* blk = ((MirBlock*)_tr_obj_alloc(sizeof(MirBlock)));
#line 553 "src/mir.tr"
    blk->id = self->blocks->len;
#line 554 "src/mir.tr"
    { void* _cfn_t2135 = (void*)((void*)List_ptr_new()); void* _cfo_t2135 = (void*)(blk->stmts); blk->stmts = (List_ptr*)_cfn_t2135; _tr_ar_coll(_cfo_t2135, ({ static const _TrDropDesc _tdd_t2134 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2134; })); }
#line 555 "src/mir.tr"
    blk->term = box_mirterm(MirTerm_make_TUnset());
#line 556 "src/mir.tr"
    List_ptr_append(self->blocks, _tr_obj_retain(blk));
#line 557 "src/mir.tr"
    long long _trret194 = blk->id;
    _tr_obj_release(blk, _trdrop_MirBlock);
    return _trret194;
}

__attribute__((hot)) void MirBuilder_push_stmt(MirBuilder* self, MirStmt s) {
#line 560 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 561 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(self->blocks, self->cur));
#line 562 "src/mir.tr"
        ({ __auto_type _ord_t2136 = (box_mirstmt(s)); List_ptr_append(blk->stmts, _ord_t2136); });
#line 566 "src/mir.tr"
        if ((((unsigned long long)(blk->hir_block)) == ((unsigned long long)(0LL)))) {
#line 567 "src/mir.tr"
            HirBlock* _cltmp_t2137 = _tr_obj_retain(self->cur_hb);
            _tr_obj_release(blk->hir_block, _trdrop_HirBlock);
            blk->hir_block = _cltmp_t2137;
        }
    }
}

__attribute__((hot)) void MirBuilder_set_term(MirBuilder* self, MirTerm t) {
#line 570 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 571 "src/mir.tr"
        __auto_type _asg_t2138 = box_mirterm(t);
        ((MirBlock*)List_ptr_get(self->blocks, self->cur))->term = _asg_t2138;
    }
}

__attribute__((hot)) bool MirBuilder_terminated(MirBuilder* self) {
#line 576 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 576 "src/mir.tr"
        return true;
    }
#line 577 "src/mir.tr"
    __auto_type _t2139 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(self->blocks, self->cur))->term);
    if (_t2139.tag == MirTerm_TUnset) {
        return false;
    } else if (1) {
        __auto_type _ = _t2139;
        return true;
    }
}

__attribute__((malloc,returns_nonnull,hot)) LiveSet* LiveSet_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1901 "src/mir.tr"
    LiveSet* s = ((LiveSet*)_tr_obj_alloc(sizeof(LiveSet)));
#line 1902 "src/mir.tr"
    { void* _cfn_t2141 = (void*)((void*)List_TrStr_new()); void* _cfo_t2141 = (void*)(s->items); s->items = (List_TrStr*)_cfn_t2141; _tr_ar_coll(_cfo_t2141, ({ static const _TrDropDesc _tdd_t2140 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2140; })); }
#line 1903 "src/mir.tr"
    return s;
}

__attribute__((hot)) bool LiveSet_has(LiveSet* self, TrStr s) {
#line 1906 "src/mir.tr"
    long long i = 0LL;
#line 1907 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1908 "src/mir.tr"
        if (({ TrStr _cmpa_t2142 = (List_TrStr_get(self->items, i)); TrStr _cmpb_t2143 = (s); _Bool _cmpr_t2144 = _tr_str_eqv(_cmpa_t2142, _cmpb_t2143); _tr_str_release(_cmpa_t2142); _cmpr_t2144; })) {
#line 1908 "src/mir.tr"
            return true;
        }
#line 1909 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1910 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool LiveSet_add(LiveSet* self, TrStr s) {
#line 1913 "src/mir.tr"
    if (LiveSet_has(self, s)) {
#line 1913 "src/mir.tr"
        return false;
    }
#line 1914 "src/mir.tr"
    List_TrStr_append(self->items, s);
#line 1915 "src/mir.tr"
    return true;
}

__attribute__((hot)) bool LiveSet_union_in(LiveSet* self, LiveSet* other) {
#line 1919 "src/mir.tr"
    bool changed = false;
#line 1920 "src/mir.tr"
    long long i = 0LL;
#line 1921 "src/mir.tr"
    while ((i < other->items->len)) {
#line 1922 "src/mir.tr"
        if (({ TrStr _at_t2145 = (List_TrStr_get(other->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2145)); _tr_str_release(_at_t2145); _wr; })) {
#line 1922 "src/mir.tr"
            changed = true;
        }
#line 1923 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1924 "src/mir.tr"
    return changed;
}

__attribute__((hot)) bool LiveSet_union_except(LiveSet* self, LiveSet* src, LiveSet* block) {
#line 1928 "src/mir.tr"
    bool changed = false;
#line 1929 "src/mir.tr"
    long long i = 0LL;
#line 1930 "src/mir.tr"
    while ((i < src->items->len)) {
#line 1931 "src/mir.tr"
        if (({ TrStr _at_t2146 = (List_TrStr_get(src->items, i)); __auto_type _wr = ((!LiveSet_has(block, _at_t2146))); _tr_str_release(_at_t2146); _wr; })) {
#line 1932 "src/mir.tr"
            if (({ TrStr _at_t2147 = (List_TrStr_get(src->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2147)); _tr_str_release(_at_t2147); _wr; })) {
#line 1932 "src/mir.tr"
                changed = true;
            }
        }
#line 1933 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1934 "src/mir.tr"
    return changed;
}

__attribute__((hot)) LiveSet* LiveSet_clone(LiveSet* self) {
#line 1937 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 1938 "src/mir.tr"
    long long i = 0LL;
#line 1939 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1940 "src/mir.tr"
        ({ TrStr _ord_t2148 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2148); _tr_str_release(_ord_t2148); });
#line 1941 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1942 "src/mir.tr"
    return r;
}

__attribute__((hot)) void LiveSet_retain_common(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1946 "src/mir.tr"
    List_TrStr* keep = (void*)List_TrStr_new();
#line 1947 "src/mir.tr"
    long long i = 0LL;
#line 1948 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1949 "src/mir.tr"
        if (({ TrStr _at_t2149 = (List_TrStr_get(self->items, i)); __auto_type _wr = (LiveSet_has(other, _at_t2149)); _tr_str_release(_at_t2149); _wr; })) {
#line 1949 "src/mir.tr"
            ({ TrStr _at_t2150 = (List_TrStr_get(self->items, i)); List_TrStr_append(keep, _at_t2150); _tr_str_release(_at_t2150); });
        }
#line 1950 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1951 "src/mir.tr"
    { void* _cfn_t2152 = (void*)(((List_TrStr*)_tr_coll_retain(keep))); void* _cfo_t2152 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2152; _tr_ar_coll(_cfo_t2152, ({ static const _TrDropDesc _tdd_t2151 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2151; })); }
    List_TrStr_free(keep);
}

__attribute__((hot)) bool LiveSet_equals(LiveSet* self, LiveSet* other) {
#line 1954 "src/mir.tr"
    if ((self->items->len != other->items->len)) {
#line 1954 "src/mir.tr"
        return false;
    }
#line 1955 "src/mir.tr"
    long long i = 0LL;
#line 1956 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1957 "src/mir.tr"
        if (({ TrStr _at_t2153 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2153))); _tr_str_release(_at_t2153); _wr; })) {
#line 1957 "src/mir.tr"
            return false;
        }
#line 1958 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1959 "src/mir.tr"
    return true;
}

__attribute__((hot)) void LiveSet_set_to(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1964 "src/mir.tr"
    List_TrStr* fresh = (void*)List_TrStr_new();
#line 1965 "src/mir.tr"
    long long i = 0LL;
#line 1966 "src/mir.tr"
    while ((i < other->items->len)) {
#line 1967 "src/mir.tr"
        ({ TrStr _at_t2154 = (List_TrStr_get(other->items, i)); List_TrStr_append(fresh, _at_t2154); _tr_str_release(_at_t2154); });
#line 1968 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1969 "src/mir.tr"
    { void* _cfn_t2156 = (void*)(((List_TrStr*)_tr_coll_retain(fresh))); void* _cfo_t2156 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2156; _tr_ar_coll(_cfo_t2156, ({ static const _TrDropDesc _tdd_t2155 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2155; })); }
    List_TrStr_free(fresh);
}

__attribute__((hot)) LiveSet* LiveSet_minus(LiveSet* self, LiveSet* other) {
#line 1973 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 1974 "src/mir.tr"
    long long i = 0LL;
#line 1975 "src/mir.tr"
    while ((i < self->items->len)) {
#line 1976 "src/mir.tr"
        if (({ TrStr _at_t2157 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2157))); _tr_str_release(_at_t2157); _wr; })) {
#line 1976 "src/mir.tr"
            ({ TrStr _ord_t2158 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2158); _tr_str_release(_ord_t2158); });
        }
#line 1977 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1978 "src/mir.tr"
    return r;
}

__attribute__((hot)) TrStr _pl_root(HirExpr* e) {
#line 30 "src/mir.tr"
    HirExpr* cur = e;
#line 31 "src/mir.tr"
    long long guard = 0LL;
#line 32 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 33 "src/mir.tr"
        __auto_type _t2159 = _TR_PTR_DEREF(cur);
        if (_t2159.tag == HirExpr_EIdent) {
            __auto_type n = _t2159.data.EIdent.name;
            TrStr _trret184 = _tr_str_retain(n);
            return _trret184;
        } else if (_t2159.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2159.data.EPropAccess.obj;
            cur = o;
        } else if (_t2159.tag == HirExpr_EIndex) {
            __auto_type o = _t2159.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2159;
            return _tr_str_lit_len("", 0LL);
        }
#line 38 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 39 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_path(HirExpr* e) {
#line 42 "src/mir.tr"
    List_TrStr* segs = (void*)List_TrStr_new();
#line 43 "src/mir.tr"
    HirExpr* cur = e;
#line 44 "src/mir.tr"
    long long guard = 0LL;
#line 45 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 46 "src/mir.tr"
        __auto_type _t2160 = _TR_PTR_DEREF(cur);
        if (_t2160.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2160.data.EPropAccess.obj;
__auto_type prop = _t2160.data.EPropAccess.prop;
#line 48 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 49 "src/mir.tr"
            cur = o;
        } else if (_t2160.tag == HirExpr_EIndex) {
            __auto_type o = _t2160.data.EIndex.obj;
__auto_type ix = _t2160.data.EIndex._tr_v_index;
#line 51 "src/mir.tr"
            ({ TrStr _at_t2161 = (_pl_index_seg(ix)); List_TrStr_append(segs, _at_t2161); _tr_str_release(_at_t2161); });
#line 52 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2160;
            cur = ((HirExpr*)(0LL));
        }
#line 54 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 55 "src/mir.tr"
    TrStr out = _tr_str_lit_len("", 0LL);
#line 56 "src/mir.tr"
    long long i = (segs->len - 1LL);
#line 57 "src/mir.tr"
    while ((i >= 0LL)) {
#line 58 "src/mir.tr"
        if ((!_tr_str_eqv((out), (_tr_str_lit_len("", 0LL))))) {
#line 58 "src/mir.tr"
            ({ TrStr _ap_t2162 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2162); });
        }
#line 59 "src/mir.tr"
        ({ TrStr _ap_t2163 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2163); _tr_str_release(_ap_t2163); });
#line 60 "src/mir.tr"
        i = (i - 1LL);
    }
#line 61 "src/mir.tr"
    TrStr _trret185 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret185;
}

__attribute__((hot)) TrStr _pl_index_seg(HirExpr* ix) {
#line 66 "src/mir.tr"
    if ((((unsigned long long)(ix)) == ((unsigned long long)(0LL)))) {
#line 66 "src/mir.tr"
        return _tr_str_lit_len("[]", 2LL);
    }
#line 67 "src/mir.tr"
    __auto_type _t2164 = _TR_PTR_DEREF(ix);
    if (_t2164.tag == HirExpr_ELitInt) {
        __auto_type v = _t2164.data.ELitInt.val;
#line 69 "src/mir.tr"
        if ((v >= 0LL)) {
#line 69 "src/mir.tr"
            return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(v)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        }
    } else if (1) {
        __auto_type _ = _t2164;
        /* pass */
    }
#line 71 "src/mir.tr"
    return _tr_str_lit_len("[]", 2LL);
}

__attribute__((hot)) bool _ix_loop_active(MirBuilder* b, TrStr n) {
#line 87 "src/mir.tr"
    if (((b->ix_loop_ok != 1LL) || (!_tr_dict_contains(b->ix_loopvar, _tr_strz(n))))) {
#line 87 "src/mir.tr"
        return false;
    }
#line 88 "src/mir.tr"
    long long c = ((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(n)));
#line 89 "src/mir.tr"
    if (((!_tr_dict_contains(b->ix_stable, _tr_strz(n))) || (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) != (2LL * c)))) {
#line 89 "src/mir.tr"
        return false;
    }
#line 90 "src/mir.tr"
    return (_tr_dict_contains(b->ix_act, _tr_strz(n)) && (((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(n))) == 1LL));
}

__attribute__((hot)) TrStr _ix_name_key(MirBuilder* b, TrStr n) {
#line 94 "src/mir.tr"
    if (_tr_dict_contains(b->ix_canon, _tr_strz(n))) {
#line 95 "src/mir.tr"
        TrStr k = _tr_str_retain(_tr_str_unbox(_tr_dict_get(b->ix_canon, _tr_strz(n))));
#line 96 "src/mir.tr"
        long long at = _tr_str_index_ofv((k), (_tr_str_lit_len("@", 1LL)));
#line 97 "src/mir.tr"
        if ((((at > 0LL) && ({ TrStr _ord_t2165 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = (_tr_dict_contains(b->ix_loopvar, _tr_strz(_ord_t2165))); _tr_str_release(_ord_t2165); _wr; })) && ({ TrStr _at_t2166 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = ((!_ix_loop_active(b, _at_t2166))); _tr_str_release(_at_t2166); _wr; }))) {
#line 97 "src/mir.tr"
            _tr_str_release(k);
            return _tr_str_lit_len("", 0LL);
        }
#line 98 "src/mir.tr"
        TrStr _trret186 = _tr_str_retain(k);
        _tr_str_release(k);
        return _trret186;
    }
#line 99 "src/mir.tr"
    if (_ix_loop_active(b, n)) {
#line 99 "src/mir.tr"
        return _tr_strx_concatv((n), (_tr_str_lit_len("@0", 2LL)));
    }
#line 100 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_index_key_b(MirBuilder* b, HirExpr* ix) {
#line 103 "src/mir.tr"
    if (((((unsigned long long)(ix)) == ((unsigned long long)(0LL))) || (b->ix_off > 0LL))) {
#line 103 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 104 "src/mir.tr"
    __auto_type _t2167 = _TR_PTR_DEREF(ix);
    if (_t2167.tag == HirExpr_EIdent) {
        __auto_type n = _t2167.data.EIdent.name;
#line 106 "src/mir.tr"
        TrStr _trret187 = _ix_name_key(b, n);
        return _trret187;
    } else if (_t2167.tag == HirExpr_EBinOp) {
        __auto_type op = _t2167.data.EBinOp.op;
__auto_type l = _t2167.data.EBinOp.left;
__auto_type r = _t2167.data.EBinOp.right;
#line 108 "src/mir.tr"
        if (((!_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) && (!_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))))) {
#line 108 "src/mir.tr"
            return _tr_str_lit_len("", 0LL);
        }
#line 109 "src/mir.tr"
        TrStr kn = _tr_str_lit_len("", 0LL);
#line 110 "src/mir.tr"
        long long kc = 0LL;
#line 111 "src/mir.tr"
        bool have_c = false;
#line 112 "src/mir.tr"
        __auto_type _t2168 = _TR_PTR_DEREF(l);
        if (_t2168.tag == HirExpr_EIdent) {
            __auto_type ln = _t2168.data.EIdent.name;
#line 114 "src/mir.tr"
            TrStr _strtmp_t2169 = _ix_name_key(b, ln);
            _tr_str_release(kn);
            kn = _strtmp_t2169;
        } else if (_t2168.tag == HirExpr_ELitInt) {
            __auto_type lv = _t2168.data.ELitInt.val;
#line 116 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) {
#line 117 "src/mir.tr"
                kc = lv;
#line 118 "src/mir.tr"
                have_c = true;
            }
        } else if (1) {
            __auto_type _ = _t2168;
            /* pass */
        }
#line 120 "src/mir.tr"
        __auto_type _t2170 = _TR_PTR_DEREF(r);
        if (_t2170.tag == HirExpr_EIdent) {
            __auto_type rn = _t2170.data.EIdent.name;
#line 122 "src/mir.tr"
            if ((_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL))) && have_c)) {
#line 122 "src/mir.tr"
                TrStr _strtmp_t2171 = _ix_name_key(b, rn);
                _tr_str_release(kn);
                kn = _strtmp_t2171;
            } else {
#line 123 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
        } else if (_t2170.tag == HirExpr_ELitInt) {
            __auto_type rv = _t2170.data.ELitInt.val;
#line 125 "src/mir.tr"
            if (have_c) {
#line 125 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
#line 126 "src/mir.tr"
            kc = rv;
#line 127 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("-", 1LL)))) {
#line 127 "src/mir.tr"
                kc = (0LL - rv);
            }
        } else if (1) {
            __auto_type _ = _t2170;
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 129 "src/mir.tr"
        if (_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL)))) {
#line 129 "src/mir.tr"
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 130 "src/mir.tr"
        long long at = _tr_str_index_ofv((kn), (_tr_str_lit_len("@", 1LL)));
#line 131 "src/mir.tr"
        if ((at < 0LL)) {
#line 131 "src/mir.tr"
            _tr_str_release(kn);
            return _tr_str_lit_len("", 0LL);
        }
#line 132 "src/mir.tr"
        TrStr _trret188 = ({ __auto_type _ord_t2173 = (({ TrStr _tr_cl = (_tr_str_slicev((kn), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _rt_t2172 = (_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2173); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)((_tr_str_to_int(_tr_strz(_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn))))) + kc))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_rt_t2172); _wr; });
        _tr_str_release(kn);
        return _trret188;
    } else if (1) {
        __auto_type _ = _t2167;
        /* pass */
    }
#line 134 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr _pl_index_seg_b(MirBuilder* b, HirExpr* ix) {
#line 137 "src/mir.tr"
    TrStr k = _pl_index_key_b(b, ix);
#line 138 "src/mir.tr"
    if (_tr_str_eqv((k), (_tr_str_lit_len("", 0LL)))) {
#line 138 "src/mir.tr"
        TrStr _trret189 = _pl_index_seg(ix);
        _tr_str_release(k);
        return _trret189;
    }
#line 139 "src/mir.tr"
    TrStr seg = _tr_strx_concatv((_tr_str_lit_len("[$", 2LL)), (k));
#line 140 "src/mir.tr"
    long long fi = 0LL;
#line 141 "src/mir.tr"
    while ((fi < b->ix_facts->len)) {
#line 142 "src/mir.tr"
        TrStr f = List_TrStr_get(b->ix_facts, fi);
#line 143 "src/mir.tr"
        long long bang = _tr_str_index_ofv((f), (_tr_str_lit_len("!", 1LL)));
#line 144 "src/mir.tr"
        if (({ TrStr _cmpa_t2174 = (_tr_str_slicev((f), 0LL, bang)); TrStr _cmpb_t2175 = (k); _Bool _cmpr_t2176 = _tr_str_eqv(_cmpa_t2174, _cmpb_t2175); _tr_str_release(_cmpa_t2174); _cmpr_t2176; })) {
#line 144 "src/mir.tr"
            ({ TrStr _ap_t2177 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2178 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); _tr_str_append(&seg, _ap_t2177); _tr_str_append(&seg, _ap_t2178); _tr_str_release(_ap_t2178); });
        } else if (({ TrStr _cmpa_t2179 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); TrStr _cmpb_t2180 = (k); _Bool _cmpr_t2181 = _tr_str_eqv(_cmpa_t2179, _cmpb_t2180); _tr_str_release(_cmpa_t2179); _cmpr_t2181; })) {
#line 145 "src/mir.tr"
            ({ TrStr _ap_t2182 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2183 = (_tr_str_slicev((f), 0LL, bang)); _tr_str_append(&seg, _ap_t2182); _tr_str_append(&seg, _ap_t2183); _tr_str_release(_ap_t2183); });
        }
#line 146 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(f);
    }
#line 147 "src/mir.tr"
    TrStr _trret190 = _tr_strx_concatv((seg), (_tr_str_lit_len("]", 1LL)));
    _tr_str_release(k);
    _tr_str_release(seg);
    return _trret190;
}

__attribute__((hot)) TrStr _pl_path_b(MirBuilder* b, HirExpr* e) {
#line 151 "src/mir.tr"
    List_TrStr* segs = (void*)List_TrStr_new();
#line 152 "src/mir.tr"
    HirExpr* cur = e;
#line 153 "src/mir.tr"
    long long guard = 0LL;
#line 154 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 155 "src/mir.tr"
        __auto_type _t2184 = _TR_PTR_DEREF(cur);
        if (_t2184.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2184.data.EPropAccess.obj;
__auto_type prop = _t2184.data.EPropAccess.prop;
#line 157 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 158 "src/mir.tr"
            cur = o;
        } else if (_t2184.tag == HirExpr_EIndex) {
            __auto_type o = _t2184.data.EIndex.obj;
__auto_type ix = _t2184.data.EIndex._tr_v_index;
#line 160 "src/mir.tr"
            ({ TrStr _at_t2185 = (_pl_index_seg_b(b, ix)); List_TrStr_append(segs, _at_t2185); _tr_str_release(_at_t2185); });
#line 161 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2184;
            cur = ((HirExpr*)(0LL));
        }
#line 163 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 164 "src/mir.tr"
    TrStr out = _tr_str_lit_len("", 0LL);
#line 165 "src/mir.tr"
    long long i = (segs->len - 1LL);
#line 166 "src/mir.tr"
    while ((i >= 0LL)) {
#line 167 "src/mir.tr"
        if ((!_tr_str_eqv((out), (_tr_str_lit_len("", 0LL))))) {
#line 167 "src/mir.tr"
            ({ TrStr _ap_t2186 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2186); });
        }
#line 168 "src/mir.tr"
        ({ TrStr _ap_t2187 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2187); _tr_str_release(_ap_t2187); });
#line 169 "src/mir.tr"
        i = (i - 1LL);
    }
#line 170 "src/mir.tr"
    TrStr _trret191 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret191;
}

__attribute__((hot)) TrStr _pl_path_bl(MirBuilder* b, HirExpr* e) {
#line 174 "src/mir.tr"
    b->ix_loop_ok = 1LL;
#line 175 "src/mir.tr"
    TrStr p = _pl_path_b(b, e);
#line 176 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 177 "src/mir.tr"
    TrStr _trret192 = _tr_str_retain(p);
    _tr_str_release(p);
    return _trret192;
}

__attribute__((hot)) void _ix_range_facts(MirBuilder* b, TrStr v, HirExpr* it) {
#line 183 "src/mir.tr"
    if (((((unsigned long long)(it)) == ((unsigned long long)(0LL))) || (!_tr_dict_contains(b->ix_loopvar, _tr_strz(v))))) {
#line 183 "src/mir.tr"
        return;
    }
#line 184 "src/mir.tr"
    HirExpr* lo = ((HirExpr*)(0LL));
#line 185 "src/mir.tr"
    HirExpr* hi = ((HirExpr*)(0LL));
#line 186 "src/mir.tr"
    __auto_type _t2188 = _TR_PTR_DEREF(it);
    if (_t2188.tag == HirExpr_ERange) {
        __auto_type rs = _t2188.data.ERange.start;
__auto_type re = _t2188.data.ERange.end;
__auto_type inc = _t2188.data.ERange.inclusive;
#line 188 "src/mir.tr"
        if ((!inc)) {
#line 189 "src/mir.tr"
            lo = rs;
#line 190 "src/mir.tr"
            hi = re;
        }
    } else if (_t2188.tag == HirExpr_ECall) {
        __auto_type cf = _t2188.data.ECall.callee;
__auto_type cargs = _t2188.data.ECall.args;
#line 192 "src/mir.tr"
        __auto_type _t2189 = _TR_PTR_DEREF(cf);
        if (_t2189.tag == HirExpr_EIdent) {
            __auto_type cn = _t2189.data.EIdent.name;
#line 194 "src/mir.tr"
            if (_tr_str_eqv((cn), (_tr_str_lit_len("range", 5LL)))) {
#line 195 "src/mir.tr"
                if ((cargs->len == 1LL)) {
#line 195 "src/mir.tr"
                    hi = ((HirExpr*)List_ptr_get(cargs, 0LL));
                } else if ((cargs->len == 2LL)) {
#line 197 "src/mir.tr"
                    lo = ((HirExpr*)List_ptr_get(cargs, 0LL));
#line 198 "src/mir.tr"
                    hi = ((HirExpr*)List_ptr_get(cargs, 1LL));
                }
            }
        } else if (1) {
            __auto_type _ = _t2189;
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t2188;
        /* pass */
    }
#line 201 "src/mir.tr"
    b->ix_loop_ok = 1LL;
#line 202 "src/mir.tr"
    TrStr kv = _tr_strx_concatv((v), (_tr_str_lit_len("@0", 2LL)));
#line 203 "src/mir.tr"
    TrStr klo = _pl_index_key_b(b, lo);
#line 204 "src/mir.tr"
    TrStr khi = _pl_index_key_b(b, hi);
#line 205 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 206 "src/mir.tr"
    if ((!_tr_str_eqv((klo), (_tr_str_lit_len("", 0LL))))) {
#line 207 "src/mir.tr"
        long long at = _tr_str_index_ofv((klo), (_tr_str_lit_len("@", 1LL)));
#line 208 "src/mir.tr"
        long long m = ({ TrStr _rt_t2190 = (_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))))); _tr_str_release(_rt_t2190); _wr; });
#line 209 "src/mir.tr"
        long long t = 0LL;
#line 210 "src/mir.tr"
        while (((t < m) && (t < 8LL))) {
#line 211 "src/mir.tr"
            ({ __auto_type _ord_t2191 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((klo), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2192 = (({ TrStr _tr_cl = (_ord_t2191); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2192); _tr_str_release(_ord_t2192); });
#line 212 "src/mir.tr"
            t = (t + 1LL);
        }
    }
#line 213 "src/mir.tr"
    if ((!_tr_str_eqv((khi), (_tr_str_lit_len("", 0LL))))) {
#line 214 "src/mir.tr"
        long long at2 = _tr_str_index_ofv((khi), (_tr_str_lit_len("@", 1LL)));
#line 215 "src/mir.tr"
        long long m2 = ({ TrStr _rt_t2193 = (_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))))); _tr_str_release(_rt_t2193); _wr; });
#line 216 "src/mir.tr"
        long long t2 = m2;
#line 217 "src/mir.tr"
        while ((t2 < (m2 + 3LL))) {
#line 218 "src/mir.tr"
            ({ __auto_type _ord_t2194 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((khi), 0LL, at2)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2195 = (({ TrStr _tr_cl = (_ord_t2194); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t2)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2195); _tr_str_release(_ord_t2195); });
#line 219 "src/mir.tr"
            t2 = (t2 + 1LL);
        }
    }
    _tr_str_release(kv);
    _tr_str_release(klo);
    _tr_str_release(khi);
}

__attribute__((hot)) void _ix_cond_facts(MirBuilder* b, HirExpr* c, bool want) {
#line 224 "src/mir.tr"
    if ((((unsigned long long)(c)) == ((unsigned long long)(0LL)))) {
#line 224 "src/mir.tr"
        return;
    }
#line 225 "src/mir.tr"
    __auto_type _t2196 = _TR_PTR_DEREF(c);
    if (_t2196.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2196.data.EUnaryOp.op;
__auto_type inner = _t2196.data.EUnaryOp.expr;
#line 227 "src/mir.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("!", 1LL))))) {
#line 227 "src/mir.tr"
            _ix_cond_facts(b, inner, (!want));
        }
    } else if (_t2196.tag == HirExpr_EBinOp) {
        __auto_type op = _t2196.data.EBinOp.op;
__auto_type l = _t2196.data.EBinOp.left;
__auto_type r = _t2196.data.EBinOp.right;
#line 229 "src/mir.tr"
        if (((_tr_str_eqv((op), (_tr_str_lit_len("and", 3LL))) && want) || (_tr_str_eqv((op), (_tr_str_lit_len("or", 2LL))) && (!want)))) {
#line 230 "src/mir.tr"
            _ix_cond_facts(b, l, want);
#line 231 "src/mir.tr"
            _ix_cond_facts(b, r, want);
#line 232 "src/mir.tr"
            return;
        }
#line 233 "src/mir.tr"
        bool ne = false;
#line 234 "src/mir.tr"
        if ((want && ((_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("<", 1LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))))) {
#line 234 "src/mir.tr"
            ne = true;
        }
#line 235 "src/mir.tr"
        if (((!want) && ((_tr_str_eqv((op), (_tr_str_lit_len("==", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) || _tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL)))))) {
#line 235 "src/mir.tr"
            ne = true;
        }
#line 236 "src/mir.tr"
        if ((!ne)) {
#line 236 "src/mir.tr"
            return;
        }
#line 237 "src/mir.tr"
        TrStr kl = _pl_index_key_b(b, l);
#line 238 "src/mir.tr"
        TrStr kr = _pl_index_key_b(b, r);
#line 239 "src/mir.tr"
        if ((((!_tr_str_eqv((kl), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((kr), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((kl), (kr))))) {
#line 239 "src/mir.tr"
            ({ TrStr _at_t2197 = (({ TrStr _tr_cl = (_tr_strx_concatv((kl), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kr)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(b->ix_facts, _at_t2197); _tr_str_release(_at_t2197); });
        }
        _tr_str_release(kl);
        _tr_str_release(kr);
    } else if (1) {
        __auto_type _ = _t2196;
        /* pass */
    }
}

__attribute__((hot)) bool _pl_sym_distinct(TrStr a, TrStr b) {
#line 244 "src/mir.tr"
    List_TrStr* pa = ({ TrStr _rt_t2198 = (_tr_str_slicev((a), 2LL, (_tr_str_lenv((a)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2198), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2198); _wr; });
#line 245 "src/mir.tr"
    List_TrStr* pb = ({ TrStr _rt_t2199 = (_tr_str_slicev((b), 2LL, (_tr_str_lenv((b)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2199), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2199); _wr; });
#line 246 "src/mir.tr"
    TrStr ka = List_TrStr_get(pa, 0LL);
#line 247 "src/mir.tr"
    TrStr kb = List_TrStr_get(pb, 0LL);
#line 248 "src/mir.tr"
    if (_tr_str_eqv((ka), (kb))) {
#line 248 "src/mir.tr"
        List_TrStr_free(pa);
        List_TrStr_free(pb);
        _tr_str_release(ka);
        _tr_str_release(kb);
        return false;
    }
#line 249 "src/mir.tr"
    long long aa = _tr_str_index_ofv((ka), (_tr_str_lit_len("@", 1LL)));
#line 250 "src/mir.tr"
    long long ab = _tr_str_index_ofv((kb), (_tr_str_lit_len("@", 1LL)));
#line 251 "src/mir.tr"
    if ((((aa > 0LL) && (ab > 0LL)) && ({ __auto_type _ord_t2200 = (_tr_str_slicev((ka), 0LL, aa)); __auto_type _wr = (({ TrStr _cmpa_t2201 = (_ord_t2200); TrStr _cmpb_t2202 = (_tr_str_slicev((kb), 0LL, ab)); _Bool _cmpr_t2203 = _tr_str_eqv(_cmpa_t2201, _cmpb_t2202); _tr_str_release(_cmpa_t2201); _tr_str_release(_cmpb_t2202); _cmpr_t2203; })); _wr; }))) {
#line 251 "src/mir.tr"
        List_TrStr_free(pa);
        List_TrStr_free(pb);
        _tr_str_release(ka);
        _tr_str_release(kb);
        return true;
    }
#line 252 "src/mir.tr"
    long long i = 1LL;
#line 253 "src/mir.tr"
    while ((i < pa->len)) {
#line 254 "src/mir.tr"
        if (({ TrStr _cmpa_t2204 = (List_TrStr_get(pa, i)); TrStr _cmpb_t2205 = (kb); _Bool _cmpr_t2206 = _tr_str_eqv(_cmpa_t2204, _cmpb_t2205); _tr_str_release(_cmpa_t2204); _cmpr_t2206; })) {
#line 254 "src/mir.tr"
            List_TrStr_free(pa);
            List_TrStr_free(pb);
            _tr_str_release(ka);
            _tr_str_release(kb);
            return true;
        }
#line 255 "src/mir.tr"
        i = (i + 1LL);
    }
#line 256 "src/mir.tr"
    i = 1LL;
#line 257 "src/mir.tr"
    while ((i < pb->len)) {
#line 258 "src/mir.tr"
        if (({ TrStr _cmpa_t2207 = (List_TrStr_get(pb, i)); TrStr _cmpb_t2208 = (ka); _Bool _cmpr_t2209 = _tr_str_eqv(_cmpa_t2207, _cmpb_t2208); _tr_str_release(_cmpa_t2207); _cmpr_t2209; })) {
#line 258 "src/mir.tr"
            List_TrStr_free(pa);
            List_TrStr_free(pb);
            _tr_str_release(ka);
            _tr_str_release(kb);
            return true;
        }
#line 259 "src/mir.tr"
        i = (i + 1LL);
    }
#line 260 "src/mir.tr"
    List_TrStr_free(pa);
    List_TrStr_free(pb);
    _tr_str_release(ka);
    _tr_str_release(kb);
    return false;
}

__attribute__((hot)) bool _pl_seg_may_alias(TrStr a, TrStr b) {
#line 265 "src/mir.tr"
    if (_tr_str_eqv((a), (b))) {
#line 265 "src/mir.tr"
        return true;
    }
#line 266 "src/mir.tr"
    if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[", 1LL))) && _tr_str_starts_withv((b), (_tr_str_lit_len("[", 1LL))))) {
#line 267 "src/mir.tr"
        if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[$", 2LL))) || _tr_str_starts_withv((b), (_tr_str_lit_len("[$", 2LL))))) {
#line 268 "src/mir.tr"
            if ((_tr_str_starts_withv((a), (_tr_str_lit_len("[$", 2LL))) && _tr_str_starts_withv((b), (_tr_str_lit_len("[$", 2LL))))) {
#line 268 "src/mir.tr"
                return (!_pl_sym_distinct(a, b));
            }
#line 269 "src/mir.tr"
            return true;
        }
#line 270 "src/mir.tr"
        return (_tr_str_eqv((a), (_tr_str_lit_len("[]", 2LL))) || _tr_str_eqv((b), (_tr_str_lit_len("[]", 2LL))));
    }
#line 271 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool _pl_overlap(TrStr a, TrStr b) {
#line 277 "src/mir.tr"
    if ((_tr_str_eqv((a), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((b), (_tr_str_lit_len("", 0LL))))) {
#line 277 "src/mir.tr"
        return true;
    }
#line 278 "src/mir.tr"
    if (_tr_str_eqv((a), (b))) {
#line 278 "src/mir.tr"
        return true;
    }
#line 279 "src/mir.tr"
    List_TrStr* sa = _tr_str_splitv((a), (_tr_str_lit_len(".", 1LL)));
#line 280 "src/mir.tr"
    List_TrStr* sb = _tr_str_splitv((b), (_tr_str_lit_len(".", 1LL)));
#line 281 "src/mir.tr"
    long long n = sa->len;
#line 282 "src/mir.tr"
    if ((sb->len < n)) {
#line 282 "src/mir.tr"
        n = sb->len;
    }
#line 283 "src/mir.tr"
    long long i = 0LL;
#line 284 "src/mir.tr"
    while ((i < n)) {
#line 285 "src/mir.tr"
        if (({ TrStr _at_t2210 = (List_TrStr_get(sa, i)); TrStr _at_t2211 = (List_TrStr_get(sb, i)); __auto_type _wr = ((!_pl_seg_may_alias(_at_t2210, _at_t2211))); _tr_str_release(_at_t2210); _tr_str_release(_at_t2211); _wr; })) {
#line 285 "src/mir.tr"
            List_TrStr_free(sa);
            List_TrStr_free(sb);
            return false;
        }
#line 286 "src/mir.tr"
        i = (i + 1LL);
    }
#line 287 "src/mir.tr"
    List_TrStr_free(sa);
    List_TrStr_free(sb);
    return true;
}

__attribute__((hot)) bool _is_mutating_call_on(HirExpr* val, TrStr source, TrMap* mm, TrStr bpath) {
#line 295 "src/mir.tr"
    if ((((unsigned long long)(val)) == ((unsigned long long)(0LL)))) {
#line 295 "src/mir.tr"
        return false;
    }
#line 296 "src/mir.tr"
    __auto_type _t2212 = _TR_PTR_DEREF(val);
    if (_t2212.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2212.data.EMethodCall.obj;
__auto_type method = _t2212.data.EMethodCall.method;
#line 298 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 298 "src/mir.tr"
            return false;
        }
#line 299 "src/mir.tr"
        __auto_type _t2213 = _TR_PTR_DEREF(obj);
        if (_t2213.tag == HirExpr_EIdent) {
            __auto_type onm = _t2213.data.EIdent.name;
#line 301 "src/mir.tr"
            if ((!_tr_str_eqv((onm), (source)))) {
#line 301 "src/mir.tr"
                return false;
            }
#line 303 "src/mir.tr"
            if ((((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL))))) {
#line 304 "src/mir.tr"
                return true;
            }
#line 305 "src/mir.tr"
            return ({ TrStr _dkt_t2214 = (({ TrStr _tr_cl = (_tr_strx_concatv((hir_expr_type(obj)->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2214))); _tr_str_release(_dkt_t2214); _wr; });
        } else if (_t2213.tag == HirExpr_EPropAccess) {
#line 307 "src/mir.tr"
            if (({ TrStr _cmpa_t2215 = (_pl_root(obj)); TrStr _cmpb_t2216 = (source); _Bool _cmpr_t2217 = !_tr_str_eqv(_cmpa_t2215, _cmpb_t2216); _tr_str_release(_cmpa_t2215); _cmpr_t2217; })) {
#line 307 "src/mir.tr"
                return false;
            }
#line 308 "src/mir.tr"
            if (({ TrStr _at_t2218 = (_pl_path(obj)); __auto_type _wr = ((!_pl_overlap(_at_t2218, bpath))); _tr_str_release(_at_t2218); _wr; })) {
#line 308 "src/mir.tr"
                return false;
            }
#line 309 "src/mir.tr"
            TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 310 "src/mir.tr"
            if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 311 "src/mir.tr"
                bool _trret193 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
                _tr_str_release(tn);
                return _trret193;
            }
#line 312 "src/mir.tr"
            return ({ TrStr _dkt_t2219 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2219))); _tr_str_release(_dkt_t2219); _wr; });
        } else if (1) {
            __auto_type _ = _t2213;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t2212;
        return false;
    }
}

__attribute__((hot)) MirStmt* box_mirstmt(MirStmt s) {
#line 333 "src/mir.tr"
    { /* unsafe block */
#line 334 "src/mir.tr"
        MirStmt* p = ((MirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(MirStmt)));
#line 335 "src/mir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 336 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) MirTerm* box_mirterm(MirTerm t) {
#line 339 "src/mir.tr"
    { /* unsafe block */
#line 340 "src/mir.tr"
        MirTerm* p = ((MirTerm*)_tr_c_calloc((size_t)(1LL), sizeof(MirTerm)));
#line 341 "src/mir.tr"
        (_TR_PTR_DEREF(p) = t);
#line 342 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) void _ix_count(MirBuilder* b, TrStr n) {
#line 590 "src/mir.tr"
    if (_tr_dict_contains(b->ix_stable, _tr_strz(n))) {
#line 590 "src/mir.tr"
        ({ __auto_type _ord_t2220 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) + 1LL)); _tr_dict_set(b->ix_stable, _tr_strz(n), _ord_t2220); });
    } else {
#line 591 "src/mir.tr"
        _tr_dict_set(b->ix_stable, _tr_strz(n), 1LL);
    }
}

__attribute__((hot)) void _ix_scan(MirBuilder* b, HirBlock* hb) {
#line 594 "src/mir.tr"
    long long i = 0LL;
#line 595 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 596 "src/mir.tr"
        _ix_scan_stmt(b, ((HirStmt*)List_ptr_get(hb->stmts, i)));
#line 597 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _ix_scan_stmt(MirBuilder* b, HirStmt* sp) {
#line 600 "src/mir.tr"
    if ((((unsigned long long)(sp)) == ((unsigned long long)(0LL)))) {
#line 600 "src/mir.tr"
        return;
    }
#line 601 "src/mir.tr"
    __auto_type _t2221 = _TR_PTR_DEREF(sp);
    if (_t2221.tag == HirStmt_SLet) {
        __auto_type n = _t2221.data.SLet.name;
        _ix_count(b, n);
    } else if (_t2221.tag == HirStmt_SMultiLet) {
        __auto_type ns = _t2221.data.SMultiLet.names;
#line 604 "src/mir.tr"
        long long k = 0LL;
#line 605 "src/mir.tr"
        while ((k < ns->len)) {
#line 606 "src/mir.tr"
            ({ TrStr _at_t2222 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2222); _tr_str_release(_at_t2222); });
#line 607 "src/mir.tr"
            ({ TrStr _at_t2223 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2223); _tr_str_release(_at_t2223); });
#line 608 "src/mir.tr"
            k = (k + 1LL);
        }
    } else if (_t2221.tag == HirStmt_SIf) {
        __auto_type t = _t2221.data.SIf.then_b;
__auto_type e = _t2221.data.SIf.else_b;
#line 610 "src/mir.tr"
        _ix_scan(b, t);
#line 611 "src/mir.tr"
        _ix_scan(b, e);
    } else if (_t2221.tag == HirStmt_SWhile) {
        __auto_type body = _t2221.data.SWhile.body;
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SFor) {
        __auto_type v = _t2221.data.SFor.var;
__auto_type body = _t2221.data.SFor.body;
#line 614 "src/mir.tr"
        _ix_count(b, v);
#line 615 "src/mir.tr"
        _ix_count(b, v);
#line 616 "src/mir.tr"
        if (_tr_dict_contains(b->ix_loopvar, _tr_strz(v))) {
#line 616 "src/mir.tr"
            ({ __auto_type _ord_t2224 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(v))) + 1LL)); _tr_dict_set(b->ix_loopvar, _tr_strz(v), _ord_t2224); });
        } else {
#line 617 "src/mir.tr"
            _tr_dict_set(b->ix_loopvar, _tr_strz(v), 1LL);
        }
#line 618 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SForUnpack) {
        __auto_type vs = _t2221.data.SForUnpack.vars;
__auto_type body = _t2221.data.SForUnpack.body;
#line 620 "src/mir.tr"
        long long k2 = 0LL;
#line 621 "src/mir.tr"
        while ((k2 < vs->len)) {
#line 622 "src/mir.tr"
            ({ TrStr _at_t2225 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2225); _tr_str_release(_at_t2225); });
#line 623 "src/mir.tr"
            ({ TrStr _at_t2226 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2226); _tr_str_release(_at_t2226); });
#line 624 "src/mir.tr"
            k2 = (k2 + 1LL);
        }
#line 625 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SMatch) {
        __auto_type arms = _t2221.data.SMatch.arms;
#line 627 "src/mir.tr"
        long long k3 = 0LL;
#line 628 "src/mir.tr"
        while ((k3 < arms->len)) {
#line 629 "src/mir.tr"
            _ix_scan(b, ((HirMatchArm*)List_ptr_get(arms, k3))->body);
#line 630 "src/mir.tr"
            k3 = (k3 + 1LL);
        }
    } else if (_t2221.tag == HirStmt_STry) {
        __auto_type tb = _t2221.data.STry.try_body;
__auto_type cs = _t2221.data.STry.catches;
__auto_type fb = _t2221.data.STry.finally_b;
#line 632 "src/mir.tr"
        _ix_scan(b, tb);
#line 633 "src/mir.tr"
        long long k4 = 0LL;
#line 634 "src/mir.tr"
        while ((k4 < cs->len)) {
#line 635 "src/mir.tr"
            HirCatchClause* cc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(cs, k4)));
#line 636 "src/mir.tr"
            ({ TrStr _apt_t2227 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2227); _tr_str_release(_apt_t2227); });
#line 637 "src/mir.tr"
            ({ TrStr _apt_t2228 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2228); _tr_str_release(_apt_t2228); });
#line 638 "src/mir.tr"
            _ix_scan(b, cc->body);
#line 639 "src/mir.tr"
            k4 = (k4 + 1LL);
        }
#line 640 "src/mir.tr"
        _ix_scan(b, fb);
    } else if (_t2221.tag == HirStmt_SWith) {
        __auto_type als = _t2221.data.SWith.aliases;
__auto_type body = _t2221.data.SWith.body;
#line 642 "src/mir.tr"
        long long k5 = 0LL;
#line 643 "src/mir.tr"
        while ((k5 < als->len)) {
#line 644 "src/mir.tr"
            ({ TrStr _at_t2229 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2229); _tr_str_release(_at_t2229); });
#line 645 "src/mir.tr"
            ({ TrStr _at_t2230 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2230); _tr_str_release(_at_t2230); });
#line 646 "src/mir.tr"
            k5 = (k5 + 1LL);
        }
#line 647 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2221.data.SUnsafe.body;
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_STaskGroup) {
        __auto_type body = _t2221.data.STaskGroup.body;
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t2221.data.SGpuBlock.body;
        _ix_scan(b, body);
    } else if (_t2221.tag == HirStmt_SDefer) {
        __auto_type ds = _t2221.data.SDefer.stmt;
        _ix_scan_stmt(b, ds);
    } else if (_t2221.tag == HirStmt_SChanSelect) {
        __auto_type arms2 = _t2221.data.SChanSelect.cases;
#line 653 "src/mir.tr"
        long long k6 = 0LL;
#line 654 "src/mir.tr"
        while ((k6 < arms2->len)) {
#line 655 "src/mir.tr"
            HirChanSelectArm* sa = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(arms2, k6)));
#line 656 "src/mir.tr"
            if ((!_tr_str_eqv((sa->var_name), (_tr_str_lit_len("", 0LL))))) {
#line 657 "src/mir.tr"
                ({ TrStr _apt_t2231 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2231); _tr_str_release(_apt_t2231); });
#line 658 "src/mir.tr"
                ({ TrStr _apt_t2232 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2232); _tr_str_release(_apt_t2232); });
            }
#line 659 "src/mir.tr"
            _ix_scan(b, sa->body);
#line 660 "src/mir.tr"
            k6 = (k6 + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2221;
        /* pass */
    }
}

__attribute__((hot)) bool _ix_block_exits(HirBlock* hb) {
#line 665 "src/mir.tr"
    long long i = (hb->stmts->len - 1LL);
#line 666 "src/mir.tr"
    while ((i >= 0LL)) {
#line 667 "src/mir.tr"
        __auto_type _t2233 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(hb->stmts, i)));
        if (_t2233.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2233.data.SLineMarker.n;
            /* pass */
        } else if (_t2233.tag == HirStmt_SReturn) {
            __auto_type _ = _t2233.data.SReturn.val;
            return true;
        } else if (_t2233.tag == HirStmt_SRaise) {
            __auto_type _ = _t2233.data.SRaise.val;
            return true;
        } else if (_t2233.tag == HirStmt_SBreak) {
            __auto_type _ = _t2233.data.SBreak.val;
            return true;
        } else if (_t2233.tag == HirStmt_SContinue) {
            return true;
        } else if (1) {
            __auto_type _ = _t2233;
            return false;
        }
#line 674 "src/mir.tr"
        i = (i - 1LL);
    }
#line 675 "src/mir.tr"
    return false;
}

__attribute__((hot)) void lower_enclosing_finallies(MirBuilder* b, long long min_loop_depth) {
#line 680 "src/mir.tr"
    if (((b->try_finally_blocks->len == 0LL) || (b->in_finally > 0LL))) {
#line 680 "src/mir.tr"
        return;
    }
#line 681 "src/mir.tr"
    b->in_finally = (b->in_finally + 1LL);
#line 682 "src/mir.tr"
    long long fi = (b->try_finally_blocks->len - 1LL);
#line 683 "src/mir.tr"
    while ((fi >= 0LL)) {
#line 684 "src/mir.tr"
        if ((List_i64_get(b->try_loop_depth, fi) < min_loop_depth)) {
#line 684 "src/mir.tr"
            break;
        }
#line 685 "src/mir.tr"
        HirBlock* fb = ((HirBlock*)List_ptr_get(b->try_finally_blocks, fi));
#line 686 "src/mir.tr"
        if ((fb->stmts->len > 0LL)) {
#line 687 "src/mir.tr"
            lower_stmts(b, fb);
#line 688 "src/mir.tr"
            if (MirBuilder_terminated(b)) {
#line 688 "src/mir.tr"
                b->cur = MirBuilder_new_block(b);
            }
        }
#line 689 "src/mir.tr"
        fi = (fi - 1LL);
    }
#line 690 "src/mir.tr"
    b->in_finally = (b->in_finally - 1LL);
}

__attribute__((hot)) bool _expr_has_cf(HirExpr* e) {
#line 693 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 693 "src/mir.tr"
        return false;
    }
#line 694 "src/mir.tr"
    __auto_type _t2234 = _TR_PTR_DEREF(e);
    if (_t2234.tag == HirExpr_ETryExpr) {
        return true;
    } else if (_t2234.tag == HirExpr_EDo) {
        return true;
    } else if (_t2234.tag == HirExpr_EMatchExpr) {
        return true;
    } else if (_t2234.tag == HirExpr_ELoop) {
        return true;
    } else if (_t2234.tag == HirExpr_EWhileExpr) {
        return true;
    } else if (_t2234.tag == HirExpr_ETry) {
        return true;
    } else if (_t2234.tag == HirExpr_EBinOp) {
        __auto_type l = _t2234.data.EBinOp.left;
__auto_type r = _t2234.data.EBinOp.right;
        return (_expr_has_cf(l) || _expr_has_cf(r));
    } else if (_t2234.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2234.data.EUnaryOp.expr;
        return _expr_has_cf(x);
    } else if (_t2234.tag == HirExpr_ECall) {
        __auto_type callee = _t2234.data.ECall.callee;
__auto_type args = _t2234.data.ECall.args;
#line 704 "src/mir.tr"
        if (_expr_has_cf(callee)) {
#line 704 "src/mir.tr"
            return true;
        }
#line 705 "src/mir.tr"
        long long i = 0LL;
#line 706 "src/mir.tr"
        while ((i < args->len)) {
#line 707 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 707 "src/mir.tr"
                return true;
            }
#line 708 "src/mir.tr"
            i = (i + 1LL);
        }
#line 709 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2234.data.EMethodCall.obj;
__auto_type args = _t2234.data.EMethodCall.args;
#line 711 "src/mir.tr"
        if (_expr_has_cf(obj)) {
#line 711 "src/mir.tr"
            return true;
        }
#line 712 "src/mir.tr"
        long long i = 0LL;
#line 713 "src/mir.tr"
        while ((i < args->len)) {
#line 714 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 714 "src/mir.tr"
                return true;
            }
#line 715 "src/mir.tr"
            i = (i + 1LL);
        }
#line 716 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2234.data.EPropAccess.obj;
        return _expr_has_cf(obj);
    } else if (_t2234.tag == HirExpr_EIndex) {
        __auto_type obj = _t2234.data.EIndex.obj;
__auto_type idx = _t2234.data.EIndex._tr_v_index;
        return (_expr_has_cf(obj) || _expr_has_cf(idx));
    } else if (_t2234.tag == HirExpr_ECast) {
        __auto_type x = _t2234.data.ECast.expr;
        return _expr_has_cf(x);
    } else if (_t2234.tag == HirExpr_EAwait) {
        __auto_type x = _t2234.data.EAwait.expr;
        return _expr_has_cf(x);
    } else if (_t2234.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2234.data.EAwaitTimeout.expr;
__auto_type t = _t2234.data.EAwaitTimeout.timeout_ms;
        return (_expr_has_cf(x) || _expr_has_cf(t));
    } else if (_t2234.tag == HirExpr_EYield) {
        __auto_type x = _t2234.data.EYield.expr;
        return _expr_has_cf(x);
    } else if (_t2234.tag == HirExpr_EIfElse) {
        __auto_type c = _t2234.data.EIfElse.cond;
__auto_type t = _t2234.data.EIfElse.then_e;
__auto_type f = _t2234.data.EIfElse.else_e;
        return ((_expr_has_cf(c) || _expr_has_cf(t)) || _expr_has_cf(f));
    } else if (_t2234.tag == HirExpr_EFString) {
        __auto_type parts = _t2234.data.EFString.parts;
#line 725 "src/mir.tr"
        long long i = 0LL;
#line 726 "src/mir.tr"
        while ((i < parts->len)) {
#line 727 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 728 "src/mir.tr"
            if ((p->is_expr && _expr_has_cf(p->expr))) {
#line 728 "src/mir.tr"
                return true;
            }
#line 729 "src/mir.tr"
            long long si = 0LL;
#line 730 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 731 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(p->spec_args, si)))) {
#line 731 "src/mir.tr"
                    return true;
                }
#line 732 "src/mir.tr"
                si = (si + 1LL);
            }
#line 733 "src/mir.tr"
            i = (i + 1LL);
        }
#line 734 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_EList) {
        __auto_type items = _t2234.data.EList.items;
#line 736 "src/mir.tr"
        long long i = 0LL;
#line 737 "src/mir.tr"
        while ((i < items->len)) {
#line 738 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 738 "src/mir.tr"
                return true;
            }
#line 739 "src/mir.tr"
            i = (i + 1LL);
        }
#line 740 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_ESet) {
        __auto_type items = _t2234.data.ESet.items;
#line 742 "src/mir.tr"
        long long i = 0LL;
#line 743 "src/mir.tr"
        while ((i < items->len)) {
#line 744 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 744 "src/mir.tr"
                return true;
            }
#line 745 "src/mir.tr"
            i = (i + 1LL);
        }
#line 746 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_ETuple) {
        __auto_type items = _t2234.data.ETuple.items;
#line 748 "src/mir.tr"
        long long i = 0LL;
#line 749 "src/mir.tr"
        while ((i < items->len)) {
#line 750 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 750 "src/mir.tr"
                return true;
            }
#line 751 "src/mir.tr"
            i = (i + 1LL);
        }
#line 752 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_EDict) {
        __auto_type ks = _t2234.data.EDict.keys;
__auto_type vs = _t2234.data.EDict.vals;
#line 754 "src/mir.tr"
        long long i = 0LL;
#line 755 "src/mir.tr"
        while ((i < ks->len)) {
#line 756 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(ks, i)))) {
#line 756 "src/mir.tr"
                return true;
            }
#line 757 "src/mir.tr"
            i = (i + 1LL);
        }
#line 758 "src/mir.tr"
        long long j = 0LL;
#line 759 "src/mir.tr"
        while ((j < vs->len)) {
#line 760 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(vs, j)))) {
#line 760 "src/mir.tr"
                return true;
            }
#line 761 "src/mir.tr"
            j = (j + 1LL);
        }
#line 762 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2234.data.ESuperMethodCall.args;
#line 764 "src/mir.tr"
        long long i = 0LL;
#line 765 "src/mir.tr"
        while ((i < args->len)) {
#line 766 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 766 "src/mir.tr"
                return true;
            }
#line 767 "src/mir.tr"
            i = (i + 1LL);
        }
#line 768 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_ESlice) {
        __auto_type s = _t2234.data.ESlice.start;
__auto_type e2 = _t2234.data.ESlice.stop;
__auto_type st = _t2234.data.ESlice.step;
        return ((_expr_has_cf(s) || _expr_has_cf(e2)) || _expr_has_cf(st));
    } else if (_t2234.tag == HirExpr_ERange) {
        __auto_type s = _t2234.data.ERange.start;
__auto_type e2 = _t2234.data.ERange.end;
        return (_expr_has_cf(s) || _expr_has_cf(e2));
    } else if (_t2234.tag == HirExpr_EListComp) {
        __auto_type el = _t2234.data.EListComp.element;
__auto_type gens = _t2234.data.EListComp.generators;
#line 772 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 772 "src/mir.tr"
            return true;
        }
#line 773 "src/mir.tr"
        long long i = 0LL;
#line 774 "src/mir.tr"
        while ((i < gens->len)) {
#line 775 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 776 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 776 "src/mir.tr"
                return true;
            }
#line 777 "src/mir.tr"
            long long ji = 0LL;
#line 778 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 779 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 779 "src/mir.tr"
                    return true;
                }
#line 780 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 781 "src/mir.tr"
            i = (i + 1LL);
        }
#line 782 "src/mir.tr"
        return false;
    } else if (_t2234.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2234.data.EGeneratorExpr.element;
__auto_type gens = _t2234.data.EGeneratorExpr.generators;
#line 784 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 784 "src/mir.tr"
            return true;
        }
#line 785 "src/mir.tr"
        long long i = 0LL;
#line 786 "src/mir.tr"
        while ((i < gens->len)) {
#line 787 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 788 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 788 "src/mir.tr"
                return true;
            }
#line 789 "src/mir.tr"
            long long ji = 0LL;
#line 790 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 791 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 791 "src/mir.tr"
                    return true;
                }
#line 792 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 793 "src/mir.tr"
            i = (i + 1LL);
        }
#line 794 "src/mir.tr"
        return false;
    } else if (1) {
        __auto_type _ = _t2234;
        return false;
    }
}

__attribute__((hot)) void _lower_pat_bindings(MirBuilder* b, Pattern pat, HirExpr* subj) {
#line 799 "src/mir.tr"
    if ((!b->total_mode)) {
#line 799 "src/mir.tr"
        return;
    }
#line 800 "src/mir.tr"
    __auto_type _t2235 = pat;
    if (_t2235.tag == Pattern_PBind) {
        __auto_type nm = _t2235.data.PBind.name;
#line 802 "src/mir.tr"
        if (((!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("_", 1LL)))))) {
#line 802 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, subj));
        }
    } else if (_t2235.tag == Pattern_PVariantBind) {
        __auto_type fld = _t2235.data.PVariantBind.field;
#line 804 "src/mir.tr"
        if (((!_tr_str_eqv((fld), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fld), (_tr_str_lit_len("_", 1LL)))))) {
#line 804 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fld, subj));
        }
    } else if (_t2235.tag == Pattern_PVariantBindMany) {
        __auto_type flds = _t2235.data.PVariantBindMany.fields;
#line 806 "src/mir.tr"
        long long fi = 0LL;
#line 807 "src/mir.tr"
        while ((fi < flds->len)) {
#line 808 "src/mir.tr"
            TrStr fnm = List_TrStr_get(flds, fi);
#line 809 "src/mir.tr"
            if (((!_tr_str_eqv((fnm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fnm), (_tr_str_lit_len("_", 1LL)))))) {
#line 809 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fnm, subj));
            }
#line 810 "src/mir.tr"
            fi = (fi + 1LL);
            _tr_str_release(fnm);
        }
    } else if (_t2235.tag == Pattern_PTuple) {
        __auto_type fa = _t2235.data.PTuple.first;
__auto_type fb = _t2235.data.PTuple.second;
#line 812 "src/mir.tr"
        if (((!_tr_str_eqv((fa), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fa), (_tr_str_lit_len("_", 1LL)))))) {
#line 812 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fa, subj));
        }
#line 813 "src/mir.tr"
        if (((!_tr_str_eqv((fb), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fb), (_tr_str_lit_len("_", 1LL)))))) {
#line 813 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fb, subj));
        }
    } else if (_t2235.tag == Pattern_POr) {
        __auto_type pats = _t2235.data.POr.patterns;
#line 815 "src/mir.tr"
        if ((pats->len > 0LL)) {
#line 815 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(pats, 0LL), subj);
        }
    } else if (_t2235.tag == Pattern_PVariantNested) {
        __auto_type subs = _t2235.data.PVariantNested.subs;
#line 817 "src/mir.tr"
        long long si = 0LL;
#line 818 "src/mir.tr"
        while ((si < subs->len)) {
#line 819 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(subs, si), subj);
#line 820 "src/mir.tr"
            si = (si + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2235;
        /* pass */
    }
}

__attribute__((hot)) void lower_try_total(MirBuilder* b, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b) {
#line 825 "src/mir.tr"
    long long try_entry = MirBuilder_new_block(b);
#line 826 "src/mir.tr"
    long long try_body_bb = MirBuilder_new_block(b);
#line 827 "src/mir.tr"
    long long catch_dispatch = (-1LL);
#line 828 "src/mir.tr"
    if ((catches->len > 0LL)) {
#line 828 "src/mir.tr"
        catch_dispatch = MirBuilder_new_block(b);
    }
#line 829 "src/mir.tr"
    long long fin_bb = MirBuilder_new_block(b);
#line 830 "src/mir.tr"
    long long after_bb = MirBuilder_new_block(b);
#line 831 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 831 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_entry));
    }
#line 832 "src/mir.tr"
    b->cur = try_entry;
#line 833 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 834 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), try_body_bb, catch_dispatch));
    } else {
#line 836 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_body_bb));
    }
#line 837 "src/mir.tr"
    List_i64_append(b->try_catch_targets, catch_dispatch);
#line 838 "src/mir.tr"
    List_ptr_append(b->try_finally_blocks, _tr_obj_retain(finally_b));
#line 839 "src/mir.tr"
    List_i64_append(b->try_loop_depth, b->loop_break->len);
#line 840 "src/mir.tr"
    b->cur = try_body_bb;
#line 841 "src/mir.tr"
    lower_stmts(b, try_body);
#line 842 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 842 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
    }
#line 843 "src/mir.tr"
    List_i64_pop(b->try_catch_targets);
#line 844 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 845 "src/mir.tr"
        long long cur_disp = catch_dispatch;
#line 846 "src/mir.tr"
        long long tci = 0LL;
#line 847 "src/mir.tr"
        while ((tci < catches->len)) {
#line 848 "src/mir.tr"
            HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 849 "src/mir.tr"
            long long cb = MirBuilder_new_block(b);
#line 850 "src/mir.tr"
            b->cur = cur_disp;
#line 851 "src/mir.tr"
            if (((tci + 1LL) < catches->len)) {
#line 852 "src/mir.tr"
                long long next_disp = MirBuilder_new_block(b);
#line 853 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), cb, next_disp));
#line 854 "src/mir.tr"
                cur_disp = next_disp;
            } else {
#line 856 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(cb));
            }
#line 857 "src/mir.tr"
            b->cur = cb;
#line 858 "src/mir.tr"
            if (((!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 859 "src/mir.tr"
                ({ TrStr _apt_t2236 = _tr_str_retain(tcc->err_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2236, ((HirExpr*)(0LL)))); _tr_str_release(_apt_t2236); });
            }
#line 860 "src/mir.tr"
            lower_stmts(b, tcc->body);
#line 861 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 861 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
            }
#line 862 "src/mir.tr"
            tci = (tci + 1LL);
        }
    }
#line 863 "src/mir.tr"
    ((HirBlock*)List_ptr_pop(b->try_finally_blocks));
#line 864 "src/mir.tr"
    List_i64_pop(b->try_loop_depth);
#line 865 "src/mir.tr"
    b->cur = fin_bb;
#line 866 "src/mir.tr"
    lower_stmts(b, finally_b);
#line 867 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 867 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(after_bb));
    }
#line 868 "src/mir.tr"
    b->cur = after_bb;
}

__attribute__((hot)) void lower_expr_effects(MirBuilder* b, HirExpr* e) {
#line 872 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 872 "src/mir.tr"
        return;
    }
#line 873 "src/mir.tr"
    if ((!_expr_has_cf(e))) {
#line 873 "src/mir.tr"
        return;
    }
#line 874 "src/mir.tr"
    __auto_type _t2237 = _TR_PTR_DEREF(e);
    if (_t2237.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2237.data.ETryExpr.expr;
#line 876 "src/mir.tr"
        lower_expr_effects(b, inner);
#line 877 "src/mir.tr"
        long long ok_bb = MirBuilder_new_block(b);
#line 878 "src/mir.tr"
        long long err_bb = MirBuilder_new_block(b);
#line 879 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TUnwindBranch(inner, ok_bb, err_bb));
#line 880 "src/mir.tr"
        b->cur = err_bb;
#line 881 "src/mir.tr"
        lower_enclosing_finallies(b, 0LL);
#line 882 "src/mir.tr"
        lower_defers(b);
#line 883 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 883 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 884 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TRaise(((HirExpr*)(0LL))));
#line 885 "src/mir.tr"
        b->cur = ok_bb;
    } else if (_t2237.tag == HirExpr_EDo) {
        __auto_type body = _t2237.data.EDo.body;
#line 887 "src/mir.tr"
        lower_stmts(b, body);
    } else if (_t2237.tag == HirExpr_ETry) {
        __auto_type tb = _t2237.data.ETry.try_body;
__auto_type cs = _t2237.data.ETry.catches;
__auto_type fb = _t2237.data.ETry.finally_b;
#line 889 "src/mir.tr"
        lower_try_total(b, tb, cs, fb);
    } else if (_t2237.tag == HirExpr_EMatchExpr) {
        __auto_type subj = _t2237.data.EMatchExpr.subj;
__auto_type arms = _t2237.data.EMatchExpr.arms;
#line 891 "src/mir.tr"
        lower_expr_effects(b, subj);
#line 892 "src/mir.tr"
        long long me_exit = MirBuilder_new_block(b);
#line 893 "src/mir.tr"
        long long mai = 0LL;
#line 894 "src/mir.tr"
        while ((mai < arms->len)) {
#line 895 "src/mir.tr"
            HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(arms, mai));
#line 896 "src/mir.tr"
            long long arm_body = MirBuilder_new_block(b);
#line 897 "src/mir.tr"
            long long arm_next = MirBuilder_new_block(b);
#line 898 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(subj, arm_body, arm_next));
#line 899 "src/mir.tr"
            b->cur = arm_body;
#line 900 "src/mir.tr"
            _lower_pat_bindings(b, marm->pat, subj);
#line 901 "src/mir.tr"
            if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 902 "src/mir.tr"
                lower_expr_effects(b, marm->guard);
#line 903 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
            }
#line 904 "src/mir.tr"
            lower_stmts(b, marm->body);
#line 905 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 905 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
            }
#line 906 "src/mir.tr"
            b->cur = arm_next;
#line 907 "src/mir.tr"
            mai = (mai + 1LL);
        }
#line 908 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 908 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
        }
#line 909 "src/mir.tr"
        b->cur = me_exit;
    } else if (_t2237.tag == HirExpr_ELoop) {
        __auto_type body = _t2237.data.ELoop.body;
#line 911 "src/mir.tr"
        long long l_hdr = MirBuilder_new_block(b);
#line 912 "src/mir.tr"
        long long l_exit = MirBuilder_new_block(b);
#line 913 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
#line 914 "src/mir.tr"
        b->cur = l_hdr;
#line 915 "src/mir.tr"
        List_i64_append(b->loop_continue, l_hdr);
#line 916 "src/mir.tr"
        List_i64_append(b->loop_break, l_exit);
#line 917 "src/mir.tr"
        lower_stmts(b, body);
#line 918 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 919 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 920 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 920 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
        }
#line 921 "src/mir.tr"
        b->cur = l_exit;
    } else if (_t2237.tag == HirExpr_EWhileExpr) {
        __auto_type cond = _t2237.data.EWhileExpr.cond;
__auto_type body = _t2237.data.EWhileExpr.body;
__auto_type else_body = _t2237.data.EWhileExpr.else_body;
#line 923 "src/mir.tr"
        long long w_hdr = MirBuilder_new_block(b);
#line 924 "src/mir.tr"
        long long w_body = MirBuilder_new_block(b);
#line 925 "src/mir.tr"
        long long w_else = MirBuilder_new_block(b);
#line 926 "src/mir.tr"
        long long w_exit = MirBuilder_new_block(b);
#line 927 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
#line 928 "src/mir.tr"
        b->cur = w_hdr;
#line 929 "src/mir.tr"
        lower_expr_effects(b, cond);
#line 930 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, w_body, w_else));
#line 931 "src/mir.tr"
        b->cur = w_body;
#line 932 "src/mir.tr"
        List_i64_append(b->loop_continue, w_hdr);
#line 933 "src/mir.tr"
        List_i64_append(b->loop_break, w_exit);
#line 934 "src/mir.tr"
        lower_stmts(b, body);
#line 935 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 936 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 937 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 937 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
        }
#line 938 "src/mir.tr"
        b->cur = w_else;
#line 939 "src/mir.tr"
        lower_stmts(b, else_body);
#line 940 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 940 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_exit));
        }
#line 941 "src/mir.tr"
        b->cur = w_exit;
    } else if (_t2237.tag == HirExpr_EIfElse) {
        __auto_type c = _t2237.data.EIfElse.cond;
__auto_type t = _t2237.data.EIfElse.then_e;
__auto_type f = _t2237.data.EIfElse.else_e;
#line 943 "src/mir.tr"
        lower_expr_effects(b, c);
#line 944 "src/mir.tr"
        if ((_expr_has_cf(t) || _expr_has_cf(f))) {
#line 945 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 946 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 947 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 948 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(c, tb, eb));
#line 949 "src/mir.tr"
            b->cur = tb;
#line 950 "src/mir.tr"
            lower_expr_effects(b, t);
#line 951 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 951 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 952 "src/mir.tr"
            b->cur = eb;
#line 953 "src/mir.tr"
            lower_expr_effects(b, f);
#line 954 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 954 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 955 "src/mir.tr"
            b->cur = jb;
        }
    } else if (_t2237.tag == HirExpr_EBinOp) {
        __auto_type l = _t2237.data.EBinOp.left;
__auto_type r = _t2237.data.EBinOp.right;
#line 957 "src/mir.tr"
        lower_expr_effects(b, l);
#line 958 "src/mir.tr"
        lower_expr_effects(b, r);
    } else if (_t2237.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2237.data.EUnaryOp.expr;
        lower_expr_effects(b, x);
    } else if (_t2237.tag == HirExpr_ECall) {
        __auto_type callee = _t2237.data.ECall.callee;
__auto_type args = _t2237.data.ECall.args;
#line 961 "src/mir.tr"
        lower_expr_effects(b, callee);
#line 962 "src/mir.tr"
        long long i = 0LL;
#line 963 "src/mir.tr"
        while ((i < args->len)) {
#line 964 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 965 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2237.data.EMethodCall.obj;
__auto_type args = _t2237.data.EMethodCall.args;
#line 967 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 968 "src/mir.tr"
        long long i = 0LL;
#line 969 "src/mir.tr"
        while ((i < args->len)) {
#line 970 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 971 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2237.data.EPropAccess.obj;
        lower_expr_effects(b, obj);
    } else if (_t2237.tag == HirExpr_EIndex) {
        __auto_type obj = _t2237.data.EIndex.obj;
__auto_type idx = _t2237.data.EIndex._tr_v_index;
#line 974 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 975 "src/mir.tr"
        lower_expr_effects(b, idx);
    } else if (_t2237.tag == HirExpr_ECast) {
        __auto_type x = _t2237.data.ECast.expr;
        lower_expr_effects(b, x);
    } else if (_t2237.tag == HirExpr_EAwait) {
        __auto_type x = _t2237.data.EAwait.expr;
        lower_expr_effects(b, x);
    } else if (_t2237.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2237.data.EAwaitTimeout.expr;
__auto_type t = _t2237.data.EAwaitTimeout.timeout_ms;
#line 979 "src/mir.tr"
        lower_expr_effects(b, x);
#line 980 "src/mir.tr"
        lower_expr_effects(b, t);
    } else if (_t2237.tag == HirExpr_EYield) {
        __auto_type x = _t2237.data.EYield.expr;
        lower_expr_effects(b, x);
    } else if (_t2237.tag == HirExpr_EFString) {
        __auto_type parts = _t2237.data.EFString.parts;
#line 983 "src/mir.tr"
        long long i = 0LL;
#line 984 "src/mir.tr"
        while ((i < parts->len)) {
#line 985 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 986 "src/mir.tr"
            if (p->is_expr) {
#line 986 "src/mir.tr"
                lower_expr_effects(b, p->expr);
            }
#line 987 "src/mir.tr"
            long long si = 0LL;
#line 988 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 989 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(p->spec_args, si)));
#line 990 "src/mir.tr"
                si = (si + 1LL);
            }
#line 991 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_EList) {
        __auto_type items = _t2237.data.EList.items;
#line 993 "src/mir.tr"
        long long i = 0LL;
#line 994 "src/mir.tr"
        while ((i < items->len)) {
#line 995 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 996 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_ESet) {
        __auto_type items = _t2237.data.ESet.items;
#line 998 "src/mir.tr"
        long long i = 0LL;
#line 999 "src/mir.tr"
        while ((i < items->len)) {
#line 1000 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1001 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_ETuple) {
        __auto_type items = _t2237.data.ETuple.items;
#line 1003 "src/mir.tr"
        long long i = 0LL;
#line 1004 "src/mir.tr"
        while ((i < items->len)) {
#line 1005 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1006 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_EDict) {
        __auto_type ks = _t2237.data.EDict.keys;
__auto_type vs = _t2237.data.EDict.vals;
#line 1008 "src/mir.tr"
        long long i = 0LL;
#line 1009 "src/mir.tr"
        while ((i < ks->len)) {
#line 1010 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(ks, i)));
#line 1011 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1012 "src/mir.tr"
        long long j = 0LL;
#line 1013 "src/mir.tr"
        while ((j < vs->len)) {
#line 1014 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(vs, j)));
#line 1015 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2237.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2237.data.ESuperMethodCall.args;
#line 1017 "src/mir.tr"
        long long i = 0LL;
#line 1018 "src/mir.tr"
        while ((i < args->len)) {
#line 1019 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1020 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2237.tag == HirExpr_ESlice) {
        __auto_type s = _t2237.data.ESlice.start;
__auto_type e2 = _t2237.data.ESlice.stop;
__auto_type st = _t2237.data.ESlice.step;
#line 1022 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1023 "src/mir.tr"
        lower_expr_effects(b, e2);
#line 1024 "src/mir.tr"
        lower_expr_effects(b, st);
    } else if (_t2237.tag == HirExpr_ERange) {
        __auto_type s = _t2237.data.ERange.start;
__auto_type e2 = _t2237.data.ERange.end;
#line 1026 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1027 "src/mir.tr"
        lower_expr_effects(b, e2);
    } else if (_t2237.tag == HirExpr_EListComp) {
        __auto_type el = _t2237.data.EListComp.element;
__auto_type gens = _t2237.data.EListComp.generators;
#line 1029 "src/mir.tr"
        long long i = 0LL;
#line 1030 "src/mir.tr"
        while ((i < gens->len)) {
#line 1031 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1032 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1033 "src/mir.tr"
            long long ji = 0LL;
#line 1034 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1035 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1036 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1037 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1038 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (_t2237.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2237.data.EGeneratorExpr.element;
__auto_type gens = _t2237.data.EGeneratorExpr.generators;
#line 1040 "src/mir.tr"
        long long i = 0LL;
#line 1041 "src/mir.tr"
        while ((i < gens->len)) {
#line 1042 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1043 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1044 "src/mir.tr"
            long long ji = 0LL;
#line 1045 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1046 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1047 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1048 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1049 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (1) {
        __auto_type _ = _t2237;
        /* pass */
    }
}

__attribute__((hot)) void lower_stmts(MirBuilder* b, HirBlock* hb) {
#line 1054 "src/mir.tr"
    HirBlock* saved_hb = _tr_obj_retain(b->cur_hb);
#line 1055 "src/mir.tr"
    long long saved_facts = b->ix_facts->len;
#line 1056 "src/mir.tr"
    HirBlock* _cltmp_t2238 = _tr_obj_retain(hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2238;
#line 1057 "src/mir.tr"
    long long i = 0LL;
#line 1058 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 1059 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1062 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1063 "src/mir.tr"
        HirStmt* sp = ((HirStmt*)List_ptr_get(hb->stmts, i));
#line 1064 "src/mir.tr"
        __auto_type _t2239 = _TR_PTR_DEREF(sp);
        if (_t2239.tag == HirStmt_SLet) {
            __auto_type nm = _t2239.data.SLet.name;
__auto_type slet_m = _t2239.data.SLet.is_mut;
__auto_type slet_ty = _t2239.data.SLet.ty;
__auto_type val = _t2239.data.SLet.val;
#line 1066 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1067 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, val));
#line 1070 "src/mir.tr"
            if (((((!slet_m) && (!slet_ty->is_borrow)) && _tr_dict_contains(b->ix_stable, _tr_strz(nm))) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(nm))) == 1LL))) {
#line 1072 "src/mir.tr"
                b->ix_loop_ok = 1LL;
#line 1073 "src/mir.tr"
                TrStr sk = _pl_index_key_b(b, val);
#line 1074 "src/mir.tr"
                b->ix_loop_ok = 0LL;
#line 1075 "src/mir.tr"
                if ((_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))) && (b->loop_continue->len == 0LL))) {
#line 1075 "src/mir.tr"
                    TrStr _strtmp_t2240 = _tr_strx_concatv((nm), (_tr_str_lit_len("@0", 2LL)));
                    _tr_str_release(sk);
                    sk = _strtmp_t2240;
                }
#line 1076 "src/mir.tr"
                if ((!_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))))) {
#line 1076 "src/mir.tr"
                    _tr_dict_set_str(b->ix_canon, _tr_strz(nm), _tr_str_box(_tr_str_retain(sk)));
                }
                _tr_str_release(sk);
            }
#line 1081 "src/mir.tr"
            if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1082 "src/mir.tr"
                __auto_type _t2241 = _TR_PTR_DEREF(val);
                if (_t2241.tag == HirExpr_EClosure) {
                    __auto_type ccaps = _t2241.data.EClosure.captures;
#line 1084 "src/mir.tr"
                    long long cci = 0LL;
#line 1085 "src/mir.tr"
                    while ((cci < ccaps->len)) {
#line 1086 "src/mir.tr"
                        if ((!((HirParam*)List_ptr_get(ccaps, cci))->by_val)) {
#line 1086 "src/mir.tr"
                            ({ TrStr _apt_t2242 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cci))->name); MirBuilder_record_borrow(b, nm, _apt_t2242, false); _tr_str_release(_apt_t2242); });
                        }
#line 1087 "src/mir.tr"
                        cci = (cci + 1LL);
                    }
                } else if (1) {
                    __auto_type _ = _t2241;
                    /* pass */
                }
            }
#line 1092 "src/mir.tr"
            if ((slet_ty->is_borrow && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 1093 "src/mir.tr"
                bool _slet_mut = false;
#line 1094 "src/mir.tr"
                __auto_type _t2243 = _TR_PTR_DEREF(sp);
                if (_t2243.tag == HirStmt_SLet) {
                    __auto_type _sm = _t2243.data.SLet.is_mut;
                    _slet_mut = _sm;
                } else if (1) {
                    __auto_type _ = _t2243;
                    /* pass */
                }
#line 1097 "src/mir.tr"
                __auto_type _t2244 = _TR_PTR_DEREF(val);
                if (_t2244.tag == HirExpr_EIdent) {
                    __auto_type src_nm = _t2244.data.EIdent.name;
                    MirBuilder_record_borrow(b, nm, src_nm, (_slet_mut || slet_ty->is_mut_borrow));
                } else if (_t2244.tag == HirExpr_EMethodCall) {
                    __auto_type mobj = _t2244.data.EMethodCall.obj;
__auto_type mmethod = _t2244.data.EMethodCall.method;
#line 1104 "src/mir.tr"
                    if ((_tr_str_eqv((mmethod), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((mmethod), (_tr_str_lit_len("get_or", 6LL))))) {
#line 1105 "src/mir.tr"
                        __auto_type _t2245 = _TR_PTR_DEREF(mobj);
                        if (_t2245.tag == HirExpr_EIdent) {
                            __auto_type cnm = _t2245.data.EIdent.name;
                            MirBuilder_record_coll_borrow(b, nm, cnm, (_slet_mut || slet_ty->is_mut_borrow));
                        } else if (1) {
                            __auto_type _ = _t2245;
                            /* pass */
                        }
                    }
                } else if (_t2244.tag == HirExpr_EPropAccess) {
#line 1110 "src/mir.tr"
                    TrStr pb_root = _pl_root(val);
#line 1111 "src/mir.tr"
                    if ((!_tr_str_eqv((pb_root), (_tr_str_lit_len("", 0LL))))) {
#line 1111 "src/mir.tr"
                        ({ TrStr _ord_t2246 = (_pl_path_bl(b, val)); __auto_type _ord_t2247 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, pb_root, _ord_t2246, _ord_t2247); _tr_str_release(_ord_t2246); });
                    }
                    _tr_str_release(pb_root);
                } else if (_t2244.tag == HirExpr_EIndex) {
                    __auto_type iobj = _t2244.data.EIndex.obj;
#line 1114 "src/mir.tr"
                    __auto_type _t2248 = _TR_PTR_DEREF(iobj);
                    if (_t2248.tag == HirExpr_EIdent) {
                        __auto_type cnm2 = _t2248.data.EIdent.name;
#line 1116 "src/mir.tr"
                        MirBuilder_record_coll_borrow(b, nm, cnm2, (_slet_mut || slet_ty->is_mut_borrow));
#line 1117 "src/mir.tr"
                        __auto_type _asg_t2249 = _pl_path_bl(b, val);
                        ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->chk_path = _tr_str_retain(_asg_t2249);
                        _tr_str_release(_asg_t2249);
                    } else if (_t2248.tag == HirExpr_EPropAccess) {
#line 1122 "src/mir.tr"
                        TrStr ib_root = _pl_root(iobj);
#line 1123 "src/mir.tr"
                        if ((!_tr_str_eqv((ib_root), (_tr_str_lit_len("", 0LL))))) {
#line 1124 "src/mir.tr"
                            ({ TrStr _ord_t2250 = (_pl_path_bl(b, val)); __auto_type _ord_t2251 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, ib_root, _ord_t2250, _ord_t2251); _tr_str_release(_ord_t2250); });
#line 1125 "src/mir.tr"
                            ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->check_only = true;
                        }
                        _tr_str_release(ib_root);
                    } else if (1) {
                        __auto_type _ = _t2248;
                        /* pass */
                    }
                } else if (1) {
                    __auto_type _ = _t2244;
                    /* pass */
                }
            }
        } else if (_t2239.tag == HirStmt_SAssign) {
            __auto_type tgt = _t2239.data.SAssign.target;
__auto_type val = _t2239.data.SAssign.val;
#line 1129 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1132 "src/mir.tr"
            __auto_type _t2252 = _TR_PTR_DEREF(tgt);
            if (_t2252.tag == HirExpr_EIdent) {
                __auto_type tn = _t2252.data.EIdent.name;
                MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(tn, val));
            } else if (1) {
                __auto_type _ = _t2252;
#line 1135 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(val));
#line 1136 "src/mir.tr"
                TrStr pw_root = _pl_root(tgt);
#line 1137 "src/mir.tr"
                if ((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL))))) {
#line 1137 "src/mir.tr"
                    ({ TrStr _at_t2253 = (_pl_path_bl(b, tgt)); MirBuilder_record_pwrite(b, pw_root, _at_t2253); _tr_str_release(_at_t2253); });
                }
#line 1139 "src/mir.tr"
                if (((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL)))) && hir_expr_type(tgt)->is_borrow)) {
#line 1140 "src/mir.tr"
                    TrStr fr_src = _pl_root(val);
#line 1141 "src/mir.tr"
                    if (((!_tr_str_eqv((fr_src), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fr_src), (pw_root))))) {
#line 1142 "src/mir.tr"
                        __auto_type _t2254 = _TR_PTR_DEREF(val);
                        if (_t2254.tag == HirExpr_EIdent) {
                            MirBuilder_record_borrow(b, pw_root, fr_src, false);
                        } else if (1) {
                            __auto_type _ = _t2254;
                            ({ TrStr _at_t2255 = (_pl_path_b(b, val)); MirBuilder_record_path_borrow(b, pw_root, fr_src, _at_t2255, false); _tr_str_release(_at_t2255); });
                        }
                    }
                    _tr_str_release(fr_src);
                }
                _tr_str_release(pw_root);
            }
        } else if (_t2239.tag == HirStmt_SExpr) {
            __auto_type e = _t2239.data.SExpr.expr;
#line 1146 "src/mir.tr"
            lower_expr_effects(b, e);
#line 1147 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(e));
#line 1149 "src/mir.tr"
            __auto_type _t2256 = _TR_PTR_DEREF(e);
            if (_t2256.tag == HirExpr_EMethodCall) {
                __auto_type hobj = _t2256.data.EMethodCall.obj;
__auto_type hm = _t2256.data.EMethodCall.method;
__auto_type hargs = _t2256.data.EMethodCall.args;
#line 1151 "src/mir.tr"
                if (((_tr_str_eqv((hm), (_tr_str_lit_len("append", 6LL))) || _tr_str_eqv((hm), (_tr_str_lit_len("push", 4LL)))) || _tr_str_eqv((hm), (_tr_str_lit_len("insert", 6LL))))) {
#line 1152 "src/mir.tr"
                    __auto_type _t2257 = _TR_PTR_DEREF(hobj);
                    if (_t2257.tag == HirExpr_EIdent) {
                        __auto_type hname = _t2257.data.EIdent.name;
__auto_type hty = _t2257.data.EIdent.ty;
#line 1154 "src/mir.tr"
                        if (((hty->args->len > 0LL) && _TR_PTR_DEREF(((AstType**)List_ptr_get(hty->args, 0LL)))->is_borrow)) {
#line 1155 "src/mir.tr"
                            long long hai = 0LL;
#line 1156 "src/mir.tr"
                            while ((hai < hargs->len)) {
#line 1157 "src/mir.tr"
                                __auto_type _t2258 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(hargs, hai)));
                                if (_t2258.tag == HirExpr_EIdent) {
                                    __auto_type hsrc = _t2258.data.EIdent.name;
                                    MirBuilder_record_borrow(b, hname, hsrc, false);
                                } else if (1) {
                                    __auto_type _ = _t2258;
                                    /* pass */
                                }
#line 1160 "src/mir.tr"
                                hai = (hai + 1LL);
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2257;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2256;
                /* pass */
            }
        } else if (_t2239.tag == HirStmt_SReturn) {
            __auto_type v = _t2239.data.SReturn.val;
#line 1164 "src/mir.tr"
            lower_expr_effects(b, v);
#line 1165 "src/mir.tr"
            if (((b->total_mode && (b->try_finally_blocks->len > 0LL)) || ((b->defers->len > 0LL) && (b->in_defer == 0LL)))) {
#line 1166 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 1166 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(v));
                }
#line 1167 "src/mir.tr"
                if (b->total_mode) {
#line 1167 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
                }
#line 1168 "src/mir.tr"
                lower_defers(b);
#line 1169 "src/mir.tr"
                if (MirBuilder_terminated(b)) {
#line 1169 "src/mir.tr"
                    b->cur = MirBuilder_new_block(b);
                }
            }
#line 1170 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TReturn(v));
        } else if (_t2239.tag == HirStmt_SIf) {
            __auto_type cond = _t2239.data.SIf.cond;
__auto_type then_b = _t2239.data.SIf.then_b;
__auto_type else_b = _t2239.data.SIf.else_b;
#line 1172 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1173 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 1174 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 1175 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 1179 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1180 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(then_b));
#line 1181 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(else_b));
            }
#line 1182 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, tb, eb));
#line 1183 "src/mir.tr"
            long long if_facts = b->ix_facts->len;
#line 1184 "src/mir.tr"
            b->cur = tb;
#line 1185 "src/mir.tr"
            _ix_cond_facts(b, cond, true);
#line 1186 "src/mir.tr"
            lower_stmts(b, then_b);
#line 1187 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 1187 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1188 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1188 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 1189 "src/mir.tr"
            b->cur = eb;
#line 1190 "src/mir.tr"
            _ix_cond_facts(b, cond, false);
#line 1191 "src/mir.tr"
            lower_stmts(b, else_b);
#line 1192 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 1192 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1193 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1193 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 1194 "src/mir.tr"
            b->cur = jb;
#line 1196 "src/mir.tr"
            if (((else_b->stmts->len == 0LL) && _ix_block_exits(then_b))) {
#line 1196 "src/mir.tr"
                _ix_cond_facts(b, cond, false);
            }
        } else if (_t2239.tag == HirStmt_SWhile) {
            __auto_type cond = _t2239.data.SWhile.cond;
__auto_type body = _t2239.data.SWhile.body;
#line 1198 "src/mir.tr"
            long long hdr = MirBuilder_new_block(b);
#line 1199 "src/mir.tr"
            long long body_b = MirBuilder_new_block(b);
#line 1200 "src/mir.tr"
            long long exit_b = MirBuilder_new_block(b);
#line 1201 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
#line 1202 "src/mir.tr"
            b->cur = hdr;
#line 1203 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1204 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, body_b, exit_b));
#line 1205 "src/mir.tr"
            b->cur = body_b;
#line 1206 "src/mir.tr"
            List_i64_append(b->loop_continue, hdr);
#line 1207 "src/mir.tr"
            List_i64_append(b->loop_break, exit_b);
#line 1208 "src/mir.tr"
            lower_stmts(b, body);
#line 1209 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1210 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1211 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1211 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
            }
#line 1212 "src/mir.tr"
            b->cur = exit_b;
        } else if (_t2239.tag == HirStmt_SFor) {
            __auto_type for_var = _t2239.data.SFor.var;
__auto_type fiter = _t2239.data.SFor.iter;
__auto_type fbody = _t2239.data.SFor.body;
#line 1219 "src/mir.tr"
            long long for_hdr = MirBuilder_new_block(b);
#line 1220 "src/mir.tr"
            long long for_body = MirBuilder_new_block(b);
#line 1221 "src/mir.tr"
            long long for_exit = MirBuilder_new_block(b);
#line 1222 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
#line 1223 "src/mir.tr"
            b->cur = for_hdr;
#line 1224 "src/mir.tr"
            lower_expr_effects(b, fiter);
#line 1225 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fiter, for_body, for_exit));
#line 1226 "src/mir.tr"
            b->cur = for_body;
#line 1227 "src/mir.tr"
            if (((b->total_mode && (!_tr_str_eqv((for_var), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((for_var), (_tr_str_lit_len("_", 1LL)))))) {
#line 1227 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(for_var, fiter));
            }
#line 1228 "src/mir.tr"
            List_i64_append(b->loop_continue, for_hdr);
#line 1229 "src/mir.tr"
            List_i64_append(b->loop_break, for_exit);
#line 1230 "src/mir.tr"
            long long for_facts = b->ix_facts->len;
#line 1231 "src/mir.tr"
            _ix_range_facts(b, for_var, fiter);
#line 1232 "src/mir.tr"
            if (_tr_dict_contains(b->ix_act, _tr_strz(for_var))) {
#line 1232 "src/mir.tr"
                ({ __auto_type _ord_t2259 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) + 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2259); });
            } else {
#line 1233 "src/mir.tr"
                _tr_dict_set(b->ix_act, _tr_strz(for_var), 1LL);
            }
#line 1234 "src/mir.tr"
            lower_stmts(b, fbody);
#line 1235 "src/mir.tr"
            ({ __auto_type _ord_t2260 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) - 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2260); });
#line 1236 "src/mir.tr"
            while ((b->ix_facts->len > for_facts)) {
#line 1236 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1237 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1238 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1239 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1239 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
            }
#line 1240 "src/mir.tr"
            b->cur = for_exit;
        } else if (_t2239.tag == HirStmt_SForUnpack) {
            __auto_type fuvars = _t2239.data.SForUnpack.vars;
__auto_type fuiter = _t2239.data.SForUnpack.iter;
__auto_type fubody = _t2239.data.SForUnpack.body;
#line 1242 "src/mir.tr"
            long long fu_hdr = MirBuilder_new_block(b);
#line 1243 "src/mir.tr"
            long long fu_body = MirBuilder_new_block(b);
#line 1244 "src/mir.tr"
            long long fu_exit = MirBuilder_new_block(b);
#line 1245 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
#line 1246 "src/mir.tr"
            b->cur = fu_hdr;
#line 1247 "src/mir.tr"
            lower_expr_effects(b, fuiter);
#line 1248 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fuiter, fu_body, fu_exit));
#line 1249 "src/mir.tr"
            b->cur = fu_body;
#line 1250 "src/mir.tr"
            if (b->total_mode) {
#line 1251 "src/mir.tr"
                long long fui = 0LL;
#line 1252 "src/mir.tr"
                while ((fui < fuvars->len)) {
#line 1253 "src/mir.tr"
                    TrStr fvn = List_TrStr_get(fuvars, fui);
#line 1254 "src/mir.tr"
                    if (((!_tr_str_eqv((fvn), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fvn), (_tr_str_lit_len("_", 1LL)))))) {
#line 1254 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fvn, fuiter));
                    }
#line 1255 "src/mir.tr"
                    fui = (fui + 1LL);
                    _tr_str_release(fvn);
                }
            }
#line 1256 "src/mir.tr"
            List_i64_append(b->loop_continue, fu_hdr);
#line 1257 "src/mir.tr"
            List_i64_append(b->loop_break, fu_exit);
#line 1258 "src/mir.tr"
            lower_stmts(b, fubody);
#line 1259 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1260 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1261 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1261 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
            }
#line 1262 "src/mir.tr"
            b->cur = fu_exit;
        } else if (_t2239.tag == HirStmt_STry) {
            __auto_type try_body = _t2239.data.STry.try_body;
__auto_type catches = _t2239.data.STry.catches;
__auto_type finally_b = _t2239.data.STry.finally_b;
#line 1264 "src/mir.tr"
            if (b->total_mode) {
#line 1265 "src/mir.tr"
                lower_try_total(b, try_body, catches, finally_b);
#line 1266 "src/mir.tr"
                i = (i + 1LL);
#line 1267 "src/mir.tr"
                continue;
            }
#line 1274 "src/mir.tr"
            long long try_b = MirBuilder_new_block(b);
#line 1275 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1275 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_b));
            }
#line 1276 "src/mir.tr"
            b->cur = try_b;
#line 1277 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(try_body));
#line 1278 "src/mir.tr"
            lower_stmts(b, try_body);
#line 1279 "src/mir.tr"
            long long tci = 0LL;
#line 1280 "src/mir.tr"
            while ((tci < catches->len)) {
#line 1281 "src/mir.tr"
                HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 1282 "src/mir.tr"
                long long catch_b = MirBuilder_new_block(b);
#line 1283 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1283 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(catch_b));
                }
#line 1284 "src/mir.tr"
                b->cur = catch_b;
#line 1285 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(tcc->body));
#line 1286 "src/mir.tr"
                lower_stmts(b, tcc->body);
#line 1287 "src/mir.tr"
                tci = (tci + 1LL);
            }
#line 1288 "src/mir.tr"
            long long fin_b = MirBuilder_new_block(b);
#line 1289 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1289 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_b));
            }
#line 1290 "src/mir.tr"
            b->cur = fin_b;
#line 1291 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(finally_b));
#line 1292 "src/mir.tr"
            lower_stmts(b, finally_b);
#line 1293 "src/mir.tr"
            long long try_after = MirBuilder_new_block(b);
#line 1294 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1294 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_after));
            }
#line 1295 "src/mir.tr"
            b->cur = try_after;
        } else if (_t2239.tag == HirStmt_SMatch) {
            __auto_type msubj = _t2239.data.SMatch.expr;
__auto_type marms = _t2239.data.SMatch.arms;
#line 1297 "src/mir.tr"
            lower_expr_effects(b, msubj);
#line 1303 "src/mir.tr"
            long long m_exit = MirBuilder_new_block(b);
#line 1304 "src/mir.tr"
            long long mai = 0LL;
#line 1305 "src/mir.tr"
            while ((mai < marms->len)) {
#line 1306 "src/mir.tr"
                HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(marms, mai));
#line 1307 "src/mir.tr"
                long long arm_body = MirBuilder_new_block(b);
#line 1308 "src/mir.tr"
                long long arm_next = MirBuilder_new_block(b);
#line 1309 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(msubj, arm_body, arm_next));
#line 1310 "src/mir.tr"
                b->cur = arm_body;
#line 1311 "src/mir.tr"
                _lower_pat_bindings(b, marm->pat, msubj);
#line 1312 "src/mir.tr"
                if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 1313 "src/mir.tr"
                    lower_expr_effects(b, marm->guard);
#line 1314 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
                }
#line 1315 "src/mir.tr"
                if ((b->in_unsafe == 0LL)) {
#line 1315 "src/mir.tr"
                    List_ptr_append(b->if_bodies, _tr_obj_retain(marm->body));
                }
#line 1316 "src/mir.tr"
                b->ix_off = (b->ix_off + 1LL);
#line 1317 "src/mir.tr"
                lower_stmts(b, marm->body);
#line 1318 "src/mir.tr"
                b->ix_off = (b->ix_off - 1LL);
#line 1319 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1319 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
                }
#line 1320 "src/mir.tr"
                b->cur = arm_next;
#line 1321 "src/mir.tr"
                mai = (mai + 1LL);
            }
#line 1322 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1322 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
            }
#line 1323 "src/mir.tr"
            b->cur = m_exit;
        } else if (_t2239.tag == HirStmt_SAssert) {
            __auto_type acond = _t2239.data.SAssert.cond;
__auto_type amsg = _t2239.data.SAssert.msg;
#line 1325 "src/mir.tr"
            lower_expr_effects(b, acond);
#line 1326 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(acond));
#line 1327 "src/mir.tr"
            if ((((unsigned long long)(amsg)) != ((unsigned long long)(0LL)))) {
#line 1328 "src/mir.tr"
                lower_expr_effects(b, amsg);
#line 1329 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(amsg));
            }
        } else if (_t2239.tag == HirStmt_SUnsafe) {
            __auto_type ubody = _t2239.data.SUnsafe.body;
#line 1349 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe + 1LL);
#line 1350 "src/mir.tr"
            lower_stmts(b, ubody);
#line 1351 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe - 1LL);
        } else if (_t2239.tag == HirStmt_SRaise) {
            __auto_type rval = _t2239.data.SRaise.val;
#line 1353 "src/mir.tr"
            if (b->total_mode) {
#line 1354 "src/mir.tr"
                lower_expr_effects(b, rval);
#line 1355 "src/mir.tr"
                if (((b->try_catch_targets->len > 0LL) && (List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL)) >= 0LL))) {
#line 1356 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1356 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1357 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL))));
                } else {
#line 1359 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1359 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1360 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
#line 1361 "src/mir.tr"
                    lower_defers(b);
#line 1362 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1362 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
#line 1363 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TRaise(rval));
                }
            } else {
#line 1365 "src/mir.tr"
                if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1366 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                }
            }
        } else if (_t2239.tag == HirStmt_SWith) {
            __auto_type witems = _t2239.data.SWith.items;
__auto_type waliases = _t2239.data.SWith.aliases;
__auto_type wbody = _t2239.data.SWith.body;
#line 1368 "src/mir.tr"
            long long wi = 0LL;
#line 1369 "src/mir.tr"
            while ((wi < witems->len)) {
#line 1370 "src/mir.tr"
                HirExpr* witem = ((HirExpr*)List_ptr_get(witems, wi));
#line 1371 "src/mir.tr"
                lower_expr_effects(b, witem);
#line 1372 "src/mir.tr"
                if ((((b->total_mode && (wi < waliases->len)) && ({ TrStr _cmpa_t2261 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2262 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t2263 = !_tr_str_eqv(_cmpa_t2261, _cmpb_t2262); _tr_str_release(_cmpa_t2261); _cmpr_t2263; })) && ({ TrStr _cmpa_t2264 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2265 = (_tr_str_lit_len("_", 1LL)); _Bool _cmpr_t2266 = !_tr_str_eqv(_cmpa_t2264, _cmpb_t2265); _tr_str_release(_cmpa_t2264); _cmpr_t2266; }))) {
#line 1373 "src/mir.tr"
                    ({ TrStr _at_t2267 = (List_TrStr_get(waliases, wi)); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_at_t2267, witem)); _tr_str_release(_at_t2267); });
                } else {
#line 1375 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(witem));
                }
#line 1376 "src/mir.tr"
                wi = (wi + 1LL);
            }
#line 1377 "src/mir.tr"
            lower_stmts(b, wbody);
        } else if (_t2239.tag == HirStmt_SMultiLet) {
            __auto_type mlnames = _t2239.data.SMultiLet.names;
__auto_type mlval = _t2239.data.SMultiLet.val;
#line 1379 "src/mir.tr"
            lower_expr_effects(b, mlval);
#line 1380 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(mlval));
#line 1381 "src/mir.tr"
            if (b->total_mode) {
#line 1382 "src/mir.tr"
                long long mli = 0LL;
#line 1383 "src/mir.tr"
                while ((mli < mlnames->len)) {
#line 1384 "src/mir.tr"
                    TrStr mln = List_TrStr_get(mlnames, mli);
#line 1385 "src/mir.tr"
                    if (((!_tr_str_eqv((mln), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((mln), (_tr_str_lit_len("_", 1LL)))))) {
#line 1385 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(mln, ((HirExpr*)(0LL))));
                    }
#line 1386 "src/mir.tr"
                    mli = (mli + 1LL);
                    _tr_str_release(mln);
                }
            }
        } else if (_t2239.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2239.data.SLineMarker.n;
#line 1388 "src/mir.tr"
            /* pass */
        } else if (_t2239.tag == HirStmt_SAutoDrop) {
#line 1390 "src/mir.tr"
            /* pass */
        } else if (_t2239.tag == HirStmt_SBreak) {
            __auto_type bval = _t2239.data.SBreak.val;
#line 1393 "src/mir.tr"
            if ((b->total_mode && (((unsigned long long)(bval)) != ((unsigned long long)(0LL))))) {
#line 1394 "src/mir.tr"
                lower_expr_effects(b, bval);
#line 1395 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(bval));
            }
#line 1396 "src/mir.tr"
            if ((b->loop_break->len > 0LL)) {
#line 1397 "src/mir.tr"
                if (b->total_mode) {
#line 1398 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1399 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1399 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1400 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_break, (b->loop_break->len - 1LL))));
            } else {
#line 1402 "src/mir.tr"
                b->complete = false;
#line 1403 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("break_outside_loop", 18LL));
            }
        } else if (_t2239.tag == HirStmt_SContinue) {
#line 1407 "src/mir.tr"
            if ((b->loop_continue->len > 0LL)) {
#line 1408 "src/mir.tr"
                if (b->total_mode) {
#line 1409 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1410 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1410 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1411 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_continue, (b->loop_continue->len - 1LL))));
            } else {
#line 1413 "src/mir.tr"
                b->complete = false;
#line 1414 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("continue_outside_loop", 21LL));
            }
        } else if (_t2239.tag == HirStmt_SPass) {
#line 1421 "src/mir.tr"
            b->complete = false;
        } else if (_t2239.tag == HirStmt_SDefer) {
            __auto_type dstmt = _t2239.data.SDefer.stmt;
#line 1426 "src/mir.tr"
            b->complete = false;
#line 1427 "src/mir.tr"
            List_ptr_append(b->defers, dstmt);
        } else if (_t2239.tag == HirStmt_SSpawn) {
            __auto_type sexpr = _t2239.data.SSpawn.expr;
#line 1429 "src/mir.tr"
            b->complete = false;
#line 1430 "src/mir.tr"
            lower_expr_effects(b, sexpr);
#line 1431 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sexpr));
        } else if (_t2239.tag == HirStmt_STaskGroup) {
            __auto_type tgbody = _t2239.data.STaskGroup.body;
#line 1434 "src/mir.tr"
            b->complete = false;
#line 1435 "src/mir.tr"
            lower_stmts(b, tgbody);
        } else if (_t2239.tag == HirStmt_SGpuBlock) {
            __auto_type gbody = _t2239.data.SGpuBlock.body;
#line 1437 "src/mir.tr"
            b->complete = false;
#line 1438 "src/mir.tr"
            lower_stmts(b, gbody);
        } else if (_t2239.tag == HirStmt_SFree) {
            __auto_type fname = _t2239.data.SFree.name;
#line 1441 "src/mir.tr"
            b->complete = false;
#line 1442 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(fname, ((HirExpr*)(0LL))));
        } else if (_t2239.tag == HirStmt_SChanSelect) {
            __auto_type sarms = _t2239.data.SChanSelect.cases;
#line 1446 "src/mir.tr"
            b->complete = false;
#line 1447 "src/mir.tr"
            long long sel_exit = MirBuilder_new_block(b);
#line 1448 "src/mir.tr"
            long long sel_entry = b->cur;
#line 1449 "src/mir.tr"
            long long sai = 0LL;
#line 1450 "src/mir.tr"
            while ((sai < sarms->len)) {
#line 1451 "src/mir.tr"
                HirChanSelectArm* sarm = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(sarms, sai)));
#line 1452 "src/mir.tr"
                long long sel_arm = MirBuilder_new_block(b);
#line 1453 "src/mir.tr"
                b->cur = sel_entry;
#line 1454 "src/mir.tr"
                if (((sai + 1LL) < sarms->len)) {
#line 1455 "src/mir.tr"
                    long long sel_next = MirBuilder_new_block(b);
#line 1456 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TBranch(sarm->chan_expr, sel_arm, sel_next));
#line 1457 "src/mir.tr"
                    sel_entry = sel_next;
                } else {
#line 1459 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_arm));
                }
#line 1460 "src/mir.tr"
                b->cur = sel_arm;
#line 1461 "src/mir.tr"
                if ((((unsigned long long)(sarm->chan_expr)) != ((unsigned long long)(0LL)))) {
#line 1462 "src/mir.tr"
                    lower_expr_effects(b, sarm->chan_expr);
#line 1463 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->chan_expr));
                }
#line 1464 "src/mir.tr"
                if ((((unsigned long long)(sarm->val_expr)) != ((unsigned long long)(0LL)))) {
#line 1465 "src/mir.tr"
                    lower_expr_effects(b, sarm->val_expr);
#line 1466 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->val_expr));
                }
#line 1467 "src/mir.tr"
                if ((((unsigned long long)(sarm->timeout_ms)) != ((unsigned long long)(0LL)))) {
#line 1468 "src/mir.tr"
                    lower_expr_effects(b, sarm->timeout_ms);
#line 1469 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->timeout_ms));
                }
#line 1470 "src/mir.tr"
                if (((b->total_mode && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 1471 "src/mir.tr"
                    ({ TrStr _apt_t2268 = _tr_str_retain(sarm->var_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2268, sarm->chan_expr)); _tr_str_release(_apt_t2268); });
                }
#line 1472 "src/mir.tr"
                lower_stmts(b, sarm->body);
#line 1473 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1473 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
                }
#line 1474 "src/mir.tr"
                sai = (sai + 1LL);
            }
#line 1475 "src/mir.tr"
            if ((sarms->len == 0LL)) {
#line 1476 "src/mir.tr"
                b->cur = sel_entry;
#line 1477 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
            }
#line 1478 "src/mir.tr"
            b->cur = sel_exit;
        } else if (_t2239.tag == HirStmt_SAsm) {
#line 1483 "src/mir.tr"
            b->complete = false;
#line 1484 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1484 "src/mir.tr"
                MirBuilder_mark_unchecked(b, _tr_str_lit_len("asm", 3LL));
            }
        } else if (1) {
            __auto_type _ = _t2239;
#line 1490 "src/mir.tr"
            b->complete = false;
#line 1491 "src/mir.tr"
            MirBuilder_mark_non_total(b, _tr_str_lit_len("unknown_stmt", 12LL));
#line 1492 "src/mir.tr"
            MirBuilder_mark_unchecked(b, _tr_str_lit_len("statement", 9LL));
        }
#line 1493 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1494 "src/mir.tr"
    while ((b->ix_facts->len > saved_facts)) {
#line 1494 "src/mir.tr"
        List_TrStr_pop(b->ix_facts);
    }
#line 1495 "src/mir.tr"
    HirBlock* _cltmp_t2269 = _tr_obj_retain(saved_hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2269;
    _tr_obj_release(saved_hb, _trdrop_HirBlock);
}

__attribute__((hot)) void lower_defers(MirBuilder* b) {
#line 1499 "src/mir.tr"
    if (((b->defers->len == 0LL) || (b->in_defer > 0LL))) {
#line 1499 "src/mir.tr"
        return;
    }
#line 1500 "src/mir.tr"
    b->in_defer = (b->in_defer + 1LL);
#line 1501 "src/mir.tr"
    long long di = (b->defers->len - 1LL);
#line 1502 "src/mir.tr"
    while ((di >= 0LL)) {
#line 1503 "src/mir.tr"
        HirBlock* dhb = HirBlock_init();
#line 1504 "src/mir.tr"
        ({ __auto_type _ord_t2270 = (((HirStmt*)List_ptr_get(b->defers, di))); List_ptr_append(dhb->stmts, _ord_t2270); });
#line 1505 "src/mir.tr"
        lower_stmts(b, dhb);
#line 1506 "src/mir.tr"
        di = (di - 1LL);
        _tr_obj_release(dhb, _trdrop_HirBlock);
    }
#line 1507 "src/mir.tr"
    b->in_defer = (b->in_defer - 1LL);
}

__attribute__((hot)) MirFunction* lower_function(HirFunction* hf) {
#line 1510 "src/mir.tr"
    return lower_function_ex(hf, false);
}

__attribute__((hot)) MirFunction* lower_function_total(HirFunction* hf) {
#line 1513 "src/mir.tr"
    return lower_function_ex(hf, true);
}

__attribute__((hot)) MirFunction* lower_function_ex(HirFunction* hf, bool total_mode) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1516 "src/mir.tr"
    MirFunction* mf = ((MirFunction*)_tr_obj_alloc(sizeof(MirFunction)));
#line 1517 "src/mir.tr"
    TrStr _sfo_t2271 = mf->name;
    mf->name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t2271);
#line 1518 "src/mir.tr"
    { void* _cfn_t2273 = (void*)((void*)List_TrStr_new()); void* _cfo_t2273 = (void*)(mf->params); mf->params = (List_TrStr*)_cfn_t2273; _tr_ar_coll(_cfo_t2273, ({ static const _TrDropDesc _tdd_t2272 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2272; })); }
#line 1519 "src/mir.tr"
    long long pi = 0LL;
#line 1520 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 1521 "src/mir.tr"
        ({ __auto_type _ord_t2274 = (((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(mf->params, _ord_t2274); });
#line 1522 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 1523 "src/mir.tr"
    MirBuilder* b = MirBuilder_init();
#line 1524 "src/mir.tr"
    b->total_mode = total_mode;
#line 1525 "src/mir.tr"
    b->cur = MirBuilder_new_block(b);
#line 1526 "src/mir.tr"
    if (hf->is_unsafe) {
#line 1526 "src/mir.tr"
        b->in_unsafe = 1LL;
    }
#line 1527 "src/mir.tr"
    long long ixp = 0LL;
#line 1528 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1529 "src/mir.tr"
        ({ TrStr _apt_t2275 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, ixp))->name); _ix_count(b, _apt_t2275); _tr_str_release(_apt_t2275); });
#line 1530 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1531 "src/mir.tr"
    _ix_scan(b, hf->body);
#line 1532 "src/mir.tr"
    ixp = 0LL;
#line 1533 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1534 "src/mir.tr"
        HirParam* ixpp = ((HirParam*)List_ptr_get(hf->params, ixp));
#line 1535 "src/mir.tr"
        if (((!ixpp->ty->is_borrow) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(ixpp->name))) == 1LL))) {
#line 1535 "src/mir.tr"
            ({ TrStr _dvt_t2276 = (_tr_strx_concatv((ixpp->name), (_tr_str_lit_len("@0", 2LL)))); _tr_dict_set_str(b->ix_canon, _tr_strz(ixpp->name), _tr_str_box(_tr_str_retain(_dvt_t2276))); _tr_str_release(_dvt_t2276); });
        }
#line 1536 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1537 "src/mir.tr"
    lower_stmts(b, hf->body);
#line 1538 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 1539 "src/mir.tr"
        lower_defers(b);
#line 1540 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1540 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1541 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_make_TReturnVoid());
    }
#line 1548 "src/mir.tr"
    long long rbi = 0LL;
#line 1549 "src/mir.tr"
    while ((rbi < b->blocks->len)) {
#line 1550 "src/mir.tr"
        MirBlock* rblk = ((MirBlock*)List_ptr_get(b->blocks, rbi));
#line 1551 "src/mir.tr"
        long long rsi = 0LL;
#line 1552 "src/mir.tr"
        while ((rsi < rblk->stmts->len)) {
#line 1553 "src/mir.tr"
            __auto_type _t2277 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(rblk->stmts, rsi)));
            if (_t2277.tag == MirStmt_MDeclare) {
                __auto_type rv = _t2277.data.MDeclare.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2277.tag == MirStmt_MAssign) {
                __auto_type rv = _t2277.data.MAssign.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2277.tag == MirStmt_MEval) {
                __auto_type rv = _t2277.data.MEval.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            }
#line 1557 "src/mir.tr"
            rsi = (rsi + 1LL);
        }
#line 1558 "src/mir.tr"
        __auto_type _t2278 = _TR_PTR_DEREF(rblk->term);
        if (_t2278.tag == MirTerm_TBranch) {
            __auto_type rc = _t2278.data.TBranch.cond;
            collect_raw_borrows(rc, b->unsafe_pinned);
        } else if (_t2278.tag == MirTerm_TReturn) {
            __auto_type rv = _t2278.data.TReturn.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2278.tag == MirTerm_TRaise) {
            __auto_type rv = _t2278.data.TRaise.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2278.tag == MirTerm_TUnwindBranch) {
            __auto_type ue = _t2278.data.TUnwindBranch.expr;
            collect_raw_borrows(ue, b->unsafe_pinned);
        } else if (1) {
            __auto_type _ = _t2278;
            /* pass */
        }
#line 1564 "src/mir.tr"
        rbi = (rbi + 1LL);
    }
#line 1565 "src/mir.tr"
    { void* _cfn_t2281 = (void*)(((List_ptr*)_tr_coll_retain(b->blocks))); void* _cfo_t2281 = (void*)(mf->blocks); mf->blocks = (List_ptr*)_cfn_t2281; _tr_ar_coll(_cfo_t2281, ({ static const _TrDropDesc _tdd_t2279 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2280 = {_TR_DK_LIST_PTR, &_tdd_t2279, 0}; &_tdd_t2280; })); }
#line 1566 "src/mir.tr"
    mf->complete = b->complete;
#line 1567 "src/mir.tr"
    TrStr _sfo_t2282 = mf->unchecked;
    mf->unchecked = _tr_str_retain(b->unchecked);
    _tr_str_release(_sfo_t2282);
#line 1568 "src/mir.tr"
    mf->total = b->total;
#line 1569 "src/mir.tr"
    TrStr _sfo_t2283 = mf->non_total_reason;
    mf->non_total_reason = _tr_str_retain(b->non_total_reason);
    _tr_str_release(_sfo_t2283);
#line 1570 "src/mir.tr"
    mf->total_mode = total_mode;
#line 1571 "src/mir.tr"
    { void* _cfn_t2286 = (void*)(((List_ptr*)_tr_coll_retain(b->if_bodies))); void* _cfo_t2286 = (void*)(mf->if_bodies); mf->if_bodies = (List_ptr*)_cfn_t2286; _tr_ar_coll(_cfo_t2286, ({ static const _TrDropDesc _tdd_t2284 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2285 = {_TR_DK_LIST_PTR, &_tdd_t2284, 0}; &_tdd_t2285; })); }
#line 1572 "src/mir.tr"
    LiveSet* _cltmp_t2287 = _tr_obj_retain(b->unsafe_pinned);
    _tr_obj_release(mf->unsafe_pinned, _trdrop_LiveSet);
    mf->unsafe_pinned = _cltmp_t2287;
#line 1573 "src/mir.tr"
    { void* _cfn_t2290 = (void*)(((List_ptr*)_tr_coll_retain(b->borrows))); void* _cfo_t2290 = (void*)(mf->borrows); mf->borrows = (List_ptr*)_cfn_t2290; _tr_ar_coll(_cfo_t2290, ({ static const _TrDropDesc _tdd_t2288 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2289 = {_TR_DK_LIST_PTR, &_tdd_t2288, 0}; &_tdd_t2289; })); }
#line 1574 "src/mir.tr"
    { void* _cfn_t2293 = (void*)(((List_ptr*)_tr_coll_retain(b->pwrites))); void* _cfo_t2293 = (void*)(mf->pwrites); mf->pwrites = (List_ptr*)_cfn_t2293; _tr_ar_coll(_cfo_t2293, ({ static const _TrDropDesc _tdd_t2291 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2292 = {_TR_DK_LIST_PTR, &_tdd_t2291, 0}; &_tdd_t2292; })); }
#line 1578 "src/mir.tr"
    long long hbi = 0LL;
#line 1579 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_borrowers)) == ((unsigned long long)(0LL)))) {
#line 1579 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1580 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_sources)) == ((unsigned long long)(0LL)))) {
#line 1580 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1581 "src/mir.tr"
    while (((hbi < hf->borrow_borrowers->len) && (hbi < hf->borrow_sources->len))) {
#line 1582 "src/mir.tr"
        bool he_dup = false;
#line 1583 "src/mir.tr"
        long long hdi = 0LL;
#line 1584 "src/mir.tr"
        while ((hdi < mf->borrows->len)) {
#line 1585 "src/mir.tr"
            if ((({ __auto_type _ord_t2294 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->borrower); __auto_type _wr = (({ TrStr _cmpa_t2295 = (_ord_t2294); TrStr _cmpb_t2296 = (List_TrStr_get(hf->borrow_borrowers, hbi)); _Bool _cmpr_t2297 = _tr_str_eqv(_cmpa_t2295, _cmpb_t2296); _tr_str_release(_cmpb_t2296); _cmpr_t2297; })); _wr; }) && ({ __auto_type _ord_t2298 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->source); __auto_type _wr = (({ TrStr _cmpa_t2299 = (_ord_t2298); TrStr _cmpb_t2300 = (List_TrStr_get(hf->borrow_sources, hbi)); _Bool _cmpr_t2301 = _tr_str_eqv(_cmpa_t2299, _cmpb_t2300); _tr_str_release(_cmpb_t2300); _cmpr_t2301; })); _wr; }))) {
#line 1585 "src/mir.tr"
                he_dup = true;
            }
#line 1586 "src/mir.tr"
            hdi = (hdi + 1LL);
        }
#line 1587 "src/mir.tr"
        if (he_dup) {
#line 1588 "src/mir.tr"
            hbi = (hbi + 1LL);
#line 1589 "src/mir.tr"
            continue;
        }
#line 1590 "src/mir.tr"
        BorrowEdge* he = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1591 "src/mir.tr"
        TrStr _sfo_t2302 = he->borrower;
        he->borrower = List_TrStr_get(hf->borrow_borrowers, hbi);
        _tr_str_release(_sfo_t2302);
#line 1592 "src/mir.tr"
        TrStr _sfo_t2303 = he->source;
        he->source = List_TrStr_get(hf->borrow_sources, hbi);
        _tr_str_release(_sfo_t2303);
#line 1593 "src/mir.tr"
        TrStr _sfo_t2304 = he->path;
        he->path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2304);
#line 1594 "src/mir.tr"
        he->decl_idx = (-1LL);
#line 1595 "src/mir.tr"
        he->check_only = false;
#line 1596 "src/mir.tr"
        TrStr _sfo_t2305 = he->chk_path;
        he->chk_path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2305);
#line 1597 "src/mir.tr"
        he->via_collection = false;
#line 1598 "src/mir.tr"
        he->decl_block = (-1LL);
#line 1600 "src/mir.tr"
        List_ptr_append(mf->borrows, _tr_obj_retain(he));
#line 1601 "src/mir.tr"
        hbi = (hbi + 1LL);
        _tr_obj_release(he, _trdrop_BorrowEdge);
    }
#line 1602 "src/mir.tr"
    _tr_obj_release(b, _trdrop_MirBuilder);
    return mf;
}

__attribute__((hot)) MirProgram* lower_program(HirProgram* hir) {
#line 1605 "src/mir.tr"
    MirProgram* mp = MirProgram_init();
#line 1606 "src/mir.tr"
    long long i = 0LL;
#line 1607 "src/mir.tr"
    while ((i < hir->functions->len)) {
#line 1608 "src/mir.tr"
        ({ MirFunction* _ord_t2306 = (lower_function_total(((HirFunction*)List_ptr_get(hir->functions, i)))); List_ptr_append(mp->functions, _tr_obj_retain(_ord_t2306)); _tr_obj_release(_ord_t2306, _trdrop_MirFunction); });
#line 1609 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1610 "src/mir.tr"
    long long ci = 0LL;
#line 1611 "src/mir.tr"
    while ((ci < hir->classes->len)) {
#line 1612 "src/mir.tr"
        HirClass* cls = ((HirClass*)List_ptr_get(hir->classes, ci));
#line 1613 "src/mir.tr"
        long long mi = 0LL;
#line 1614 "src/mir.tr"
        while ((mi < cls->methods->len)) {
#line 1615 "src/mir.tr"
            MirFunction* mf = lower_function_total(((HirFunction*)List_ptr_get(cls->methods, mi)));
#line 1616 "src/mir.tr"
            TrStr _sfo_t2307 = mf->name;
            mf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((cls->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2307);
#line 1617 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(mf));
#line 1618 "src/mir.tr"
            mi = (mi + 1LL);
            _tr_obj_release(mf, _trdrop_MirFunction);
        }
#line 1619 "src/mir.tr"
        ci = (ci + 1LL);
    }
#line 1620 "src/mir.tr"
    long long ei = 0LL;
#line 1621 "src/mir.tr"
    while ((ei < hir->enums->len)) {
#line 1622 "src/mir.tr"
        HirEnum* en = ((HirEnum*)List_ptr_get(hir->enums, ei));
#line 1623 "src/mir.tr"
        long long emi = 0LL;
#line 1624 "src/mir.tr"
        while ((emi < en->methods->len)) {
#line 1625 "src/mir.tr"
            MirFunction* emf = lower_function_total(((HirFunction*)List_ptr_get(en->methods, emi)));
#line 1626 "src/mir.tr"
            TrStr _sfo_t2308 = emf->name;
            emf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((en->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (emf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2308);
#line 1627 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(emf));
#line 1628 "src/mir.tr"
            emi = (emi + 1LL);
            _tr_obj_release(emf, _trdrop_MirFunction);
        }
#line 1629 "src/mir.tr"
        ei = (ei + 1LL);
    }
#line 1630 "src/mir.tr"
    long long ii = 0LL;
#line 1631 "src/mir.tr"
    while ((ii < hir->interfaces->len)) {
#line 1632 "src/mir.tr"
        HirInterface* iface = ((HirInterface*)List_ptr_get(hir->interfaces, ii));
#line 1633 "src/mir.tr"
        long long imi = 0LL;
#line 1634 "src/mir.tr"
        while ((imi < iface->methods->len)) {
#line 1635 "src/mir.tr"
            HirFunction* im = ((HirFunction*)List_ptr_get(iface->methods, imi));
#line 1636 "src/mir.tr"
            if ((im->body->stmts->len > 0LL)) {
#line 1637 "src/mir.tr"
                MirFunction* imf = lower_function_total(im);
#line 1638 "src/mir.tr"
                TrStr _sfo_t2309 = imf->name;
                imf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((iface->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (imf->name)); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(_sfo_t2309);
#line 1639 "src/mir.tr"
                List_ptr_append(mp->functions, _tr_obj_retain(imf));
                _tr_obj_release(imf, _trdrop_MirFunction);
            }
#line 1640 "src/mir.tr"
            imi = (imi + 1LL);
        }
#line 1641 "src/mir.tr"
        ii = (ii + 1LL);
    }
#line 1642 "src/mir.tr"
    return mp;
}

__attribute__((hot)) bool set_contains(List_TrStr* v, TrStr s) {
#line 1652 "src/mir.tr"
    long long i = 0LL;
#line 1653 "src/mir.tr"
    while ((i < v->len)) {
#line 1654 "src/mir.tr"
        if (({ TrStr _cmpa_t2310 = (List_TrStr_get(v, i)); TrStr _cmpb_t2311 = (s); _Bool _cmpr_t2312 = _tr_str_eqv(_cmpa_t2310, _cmpb_t2311); _tr_str_release(_cmpa_t2310); _cmpr_t2312; })) {
#line 1654 "src/mir.tr"
            return true;
        }
#line 1655 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1656 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool set_add(List_TrStr* v, TrStr s) {
#line 1659 "src/mir.tr"
    if (set_contains(v, s)) {
#line 1659 "src/mir.tr"
        return false;
    }
#line 1660 "src/mir.tr"
    List_TrStr_append(v, s);
#line 1661 "src/mir.tr"
    return true;
}

__attribute__((hot)) void collect_uses(HirExpr* e, List_TrStr* out) {
#line 1665 "src/mir.tr"
    collect_uses_ex(e, out, false);
}

__attribute__((hot)) void collect_uses_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 1668 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1668 "src/mir.tr"
        return;
    }
#line 1669 "src/mir.tr"
    __auto_type _t2313 = _TR_PTR_DEREF(e);
    if (_t2313.tag == HirExpr_EIdent) {
        __auto_type nm = _t2313.data.EIdent.name;
        set_add(out, nm);
    } else if (_t2313.tag == HirExpr_EBinOp) {
        __auto_type l = _t2313.data.EBinOp.left;
__auto_type r = _t2313.data.EBinOp.right;
#line 1672 "src/mir.tr"
        collect_uses_ex(l, out, total_mode);
#line 1673 "src/mir.tr"
        collect_uses_ex(r, out, total_mode);
    } else if (_t2313.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2313.data.EUnaryOp.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2313.tag == HirExpr_ECall) {
        __auto_type callee = _t2313.data.ECall.callee;
__auto_type args = _t2313.data.ECall.args;
#line 1676 "src/mir.tr"
        collect_uses_ex(callee, out, total_mode);
#line 1677 "src/mir.tr"
        long long i = 0LL;
#line 1678 "src/mir.tr"
        while ((i < args->len)) {
#line 1679 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1680 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2313.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2313.data.EMethodCall.obj;
__auto_type args = _t2313.data.EMethodCall.args;
#line 1682 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1683 "src/mir.tr"
        long long i = 0LL;
#line 1684 "src/mir.tr"
        while ((i < args->len)) {
#line 1685 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1686 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2313.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2313.data.EPropAccess.obj;
        collect_uses_ex(obj, out, total_mode);
    } else if (_t2313.tag == HirExpr_EIndex) {
        __auto_type obj = _t2313.data.EIndex.obj;
__auto_type idx = _t2313.data.EIndex._tr_v_index;
#line 1689 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1690 "src/mir.tr"
        collect_uses_ex(idx, out, total_mode);
    } else if (_t2313.tag == HirExpr_ECast) {
        __auto_type x = _t2313.data.ECast.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2313.tag == HirExpr_EAwait) {
        __auto_type x = _t2313.data.EAwait.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2313.tag == HirExpr_EIfElse) {
        __auto_type c = _t2313.data.EIfElse.cond;
__auto_type t = _t2313.data.EIfElse.then_e;
__auto_type f = _t2313.data.EIfElse.else_e;
#line 1694 "src/mir.tr"
        collect_uses_ex(c, out, total_mode);
#line 1695 "src/mir.tr"
        collect_uses_ex(t, out, total_mode);
#line 1696 "src/mir.tr"
        collect_uses_ex(f, out, total_mode);
    } else if (_t2313.tag == HirExpr_EFString) {
        __auto_type parts = _t2313.data.EFString.parts;
#line 1698 "src/mir.tr"
        if (total_mode) {
#line 1699 "src/mir.tr"
            long long i = 0LL;
#line 1700 "src/mir.tr"
            while ((i < parts->len)) {
#line 1701 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 1702 "src/mir.tr"
                if (p->is_expr) {
#line 1702 "src/mir.tr"
                    collect_uses_ex(p->expr, out, true);
                }
#line 1703 "src/mir.tr"
                long long si = 0LL;
#line 1704 "src/mir.tr"
                while ((si < p->spec_args->len)) {
#line 1705 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(p->spec_args, si)), out, true);
#line 1706 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 1707 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2313.data.ETryExpr.expr;
#line 1709 "src/mir.tr"
        if (total_mode) {
#line 1709 "src/mir.tr"
            collect_uses_ex(inner, out, true);
        }
    } else if (_t2313.tag == HirExpr_EClosure) {
        __auto_type captures = _t2313.data.EClosure.captures;
#line 1711 "src/mir.tr"
        if (total_mode) {
#line 1712 "src/mir.tr"
            long long i = 0LL;
#line 1713 "src/mir.tr"
            while ((i < captures->len)) {
#line 1714 "src/mir.tr"
                ({ TrStr _apt_t2314 = _tr_str_retain(((HirParam*)List_ptr_get(captures, i))->name); set_add(out, _apt_t2314); _tr_str_release(_apt_t2314); });
#line 1715 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2313.data.ESuperMethodCall.args;
#line 1717 "src/mir.tr"
        if (total_mode) {
#line 1718 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
#line 1719 "src/mir.tr"
            long long i = 0LL;
#line 1720 "src/mir.tr"
            while ((i < args->len)) {
#line 1721 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 1722 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ESuperPropAccess) {
#line 1724 "src/mir.tr"
        if (total_mode) {
#line 1724 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
        }
    } else if (_t2313.tag == HirExpr_EList) {
        __auto_type items = _t2313.data.EList.items;
#line 1726 "src/mir.tr"
        if (total_mode) {
#line 1727 "src/mir.tr"
            long long i = 0LL;
#line 1728 "src/mir.tr"
            while ((i < items->len)) {
#line 1729 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1730 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ESet) {
        __auto_type items = _t2313.data.ESet.items;
#line 1732 "src/mir.tr"
        if (total_mode) {
#line 1733 "src/mir.tr"
            long long i = 0LL;
#line 1734 "src/mir.tr"
            while ((i < items->len)) {
#line 1735 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1736 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ETuple) {
        __auto_type items = _t2313.data.ETuple.items;
#line 1738 "src/mir.tr"
        if (total_mode) {
#line 1739 "src/mir.tr"
            long long i = 0LL;
#line 1740 "src/mir.tr"
            while ((i < items->len)) {
#line 1741 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1742 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_EDict) {
        __auto_type ks = _t2313.data.EDict.keys;
__auto_type vs = _t2313.data.EDict.vals;
#line 1744 "src/mir.tr"
        if (total_mode) {
#line 1745 "src/mir.tr"
            long long i = 0LL;
#line 1746 "src/mir.tr"
            while ((i < ks->len)) {
#line 1747 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 1748 "src/mir.tr"
                i = (i + 1LL);
            }
#line 1749 "src/mir.tr"
            long long j = 0LL;
#line 1750 "src/mir.tr"
            while ((j < vs->len)) {
#line 1751 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 1752 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_EListComp) {
        __auto_type el = _t2313.data.EListComp.element;
__auto_type gens = _t2313.data.EListComp.generators;
#line 1754 "src/mir.tr"
        if (total_mode) {
#line 1755 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1756 "src/mir.tr"
            long long i = 0LL;
#line 1757 "src/mir.tr"
            while ((i < gens->len)) {
#line 1758 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1759 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1760 "src/mir.tr"
                long long ji = 0LL;
#line 1761 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1762 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1763 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1764 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2313.data.EGeneratorExpr.element;
__auto_type gens = _t2313.data.EGeneratorExpr.generators;
#line 1766 "src/mir.tr"
        if (total_mode) {
#line 1767 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1768 "src/mir.tr"
            long long i = 0LL;
#line 1769 "src/mir.tr"
            while ((i < gens->len)) {
#line 1770 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1771 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1772 "src/mir.tr"
                long long ji = 0LL;
#line 1773 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1774 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1775 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1776 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2313.tag == HirExpr_ESlice) {
        __auto_type s = _t2313.data.ESlice.start;
__auto_type e2 = _t2313.data.ESlice.stop;
__auto_type st = _t2313.data.ESlice.step;
#line 1778 "src/mir.tr"
        if (total_mode) {
#line 1779 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1780 "src/mir.tr"
            collect_uses_ex(e2, out, true);
#line 1781 "src/mir.tr"
            collect_uses_ex(st, out, true);
        }
    } else if (_t2313.tag == HirExpr_ERange) {
        __auto_type s = _t2313.data.ERange.start;
__auto_type e2 = _t2313.data.ERange.end;
#line 1783 "src/mir.tr"
        if (total_mode) {
#line 1784 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1785 "src/mir.tr"
            collect_uses_ex(e2, out, true);
        }
    } else if (_t2313.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2313.data.EAwaitTimeout.expr;
__auto_type t = _t2313.data.EAwaitTimeout.timeout_ms;
#line 1787 "src/mir.tr"
        if (total_mode) {
#line 1788 "src/mir.tr"
            collect_uses_ex(x, out, true);
#line 1789 "src/mir.tr"
            collect_uses_ex(t, out, true);
        }
    } else if (_t2313.tag == HirExpr_EYield) {
        __auto_type x = _t2313.data.EYield.expr;
#line 1791 "src/mir.tr"
        if (total_mode) {
#line 1791 "src/mir.tr"
            collect_uses_ex(x, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2313;
        /* pass */
    }
}

__attribute__((hot)) void collect_raw_borrows(HirExpr* e, LiveSet* out) {
#line 1806 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1806 "src/mir.tr"
        return;
    }
#line 1807 "src/mir.tr"
    __auto_type _t2315 = _TR_PTR_DEREF(e);
    if (_t2315.tag == HirExpr_ECast) {
        __auto_type inner = _t2315.data.ECast.expr;
__auto_type ty = _t2315.data.ECast.target_ty;
#line 1809 "src/mir.tr"
        if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 1810 "src/mir.tr"
            __auto_type _t2316 = _TR_PTR_DEREF(inner);
            if (_t2316.tag == HirExpr_EIdent) {
                __auto_type nm = _t2316.data.EIdent.name;
                bool _a = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2316;
                /* pass */
            }
        }
#line 1813 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2315.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2315.data.EUnaryOp.op;
__auto_type inner = _t2315.data.EUnaryOp.expr;
#line 1815 "src/mir.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL)))) {
#line 1816 "src/mir.tr"
            __auto_type _t2317 = _TR_PTR_DEREF(inner);
            if (_t2317.tag == HirExpr_EIdent) {
                __auto_type nm = _t2317.data.EIdent.name;
                bool _b = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2317;
                /* pass */
            }
        }
#line 1819 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2315.tag == HirExpr_EBinOp) {
        __auto_type l = _t2315.data.EBinOp.left;
__auto_type r = _t2315.data.EBinOp.right;
#line 1821 "src/mir.tr"
        collect_raw_borrows(l, out);
#line 1822 "src/mir.tr"
        collect_raw_borrows(r, out);
    } else if (_t2315.tag == HirExpr_ECall) {
        __auto_type callee = _t2315.data.ECall.callee;
__auto_type args = _t2315.data.ECall.args;
#line 1824 "src/mir.tr"
        collect_raw_borrows(callee, out);
#line 1825 "src/mir.tr"
        long long i = 0LL;
#line 1826 "src/mir.tr"
        while ((i < args->len)) {
#line 1827 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1828 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2315.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2315.data.EMethodCall.obj;
__auto_type args = _t2315.data.EMethodCall.args;
#line 1830 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1831 "src/mir.tr"
        long long i = 0LL;
#line 1832 "src/mir.tr"
        while ((i < args->len)) {
#line 1833 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1834 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2315.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2315.data.EPropAccess.obj;
        collect_raw_borrows(obj, out);
    } else if (_t2315.tag == HirExpr_EIndex) {
        __auto_type obj = _t2315.data.EIndex.obj;
__auto_type idx = _t2315.data.EIndex._tr_v_index;
#line 1837 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1838 "src/mir.tr"
        collect_raw_borrows(idx, out);
    } else if (_t2315.tag == HirExpr_EAwait) {
        __auto_type x = _t2315.data.EAwait.expr;
        collect_raw_borrows(x, out);
    } else if (_t2315.tag == HirExpr_EIfElse) {
        __auto_type c = _t2315.data.EIfElse.cond;
__auto_type t = _t2315.data.EIfElse.then_e;
__auto_type f = _t2315.data.EIfElse.else_e;
#line 1841 "src/mir.tr"
        collect_raw_borrows(c, out);
#line 1842 "src/mir.tr"
        collect_raw_borrows(t, out);
#line 1843 "src/mir.tr"
        collect_raw_borrows(f, out);
    } else if (1) {
        __auto_type _ = _t2315;
        /* pass */
    }
}

__attribute__((hot)) void add_exposed_ex(HirExpr* e, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1851 "src/mir.tr"
    List_TrStr* tmp = (void*)List_TrStr_new();
#line 1852 "src/mir.tr"
    collect_uses_ex(e, tmp, total_mode);
#line 1853 "src/mir.tr"
    long long i = 0LL;
#line 1854 "src/mir.tr"
    while ((i < tmp->len)) {
#line 1855 "src/mir.tr"
        if (({ TrStr _at_t2318 = (List_TrStr_get(tmp, i)); __auto_type _wr = ((!set_contains(kill, _at_t2318))); _tr_str_release(_at_t2318); _wr; })) {
#line 1855 "src/mir.tr"
            ({ TrStr _at_t2319 = (List_TrStr_get(tmp, i)); set_add(gen, _at_t2319); _tr_str_release(_at_t2319); });
        }
#line 1856 "src/mir.tr"
        i = (i + 1LL);
    }
    List_TrStr_free(tmp);
}

__attribute__((hot)) void block_use_def_ex(MirBlock* blk, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1859 "src/mir.tr"
    long long i = 0LL;
#line 1860 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1861 "src/mir.tr"
        __auto_type _t2320 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2320.tag == MirStmt_MDeclare) {
            __auto_type p = _t2320.data.MDeclare.place;
__auto_type val = _t2320.data.MDeclare.value;
#line 1863 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1864 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2320.tag == MirStmt_MAssign) {
            __auto_type p = _t2320.data.MAssign.place;
__auto_type val = _t2320.data.MAssign.value;
#line 1866 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1867 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2320.tag == MirStmt_MEval) {
            __auto_type val = _t2320.data.MEval.value;
            add_exposed_ex(val, gen, kill, total_mode);
        }
#line 1869 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1870 "src/mir.tr"
    __auto_type _t2321 = _TR_PTR_DEREF(blk->term);
    if (_t2321.tag == MirTerm_TBranch) {
        __auto_type cond = _t2321.data.TBranch.cond;
        add_exposed_ex(cond, gen, kill, total_mode);
    } else if (_t2321.tag == MirTerm_TReturn) {
        __auto_type val = _t2321.data.TReturn.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2321.tag == MirTerm_TRaise) {
        __auto_type val = _t2321.data.TRaise.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2321.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2321.data.TUnwindBranch.expr;
        add_exposed_ex(expr, gen, kill, total_mode);
    } else if (1) {
        __auto_type _ = _t2321;
        /* pass */
    }
}

__attribute__((hot)) void block_succs(MirBlock* blk, List_i64* out) {
#line 1878 "src/mir.tr"
    __auto_type _t2322 = _TR_PTR_DEREF(blk->term);
    if (_t2322.tag == MirTerm_TGoto) {
        __auto_type n = _t2322.data.TGoto.target;
        List_i64_append(out, n);
    } else if (_t2322.tag == MirTerm_TBranch) {
        __auto_type t = _t2322.data.TBranch.t;
__auto_type e = _t2322.data.TBranch.e;
#line 1881 "src/mir.tr"
        List_i64_append(out, t);
#line 1882 "src/mir.tr"
        List_i64_append(out, e);
    } else if (_t2322.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2322.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2322.data.TUnwindBranch.err_bb;
#line 1884 "src/mir.tr"
        List_i64_append(out, ok_b);
#line 1885 "src/mir.tr"
        List_i64_append(out, err_b);
    } else if (1) {
        __auto_type _ = _t2322;
        /* pass */
    }
}

__attribute__((hot)) List_ptr* compute_liveness(MirFunction* mf) {
#line 1985 "src/mir.tr"
    long long n = mf->blocks->len;
#line 1986 "src/mir.tr"
    List_ptr* uses = (void*)List_ptr_new();
#line 1987 "src/mir.tr"
    List_ptr* defs = (void*)List_ptr_new();
#line 1988 "src/mir.tr"
    List_ptr* live_in = (void*)List_ptr_new();
#line 1989 "src/mir.tr"
    List_ptr* live_out = (void*)List_ptr_new();
#line 1990 "src/mir.tr"
    long long i = 0LL;
#line 1991 "src/mir.tr"
    while ((i < n)) {
#line 1992 "src/mir.tr"
        LiveSet* u = LiveSet_init();
#line 1993 "src/mir.tr"
        LiveSet* d = LiveSet_init();
#line 1994 "src/mir.tr"
        block_use_def_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), u->items, d->items, mf->total_mode);
#line 1995 "src/mir.tr"
        List_ptr_append(uses, _tr_obj_retain(u));
#line 1996 "src/mir.tr"
        List_ptr_append(defs, _tr_obj_retain(d));
#line 1997 "src/mir.tr"
        List_ptr_append(live_in, LiveSet_init());
#line 1998 "src/mir.tr"
        List_ptr_append(live_out, LiveSet_init());
#line 1999 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(u, _trdrop_LiveSet);
        _tr_obj_release(d, _trdrop_LiveSet);
    }
#line 2000 "src/mir.tr"
    bool changed = true;
#line 2001 "src/mir.tr"
    while (changed) {
#line 2002 "src/mir.tr"
        changed = false;
#line 2003 "src/mir.tr"
        long long bi = (n - 1LL);
#line 2004 "src/mir.tr"
        while ((bi >= 0LL)) {
#line 2005 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 2006 "src/mir.tr"
            List_i64* sl = (void*)List_i64_new();
#line 2007 "src/mir.tr"
            block_succs(blk, sl);
#line 2008 "src/mir.tr"
            long long si = 0LL;
#line 2009 "src/mir.tr"
            while ((si < sl->len)) {
#line 2010 "src/mir.tr"
                if (({ __auto_type _ord_t2323 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2324 = (((LiveSet*)List_ptr_get(live_in, List_i64_get(sl, si)))); __auto_type _wr = (LiveSet_union_in(_ord_t2323, _ord_t2324)); _wr; })) {
#line 2010 "src/mir.tr"
                    changed = true;
                }
#line 2011 "src/mir.tr"
                si = (si + 1LL);
            }
#line 2012 "src/mir.tr"
            if (({ __auto_type _ord_t2325 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2326 = (((LiveSet*)List_ptr_get(uses, bi))); __auto_type _wr = (LiveSet_union_in(_ord_t2325, _ord_t2326)); _wr; })) {
#line 2012 "src/mir.tr"
                changed = true;
            }
#line 2013 "src/mir.tr"
            if (({ __auto_type _ord_t2327 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2328 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2329 = (((LiveSet*)List_ptr_get(defs, bi))); __auto_type _wr = (LiveSet_union_except(_ord_t2327, _ord_t2328, _ord_t2329)); _wr; })) {
#line 2013 "src/mir.tr"
                changed = true;
            }
#line 2014 "src/mir.tr"
            bi = (bi - 1LL);
            List_i64_free(sl);
        }
    }
#line 2015 "src/mir.tr"
    List_ptr_free_obj(uses, _trdrop_LiveSet);
    List_ptr_free_obj(defs, _trdrop_LiveSet);
    List_ptr_free_obj(live_in, _trdrop_LiveSet);
    return live_out;
}

__attribute__((hot)) void collect_moves(HirExpr* e, List_TrStr* out) {
#line 2036 "src/mir.tr"
    collect_moves_ex(e, out, false);
}

__attribute__((hot)) void collect_moves_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 2039 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2039 "src/mir.tr"
        return;
    }
#line 2040 "src/mir.tr"
    __auto_type _t2330 = _TR_PTR_DEREF(e);
    if (_t2330.tag == HirExpr_EIdent) {
        __auto_type nm = _t2330.data.EIdent.name;
__auto_type ismv = _t2330.data.EIdent.is_move;
#line 2042 "src/mir.tr"
        if (ismv) {
#line 2042 "src/mir.tr"
            set_add(out, nm);
        }
    } else if (_t2330.tag == HirExpr_EBinOp) {
        __auto_type l = _t2330.data.EBinOp.left;
__auto_type r = _t2330.data.EBinOp.right;
#line 2044 "src/mir.tr"
        collect_moves_ex(l, out, total_mode);
#line 2045 "src/mir.tr"
        collect_moves_ex(r, out, total_mode);
    } else if (_t2330.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2330.data.EUnaryOp.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2330.tag == HirExpr_ECall) {
        __auto_type callee = _t2330.data.ECall.callee;
__auto_type args = _t2330.data.ECall.args;
#line 2048 "src/mir.tr"
        collect_moves_ex(callee, out, total_mode);
#line 2049 "src/mir.tr"
        long long i = 0LL;
#line 2050 "src/mir.tr"
        while ((i < args->len)) {
#line 2051 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2052 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2330.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2330.data.EMethodCall.obj;
__auto_type args = _t2330.data.EMethodCall.args;
#line 2054 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2055 "src/mir.tr"
        long long i = 0LL;
#line 2056 "src/mir.tr"
        while ((i < args->len)) {
#line 2057 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2058 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2330.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2330.data.EPropAccess.obj;
        collect_moves_ex(obj, out, total_mode);
    } else if (_t2330.tag == HirExpr_EIndex) {
        __auto_type obj = _t2330.data.EIndex.obj;
__auto_type idx = _t2330.data.EIndex._tr_v_index;
#line 2061 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2062 "src/mir.tr"
        collect_moves_ex(idx, out, total_mode);
    } else if (_t2330.tag == HirExpr_ECast) {
        __auto_type x = _t2330.data.ECast.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2330.tag == HirExpr_EAwait) {
        __auto_type x = _t2330.data.EAwait.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2330.tag == HirExpr_EIfElse) {
        __auto_type c = _t2330.data.EIfElse.cond;
__auto_type t = _t2330.data.EIfElse.then_e;
__auto_type f = _t2330.data.EIfElse.else_e;
#line 2066 "src/mir.tr"
        collect_moves_ex(c, out, total_mode);
#line 2067 "src/mir.tr"
        collect_moves_ex(t, out, total_mode);
#line 2068 "src/mir.tr"
        collect_moves_ex(f, out, total_mode);
    } else if (_t2330.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2330.data.ETryExpr.expr;
#line 2070 "src/mir.tr"
        if (total_mode) {
#line 2070 "src/mir.tr"
            collect_moves_ex(inner, out, true);
        }
    } else if (_t2330.tag == HirExpr_EFString) {
        __auto_type parts = _t2330.data.EFString.parts;
#line 2072 "src/mir.tr"
        if (total_mode) {
#line 2073 "src/mir.tr"
            long long i = 0LL;
#line 2074 "src/mir.tr"
            while ((i < parts->len)) {
#line 2075 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 2076 "src/mir.tr"
                if (p->is_expr) {
#line 2076 "src/mir.tr"
                    collect_moves_ex(p->expr, out, true);
                }
#line 2077 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_EList) {
        __auto_type items = _t2330.data.EList.items;
#line 2079 "src/mir.tr"
        if (total_mode) {
#line 2080 "src/mir.tr"
            long long i = 0LL;
#line 2081 "src/mir.tr"
            while ((i < items->len)) {
#line 2082 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2083 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_ESet) {
        __auto_type items = _t2330.data.ESet.items;
#line 2085 "src/mir.tr"
        if (total_mode) {
#line 2086 "src/mir.tr"
            long long i = 0LL;
#line 2087 "src/mir.tr"
            while ((i < items->len)) {
#line 2088 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2089 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_ETuple) {
        __auto_type items = _t2330.data.ETuple.items;
#line 2091 "src/mir.tr"
        if (total_mode) {
#line 2092 "src/mir.tr"
            long long i = 0LL;
#line 2093 "src/mir.tr"
            while ((i < items->len)) {
#line 2094 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2095 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_EDict) {
        __auto_type ks = _t2330.data.EDict.keys;
__auto_type vs = _t2330.data.EDict.vals;
#line 2097 "src/mir.tr"
        if (total_mode) {
#line 2098 "src/mir.tr"
            long long i = 0LL;
#line 2099 "src/mir.tr"
            while ((i < ks->len)) {
#line 2100 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 2101 "src/mir.tr"
                i = (i + 1LL);
            }
#line 2102 "src/mir.tr"
            long long j = 0LL;
#line 2103 "src/mir.tr"
            while ((j < vs->len)) {
#line 2104 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 2105 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2330.data.ESuperMethodCall.args;
#line 2107 "src/mir.tr"
        if (total_mode) {
#line 2108 "src/mir.tr"
            long long i = 0LL;
#line 2109 "src/mir.tr"
            while ((i < args->len)) {
#line 2110 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 2111 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2330.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2330.data.EAwaitTimeout.expr;
__auto_type t = _t2330.data.EAwaitTimeout.timeout_ms;
#line 2113 "src/mir.tr"
        if (total_mode) {
#line 2114 "src/mir.tr"
            collect_moves_ex(x, out, true);
#line 2115 "src/mir.tr"
            collect_moves_ex(t, out, true);
        }
    } else if (_t2330.tag == HirExpr_EYield) {
        __auto_type x = _t2330.data.EYield.expr;
#line 2117 "src/mir.tr"
        if (total_mode) {
#line 2117 "src/mir.tr"
            collect_moves_ex(x, out, true);
        }
    } else if (_t2330.tag == HirExpr_ESlice) {
        __auto_type s = _t2330.data.ESlice.start;
__auto_type e2 = _t2330.data.ESlice.stop;
__auto_type st = _t2330.data.ESlice.step;
#line 2119 "src/mir.tr"
        if (total_mode) {
#line 2120 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2121 "src/mir.tr"
            collect_moves_ex(e2, out, true);
#line 2122 "src/mir.tr"
            collect_moves_ex(st, out, true);
        }
    } else if (_t2330.tag == HirExpr_ERange) {
        __auto_type s = _t2330.data.ERange.start;
__auto_type e2 = _t2330.data.ERange.end;
#line 2124 "src/mir.tr"
        if (total_mode) {
#line 2125 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2126 "src/mir.tr"
            collect_moves_ex(e2, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2330;
        /* pass */
    }
}

__attribute__((hot)) bool is_free_fn(TrStr n) {
#line 2131 "src/mir.tr"
    return (((((_tr_str_eqv((n), (_tr_str_lit_len("dealloc", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("free", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_c_free", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_free", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_release", 15LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_free", 12LL))));
}

__attribute__((hot)) TrStr free_target(HirExpr* arg) {
#line 2136 "src/mir.tr"
    if ((((unsigned long long)(arg)) == ((unsigned long long)(0LL)))) {
#line 2136 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 2137 "src/mir.tr"
    __auto_type _t2331 = _TR_PTR_DEREF(arg);
    if (_t2331.tag == HirExpr_EIdent) {
        __auto_type n = _t2331.data.EIdent.name;
        TrStr _trret196 = _tr_str_retain(n);
        return _trret196;
    } else if (_t2331.tag == HirExpr_ECast) {
        __auto_type x = _t2331.data.ECast.expr;
        return free_target(x);
    } else if (1) {
        __auto_type _ = _t2331;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) void collect_frees(HirExpr* e, List_TrStr* out) {
#line 2150 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2150 "src/mir.tr"
        return;
    }
#line 2151 "src/mir.tr"
    __auto_type _t2332 = _TR_PTR_DEREF(e);
    if (_t2332.tag == HirExpr_ECall) {
        __auto_type callee = _t2332.data.ECall.callee;
__auto_type args = _t2332.data.ECall.args;
#line 2153 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 2154 "src/mir.tr"
            __auto_type _t2333 = _TR_PTR_DEREF(callee);
            if (_t2333.tag == HirExpr_EIdent) {
                __auto_type cn = _t2333.data.EIdent.name;
#line 2156 "src/mir.tr"
                if ((is_free_fn(cn) && (args->len > 0LL))) {
#line 2157 "src/mir.tr"
                    TrStr ft = free_target(((HirExpr*)List_ptr_get(args, 0LL)));
#line 2158 "src/mir.tr"
                    if ((!_tr_str_eqv((ft), (_tr_str_lit_len("", 0LL))))) {
#line 2158 "src/mir.tr"
                        set_add(out, ft);
                    }
                    _tr_str_release(ft);
                }
            } else if (1) {
                __auto_type _ = _t2333;
                /* pass */
            }
        }
#line 2160 "src/mir.tr"
        collect_frees(callee, out);
#line 2161 "src/mir.tr"
        long long i = 0LL;
#line 2162 "src/mir.tr"
        while ((i < args->len)) {
#line 2163 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, i)), out);
#line 2164 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2332.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2332.data.EMethodCall.obj;
__auto_type m = _t2332.data.EMethodCall.method;
__auto_type args = _t2332.data.EMethodCall.args;
#line 2166 "src/mir.tr"
        if (_tr_str_eqv((m), (_tr_str_lit_len("free", 4LL)))) {
#line 2167 "src/mir.tr"
            __auto_type _t2334 = _TR_PTR_DEREF(obj);
            if (_t2334.tag == HirExpr_EIdent) {
                __auto_type on = _t2334.data.EIdent.name;
                set_add(out, on);
            } else if (1) {
                __auto_type _ = _t2334;
                /* pass */
            }
        }
#line 2170 "src/mir.tr"
        collect_frees(obj, out);
#line 2171 "src/mir.tr"
        long long j = 0LL;
#line 2172 "src/mir.tr"
        while ((j < args->len)) {
#line 2173 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, j)), out);
#line 2174 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2332.tag == HirExpr_EBinOp) {
        __auto_type l = _t2332.data.EBinOp.left;
__auto_type r = _t2332.data.EBinOp.right;
#line 2176 "src/mir.tr"
        collect_frees(l, out);
#line 2177 "src/mir.tr"
        collect_frees(r, out);
    } else if (_t2332.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2332.data.EUnaryOp.expr;
        collect_frees(x, out);
    } else if (_t2332.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2332.data.EPropAccess.obj;
        collect_frees(obj, out);
    } else if (_t2332.tag == HirExpr_EIndex) {
        __auto_type obj = _t2332.data.EIndex.obj;
__auto_type idx = _t2332.data.EIndex._tr_v_index;
#line 2181 "src/mir.tr"
        collect_frees(obj, out);
#line 2182 "src/mir.tr"
        collect_frees(idx, out);
    } else if (_t2332.tag == HirExpr_ECast) {
        __auto_type x = _t2332.data.ECast.expr;
        collect_frees(x, out);
    } else if (_t2332.tag == HirExpr_EAwait) {
        __auto_type x = _t2332.data.EAwait.expr;
        collect_frees(x, out);
    } else if (1) {
        __auto_type _ = _t2332;
        /* pass */
    }
}

__attribute__((hot)) void block_gen_own(MirBlock* blk, List_TrStr* out) {
#line 2189 "src/mir.tr"
    long long i = 0LL;
#line 2190 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2191 "src/mir.tr"
        __auto_type _t2335 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2335.tag == MirStmt_MDeclare) {
            __auto_type p = _t2335.data.MDeclare.place;
            set_add(out, p);
        } else if (_t2335.tag == MirStmt_MAssign) {
            __auto_type p = _t2335.data.MAssign.place;
            set_add(out, p);
        } else if (_t2335.tag == MirStmt_MEval) {
            __auto_type _ = _t2335.data.MEval.value;
            /* pass */
        }
#line 2195 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void block_moves(MirBlock* blk, List_TrStr* out) {
#line 2199 "src/mir.tr"
    block_moves_ex(blk, out, false);
}

__attribute__((hot)) void block_moves_ex(MirBlock* blk, List_TrStr* out, bool total_mode) {
#line 2202 "src/mir.tr"
    long long i = 0LL;
#line 2203 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2204 "src/mir.tr"
        __auto_type _t2336 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2336.tag == MirStmt_MDeclare) {
            __auto_type val = _t2336.data.MDeclare.value;
#line 2206 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2207 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2336.tag == MirStmt_MAssign) {
            __auto_type val = _t2336.data.MAssign.value;
#line 2209 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2210 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2336.tag == MirStmt_MEval) {
            __auto_type val = _t2336.data.MEval.value;
#line 2212 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2213 "src/mir.tr"
            collect_frees(val, out);
        }
#line 2214 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2215 "src/mir.tr"
    __auto_type _t2337 = _TR_PTR_DEREF(blk->term);
    if (_t2337.tag == MirTerm_TBranch) {
        __auto_type cond = _t2337.data.TBranch.cond;
        collect_moves_ex(cond, out, total_mode);
    } else if (_t2337.tag == MirTerm_TReturn) {
        __auto_type val = _t2337.data.TReturn.value;
#line 2218 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2222 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2223 "src/mir.tr"
            __auto_type _t2338 = _TR_PTR_DEREF(val);
            if (_t2338.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2338.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2338;
                /* pass */
            }
        }
    } else if (_t2337.tag == MirTerm_TRaise) {
        __auto_type val = _t2337.data.TRaise.value;
#line 2227 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2228 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2229 "src/mir.tr"
            __auto_type _t2339 = _TR_PTR_DEREF(val);
            if (_t2339.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2339.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2339;
                /* pass */
            }
        }
    } else if (_t2337.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2337.data.TUnwindBranch.expr;
        collect_moves_ex(expr, out, total_mode);
    } else if (1) {
        __auto_type _ = _t2337;
        /* pass */
    }
}

__attribute__((hot)) void preds_of(MirFunction* mf, long long b, List_i64* out) {
#line 2237 "src/mir.tr"
    long long i = 0LL;
#line 2238 "src/mir.tr"
    while ((i < mf->blocks->len)) {
#line 2239 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 2240 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, i)), sl);
#line 2241 "src/mir.tr"
        long long j = 0LL;
#line 2242 "src/mir.tr"
        while ((j < sl->len)) {
#line 2243 "src/mir.tr"
            if ((List_i64_get(sl, j) == b)) {
#line 2243 "src/mir.tr"
                List_i64_append(out, i);
            }
#line 2244 "src/mir.tr"
            j = (j + 1LL);
        }
#line 2245 "src/mir.tr"
        i = (i + 1LL);
        List_i64_free(sl);
    }
}

__attribute__((hot)) List_ptr* compute_drops(MirFunction* mf, List_ptr* live_out) {
#line 2249 "src/mir.tr"
    long long n = mf->blocks->len;
#line 2250 "src/mir.tr"
    List_ptr* gen = (void*)List_ptr_new();
#line 2251 "src/mir.tr"
    List_ptr* kill = (void*)List_ptr_new();
#line 2252 "src/mir.tr"
    List_ptr* own_out = (void*)List_ptr_new();
#line 2253 "src/mir.tr"
    LiveSet* universe = LiveSet_init();
#line 2254 "src/mir.tr"
    long long i = 0LL;
#line 2255 "src/mir.tr"
    while ((i < n)) {
#line 2256 "src/mir.tr"
        LiveSet* g = LiveSet_init();
#line 2257 "src/mir.tr"
        LiveSet* k = LiveSet_init();
#line 2258 "src/mir.tr"
        block_gen_own(((MirBlock*)List_ptr_get(mf->blocks, i)), g->items);
#line 2259 "src/mir.tr"
        block_moves_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), k->items, mf->total_mode);
#line 2260 "src/mir.tr"
        List_ptr_append(gen, _tr_obj_retain(g));
#line 2261 "src/mir.tr"
        List_ptr_append(kill, _tr_obj_retain(k));
#line 2262 "src/mir.tr"
        bool _u = LiveSet_union_in(universe, g);
#line 2263 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(g, _trdrop_LiveSet);
        _tr_obj_release(k, _trdrop_LiveSet);
    }
#line 2265 "src/mir.tr"
    i = 0LL;
#line 2266 "src/mir.tr"
    while ((i < n)) {
#line 2267 "src/mir.tr"
        List_ptr_append(own_out, LiveSet_clone(universe));
#line 2268 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2269 "src/mir.tr"
    bool changed = true;
#line 2270 "src/mir.tr"
    while (changed) {
#line 2271 "src/mir.tr"
        changed = false;
#line 2272 "src/mir.tr"
        long long b = 0LL;
#line 2273 "src/mir.tr"
        while ((b < n)) {
#line 2274 "src/mir.tr"
            List_i64* preds = (void*)List_i64_new();
#line 2275 "src/mir.tr"
            preds_of(mf, b, preds);
#line 2276 "src/mir.tr"
            LiveSet* own_in = LiveSet_init();
#line 2277 "src/mir.tr"
            if ((preds->len > 0LL)) {
#line 2278 "src/mir.tr"
                LiveSet* _cltmp_t2340 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, 0LL))));
                _tr_obj_release(own_in, _trdrop_LiveSet);
                own_in = _cltmp_t2340;
#line 2279 "src/mir.tr"
                long long pi = 1LL;
#line 2280 "src/mir.tr"
                while ((pi < preds->len)) {
#line 2281 "src/mir.tr"
                    LiveSet_retain_common(own_in, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, pi))));
#line 2282 "src/mir.tr"
                    pi = (pi + 1LL);
                }
            }
#line 2283 "src/mir.tr"
            bool _g = LiveSet_union_in(own_in, ((LiveSet*)List_ptr_get(gen, b)));
#line 2287 "src/mir.tr"
            LiveSet* owned_b = LiveSet_minus(own_in, ((LiveSet*)List_ptr_get(kill, b)));
#line 2288 "src/mir.tr"
            LiveSet* new_oo = LiveSet_clone(owned_b);
#line 2289 "src/mir.tr"
            LiveSet_retain_common(new_oo, ((LiveSet*)List_ptr_get(live_out, b)));
#line 2290 "src/mir.tr"
            if ((!LiveSet_equals(new_oo, ((LiveSet*)List_ptr_get(own_out, b))))) {
#line 2291 "src/mir.tr"
                changed = true;
#line 2292 "src/mir.tr"
                LiveSet_set_to(((LiveSet*)List_ptr_get(own_out, b)), new_oo);
            }
#line 2293 "src/mir.tr"
            b = (b + 1LL);
            _tr_obj_release(own_in, _trdrop_LiveSet);
            _tr_obj_release(owned_b, _trdrop_LiveSet);
            _tr_obj_release(new_oo, _trdrop_LiveSet);
            List_i64_free(preds);
        }
    }
#line 2295 "src/mir.tr"
    List_ptr* drops = (void*)List_ptr_new();
#line 2296 "src/mir.tr"
    i = 0LL;
#line 2297 "src/mir.tr"
    while ((i < n)) {
#line 2298 "src/mir.tr"
        List_i64* preds2 = (void*)List_i64_new();
#line 2299 "src/mir.tr"
        preds_of(mf, i, preds2);
#line 2300 "src/mir.tr"
        LiveSet* own_in2 = LiveSet_init();
#line 2301 "src/mir.tr"
        if ((preds2->len > 0LL)) {
#line 2302 "src/mir.tr"
            LiveSet* _cltmp_t2341 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, 0LL))));
            _tr_obj_release(own_in2, _trdrop_LiveSet);
            own_in2 = _cltmp_t2341;
#line 2303 "src/mir.tr"
            long long pj = 1LL;
#line 2304 "src/mir.tr"
            while ((pj < preds2->len)) {
#line 2305 "src/mir.tr"
                LiveSet_retain_common(own_in2, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, pj))));
#line 2306 "src/mir.tr"
                pj = (pj + 1LL);
            }
        }
#line 2307 "src/mir.tr"
        bool _g2 = LiveSet_union_in(own_in2, ((LiveSet*)List_ptr_get(gen, i)));
#line 2308 "src/mir.tr"
        LiveSet* owned_i = LiveSet_minus(own_in2, ((LiveSet*)List_ptr_get(kill, i)));
#line 2309 "src/mir.tr"
        LiveSet* dead_i = LiveSet_minus(owned_i, ((LiveSet*)List_ptr_get(live_out, i)));
#line 2310 "src/mir.tr"
        List_ptr_append(drops, LiveSet_minus(dead_i, mf->unsafe_pinned));
#line 2311 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(own_in2, _trdrop_LiveSet);
        _tr_obj_release(owned_i, _trdrop_LiveSet);
        _tr_obj_release(dead_i, _trdrop_LiveSet);
        List_i64_free(preds2);
    }
#line 2312 "src/mir.tr"
    List_ptr_free_obj(gen, _trdrop_LiveSet);
    List_ptr_free_obj(kill, _trdrop_LiveSet);
    List_ptr_free_obj(own_out, _trdrop_LiveSet);
    _tr_obj_release(universe, _trdrop_LiveSet);
    return drops;
}

__attribute__((hot)) long long last_use_in_block(MirBlock* blk, TrStr name) {
#line 2329 "src/mir.tr"
    long long last = (-1LL);
#line 2330 "src/mir.tr"
    long long si = 0LL;
#line 2331 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2332 "src/mir.tr"
        List_TrStr* tmp = (void*)List_TrStr_new();
#line 2333 "src/mir.tr"
        __auto_type _t2342 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2342.tag == MirStmt_MDeclare) {
            __auto_type val = _t2342.data.MDeclare.value;
            collect_uses(val, tmp);
        } else if (_t2342.tag == MirStmt_MAssign) {
            __auto_type val = _t2342.data.MAssign.value;
            collect_uses(val, tmp);
        } else if (_t2342.tag == MirStmt_MEval) {
            __auto_type val = _t2342.data.MEval.value;
            collect_uses(val, tmp);
        }
#line 2337 "src/mir.tr"
        if (set_contains(tmp, name)) {
#line 2337 "src/mir.tr"
            last = si;
        }
#line 2338 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(tmp);
    }
#line 2339 "src/mir.tr"
    List_TrStr* tt = (void*)List_TrStr_new();
#line 2340 "src/mir.tr"
    __auto_type _t2343 = _TR_PTR_DEREF(blk->term);
    if (_t2343.tag == MirTerm_TBranch) {
        __auto_type cond = _t2343.data.TBranch.cond;
        collect_uses(cond, tt);
    } else if (_t2343.tag == MirTerm_TReturn) {
        __auto_type val = _t2343.data.TReturn.value;
        collect_uses(val, tt);
    } else if (_t2343.tag == MirTerm_TRaise) {
        __auto_type val = _t2343.data.TRaise.value;
        collect_uses(val, tt);
    } else if (_t2343.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2343.data.TUnwindBranch.expr;
        collect_uses(expr, tt);
    } else if (1) {
        __auto_type _ = _t2343;
        /* pass */
    }
#line 2346 "src/mir.tr"
    if (set_contains(tt, name)) {
#line 2346 "src/mir.tr"
        last = blk->stmts->len;
    }
#line 2347 "src/mir.tr"
    List_TrStr_free(tt);
    return last;
}

__attribute__((hot)) List_bool* compute_borrow_outlives(MirFunction* mf, List_ptr* live_out) {
#line 2350 "src/mir.tr"
    List_bool* out = (void*)List_bool_new();
#line 2351 "src/mir.tr"
    long long i = 0LL;
#line 2352 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2353 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2354 "src/mir.tr"
        bool proven = true;
#line 2356 "src/mir.tr"
        long long bi = 0LL;
#line 2357 "src/mir.tr"
        while ((bi < mf->blocks->len)) {
#line 2358 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live_out, bi));
#line 2359 "src/mir.tr"
            if ((({ TrStr _apt_t2344 = _tr_str_retain(edge->borrower); __auto_type _wr = (LiveSet_has(lo, _apt_t2344)); _tr_str_release(_apt_t2344); _wr; }) && ({ TrStr _apt_t2345 = _tr_str_retain(edge->source); __auto_type _wr = ((!LiveSet_has(lo, _apt_t2345))); _tr_str_release(_apt_t2345); _wr; }))) {
#line 2360 "src/mir.tr"
                proven = false;
            }
#line 2361 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 2367 "src/mir.tr"
        long long db = edge->decl_block;
#line 2368 "src/mir.tr"
        if (((db >= 0LL) && (db < mf->blocks->len))) {
#line 2369 "src/mir.tr"
            if (({ __auto_type _ord_t2346 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2347 = (edge->source); __auto_type _wr = ((!LiveSet_has(_ord_t2346, _ord_t2347))); _wr; })) {
#line 2370 "src/mir.tr"
                MirBlock* dblk = ((MirBlock*)List_ptr_get(mf->blocks, db));
#line 2371 "src/mir.tr"
                long long src_last = ({ TrStr _apt_t2348 = _tr_str_retain(edge->source); __auto_type _wr = (last_use_in_block(dblk, _apt_t2348)); _tr_str_release(_apt_t2348); _wr; });
#line 2372 "src/mir.tr"
                long long bor_last = ({ TrStr _apt_t2349 = _tr_str_retain(edge->borrower); __auto_type _wr = (last_use_in_block(dblk, _apt_t2349)); _tr_str_release(_apt_t2349); _wr; });
#line 2373 "src/mir.tr"
                if (({ __auto_type _ord_t2350 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2351 = (edge->borrower); __auto_type _wr = (LiveSet_has(_ord_t2350, _ord_t2351)); _wr; })) {
#line 2374 "src/mir.tr"
                    bor_last = (dblk->stmts->len + 1LL);
                }
#line 2375 "src/mir.tr"
                if ((bor_last > src_last)) {
#line 2376 "src/mir.tr"
                    proven = false;
                }
            }
        }
#line 2377 "src/mir.tr"
        List_bool_append(out, proven);
#line 2378 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2379 "src/mir.tr"
    return out;
}

__attribute__((hot)) bool is_if_body(MirFunction* mf, HirBlock* hb) {
#line 2389 "src/mir.tr"
    long long i = 0LL;
#line 2390 "src/mir.tr"
    while ((i < mf->if_bodies->len)) {
#line 2391 "src/mir.tr"
        if ((((unsigned long long)(((HirBlock*)List_ptr_get(mf->if_bodies, i)))) == ((unsigned long long)(hb)))) {
#line 2391 "src/mir.tr"
            return true;
        }
#line 2392 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2393 "src/mir.tr"
    return false;
}

__attribute__((hot)) DropSite* site_for(List_ptr* out, HirBlock* hb) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2397 "src/mir.tr"
    long long i = 0LL;
#line 2398 "src/mir.tr"
    while ((i < out->len)) {
#line 2399 "src/mir.tr"
        if ((((unsigned long long)(((DropSite*)List_ptr_get(out, i))->hir_block)) == ((unsigned long long)(hb)))) {
#line 2399 "src/mir.tr"
            return _tr_obj_retain(((DropSite*)List_ptr_get(out, i)));
        }
#line 2400 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2401 "src/mir.tr"
    DropSite* s = ((DropSite*)_tr_obj_alloc(sizeof(DropSite)));
#line 2402 "src/mir.tr"
    HirBlock* _cltmp_t2352 = _tr_obj_retain(hb);
    _tr_obj_release(s->hir_block, _trdrop_HirBlock);
    s->hir_block = _cltmp_t2352;
#line 2403 "src/mir.tr"
    { void* _cfn_t2354 = (void*)((void*)List_TrStr_new()); void* _cfo_t2354 = (void*)(s->places); s->places = (List_TrStr*)_cfn_t2354; _tr_ar_coll(_cfo_t2354, ({ static const _TrDropDesc _tdd_t2353 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2353; })); }
#line 2404 "src/mir.tr"
    List_ptr_append(out, _tr_obj_retain(s));
#line 2405 "src/mir.tr"
    return s;
}

__attribute__((hot)) List_TrStr* mir_proven_borrows(HirFunction* hf) {
#line 2413 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2414 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2415 "src/mir.tr"
    if ((!mf->complete)) {
#line 2415 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2416 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2416 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2417 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2418 "src/mir.tr"
    List_bool* outl = compute_borrow_outlives(mf, live);
#line 2419 "src/mir.tr"
    long long i = 0LL;
#line 2420 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2421 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2425 "src/mir.tr"
        bool proven = List_bool_get(outl, i);
#line 2426 "src/mir.tr"
        if (edge->check_only) {
#line 2426 "src/mir.tr"
            proven = false;
        }
#line 2432 "src/mir.tr"
        if ((proven && edge->via_collection)) {
#line 2433 "src/mir.tr"
            long long bn = 0LL;
#line 2434 "src/mir.tr"
            while ((bn < mf->blocks->len)) {
#line 2435 "src/mir.tr"
                MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2436 "src/mir.tr"
                LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2437 "src/mir.tr"
                long long si = 0LL;
#line 2438 "src/mir.tr"
                while ((si < blk->stmts->len)) {
#line 2439 "src/mir.tr"
                    bool is_creation = false;
#line 2440 "src/mir.tr"
                    __auto_type _t2355 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                    if (_t2355.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2355.data.MDeclare.place;
#line 2442 "src/mir.tr"
                        if (_tr_str_eqv((dn), (edge->borrower))) {
#line 2442 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2355;
                        /* pass */
                    }
#line 2444 "src/mir.tr"
                    if ((!is_creation)) {
#line 2445 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2446 "src/mir.tr"
                        __auto_type _t2356 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                        if (_t2356.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2356.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2356.tag == MirStmt_MAssign) {
                            __auto_type ap = _t2356.data.MAssign.place;
__auto_type val = _t2356.data.MAssign.value;
#line 2449 "src/mir.tr"
                            collect_uses(val, uses);
#line 2450 "src/mir.tr"
                            if (_tr_str_eqv((ap), (edge->source))) {
#line 2450 "src/mir.tr"
                                ({ TrStr _apt_t2357 = _tr_str_retain(edge->source); set_add(uses, _apt_t2357); _tr_str_release(_apt_t2357); });
                            }
                        } else if (_t2356.tag == MirStmt_MEval) {
                            __auto_type val = _t2356.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 2452 "src/mir.tr"
                        if (({ __auto_type _ord_t2359 = (mf->pwrites); TrStr _apt_t2358 = _tr_str_retain(edge->source); TrStr _apt_t2360 = _tr_str_retain(edge->path); __auto_type _wr = (_pwrite_hits(_ord_t2359, bn, si, _apt_t2358, _apt_t2360)); _tr_str_release(_apt_t2358); _tr_str_release(_apt_t2360); _wr; })) {
#line 2452 "src/mir.tr"
                            ({ TrStr _apt_t2361 = _tr_str_retain(edge->source); set_add(uses, _apt_t2361); _tr_str_release(_apt_t2361); });
                        }
#line 2453 "src/mir.tr"
                        if ((({ TrStr _apt_t2362 = _tr_str_retain(edge->source); __auto_type _wr = (set_contains(uses, _apt_t2362)); _tr_str_release(_apt_t2362); _wr; }) && ({ TrStr _apt_t2363 = _tr_str_retain(edge->borrower); __auto_type _wr = (borrower_live_after(blk, si, _apt_t2363, lo)); _tr_str_release(_apt_t2363); _wr; }))) {
#line 2454 "src/mir.tr"
                            proven = false;
                        }
                        List_TrStr_free(uses);
                    }
#line 2455 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 2456 "src/mir.tr"
                bn = (bn + 1LL);
            }
        }
#line 2457 "src/mir.tr"
        if (proven) {
#line 2458 "src/mir.tr"
            ({ TrStr _apt_t2364 = _tr_str_retain(edge->borrower); List_TrStr_append(out, _apt_t2364); _tr_str_release(_apt_t2364); });
        }
#line 2459 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2460 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_bool_free(outl);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath) {
#line 2463 "src/mir.tr"
    long long i = 0LL;
#line 2464 "src/mir.tr"
    while ((i < pws->len)) {
#line 2465 "src/mir.tr"
        PWrite* w = ((PWrite*)List_ptr_get(pws, i));
#line 2466 "src/mir.tr"
        if (((((w->block == blk) && (w->idx == idx)) && _tr_str_eqv((w->root), (root))) && ({ TrStr _apt_t2365 = _tr_str_retain(w->path); __auto_type _wr = (_pl_overlap(_apt_t2365, bpath)); _tr_str_release(_apt_t2365); _wr; }))) {
#line 2466 "src/mir.tr"
            return true;
        }
#line 2467 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2468 "src/mir.tr"
    return false;
}

__attribute__((hot)) List_bool* _reach_from(MirFunction* mf, long long start) {
#line 2473 "src/mir.tr"
    List_bool* seen = (void*)List_bool_new();
#line 2474 "src/mir.tr"
    long long k = 0LL;
#line 2475 "src/mir.tr"
    while ((k < mf->blocks->len)) {
#line 2476 "src/mir.tr"
        List_bool_append(seen, false);
#line 2477 "src/mir.tr"
        k = (k + 1LL);
    }
#line 2478 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 2479 "src/mir.tr"
    List_i64_append(work, start);
#line 2480 "src/mir.tr"
    bool first = true;
#line 2481 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 2482 "src/mir.tr"
        long long cur = List_i64_get(work, (work->len - 1LL));
#line 2483 "src/mir.tr"
        List_i64_pop(work);
#line 2484 "src/mir.tr"
        List_i64* succ = (void*)List_i64_new();
#line 2485 "src/mir.tr"
        __auto_type _t2366 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(mf->blocks, cur))->term);
        if (_t2366.tag == MirTerm_TGoto) {
            __auto_type t = _t2366.data.TGoto.target;
            List_i64_append(succ, t);
        } else if (_t2366.tag == MirTerm_TBranch) {
            __auto_type t2 = _t2366.data.TBranch.t;
__auto_type e2 = _t2366.data.TBranch.e;
#line 2488 "src/mir.tr"
            List_i64_append(succ, t2);
#line 2489 "src/mir.tr"
            List_i64_append(succ, e2);
        } else if (_t2366.tag == MirTerm_TUnwindBranch) {
            __auto_type ok_b = _t2366.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2366.data.TUnwindBranch.err_bb;
#line 2491 "src/mir.tr"
            List_i64_append(succ, ok_b);
#line 2492 "src/mir.tr"
            List_i64_append(succ, err_b);
        } else if (1) {
            __auto_type _ = _t2366;
            /* pass */
        }
#line 2494 "src/mir.tr"
        long long si = 0LL;
#line 2495 "src/mir.tr"
        while ((si < succ->len)) {
#line 2496 "src/mir.tr"
            long long nx = List_i64_get(succ, si);
#line 2497 "src/mir.tr"
            if ((((nx >= 0LL) && (nx < seen->len)) && (!List_bool_get(seen, nx)))) {
#line 2498 "src/mir.tr"
                List_bool_set(seen, nx, true);
#line 2499 "src/mir.tr"
                List_i64_append(work, nx);
            }
#line 2500 "src/mir.tr"
            si = (si + 1LL);
        }
        if (succ) { _tr_free(succ->data); _tr_free(succ); }
    }
#line 2501 "src/mir.tr"
    if (work) { _tr_free(work->data); _tr_free(work); }
    return seen;
}

__attribute__((hot)) long long _decl_index(MirBlock* blk, TrStr name) {
#line 2505 "src/mir.tr"
    long long i = 0LL;
#line 2506 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2507 "src/mir.tr"
        __auto_type _t2367 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2367.tag == MirStmt_MDeclare) {
            __auto_type dn = _t2367.data.MDeclare.place;
#line 2509 "src/mir.tr"
            if (_tr_str_eqv((dn), (name))) {
#line 2509 "src/mir.tr"
                long long _trret197 = i;
                return _trret197;
            }
        } else if (1) {
            __auto_type _ = _t2367;
            /* pass */
        }
#line 2511 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2512 "src/mir.tr"
    return (-1LL);
}

__attribute__((hot)) bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2519 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2520 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2521 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2522 "src/mir.tr"
        __auto_type _t2368 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2368.tag == MirStmt_MDeclare) {
            __auto_type val = _t2368.data.MDeclare.value;
            collect_uses(val, uses);
        } else if (_t2368.tag == MirStmt_MAssign) {
            __auto_type val = _t2368.data.MAssign.value;
            collect_uses(val, uses);
        } else if (_t2368.tag == MirStmt_MEval) {
            __auto_type val = _t2368.data.MEval.value;
            collect_uses(val, uses);
        }
#line 2526 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2526 "src/mir.tr"
            List_TrStr_free(uses);
            return true;
        }
#line 2527 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(uses);
    }
#line 2528 "src/mir.tr"
    List_TrStr* tu = (void*)List_TrStr_new();
#line 2529 "src/mir.tr"
    __auto_type _t2369 = _TR_PTR_DEREF(blk->term);
    if (_t2369.tag == MirTerm_TBranch) {
        __auto_type cond = _t2369.data.TBranch.cond;
        collect_uses(cond, tu);
    } else if (_t2369.tag == MirTerm_TReturn) {
        __auto_type val = _t2369.data.TReturn.value;
        collect_uses(val, tu);
    } else if (_t2369.tag == MirTerm_TRaise) {
        __auto_type val = _t2369.data.TRaise.value;
        collect_uses(val, tu);
    } else if (_t2369.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2369.data.TUnwindBranch.expr;
        collect_uses(expr, tu);
    } else if (1) {
        __auto_type _ = _t2369;
        /* pass */
    }
#line 2535 "src/mir.tr"
    if (set_contains(tu, name)) {
#line 2535 "src/mir.tr"
        List_TrStr_free(tu);
        return true;
    }
#line 2536 "src/mir.tr"
    List_TrStr_free(tu);
    return LiveSet_has(lo, name);
}

__attribute__((hot)) bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2542 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2543 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2544 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2545 "src/mir.tr"
        TrStr defd = _tr_str_lit_len("", 0LL);
#line 2546 "src/mir.tr"
        __auto_type _t2370 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2370.tag == MirStmt_MDeclare) {
            __auto_type dp = _t2370.data.MDeclare.place;
__auto_type val = _t2370.data.MDeclare.value;
#line 2548 "src/mir.tr"
            collect_uses(val, uses);
#line 2549 "src/mir.tr"
            TrStr _strtmp_t2371 = _tr_str_retain(dp);
            _tr_str_release(defd);
            defd = _strtmp_t2371;
        } else if (_t2370.tag == MirStmt_MAssign) {
            __auto_type ap = _t2370.data.MAssign.place;
__auto_type val = _t2370.data.MAssign.value;
#line 2551 "src/mir.tr"
            collect_uses(val, uses);
#line 2552 "src/mir.tr"
            TrStr _strtmp_t2372 = _tr_str_retain(ap);
            _tr_str_release(defd);
            defd = _strtmp_t2372;
        } else if (_t2370.tag == MirStmt_MEval) {
            __auto_type val = _t2370.data.MEval.value;
            collect_uses(val, uses);
        }
#line 2554 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2554 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return true;
        }
#line 2555 "src/mir.tr"
        if (_tr_str_eqv((defd), (name))) {
#line 2555 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return false;
        }
#line 2556 "src/mir.tr"
        si = (si + 1LL);
        _tr_str_release(defd);
        List_TrStr_free(uses);
    }
#line 2557 "src/mir.tr"
    return borrower_live_after(blk, blk->stmts->len, name, lo);
}

__attribute__((hot)) bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c) {
#line 2562 "src/mir.tr"
    if (((((a->decl_block < 0LL) || (a->decl_block >= mf->blocks->len)) || (c->decl_block < 0LL)) || (c->decl_block >= mf->blocks->len))) {
#line 2562 "src/mir.tr"
        return false;
    }
#line 2563 "src/mir.tr"
    List_bool* reach = _reach_from(mf, a->decl_block);
#line 2564 "src/mir.tr"
    if ((!List_bool_get(reach, c->decl_block))) {
#line 2564 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2565 "src/mir.tr"
    MirBlock* cblk = ((MirBlock*)List_ptr_get(mf->blocks, c->decl_block));
#line 2566 "src/mir.tr"
    long long cidx = c->decl_idx;
#line 2567 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2567 "src/mir.tr"
        cidx = ({ TrStr _apt_t2373 = _tr_str_retain(c->borrower); __auto_type _wr = (_decl_index(cblk, _apt_t2373)); _tr_str_release(_apt_t2373); _wr; });
    }
#line 2568 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2568 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2569 "src/mir.tr"
    bool _trret198 = ({ TrStr _apt_t2374 = _tr_str_retain(a->borrower); __auto_type _wr = (borrower_live_after(cblk, (cidx - 1LL), _apt_t2374, ((LiveSet*)List_ptr_get(live, c->decl_block)))); _tr_str_release(_apt_t2374); _wr; });
    List_bool_free(reach);
    return _trret198;
}

__attribute__((hot)) TrStr mir_unchecked_kind(HirFunction* hf) {
#line 2578 "src/mir.tr"
    return _tr_str_retain(lower_function(hf)->unchecked);
}

__attribute__((hot)) void _add_ref_store_edges(MirFunction* mf, TrMap* mm) {
#line 2583 "src/mir.tr"
    long long bn = 0LL;
#line 2584 "src/mir.tr"
    while ((bn < mf->blocks->len)) {
#line 2585 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2586 "src/mir.tr"
        long long si = 0LL;
#line 2587 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 2588 "src/mir.tr"
            __auto_type _t2375 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2375.tag == MirStmt_MEval) {
                __auto_type v = _t2375.data.MEval.value;
#line 2590 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 2591 "src/mir.tr"
                    __auto_type _t2376 = _TR_PTR_DEREF(v);
                    if (_t2376.tag == HirExpr_EMethodCall) {
                        __auto_type o = _t2376.data.EMethodCall.obj;
__auto_type m = _t2376.data.EMethodCall.method;
__auto_type args = _t2376.data.EMethodCall.args;
#line 2593 "src/mir.tr"
                        if ((((unsigned long long)(o)) != ((unsigned long long)(0LL)))) {
#line 2594 "src/mir.tr"
                            __auto_type _t2377 = _TR_PTR_DEREF(o);
                            if (_t2377.tag == HirExpr_EIdent) {
                                __auto_type on = _t2377.data.EIdent.name;
__auto_type oty = _t2377.data.EIdent.ty;
#line 2596 "src/mir.tr"
                                long long k = 0LL;
#line 2597 "src/mir.tr"
                                while ((k < args->len)) {
#line 2598 "src/mir.tr"
                                    if (({ __auto_type _ord_t2378 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@rs:", 4LL)), (oty->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _dkt_t2379 = (({ TrStr _tr_cl = (_ord_t2378); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(k)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2379))); _tr_str_release(_dkt_t2379); _wr; })) {
#line 2599 "src/mir.tr"
                                        __auto_type _t2380 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                                        if (_t2380.tag == HirExpr_EIdent) {
                                            __auto_type an = _t2380.data.EIdent.name;
#line 2601 "src/mir.tr"
                                            if ((!_tr_str_eqv((an), (on)))) {
#line 2602 "src/mir.tr"
                                                BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2603 "src/mir.tr"
                                                TrStr _sfo_t2381 = re->borrower;
                                                re->borrower = _tr_str_retain(on);
                                                _tr_str_release(_sfo_t2381);
#line 2604 "src/mir.tr"
                                                TrStr _sfo_t2382 = re->source;
                                                re->source = _tr_str_retain(an);
                                                _tr_str_release(_sfo_t2382);
#line 2605 "src/mir.tr"
                                                re->decl_block = bn;
#line 2606 "src/mir.tr"
                                                re->decl_idx = si;
#line 2607 "src/mir.tr"
                                                re->is_exclusive = false;
#line 2608 "src/mir.tr"
                                                TrStr _sfo_t2383 = re->path;
                                                re->path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2383);
#line 2609 "src/mir.tr"
                                                TrStr _sfo_t2384 = re->chk_path;
                                                re->chk_path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2384);
#line 2610 "src/mir.tr"
                                                re->check_only = true;
#line 2611 "src/mir.tr"
                                                re->via_collection = false;
#line 2612 "src/mir.tr"
                                                List_ptr_append(mf->borrows, _tr_obj_retain(re));
                                                _tr_obj_release(re, _trdrop_BorrowEdge);
                                            }
                                        } else if (1) {
                                            __auto_type _ = _t2380;
                                            /* pass */
                                        }
                                    }
#line 2614 "src/mir.tr"
                                    k = (k + 1LL);
                                }
                            } else if (1) {
                                __auto_type _ = _t2377;
                                /* pass */
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2376;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2375;
                /* pass */
            }
#line 2618 "src/mir.tr"
            si = (si + 1LL);
        }
#line 2619 "src/mir.tr"
        bn = (bn + 1LL);
    }
}

__attribute__((hot)) void _add_reborrow_edges(MirFunction* mf) {
#line 2625 "src/mir.tr"
    long long cap = ((mf->borrows->len * 4LL) + 8LL);
#line 2626 "src/mir.tr"
    long long i = 0LL;
#line 2627 "src/mir.tr"
    while (((i < mf->borrows->len) && (mf->borrows->len < cap))) {
#line 2628 "src/mir.tr"
        BorrowEdge* outer = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2629 "src/mir.tr"
        if ((_tr_str_eqv((outer->path), (_tr_str_lit_len("", 0LL))) && (!outer->via_collection))) {
#line 2630 "src/mir.tr"
            long long n = mf->borrows->len;
#line 2631 "src/mir.tr"
            long long j = 0LL;
#line 2632 "src/mir.tr"
            while ((j < n)) {
#line 2633 "src/mir.tr"
                BorrowEdge* inner = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2634 "src/mir.tr"
                if (((_tr_str_eqv((inner->borrower), (outer->source)) && (!_tr_str_eqv((inner->source), (outer->borrower)))) && (!_tr_str_eqv((inner->source), (outer->source))))) {
#line 2635 "src/mir.tr"
                    bool dup = false;
#line 2636 "src/mir.tr"
                    long long d = 0LL;
#line 2637 "src/mir.tr"
                    while ((d < mf->borrows->len)) {
#line 2638 "src/mir.tr"
                        BorrowEdge* ex = ((BorrowEdge*)List_ptr_get(mf->borrows, d));
#line 2639 "src/mir.tr"
                        if ((((_tr_str_eqv((ex->borrower), (outer->borrower)) && _tr_str_eqv((ex->source), (inner->source))) && _tr_str_eqv((ex->path), (inner->path))) && _tr_str_eqv((ex->chk_path), (inner->chk_path)))) {
#line 2639 "src/mir.tr"
                            dup = true;
                        }
#line 2640 "src/mir.tr"
                        d = (d + 1LL);
                    }
#line 2641 "src/mir.tr"
                    if (((!dup) && (mf->borrows->len < cap))) {
#line 2642 "src/mir.tr"
                        BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2643 "src/mir.tr"
                        TrStr _sfo_t2385 = re->borrower;
                        re->borrower = _tr_str_retain(outer->borrower);
                        _tr_str_release(_sfo_t2385);
#line 2644 "src/mir.tr"
                        TrStr _sfo_t2386 = re->source;
                        re->source = _tr_str_retain(inner->source);
                        _tr_str_release(_sfo_t2386);
#line 2645 "src/mir.tr"
                        re->decl_block = outer->decl_block;
#line 2646 "src/mir.tr"
                        re->decl_idx = outer->decl_idx;
#line 2647 "src/mir.tr"
                        re->is_exclusive = outer->is_exclusive;
#line 2648 "src/mir.tr"
                        TrStr _sfo_t2387 = re->path;
                        re->path = _tr_str_retain(inner->path);
                        _tr_str_release(_sfo_t2387);
#line 2649 "src/mir.tr"
                        TrStr _sfo_t2388 = re->chk_path;
                        re->chk_path = _tr_str_retain(inner->chk_path);
                        _tr_str_release(_sfo_t2388);
#line 2650 "src/mir.tr"
                        re->check_only = true;
#line 2651 "src/mir.tr"
                        re->via_collection = inner->via_collection;
#line 2652 "src/mir.tr"
                        List_ptr_append(mf->borrows, _tr_obj_retain(re));
                        _tr_obj_release(re, _trdrop_BorrowEdge);
                    }
                }
#line 2653 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2654 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_borrow_conflicts(HirFunction* hf, TrMap* mutating_methods) {
#line 2657 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2658 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2661 "src/mir.tr"
    if ((!_tr_str_eqv((mf->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 2661 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2662 "src/mir.tr"
    _add_ref_store_edges(mf, mutating_methods);
#line 2663 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2663 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2664 "src/mir.tr"
    _add_reborrow_edges(mf);
#line 2665 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2672 "src/mir.tr"
    long long k = 0LL;
#line 2673 "src/mir.tr"
    while ((k < mf->borrows->len)) {
#line 2674 "src/mir.tr"
        BorrowEdge* be = ((BorrowEdge*)List_ptr_get(mf->borrows, k));
#line 2676 "src/mir.tr"
        List_bool* be_reach = (void*)List_bool_new();
#line 2677 "src/mir.tr"
        long long be_didx = (-1LL);
#line 2678 "src/mir.tr"
        if (((be->decl_block >= 0LL) && (be->decl_block < mf->blocks->len))) {
#line 2679 "src/mir.tr"
            be_reach = _reach_from(mf, be->decl_block);
#line 2680 "src/mir.tr"
            be_didx = be->decl_idx;
#line 2681 "src/mir.tr"
            if ((be_didx < 0LL)) {
#line 2681 "src/mir.tr"
                be_didx = ({ __auto_type _ord_t2390 = (((MirBlock*)List_ptr_get(mf->blocks, be->decl_block))); TrStr _apt_t2389 = _tr_str_retain(be->borrower); __auto_type _wr = (_decl_index(_ord_t2390, _apt_t2389)); _tr_str_release(_apt_t2389); _wr; });
            }
        }
#line 2682 "src/mir.tr"
        long long bn = 0LL;
#line 2683 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2684 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2685 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2686 "src/mir.tr"
            long long si = 0LL;
#line 2687 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2688 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2689 "src/mir.tr"
                bool after_creation = true;
#line 2690 "src/mir.tr"
                if (((be_reach->len > 0LL) && (be_didx >= 0LL))) {
#line 2691 "src/mir.tr"
                    after_creation = List_bool_get(be_reach, bn);
#line 2692 "src/mir.tr"
                    if (((bn == be->decl_block) && (si > be_didx))) {
#line 2692 "src/mir.tr"
                        after_creation = true;
                    }
                }
#line 2693 "src/mir.tr"
                if ((!after_creation)) {
#line 2694 "src/mir.tr"
                    si = (si + 1LL);
#line 2695 "src/mir.tr"
                    continue;
                }
#line 2696 "src/mir.tr"
                TrStr invalid_desc = _tr_str_lit_len("", 0LL);
#line 2697 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2698 "src/mir.tr"
                __auto_type _t2391 = _TR_PTR_DEREF(stmt);
                if (_t2391.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2391.data.MAssign.place;
__auto_type wv = _t2391.data.MAssign.value;
#line 2700 "src/mir.tr"
                    sval = wv;
#line 2701 "src/mir.tr"
                    if (_tr_str_eqv((wp), (be->source))) {
#line 2701 "src/mir.tr"
                        TrStr _strtmp_t2392 = _tr_str_lit_len("assign to", 9LL);
                        _tr_str_release(invalid_desc);
                        invalid_desc = _strtmp_t2392;
                    }
                } else if (_t2391.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2391.data.MDeclare.value;
                    sval = dv;
                } else if (_t2391.tag == MirStmt_MEval) {
                    __auto_type ev = _t2391.data.MEval.value;
                    sval = ev;
                }
#line 2704 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ TrStr _apt_t2393 = _tr_str_retain(be->source); TrStr _apt_t2394 = _tr_str_retain(be->path); __auto_type _wr = (_is_mutating_call_on(sval, _apt_t2393, mutating_methods, _apt_t2394)); _tr_str_release(_apt_t2393); _tr_str_release(_apt_t2394); _wr; }))) {
#line 2705 "src/mir.tr"
                    TrStr _strtmp_t2395 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2395;
                }
#line 2706 "src/mir.tr"
                TrStr be_cp = _tr_str_retain(be->path);
#line 2707 "src/mir.tr"
                if ((!_tr_str_eqv((be->chk_path), (_tr_str_lit_len("", 0LL))))) {
#line 2707 "src/mir.tr"
                    TrStr _strtmp_t2396 = _tr_str_retain(be->chk_path);
                    _tr_str_release(be_cp);
                    be_cp = _strtmp_t2396;
                }
#line 2708 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t2398 = (mf->pwrites); TrStr _apt_t2397 = _tr_str_retain(be->source); __auto_type _wr = (_pwrite_hits(_ord_t2398, bn, si, _apt_t2397, be_cp)); _tr_str_release(_apt_t2397); _wr; }))) {
#line 2709 "src/mir.tr"
                    TrStr _strtmp_t2399 = _tr_str_lit_len("assign to a part of", 19LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2399;
                }
#line 2710 "src/mir.tr"
                if ((!_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))))) {
#line 2711 "src/mir.tr"
                    if (({ TrStr _apt_t2400 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2400, lo)); _tr_str_release(_apt_t2400); _wr; })) {
#line 2712 "src/mir.tr"
                        ({ TrStr _at_t2401 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (invalid_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is borrowed by '", 27LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — the borrow is still live", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2401); _tr_str_release(_at_t2401); });
                    }
                } else if (be->is_exclusive) {
#line 2716 "src/mir.tr"
                    bool is_creation = false;
#line 2717 "src/mir.tr"
                    __auto_type _t2402 = _TR_PTR_DEREF(stmt);
                    if (_t2402.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2402.data.MDeclare.place;
#line 2719 "src/mir.tr"
                        if (_tr_str_eqv((dn), (be->borrower))) {
#line 2719 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2402;
                        /* pass */
                    }
#line 2721 "src/mir.tr"
                    if ((!is_creation)) {
#line 2722 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2723 "src/mir.tr"
                        __auto_type _t2403 = _TR_PTR_DEREF(stmt);
                        if (_t2403.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2403.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2403.tag == MirStmt_MAssign) {
                            __auto_type val = _t2403.data.MAssign.value;
                            collect_uses(val, uses);
                        } else if (_t2403.tag == MirStmt_MEval) {
                            __auto_type val = _t2403.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 2727 "src/mir.tr"
                        if ((({ TrStr _apt_t2404 = _tr_str_retain(be->source); __auto_type _wr = (set_contains(uses, _apt_t2404)); _tr_str_release(_apt_t2404); _wr; }) && ({ TrStr _apt_t2405 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2405, lo)); _tr_str_release(_apt_t2405); _wr; }))) {
#line 2728 "src/mir.tr"
                            ({ TrStr _at_t2406 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot use '", 12LL)), (be->source))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is exclusively (mut) borrowed by '", 45LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2406); _tr_str_release(_at_t2406); });
                        }
                        List_TrStr_free(uses);
                    }
                }
#line 2729 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(invalid_desc);
                _tr_str_release(be_cp);
            }
#line 2730 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2731 "src/mir.tr"
        k = (k + 1LL);
        List_bool_free(be_reach);
    }
#line 2732 "src/mir.tr"
    if ((mf->borrows->len < 2LL)) {
#line 2732 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        List_ptr_free_obj(live, _trdrop_LiveSet);
        return out;
    }
#line 2733 "src/mir.tr"
    long long i = 0LL;
#line 2734 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2735 "src/mir.tr"
        BorrowEdge* bi = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2736 "src/mir.tr"
        if (((bi->decl_block >= 0LL) && (bi->decl_block < mf->blocks->len))) {
#line 2737 "src/mir.tr"
            long long j = (i + 1LL);
#line 2738 "src/mir.tr"
            while ((j < mf->borrows->len)) {
#line 2739 "src/mir.tr"
                BorrowEdge* bj = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2740 "src/mir.tr"
                if ((((bj->decl_block == bi->decl_block) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2741 "src/mir.tr"
                    MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi->decl_block));
#line 2742 "src/mir.tr"
                    long long pi = 0LL;
#line 2743 "src/mir.tr"
                    long long pj = 0LL;
#line 2744 "src/mir.tr"
                    long long bk = 0LL;
#line 2745 "src/mir.tr"
                    while ((bk < blk->stmts->len)) {
#line 2746 "src/mir.tr"
                        __auto_type _t2407 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, bk)));
                        if (_t2407.tag == MirStmt_MDeclare) {
                            __auto_type dn = _t2407.data.MDeclare.place;
#line 2748 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bi->borrower))) {
#line 2748 "src/mir.tr"
                                pi = bk;
                            }
#line 2749 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bj->borrower))) {
#line 2749 "src/mir.tr"
                                pj = bk;
                            }
                        } else if (1) {
                            __auto_type _ = _t2407;
                            /* pass */
                        }
#line 2751 "src/mir.tr"
                        bk = (bk + 1LL);
                    }
#line 2752 "src/mir.tr"
                    long long ui = ({ TrStr _apt_t2408 = _tr_str_retain(bi->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2408)); _tr_str_release(_apt_t2408); _wr; });
#line 2753 "src/mir.tr"
                    long long uj = ({ TrStr _apt_t2409 = _tr_str_retain(bj->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2409)); _tr_str_release(_apt_t2409); _wr; });
#line 2754 "src/mir.tr"
                    if ((ui < pi)) {
#line 2754 "src/mir.tr"
                        ui = pi;
                    }
#line 2755 "src/mir.tr"
                    if ((uj < pj)) {
#line 2755 "src/mir.tr"
                        uj = pj;
                    }
#line 2756 "src/mir.tr"
                    if (((pi <= uj) && (pj <= ui))) {
#line 2757 "src/mir.tr"
                        TrStr kind = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2758 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2758 "src/mir.tr"
                            TrStr _strtmp_t2410 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind);
                            kind = _strtmp_t2410;
                        }
#line 2759 "src/mir.tr"
                        ({ TrStr _at_t2411 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2411); _tr_str_release(_at_t2411); });
                        _tr_str_release(kind);
                    }
                } else if (((((bj->decl_block >= 0LL) && (bj->decl_block < mf->blocks->len)) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2765 "src/mir.tr"
                    if ((_borrow_live_at_creation(mf, live, bi, bj) || _borrow_live_at_creation(mf, live, bj, bi))) {
#line 2766 "src/mir.tr"
                        TrStr kind2 = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2767 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2767 "src/mir.tr"
                            TrStr _strtmp_t2412 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind2);
                            kind2 = _strtmp_t2412;
                        }
#line 2768 "src/mir.tr"
                        ({ TrStr _at_t2413 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind2)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2413); _tr_str_release(_at_t2413); });
                        _tr_str_release(kind2);
                    }
                }
#line 2769 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2770 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2771 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_violations(HirFunction* hf, TrMap* mutating_methods) {
#line 2778 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2780 "src/mir.tr"
    List_TrStr* shps = (void*)List_TrStr_new();
#line 2781 "src/mir.tr"
    long long pi = 0LL;
#line 2782 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 2783 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 2784 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 2785 "src/mir.tr"
            ({ TrStr _apt_t2414 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(shps, _apt_t2414); _tr_str_release(_apt_t2414); });
        }
#line 2786 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 2787 "src/mir.tr"
    if ((shps->len == 0LL)) {
#line 2787 "src/mir.tr"
        List_TrStr_free(shps);
        return out;
    }
#line 2788 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2789 "src/mir.tr"
    long long sk = 0LL;
#line 2790 "src/mir.tr"
    while ((sk < shps->len)) {
#line 2791 "src/mir.tr"
        TrStr pn = List_TrStr_get(shps, sk);
#line 2792 "src/mir.tr"
        long long bn = 0LL;
#line 2793 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2794 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2795 "src/mir.tr"
            long long si = 0LL;
#line 2796 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2797 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2798 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2799 "src/mir.tr"
                TrStr desc = _tr_str_lit_len("", 0LL);
#line 2800 "src/mir.tr"
                __auto_type _t2415 = _TR_PTR_DEREF(stmt);
                if (_t2415.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2415.data.MAssign.place;
__auto_type wv = _t2415.data.MAssign.value;
#line 2802 "src/mir.tr"
                    sval = wv;
#line 2803 "src/mir.tr"
                    if (_tr_str_eqv((wp), (pn))) {
#line 2803 "src/mir.tr"
                        TrStr _strtmp_t2416 = _tr_str_lit_len("reassign", 8LL);
                        _tr_str_release(desc);
                        desc = _strtmp_t2416;
                    }
                } else if (_t2415.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2415.data.MDeclare.value;
                    sval = dv;
                } else if (_t2415.tag == MirStmt_MEval) {
                    __auto_type ev = _t2415.data.MEval.value;
                    sval = ev;
                }
#line 2806 "src/mir.tr"
                if ((_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))) && _is_mutating_call_on(sval, pn, mutating_methods, _tr_str_lit_len("", 0LL)))) {
#line 2807 "src/mir.tr"
                    TrStr _strtmp_t2417 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(desc);
                    desc = _strtmp_t2417;
                }
#line 2808 "src/mir.tr"
                if ((!_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))))) {
#line 2809 "src/mir.tr"
                    ({ TrStr _at_t2418 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2418); _tr_str_release(_at_t2418); });
                }
#line 2810 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(desc);
            }
#line 2811 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2812 "src/mir.tr"
        sk = (sk + 1LL);
        _tr_str_release(pn);
    }
#line 2813 "src/mir.tr"
    List_TrStr_free(shps);
    _tr_obj_release(mf, _trdrop_MirFunction);
    return out;
}

__attribute__((hot)) TrStr _b3_root_ident(HirExpr* e) {
#line 2820 "src/mir.tr"
    HirExpr* cur = e;
#line 2821 "src/mir.tr"
    long long guard = 0LL;
#line 2822 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 2823 "src/mir.tr"
        __auto_type _t2419 = _TR_PTR_DEREF(cur);
        if (_t2419.tag == HirExpr_EIdent) {
            __auto_type n = _t2419.data.EIdent.name;
            TrStr _trret199 = _tr_str_retain(n);
            return _trret199;
        } else if (_t2419.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2419.data.EPropAccess.obj;
            cur = o;
        } else if (_t2419.tag == HirExpr_EIndex) {
            __auto_type o = _t2419.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2419;
            return _tr_str_lit_len("", 0LL);
        }
#line 2828 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 2829 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool _b3_is_plain_ident(HirExpr* e) {
#line 2832 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2832 "src/mir.tr"
        return false;
    }
#line 2833 "src/mir.tr"
    __auto_type _t2420 = _TR_PTR_DEREF(e);
    if (_t2420.tag == HirExpr_EIdent) {
        return true;
    } else if (1) {
        __auto_type _ = _t2420;
        return false;
    }
}

__attribute__((hot)) bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm) {
#line 2838 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2838 "src/mir.tr"
        return false;
    }
#line 2839 "src/mir.tr"
    __auto_type _t2421 = _TR_PTR_DEREF(e);
    if (_t2421.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2421.data.EMethodCall.obj;
__auto_type method = _t2421.data.EMethodCall.method;
#line 2841 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 2841 "src/mir.tr"
            return false;
        }
#line 2842 "src/mir.tr"
        if (_b3_is_plain_ident(obj)) {
#line 2842 "src/mir.tr"
            return false;
        }
#line 2843 "src/mir.tr"
        if (({ TrStr _cmpa_t2422 = (_b3_root_ident(obj)); TrStr _cmpb_t2423 = (pn); _Bool _cmpr_t2424 = !_tr_str_eqv(_cmpa_t2422, _cmpb_t2423); _tr_str_release(_cmpa_t2422); _cmpr_t2424; })) {
#line 2843 "src/mir.tr"
            return false;
        }
#line 2844 "src/mir.tr"
        TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 2845 "src/mir.tr"
        if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 2846 "src/mir.tr"
            bool _trret200 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
            _tr_str_release(tn);
            return _trret200;
        }
#line 2847 "src/mir.tr"
        return ({ TrStr _dkt_t2425 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2425))); _tr_str_release(_dkt_t2425); _wr; });
    } else if (1) {
        __auto_type _ = _t2421;
        return false;
    }
}

__attribute__((hot)) void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2851 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2851 "src/mir.tr"
        return;
    }
#line 2852 "src/mir.tr"
    long long i = 0LL;
#line 2853 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2854 "src/mir.tr"
        _b3_stmt(((HirStmt*)List_ptr_get(b->stmts, i)), pn, mm, out);
#line 2855 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2858 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2858 "src/mir.tr"
        return;
    }
#line 2859 "src/mir.tr"
    __auto_type _t2426 = _TR_PTR_DEREF(s);
    if (_t2426.tag == HirStmt_SAssign) {
        __auto_type tgt = _t2426.data.SAssign.target;
__auto_type val = _t2426.data.SAssign.val;
#line 2861 "src/mir.tr"
        if ((((((unsigned long long)(tgt)) != ((unsigned long long)(0LL))) && (!_b3_is_plain_ident(tgt))) && ({ TrStr _cmpa_t2427 = (_b3_root_ident(tgt)); TrStr _cmpb_t2428 = (pn); _Bool _cmpr_t2429 = _tr_str_eqv(_cmpa_t2427, _cmpb_t2428); _tr_str_release(_cmpa_t2427); _cmpr_t2429; }))) {
#line 2862 "src/mir.tr"
            ({ TrStr _at_t2430 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot assign through '", 23LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2430); _tr_str_release(_at_t2430); });
        } else if (_b3_nested_mut_call(val, pn, mm)) {
#line 2864 "src/mir.tr"
            ({ TrStr _at_t2431 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2431); _tr_str_release(_at_t2431); });
        }
    } else if (_t2426.tag == HirStmt_SExpr) {
        __auto_type e = _t2426.data.SExpr.expr;
#line 2866 "src/mir.tr"
        if (_b3_nested_mut_call(e, pn, mm)) {
#line 2867 "src/mir.tr"
            ({ TrStr _at_t2432 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2432); _tr_str_release(_at_t2432); });
        }
    } else if (_t2426.tag == HirStmt_SLet) {
        __auto_type v = _t2426.data.SLet.val;
#line 2869 "src/mir.tr"
        if (_b3_nested_mut_call(v, pn, mm)) {
#line 2870 "src/mir.tr"
            ({ TrStr _at_t2433 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2433); _tr_str_release(_at_t2433); });
        }
    } else if (_t2426.tag == HirStmt_SIf) {
        __auto_type tb = _t2426.data.SIf.then_b;
__auto_type eb = _t2426.data.SIf.else_b;
#line 2872 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2873 "src/mir.tr"
        _b3_block(eb, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SWhile) {
        __auto_type body = _t2426.data.SWhile.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SFor) {
        __auto_type body = _t2426.data.SFor.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2426.data.SForUnpack.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2426.data.SUnsafe.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SWith) {
        __auto_type body = _t2426.data.SWith.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SMatch) {
        __auto_type arms = _t2426.data.SMatch.arms;
#line 2880 "src/mir.tr"
        long long i = 0LL;
#line 2881 "src/mir.tr"
        while ((i < arms->len)) {
#line 2882 "src/mir.tr"
            _b3_block(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, mm, out);
#line 2883 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2426.tag == HirStmt_STry) {
        __auto_type tb = _t2426.data.STry.try_body;
__auto_type catches = _t2426.data.STry.catches;
__auto_type fb = _t2426.data.STry.finally_b;
#line 2885 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2886 "src/mir.tr"
        long long i = 0LL;
#line 2887 "src/mir.tr"
        while ((i < catches->len)) {
#line 2888 "src/mir.tr"
            _b3_block(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, mm, out);
#line 2889 "src/mir.tr"
            i = (i + 1LL);
        }
#line 2890 "src/mir.tr"
        _b3_block(fb, pn, mm, out);
    } else if (_t2426.tag == HirStmt_SDefer) {
        __auto_type inner = _t2426.data.SDefer.stmt;
        _b3_stmt(inner, pn, mm, out);
    } else if (1) {
        __auto_type _ = _t2426;
        /* pass */
    }
}

__attribute__((hot)) bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs) {
#line 2896 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2896 "src/mir.tr"
        return false;
    }
#line 2897 "src/mir.tr"
    __auto_type _t2434 = _TR_PTR_DEREF(e);
    if (_t2434.tag == HirExpr_ECall) {
        __auto_type callee = _t2434.data.ECall.callee;
__auto_type args = _t2434.data.ECall.args;
#line 2899 "src/mir.tr"
        __auto_type _t2435 = _TR_PTR_DEREF(callee);
        if (_t2435.tag == HirExpr_EIdent) {
            __auto_type fnm = _t2435.data.EIdent.name;
#line 2901 "src/mir.tr"
            if (_tr_dict_contains(sigs, _tr_strz(fnm))) {
#line 2902 "src/mir.tr"
                AstType* sg = ((AstType*)(uintptr_t)_tr_dict_get(sigs, _tr_strz(fnm)));
#line 2903 "src/mir.tr"
                long long k = 0LL;
#line 2904 "src/mir.tr"
                while (((k < args->len) && (k < (sg->args->len - 1LL)))) {
#line 2905 "src/mir.tr"
                    AstType** pt = ((AstType**)List_ptr_get(sg->args, k));
#line 2906 "src/mir.tr"
                    if (((((unsigned long long)(pt)) != ((unsigned long long)(0LL))) && _TR_PTR_DEREF(pt)->is_mut_borrow)) {
#line 2907 "src/mir.tr"
                        __auto_type _t2436 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                        if (_t2436.tag == HirExpr_EIdent) {
                            __auto_type an = _t2436.data.EIdent.name;
#line 2909 "src/mir.tr"
                            if (_tr_str_eqv((an), (pn))) {
#line 2909 "src/mir.tr"
                                return true;
                            }
                        } else if (1) {
                            __auto_type _ = _t2436;
                            /* pass */
                        }
                    }
#line 2911 "src/mir.tr"
                    k = (k + 1LL);
                }
            }
        } else if (1) {
            __auto_type _ = _t2435;
            /* pass */
        }
#line 2913 "src/mir.tr"
        long long j = 0LL;
#line 2914 "src/mir.tr"
        while ((j < args->len)) {
#line 2915 "src/mir.tr"
            if (_b3_pass_to_mut(((HirExpr*)List_ptr_get(args, j)), pn, sigs)) {
#line 2915 "src/mir.tr"
                return true;
            }
#line 2916 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2434;
        /* pass */
    }
#line 2918 "src/mir.tr"
    return false;
}

__attribute__((hot)) void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 2921 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2921 "src/mir.tr"
        return;
    }
#line 2922 "src/mir.tr"
    __auto_type _t2437 = _TR_PTR_DEREF(s);
    if (_t2437.tag == HirStmt_SExpr) {
        __auto_type e = _t2437.data.SExpr.expr;
#line 2924 "src/mir.tr"
        if (_b3_pass_to_mut(e, pn, sigs)) {
#line 2924 "src/mir.tr"
            ({ TrStr _at_t2438 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2438); _tr_str_release(_at_t2438); });
        }
    } else if (_t2437.tag == HirStmt_SLet) {
        __auto_type v = _t2437.data.SLet.val;
#line 2926 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 2926 "src/mir.tr"
            ({ TrStr _at_t2439 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2439); _tr_str_release(_at_t2439); });
        }
    } else if (_t2437.tag == HirStmt_SAssign) {
        __auto_type v = _t2437.data.SAssign.val;
#line 2928 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 2928 "src/mir.tr"
            ({ TrStr _at_t2440 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2440); _tr_str_release(_at_t2440); });
        }
    } else if (_t2437.tag == HirStmt_SIf) {
        __auto_type tb = _t2437.data.SIf.then_b;
__auto_type eb = _t2437.data.SIf.else_b;
#line 2930 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 2931 "src/mir.tr"
        _b3_block_pass(eb, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SWhile) {
        __auto_type body = _t2437.data.SWhile.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SFor) {
        __auto_type body = _t2437.data.SFor.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2437.data.SForUnpack.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2437.data.SUnsafe.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SWith) {
        __auto_type body = _t2437.data.SWith.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2437.tag == HirStmt_SMatch) {
        __auto_type arms = _t2437.data.SMatch.arms;
#line 2938 "src/mir.tr"
        long long i = 0LL;
#line 2939 "src/mir.tr"
        while ((i < arms->len)) {
#line 2940 "src/mir.tr"
            _b3_block_pass(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, sigs, out);
#line 2941 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2437.tag == HirStmt_STry) {
        __auto_type tb = _t2437.data.STry.try_body;
__auto_type catches = _t2437.data.STry.catches;
__auto_type fb = _t2437.data.STry.finally_b;
#line 2943 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 2944 "src/mir.tr"
        long long i = 0LL;
#line 2945 "src/mir.tr"
        while ((i < catches->len)) {
#line 2946 "src/mir.tr"
            _b3_block_pass(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, sigs, out);
#line 2947 "src/mir.tr"
            i = (i + 1LL);
        }
#line 2948 "src/mir.tr"
        _b3_block_pass(fb, pn, sigs, out);
    } else if (1) {
        __auto_type _ = _t2437;
        /* pass */
    }
}

__attribute__((hot)) void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 2952 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2952 "src/mir.tr"
        return;
    }
#line 2953 "src/mir.tr"
    long long i = 0LL;
#line 2954 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2955 "src/mir.tr"
        _b3_stmt_pass(((HirStmt*)List_ptr_get(b->stmts, i)), pn, sigs, out);
#line 2956 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_aliases(HirBlock* b, List_TrStr* names) {
#line 2961 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2961 "src/mir.tr"
        return;
    }
#line 2962 "src/mir.tr"
    long long i = 0LL;
#line 2963 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2964 "src/mir.tr"
        __auto_type _t2441 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(b->stmts, i)));
        if (_t2441.tag == HirStmt_SLet) {
            __auto_type ln = _t2441.data.SLet.name;
__auto_type lv = _t2441.data.SLet.val;
#line 2966 "src/mir.tr"
            if ((((unsigned long long)(lv)) != ((unsigned long long)(0LL)))) {
#line 2967 "src/mir.tr"
                __auto_type _t2442 = _TR_PTR_DEREF(lv);
                if (_t2442.tag == HirExpr_EIdent) {
                    __auto_type src = _t2442.data.EIdent.name;
#line 2969 "src/mir.tr"
                    long long k = 0LL;
#line 2970 "src/mir.tr"
                    bool known = false;
#line 2971 "src/mir.tr"
                    bool already = false;
#line 2972 "src/mir.tr"
                    while ((k < names->len)) {
#line 2973 "src/mir.tr"
                        if (({ TrStr _cmpa_t2443 = (List_TrStr_get(names, k)); TrStr _cmpb_t2444 = (src); _Bool _cmpr_t2445 = _tr_str_eqv(_cmpa_t2443, _cmpb_t2444); _tr_str_release(_cmpa_t2443); _cmpr_t2445; })) {
#line 2973 "src/mir.tr"
                            known = true;
                        }
#line 2974 "src/mir.tr"
                        if (({ TrStr _cmpa_t2446 = (List_TrStr_get(names, k)); TrStr _cmpb_t2447 = (ln); _Bool _cmpr_t2448 = _tr_str_eqv(_cmpa_t2446, _cmpb_t2447); _tr_str_release(_cmpa_t2446); _cmpr_t2448; })) {
#line 2974 "src/mir.tr"
                            already = true;
                        }
#line 2975 "src/mir.tr"
                        k = (k + 1LL);
                    }
#line 2976 "src/mir.tr"
                    if ((known && (!already))) {
#line 2976 "src/mir.tr"
                        List_TrStr_append(names, ln);
                    }
                } else if (1) {
                    __auto_type _ = _t2442;
                    /* pass */
                }
            }
        } else if (_t2441.tag == HirStmt_SIf) {
            __auto_type tb = _t2441.data.SIf.then_b;
__auto_type eb = _t2441.data.SIf.else_b;
#line 2979 "src/mir.tr"
            _b3_aliases(tb, names);
#line 2980 "src/mir.tr"
            _b3_aliases(eb, names);
        } else if (_t2441.tag == HirStmt_SWhile) {
            __auto_type body = _t2441.data.SWhile.body;
            _b3_aliases(body, names);
        } else if (_t2441.tag == HirStmt_SFor) {
            __auto_type body = _t2441.data.SFor.body;
            _b3_aliases(body, names);
        } else if (1) {
            __auto_type _ = _t2441;
            /* pass */
        }
#line 2984 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn) {
#line 2988 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2988 "src/mir.tr"
        return;
    }
#line 2989 "src/mir.tr"
    long long i = 0LL;
#line 2990 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2991 "src/mir.tr"
        HirStmt* st = ((HirStmt*)List_ptr_get(b->stmts, i));
#line 2992 "src/mir.tr"
        HirExpr* ev = ((HirExpr*)(0LL));
#line 2993 "src/mir.tr"
        __auto_type _t2449 = _TR_PTR_DEREF(st);
        if (_t2449.tag == HirStmt_SExpr) {
            __auto_type e = _t2449.data.SExpr.expr;
            ev = e;
        } else if (_t2449.tag == HirStmt_SLet) {
            __auto_type lv = _t2449.data.SLet.val;
            ev = lv;
        } else if (_t2449.tag == HirStmt_SAssign) {
            __auto_type av = _t2449.data.SAssign.val;
            ev = av;
        } else if (_t2449.tag == HirStmt_SIf) {
            __auto_type tb = _t2449.data.SIf.then_b;
__auto_type eb = _t2449.data.SIf.else_b;
#line 2998 "src/mir.tr"
            _b3_alias_mut(tb, an, mm, out, pn);
#line 2999 "src/mir.tr"
            _b3_alias_mut(eb, an, mm, out, pn);
        } else if (_t2449.tag == HirStmt_SWhile) {
            __auto_type body = _t2449.data.SWhile.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (_t2449.tag == HirStmt_SFor) {
            __auto_type body = _t2449.data.SFor.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (1) {
            __auto_type _ = _t2449;
            /* pass */
        }
#line 3003 "src/mir.tr"
        if (_is_mutating_call_on(ev, an, mm, _tr_str_lit_len("", 0LL))) {
#line 3004 "src/mir.tr"
            ({ TrStr _at_t2450 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on '", 34LL)), (an))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', an alias of '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a SHARED `ref` parameter (read-only)", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2450); _tr_str_release(_at_t2450); });
        }
#line 3005 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_field_writes(HirFunction* hf, TrMap* mm, TrMap* sigs) {
#line 3008 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 3009 "src/mir.tr"
    long long pi = 0LL;
#line 3010 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 3011 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 3012 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 3013 "src/mir.tr"
            TrStr pn = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name);
#line 3014 "src/mir.tr"
            _b3_block(hf->body, pn, mm, out);
#line 3015 "src/mir.tr"
            List_TrStr* names = (void*)List_TrStr_new();
#line 3016 "src/mir.tr"
            List_TrStr_append(names, pn);
#line 3017 "src/mir.tr"
            _b3_aliases(hf->body, names);
#line 3018 "src/mir.tr"
            long long ni = 0LL;
#line 3019 "src/mir.tr"
            while ((ni < names->len)) {
#line 3020 "src/mir.tr"
                ({ __auto_type _ord_t2452 = (hf->body); TrStr _at_t2451 = (List_TrStr_get(names, ni)); _b3_block_pass(_ord_t2452, _at_t2451, sigs, out); _tr_str_release(_at_t2451); });
#line 3021 "src/mir.tr"
                if ((ni > 0LL)) {
#line 3021 "src/mir.tr"
                    ({ __auto_type _ord_t2454 = (hf->body); TrStr _at_t2453 = (List_TrStr_get(names, ni)); _b3_alias_mut(_ord_t2454, _at_t2453, mm, out, pn); _tr_str_release(_at_t2453); });
                }
#line 3022 "src/mir.tr"
                ni = (ni + 1LL);
            }
            _tr_str_release(pn);
            List_TrStr_free(names);
        }
#line 3023 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 3024 "src/mir.tr"
    return out;
}

__attribute__((hot)) List_ptr* mir_if_drop_plan(HirFunction* hf) {
#line 3027 "src/mir.tr"
    List_ptr* out = (void*)List_ptr_new();
#line 3028 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 3029 "src/mir.tr"
    if ((!mf->complete)) {
#line 3029 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 3030 "src/mir.tr"
    if ((mf->if_bodies->len == 0LL)) {
#line 3030 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 3031 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 3032 "src/mir.tr"
    List_ptr* drops = compute_drops(mf, live);
#line 3038 "src/mir.tr"
    long long bi = 0LL;
#line 3039 "src/mir.tr"
    while ((bi < mf->blocks->len)) {
#line 3040 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 3041 "src/mir.tr"
        if (((((unsigned long long)(blk->hir_block)) != ((unsigned long long)(0LL))) && is_if_body(mf, blk->hir_block))) {
#line 3042 "src/mir.tr"
            LiveSet* dd = ((LiveSet*)List_ptr_get(drops, blk->id));
#line 3043 "src/mir.tr"
            long long pi = 0LL;
#line 3044 "src/mir.tr"
            while ((pi < dd->items->len)) {
#line 3045 "src/mir.tr"
                DropSite* site = site_for(out, blk->hir_block);
#line 3046 "src/mir.tr"
                ({ __auto_type _ord_t2456 = (site->places); TrStr _at_t2455 = (List_TrStr_get(dd->items, pi)); set_add(_ord_t2456, _at_t2455); _tr_str_release(_at_t2455); });
#line 3047 "src/mir.tr"
                pi = (pi + 1LL);
            }
        }
#line 3048 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3049 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(drops, _trdrop_LiveSet);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) TrStr set_str(List_TrStr* v) {
#line 3052 "src/mir.tr"
    TrStr s = _tr_str_lit_len("{", 1LL);
#line 3053 "src/mir.tr"
    long long i = 0LL;
#line 3054 "src/mir.tr"
    while ((i < v->len)) {
#line 3055 "src/mir.tr"
        if ((i > 0LL)) {
#line 3055 "src/mir.tr"
            TrStr _strtmp_t2458 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t2458;
        }
#line 3056 "src/mir.tr"
        TrStr _strtmp_t2460 = ({ TrStr _tr_cr = (List_TrStr_get(v, i)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t2460;
#line 3057 "src/mir.tr"
        i = (i + 1LL);
    }
#line 3058 "src/mir.tr"
    TrStr _trret201 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
    _tr_str_release(s);
    return _trret201;
}

__attribute__((hot)) TrStr term_str(MirTerm* t) {
#line 3062 "src/mir.tr"
    __auto_type _t2461 = _TR_PTR_DEREF(t);
    if (_t2461.tag == MirTerm_TGoto) {
        __auto_type n = _t2461.data.TGoto.target;
        return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("goto bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t2461.tag == MirTerm_TBranch) {
        __auto_type tt = _t2461.data.TBranch.t;
__auto_type ee = _t2461.data.TBranch.e;
        return ({ __auto_type _ord_t2462 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(tt)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("branch <cond> ? bb", 18LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : bb", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2462); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ee)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2461.tag == MirTerm_TReturn) {
        __auto_type _ = _t2461.data.TReturn.value;
        return _tr_str_lit_len("return <expr>", 13LL);
    } else if (_t2461.tag == MirTerm_TReturnVoid) {
        return _tr_str_lit_len("return", 6LL);
    } else if (_t2461.tag == MirTerm_TRaise) {
        __auto_type _ = _t2461.data.TRaise.value;
        return _tr_str_lit_len("raise <expr>", 12LL);
    } else if (_t2461.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2461.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2461.data.TUnwindBranch.err_bb;
        return ({ __auto_type _ord_t2463 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ok_b)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("try? <expr> ? ok:bb", 19LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : err:bb", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2463); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(err_b)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2461.tag == MirTerm_TUnset) {
        return _tr_str_lit_len("<unset>", 7LL);
    }
#line 3070 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr stmt_str(MirStmt* s) {
#line 3073 "src/mir.tr"
    __auto_type _t2464 = _TR_PTR_DEREF(s);
    if (_t2464.tag == MirStmt_MDeclare) {
        __auto_type p = _t2464.data.MDeclare.place;
        TrStr _trret202 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("let ", 4LL)), (p))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = <expr>", 9LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret202;
    } else if (_t2464.tag == MirStmt_MAssign) {
        __auto_type p = _t2464.data.MAssign.place;
        TrStr _trret203 = _tr_strx_concatv((p), (_tr_str_lit_len(" = <expr>", 9LL)));
        return _trret203;
    } else if (_t2464.tag == MirStmt_MEval) {
        __auto_type _ = _t2464.data.MEval.value;
        return _tr_str_lit_len("eval <expr>", 11LL);
    }
#line 3077 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr dump_mir(MirProgram* mp) {
#line 3080 "src/mir.tr"
    StringBuilder* sb = StringBuilder_init(65536LL);
#line 3081 "src/mir.tr"
    long long n_complete = 0LL;
#line 3082 "src/mir.tr"
    long long n_total = 0LL;
#line 3083 "src/mir.tr"
    long long n_non_total = 0LL;
#line 3084 "src/mir.tr"
    long long fi = 0LL;
#line 3085 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 3086 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 3087 "src/mir.tr"
        TrStr tag = _tr_str_lit_len(" [complete]", 11LL);
#line 3088 "src/mir.tr"
        if (f->complete) {
#line 3088 "src/mir.tr"
            n_complete = (n_complete + 1LL);
        } else {
#line 3089 "src/mir.tr"
            TrStr _strtmp_t2465 = _tr_str_lit_len(" [INCOMPLETE - falls back to HIR]", 33LL);
            _tr_str_release(tag);
            tag = _strtmp_t2465;
        }
#line 3090 "src/mir.tr"
        if (f->total) {
#line 3091 "src/mir.tr"
            n_total = (n_total + 1LL);
#line 3092 "src/mir.tr"
            ({ TrStr _ap_t2466 = (_tr_str_lit_len(" [total]", 8LL)); _tr_str_append(&tag, _ap_t2466); });
        } else {
#line 3094 "src/mir.tr"
            n_non_total = (n_non_total + 1LL);
#line 3095 "src/mir.tr"
            ({ TrStr _ap_t2467 = (_tr_str_lit_len(" [NON-TOTAL: ", 13LL)); TrStr _ap_t2468 = (f->non_total_reason); TrStr _ap_t2469 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2467); _tr_str_append(&tag, _ap_t2468); _tr_str_append(&tag, _ap_t2469); });
        }
#line 3096 "src/mir.tr"
        if ((!_tr_str_eqv((f->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 3096 "src/mir.tr"
            ({ TrStr _ap_t2470 = (_tr_str_lit_len(" [UNCHECKED: ", 13LL)); TrStr _ap_t2471 = (f->unchecked); TrStr _ap_t2472 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2470); _tr_str_append(&tag, _ap_t2471); _tr_str_append(&tag, _ap_t2472); });
        }
#line 3097 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("fn ", 3LL));
#line 3098 "src/mir.tr"
        StringBuilder_append(sb, f->name);
#line 3099 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("(", 1LL));
#line 3100 "src/mir.tr"
        ({ TrStr _sbt_t2473 = (_tr_str_wrap(_tr_int_to_str((long long)(f->params->len)))); StringBuilder_append(sb, _sbt_t2473); _tr_str_release(_sbt_t2473); });
#line 3101 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" params), ", 10LL));
#line 3102 "src/mir.tr"
        ({ TrStr _sbt_t2474 = (_tr_str_wrap(_tr_int_to_str((long long)(f->blocks->len)))); StringBuilder_append(sb, _sbt_t2474); _tr_str_release(_sbt_t2474); });
#line 3103 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" blocks", 7LL));
#line 3104 "src/mir.tr"
        StringBuilder_append(sb, tag);
#line 3105 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3106 "src/mir.tr"
        List_ptr* live = compute_liveness(f);
#line 3107 "src/mir.tr"
        List_ptr* drops = compute_drops(f, live);
#line 3108 "src/mir.tr"
        if ((f->borrows->len > 0LL)) {
#line 3109 "src/mir.tr"
            List_bool* outl = compute_borrow_outlives(f, live);
#line 3110 "src/mir.tr"
            long long ei = 0LL;
#line 3111 "src/mir.tr"
            while ((ei < f->borrows->len)) {
#line 3112 "src/mir.tr"
                BorrowEdge* ed = ((BorrowEdge*)List_ptr_get(f->borrows, ei));
#line 3113 "src/mir.tr"
                TrStr verdict = _tr_str_lit_len("NEEDS-EXTENSION", 15LL);
#line 3114 "src/mir.tr"
                if (List_bool_get(outl, ei)) {
#line 3114 "src/mir.tr"
                    TrStr _strtmp_t2475 = _tr_str_lit_len("PROVEN", 6LL);
                    _tr_str_release(verdict);
                    verdict = _strtmp_t2475;
                }
#line 3115 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("  ; borrow ", 11LL));
#line 3116 "src/mir.tr"
                StringBuilder_append(sb, ed->borrower);
#line 3117 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" <- ", 4LL));
#line 3118 "src/mir.tr"
                StringBuilder_append(sb, ed->source);
#line 3119 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" : ", 3LL));
#line 3120 "src/mir.tr"
                StringBuilder_append(sb, verdict);
#line 3121 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3122 "src/mir.tr"
                ei = (ei + 1LL);
                _tr_str_release(verdict);
            }
            List_bool_free(outl);
        }
#line 3123 "src/mir.tr"
        long long bi = 0LL;
#line 3124 "src/mir.tr"
        while ((bi < f->blocks->len)) {
#line 3125 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 3126 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  bb", 4LL));
#line 3127 "src/mir.tr"
            ({ TrStr _sbt_t2476 = (_tr_str_wrap(_tr_int_to_str((long long)(blk->id)))); StringBuilder_append(sb, _sbt_t2476); _tr_str_release(_sbt_t2476); });
#line 3128 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3129 "src/mir.tr"
            long long si = 0LL;
#line 3130 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 3131 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3132 "src/mir.tr"
                ({ TrStr _sbt_t2477 = (stmt_str(((MirStmt*)List_ptr_get(blk->stmts, si)))); StringBuilder_append(sb, _sbt_t2477); _tr_str_release(_sbt_t2477); });
#line 3133 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3134 "src/mir.tr"
                si = (si + 1LL);
            }
#line 3135 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3136 "src/mir.tr"
            ({ TrStr _sbt_t2478 = (term_str(blk->term)); StringBuilder_append(sb, _sbt_t2478); _tr_str_release(_sbt_t2478); });
#line 3137 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; live_out ", 16LL));
#line 3138 "src/mir.tr"
            ({ TrStr _sbt_t2479 = (set_str(((LiveSet*)List_ptr_get(live, blk->id))->items)); StringBuilder_append(sb, _sbt_t2479); _tr_str_release(_sbt_t2479); });
#line 3139 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; drop ", 12LL));
#line 3140 "src/mir.tr"
            ({ TrStr _sbt_t2480 = (set_str(((LiveSet*)List_ptr_get(drops, blk->id))->items)); StringBuilder_append(sb, _sbt_t2480); _tr_str_release(_sbt_t2480); });
#line 3141 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3142 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 3143 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(tag);
        List_ptr_free_obj(drops, _trdrop_LiveSet);
        List_ptr_free_obj(live, _trdrop_LiveSet);
    }
#line 3144 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; MIR summary: ", 15LL));
#line 3145 "src/mir.tr"
    ({ TrStr _sbt_t2481 = (_tr_str_wrap(_tr_int_to_str((long long)(mp->functions->len)))); StringBuilder_append(sb, _sbt_t2481); _tr_str_release(_sbt_t2481); });
#line 3146 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" functions, ", 12LL));
#line 3147 "src/mir.tr"
    ({ TrStr _sbt_t2482 = (_tr_str_wrap(_tr_int_to_str((long long)(n_complete)))); StringBuilder_append(sb, _sbt_t2482); _tr_str_release(_sbt_t2482); });
#line 3148 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" complete, ", 11LL));
#line 3149 "src/mir.tr"
    ({ TrStr _sbt_t2483 = (_tr_str_wrap(_tr_int_to_str((long long)(n_total)))); StringBuilder_append(sb, _sbt_t2483); _tr_str_release(_sbt_t2483); });
#line 3150 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" total, ", 8LL));
#line 3151 "src/mir.tr"
    ({ TrStr _sbt_t2484 = (_tr_str_wrap(_tr_int_to_str((long long)(n_non_total)))); StringBuilder_append(sb, _sbt_t2484); _tr_str_release(_sbt_t2484); });
#line 3152 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" non-total\n", 11LL));
#line 3153 "src/mir.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

