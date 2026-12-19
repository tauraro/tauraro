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
bool _needs_anf_temp(HirExpr* e);
void _anf_bind_operand(MirBuilder* b, HirExpr* e);
void anf_lower_children(MirBuilder* b, HirExpr* e);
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
bool _mir_expr_consumes_name(HirExpr* e, TrStr nm, TrMap* consumes);
bool _mir_fn_consumes_param(MirFunction* f, TrStr pname, TrMap* consumes);
bool _mir_ret_expr_owned(HirExpr* e, TrMap* returns_owned);

__attribute__((malloc,returns_nonnull,hot)) MirProgram* MirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 590 "src/mir.tr"
    MirProgram* p = ((MirProgram*)_tr_obj_alloc(sizeof(MirProgram)));
#line 591 "src/mir.tr"
    { void* _cfn_t2086 = (void*)((void*)List_ptr_new()); void* _cfo_t2086 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2086; _tr_ar_coll(_cfo_t2086, ({ static const _TrDropDesc _tdd_t2084 = {_TR_DK_OBJ, 0, _trdrop_MirFunction}; static const _TrDropDesc _tdd_t2085 = {_TR_DK_LIST_PTR, &_tdd_t2084, 0}; &_tdd_t2085; })); }
#line 592 "src/mir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) MirBuilder* MirBuilder_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 455 "src/mir.tr"
    MirBuilder* b = ((MirBuilder*)_tr_obj_alloc(sizeof(MirBuilder)));
#line 456 "src/mir.tr"
    { void* _cfn_t2089 = (void*)((void*)List_ptr_new()); void* _cfo_t2089 = (void*)(b->blocks); b->blocks = (List_ptr*)_cfn_t2089; _tr_ar_coll(_cfo_t2089, ({ static const _TrDropDesc _tdd_t2087 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2088 = {_TR_DK_LIST_PTR, &_tdd_t2087, 0}; &_tdd_t2088; })); }
#line 457 "src/mir.tr"
    b->cur = (-1LL);
#line 458 "src/mir.tr"
    b->complete = true;
#line 459 "src/mir.tr"
    { void* _cfn_t2092 = (void*)((void*)List_ptr_new()); void* _cfo_t2092 = (void*)(b->if_bodies); b->if_bodies = (List_ptr*)_cfn_t2092; _tr_ar_coll(_cfo_t2092, ({ static const _TrDropDesc _tdd_t2090 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2091 = {_TR_DK_LIST_PTR, &_tdd_t2090, 0}; &_tdd_t2091; })); }
#line 460 "src/mir.tr"
    b->in_unsafe = 0LL;
#line 461 "src/mir.tr"
    LiveSet* _cltmp_t2093 = LiveSet_init();
    _tr_obj_release(b->unsafe_pinned, _trdrop_LiveSet);
    b->unsafe_pinned = _cltmp_t2093;
#line 462 "src/mir.tr"
    { void* _cfn_t2095 = (void*)((void*)List_i64_new()); void* _cfo_t2095 = (void*)(b->loop_continue); b->loop_continue = (List_i64*)_cfn_t2095; _tr_ar_coll(_cfo_t2095, ({ static const _TrDropDesc _tdd_t2094 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2094; })); }
#line 463 "src/mir.tr"
    { void* _cfn_t2097 = (void*)((void*)List_i64_new()); void* _cfo_t2097 = (void*)(b->loop_break); b->loop_break = (List_i64*)_cfn_t2097; _tr_ar_coll(_cfo_t2097, ({ static const _TrDropDesc _tdd_t2096 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2096; })); }
#line 464 "src/mir.tr"
    { void* _cfn_t2100 = (void*)((void*)List_ptr_new()); void* _cfo_t2100 = (void*)(b->borrows); b->borrows = (List_ptr*)_cfn_t2100; _tr_ar_coll(_cfo_t2100, ({ static const _TrDropDesc _tdd_t2098 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2099 = {_TR_DK_LIST_PTR, &_tdd_t2098, 0}; &_tdd_t2099; })); }
#line 465 "src/mir.tr"
    { void* _cfn_t2103 = (void*)((void*)List_ptr_new()); void* _cfo_t2103 = (void*)(b->pwrites); b->pwrites = (List_ptr*)_cfn_t2103; _tr_ar_coll(_cfo_t2103, ({ static const _TrDropDesc _tdd_t2101 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2102 = {_TR_DK_LIST_PTR, &_tdd_t2101, 0}; &_tdd_t2102; })); }
#line 466 "src/mir.tr"
    { void* _cfn_t2105 = (void*)((void*)List_ptr_new()); void* _cfo_t2105 = (void*)(b->defers); b->defers = (List_ptr*)_cfn_t2105; _tr_ar_coll(_cfo_t2105, ({ static const _TrDropDesc _tdd_t2104 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2104; })); }
#line 467 "src/mir.tr"
    b->in_defer = 0LL;
#line 468 "src/mir.tr"
    { void* _cfn_t2107 = (void*)((void*)List_i64_new()); void* _cfo_t2107 = (void*)(b->try_catch_targets); b->try_catch_targets = (List_i64*)_cfn_t2107; _tr_ar_coll(_cfo_t2107, ({ static const _TrDropDesc _tdd_t2106 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2106; })); }
#line 469 "src/mir.tr"
    { void* _cfn_t2110 = (void*)((void*)List_ptr_new()); void* _cfo_t2110 = (void*)(b->try_finally_blocks); b->try_finally_blocks = (List_ptr*)_cfn_t2110; _tr_ar_coll(_cfo_t2110, ({ static const _TrDropDesc _tdd_t2108 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2109 = {_TR_DK_LIST_PTR, &_tdd_t2108, 0}; &_tdd_t2109; })); }
#line 470 "src/mir.tr"
    { void* _cfn_t2112 = (void*)((void*)List_i64_new()); void* _cfo_t2112 = (void*)(b->try_loop_depth); b->try_loop_depth = (List_i64*)_cfn_t2112; _tr_ar_coll(_cfo_t2112, ({ static const _TrDropDesc _tdd_t2111 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2111; })); }
#line 471 "src/mir.tr"
    b->in_finally = 0LL;
#line 472 "src/mir.tr"
    b->anf_count = 0LL;
#line 473 "src/mir.tr"
    TrStr _sfo_t2113 = b->unchecked;
    b->unchecked = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2113);
#line 474 "src/mir.tr"
    b->total = true;
#line 475 "src/mir.tr"
    TrStr _sfo_t2114 = b->non_total_reason;
    b->non_total_reason = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2114);
#line 476 "src/mir.tr"
    b->total_mode = false;
#line 477 "src/mir.tr"
    { void* _cfn_t2117 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2117 = (void*)(b->ix_canon); b->ix_canon = (TrMap*)_cfn_t2117; _tr_ar_coll(_cfo_t2117, ({ static const _TrDropDesc _tdd_t2115 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2116 = {_TR_DK_DICT, &_tdd_t2115, 0}; &_tdd_t2116; })); }
#line 478 "src/mir.tr"
    { void* _cfn_t2119 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2119 = (void*)(b->ix_stable); b->ix_stable = (TrMap*)_cfn_t2119; _tr_ar_coll(_cfo_t2119, ({ static const _TrDropDesc _tdd_t2118 = {_TR_DK_DICT, 0, 0}; &_tdd_t2118; })); }
#line 479 "src/mir.tr"
    { void* _cfn_t2121 = (void*)((void*)List_TrStr_new()); void* _cfo_t2121 = (void*)(b->ix_facts); b->ix_facts = (List_TrStr*)_cfn_t2121; _tr_ar_coll(_cfo_t2121, ({ static const _TrDropDesc _tdd_t2120 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2120; })); }
#line 480 "src/mir.tr"
    b->ix_off = 0LL;
#line 481 "src/mir.tr"
    { void* _cfn_t2123 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2123 = (void*)(b->ix_loopvar); b->ix_loopvar = (TrMap*)_cfn_t2123; _tr_ar_coll(_cfo_t2123, ({ static const _TrDropDesc _tdd_t2122 = {_TR_DK_DICT, 0, 0}; &_tdd_t2122; })); }
#line 482 "src/mir.tr"
    { void* _cfn_t2125 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2125 = (void*)(b->ix_act); b->ix_act = (TrMap*)_cfn_t2125; _tr_ar_coll(_cfo_t2125, ({ static const _TrDropDesc _tdd_t2124 = {_TR_DK_DICT, 0, 0}; &_tdd_t2124; })); }
#line 483 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 484 "src/mir.tr"
    return b;
}

__attribute__((hot)) void MirBuilder_mark_unchecked(MirBuilder* self, TrStr kind) {
#line 487 "src/mir.tr"
    if (_tr_str_eqv((self->unchecked), (_tr_str_lit_len("", 0LL)))) {
#line 487 "src/mir.tr"
        TrStr _sfo_t2126 = self->unchecked;
        self->unchecked = _tr_str_retain(kind);
        _tr_str_release(_sfo_t2126);
    }
}

__attribute__((hot)) void MirBuilder_mark_non_total(MirBuilder* self, TrStr reason) {
#line 490 "src/mir.tr"
    self->total = false;
#line 491 "src/mir.tr"
    if (_tr_str_eqv((self->non_total_reason), (_tr_str_lit_len("", 0LL)))) {
#line 491 "src/mir.tr"
        TrStr _sfo_t2127 = self->non_total_reason;
        self->non_total_reason = _tr_str_retain(reason);
        _tr_str_release(_sfo_t2127);
    }
}

__attribute__((hot)) TrStr MirBuilder_new_anf_tmp(MirBuilder* self) {
#line 494 "src/mir.tr"
    long long id = self->anf_count;
#line 495 "src/mir.tr"
    self->anf_count = (self->anf_count + 1LL);
#line 496 "src/mir.tr"
    return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(id)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_anf", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
}

__attribute__((hot)) void MirBuilder_record_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 500 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 501 "src/mir.tr"
    TrStr _sfo_t2128 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2128);
#line 502 "src/mir.tr"
    TrStr _sfo_t2129 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2129);
#line 503 "src/mir.tr"
    e->decl_block = self->cur;
#line 504 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 505 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 506 "src/mir.tr"
    TrStr _sfo_t2130 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2130);
#line 507 "src/mir.tr"
    e->via_collection = false;
#line 508 "src/mir.tr"
    e->check_only = false;
#line 509 "src/mir.tr"
    TrStr _sfo_t2131 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2131);
#line 510 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_coll_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 514 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 515 "src/mir.tr"
    TrStr _sfo_t2132 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2132);
#line 516 "src/mir.tr"
    TrStr _sfo_t2133 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2133);
#line 517 "src/mir.tr"
    e->decl_block = self->cur;
#line 518 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 519 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 520 "src/mir.tr"
    TrStr _sfo_t2134 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2134);
#line 521 "src/mir.tr"
    e->via_collection = true;
#line 522 "src/mir.tr"
    e->check_only = false;
#line 523 "src/mir.tr"
    TrStr _sfo_t2135 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2135);
#line 524 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_path_borrow(MirBuilder* self, TrStr borrower, TrStr source, TrStr path, bool exclusive) {
#line 530 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 531 "src/mir.tr"
    TrStr _sfo_t2136 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2136);
#line 532 "src/mir.tr"
    TrStr _sfo_t2137 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2137);
#line 533 "src/mir.tr"
    e->decl_block = self->cur;
#line 534 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 535 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 536 "src/mir.tr"
    TrStr _sfo_t2138 = e->path;
    e->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2138);
#line 537 "src/mir.tr"
    e->via_collection = true;
#line 538 "src/mir.tr"
    e->check_only = false;
#line 539 "src/mir.tr"
    TrStr _sfo_t2139 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2139);
#line 540 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_pwrite(MirBuilder* self, TrStr root, TrStr path) {
#line 544 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 544 "src/mir.tr"
        return;
    }
#line 545 "src/mir.tr"
    PWrite* w = ((PWrite*)_tr_obj_alloc(sizeof(PWrite)));
#line 546 "src/mir.tr"
    w->block = self->cur;
#line 547 "src/mir.tr"
    w->idx = (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
#line 548 "src/mir.tr"
    TrStr _sfo_t2140 = w->root;
    w->root = _tr_str_retain(root);
    _tr_str_release(_sfo_t2140);
#line 549 "src/mir.tr"
    TrStr _sfo_t2141 = w->path;
    w->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2141);
#line 550 "src/mir.tr"
    List_ptr_append(self->pwrites, _tr_obj_retain(w));
    _tr_obj_release(w, _trdrop_PWrite);
}

__attribute__((hot)) long long MirBuilder_cur_stmt_idx(MirBuilder* self) {
#line 554 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 554 "src/mir.tr"
        return (-1LL);
    }
#line 555 "src/mir.tr"
    return (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
}

__attribute__((hot)) long long MirBuilder_new_block(MirBuilder* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 559 "src/mir.tr"
    MirBlock* blk = ((MirBlock*)_tr_obj_alloc(sizeof(MirBlock)));
#line 560 "src/mir.tr"
    blk->id = self->blocks->len;
#line 561 "src/mir.tr"
    { void* _cfn_t2143 = (void*)((void*)List_ptr_new()); void* _cfo_t2143 = (void*)(blk->stmts); blk->stmts = (List_ptr*)_cfn_t2143; _tr_ar_coll(_cfo_t2143, ({ static const _TrDropDesc _tdd_t2142 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2142; })); }
#line 562 "src/mir.tr"
    blk->term = box_mirterm(MirTerm_make_TUnset());
#line 563 "src/mir.tr"
    List_ptr_append(self->blocks, _tr_obj_retain(blk));
#line 564 "src/mir.tr"
    long long _trret194 = blk->id;
    _tr_obj_release(blk, _trdrop_MirBlock);
    return _trret194;
}

__attribute__((hot)) void MirBuilder_push_stmt(MirBuilder* self, MirStmt s) {
#line 567 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 568 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(self->blocks, self->cur));
#line 569 "src/mir.tr"
        ({ __auto_type _ord_t2144 = (box_mirstmt(s)); List_ptr_append(blk->stmts, _ord_t2144); });
#line 573 "src/mir.tr"
        if ((((unsigned long long)(blk->hir_block)) == ((unsigned long long)(0LL)))) {
#line 574 "src/mir.tr"
            HirBlock* _cltmp_t2145 = _tr_obj_retain(self->cur_hb);
            _tr_obj_release(blk->hir_block, _trdrop_HirBlock);
            blk->hir_block = _cltmp_t2145;
        }
    }
}

__attribute__((hot)) void MirBuilder_set_term(MirBuilder* self, MirTerm t) {
#line 577 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 578 "src/mir.tr"
        __auto_type _asg_t2146 = box_mirterm(t);
        ((MirBlock*)List_ptr_get(self->blocks, self->cur))->term = _asg_t2146;
    }
}

__attribute__((hot)) bool MirBuilder_terminated(MirBuilder* self) {
#line 583 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 583 "src/mir.tr"
        return true;
    }
#line 584 "src/mir.tr"
    __auto_type _t2147 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(self->blocks, self->cur))->term);
    if (_t2147.tag == MirTerm_TUnset) {
        return false;
    } else if (1) {
        __auto_type _ = _t2147;
        return true;
    }
}

__attribute__((malloc,returns_nonnull,hot)) LiveSet* LiveSet_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2021 "src/mir.tr"
    LiveSet* s = ((LiveSet*)_tr_obj_alloc(sizeof(LiveSet)));
#line 2022 "src/mir.tr"
    { void* _cfn_t2149 = (void*)((void*)List_TrStr_new()); void* _cfo_t2149 = (void*)(s->items); s->items = (List_TrStr*)_cfn_t2149; _tr_ar_coll(_cfo_t2149, ({ static const _TrDropDesc _tdd_t2148 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2148; })); }
#line 2023 "src/mir.tr"
    return s;
}

__attribute__((hot)) bool LiveSet_has(LiveSet* self, TrStr s) {
#line 2026 "src/mir.tr"
    long long i = 0LL;
#line 2027 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2028 "src/mir.tr"
        if (({ TrStr _cmpa_t2150 = (List_TrStr_get(self->items, i)); TrStr _cmpb_t2151 = (s); _Bool _cmpr_t2152 = _tr_str_eqv(_cmpa_t2150, _cmpb_t2151); _tr_str_release(_cmpa_t2150); _cmpr_t2152; })) {
#line 2028 "src/mir.tr"
            return true;
        }
#line 2029 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2030 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool LiveSet_add(LiveSet* self, TrStr s) {
#line 2033 "src/mir.tr"
    if (LiveSet_has(self, s)) {
#line 2033 "src/mir.tr"
        return false;
    }
#line 2034 "src/mir.tr"
    List_TrStr_append(self->items, s);
#line 2035 "src/mir.tr"
    return true;
}

__attribute__((hot)) bool LiveSet_union_in(LiveSet* self, LiveSet* other) {
#line 2039 "src/mir.tr"
    bool changed = false;
#line 2040 "src/mir.tr"
    long long i = 0LL;
#line 2041 "src/mir.tr"
    while ((i < other->items->len)) {
#line 2042 "src/mir.tr"
        if (({ TrStr _at_t2153 = (List_TrStr_get(other->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2153)); _tr_str_release(_at_t2153); _wr; })) {
#line 2042 "src/mir.tr"
            changed = true;
        }
#line 2043 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2044 "src/mir.tr"
    return changed;
}

__attribute__((hot)) bool LiveSet_union_except(LiveSet* self, LiveSet* src, LiveSet* block) {
#line 2048 "src/mir.tr"
    bool changed = false;
#line 2049 "src/mir.tr"
    long long i = 0LL;
#line 2050 "src/mir.tr"
    while ((i < src->items->len)) {
#line 2051 "src/mir.tr"
        if (({ TrStr _at_t2154 = (List_TrStr_get(src->items, i)); __auto_type _wr = ((!LiveSet_has(block, _at_t2154))); _tr_str_release(_at_t2154); _wr; })) {
#line 2052 "src/mir.tr"
            if (({ TrStr _at_t2155 = (List_TrStr_get(src->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2155)); _tr_str_release(_at_t2155); _wr; })) {
#line 2052 "src/mir.tr"
                changed = true;
            }
        }
#line 2053 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2054 "src/mir.tr"
    return changed;
}

__attribute__((hot)) LiveSet* LiveSet_clone(LiveSet* self) {
#line 2057 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 2058 "src/mir.tr"
    long long i = 0LL;
#line 2059 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2060 "src/mir.tr"
        ({ TrStr _ord_t2156 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2156); _tr_str_release(_ord_t2156); });
#line 2061 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2062 "src/mir.tr"
    return r;
}

__attribute__((hot)) void LiveSet_retain_common(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2066 "src/mir.tr"
    List_TrStr* keep = (void*)List_TrStr_new();
#line 2067 "src/mir.tr"
    long long i = 0LL;
#line 2068 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2069 "src/mir.tr"
        if (({ TrStr _at_t2157 = (List_TrStr_get(self->items, i)); __auto_type _wr = (LiveSet_has(other, _at_t2157)); _tr_str_release(_at_t2157); _wr; })) {
#line 2069 "src/mir.tr"
            ({ TrStr _at_t2158 = (List_TrStr_get(self->items, i)); List_TrStr_append(keep, _at_t2158); _tr_str_release(_at_t2158); });
        }
#line 2070 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2071 "src/mir.tr"
    { void* _cfn_t2160 = (void*)(((List_TrStr*)_tr_coll_retain(keep))); void* _cfo_t2160 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2160; _tr_ar_coll(_cfo_t2160, ({ static const _TrDropDesc _tdd_t2159 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2159; })); }
    List_TrStr_free(keep);
}

__attribute__((hot)) bool LiveSet_equals(LiveSet* self, LiveSet* other) {
#line 2074 "src/mir.tr"
    if ((self->items->len != other->items->len)) {
#line 2074 "src/mir.tr"
        return false;
    }
#line 2075 "src/mir.tr"
    long long i = 0LL;
#line 2076 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2077 "src/mir.tr"
        if (({ TrStr _at_t2161 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2161))); _tr_str_release(_at_t2161); _wr; })) {
#line 2077 "src/mir.tr"
            return false;
        }
#line 2078 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2079 "src/mir.tr"
    return true;
}

__attribute__((hot)) void LiveSet_set_to(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2084 "src/mir.tr"
    List_TrStr* fresh = (void*)List_TrStr_new();
#line 2085 "src/mir.tr"
    long long i = 0LL;
#line 2086 "src/mir.tr"
    while ((i < other->items->len)) {
#line 2087 "src/mir.tr"
        ({ TrStr _at_t2162 = (List_TrStr_get(other->items, i)); List_TrStr_append(fresh, _at_t2162); _tr_str_release(_at_t2162); });
#line 2088 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2089 "src/mir.tr"
    { void* _cfn_t2164 = (void*)(((List_TrStr*)_tr_coll_retain(fresh))); void* _cfo_t2164 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2164; _tr_ar_coll(_cfo_t2164, ({ static const _TrDropDesc _tdd_t2163 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2163; })); }
    List_TrStr_free(fresh);
}

__attribute__((hot)) LiveSet* LiveSet_minus(LiveSet* self, LiveSet* other) {
#line 2093 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 2094 "src/mir.tr"
    long long i = 0LL;
#line 2095 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2096 "src/mir.tr"
        if (({ TrStr _at_t2165 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2165))); _tr_str_release(_at_t2165); _wr; })) {
#line 2096 "src/mir.tr"
            ({ TrStr _ord_t2166 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2166); _tr_str_release(_ord_t2166); });
        }
#line 2097 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2098 "src/mir.tr"
    return r;
}

__attribute__((malloc,returns_nonnull,hot)) MirSummary* MirSummary_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3214 "src/mir.tr"
    MirSummary* s = ((MirSummary*)_tr_obj_alloc(sizeof(MirSummary)));
#line 3215 "src/mir.tr"
    { void* _cfn_t2168 = (void*)(_tr_dict_new(64LL)); void* _cfo_t2168 = (void*)(s->consumes); s->consumes = (TrMap*)_cfn_t2168; _tr_ar_coll(_cfo_t2168, ({ static const _TrDropDesc _tdd_t2167 = {_TR_DK_DICT, 0, 0}; &_tdd_t2167; })); }
#line 3216 "src/mir.tr"
    { void* _cfn_t2170 = (void*)(_tr_dict_new(64LL)); void* _cfo_t2170 = (void*)(s->returns_owned); s->returns_owned = (TrMap*)_cfn_t2170; _tr_ar_coll(_cfo_t2170, ({ static const _TrDropDesc _tdd_t2169 = {_TR_DK_DICT, 0, 0}; &_tdd_t2169; })); }
#line 3217 "src/mir.tr"
    s->param_count = 0LL;
#line 3218 "src/mir.tr"
    s->borrowed_count = 0LL;
#line 3219 "src/mir.tr"
    s->consumed_count = 0LL;
#line 3220 "src/mir.tr"
    s->owned_ret_count = 0LL;
#line 3221 "src/mir.tr"
    return s;
}

__attribute__((hot)) TrStr _pl_root(HirExpr* e) {
#line 30 "src/mir.tr"
    HirExpr* cur = e;
#line 31 "src/mir.tr"
    long long guard = 0LL;
#line 32 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 33 "src/mir.tr"
        __auto_type _t2171 = _TR_PTR_DEREF(cur);
        if (_t2171.tag == HirExpr_EIdent) {
            __auto_type n = _t2171.data.EIdent.name;
            TrStr _trret184 = _tr_str_retain(n);
            return _trret184;
        } else if (_t2171.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2171.data.EPropAccess.obj;
            cur = o;
        } else if (_t2171.tag == HirExpr_EIndex) {
            __auto_type o = _t2171.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2171;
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
        __auto_type _t2172 = _TR_PTR_DEREF(cur);
        if (_t2172.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2172.data.EPropAccess.obj;
__auto_type prop = _t2172.data.EPropAccess.prop;
#line 48 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 49 "src/mir.tr"
            cur = o;
        } else if (_t2172.tag == HirExpr_EIndex) {
            __auto_type o = _t2172.data.EIndex.obj;
__auto_type ix = _t2172.data.EIndex._tr_v_index;
#line 51 "src/mir.tr"
            ({ TrStr _at_t2173 = (_pl_index_seg(ix)); List_TrStr_append(segs, _at_t2173); _tr_str_release(_at_t2173); });
#line 52 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2172;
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
            ({ TrStr _ap_t2174 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2174); });
        }
#line 59 "src/mir.tr"
        ({ TrStr _ap_t2175 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2175); _tr_str_release(_ap_t2175); });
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
    __auto_type _t2176 = _TR_PTR_DEREF(ix);
    if (_t2176.tag == HirExpr_ELitInt) {
        __auto_type v = _t2176.data.ELitInt.val;
#line 69 "src/mir.tr"
        if ((v >= 0LL)) {
#line 69 "src/mir.tr"
            return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(v)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        }
    } else if (1) {
        __auto_type _ = _t2176;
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
        if ((((at > 0LL) && ({ TrStr _ord_t2177 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = (_tr_dict_contains(b->ix_loopvar, _tr_strz(_ord_t2177))); _tr_str_release(_ord_t2177); _wr; })) && ({ TrStr _at_t2178 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = ((!_ix_loop_active(b, _at_t2178))); _tr_str_release(_at_t2178); _wr; }))) {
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
    __auto_type _t2179 = _TR_PTR_DEREF(ix);
    if (_t2179.tag == HirExpr_EIdent) {
        __auto_type n = _t2179.data.EIdent.name;
#line 106 "src/mir.tr"
        TrStr _trret187 = _ix_name_key(b, n);
        return _trret187;
    } else if (_t2179.tag == HirExpr_EBinOp) {
        __auto_type op = _t2179.data.EBinOp.op;
__auto_type l = _t2179.data.EBinOp.left;
__auto_type r = _t2179.data.EBinOp.right;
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
        __auto_type _t2180 = _TR_PTR_DEREF(l);
        if (_t2180.tag == HirExpr_EIdent) {
            __auto_type ln = _t2180.data.EIdent.name;
#line 114 "src/mir.tr"
            TrStr _strtmp_t2181 = _ix_name_key(b, ln);
            _tr_str_release(kn);
            kn = _strtmp_t2181;
        } else if (_t2180.tag == HirExpr_ELitInt) {
            __auto_type lv = _t2180.data.ELitInt.val;
#line 116 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) {
#line 117 "src/mir.tr"
                kc = lv;
#line 118 "src/mir.tr"
                have_c = true;
            }
        } else if (1) {
            __auto_type _ = _t2180;
            /* pass */
        }
#line 120 "src/mir.tr"
        __auto_type _t2182 = _TR_PTR_DEREF(r);
        if (_t2182.tag == HirExpr_EIdent) {
            __auto_type rn = _t2182.data.EIdent.name;
#line 122 "src/mir.tr"
            if ((_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL))) && have_c)) {
#line 122 "src/mir.tr"
                TrStr _strtmp_t2183 = _ix_name_key(b, rn);
                _tr_str_release(kn);
                kn = _strtmp_t2183;
            } else {
#line 123 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
        } else if (_t2182.tag == HirExpr_ELitInt) {
            __auto_type rv = _t2182.data.ELitInt.val;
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
            __auto_type _ = _t2182;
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
        TrStr _trret188 = ({ __auto_type _ord_t2185 = (({ TrStr _tr_cl = (_tr_str_slicev((kn), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _rt_t2184 = (_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2185); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)((_tr_str_to_int(_tr_strz(_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn))))) + kc))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_rt_t2184); _wr; });
        _tr_str_release(kn);
        return _trret188;
    } else if (1) {
        __auto_type _ = _t2179;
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
        if (({ TrStr _cmpa_t2186 = (_tr_str_slicev((f), 0LL, bang)); TrStr _cmpb_t2187 = (k); _Bool _cmpr_t2188 = _tr_str_eqv(_cmpa_t2186, _cmpb_t2187); _tr_str_release(_cmpa_t2186); _cmpr_t2188; })) {
#line 144 "src/mir.tr"
            ({ TrStr _ap_t2189 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2190 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); _tr_str_append(&seg, _ap_t2189); _tr_str_append(&seg, _ap_t2190); _tr_str_release(_ap_t2190); });
        } else if (({ TrStr _cmpa_t2191 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); TrStr _cmpb_t2192 = (k); _Bool _cmpr_t2193 = _tr_str_eqv(_cmpa_t2191, _cmpb_t2192); _tr_str_release(_cmpa_t2191); _cmpr_t2193; })) {
#line 145 "src/mir.tr"
            ({ TrStr _ap_t2194 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2195 = (_tr_str_slicev((f), 0LL, bang)); _tr_str_append(&seg, _ap_t2194); _tr_str_append(&seg, _ap_t2195); _tr_str_release(_ap_t2195); });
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
        __auto_type _t2196 = _TR_PTR_DEREF(cur);
        if (_t2196.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2196.data.EPropAccess.obj;
__auto_type prop = _t2196.data.EPropAccess.prop;
#line 157 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 158 "src/mir.tr"
            cur = o;
        } else if (_t2196.tag == HirExpr_EIndex) {
            __auto_type o = _t2196.data.EIndex.obj;
__auto_type ix = _t2196.data.EIndex._tr_v_index;
#line 160 "src/mir.tr"
            ({ TrStr _at_t2197 = (_pl_index_seg_b(b, ix)); List_TrStr_append(segs, _at_t2197); _tr_str_release(_at_t2197); });
#line 161 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2196;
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
            ({ TrStr _ap_t2198 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2198); });
        }
#line 168 "src/mir.tr"
        ({ TrStr _ap_t2199 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2199); _tr_str_release(_ap_t2199); });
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
    __auto_type _t2200 = _TR_PTR_DEREF(it);
    if (_t2200.tag == HirExpr_ERange) {
        __auto_type rs = _t2200.data.ERange.start;
__auto_type re = _t2200.data.ERange.end;
__auto_type inc = _t2200.data.ERange.inclusive;
#line 188 "src/mir.tr"
        if ((!inc)) {
#line 189 "src/mir.tr"
            lo = rs;
#line 190 "src/mir.tr"
            hi = re;
        }
    } else if (_t2200.tag == HirExpr_ECall) {
        __auto_type cf = _t2200.data.ECall.callee;
__auto_type cargs = _t2200.data.ECall.args;
#line 192 "src/mir.tr"
        __auto_type _t2201 = _TR_PTR_DEREF(cf);
        if (_t2201.tag == HirExpr_EIdent) {
            __auto_type cn = _t2201.data.EIdent.name;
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
            __auto_type _ = _t2201;
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t2200;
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
        long long m = ({ TrStr _rt_t2202 = (_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))))); _tr_str_release(_rt_t2202); _wr; });
#line 209 "src/mir.tr"
        long long t = 0LL;
#line 210 "src/mir.tr"
        while (((t < m) && (t < 8LL))) {
#line 211 "src/mir.tr"
            ({ __auto_type _ord_t2203 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((klo), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2204 = (({ TrStr _tr_cl = (_ord_t2203); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2204); _tr_str_release(_ord_t2204); });
#line 212 "src/mir.tr"
            t = (t + 1LL);
        }
    }
#line 213 "src/mir.tr"
    if ((!_tr_str_eqv((khi), (_tr_str_lit_len("", 0LL))))) {
#line 214 "src/mir.tr"
        long long at2 = _tr_str_index_ofv((khi), (_tr_str_lit_len("@", 1LL)));
#line 215 "src/mir.tr"
        long long m2 = ({ TrStr _rt_t2205 = (_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))))); _tr_str_release(_rt_t2205); _wr; });
#line 216 "src/mir.tr"
        long long t2 = m2;
#line 217 "src/mir.tr"
        while ((t2 < (m2 + 3LL))) {
#line 218 "src/mir.tr"
            ({ __auto_type _ord_t2206 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((khi), 0LL, at2)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2207 = (({ TrStr _tr_cl = (_ord_t2206); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t2)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2207); _tr_str_release(_ord_t2207); });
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
    __auto_type _t2208 = _TR_PTR_DEREF(c);
    if (_t2208.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2208.data.EUnaryOp.op;
__auto_type inner = _t2208.data.EUnaryOp.expr;
#line 227 "src/mir.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("!", 1LL))))) {
#line 227 "src/mir.tr"
            _ix_cond_facts(b, inner, (!want));
        }
    } else if (_t2208.tag == HirExpr_EBinOp) {
        __auto_type op = _t2208.data.EBinOp.op;
__auto_type l = _t2208.data.EBinOp.left;
__auto_type r = _t2208.data.EBinOp.right;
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
            ({ TrStr _at_t2209 = (({ TrStr _tr_cl = (_tr_strx_concatv((kl), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kr)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(b->ix_facts, _at_t2209); _tr_str_release(_at_t2209); });
        }
        _tr_str_release(kl);
        _tr_str_release(kr);
    } else if (1) {
        __auto_type _ = _t2208;
        /* pass */
    }
}

__attribute__((hot)) bool _pl_sym_distinct(TrStr a, TrStr b) {
#line 244 "src/mir.tr"
    List_TrStr* pa = ({ TrStr _rt_t2210 = (_tr_str_slicev((a), 2LL, (_tr_str_lenv((a)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2210), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2210); _wr; });
#line 245 "src/mir.tr"
    List_TrStr* pb = ({ TrStr _rt_t2211 = (_tr_str_slicev((b), 2LL, (_tr_str_lenv((b)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2211), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2211); _wr; });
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
    if ((((aa > 0LL) && (ab > 0LL)) && ({ __auto_type _ord_t2212 = (_tr_str_slicev((ka), 0LL, aa)); __auto_type _wr = (({ TrStr _cmpa_t2213 = (_ord_t2212); TrStr _cmpb_t2214 = (_tr_str_slicev((kb), 0LL, ab)); _Bool _cmpr_t2215 = _tr_str_eqv(_cmpa_t2213, _cmpb_t2214); _tr_str_release(_cmpa_t2213); _tr_str_release(_cmpb_t2214); _cmpr_t2215; })); _wr; }))) {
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
        if (({ TrStr _cmpa_t2216 = (List_TrStr_get(pa, i)); TrStr _cmpb_t2217 = (kb); _Bool _cmpr_t2218 = _tr_str_eqv(_cmpa_t2216, _cmpb_t2217); _tr_str_release(_cmpa_t2216); _cmpr_t2218; })) {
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
        if (({ TrStr _cmpa_t2219 = (List_TrStr_get(pb, i)); TrStr _cmpb_t2220 = (ka); _Bool _cmpr_t2221 = _tr_str_eqv(_cmpa_t2219, _cmpb_t2220); _tr_str_release(_cmpa_t2219); _cmpr_t2221; })) {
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
        if (({ TrStr _at_t2222 = (List_TrStr_get(sa, i)); TrStr _at_t2223 = (List_TrStr_get(sb, i)); __auto_type _wr = ((!_pl_seg_may_alias(_at_t2222, _at_t2223))); _tr_str_release(_at_t2222); _tr_str_release(_at_t2223); _wr; })) {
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
    __auto_type _t2224 = _TR_PTR_DEREF(val);
    if (_t2224.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2224.data.EMethodCall.obj;
__auto_type method = _t2224.data.EMethodCall.method;
#line 298 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 298 "src/mir.tr"
            return false;
        }
#line 299 "src/mir.tr"
        __auto_type _t2225 = _TR_PTR_DEREF(obj);
        if (_t2225.tag == HirExpr_EIdent) {
            __auto_type onm = _t2225.data.EIdent.name;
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
            return ({ TrStr _dkt_t2226 = (({ TrStr _tr_cl = (_tr_strx_concatv((hir_expr_type(obj)->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2226))); _tr_str_release(_dkt_t2226); _wr; });
        } else if (_t2225.tag == HirExpr_EPropAccess) {
#line 307 "src/mir.tr"
            if (({ TrStr _cmpa_t2227 = (_pl_root(obj)); TrStr _cmpb_t2228 = (source); _Bool _cmpr_t2229 = !_tr_str_eqv(_cmpa_t2227, _cmpb_t2228); _tr_str_release(_cmpa_t2227); _cmpr_t2229; })) {
#line 307 "src/mir.tr"
                return false;
            }
#line 308 "src/mir.tr"
            if (({ TrStr _at_t2230 = (_pl_path(obj)); __auto_type _wr = ((!_pl_overlap(_at_t2230, bpath))); _tr_str_release(_at_t2230); _wr; })) {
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
            return ({ TrStr _dkt_t2231 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2231))); _tr_str_release(_dkt_t2231); _wr; });
        } else if (1) {
            __auto_type _ = _t2225;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t2224;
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
#line 597 "src/mir.tr"
    if (_tr_dict_contains(b->ix_stable, _tr_strz(n))) {
#line 597 "src/mir.tr"
        ({ __auto_type _ord_t2232 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) + 1LL)); _tr_dict_set(b->ix_stable, _tr_strz(n), _ord_t2232); });
    } else {
#line 598 "src/mir.tr"
        _tr_dict_set(b->ix_stable, _tr_strz(n), 1LL);
    }
}

__attribute__((hot)) void _ix_scan(MirBuilder* b, HirBlock* hb) {
#line 601 "src/mir.tr"
    long long i = 0LL;
#line 602 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 603 "src/mir.tr"
        _ix_scan_stmt(b, ((HirStmt*)List_ptr_get(hb->stmts, i)));
#line 604 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _ix_scan_stmt(MirBuilder* b, HirStmt* sp) {
#line 607 "src/mir.tr"
    if ((((unsigned long long)(sp)) == ((unsigned long long)(0LL)))) {
#line 607 "src/mir.tr"
        return;
    }
#line 608 "src/mir.tr"
    __auto_type _t2233 = _TR_PTR_DEREF(sp);
    if (_t2233.tag == HirStmt_SLet) {
        __auto_type n = _t2233.data.SLet.name;
        _ix_count(b, n);
    } else if (_t2233.tag == HirStmt_SMultiLet) {
        __auto_type ns = _t2233.data.SMultiLet.names;
#line 611 "src/mir.tr"
        long long k = 0LL;
#line 612 "src/mir.tr"
        while ((k < ns->len)) {
#line 613 "src/mir.tr"
            ({ TrStr _at_t2234 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2234); _tr_str_release(_at_t2234); });
#line 614 "src/mir.tr"
            ({ TrStr _at_t2235 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2235); _tr_str_release(_at_t2235); });
#line 615 "src/mir.tr"
            k = (k + 1LL);
        }
    } else if (_t2233.tag == HirStmt_SIf) {
        __auto_type t = _t2233.data.SIf.then_b;
__auto_type e = _t2233.data.SIf.else_b;
#line 617 "src/mir.tr"
        _ix_scan(b, t);
#line 618 "src/mir.tr"
        _ix_scan(b, e);
    } else if (_t2233.tag == HirStmt_SWhile) {
        __auto_type body = _t2233.data.SWhile.body;
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SFor) {
        __auto_type v = _t2233.data.SFor.var;
__auto_type body = _t2233.data.SFor.body;
#line 621 "src/mir.tr"
        _ix_count(b, v);
#line 622 "src/mir.tr"
        _ix_count(b, v);
#line 623 "src/mir.tr"
        if (_tr_dict_contains(b->ix_loopvar, _tr_strz(v))) {
#line 623 "src/mir.tr"
            ({ __auto_type _ord_t2236 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(v))) + 1LL)); _tr_dict_set(b->ix_loopvar, _tr_strz(v), _ord_t2236); });
        } else {
#line 624 "src/mir.tr"
            _tr_dict_set(b->ix_loopvar, _tr_strz(v), 1LL);
        }
#line 625 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SForUnpack) {
        __auto_type vs = _t2233.data.SForUnpack.vars;
__auto_type body = _t2233.data.SForUnpack.body;
#line 627 "src/mir.tr"
        long long k2 = 0LL;
#line 628 "src/mir.tr"
        while ((k2 < vs->len)) {
#line 629 "src/mir.tr"
            ({ TrStr _at_t2237 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2237); _tr_str_release(_at_t2237); });
#line 630 "src/mir.tr"
            ({ TrStr _at_t2238 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2238); _tr_str_release(_at_t2238); });
#line 631 "src/mir.tr"
            k2 = (k2 + 1LL);
        }
#line 632 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SMatch) {
        __auto_type arms = _t2233.data.SMatch.arms;
#line 634 "src/mir.tr"
        long long k3 = 0LL;
#line 635 "src/mir.tr"
        while ((k3 < arms->len)) {
#line 636 "src/mir.tr"
            _ix_scan(b, ((HirMatchArm*)List_ptr_get(arms, k3))->body);
#line 637 "src/mir.tr"
            k3 = (k3 + 1LL);
        }
    } else if (_t2233.tag == HirStmt_STry) {
        __auto_type tb = _t2233.data.STry.try_body;
__auto_type cs = _t2233.data.STry.catches;
__auto_type fb = _t2233.data.STry.finally_b;
#line 639 "src/mir.tr"
        _ix_scan(b, tb);
#line 640 "src/mir.tr"
        long long k4 = 0LL;
#line 641 "src/mir.tr"
        while ((k4 < cs->len)) {
#line 642 "src/mir.tr"
            HirCatchClause* cc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(cs, k4)));
#line 643 "src/mir.tr"
            ({ TrStr _apt_t2239 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2239); _tr_str_release(_apt_t2239); });
#line 644 "src/mir.tr"
            ({ TrStr _apt_t2240 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2240); _tr_str_release(_apt_t2240); });
#line 645 "src/mir.tr"
            _ix_scan(b, cc->body);
#line 646 "src/mir.tr"
            k4 = (k4 + 1LL);
        }
#line 647 "src/mir.tr"
        _ix_scan(b, fb);
    } else if (_t2233.tag == HirStmt_SWith) {
        __auto_type als = _t2233.data.SWith.aliases;
__auto_type body = _t2233.data.SWith.body;
#line 649 "src/mir.tr"
        long long k5 = 0LL;
#line 650 "src/mir.tr"
        while ((k5 < als->len)) {
#line 651 "src/mir.tr"
            ({ TrStr _at_t2241 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2241); _tr_str_release(_at_t2241); });
#line 652 "src/mir.tr"
            ({ TrStr _at_t2242 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2242); _tr_str_release(_at_t2242); });
#line 653 "src/mir.tr"
            k5 = (k5 + 1LL);
        }
#line 654 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2233.data.SUnsafe.body;
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_STaskGroup) {
        __auto_type body = _t2233.data.STaskGroup.body;
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t2233.data.SGpuBlock.body;
        _ix_scan(b, body);
    } else if (_t2233.tag == HirStmt_SDefer) {
        __auto_type ds = _t2233.data.SDefer.stmt;
        _ix_scan_stmt(b, ds);
    } else if (_t2233.tag == HirStmt_SChanSelect) {
        __auto_type arms2 = _t2233.data.SChanSelect.cases;
#line 660 "src/mir.tr"
        long long k6 = 0LL;
#line 661 "src/mir.tr"
        while ((k6 < arms2->len)) {
#line 662 "src/mir.tr"
            HirChanSelectArm* sa = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(arms2, k6)));
#line 663 "src/mir.tr"
            if ((!_tr_str_eqv((sa->var_name), (_tr_str_lit_len("", 0LL))))) {
#line 664 "src/mir.tr"
                ({ TrStr _apt_t2243 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2243); _tr_str_release(_apt_t2243); });
#line 665 "src/mir.tr"
                ({ TrStr _apt_t2244 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2244); _tr_str_release(_apt_t2244); });
            }
#line 666 "src/mir.tr"
            _ix_scan(b, sa->body);
#line 667 "src/mir.tr"
            k6 = (k6 + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2233;
        /* pass */
    }
}

__attribute__((hot)) bool _ix_block_exits(HirBlock* hb) {
#line 672 "src/mir.tr"
    long long i = (hb->stmts->len - 1LL);
#line 673 "src/mir.tr"
    while ((i >= 0LL)) {
#line 674 "src/mir.tr"
        __auto_type _t2245 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(hb->stmts, i)));
        if (_t2245.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2245.data.SLineMarker.n;
            /* pass */
        } else if (_t2245.tag == HirStmt_SReturn) {
            __auto_type _ = _t2245.data.SReturn.val;
            return true;
        } else if (_t2245.tag == HirStmt_SRaise) {
            __auto_type _ = _t2245.data.SRaise.val;
            return true;
        } else if (_t2245.tag == HirStmt_SBreak) {
            __auto_type _ = _t2245.data.SBreak.val;
            return true;
        } else if (_t2245.tag == HirStmt_SContinue) {
            return true;
        } else if (1) {
            __auto_type _ = _t2245;
            return false;
        }
#line 681 "src/mir.tr"
        i = (i - 1LL);
    }
#line 682 "src/mir.tr"
    return false;
}

__attribute__((hot)) void lower_enclosing_finallies(MirBuilder* b, long long min_loop_depth) {
#line 687 "src/mir.tr"
    if (((b->try_finally_blocks->len == 0LL) || (b->in_finally > 0LL))) {
#line 687 "src/mir.tr"
        return;
    }
#line 688 "src/mir.tr"
    b->in_finally = (b->in_finally + 1LL);
#line 689 "src/mir.tr"
    long long fi = (b->try_finally_blocks->len - 1LL);
#line 690 "src/mir.tr"
    while ((fi >= 0LL)) {
#line 691 "src/mir.tr"
        if ((List_i64_get(b->try_loop_depth, fi) < min_loop_depth)) {
#line 691 "src/mir.tr"
            break;
        }
#line 692 "src/mir.tr"
        HirBlock* fb = ((HirBlock*)List_ptr_get(b->try_finally_blocks, fi));
#line 693 "src/mir.tr"
        if ((fb->stmts->len > 0LL)) {
#line 694 "src/mir.tr"
            lower_stmts(b, fb);
#line 695 "src/mir.tr"
            if (MirBuilder_terminated(b)) {
#line 695 "src/mir.tr"
                b->cur = MirBuilder_new_block(b);
            }
        }
#line 696 "src/mir.tr"
        fi = (fi - 1LL);
    }
#line 697 "src/mir.tr"
    b->in_finally = (b->in_finally - 1LL);
}

__attribute__((hot)) bool _expr_has_cf(HirExpr* e) {
#line 700 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 700 "src/mir.tr"
        return false;
    }
#line 701 "src/mir.tr"
    __auto_type _t2246 = _TR_PTR_DEREF(e);
    if (_t2246.tag == HirExpr_ETryExpr) {
        return true;
    } else if (_t2246.tag == HirExpr_EDo) {
        return true;
    } else if (_t2246.tag == HirExpr_EMatchExpr) {
        return true;
    } else if (_t2246.tag == HirExpr_ELoop) {
        return true;
    } else if (_t2246.tag == HirExpr_EWhileExpr) {
        return true;
    } else if (_t2246.tag == HirExpr_ETry) {
        return true;
    } else if (_t2246.tag == HirExpr_EBinOp) {
        __auto_type l = _t2246.data.EBinOp.left;
__auto_type r = _t2246.data.EBinOp.right;
        return (_expr_has_cf(l) || _expr_has_cf(r));
    } else if (_t2246.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2246.data.EUnaryOp.expr;
        return _expr_has_cf(x);
    } else if (_t2246.tag == HirExpr_ECall) {
        __auto_type callee = _t2246.data.ECall.callee;
__auto_type args = _t2246.data.ECall.args;
#line 711 "src/mir.tr"
        if (_expr_has_cf(callee)) {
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
    } else if (_t2246.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2246.data.EMethodCall.obj;
__auto_type args = _t2246.data.EMethodCall.args;
#line 718 "src/mir.tr"
        if (_expr_has_cf(obj)) {
#line 718 "src/mir.tr"
            return true;
        }
#line 719 "src/mir.tr"
        long long i = 0LL;
#line 720 "src/mir.tr"
        while ((i < args->len)) {
#line 721 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 721 "src/mir.tr"
                return true;
            }
#line 722 "src/mir.tr"
            i = (i + 1LL);
        }
#line 723 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2246.data.EPropAccess.obj;
        return _expr_has_cf(obj);
    } else if (_t2246.tag == HirExpr_EIndex) {
        __auto_type obj = _t2246.data.EIndex.obj;
__auto_type idx = _t2246.data.EIndex._tr_v_index;
        return (_expr_has_cf(obj) || _expr_has_cf(idx));
    } else if (_t2246.tag == HirExpr_ECast) {
        __auto_type x = _t2246.data.ECast.expr;
        return _expr_has_cf(x);
    } else if (_t2246.tag == HirExpr_EAwait) {
        __auto_type x = _t2246.data.EAwait.expr;
        return _expr_has_cf(x);
    } else if (_t2246.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2246.data.EAwaitTimeout.expr;
__auto_type t = _t2246.data.EAwaitTimeout.timeout_ms;
        return (_expr_has_cf(x) || _expr_has_cf(t));
    } else if (_t2246.tag == HirExpr_EYield) {
        __auto_type x = _t2246.data.EYield.expr;
        return _expr_has_cf(x);
    } else if (_t2246.tag == HirExpr_EIfElse) {
        __auto_type c = _t2246.data.EIfElse.cond;
__auto_type t = _t2246.data.EIfElse.then_e;
__auto_type f = _t2246.data.EIfElse.else_e;
        return ((_expr_has_cf(c) || _expr_has_cf(t)) || _expr_has_cf(f));
    } else if (_t2246.tag == HirExpr_EFString) {
        __auto_type parts = _t2246.data.EFString.parts;
#line 732 "src/mir.tr"
        long long i = 0LL;
#line 733 "src/mir.tr"
        while ((i < parts->len)) {
#line 734 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 735 "src/mir.tr"
            if ((p->is_expr && _expr_has_cf(p->expr))) {
#line 735 "src/mir.tr"
                return true;
            }
#line 736 "src/mir.tr"
            long long si = 0LL;
#line 737 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 738 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(p->spec_args, si)))) {
#line 738 "src/mir.tr"
                    return true;
                }
#line 739 "src/mir.tr"
                si = (si + 1LL);
            }
#line 740 "src/mir.tr"
            i = (i + 1LL);
        }
#line 741 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_EList) {
        __auto_type items = _t2246.data.EList.items;
#line 743 "src/mir.tr"
        long long i = 0LL;
#line 744 "src/mir.tr"
        while ((i < items->len)) {
#line 745 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 745 "src/mir.tr"
                return true;
            }
#line 746 "src/mir.tr"
            i = (i + 1LL);
        }
#line 747 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_ESet) {
        __auto_type items = _t2246.data.ESet.items;
#line 749 "src/mir.tr"
        long long i = 0LL;
#line 750 "src/mir.tr"
        while ((i < items->len)) {
#line 751 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 751 "src/mir.tr"
                return true;
            }
#line 752 "src/mir.tr"
            i = (i + 1LL);
        }
#line 753 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_ETuple) {
        __auto_type items = _t2246.data.ETuple.items;
#line 755 "src/mir.tr"
        long long i = 0LL;
#line 756 "src/mir.tr"
        while ((i < items->len)) {
#line 757 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 757 "src/mir.tr"
                return true;
            }
#line 758 "src/mir.tr"
            i = (i + 1LL);
        }
#line 759 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_EDict) {
        __auto_type ks = _t2246.data.EDict.keys;
__auto_type vs = _t2246.data.EDict.vals;
#line 761 "src/mir.tr"
        long long i = 0LL;
#line 762 "src/mir.tr"
        while ((i < ks->len)) {
#line 763 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(ks, i)))) {
#line 763 "src/mir.tr"
                return true;
            }
#line 764 "src/mir.tr"
            i = (i + 1LL);
        }
#line 765 "src/mir.tr"
        long long j = 0LL;
#line 766 "src/mir.tr"
        while ((j < vs->len)) {
#line 767 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(vs, j)))) {
#line 767 "src/mir.tr"
                return true;
            }
#line 768 "src/mir.tr"
            j = (j + 1LL);
        }
#line 769 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2246.data.ESuperMethodCall.args;
#line 771 "src/mir.tr"
        long long i = 0LL;
#line 772 "src/mir.tr"
        while ((i < args->len)) {
#line 773 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 773 "src/mir.tr"
                return true;
            }
#line 774 "src/mir.tr"
            i = (i + 1LL);
        }
#line 775 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_ESlice) {
        __auto_type s = _t2246.data.ESlice.start;
__auto_type e2 = _t2246.data.ESlice.stop;
__auto_type st = _t2246.data.ESlice.step;
        return ((_expr_has_cf(s) || _expr_has_cf(e2)) || _expr_has_cf(st));
    } else if (_t2246.tag == HirExpr_ERange) {
        __auto_type s = _t2246.data.ERange.start;
__auto_type e2 = _t2246.data.ERange.end;
        return (_expr_has_cf(s) || _expr_has_cf(e2));
    } else if (_t2246.tag == HirExpr_EListComp) {
        __auto_type el = _t2246.data.EListComp.element;
__auto_type gens = _t2246.data.EListComp.generators;
#line 779 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 779 "src/mir.tr"
            return true;
        }
#line 780 "src/mir.tr"
        long long i = 0LL;
#line 781 "src/mir.tr"
        while ((i < gens->len)) {
#line 782 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 783 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 783 "src/mir.tr"
                return true;
            }
#line 784 "src/mir.tr"
            long long ji = 0LL;
#line 785 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 786 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 786 "src/mir.tr"
                    return true;
                }
#line 787 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 788 "src/mir.tr"
            i = (i + 1LL);
        }
#line 789 "src/mir.tr"
        return false;
    } else if (_t2246.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2246.data.EGeneratorExpr.element;
__auto_type gens = _t2246.data.EGeneratorExpr.generators;
#line 791 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 791 "src/mir.tr"
            return true;
        }
#line 792 "src/mir.tr"
        long long i = 0LL;
#line 793 "src/mir.tr"
        while ((i < gens->len)) {
#line 794 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 795 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 795 "src/mir.tr"
                return true;
            }
#line 796 "src/mir.tr"
            long long ji = 0LL;
#line 797 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 798 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 798 "src/mir.tr"
                    return true;
                }
#line 799 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 800 "src/mir.tr"
            i = (i + 1LL);
        }
#line 801 "src/mir.tr"
        return false;
    } else if (1) {
        __auto_type _ = _t2246;
        return false;
    }
}

__attribute__((hot)) void _lower_pat_bindings(MirBuilder* b, Pattern pat, HirExpr* subj) {
#line 806 "src/mir.tr"
    if ((!b->total_mode)) {
#line 806 "src/mir.tr"
        return;
    }
#line 807 "src/mir.tr"
    __auto_type _t2247 = pat;
    if (_t2247.tag == Pattern_PBind) {
        __auto_type nm = _t2247.data.PBind.name;
#line 809 "src/mir.tr"
        if (((!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("_", 1LL)))))) {
#line 809 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, subj));
        }
    } else if (_t2247.tag == Pattern_PVariantBind) {
        __auto_type fld = _t2247.data.PVariantBind.field;
#line 811 "src/mir.tr"
        if (((!_tr_str_eqv((fld), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fld), (_tr_str_lit_len("_", 1LL)))))) {
#line 811 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fld, subj));
        }
    } else if (_t2247.tag == Pattern_PVariantBindMany) {
        __auto_type flds = _t2247.data.PVariantBindMany.fields;
#line 813 "src/mir.tr"
        long long fi = 0LL;
#line 814 "src/mir.tr"
        while ((fi < flds->len)) {
#line 815 "src/mir.tr"
            TrStr fnm = List_TrStr_get(flds, fi);
#line 816 "src/mir.tr"
            if (((!_tr_str_eqv((fnm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fnm), (_tr_str_lit_len("_", 1LL)))))) {
#line 816 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fnm, subj));
            }
#line 817 "src/mir.tr"
            fi = (fi + 1LL);
            _tr_str_release(fnm);
        }
    } else if (_t2247.tag == Pattern_PTuple) {
        __auto_type fa = _t2247.data.PTuple.first;
__auto_type fb = _t2247.data.PTuple.second;
#line 819 "src/mir.tr"
        if (((!_tr_str_eqv((fa), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fa), (_tr_str_lit_len("_", 1LL)))))) {
#line 819 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fa, subj));
        }
#line 820 "src/mir.tr"
        if (((!_tr_str_eqv((fb), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fb), (_tr_str_lit_len("_", 1LL)))))) {
#line 820 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fb, subj));
        }
    } else if (_t2247.tag == Pattern_POr) {
        __auto_type pats = _t2247.data.POr.patterns;
#line 822 "src/mir.tr"
        if ((pats->len > 0LL)) {
#line 822 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(pats, 0LL), subj);
        }
    } else if (_t2247.tag == Pattern_PVariantNested) {
        __auto_type subs = _t2247.data.PVariantNested.subs;
#line 824 "src/mir.tr"
        long long si = 0LL;
#line 825 "src/mir.tr"
        while ((si < subs->len)) {
#line 826 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(subs, si), subj);
#line 827 "src/mir.tr"
            si = (si + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2247;
        /* pass */
    }
}

__attribute__((hot)) void lower_try_total(MirBuilder* b, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b) {
#line 832 "src/mir.tr"
    long long try_entry = MirBuilder_new_block(b);
#line 833 "src/mir.tr"
    long long try_body_bb = MirBuilder_new_block(b);
#line 834 "src/mir.tr"
    long long catch_dispatch = (-1LL);
#line 835 "src/mir.tr"
    if ((catches->len > 0LL)) {
#line 835 "src/mir.tr"
        catch_dispatch = MirBuilder_new_block(b);
    }
#line 836 "src/mir.tr"
    long long fin_bb = MirBuilder_new_block(b);
#line 837 "src/mir.tr"
    long long after_bb = MirBuilder_new_block(b);
#line 838 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 838 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_entry));
    }
#line 839 "src/mir.tr"
    b->cur = try_entry;
#line 840 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 841 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), try_body_bb, catch_dispatch));
    } else {
#line 843 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_body_bb));
    }
#line 844 "src/mir.tr"
    List_i64_append(b->try_catch_targets, catch_dispatch);
#line 845 "src/mir.tr"
    List_ptr_append(b->try_finally_blocks, _tr_obj_retain(finally_b));
#line 846 "src/mir.tr"
    List_i64_append(b->try_loop_depth, b->loop_break->len);
#line 847 "src/mir.tr"
    b->cur = try_body_bb;
#line 848 "src/mir.tr"
    lower_stmts(b, try_body);
#line 849 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 849 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
    }
#line 850 "src/mir.tr"
    List_i64_pop(b->try_catch_targets);
#line 851 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 852 "src/mir.tr"
        long long cur_disp = catch_dispatch;
#line 853 "src/mir.tr"
        long long tci = 0LL;
#line 854 "src/mir.tr"
        while ((tci < catches->len)) {
#line 855 "src/mir.tr"
            HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 856 "src/mir.tr"
            long long cb = MirBuilder_new_block(b);
#line 857 "src/mir.tr"
            b->cur = cur_disp;
#line 858 "src/mir.tr"
            if (((tci + 1LL) < catches->len)) {
#line 859 "src/mir.tr"
                long long next_disp = MirBuilder_new_block(b);
#line 860 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), cb, next_disp));
#line 861 "src/mir.tr"
                cur_disp = next_disp;
            } else {
#line 863 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(cb));
            }
#line 864 "src/mir.tr"
            b->cur = cb;
#line 865 "src/mir.tr"
            if (((!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 866 "src/mir.tr"
                ({ TrStr _apt_t2248 = _tr_str_retain(tcc->err_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2248, ((HirExpr*)(0LL)))); _tr_str_release(_apt_t2248); });
            }
#line 867 "src/mir.tr"
            lower_stmts(b, tcc->body);
#line 868 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 868 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
            }
#line 869 "src/mir.tr"
            tci = (tci + 1LL);
        }
    }
#line 870 "src/mir.tr"
    ((HirBlock*)List_ptr_pop(b->try_finally_blocks));
#line 871 "src/mir.tr"
    List_i64_pop(b->try_loop_depth);
#line 872 "src/mir.tr"
    b->cur = fin_bb;
#line 873 "src/mir.tr"
    lower_stmts(b, finally_b);
#line 874 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 874 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(after_bb));
    }
#line 875 "src/mir.tr"
    b->cur = after_bb;
}

__attribute__((hot)) void lower_expr_effects(MirBuilder* b, HirExpr* e) {
#line 879 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 879 "src/mir.tr"
        return;
    }
#line 880 "src/mir.tr"
    if ((!_expr_has_cf(e))) {
#line 880 "src/mir.tr"
        return;
    }
#line 881 "src/mir.tr"
    __auto_type _t2249 = _TR_PTR_DEREF(e);
    if (_t2249.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2249.data.ETryExpr.expr;
#line 883 "src/mir.tr"
        lower_expr_effects(b, inner);
#line 884 "src/mir.tr"
        long long ok_bb = MirBuilder_new_block(b);
#line 885 "src/mir.tr"
        long long err_bb = MirBuilder_new_block(b);
#line 886 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TUnwindBranch(inner, ok_bb, err_bb));
#line 887 "src/mir.tr"
        b->cur = err_bb;
#line 888 "src/mir.tr"
        lower_enclosing_finallies(b, 0LL);
#line 889 "src/mir.tr"
        lower_defers(b);
#line 890 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 890 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 891 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TRaise(((HirExpr*)(0LL))));
#line 892 "src/mir.tr"
        b->cur = ok_bb;
    } else if (_t2249.tag == HirExpr_EDo) {
        __auto_type body = _t2249.data.EDo.body;
#line 894 "src/mir.tr"
        lower_stmts(b, body);
    } else if (_t2249.tag == HirExpr_ETry) {
        __auto_type tb = _t2249.data.ETry.try_body;
__auto_type cs = _t2249.data.ETry.catches;
__auto_type fb = _t2249.data.ETry.finally_b;
#line 896 "src/mir.tr"
        lower_try_total(b, tb, cs, fb);
    } else if (_t2249.tag == HirExpr_EMatchExpr) {
        __auto_type subj = _t2249.data.EMatchExpr.subj;
__auto_type arms = _t2249.data.EMatchExpr.arms;
#line 898 "src/mir.tr"
        lower_expr_effects(b, subj);
#line 899 "src/mir.tr"
        long long me_exit = MirBuilder_new_block(b);
#line 900 "src/mir.tr"
        long long mai = 0LL;
#line 901 "src/mir.tr"
        while ((mai < arms->len)) {
#line 902 "src/mir.tr"
            HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(arms, mai));
#line 903 "src/mir.tr"
            long long arm_body = MirBuilder_new_block(b);
#line 904 "src/mir.tr"
            long long arm_next = MirBuilder_new_block(b);
#line 905 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(subj, arm_body, arm_next));
#line 906 "src/mir.tr"
            b->cur = arm_body;
#line 907 "src/mir.tr"
            _lower_pat_bindings(b, marm->pat, subj);
#line 908 "src/mir.tr"
            if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 909 "src/mir.tr"
                lower_expr_effects(b, marm->guard);
#line 910 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
            }
#line 911 "src/mir.tr"
            lower_stmts(b, marm->body);
#line 912 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 912 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
            }
#line 913 "src/mir.tr"
            b->cur = arm_next;
#line 914 "src/mir.tr"
            mai = (mai + 1LL);
        }
#line 915 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 915 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
        }
#line 916 "src/mir.tr"
        b->cur = me_exit;
    } else if (_t2249.tag == HirExpr_ELoop) {
        __auto_type body = _t2249.data.ELoop.body;
#line 918 "src/mir.tr"
        long long l_hdr = MirBuilder_new_block(b);
#line 919 "src/mir.tr"
        long long l_exit = MirBuilder_new_block(b);
#line 920 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
#line 921 "src/mir.tr"
        b->cur = l_hdr;
#line 922 "src/mir.tr"
        List_i64_append(b->loop_continue, l_hdr);
#line 923 "src/mir.tr"
        List_i64_append(b->loop_break, l_exit);
#line 924 "src/mir.tr"
        lower_stmts(b, body);
#line 925 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 926 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 927 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 927 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
        }
#line 928 "src/mir.tr"
        b->cur = l_exit;
    } else if (_t2249.tag == HirExpr_EWhileExpr) {
        __auto_type cond = _t2249.data.EWhileExpr.cond;
__auto_type body = _t2249.data.EWhileExpr.body;
__auto_type else_body = _t2249.data.EWhileExpr.else_body;
#line 930 "src/mir.tr"
        long long w_hdr = MirBuilder_new_block(b);
#line 931 "src/mir.tr"
        long long w_body = MirBuilder_new_block(b);
#line 932 "src/mir.tr"
        long long w_else = MirBuilder_new_block(b);
#line 933 "src/mir.tr"
        long long w_exit = MirBuilder_new_block(b);
#line 934 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
#line 935 "src/mir.tr"
        b->cur = w_hdr;
#line 936 "src/mir.tr"
        lower_expr_effects(b, cond);
#line 937 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, w_body, w_else));
#line 938 "src/mir.tr"
        b->cur = w_body;
#line 939 "src/mir.tr"
        List_i64_append(b->loop_continue, w_hdr);
#line 940 "src/mir.tr"
        List_i64_append(b->loop_break, w_exit);
#line 941 "src/mir.tr"
        lower_stmts(b, body);
#line 942 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 943 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 944 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 944 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
        }
#line 945 "src/mir.tr"
        b->cur = w_else;
#line 946 "src/mir.tr"
        lower_stmts(b, else_body);
#line 947 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 947 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_exit));
        }
#line 948 "src/mir.tr"
        b->cur = w_exit;
    } else if (_t2249.tag == HirExpr_EIfElse) {
        __auto_type c = _t2249.data.EIfElse.cond;
__auto_type t = _t2249.data.EIfElse.then_e;
__auto_type f = _t2249.data.EIfElse.else_e;
#line 950 "src/mir.tr"
        lower_expr_effects(b, c);
#line 951 "src/mir.tr"
        if ((_expr_has_cf(t) || _expr_has_cf(f))) {
#line 952 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 953 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 954 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 955 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(c, tb, eb));
#line 956 "src/mir.tr"
            b->cur = tb;
#line 957 "src/mir.tr"
            lower_expr_effects(b, t);
#line 958 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 958 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 959 "src/mir.tr"
            b->cur = eb;
#line 960 "src/mir.tr"
            lower_expr_effects(b, f);
#line 961 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 961 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 962 "src/mir.tr"
            b->cur = jb;
        }
    } else if (_t2249.tag == HirExpr_EBinOp) {
        __auto_type l = _t2249.data.EBinOp.left;
__auto_type r = _t2249.data.EBinOp.right;
#line 964 "src/mir.tr"
        lower_expr_effects(b, l);
#line 965 "src/mir.tr"
        lower_expr_effects(b, r);
    } else if (_t2249.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2249.data.EUnaryOp.expr;
        lower_expr_effects(b, x);
    } else if (_t2249.tag == HirExpr_ECall) {
        __auto_type callee = _t2249.data.ECall.callee;
__auto_type args = _t2249.data.ECall.args;
#line 968 "src/mir.tr"
        lower_expr_effects(b, callee);
#line 969 "src/mir.tr"
        long long i = 0LL;
#line 970 "src/mir.tr"
        while ((i < args->len)) {
#line 971 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 972 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2249.data.EMethodCall.obj;
__auto_type args = _t2249.data.EMethodCall.args;
#line 974 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 975 "src/mir.tr"
        long long i = 0LL;
#line 976 "src/mir.tr"
        while ((i < args->len)) {
#line 977 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 978 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2249.data.EPropAccess.obj;
        lower_expr_effects(b, obj);
    } else if (_t2249.tag == HirExpr_EIndex) {
        __auto_type obj = _t2249.data.EIndex.obj;
__auto_type idx = _t2249.data.EIndex._tr_v_index;
#line 981 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 982 "src/mir.tr"
        lower_expr_effects(b, idx);
    } else if (_t2249.tag == HirExpr_ECast) {
        __auto_type x = _t2249.data.ECast.expr;
        lower_expr_effects(b, x);
    } else if (_t2249.tag == HirExpr_EAwait) {
        __auto_type x = _t2249.data.EAwait.expr;
        lower_expr_effects(b, x);
    } else if (_t2249.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2249.data.EAwaitTimeout.expr;
__auto_type t = _t2249.data.EAwaitTimeout.timeout_ms;
#line 986 "src/mir.tr"
        lower_expr_effects(b, x);
#line 987 "src/mir.tr"
        lower_expr_effects(b, t);
    } else if (_t2249.tag == HirExpr_EYield) {
        __auto_type x = _t2249.data.EYield.expr;
        lower_expr_effects(b, x);
    } else if (_t2249.tag == HirExpr_EFString) {
        __auto_type parts = _t2249.data.EFString.parts;
#line 990 "src/mir.tr"
        long long i = 0LL;
#line 991 "src/mir.tr"
        while ((i < parts->len)) {
#line 992 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 993 "src/mir.tr"
            if (p->is_expr) {
#line 993 "src/mir.tr"
                lower_expr_effects(b, p->expr);
            }
#line 994 "src/mir.tr"
            long long si = 0LL;
#line 995 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 996 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(p->spec_args, si)));
#line 997 "src/mir.tr"
                si = (si + 1LL);
            }
#line 998 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_EList) {
        __auto_type items = _t2249.data.EList.items;
#line 1000 "src/mir.tr"
        long long i = 0LL;
#line 1001 "src/mir.tr"
        while ((i < items->len)) {
#line 1002 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1003 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_ESet) {
        __auto_type items = _t2249.data.ESet.items;
#line 1005 "src/mir.tr"
        long long i = 0LL;
#line 1006 "src/mir.tr"
        while ((i < items->len)) {
#line 1007 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1008 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_ETuple) {
        __auto_type items = _t2249.data.ETuple.items;
#line 1010 "src/mir.tr"
        long long i = 0LL;
#line 1011 "src/mir.tr"
        while ((i < items->len)) {
#line 1012 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1013 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_EDict) {
        __auto_type ks = _t2249.data.EDict.keys;
__auto_type vs = _t2249.data.EDict.vals;
#line 1015 "src/mir.tr"
        long long i = 0LL;
#line 1016 "src/mir.tr"
        while ((i < ks->len)) {
#line 1017 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(ks, i)));
#line 1018 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1019 "src/mir.tr"
        long long j = 0LL;
#line 1020 "src/mir.tr"
        while ((j < vs->len)) {
#line 1021 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(vs, j)));
#line 1022 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2249.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2249.data.ESuperMethodCall.args;
#line 1024 "src/mir.tr"
        long long i = 0LL;
#line 1025 "src/mir.tr"
        while ((i < args->len)) {
#line 1026 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1027 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2249.tag == HirExpr_ESlice) {
        __auto_type s = _t2249.data.ESlice.start;
__auto_type e2 = _t2249.data.ESlice.stop;
__auto_type st = _t2249.data.ESlice.step;
#line 1029 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1030 "src/mir.tr"
        lower_expr_effects(b, e2);
#line 1031 "src/mir.tr"
        lower_expr_effects(b, st);
    } else if (_t2249.tag == HirExpr_ERange) {
        __auto_type s = _t2249.data.ERange.start;
__auto_type e2 = _t2249.data.ERange.end;
#line 1033 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1034 "src/mir.tr"
        lower_expr_effects(b, e2);
    } else if (_t2249.tag == HirExpr_EListComp) {
        __auto_type el = _t2249.data.EListComp.element;
__auto_type gens = _t2249.data.EListComp.generators;
#line 1036 "src/mir.tr"
        long long i = 0LL;
#line 1037 "src/mir.tr"
        while ((i < gens->len)) {
#line 1038 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1039 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1040 "src/mir.tr"
            long long ji = 0LL;
#line 1041 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1042 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1043 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1044 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1045 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (_t2249.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2249.data.EGeneratorExpr.element;
__auto_type gens = _t2249.data.EGeneratorExpr.generators;
#line 1047 "src/mir.tr"
        long long i = 0LL;
#line 1048 "src/mir.tr"
        while ((i < gens->len)) {
#line 1049 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1050 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1051 "src/mir.tr"
            long long ji = 0LL;
#line 1052 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1053 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1054 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1055 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1056 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (1) {
        __auto_type _ = _t2249;
        /* pass */
    }
}

__attribute__((hot)) bool _needs_anf_temp(HirExpr* e) {
#line 1064 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1064 "src/mir.tr"
        return false;
    }
#line 1065 "src/mir.tr"
    __auto_type _t2250 = _TR_PTR_DEREF(e);
    if (_t2250.tag == HirExpr_ECall) {
        return true;
    } else if (_t2250.tag == HirExpr_EMethodCall) {
        return true;
    } else if (_t2250.tag == HirExpr_ESuperMethodCall) {
        return true;
    } else if (_t2250.tag == HirExpr_EList) {
        return true;
    } else if (_t2250.tag == HirExpr_ESet) {
        return true;
    } else if (_t2250.tag == HirExpr_EDict) {
        return true;
    } else if (_t2250.tag == HirExpr_ETuple) {
        return true;
    } else if (_t2250.tag == HirExpr_EFString) {
        return true;
    } else if (_t2250.tag == HirExpr_EClosure) {
        return true;
    } else if (_t2250.tag == HirExpr_EListComp) {
        return true;
    } else if (_t2250.tag == HirExpr_EGeneratorExpr) {
        return true;
    } else if (_t2250.tag == HirExpr_ETryExpr) {
        return true;
    } else if (_t2250.tag == HirExpr_EAwait) {
        return true;
    } else if (_t2250.tag == HirExpr_EAwaitTimeout) {
        return true;
    } else if (1) {
        __auto_type _ = _t2250;
        return false;
    }
}

__attribute__((hot)) void _anf_bind_operand(MirBuilder* b, HirExpr* e) {
#line 1083 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 1083 "src/mir.tr"
        return;
    }
#line 1084 "src/mir.tr"
    anf_lower_children(b, e);
#line 1085 "src/mir.tr"
    if (_needs_anf_temp(e)) {
#line 1086 "src/mir.tr"
        TrStr tmp = MirBuilder_new_anf_tmp(b);
#line 1087 "src/mir.tr"
        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(tmp, e));
        _tr_str_release(tmp);
    }
}

__attribute__((hot)) void anf_lower_children(MirBuilder* b, HirExpr* e) {
#line 1090 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 1090 "src/mir.tr"
        return;
    }
#line 1091 "src/mir.tr"
    __auto_type _t2251 = _TR_PTR_DEREF(e);
    if (_t2251.tag == HirExpr_EBinOp) {
        __auto_type l = _t2251.data.EBinOp.left;
__auto_type r = _t2251.data.EBinOp.right;
#line 1093 "src/mir.tr"
        _anf_bind_operand(b, l);
#line 1094 "src/mir.tr"
        _anf_bind_operand(b, r);
    } else if (_t2251.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2251.data.EUnaryOp.expr;
        _anf_bind_operand(b, x);
    } else if (_t2251.tag == HirExpr_ECall) {
        __auto_type callee = _t2251.data.ECall.callee;
__auto_type args = _t2251.data.ECall.args;
#line 1097 "src/mir.tr"
        _anf_bind_operand(b, callee);
#line 1098 "src/mir.tr"
        long long i = 0LL;
#line 1099 "src/mir.tr"
        while ((i < args->len)) {
#line 1100 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1101 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2251.data.EMethodCall.obj;
__auto_type args = _t2251.data.EMethodCall.args;
#line 1103 "src/mir.tr"
        _anf_bind_operand(b, obj);
#line 1104 "src/mir.tr"
        long long i = 0LL;
#line 1105 "src/mir.tr"
        while ((i < args->len)) {
#line 1106 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1107 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2251.data.ESuperMethodCall.args;
#line 1109 "src/mir.tr"
        long long i = 0LL;
#line 1110 "src/mir.tr"
        while ((i < args->len)) {
#line 1111 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1112 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2251.data.EPropAccess.obj;
        _anf_bind_operand(b, obj);
    } else if (_t2251.tag == HirExpr_EIndex) {
        __auto_type obj = _t2251.data.EIndex.obj;
__auto_type idx = _t2251.data.EIndex._tr_v_index;
#line 1115 "src/mir.tr"
        _anf_bind_operand(b, obj);
#line 1116 "src/mir.tr"
        _anf_bind_operand(b, idx);
    } else if (_t2251.tag == HirExpr_ECast) {
        __auto_type x = _t2251.data.ECast.expr;
        _anf_bind_operand(b, x);
    } else if (_t2251.tag == HirExpr_EAwait) {
        __auto_type x = _t2251.data.EAwait.expr;
        _anf_bind_operand(b, x);
    } else if (_t2251.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2251.data.EAwaitTimeout.expr;
__auto_type t = _t2251.data.EAwaitTimeout.timeout_ms;
#line 1120 "src/mir.tr"
        _anf_bind_operand(b, x);
#line 1121 "src/mir.tr"
        _anf_bind_operand(b, t);
    } else if (_t2251.tag == HirExpr_EYield) {
        __auto_type x = _t2251.data.EYield.expr;
        _anf_bind_operand(b, x);
    } else if (_t2251.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2251.data.ETryExpr.expr;
        _anf_bind_operand(b, inner);
    } else if (_t2251.tag == HirExpr_EIfElse) {
        __auto_type c = _t2251.data.EIfElse.cond;
__auto_type t = _t2251.data.EIfElse.then_e;
__auto_type f = _t2251.data.EIfElse.else_e;
#line 1125 "src/mir.tr"
        _anf_bind_operand(b, c);
#line 1126 "src/mir.tr"
        _anf_bind_operand(b, t);
#line 1127 "src/mir.tr"
        _anf_bind_operand(b, f);
    } else if (_t2251.tag == HirExpr_EList) {
        __auto_type items = _t2251.data.EList.items;
#line 1129 "src/mir.tr"
        long long i = 0LL;
#line 1130 "src/mir.tr"
        while ((i < items->len)) {
#line 1131 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1132 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_ESet) {
        __auto_type items = _t2251.data.ESet.items;
#line 1134 "src/mir.tr"
        long long i = 0LL;
#line 1135 "src/mir.tr"
        while ((i < items->len)) {
#line 1136 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1137 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_ETuple) {
        __auto_type items = _t2251.data.ETuple.items;
#line 1139 "src/mir.tr"
        long long i = 0LL;
#line 1140 "src/mir.tr"
        while ((i < items->len)) {
#line 1141 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1142 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_EDict) {
        __auto_type ks = _t2251.data.EDict.keys;
__auto_type vs = _t2251.data.EDict.vals;
#line 1144 "src/mir.tr"
        long long i = 0LL;
#line 1145 "src/mir.tr"
        while ((i < ks->len)) {
#line 1146 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(ks, i)));
#line 1147 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1148 "src/mir.tr"
        long long j = 0LL;
#line 1149 "src/mir.tr"
        while ((j < vs->len)) {
#line 1150 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(vs, j)));
#line 1151 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2251.tag == HirExpr_EFString) {
        __auto_type parts = _t2251.data.EFString.parts;
#line 1153 "src/mir.tr"
        long long i = 0LL;
#line 1154 "src/mir.tr"
        while ((i < parts->len)) {
#line 1155 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 1156 "src/mir.tr"
            if (p->is_expr) {
#line 1156 "src/mir.tr"
                _anf_bind_operand(b, p->expr);
            }
#line 1157 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2251.tag == HirExpr_ESlice) {
        __auto_type s = _t2251.data.ESlice.start;
__auto_type e2 = _t2251.data.ESlice.stop;
__auto_type st = _t2251.data.ESlice.step;
#line 1159 "src/mir.tr"
        _anf_bind_operand(b, s);
#line 1160 "src/mir.tr"
        _anf_bind_operand(b, e2);
#line 1161 "src/mir.tr"
        _anf_bind_operand(b, st);
    } else if (_t2251.tag == HirExpr_ERange) {
        __auto_type s = _t2251.data.ERange.start;
__auto_type e2 = _t2251.data.ERange.end;
#line 1163 "src/mir.tr"
        _anf_bind_operand(b, s);
#line 1164 "src/mir.tr"
        _anf_bind_operand(b, e2);
    } else if (1) {
        __auto_type _ = _t2251;
        /* pass */
    }
}

__attribute__((hot)) void lower_stmts(MirBuilder* b, HirBlock* hb) {
#line 1169 "src/mir.tr"
    HirBlock* saved_hb = _tr_obj_retain(b->cur_hb);
#line 1170 "src/mir.tr"
    long long saved_facts = b->ix_facts->len;
#line 1171 "src/mir.tr"
    HirBlock* _cltmp_t2252 = _tr_obj_retain(hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2252;
#line 1172 "src/mir.tr"
    long long i = 0LL;
#line 1173 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 1174 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1177 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1178 "src/mir.tr"
        HirStmt* sp = ((HirStmt*)List_ptr_get(hb->stmts, i));
#line 1179 "src/mir.tr"
        __auto_type _t2253 = _TR_PTR_DEREF(sp);
        if (_t2253.tag == HirStmt_SLet) {
            __auto_type nm = _t2253.data.SLet.name;
__auto_type slet_m = _t2253.data.SLet.is_mut;
__auto_type slet_ty = _t2253.data.SLet.ty;
__auto_type val = _t2253.data.SLet.val;
#line 1181 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1182 "src/mir.tr"
            anf_lower_children(b, val);
#line 1183 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, val));
#line 1186 "src/mir.tr"
            if (((((!slet_m) && (!slet_ty->is_borrow)) && _tr_dict_contains(b->ix_stable, _tr_strz(nm))) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(nm))) == 1LL))) {
#line 1188 "src/mir.tr"
                b->ix_loop_ok = 1LL;
#line 1189 "src/mir.tr"
                TrStr sk = _pl_index_key_b(b, val);
#line 1190 "src/mir.tr"
                b->ix_loop_ok = 0LL;
#line 1191 "src/mir.tr"
                if ((_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))) && (b->loop_continue->len == 0LL))) {
#line 1191 "src/mir.tr"
                    TrStr _strtmp_t2254 = _tr_strx_concatv((nm), (_tr_str_lit_len("@0", 2LL)));
                    _tr_str_release(sk);
                    sk = _strtmp_t2254;
                }
#line 1192 "src/mir.tr"
                if ((!_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))))) {
#line 1192 "src/mir.tr"
                    _tr_dict_set_str(b->ix_canon, _tr_strz(nm), _tr_str_box(_tr_str_retain(sk)));
                }
                _tr_str_release(sk);
            }
#line 1197 "src/mir.tr"
            if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1198 "src/mir.tr"
                __auto_type _t2255 = _TR_PTR_DEREF(val);
                if (_t2255.tag == HirExpr_EClosure) {
                    __auto_type ccaps = _t2255.data.EClosure.captures;
#line 1200 "src/mir.tr"
                    long long cci = 0LL;
#line 1201 "src/mir.tr"
                    while ((cci < ccaps->len)) {
#line 1202 "src/mir.tr"
                        if ((!((HirParam*)List_ptr_get(ccaps, cci))->by_val)) {
#line 1202 "src/mir.tr"
                            ({ TrStr _apt_t2256 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cci))->name); MirBuilder_record_borrow(b, nm, _apt_t2256, false); _tr_str_release(_apt_t2256); });
                        }
#line 1203 "src/mir.tr"
                        cci = (cci + 1LL);
                    }
                } else if (1) {
                    __auto_type _ = _t2255;
                    /* pass */
                }
            }
#line 1208 "src/mir.tr"
            if ((slet_ty->is_borrow && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 1209 "src/mir.tr"
                bool _slet_mut = false;
#line 1210 "src/mir.tr"
                __auto_type _t2257 = _TR_PTR_DEREF(sp);
                if (_t2257.tag == HirStmt_SLet) {
                    __auto_type _sm = _t2257.data.SLet.is_mut;
                    _slet_mut = _sm;
                } else if (1) {
                    __auto_type _ = _t2257;
                    /* pass */
                }
#line 1213 "src/mir.tr"
                __auto_type _t2258 = _TR_PTR_DEREF(val);
                if (_t2258.tag == HirExpr_EIdent) {
                    __auto_type src_nm = _t2258.data.EIdent.name;
                    MirBuilder_record_borrow(b, nm, src_nm, (_slet_mut || slet_ty->is_mut_borrow));
                } else if (_t2258.tag == HirExpr_EMethodCall) {
                    __auto_type mobj = _t2258.data.EMethodCall.obj;
__auto_type mmethod = _t2258.data.EMethodCall.method;
#line 1220 "src/mir.tr"
                    if ((_tr_str_eqv((mmethod), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((mmethod), (_tr_str_lit_len("get_or", 6LL))))) {
#line 1221 "src/mir.tr"
                        __auto_type _t2259 = _TR_PTR_DEREF(mobj);
                        if (_t2259.tag == HirExpr_EIdent) {
                            __auto_type cnm = _t2259.data.EIdent.name;
                            MirBuilder_record_coll_borrow(b, nm, cnm, (_slet_mut || slet_ty->is_mut_borrow));
                        } else if (1) {
                            __auto_type _ = _t2259;
                            /* pass */
                        }
                    }
                } else if (_t2258.tag == HirExpr_EPropAccess) {
#line 1226 "src/mir.tr"
                    TrStr pb_root = _pl_root(val);
#line 1227 "src/mir.tr"
                    if ((!_tr_str_eqv((pb_root), (_tr_str_lit_len("", 0LL))))) {
#line 1227 "src/mir.tr"
                        ({ TrStr _ord_t2260 = (_pl_path_bl(b, val)); __auto_type _ord_t2261 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, pb_root, _ord_t2260, _ord_t2261); _tr_str_release(_ord_t2260); });
                    }
                    _tr_str_release(pb_root);
                } else if (_t2258.tag == HirExpr_EIndex) {
                    __auto_type iobj = _t2258.data.EIndex.obj;
#line 1230 "src/mir.tr"
                    __auto_type _t2262 = _TR_PTR_DEREF(iobj);
                    if (_t2262.tag == HirExpr_EIdent) {
                        __auto_type cnm2 = _t2262.data.EIdent.name;
#line 1232 "src/mir.tr"
                        MirBuilder_record_coll_borrow(b, nm, cnm2, (_slet_mut || slet_ty->is_mut_borrow));
#line 1233 "src/mir.tr"
                        __auto_type _asg_t2263 = _pl_path_bl(b, val);
                        ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->chk_path = _tr_str_retain(_asg_t2263);
                        _tr_str_release(_asg_t2263);
                    } else if (_t2262.tag == HirExpr_EPropAccess) {
#line 1238 "src/mir.tr"
                        TrStr ib_root = _pl_root(iobj);
#line 1239 "src/mir.tr"
                        if ((!_tr_str_eqv((ib_root), (_tr_str_lit_len("", 0LL))))) {
#line 1240 "src/mir.tr"
                            ({ TrStr _ord_t2264 = (_pl_path_bl(b, val)); __auto_type _ord_t2265 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, ib_root, _ord_t2264, _ord_t2265); _tr_str_release(_ord_t2264); });
#line 1241 "src/mir.tr"
                            ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->check_only = true;
                        }
                        _tr_str_release(ib_root);
                    } else if (1) {
                        __auto_type _ = _t2262;
                        /* pass */
                    }
                } else if (1) {
                    __auto_type _ = _t2258;
                    /* pass */
                }
            }
        } else if (_t2253.tag == HirStmt_SAssign) {
            __auto_type tgt = _t2253.data.SAssign.target;
__auto_type val = _t2253.data.SAssign.val;
#line 1245 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1246 "src/mir.tr"
            anf_lower_children(b, val);
#line 1249 "src/mir.tr"
            __auto_type _t2266 = _TR_PTR_DEREF(tgt);
            if (_t2266.tag == HirExpr_EIdent) {
                __auto_type tn = _t2266.data.EIdent.name;
                MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(tn, val));
            } else if (1) {
                __auto_type _ = _t2266;
#line 1252 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(val));
#line 1253 "src/mir.tr"
                TrStr pw_root = _pl_root(tgt);
#line 1254 "src/mir.tr"
                if ((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL))))) {
#line 1254 "src/mir.tr"
                    ({ TrStr _at_t2267 = (_pl_path_bl(b, tgt)); MirBuilder_record_pwrite(b, pw_root, _at_t2267); _tr_str_release(_at_t2267); });
                }
#line 1256 "src/mir.tr"
                if (((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL)))) && hir_expr_type(tgt)->is_borrow)) {
#line 1257 "src/mir.tr"
                    TrStr fr_src = _pl_root(val);
#line 1258 "src/mir.tr"
                    if (((!_tr_str_eqv((fr_src), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fr_src), (pw_root))))) {
#line 1259 "src/mir.tr"
                        __auto_type _t2268 = _TR_PTR_DEREF(val);
                        if (_t2268.tag == HirExpr_EIdent) {
                            MirBuilder_record_borrow(b, pw_root, fr_src, false);
                        } else if (1) {
                            __auto_type _ = _t2268;
                            ({ TrStr _at_t2269 = (_pl_path_b(b, val)); MirBuilder_record_path_borrow(b, pw_root, fr_src, _at_t2269, false); _tr_str_release(_at_t2269); });
                        }
                    }
                    _tr_str_release(fr_src);
                }
                _tr_str_release(pw_root);
            }
        } else if (_t2253.tag == HirStmt_SExpr) {
            __auto_type e = _t2253.data.SExpr.expr;
#line 1263 "src/mir.tr"
            lower_expr_effects(b, e);
#line 1264 "src/mir.tr"
            anf_lower_children(b, e);
#line 1265 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(e));
#line 1267 "src/mir.tr"
            __auto_type _t2270 = _TR_PTR_DEREF(e);
            if (_t2270.tag == HirExpr_EMethodCall) {
                __auto_type hobj = _t2270.data.EMethodCall.obj;
__auto_type hm = _t2270.data.EMethodCall.method;
__auto_type hargs = _t2270.data.EMethodCall.args;
#line 1269 "src/mir.tr"
                if (((_tr_str_eqv((hm), (_tr_str_lit_len("append", 6LL))) || _tr_str_eqv((hm), (_tr_str_lit_len("push", 4LL)))) || _tr_str_eqv((hm), (_tr_str_lit_len("insert", 6LL))))) {
#line 1270 "src/mir.tr"
                    __auto_type _t2271 = _TR_PTR_DEREF(hobj);
                    if (_t2271.tag == HirExpr_EIdent) {
                        __auto_type hname = _t2271.data.EIdent.name;
__auto_type hty = _t2271.data.EIdent.ty;
#line 1272 "src/mir.tr"
                        if (((hty->args->len > 0LL) && _TR_PTR_DEREF(((AstType**)List_ptr_get(hty->args, 0LL)))->is_borrow)) {
#line 1273 "src/mir.tr"
                            long long hai = 0LL;
#line 1274 "src/mir.tr"
                            while ((hai < hargs->len)) {
#line 1275 "src/mir.tr"
                                __auto_type _t2272 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(hargs, hai)));
                                if (_t2272.tag == HirExpr_EIdent) {
                                    __auto_type hsrc = _t2272.data.EIdent.name;
                                    MirBuilder_record_borrow(b, hname, hsrc, false);
                                } else if (1) {
                                    __auto_type _ = _t2272;
                                    /* pass */
                                }
#line 1278 "src/mir.tr"
                                hai = (hai + 1LL);
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2271;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2270;
                /* pass */
            }
        } else if (_t2253.tag == HirStmt_SReturn) {
            __auto_type v = _t2253.data.SReturn.val;
#line 1282 "src/mir.tr"
            lower_expr_effects(b, v);
#line 1283 "src/mir.tr"
            anf_lower_children(b, v);
#line 1284 "src/mir.tr"
            if (((b->total_mode && (b->try_finally_blocks->len > 0LL)) || ((b->defers->len > 0LL) && (b->in_defer == 0LL)))) {
#line 1285 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 1285 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(v));
                }
#line 1286 "src/mir.tr"
                if (b->total_mode) {
#line 1286 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
                }
#line 1287 "src/mir.tr"
                lower_defers(b);
#line 1288 "src/mir.tr"
                if (MirBuilder_terminated(b)) {
#line 1288 "src/mir.tr"
                    b->cur = MirBuilder_new_block(b);
                }
            }
#line 1289 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TReturn(v));
        } else if (_t2253.tag == HirStmt_SIf) {
            __auto_type cond = _t2253.data.SIf.cond;
__auto_type then_b = _t2253.data.SIf.then_b;
__auto_type else_b = _t2253.data.SIf.else_b;
#line 1291 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1292 "src/mir.tr"
            anf_lower_children(b, cond);
#line 1293 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 1294 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 1295 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 1299 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1300 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(then_b));
#line 1301 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(else_b));
            }
#line 1302 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, tb, eb));
#line 1303 "src/mir.tr"
            long long if_facts = b->ix_facts->len;
#line 1304 "src/mir.tr"
            b->cur = tb;
#line 1305 "src/mir.tr"
            _ix_cond_facts(b, cond, true);
#line 1306 "src/mir.tr"
            lower_stmts(b, then_b);
#line 1307 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 1307 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1308 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1308 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 1309 "src/mir.tr"
            b->cur = eb;
#line 1310 "src/mir.tr"
            _ix_cond_facts(b, cond, false);
#line 1311 "src/mir.tr"
            lower_stmts(b, else_b);
#line 1312 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 1312 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1313 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1313 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 1314 "src/mir.tr"
            b->cur = jb;
#line 1316 "src/mir.tr"
            if (((else_b->stmts->len == 0LL) && _ix_block_exits(then_b))) {
#line 1316 "src/mir.tr"
                _ix_cond_facts(b, cond, false);
            }
        } else if (_t2253.tag == HirStmt_SWhile) {
            __auto_type cond = _t2253.data.SWhile.cond;
__auto_type body = _t2253.data.SWhile.body;
#line 1318 "src/mir.tr"
            long long hdr = MirBuilder_new_block(b);
#line 1319 "src/mir.tr"
            long long body_b = MirBuilder_new_block(b);
#line 1320 "src/mir.tr"
            long long exit_b = MirBuilder_new_block(b);
#line 1321 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
#line 1322 "src/mir.tr"
            b->cur = hdr;
#line 1323 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1324 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, body_b, exit_b));
#line 1325 "src/mir.tr"
            b->cur = body_b;
#line 1326 "src/mir.tr"
            List_i64_append(b->loop_continue, hdr);
#line 1327 "src/mir.tr"
            List_i64_append(b->loop_break, exit_b);
#line 1328 "src/mir.tr"
            lower_stmts(b, body);
#line 1329 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1330 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1331 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1331 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
            }
#line 1332 "src/mir.tr"
            b->cur = exit_b;
        } else if (_t2253.tag == HirStmt_SFor) {
            __auto_type for_var = _t2253.data.SFor.var;
__auto_type fiter = _t2253.data.SFor.iter;
__auto_type fbody = _t2253.data.SFor.body;
#line 1339 "src/mir.tr"
            long long for_hdr = MirBuilder_new_block(b);
#line 1340 "src/mir.tr"
            long long for_body = MirBuilder_new_block(b);
#line 1341 "src/mir.tr"
            long long for_exit = MirBuilder_new_block(b);
#line 1342 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
#line 1343 "src/mir.tr"
            b->cur = for_hdr;
#line 1344 "src/mir.tr"
            lower_expr_effects(b, fiter);
#line 1345 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fiter, for_body, for_exit));
#line 1346 "src/mir.tr"
            b->cur = for_body;
#line 1347 "src/mir.tr"
            if (((b->total_mode && (!_tr_str_eqv((for_var), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((for_var), (_tr_str_lit_len("_", 1LL)))))) {
#line 1347 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(for_var, fiter));
            }
#line 1348 "src/mir.tr"
            List_i64_append(b->loop_continue, for_hdr);
#line 1349 "src/mir.tr"
            List_i64_append(b->loop_break, for_exit);
#line 1350 "src/mir.tr"
            long long for_facts = b->ix_facts->len;
#line 1351 "src/mir.tr"
            _ix_range_facts(b, for_var, fiter);
#line 1352 "src/mir.tr"
            if (_tr_dict_contains(b->ix_act, _tr_strz(for_var))) {
#line 1352 "src/mir.tr"
                ({ __auto_type _ord_t2273 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) + 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2273); });
            } else {
#line 1353 "src/mir.tr"
                _tr_dict_set(b->ix_act, _tr_strz(for_var), 1LL);
            }
#line 1354 "src/mir.tr"
            lower_stmts(b, fbody);
#line 1355 "src/mir.tr"
            ({ __auto_type _ord_t2274 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) - 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2274); });
#line 1356 "src/mir.tr"
            while ((b->ix_facts->len > for_facts)) {
#line 1356 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1357 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1358 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1359 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1359 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
            }
#line 1360 "src/mir.tr"
            b->cur = for_exit;
        } else if (_t2253.tag == HirStmt_SForUnpack) {
            __auto_type fuvars = _t2253.data.SForUnpack.vars;
__auto_type fuiter = _t2253.data.SForUnpack.iter;
__auto_type fubody = _t2253.data.SForUnpack.body;
#line 1362 "src/mir.tr"
            long long fu_hdr = MirBuilder_new_block(b);
#line 1363 "src/mir.tr"
            long long fu_body = MirBuilder_new_block(b);
#line 1364 "src/mir.tr"
            long long fu_exit = MirBuilder_new_block(b);
#line 1365 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
#line 1366 "src/mir.tr"
            b->cur = fu_hdr;
#line 1367 "src/mir.tr"
            lower_expr_effects(b, fuiter);
#line 1368 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fuiter, fu_body, fu_exit));
#line 1369 "src/mir.tr"
            b->cur = fu_body;
#line 1370 "src/mir.tr"
            if (b->total_mode) {
#line 1371 "src/mir.tr"
                long long fui = 0LL;
#line 1372 "src/mir.tr"
                while ((fui < fuvars->len)) {
#line 1373 "src/mir.tr"
                    TrStr fvn = List_TrStr_get(fuvars, fui);
#line 1374 "src/mir.tr"
                    if (((!_tr_str_eqv((fvn), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fvn), (_tr_str_lit_len("_", 1LL)))))) {
#line 1374 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fvn, fuiter));
                    }
#line 1375 "src/mir.tr"
                    fui = (fui + 1LL);
                    _tr_str_release(fvn);
                }
            }
#line 1376 "src/mir.tr"
            List_i64_append(b->loop_continue, fu_hdr);
#line 1377 "src/mir.tr"
            List_i64_append(b->loop_break, fu_exit);
#line 1378 "src/mir.tr"
            lower_stmts(b, fubody);
#line 1379 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1380 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1381 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1381 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
            }
#line 1382 "src/mir.tr"
            b->cur = fu_exit;
        } else if (_t2253.tag == HirStmt_STry) {
            __auto_type try_body = _t2253.data.STry.try_body;
__auto_type catches = _t2253.data.STry.catches;
__auto_type finally_b = _t2253.data.STry.finally_b;
#line 1384 "src/mir.tr"
            if (b->total_mode) {
#line 1385 "src/mir.tr"
                lower_try_total(b, try_body, catches, finally_b);
#line 1386 "src/mir.tr"
                i = (i + 1LL);
#line 1387 "src/mir.tr"
                continue;
            }
#line 1394 "src/mir.tr"
            long long try_b = MirBuilder_new_block(b);
#line 1395 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1395 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_b));
            }
#line 1396 "src/mir.tr"
            b->cur = try_b;
#line 1397 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(try_body));
#line 1398 "src/mir.tr"
            lower_stmts(b, try_body);
#line 1399 "src/mir.tr"
            long long tci = 0LL;
#line 1400 "src/mir.tr"
            while ((tci < catches->len)) {
#line 1401 "src/mir.tr"
                HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 1402 "src/mir.tr"
                long long catch_b = MirBuilder_new_block(b);
#line 1403 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1403 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(catch_b));
                }
#line 1404 "src/mir.tr"
                b->cur = catch_b;
#line 1405 "src/mir.tr"
                List_ptr_append(b->if_bodies, _tr_obj_retain(tcc->body));
#line 1406 "src/mir.tr"
                lower_stmts(b, tcc->body);
#line 1407 "src/mir.tr"
                tci = (tci + 1LL);
            }
#line 1408 "src/mir.tr"
            long long fin_b = MirBuilder_new_block(b);
#line 1409 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1409 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_b));
            }
#line 1410 "src/mir.tr"
            b->cur = fin_b;
#line 1411 "src/mir.tr"
            List_ptr_append(b->if_bodies, _tr_obj_retain(finally_b));
#line 1412 "src/mir.tr"
            lower_stmts(b, finally_b);
#line 1413 "src/mir.tr"
            long long try_after = MirBuilder_new_block(b);
#line 1414 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1414 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_after));
            }
#line 1415 "src/mir.tr"
            b->cur = try_after;
        } else if (_t2253.tag == HirStmt_SMatch) {
            __auto_type msubj = _t2253.data.SMatch.expr;
__auto_type marms = _t2253.data.SMatch.arms;
#line 1417 "src/mir.tr"
            lower_expr_effects(b, msubj);
#line 1423 "src/mir.tr"
            long long m_exit = MirBuilder_new_block(b);
#line 1424 "src/mir.tr"
            long long mai = 0LL;
#line 1425 "src/mir.tr"
            while ((mai < marms->len)) {
#line 1426 "src/mir.tr"
                HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(marms, mai));
#line 1427 "src/mir.tr"
                long long arm_body = MirBuilder_new_block(b);
#line 1428 "src/mir.tr"
                long long arm_next = MirBuilder_new_block(b);
#line 1429 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(msubj, arm_body, arm_next));
#line 1430 "src/mir.tr"
                b->cur = arm_body;
#line 1431 "src/mir.tr"
                _lower_pat_bindings(b, marm->pat, msubj);
#line 1432 "src/mir.tr"
                if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 1433 "src/mir.tr"
                    lower_expr_effects(b, marm->guard);
#line 1434 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
                }
#line 1435 "src/mir.tr"
                if ((b->in_unsafe == 0LL)) {
#line 1435 "src/mir.tr"
                    List_ptr_append(b->if_bodies, _tr_obj_retain(marm->body));
                }
#line 1436 "src/mir.tr"
                b->ix_off = (b->ix_off + 1LL);
#line 1437 "src/mir.tr"
                lower_stmts(b, marm->body);
#line 1438 "src/mir.tr"
                b->ix_off = (b->ix_off - 1LL);
#line 1439 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1439 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
                }
#line 1440 "src/mir.tr"
                b->cur = arm_next;
#line 1441 "src/mir.tr"
                mai = (mai + 1LL);
            }
#line 1442 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1442 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
            }
#line 1443 "src/mir.tr"
            b->cur = m_exit;
        } else if (_t2253.tag == HirStmt_SAssert) {
            __auto_type acond = _t2253.data.SAssert.cond;
__auto_type amsg = _t2253.data.SAssert.msg;
#line 1445 "src/mir.tr"
            lower_expr_effects(b, acond);
#line 1446 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(acond));
#line 1447 "src/mir.tr"
            if ((((unsigned long long)(amsg)) != ((unsigned long long)(0LL)))) {
#line 1448 "src/mir.tr"
                lower_expr_effects(b, amsg);
#line 1449 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(amsg));
            }
        } else if (_t2253.tag == HirStmt_SUnsafe) {
            __auto_type ubody = _t2253.data.SUnsafe.body;
#line 1469 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe + 1LL);
#line 1470 "src/mir.tr"
            lower_stmts(b, ubody);
#line 1471 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe - 1LL);
        } else if (_t2253.tag == HirStmt_SRaise) {
            __auto_type rval = _t2253.data.SRaise.val;
#line 1473 "src/mir.tr"
            if (b->total_mode) {
#line 1474 "src/mir.tr"
                lower_expr_effects(b, rval);
#line 1475 "src/mir.tr"
                if (((b->try_catch_targets->len > 0LL) && (List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL)) >= 0LL))) {
#line 1476 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1476 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1477 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL))));
                } else {
#line 1479 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1479 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1480 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
#line 1481 "src/mir.tr"
                    lower_defers(b);
#line 1482 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1482 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
#line 1483 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TRaise(rval));
                }
            } else {
#line 1485 "src/mir.tr"
                if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1486 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                }
            }
        } else if (_t2253.tag == HirStmt_SWith) {
            __auto_type witems = _t2253.data.SWith.items;
__auto_type waliases = _t2253.data.SWith.aliases;
__auto_type wbody = _t2253.data.SWith.body;
#line 1488 "src/mir.tr"
            long long wi = 0LL;
#line 1489 "src/mir.tr"
            while ((wi < witems->len)) {
#line 1490 "src/mir.tr"
                HirExpr* witem = ((HirExpr*)List_ptr_get(witems, wi));
#line 1491 "src/mir.tr"
                lower_expr_effects(b, witem);
#line 1492 "src/mir.tr"
                if ((((b->total_mode && (wi < waliases->len)) && ({ TrStr _cmpa_t2275 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2276 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t2277 = !_tr_str_eqv(_cmpa_t2275, _cmpb_t2276); _tr_str_release(_cmpa_t2275); _cmpr_t2277; })) && ({ TrStr _cmpa_t2278 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2279 = (_tr_str_lit_len("_", 1LL)); _Bool _cmpr_t2280 = !_tr_str_eqv(_cmpa_t2278, _cmpb_t2279); _tr_str_release(_cmpa_t2278); _cmpr_t2280; }))) {
#line 1493 "src/mir.tr"
                    ({ TrStr _at_t2281 = (List_TrStr_get(waliases, wi)); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_at_t2281, witem)); _tr_str_release(_at_t2281); });
                } else {
#line 1495 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(witem));
                }
#line 1496 "src/mir.tr"
                wi = (wi + 1LL);
            }
#line 1497 "src/mir.tr"
            lower_stmts(b, wbody);
        } else if (_t2253.tag == HirStmt_SMultiLet) {
            __auto_type mlnames = _t2253.data.SMultiLet.names;
__auto_type mlval = _t2253.data.SMultiLet.val;
#line 1499 "src/mir.tr"
            lower_expr_effects(b, mlval);
#line 1500 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(mlval));
#line 1501 "src/mir.tr"
            if (b->total_mode) {
#line 1502 "src/mir.tr"
                long long mli = 0LL;
#line 1503 "src/mir.tr"
                while ((mli < mlnames->len)) {
#line 1504 "src/mir.tr"
                    TrStr mln = List_TrStr_get(mlnames, mli);
#line 1505 "src/mir.tr"
                    if (((!_tr_str_eqv((mln), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((mln), (_tr_str_lit_len("_", 1LL)))))) {
#line 1505 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(mln, ((HirExpr*)(0LL))));
                    }
#line 1506 "src/mir.tr"
                    mli = (mli + 1LL);
                    _tr_str_release(mln);
                }
            }
        } else if (_t2253.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2253.data.SLineMarker.n;
#line 1508 "src/mir.tr"
            /* pass */
        } else if (_t2253.tag == HirStmt_SAutoDrop) {
#line 1510 "src/mir.tr"
            /* pass */
        } else if (_t2253.tag == HirStmt_SBreak) {
            __auto_type bval = _t2253.data.SBreak.val;
#line 1513 "src/mir.tr"
            if ((b->total_mode && (((unsigned long long)(bval)) != ((unsigned long long)(0LL))))) {
#line 1514 "src/mir.tr"
                lower_expr_effects(b, bval);
#line 1515 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(bval));
            }
#line 1516 "src/mir.tr"
            if ((b->loop_break->len > 0LL)) {
#line 1517 "src/mir.tr"
                if (b->total_mode) {
#line 1518 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1519 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1519 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1520 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_break, (b->loop_break->len - 1LL))));
            } else {
#line 1522 "src/mir.tr"
                b->complete = false;
#line 1523 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("break_outside_loop", 18LL));
            }
        } else if (_t2253.tag == HirStmt_SContinue) {
#line 1527 "src/mir.tr"
            if ((b->loop_continue->len > 0LL)) {
#line 1528 "src/mir.tr"
                if (b->total_mode) {
#line 1529 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1530 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1530 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1531 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_continue, (b->loop_continue->len - 1LL))));
            } else {
#line 1533 "src/mir.tr"
                b->complete = false;
#line 1534 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("continue_outside_loop", 21LL));
            }
        } else if (_t2253.tag == HirStmt_SPass) {
#line 1541 "src/mir.tr"
            b->complete = false;
        } else if (_t2253.tag == HirStmt_SDefer) {
            __auto_type dstmt = _t2253.data.SDefer.stmt;
#line 1546 "src/mir.tr"
            b->complete = false;
#line 1547 "src/mir.tr"
            List_ptr_append(b->defers, dstmt);
        } else if (_t2253.tag == HirStmt_SSpawn) {
            __auto_type sexpr = _t2253.data.SSpawn.expr;
#line 1549 "src/mir.tr"
            b->complete = false;
#line 1550 "src/mir.tr"
            lower_expr_effects(b, sexpr);
#line 1551 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sexpr));
        } else if (_t2253.tag == HirStmt_STaskGroup) {
            __auto_type tgbody = _t2253.data.STaskGroup.body;
#line 1554 "src/mir.tr"
            b->complete = false;
#line 1555 "src/mir.tr"
            lower_stmts(b, tgbody);
        } else if (_t2253.tag == HirStmt_SGpuBlock) {
            __auto_type gbody = _t2253.data.SGpuBlock.body;
#line 1557 "src/mir.tr"
            b->complete = false;
#line 1558 "src/mir.tr"
            lower_stmts(b, gbody);
        } else if (_t2253.tag == HirStmt_SFree) {
            __auto_type fname = _t2253.data.SFree.name;
#line 1561 "src/mir.tr"
            b->complete = false;
#line 1562 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(fname, ((HirExpr*)(0LL))));
        } else if (_t2253.tag == HirStmt_SChanSelect) {
            __auto_type sarms = _t2253.data.SChanSelect.cases;
#line 1566 "src/mir.tr"
            b->complete = false;
#line 1567 "src/mir.tr"
            long long sel_exit = MirBuilder_new_block(b);
#line 1568 "src/mir.tr"
            long long sel_entry = b->cur;
#line 1569 "src/mir.tr"
            long long sai = 0LL;
#line 1570 "src/mir.tr"
            while ((sai < sarms->len)) {
#line 1571 "src/mir.tr"
                HirChanSelectArm* sarm = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(sarms, sai)));
#line 1572 "src/mir.tr"
                long long sel_arm = MirBuilder_new_block(b);
#line 1573 "src/mir.tr"
                b->cur = sel_entry;
#line 1574 "src/mir.tr"
                if (((sai + 1LL) < sarms->len)) {
#line 1575 "src/mir.tr"
                    long long sel_next = MirBuilder_new_block(b);
#line 1576 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TBranch(sarm->chan_expr, sel_arm, sel_next));
#line 1577 "src/mir.tr"
                    sel_entry = sel_next;
                } else {
#line 1579 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_arm));
                }
#line 1580 "src/mir.tr"
                b->cur = sel_arm;
#line 1581 "src/mir.tr"
                if ((((unsigned long long)(sarm->chan_expr)) != ((unsigned long long)(0LL)))) {
#line 1582 "src/mir.tr"
                    lower_expr_effects(b, sarm->chan_expr);
#line 1583 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->chan_expr));
                }
#line 1584 "src/mir.tr"
                if ((((unsigned long long)(sarm->val_expr)) != ((unsigned long long)(0LL)))) {
#line 1585 "src/mir.tr"
                    lower_expr_effects(b, sarm->val_expr);
#line 1586 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->val_expr));
                }
#line 1587 "src/mir.tr"
                if ((((unsigned long long)(sarm->timeout_ms)) != ((unsigned long long)(0LL)))) {
#line 1588 "src/mir.tr"
                    lower_expr_effects(b, sarm->timeout_ms);
#line 1589 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->timeout_ms));
                }
#line 1590 "src/mir.tr"
                if (((b->total_mode && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 1591 "src/mir.tr"
                    ({ TrStr _apt_t2282 = _tr_str_retain(sarm->var_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2282, sarm->chan_expr)); _tr_str_release(_apt_t2282); });
                }
#line 1592 "src/mir.tr"
                lower_stmts(b, sarm->body);
#line 1593 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1593 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
                }
#line 1594 "src/mir.tr"
                sai = (sai + 1LL);
            }
#line 1595 "src/mir.tr"
            if ((sarms->len == 0LL)) {
#line 1596 "src/mir.tr"
                b->cur = sel_entry;
#line 1597 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
            }
#line 1598 "src/mir.tr"
            b->cur = sel_exit;
        } else if (_t2253.tag == HirStmt_SAsm) {
#line 1603 "src/mir.tr"
            b->complete = false;
#line 1604 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1604 "src/mir.tr"
                MirBuilder_mark_unchecked(b, _tr_str_lit_len("asm", 3LL));
            }
        } else if (1) {
            __auto_type _ = _t2253;
#line 1610 "src/mir.tr"
            b->complete = false;
#line 1611 "src/mir.tr"
            MirBuilder_mark_non_total(b, _tr_str_lit_len("unknown_stmt", 12LL));
#line 1612 "src/mir.tr"
            MirBuilder_mark_unchecked(b, _tr_str_lit_len("statement", 9LL));
        }
#line 1613 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1614 "src/mir.tr"
    while ((b->ix_facts->len > saved_facts)) {
#line 1614 "src/mir.tr"
        List_TrStr_pop(b->ix_facts);
    }
#line 1615 "src/mir.tr"
    HirBlock* _cltmp_t2283 = _tr_obj_retain(saved_hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2283;
    _tr_obj_release(saved_hb, _trdrop_HirBlock);
}

__attribute__((hot)) void lower_defers(MirBuilder* b) {
#line 1619 "src/mir.tr"
    if (((b->defers->len == 0LL) || (b->in_defer > 0LL))) {
#line 1619 "src/mir.tr"
        return;
    }
#line 1620 "src/mir.tr"
    b->in_defer = (b->in_defer + 1LL);
#line 1621 "src/mir.tr"
    long long di = (b->defers->len - 1LL);
#line 1622 "src/mir.tr"
    while ((di >= 0LL)) {
#line 1623 "src/mir.tr"
        HirBlock* dhb = HirBlock_init();
#line 1624 "src/mir.tr"
        ({ __auto_type _ord_t2284 = (((HirStmt*)List_ptr_get(b->defers, di))); List_ptr_append(dhb->stmts, _ord_t2284); });
#line 1625 "src/mir.tr"
        lower_stmts(b, dhb);
#line 1626 "src/mir.tr"
        di = (di - 1LL);
        _tr_obj_release(dhb, _trdrop_HirBlock);
    }
#line 1627 "src/mir.tr"
    b->in_defer = (b->in_defer - 1LL);
}

__attribute__((hot)) MirFunction* lower_function(HirFunction* hf) {
#line 1630 "src/mir.tr"
    return lower_function_ex(hf, false);
}

__attribute__((hot)) MirFunction* lower_function_total(HirFunction* hf) {
#line 1633 "src/mir.tr"
    return lower_function_ex(hf, true);
}

__attribute__((hot)) MirFunction* lower_function_ex(HirFunction* hf, bool total_mode) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1636 "src/mir.tr"
    MirFunction* mf = ((MirFunction*)_tr_obj_alloc(sizeof(MirFunction)));
#line 1637 "src/mir.tr"
    TrStr _sfo_t2285 = mf->name;
    mf->name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t2285);
#line 1638 "src/mir.tr"
    { void* _cfn_t2287 = (void*)((void*)List_TrStr_new()); void* _cfo_t2287 = (void*)(mf->params); mf->params = (List_TrStr*)_cfn_t2287; _tr_ar_coll(_cfo_t2287, ({ static const _TrDropDesc _tdd_t2286 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2286; })); }
#line 1639 "src/mir.tr"
    long long pi = 0LL;
#line 1640 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 1641 "src/mir.tr"
        ({ __auto_type _ord_t2288 = (((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(mf->params, _ord_t2288); });
#line 1642 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 1643 "src/mir.tr"
    MirBuilder* b = MirBuilder_init();
#line 1644 "src/mir.tr"
    b->total_mode = total_mode;
#line 1645 "src/mir.tr"
    b->cur = MirBuilder_new_block(b);
#line 1646 "src/mir.tr"
    if (hf->is_unsafe) {
#line 1646 "src/mir.tr"
        b->in_unsafe = 1LL;
    }
#line 1647 "src/mir.tr"
    long long ixp = 0LL;
#line 1648 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1649 "src/mir.tr"
        ({ TrStr _apt_t2289 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, ixp))->name); _ix_count(b, _apt_t2289); _tr_str_release(_apt_t2289); });
#line 1650 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1651 "src/mir.tr"
    _ix_scan(b, hf->body);
#line 1652 "src/mir.tr"
    ixp = 0LL;
#line 1653 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1654 "src/mir.tr"
        HirParam* ixpp = ((HirParam*)List_ptr_get(hf->params, ixp));
#line 1655 "src/mir.tr"
        if (((!ixpp->ty->is_borrow) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(ixpp->name))) == 1LL))) {
#line 1655 "src/mir.tr"
            ({ TrStr _dvt_t2290 = (_tr_strx_concatv((ixpp->name), (_tr_str_lit_len("@0", 2LL)))); _tr_dict_set_str(b->ix_canon, _tr_strz(ixpp->name), _tr_str_box(_tr_str_retain(_dvt_t2290))); _tr_str_release(_dvt_t2290); });
        }
#line 1656 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1657 "src/mir.tr"
    lower_stmts(b, hf->body);
#line 1658 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 1659 "src/mir.tr"
        lower_defers(b);
#line 1660 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1660 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1661 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_make_TReturnVoid());
    }
#line 1668 "src/mir.tr"
    long long rbi = 0LL;
#line 1669 "src/mir.tr"
    while ((rbi < b->blocks->len)) {
#line 1670 "src/mir.tr"
        MirBlock* rblk = ((MirBlock*)List_ptr_get(b->blocks, rbi));
#line 1671 "src/mir.tr"
        long long rsi = 0LL;
#line 1672 "src/mir.tr"
        while ((rsi < rblk->stmts->len)) {
#line 1673 "src/mir.tr"
            __auto_type _t2291 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(rblk->stmts, rsi)));
            if (_t2291.tag == MirStmt_MDeclare) {
                __auto_type rv = _t2291.data.MDeclare.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2291.tag == MirStmt_MAssign) {
                __auto_type rv = _t2291.data.MAssign.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2291.tag == MirStmt_MEval) {
                __auto_type rv = _t2291.data.MEval.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            }
#line 1677 "src/mir.tr"
            rsi = (rsi + 1LL);
        }
#line 1678 "src/mir.tr"
        __auto_type _t2292 = _TR_PTR_DEREF(rblk->term);
        if (_t2292.tag == MirTerm_TBranch) {
            __auto_type rc = _t2292.data.TBranch.cond;
            collect_raw_borrows(rc, b->unsafe_pinned);
        } else if (_t2292.tag == MirTerm_TReturn) {
            __auto_type rv = _t2292.data.TReturn.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2292.tag == MirTerm_TRaise) {
            __auto_type rv = _t2292.data.TRaise.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2292.tag == MirTerm_TUnwindBranch) {
            __auto_type ue = _t2292.data.TUnwindBranch.expr;
            collect_raw_borrows(ue, b->unsafe_pinned);
        } else if (1) {
            __auto_type _ = _t2292;
            /* pass */
        }
#line 1684 "src/mir.tr"
        rbi = (rbi + 1LL);
    }
#line 1685 "src/mir.tr"
    { void* _cfn_t2295 = (void*)(((List_ptr*)_tr_coll_retain(b->blocks))); void* _cfo_t2295 = (void*)(mf->blocks); mf->blocks = (List_ptr*)_cfn_t2295; _tr_ar_coll(_cfo_t2295, ({ static const _TrDropDesc _tdd_t2293 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2294 = {_TR_DK_LIST_PTR, &_tdd_t2293, 0}; &_tdd_t2294; })); }
#line 1686 "src/mir.tr"
    mf->complete = b->complete;
#line 1687 "src/mir.tr"
    TrStr _sfo_t2296 = mf->unchecked;
    mf->unchecked = _tr_str_retain(b->unchecked);
    _tr_str_release(_sfo_t2296);
#line 1688 "src/mir.tr"
    mf->total = b->total;
#line 1689 "src/mir.tr"
    TrStr _sfo_t2297 = mf->non_total_reason;
    mf->non_total_reason = _tr_str_retain(b->non_total_reason);
    _tr_str_release(_sfo_t2297);
#line 1690 "src/mir.tr"
    mf->total_mode = total_mode;
#line 1691 "src/mir.tr"
    { void* _cfn_t2300 = (void*)(((List_ptr*)_tr_coll_retain(b->if_bodies))); void* _cfo_t2300 = (void*)(mf->if_bodies); mf->if_bodies = (List_ptr*)_cfn_t2300; _tr_ar_coll(_cfo_t2300, ({ static const _TrDropDesc _tdd_t2298 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2299 = {_TR_DK_LIST_PTR, &_tdd_t2298, 0}; &_tdd_t2299; })); }
#line 1692 "src/mir.tr"
    LiveSet* _cltmp_t2301 = _tr_obj_retain(b->unsafe_pinned);
    _tr_obj_release(mf->unsafe_pinned, _trdrop_LiveSet);
    mf->unsafe_pinned = _cltmp_t2301;
#line 1693 "src/mir.tr"
    { void* _cfn_t2304 = (void*)(((List_ptr*)_tr_coll_retain(b->borrows))); void* _cfo_t2304 = (void*)(mf->borrows); mf->borrows = (List_ptr*)_cfn_t2304; _tr_ar_coll(_cfo_t2304, ({ static const _TrDropDesc _tdd_t2302 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2303 = {_TR_DK_LIST_PTR, &_tdd_t2302, 0}; &_tdd_t2303; })); }
#line 1694 "src/mir.tr"
    { void* _cfn_t2307 = (void*)(((List_ptr*)_tr_coll_retain(b->pwrites))); void* _cfo_t2307 = (void*)(mf->pwrites); mf->pwrites = (List_ptr*)_cfn_t2307; _tr_ar_coll(_cfo_t2307, ({ static const _TrDropDesc _tdd_t2305 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2306 = {_TR_DK_LIST_PTR, &_tdd_t2305, 0}; &_tdd_t2306; })); }
#line 1698 "src/mir.tr"
    long long hbi = 0LL;
#line 1699 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_borrowers)) == ((unsigned long long)(0LL)))) {
#line 1699 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1700 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_sources)) == ((unsigned long long)(0LL)))) {
#line 1700 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1701 "src/mir.tr"
    while (((hbi < hf->borrow_borrowers->len) && (hbi < hf->borrow_sources->len))) {
#line 1702 "src/mir.tr"
        bool he_dup = false;
#line 1703 "src/mir.tr"
        long long hdi = 0LL;
#line 1704 "src/mir.tr"
        while ((hdi < mf->borrows->len)) {
#line 1705 "src/mir.tr"
            if ((({ __auto_type _ord_t2308 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->borrower); __auto_type _wr = (({ TrStr _cmpa_t2309 = (_ord_t2308); TrStr _cmpb_t2310 = (List_TrStr_get(hf->borrow_borrowers, hbi)); _Bool _cmpr_t2311 = _tr_str_eqv(_cmpa_t2309, _cmpb_t2310); _tr_str_release(_cmpb_t2310); _cmpr_t2311; })); _wr; }) && ({ __auto_type _ord_t2312 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->source); __auto_type _wr = (({ TrStr _cmpa_t2313 = (_ord_t2312); TrStr _cmpb_t2314 = (List_TrStr_get(hf->borrow_sources, hbi)); _Bool _cmpr_t2315 = _tr_str_eqv(_cmpa_t2313, _cmpb_t2314); _tr_str_release(_cmpb_t2314); _cmpr_t2315; })); _wr; }))) {
#line 1705 "src/mir.tr"
                he_dup = true;
            }
#line 1706 "src/mir.tr"
            hdi = (hdi + 1LL);
        }
#line 1707 "src/mir.tr"
        if (he_dup) {
#line 1708 "src/mir.tr"
            hbi = (hbi + 1LL);
#line 1709 "src/mir.tr"
            continue;
        }
#line 1710 "src/mir.tr"
        BorrowEdge* he = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1711 "src/mir.tr"
        TrStr _sfo_t2316 = he->borrower;
        he->borrower = List_TrStr_get(hf->borrow_borrowers, hbi);
        _tr_str_release(_sfo_t2316);
#line 1712 "src/mir.tr"
        TrStr _sfo_t2317 = he->source;
        he->source = List_TrStr_get(hf->borrow_sources, hbi);
        _tr_str_release(_sfo_t2317);
#line 1713 "src/mir.tr"
        TrStr _sfo_t2318 = he->path;
        he->path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2318);
#line 1714 "src/mir.tr"
        he->decl_idx = (-1LL);
#line 1715 "src/mir.tr"
        he->check_only = false;
#line 1716 "src/mir.tr"
        TrStr _sfo_t2319 = he->chk_path;
        he->chk_path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2319);
#line 1717 "src/mir.tr"
        he->via_collection = false;
#line 1718 "src/mir.tr"
        he->decl_block = (-1LL);
#line 1720 "src/mir.tr"
        List_ptr_append(mf->borrows, _tr_obj_retain(he));
#line 1721 "src/mir.tr"
        hbi = (hbi + 1LL);
        _tr_obj_release(he, _trdrop_BorrowEdge);
    }
#line 1722 "src/mir.tr"
    _tr_obj_release(b, _trdrop_MirBuilder);
    return mf;
}

__attribute__((hot)) MirProgram* lower_program(HirProgram* hir) {
#line 1725 "src/mir.tr"
    MirProgram* mp = MirProgram_init();
#line 1726 "src/mir.tr"
    long long i = 0LL;
#line 1727 "src/mir.tr"
    while ((i < hir->functions->len)) {
#line 1728 "src/mir.tr"
        ({ MirFunction* _ord_t2320 = (lower_function_total(((HirFunction*)List_ptr_get(hir->functions, i)))); List_ptr_append(mp->functions, _tr_obj_retain(_ord_t2320)); _tr_obj_release(_ord_t2320, _trdrop_MirFunction); });
#line 1729 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1730 "src/mir.tr"
    long long ci = 0LL;
#line 1731 "src/mir.tr"
    while ((ci < hir->classes->len)) {
#line 1732 "src/mir.tr"
        HirClass* cls = ((HirClass*)List_ptr_get(hir->classes, ci));
#line 1733 "src/mir.tr"
        long long mi = 0LL;
#line 1734 "src/mir.tr"
        while ((mi < cls->methods->len)) {
#line 1735 "src/mir.tr"
            MirFunction* mf = lower_function_total(((HirFunction*)List_ptr_get(cls->methods, mi)));
#line 1736 "src/mir.tr"
            TrStr _sfo_t2321 = mf->name;
            mf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((cls->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2321);
#line 1737 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(mf));
#line 1738 "src/mir.tr"
            mi = (mi + 1LL);
            _tr_obj_release(mf, _trdrop_MirFunction);
        }
#line 1739 "src/mir.tr"
        ci = (ci + 1LL);
    }
#line 1740 "src/mir.tr"
    long long ei = 0LL;
#line 1741 "src/mir.tr"
    while ((ei < hir->enums->len)) {
#line 1742 "src/mir.tr"
        HirEnum* en = ((HirEnum*)List_ptr_get(hir->enums, ei));
#line 1743 "src/mir.tr"
        long long emi = 0LL;
#line 1744 "src/mir.tr"
        while ((emi < en->methods->len)) {
#line 1745 "src/mir.tr"
            MirFunction* emf = lower_function_total(((HirFunction*)List_ptr_get(en->methods, emi)));
#line 1746 "src/mir.tr"
            TrStr _sfo_t2322 = emf->name;
            emf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((en->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (emf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2322);
#line 1747 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(emf));
#line 1748 "src/mir.tr"
            emi = (emi + 1LL);
            _tr_obj_release(emf, _trdrop_MirFunction);
        }
#line 1749 "src/mir.tr"
        ei = (ei + 1LL);
    }
#line 1750 "src/mir.tr"
    long long ii = 0LL;
#line 1751 "src/mir.tr"
    while ((ii < hir->interfaces->len)) {
#line 1752 "src/mir.tr"
        HirInterface* iface = ((HirInterface*)List_ptr_get(hir->interfaces, ii));
#line 1753 "src/mir.tr"
        long long imi = 0LL;
#line 1754 "src/mir.tr"
        while ((imi < iface->methods->len)) {
#line 1755 "src/mir.tr"
            HirFunction* im = ((HirFunction*)List_ptr_get(iface->methods, imi));
#line 1756 "src/mir.tr"
            if ((im->body->stmts->len > 0LL)) {
#line 1757 "src/mir.tr"
                MirFunction* imf = lower_function_total(im);
#line 1758 "src/mir.tr"
                TrStr _sfo_t2323 = imf->name;
                imf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((iface->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (imf->name)); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(_sfo_t2323);
#line 1759 "src/mir.tr"
                List_ptr_append(mp->functions, _tr_obj_retain(imf));
                _tr_obj_release(imf, _trdrop_MirFunction);
            }
#line 1760 "src/mir.tr"
            imi = (imi + 1LL);
        }
#line 1761 "src/mir.tr"
        ii = (ii + 1LL);
    }
#line 1762 "src/mir.tr"
    return mp;
}

__attribute__((hot)) bool set_contains(List_TrStr* v, TrStr s) {
#line 1772 "src/mir.tr"
    long long i = 0LL;
#line 1773 "src/mir.tr"
    while ((i < v->len)) {
#line 1774 "src/mir.tr"
        if (({ TrStr _cmpa_t2324 = (List_TrStr_get(v, i)); TrStr _cmpb_t2325 = (s); _Bool _cmpr_t2326 = _tr_str_eqv(_cmpa_t2324, _cmpb_t2325); _tr_str_release(_cmpa_t2324); _cmpr_t2326; })) {
#line 1774 "src/mir.tr"
            return true;
        }
#line 1775 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1776 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool set_add(List_TrStr* v, TrStr s) {
#line 1779 "src/mir.tr"
    if (set_contains(v, s)) {
#line 1779 "src/mir.tr"
        return false;
    }
#line 1780 "src/mir.tr"
    List_TrStr_append(v, s);
#line 1781 "src/mir.tr"
    return true;
}

__attribute__((hot)) void collect_uses(HirExpr* e, List_TrStr* out) {
#line 1785 "src/mir.tr"
    collect_uses_ex(e, out, false);
}

__attribute__((hot)) void collect_uses_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 1788 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1788 "src/mir.tr"
        return;
    }
#line 1789 "src/mir.tr"
    __auto_type _t2327 = _TR_PTR_DEREF(e);
    if (_t2327.tag == HirExpr_EIdent) {
        __auto_type nm = _t2327.data.EIdent.name;
        set_add(out, nm);
    } else if (_t2327.tag == HirExpr_EBinOp) {
        __auto_type l = _t2327.data.EBinOp.left;
__auto_type r = _t2327.data.EBinOp.right;
#line 1792 "src/mir.tr"
        collect_uses_ex(l, out, total_mode);
#line 1793 "src/mir.tr"
        collect_uses_ex(r, out, total_mode);
    } else if (_t2327.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2327.data.EUnaryOp.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2327.tag == HirExpr_ECall) {
        __auto_type callee = _t2327.data.ECall.callee;
__auto_type args = _t2327.data.ECall.args;
#line 1796 "src/mir.tr"
        collect_uses_ex(callee, out, total_mode);
#line 1797 "src/mir.tr"
        long long i = 0LL;
#line 1798 "src/mir.tr"
        while ((i < args->len)) {
#line 1799 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1800 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2327.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2327.data.EMethodCall.obj;
__auto_type args = _t2327.data.EMethodCall.args;
#line 1802 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1803 "src/mir.tr"
        long long i = 0LL;
#line 1804 "src/mir.tr"
        while ((i < args->len)) {
#line 1805 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1806 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2327.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2327.data.EPropAccess.obj;
        collect_uses_ex(obj, out, total_mode);
    } else if (_t2327.tag == HirExpr_EIndex) {
        __auto_type obj = _t2327.data.EIndex.obj;
__auto_type idx = _t2327.data.EIndex._tr_v_index;
#line 1809 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1810 "src/mir.tr"
        collect_uses_ex(idx, out, total_mode);
    } else if (_t2327.tag == HirExpr_ECast) {
        __auto_type x = _t2327.data.ECast.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2327.tag == HirExpr_EAwait) {
        __auto_type x = _t2327.data.EAwait.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2327.tag == HirExpr_EIfElse) {
        __auto_type c = _t2327.data.EIfElse.cond;
__auto_type t = _t2327.data.EIfElse.then_e;
__auto_type f = _t2327.data.EIfElse.else_e;
#line 1814 "src/mir.tr"
        collect_uses_ex(c, out, total_mode);
#line 1815 "src/mir.tr"
        collect_uses_ex(t, out, total_mode);
#line 1816 "src/mir.tr"
        collect_uses_ex(f, out, total_mode);
    } else if (_t2327.tag == HirExpr_EFString) {
        __auto_type parts = _t2327.data.EFString.parts;
#line 1818 "src/mir.tr"
        if (total_mode) {
#line 1819 "src/mir.tr"
            long long i = 0LL;
#line 1820 "src/mir.tr"
            while ((i < parts->len)) {
#line 1821 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 1822 "src/mir.tr"
                if (p->is_expr) {
#line 1822 "src/mir.tr"
                    collect_uses_ex(p->expr, out, true);
                }
#line 1823 "src/mir.tr"
                long long si = 0LL;
#line 1824 "src/mir.tr"
                while ((si < p->spec_args->len)) {
#line 1825 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(p->spec_args, si)), out, true);
#line 1826 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 1827 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2327.data.ETryExpr.expr;
#line 1829 "src/mir.tr"
        if (total_mode) {
#line 1829 "src/mir.tr"
            collect_uses_ex(inner, out, true);
        }
    } else if (_t2327.tag == HirExpr_EClosure) {
        __auto_type captures = _t2327.data.EClosure.captures;
#line 1831 "src/mir.tr"
        if (total_mode) {
#line 1832 "src/mir.tr"
            long long i = 0LL;
#line 1833 "src/mir.tr"
            while ((i < captures->len)) {
#line 1834 "src/mir.tr"
                ({ TrStr _apt_t2328 = _tr_str_retain(((HirParam*)List_ptr_get(captures, i))->name); set_add(out, _apt_t2328); _tr_str_release(_apt_t2328); });
#line 1835 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2327.data.ESuperMethodCall.args;
#line 1837 "src/mir.tr"
        if (total_mode) {
#line 1838 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
#line 1839 "src/mir.tr"
            long long i = 0LL;
#line 1840 "src/mir.tr"
            while ((i < args->len)) {
#line 1841 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 1842 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ESuperPropAccess) {
#line 1844 "src/mir.tr"
        if (total_mode) {
#line 1844 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
        }
    } else if (_t2327.tag == HirExpr_EList) {
        __auto_type items = _t2327.data.EList.items;
#line 1846 "src/mir.tr"
        if (total_mode) {
#line 1847 "src/mir.tr"
            long long i = 0LL;
#line 1848 "src/mir.tr"
            while ((i < items->len)) {
#line 1849 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1850 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ESet) {
        __auto_type items = _t2327.data.ESet.items;
#line 1852 "src/mir.tr"
        if (total_mode) {
#line 1853 "src/mir.tr"
            long long i = 0LL;
#line 1854 "src/mir.tr"
            while ((i < items->len)) {
#line 1855 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1856 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ETuple) {
        __auto_type items = _t2327.data.ETuple.items;
#line 1858 "src/mir.tr"
        if (total_mode) {
#line 1859 "src/mir.tr"
            long long i = 0LL;
#line 1860 "src/mir.tr"
            while ((i < items->len)) {
#line 1861 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1862 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_EDict) {
        __auto_type ks = _t2327.data.EDict.keys;
__auto_type vs = _t2327.data.EDict.vals;
#line 1864 "src/mir.tr"
        if (total_mode) {
#line 1865 "src/mir.tr"
            long long i = 0LL;
#line 1866 "src/mir.tr"
            while ((i < ks->len)) {
#line 1867 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 1868 "src/mir.tr"
                i = (i + 1LL);
            }
#line 1869 "src/mir.tr"
            long long j = 0LL;
#line 1870 "src/mir.tr"
            while ((j < vs->len)) {
#line 1871 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 1872 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_EListComp) {
        __auto_type el = _t2327.data.EListComp.element;
__auto_type gens = _t2327.data.EListComp.generators;
#line 1874 "src/mir.tr"
        if (total_mode) {
#line 1875 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1876 "src/mir.tr"
            long long i = 0LL;
#line 1877 "src/mir.tr"
            while ((i < gens->len)) {
#line 1878 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1879 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1880 "src/mir.tr"
                long long ji = 0LL;
#line 1881 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1882 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1883 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1884 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2327.data.EGeneratorExpr.element;
__auto_type gens = _t2327.data.EGeneratorExpr.generators;
#line 1886 "src/mir.tr"
        if (total_mode) {
#line 1887 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1888 "src/mir.tr"
            long long i = 0LL;
#line 1889 "src/mir.tr"
            while ((i < gens->len)) {
#line 1890 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1891 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1892 "src/mir.tr"
                long long ji = 0LL;
#line 1893 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1894 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1895 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1896 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2327.tag == HirExpr_ESlice) {
        __auto_type s = _t2327.data.ESlice.start;
__auto_type e2 = _t2327.data.ESlice.stop;
__auto_type st = _t2327.data.ESlice.step;
#line 1898 "src/mir.tr"
        if (total_mode) {
#line 1899 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1900 "src/mir.tr"
            collect_uses_ex(e2, out, true);
#line 1901 "src/mir.tr"
            collect_uses_ex(st, out, true);
        }
    } else if (_t2327.tag == HirExpr_ERange) {
        __auto_type s = _t2327.data.ERange.start;
__auto_type e2 = _t2327.data.ERange.end;
#line 1903 "src/mir.tr"
        if (total_mode) {
#line 1904 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1905 "src/mir.tr"
            collect_uses_ex(e2, out, true);
        }
    } else if (_t2327.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2327.data.EAwaitTimeout.expr;
__auto_type t = _t2327.data.EAwaitTimeout.timeout_ms;
#line 1907 "src/mir.tr"
        if (total_mode) {
#line 1908 "src/mir.tr"
            collect_uses_ex(x, out, true);
#line 1909 "src/mir.tr"
            collect_uses_ex(t, out, true);
        }
    } else if (_t2327.tag == HirExpr_EYield) {
        __auto_type x = _t2327.data.EYield.expr;
#line 1911 "src/mir.tr"
        if (total_mode) {
#line 1911 "src/mir.tr"
            collect_uses_ex(x, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2327;
        /* pass */
    }
}

__attribute__((hot)) void collect_raw_borrows(HirExpr* e, LiveSet* out) {
#line 1926 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1926 "src/mir.tr"
        return;
    }
#line 1927 "src/mir.tr"
    __auto_type _t2329 = _TR_PTR_DEREF(e);
    if (_t2329.tag == HirExpr_ECast) {
        __auto_type inner = _t2329.data.ECast.expr;
__auto_type ty = _t2329.data.ECast.target_ty;
#line 1929 "src/mir.tr"
        if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 1930 "src/mir.tr"
            __auto_type _t2330 = _TR_PTR_DEREF(inner);
            if (_t2330.tag == HirExpr_EIdent) {
                __auto_type nm = _t2330.data.EIdent.name;
                bool _a = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2330;
                /* pass */
            }
        }
#line 1933 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2329.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2329.data.EUnaryOp.op;
__auto_type inner = _t2329.data.EUnaryOp.expr;
#line 1935 "src/mir.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL)))) {
#line 1936 "src/mir.tr"
            __auto_type _t2331 = _TR_PTR_DEREF(inner);
            if (_t2331.tag == HirExpr_EIdent) {
                __auto_type nm = _t2331.data.EIdent.name;
                bool _b = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2331;
                /* pass */
            }
        }
#line 1939 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2329.tag == HirExpr_EBinOp) {
        __auto_type l = _t2329.data.EBinOp.left;
__auto_type r = _t2329.data.EBinOp.right;
#line 1941 "src/mir.tr"
        collect_raw_borrows(l, out);
#line 1942 "src/mir.tr"
        collect_raw_borrows(r, out);
    } else if (_t2329.tag == HirExpr_ECall) {
        __auto_type callee = _t2329.data.ECall.callee;
__auto_type args = _t2329.data.ECall.args;
#line 1944 "src/mir.tr"
        collect_raw_borrows(callee, out);
#line 1945 "src/mir.tr"
        long long i = 0LL;
#line 1946 "src/mir.tr"
        while ((i < args->len)) {
#line 1947 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1948 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2329.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2329.data.EMethodCall.obj;
__auto_type args = _t2329.data.EMethodCall.args;
#line 1950 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1951 "src/mir.tr"
        long long i = 0LL;
#line 1952 "src/mir.tr"
        while ((i < args->len)) {
#line 1953 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1954 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2329.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2329.data.EPropAccess.obj;
        collect_raw_borrows(obj, out);
    } else if (_t2329.tag == HirExpr_EIndex) {
        __auto_type obj = _t2329.data.EIndex.obj;
__auto_type idx = _t2329.data.EIndex._tr_v_index;
#line 1957 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1958 "src/mir.tr"
        collect_raw_borrows(idx, out);
    } else if (_t2329.tag == HirExpr_EAwait) {
        __auto_type x = _t2329.data.EAwait.expr;
        collect_raw_borrows(x, out);
    } else if (_t2329.tag == HirExpr_EIfElse) {
        __auto_type c = _t2329.data.EIfElse.cond;
__auto_type t = _t2329.data.EIfElse.then_e;
__auto_type f = _t2329.data.EIfElse.else_e;
#line 1961 "src/mir.tr"
        collect_raw_borrows(c, out);
#line 1962 "src/mir.tr"
        collect_raw_borrows(t, out);
#line 1963 "src/mir.tr"
        collect_raw_borrows(f, out);
    } else if (1) {
        __auto_type _ = _t2329;
        /* pass */
    }
}

__attribute__((hot)) void add_exposed_ex(HirExpr* e, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1971 "src/mir.tr"
    List_TrStr* tmp = (void*)List_TrStr_new();
#line 1972 "src/mir.tr"
    collect_uses_ex(e, tmp, total_mode);
#line 1973 "src/mir.tr"
    long long i = 0LL;
#line 1974 "src/mir.tr"
    while ((i < tmp->len)) {
#line 1975 "src/mir.tr"
        if (({ TrStr _at_t2332 = (List_TrStr_get(tmp, i)); __auto_type _wr = ((!set_contains(kill, _at_t2332))); _tr_str_release(_at_t2332); _wr; })) {
#line 1975 "src/mir.tr"
            ({ TrStr _at_t2333 = (List_TrStr_get(tmp, i)); set_add(gen, _at_t2333); _tr_str_release(_at_t2333); });
        }
#line 1976 "src/mir.tr"
        i = (i + 1LL);
    }
    List_TrStr_free(tmp);
}

__attribute__((hot)) void block_use_def_ex(MirBlock* blk, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1979 "src/mir.tr"
    long long i = 0LL;
#line 1980 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1981 "src/mir.tr"
        __auto_type _t2334 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2334.tag == MirStmt_MDeclare) {
            __auto_type p = _t2334.data.MDeclare.place;
__auto_type val = _t2334.data.MDeclare.value;
#line 1983 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1984 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2334.tag == MirStmt_MAssign) {
            __auto_type p = _t2334.data.MAssign.place;
__auto_type val = _t2334.data.MAssign.value;
#line 1986 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1987 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2334.tag == MirStmt_MEval) {
            __auto_type val = _t2334.data.MEval.value;
            add_exposed_ex(val, gen, kill, total_mode);
        }
#line 1989 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1990 "src/mir.tr"
    __auto_type _t2335 = _TR_PTR_DEREF(blk->term);
    if (_t2335.tag == MirTerm_TBranch) {
        __auto_type cond = _t2335.data.TBranch.cond;
        add_exposed_ex(cond, gen, kill, total_mode);
    } else if (_t2335.tag == MirTerm_TReturn) {
        __auto_type val = _t2335.data.TReturn.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2335.tag == MirTerm_TRaise) {
        __auto_type val = _t2335.data.TRaise.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2335.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2335.data.TUnwindBranch.expr;
        add_exposed_ex(expr, gen, kill, total_mode);
    } else if (1) {
        __auto_type _ = _t2335;
        /* pass */
    }
}

__attribute__((hot)) void block_succs(MirBlock* blk, List_i64* out) {
#line 1998 "src/mir.tr"
    __auto_type _t2336 = _TR_PTR_DEREF(blk->term);
    if (_t2336.tag == MirTerm_TGoto) {
        __auto_type n = _t2336.data.TGoto.target;
        List_i64_append(out, n);
    } else if (_t2336.tag == MirTerm_TBranch) {
        __auto_type t = _t2336.data.TBranch.t;
__auto_type e = _t2336.data.TBranch.e;
#line 2001 "src/mir.tr"
        List_i64_append(out, t);
#line 2002 "src/mir.tr"
        List_i64_append(out, e);
    } else if (_t2336.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2336.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2336.data.TUnwindBranch.err_bb;
#line 2004 "src/mir.tr"
        List_i64_append(out, ok_b);
#line 2005 "src/mir.tr"
        List_i64_append(out, err_b);
    } else if (1) {
        __auto_type _ = _t2336;
        /* pass */
    }
}

__attribute__((hot)) List_ptr* compute_liveness(MirFunction* mf) {
#line 2105 "src/mir.tr"
    long long n = mf->blocks->len;
#line 2106 "src/mir.tr"
    List_ptr* uses = (void*)List_ptr_new();
#line 2107 "src/mir.tr"
    List_ptr* defs = (void*)List_ptr_new();
#line 2108 "src/mir.tr"
    List_ptr* live_in = (void*)List_ptr_new();
#line 2109 "src/mir.tr"
    List_ptr* live_out = (void*)List_ptr_new();
#line 2110 "src/mir.tr"
    long long i = 0LL;
#line 2111 "src/mir.tr"
    while ((i < n)) {
#line 2112 "src/mir.tr"
        LiveSet* u = LiveSet_init();
#line 2113 "src/mir.tr"
        LiveSet* d = LiveSet_init();
#line 2114 "src/mir.tr"
        block_use_def_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), u->items, d->items, mf->total_mode);
#line 2115 "src/mir.tr"
        List_ptr_append(uses, _tr_obj_retain(u));
#line 2116 "src/mir.tr"
        List_ptr_append(defs, _tr_obj_retain(d));
#line 2117 "src/mir.tr"
        List_ptr_append(live_in, LiveSet_init());
#line 2118 "src/mir.tr"
        List_ptr_append(live_out, LiveSet_init());
#line 2119 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(u, _trdrop_LiveSet);
        _tr_obj_release(d, _trdrop_LiveSet);
    }
#line 2120 "src/mir.tr"
    bool changed = true;
#line 2121 "src/mir.tr"
    while (changed) {
#line 2122 "src/mir.tr"
        changed = false;
#line 2123 "src/mir.tr"
        long long bi = (n - 1LL);
#line 2124 "src/mir.tr"
        while ((bi >= 0LL)) {
#line 2125 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 2126 "src/mir.tr"
            List_i64* sl = (void*)List_i64_new();
#line 2127 "src/mir.tr"
            block_succs(blk, sl);
#line 2128 "src/mir.tr"
            long long si = 0LL;
#line 2129 "src/mir.tr"
            while ((si < sl->len)) {
#line 2130 "src/mir.tr"
                if (({ __auto_type _ord_t2337 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2338 = (((LiveSet*)List_ptr_get(live_in, List_i64_get(sl, si)))); __auto_type _wr = (LiveSet_union_in(_ord_t2337, _ord_t2338)); _wr; })) {
#line 2130 "src/mir.tr"
                    changed = true;
                }
#line 2131 "src/mir.tr"
                si = (si + 1LL);
            }
#line 2132 "src/mir.tr"
            if (({ __auto_type _ord_t2339 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2340 = (((LiveSet*)List_ptr_get(uses, bi))); __auto_type _wr = (LiveSet_union_in(_ord_t2339, _ord_t2340)); _wr; })) {
#line 2132 "src/mir.tr"
                changed = true;
            }
#line 2133 "src/mir.tr"
            if (({ __auto_type _ord_t2341 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2342 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2343 = (((LiveSet*)List_ptr_get(defs, bi))); __auto_type _wr = (LiveSet_union_except(_ord_t2341, _ord_t2342, _ord_t2343)); _wr; })) {
#line 2133 "src/mir.tr"
                changed = true;
            }
#line 2134 "src/mir.tr"
            bi = (bi - 1LL);
            List_i64_free(sl);
        }
    }
#line 2135 "src/mir.tr"
    List_ptr_free_obj(uses, _trdrop_LiveSet);
    List_ptr_free_obj(defs, _trdrop_LiveSet);
    List_ptr_free_obj(live_in, _trdrop_LiveSet);
    return live_out;
}

__attribute__((hot)) void collect_moves(HirExpr* e, List_TrStr* out) {
#line 2156 "src/mir.tr"
    collect_moves_ex(e, out, false);
}

__attribute__((hot)) void collect_moves_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 2159 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2159 "src/mir.tr"
        return;
    }
#line 2160 "src/mir.tr"
    __auto_type _t2344 = _TR_PTR_DEREF(e);
    if (_t2344.tag == HirExpr_EIdent) {
        __auto_type nm = _t2344.data.EIdent.name;
__auto_type ismv = _t2344.data.EIdent.is_move;
#line 2162 "src/mir.tr"
        if (ismv) {
#line 2162 "src/mir.tr"
            set_add(out, nm);
        }
    } else if (_t2344.tag == HirExpr_EBinOp) {
        __auto_type l = _t2344.data.EBinOp.left;
__auto_type r = _t2344.data.EBinOp.right;
#line 2164 "src/mir.tr"
        collect_moves_ex(l, out, total_mode);
#line 2165 "src/mir.tr"
        collect_moves_ex(r, out, total_mode);
    } else if (_t2344.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2344.data.EUnaryOp.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2344.tag == HirExpr_ECall) {
        __auto_type callee = _t2344.data.ECall.callee;
__auto_type args = _t2344.data.ECall.args;
#line 2168 "src/mir.tr"
        collect_moves_ex(callee, out, total_mode);
#line 2169 "src/mir.tr"
        long long i = 0LL;
#line 2170 "src/mir.tr"
        while ((i < args->len)) {
#line 2171 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2172 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2344.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2344.data.EMethodCall.obj;
__auto_type args = _t2344.data.EMethodCall.args;
#line 2174 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2175 "src/mir.tr"
        long long i = 0LL;
#line 2176 "src/mir.tr"
        while ((i < args->len)) {
#line 2177 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2178 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2344.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2344.data.EPropAccess.obj;
        collect_moves_ex(obj, out, total_mode);
    } else if (_t2344.tag == HirExpr_EIndex) {
        __auto_type obj = _t2344.data.EIndex.obj;
__auto_type idx = _t2344.data.EIndex._tr_v_index;
#line 2181 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2182 "src/mir.tr"
        collect_moves_ex(idx, out, total_mode);
    } else if (_t2344.tag == HirExpr_ECast) {
        __auto_type x = _t2344.data.ECast.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2344.tag == HirExpr_EAwait) {
        __auto_type x = _t2344.data.EAwait.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2344.tag == HirExpr_EIfElse) {
        __auto_type c = _t2344.data.EIfElse.cond;
__auto_type t = _t2344.data.EIfElse.then_e;
__auto_type f = _t2344.data.EIfElse.else_e;
#line 2186 "src/mir.tr"
        collect_moves_ex(c, out, total_mode);
#line 2187 "src/mir.tr"
        collect_moves_ex(t, out, total_mode);
#line 2188 "src/mir.tr"
        collect_moves_ex(f, out, total_mode);
    } else if (_t2344.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2344.data.ETryExpr.expr;
#line 2190 "src/mir.tr"
        if (total_mode) {
#line 2190 "src/mir.tr"
            collect_moves_ex(inner, out, true);
        }
    } else if (_t2344.tag == HirExpr_EFString) {
        __auto_type parts = _t2344.data.EFString.parts;
#line 2192 "src/mir.tr"
        if (total_mode) {
#line 2193 "src/mir.tr"
            long long i = 0LL;
#line 2194 "src/mir.tr"
            while ((i < parts->len)) {
#line 2195 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 2196 "src/mir.tr"
                if (p->is_expr) {
#line 2196 "src/mir.tr"
                    collect_moves_ex(p->expr, out, true);
                }
#line 2197 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_EList) {
        __auto_type items = _t2344.data.EList.items;
#line 2199 "src/mir.tr"
        if (total_mode) {
#line 2200 "src/mir.tr"
            long long i = 0LL;
#line 2201 "src/mir.tr"
            while ((i < items->len)) {
#line 2202 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2203 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_ESet) {
        __auto_type items = _t2344.data.ESet.items;
#line 2205 "src/mir.tr"
        if (total_mode) {
#line 2206 "src/mir.tr"
            long long i = 0LL;
#line 2207 "src/mir.tr"
            while ((i < items->len)) {
#line 2208 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2209 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_ETuple) {
        __auto_type items = _t2344.data.ETuple.items;
#line 2211 "src/mir.tr"
        if (total_mode) {
#line 2212 "src/mir.tr"
            long long i = 0LL;
#line 2213 "src/mir.tr"
            while ((i < items->len)) {
#line 2214 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2215 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_EDict) {
        __auto_type ks = _t2344.data.EDict.keys;
__auto_type vs = _t2344.data.EDict.vals;
#line 2217 "src/mir.tr"
        if (total_mode) {
#line 2218 "src/mir.tr"
            long long i = 0LL;
#line 2219 "src/mir.tr"
            while ((i < ks->len)) {
#line 2220 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 2221 "src/mir.tr"
                i = (i + 1LL);
            }
#line 2222 "src/mir.tr"
            long long j = 0LL;
#line 2223 "src/mir.tr"
            while ((j < vs->len)) {
#line 2224 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 2225 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2344.data.ESuperMethodCall.args;
#line 2227 "src/mir.tr"
        if (total_mode) {
#line 2228 "src/mir.tr"
            long long i = 0LL;
#line 2229 "src/mir.tr"
            while ((i < args->len)) {
#line 2230 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 2231 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2344.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2344.data.EAwaitTimeout.expr;
__auto_type t = _t2344.data.EAwaitTimeout.timeout_ms;
#line 2233 "src/mir.tr"
        if (total_mode) {
#line 2234 "src/mir.tr"
            collect_moves_ex(x, out, true);
#line 2235 "src/mir.tr"
            collect_moves_ex(t, out, true);
        }
    } else if (_t2344.tag == HirExpr_EYield) {
        __auto_type x = _t2344.data.EYield.expr;
#line 2237 "src/mir.tr"
        if (total_mode) {
#line 2237 "src/mir.tr"
            collect_moves_ex(x, out, true);
        }
    } else if (_t2344.tag == HirExpr_ESlice) {
        __auto_type s = _t2344.data.ESlice.start;
__auto_type e2 = _t2344.data.ESlice.stop;
__auto_type st = _t2344.data.ESlice.step;
#line 2239 "src/mir.tr"
        if (total_mode) {
#line 2240 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2241 "src/mir.tr"
            collect_moves_ex(e2, out, true);
#line 2242 "src/mir.tr"
            collect_moves_ex(st, out, true);
        }
    } else if (_t2344.tag == HirExpr_ERange) {
        __auto_type s = _t2344.data.ERange.start;
__auto_type e2 = _t2344.data.ERange.end;
#line 2244 "src/mir.tr"
        if (total_mode) {
#line 2245 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2246 "src/mir.tr"
            collect_moves_ex(e2, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2344;
        /* pass */
    }
}

__attribute__((hot)) bool is_free_fn(TrStr n) {
#line 2251 "src/mir.tr"
    return (((((_tr_str_eqv((n), (_tr_str_lit_len("dealloc", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("free", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_c_free", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_free", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_release", 15LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_free", 12LL))));
}

__attribute__((hot)) TrStr free_target(HirExpr* arg) {
#line 2256 "src/mir.tr"
    if ((((unsigned long long)(arg)) == ((unsigned long long)(0LL)))) {
#line 2256 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 2257 "src/mir.tr"
    __auto_type _t2345 = _TR_PTR_DEREF(arg);
    if (_t2345.tag == HirExpr_EIdent) {
        __auto_type n = _t2345.data.EIdent.name;
        TrStr _trret196 = _tr_str_retain(n);
        return _trret196;
    } else if (_t2345.tag == HirExpr_ECast) {
        __auto_type x = _t2345.data.ECast.expr;
        return free_target(x);
    } else if (1) {
        __auto_type _ = _t2345;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) void collect_frees(HirExpr* e, List_TrStr* out) {
#line 2270 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2270 "src/mir.tr"
        return;
    }
#line 2271 "src/mir.tr"
    __auto_type _t2346 = _TR_PTR_DEREF(e);
    if (_t2346.tag == HirExpr_ECall) {
        __auto_type callee = _t2346.data.ECall.callee;
__auto_type args = _t2346.data.ECall.args;
#line 2273 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 2274 "src/mir.tr"
            __auto_type _t2347 = _TR_PTR_DEREF(callee);
            if (_t2347.tag == HirExpr_EIdent) {
                __auto_type cn = _t2347.data.EIdent.name;
#line 2276 "src/mir.tr"
                if ((is_free_fn(cn) && (args->len > 0LL))) {
#line 2277 "src/mir.tr"
                    TrStr ft = free_target(((HirExpr*)List_ptr_get(args, 0LL)));
#line 2278 "src/mir.tr"
                    if ((!_tr_str_eqv((ft), (_tr_str_lit_len("", 0LL))))) {
#line 2278 "src/mir.tr"
                        set_add(out, ft);
                    }
                    _tr_str_release(ft);
                }
            } else if (1) {
                __auto_type _ = _t2347;
                /* pass */
            }
        }
#line 2280 "src/mir.tr"
        collect_frees(callee, out);
#line 2281 "src/mir.tr"
        long long i = 0LL;
#line 2282 "src/mir.tr"
        while ((i < args->len)) {
#line 2283 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, i)), out);
#line 2284 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2346.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2346.data.EMethodCall.obj;
__auto_type m = _t2346.data.EMethodCall.method;
__auto_type args = _t2346.data.EMethodCall.args;
#line 2286 "src/mir.tr"
        if (_tr_str_eqv((m), (_tr_str_lit_len("free", 4LL)))) {
#line 2287 "src/mir.tr"
            __auto_type _t2348 = _TR_PTR_DEREF(obj);
            if (_t2348.tag == HirExpr_EIdent) {
                __auto_type on = _t2348.data.EIdent.name;
                set_add(out, on);
            } else if (1) {
                __auto_type _ = _t2348;
                /* pass */
            }
        }
#line 2290 "src/mir.tr"
        collect_frees(obj, out);
#line 2291 "src/mir.tr"
        long long j = 0LL;
#line 2292 "src/mir.tr"
        while ((j < args->len)) {
#line 2293 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, j)), out);
#line 2294 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2346.tag == HirExpr_EBinOp) {
        __auto_type l = _t2346.data.EBinOp.left;
__auto_type r = _t2346.data.EBinOp.right;
#line 2296 "src/mir.tr"
        collect_frees(l, out);
#line 2297 "src/mir.tr"
        collect_frees(r, out);
    } else if (_t2346.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2346.data.EUnaryOp.expr;
        collect_frees(x, out);
    } else if (_t2346.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2346.data.EPropAccess.obj;
        collect_frees(obj, out);
    } else if (_t2346.tag == HirExpr_EIndex) {
        __auto_type obj = _t2346.data.EIndex.obj;
__auto_type idx = _t2346.data.EIndex._tr_v_index;
#line 2301 "src/mir.tr"
        collect_frees(obj, out);
#line 2302 "src/mir.tr"
        collect_frees(idx, out);
    } else if (_t2346.tag == HirExpr_ECast) {
        __auto_type x = _t2346.data.ECast.expr;
        collect_frees(x, out);
    } else if (_t2346.tag == HirExpr_EAwait) {
        __auto_type x = _t2346.data.EAwait.expr;
        collect_frees(x, out);
    } else if (1) {
        __auto_type _ = _t2346;
        /* pass */
    }
}

__attribute__((hot)) void block_gen_own(MirBlock* blk, List_TrStr* out) {
#line 2309 "src/mir.tr"
    long long i = 0LL;
#line 2310 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2311 "src/mir.tr"
        __auto_type _t2349 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2349.tag == MirStmt_MDeclare) {
            __auto_type p = _t2349.data.MDeclare.place;
#line 2313 "src/mir.tr"
            if ((!_tr_str_starts_withv((p), (_tr_str_lit_len("_anf", 4LL))))) {
#line 2313 "src/mir.tr"
                set_add(out, p);
            }
        } else if (_t2349.tag == MirStmt_MAssign) {
            __auto_type p = _t2349.data.MAssign.place;
            set_add(out, p);
        } else if (_t2349.tag == MirStmt_MEval) {
            __auto_type _ = _t2349.data.MEval.value;
            /* pass */
        }
#line 2316 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void block_moves(MirBlock* blk, List_TrStr* out) {
#line 2320 "src/mir.tr"
    block_moves_ex(blk, out, false);
}

__attribute__((hot)) void block_moves_ex(MirBlock* blk, List_TrStr* out, bool total_mode) {
#line 2323 "src/mir.tr"
    long long i = 0LL;
#line 2324 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2325 "src/mir.tr"
        __auto_type _t2350 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2350.tag == MirStmt_MDeclare) {
            __auto_type val = _t2350.data.MDeclare.value;
#line 2327 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2328 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2350.tag == MirStmt_MAssign) {
            __auto_type val = _t2350.data.MAssign.value;
#line 2330 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2331 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2350.tag == MirStmt_MEval) {
            __auto_type val = _t2350.data.MEval.value;
#line 2333 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2334 "src/mir.tr"
            collect_frees(val, out);
        }
#line 2335 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2336 "src/mir.tr"
    __auto_type _t2351 = _TR_PTR_DEREF(blk->term);
    if (_t2351.tag == MirTerm_TBranch) {
        __auto_type cond = _t2351.data.TBranch.cond;
        collect_moves_ex(cond, out, total_mode);
    } else if (_t2351.tag == MirTerm_TReturn) {
        __auto_type val = _t2351.data.TReturn.value;
#line 2339 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2343 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2344 "src/mir.tr"
            __auto_type _t2352 = _TR_PTR_DEREF(val);
            if (_t2352.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2352.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2352;
                /* pass */
            }
        }
    } else if (_t2351.tag == MirTerm_TRaise) {
        __auto_type val = _t2351.data.TRaise.value;
#line 2348 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2349 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2350 "src/mir.tr"
            __auto_type _t2353 = _TR_PTR_DEREF(val);
            if (_t2353.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2353.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2353;
                /* pass */
            }
        }
    } else if (_t2351.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2351.data.TUnwindBranch.expr;
        collect_moves_ex(expr, out, total_mode);
    } else if (1) {
        __auto_type _ = _t2351;
        /* pass */
    }
}

__attribute__((hot)) void preds_of(MirFunction* mf, long long b, List_i64* out) {
#line 2358 "src/mir.tr"
    long long i = 0LL;
#line 2359 "src/mir.tr"
    while ((i < mf->blocks->len)) {
#line 2360 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 2361 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, i)), sl);
#line 2362 "src/mir.tr"
        long long j = 0LL;
#line 2363 "src/mir.tr"
        while ((j < sl->len)) {
#line 2364 "src/mir.tr"
            if ((List_i64_get(sl, j) == b)) {
#line 2364 "src/mir.tr"
                List_i64_append(out, i);
            }
#line 2365 "src/mir.tr"
            j = (j + 1LL);
        }
#line 2366 "src/mir.tr"
        i = (i + 1LL);
        List_i64_free(sl);
    }
}

__attribute__((hot)) List_ptr* compute_drops(MirFunction* mf, List_ptr* live_out) {
#line 2370 "src/mir.tr"
    long long n = mf->blocks->len;
#line 2371 "src/mir.tr"
    List_ptr* gen = (void*)List_ptr_new();
#line 2372 "src/mir.tr"
    List_ptr* kill = (void*)List_ptr_new();
#line 2373 "src/mir.tr"
    List_ptr* own_out = (void*)List_ptr_new();
#line 2374 "src/mir.tr"
    LiveSet* universe = LiveSet_init();
#line 2375 "src/mir.tr"
    long long i = 0LL;
#line 2376 "src/mir.tr"
    while ((i < n)) {
#line 2377 "src/mir.tr"
        LiveSet* g = LiveSet_init();
#line 2378 "src/mir.tr"
        LiveSet* k = LiveSet_init();
#line 2379 "src/mir.tr"
        block_gen_own(((MirBlock*)List_ptr_get(mf->blocks, i)), g->items);
#line 2380 "src/mir.tr"
        block_moves_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), k->items, mf->total_mode);
#line 2381 "src/mir.tr"
        List_ptr_append(gen, _tr_obj_retain(g));
#line 2382 "src/mir.tr"
        List_ptr_append(kill, _tr_obj_retain(k));
#line 2383 "src/mir.tr"
        bool _u = LiveSet_union_in(universe, g);
#line 2384 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(g, _trdrop_LiveSet);
        _tr_obj_release(k, _trdrop_LiveSet);
    }
#line 2386 "src/mir.tr"
    i = 0LL;
#line 2387 "src/mir.tr"
    while ((i < n)) {
#line 2388 "src/mir.tr"
        List_ptr_append(own_out, LiveSet_clone(universe));
#line 2389 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2390 "src/mir.tr"
    bool changed = true;
#line 2391 "src/mir.tr"
    while (changed) {
#line 2392 "src/mir.tr"
        changed = false;
#line 2393 "src/mir.tr"
        long long b = 0LL;
#line 2394 "src/mir.tr"
        while ((b < n)) {
#line 2395 "src/mir.tr"
            List_i64* preds = (void*)List_i64_new();
#line 2396 "src/mir.tr"
            preds_of(mf, b, preds);
#line 2397 "src/mir.tr"
            LiveSet* own_in = LiveSet_init();
#line 2398 "src/mir.tr"
            if ((preds->len > 0LL)) {
#line 2399 "src/mir.tr"
                LiveSet* _cltmp_t2354 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, 0LL))));
                _tr_obj_release(own_in, _trdrop_LiveSet);
                own_in = _cltmp_t2354;
#line 2400 "src/mir.tr"
                long long pi = 1LL;
#line 2401 "src/mir.tr"
                while ((pi < preds->len)) {
#line 2402 "src/mir.tr"
                    LiveSet_retain_common(own_in, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, pi))));
#line 2403 "src/mir.tr"
                    pi = (pi + 1LL);
                }
            }
#line 2404 "src/mir.tr"
            bool _g = LiveSet_union_in(own_in, ((LiveSet*)List_ptr_get(gen, b)));
#line 2408 "src/mir.tr"
            LiveSet* owned_b = LiveSet_minus(own_in, ((LiveSet*)List_ptr_get(kill, b)));
#line 2409 "src/mir.tr"
            LiveSet* new_oo = LiveSet_clone(owned_b);
#line 2410 "src/mir.tr"
            LiveSet_retain_common(new_oo, ((LiveSet*)List_ptr_get(live_out, b)));
#line 2411 "src/mir.tr"
            if ((!LiveSet_equals(new_oo, ((LiveSet*)List_ptr_get(own_out, b))))) {
#line 2412 "src/mir.tr"
                changed = true;
#line 2413 "src/mir.tr"
                LiveSet_set_to(((LiveSet*)List_ptr_get(own_out, b)), new_oo);
            }
#line 2414 "src/mir.tr"
            b = (b + 1LL);
            _tr_obj_release(own_in, _trdrop_LiveSet);
            _tr_obj_release(owned_b, _trdrop_LiveSet);
            _tr_obj_release(new_oo, _trdrop_LiveSet);
            List_i64_free(preds);
        }
    }
#line 2416 "src/mir.tr"
    List_ptr* drops = (void*)List_ptr_new();
#line 2417 "src/mir.tr"
    i = 0LL;
#line 2418 "src/mir.tr"
    while ((i < n)) {
#line 2419 "src/mir.tr"
        List_i64* preds2 = (void*)List_i64_new();
#line 2420 "src/mir.tr"
        preds_of(mf, i, preds2);
#line 2421 "src/mir.tr"
        LiveSet* own_in2 = LiveSet_init();
#line 2422 "src/mir.tr"
        if ((preds2->len > 0LL)) {
#line 2423 "src/mir.tr"
            LiveSet* _cltmp_t2355 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, 0LL))));
            _tr_obj_release(own_in2, _trdrop_LiveSet);
            own_in2 = _cltmp_t2355;
#line 2424 "src/mir.tr"
            long long pj = 1LL;
#line 2425 "src/mir.tr"
            while ((pj < preds2->len)) {
#line 2426 "src/mir.tr"
                LiveSet_retain_common(own_in2, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, pj))));
#line 2427 "src/mir.tr"
                pj = (pj + 1LL);
            }
        }
#line 2428 "src/mir.tr"
        bool _g2 = LiveSet_union_in(own_in2, ((LiveSet*)List_ptr_get(gen, i)));
#line 2429 "src/mir.tr"
        LiveSet* owned_i = LiveSet_minus(own_in2, ((LiveSet*)List_ptr_get(kill, i)));
#line 2430 "src/mir.tr"
        LiveSet* dead_i = LiveSet_minus(owned_i, ((LiveSet*)List_ptr_get(live_out, i)));
#line 2431 "src/mir.tr"
        List_ptr_append(drops, LiveSet_minus(dead_i, mf->unsafe_pinned));
#line 2432 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(own_in2, _trdrop_LiveSet);
        _tr_obj_release(owned_i, _trdrop_LiveSet);
        _tr_obj_release(dead_i, _trdrop_LiveSet);
        List_i64_free(preds2);
    }
#line 2433 "src/mir.tr"
    List_ptr_free_obj(gen, _trdrop_LiveSet);
    List_ptr_free_obj(kill, _trdrop_LiveSet);
    List_ptr_free_obj(own_out, _trdrop_LiveSet);
    _tr_obj_release(universe, _trdrop_LiveSet);
    return drops;
}

__attribute__((hot)) long long last_use_in_block(MirBlock* blk, TrStr name) {
#line 2450 "src/mir.tr"
    long long last = (-1LL);
#line 2451 "src/mir.tr"
    long long si = 0LL;
#line 2452 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2453 "src/mir.tr"
        List_TrStr* tmp = (void*)List_TrStr_new();
#line 2454 "src/mir.tr"
        __auto_type _t2356 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2356.tag == MirStmt_MDeclare) {
            __auto_type val = _t2356.data.MDeclare.value;
            collect_uses(val, tmp);
        } else if (_t2356.tag == MirStmt_MAssign) {
            __auto_type val = _t2356.data.MAssign.value;
            collect_uses(val, tmp);
        } else if (_t2356.tag == MirStmt_MEval) {
            __auto_type val = _t2356.data.MEval.value;
            collect_uses(val, tmp);
        }
#line 2458 "src/mir.tr"
        if (set_contains(tmp, name)) {
#line 2458 "src/mir.tr"
            last = si;
        }
#line 2459 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(tmp);
    }
#line 2460 "src/mir.tr"
    List_TrStr* tt = (void*)List_TrStr_new();
#line 2461 "src/mir.tr"
    __auto_type _t2357 = _TR_PTR_DEREF(blk->term);
    if (_t2357.tag == MirTerm_TBranch) {
        __auto_type cond = _t2357.data.TBranch.cond;
        collect_uses(cond, tt);
    } else if (_t2357.tag == MirTerm_TReturn) {
        __auto_type val = _t2357.data.TReturn.value;
        collect_uses(val, tt);
    } else if (_t2357.tag == MirTerm_TRaise) {
        __auto_type val = _t2357.data.TRaise.value;
        collect_uses(val, tt);
    } else if (_t2357.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2357.data.TUnwindBranch.expr;
        collect_uses(expr, tt);
    } else if (1) {
        __auto_type _ = _t2357;
        /* pass */
    }
#line 2467 "src/mir.tr"
    if (set_contains(tt, name)) {
#line 2467 "src/mir.tr"
        last = blk->stmts->len;
    }
#line 2468 "src/mir.tr"
    List_TrStr_free(tt);
    return last;
}

__attribute__((hot)) List_bool* compute_borrow_outlives(MirFunction* mf, List_ptr* live_out) {
#line 2471 "src/mir.tr"
    List_bool* out = (void*)List_bool_new();
#line 2472 "src/mir.tr"
    long long i = 0LL;
#line 2473 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2474 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2475 "src/mir.tr"
        bool proven = true;
#line 2477 "src/mir.tr"
        long long bi = 0LL;
#line 2478 "src/mir.tr"
        while ((bi < mf->blocks->len)) {
#line 2479 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live_out, bi));
#line 2480 "src/mir.tr"
            if ((({ TrStr _apt_t2358 = _tr_str_retain(edge->borrower); __auto_type _wr = (LiveSet_has(lo, _apt_t2358)); _tr_str_release(_apt_t2358); _wr; }) && ({ TrStr _apt_t2359 = _tr_str_retain(edge->source); __auto_type _wr = ((!LiveSet_has(lo, _apt_t2359))); _tr_str_release(_apt_t2359); _wr; }))) {
#line 2481 "src/mir.tr"
                proven = false;
            }
#line 2482 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 2488 "src/mir.tr"
        long long db = edge->decl_block;
#line 2489 "src/mir.tr"
        if (((db >= 0LL) && (db < mf->blocks->len))) {
#line 2490 "src/mir.tr"
            if (({ __auto_type _ord_t2360 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2361 = (edge->source); __auto_type _wr = ((!LiveSet_has(_ord_t2360, _ord_t2361))); _wr; })) {
#line 2491 "src/mir.tr"
                MirBlock* dblk = ((MirBlock*)List_ptr_get(mf->blocks, db));
#line 2492 "src/mir.tr"
                long long src_last = ({ TrStr _apt_t2362 = _tr_str_retain(edge->source); __auto_type _wr = (last_use_in_block(dblk, _apt_t2362)); _tr_str_release(_apt_t2362); _wr; });
#line 2493 "src/mir.tr"
                long long bor_last = ({ TrStr _apt_t2363 = _tr_str_retain(edge->borrower); __auto_type _wr = (last_use_in_block(dblk, _apt_t2363)); _tr_str_release(_apt_t2363); _wr; });
#line 2494 "src/mir.tr"
                if (({ __auto_type _ord_t2364 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2365 = (edge->borrower); __auto_type _wr = (LiveSet_has(_ord_t2364, _ord_t2365)); _wr; })) {
#line 2495 "src/mir.tr"
                    bor_last = (dblk->stmts->len + 1LL);
                }
#line 2496 "src/mir.tr"
                if ((bor_last > src_last)) {
#line 2497 "src/mir.tr"
                    proven = false;
                }
            }
        }
#line 2498 "src/mir.tr"
        List_bool_append(out, proven);
#line 2499 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2500 "src/mir.tr"
    return out;
}

__attribute__((hot)) bool is_if_body(MirFunction* mf, HirBlock* hb) {
#line 2510 "src/mir.tr"
    long long i = 0LL;
#line 2511 "src/mir.tr"
    while ((i < mf->if_bodies->len)) {
#line 2512 "src/mir.tr"
        if ((((unsigned long long)(((HirBlock*)List_ptr_get(mf->if_bodies, i)))) == ((unsigned long long)(hb)))) {
#line 2512 "src/mir.tr"
            return true;
        }
#line 2513 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2514 "src/mir.tr"
    return false;
}

__attribute__((hot)) DropSite* site_for(List_ptr* out, HirBlock* hb) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2518 "src/mir.tr"
    long long i = 0LL;
#line 2519 "src/mir.tr"
    while ((i < out->len)) {
#line 2520 "src/mir.tr"
        if ((((unsigned long long)(((DropSite*)List_ptr_get(out, i))->hir_block)) == ((unsigned long long)(hb)))) {
#line 2520 "src/mir.tr"
            return _tr_obj_retain(((DropSite*)List_ptr_get(out, i)));
        }
#line 2521 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2522 "src/mir.tr"
    DropSite* s = ((DropSite*)_tr_obj_alloc(sizeof(DropSite)));
#line 2523 "src/mir.tr"
    HirBlock* _cltmp_t2366 = _tr_obj_retain(hb);
    _tr_obj_release(s->hir_block, _trdrop_HirBlock);
    s->hir_block = _cltmp_t2366;
#line 2524 "src/mir.tr"
    { void* _cfn_t2368 = (void*)((void*)List_TrStr_new()); void* _cfo_t2368 = (void*)(s->places); s->places = (List_TrStr*)_cfn_t2368; _tr_ar_coll(_cfo_t2368, ({ static const _TrDropDesc _tdd_t2367 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2367; })); }
#line 2525 "src/mir.tr"
    List_ptr_append(out, _tr_obj_retain(s));
#line 2526 "src/mir.tr"
    return s;
}

__attribute__((hot)) List_TrStr* mir_proven_borrows(HirFunction* hf) {
#line 2534 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2535 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2536 "src/mir.tr"
    if ((!mf->complete)) {
#line 2536 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2537 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2537 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2538 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2539 "src/mir.tr"
    List_bool* outl = compute_borrow_outlives(mf, live);
#line 2540 "src/mir.tr"
    long long i = 0LL;
#line 2541 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2542 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2546 "src/mir.tr"
        bool proven = List_bool_get(outl, i);
#line 2547 "src/mir.tr"
        if (edge->check_only) {
#line 2547 "src/mir.tr"
            proven = false;
        }
#line 2553 "src/mir.tr"
        if ((proven && edge->via_collection)) {
#line 2554 "src/mir.tr"
            long long bn = 0LL;
#line 2555 "src/mir.tr"
            while ((bn < mf->blocks->len)) {
#line 2556 "src/mir.tr"
                MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2557 "src/mir.tr"
                LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2558 "src/mir.tr"
                long long si = 0LL;
#line 2559 "src/mir.tr"
                while ((si < blk->stmts->len)) {
#line 2560 "src/mir.tr"
                    bool is_creation = false;
#line 2561 "src/mir.tr"
                    __auto_type _t2369 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                    if (_t2369.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2369.data.MDeclare.place;
#line 2563 "src/mir.tr"
                        if (_tr_str_eqv((dn), (edge->borrower))) {
#line 2563 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2369;
                        /* pass */
                    }
#line 2565 "src/mir.tr"
                    if ((!is_creation)) {
#line 2566 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2567 "src/mir.tr"
                        __auto_type _t2370 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                        if (_t2370.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2370.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2370.tag == MirStmt_MAssign) {
                            __auto_type ap = _t2370.data.MAssign.place;
__auto_type val = _t2370.data.MAssign.value;
#line 2570 "src/mir.tr"
                            collect_uses(val, uses);
#line 2571 "src/mir.tr"
                            if (_tr_str_eqv((ap), (edge->source))) {
#line 2571 "src/mir.tr"
                                ({ TrStr _apt_t2371 = _tr_str_retain(edge->source); set_add(uses, _apt_t2371); _tr_str_release(_apt_t2371); });
                            }
                        } else if (_t2370.tag == MirStmt_MEval) {
                            __auto_type val = _t2370.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 2573 "src/mir.tr"
                        if (({ __auto_type _ord_t2373 = (mf->pwrites); TrStr _apt_t2372 = _tr_str_retain(edge->source); TrStr _apt_t2374 = _tr_str_retain(edge->path); __auto_type _wr = (_pwrite_hits(_ord_t2373, bn, si, _apt_t2372, _apt_t2374)); _tr_str_release(_apt_t2372); _tr_str_release(_apt_t2374); _wr; })) {
#line 2573 "src/mir.tr"
                            ({ TrStr _apt_t2375 = _tr_str_retain(edge->source); set_add(uses, _apt_t2375); _tr_str_release(_apt_t2375); });
                        }
#line 2574 "src/mir.tr"
                        if ((({ TrStr _apt_t2376 = _tr_str_retain(edge->source); __auto_type _wr = (set_contains(uses, _apt_t2376)); _tr_str_release(_apt_t2376); _wr; }) && ({ TrStr _apt_t2377 = _tr_str_retain(edge->borrower); __auto_type _wr = (borrower_live_after(blk, si, _apt_t2377, lo)); _tr_str_release(_apt_t2377); _wr; }))) {
#line 2575 "src/mir.tr"
                            proven = false;
                        }
                        List_TrStr_free(uses);
                    }
#line 2576 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 2577 "src/mir.tr"
                bn = (bn + 1LL);
            }
        }
#line 2578 "src/mir.tr"
        if (proven) {
#line 2579 "src/mir.tr"
            ({ TrStr _apt_t2378 = _tr_str_retain(edge->borrower); List_TrStr_append(out, _apt_t2378); _tr_str_release(_apt_t2378); });
        }
#line 2580 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2581 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_bool_free(outl);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath) {
#line 2584 "src/mir.tr"
    long long i = 0LL;
#line 2585 "src/mir.tr"
    while ((i < pws->len)) {
#line 2586 "src/mir.tr"
        PWrite* w = ((PWrite*)List_ptr_get(pws, i));
#line 2587 "src/mir.tr"
        if (((((w->block == blk) && (w->idx == idx)) && _tr_str_eqv((w->root), (root))) && ({ TrStr _apt_t2379 = _tr_str_retain(w->path); __auto_type _wr = (_pl_overlap(_apt_t2379, bpath)); _tr_str_release(_apt_t2379); _wr; }))) {
#line 2587 "src/mir.tr"
            return true;
        }
#line 2588 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2589 "src/mir.tr"
    return false;
}

__attribute__((hot)) List_bool* _reach_from(MirFunction* mf, long long start) {
#line 2594 "src/mir.tr"
    List_bool* seen = (void*)List_bool_new();
#line 2595 "src/mir.tr"
    long long k = 0LL;
#line 2596 "src/mir.tr"
    while ((k < mf->blocks->len)) {
#line 2597 "src/mir.tr"
        List_bool_append(seen, false);
#line 2598 "src/mir.tr"
        k = (k + 1LL);
    }
#line 2599 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 2600 "src/mir.tr"
    List_i64_append(work, start);
#line 2601 "src/mir.tr"
    bool first = true;
#line 2602 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 2603 "src/mir.tr"
        long long cur = List_i64_get(work, (work->len - 1LL));
#line 2604 "src/mir.tr"
        List_i64_pop(work);
#line 2605 "src/mir.tr"
        List_i64* succ = (void*)List_i64_new();
#line 2606 "src/mir.tr"
        __auto_type _t2380 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(mf->blocks, cur))->term);
        if (_t2380.tag == MirTerm_TGoto) {
            __auto_type t = _t2380.data.TGoto.target;
            List_i64_append(succ, t);
        } else if (_t2380.tag == MirTerm_TBranch) {
            __auto_type t2 = _t2380.data.TBranch.t;
__auto_type e2 = _t2380.data.TBranch.e;
#line 2609 "src/mir.tr"
            List_i64_append(succ, t2);
#line 2610 "src/mir.tr"
            List_i64_append(succ, e2);
        } else if (_t2380.tag == MirTerm_TUnwindBranch) {
            __auto_type ok_b = _t2380.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2380.data.TUnwindBranch.err_bb;
#line 2612 "src/mir.tr"
            List_i64_append(succ, ok_b);
#line 2613 "src/mir.tr"
            List_i64_append(succ, err_b);
        } else if (1) {
            __auto_type _ = _t2380;
            /* pass */
        }
#line 2615 "src/mir.tr"
        long long si = 0LL;
#line 2616 "src/mir.tr"
        while ((si < succ->len)) {
#line 2617 "src/mir.tr"
            long long nx = List_i64_get(succ, si);
#line 2618 "src/mir.tr"
            if ((((nx >= 0LL) && (nx < seen->len)) && (!List_bool_get(seen, nx)))) {
#line 2619 "src/mir.tr"
                List_bool_set(seen, nx, true);
#line 2620 "src/mir.tr"
                List_i64_append(work, nx);
            }
#line 2621 "src/mir.tr"
            si = (si + 1LL);
        }
        if (succ) { _tr_free(succ->data); _tr_free(succ); }
    }
#line 2622 "src/mir.tr"
    if (work) { _tr_free(work->data); _tr_free(work); }
    return seen;
}

__attribute__((hot)) long long _decl_index(MirBlock* blk, TrStr name) {
#line 2626 "src/mir.tr"
    long long i = 0LL;
#line 2627 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2628 "src/mir.tr"
        __auto_type _t2381 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2381.tag == MirStmt_MDeclare) {
            __auto_type dn = _t2381.data.MDeclare.place;
#line 2630 "src/mir.tr"
            if (_tr_str_eqv((dn), (name))) {
#line 2630 "src/mir.tr"
                long long _trret197 = i;
                return _trret197;
            }
        } else if (1) {
            __auto_type _ = _t2381;
            /* pass */
        }
#line 2632 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2633 "src/mir.tr"
    return (-1LL);
}

__attribute__((hot)) bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2640 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2641 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2642 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2643 "src/mir.tr"
        __auto_type _t2382 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2382.tag == MirStmt_MDeclare) {
            __auto_type val = _t2382.data.MDeclare.value;
            collect_uses(val, uses);
        } else if (_t2382.tag == MirStmt_MAssign) {
            __auto_type val = _t2382.data.MAssign.value;
            collect_uses(val, uses);
        } else if (_t2382.tag == MirStmt_MEval) {
            __auto_type val = _t2382.data.MEval.value;
            collect_uses(val, uses);
        }
#line 2647 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2647 "src/mir.tr"
            List_TrStr_free(uses);
            return true;
        }
#line 2648 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(uses);
    }
#line 2649 "src/mir.tr"
    List_TrStr* tu = (void*)List_TrStr_new();
#line 2650 "src/mir.tr"
    __auto_type _t2383 = _TR_PTR_DEREF(blk->term);
    if (_t2383.tag == MirTerm_TBranch) {
        __auto_type cond = _t2383.data.TBranch.cond;
        collect_uses(cond, tu);
    } else if (_t2383.tag == MirTerm_TReturn) {
        __auto_type val = _t2383.data.TReturn.value;
        collect_uses(val, tu);
    } else if (_t2383.tag == MirTerm_TRaise) {
        __auto_type val = _t2383.data.TRaise.value;
        collect_uses(val, tu);
    } else if (_t2383.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2383.data.TUnwindBranch.expr;
        collect_uses(expr, tu);
    } else if (1) {
        __auto_type _ = _t2383;
        /* pass */
    }
#line 2656 "src/mir.tr"
    if (set_contains(tu, name)) {
#line 2656 "src/mir.tr"
        List_TrStr_free(tu);
        return true;
    }
#line 2657 "src/mir.tr"
    List_TrStr_free(tu);
    return LiveSet_has(lo, name);
}

__attribute__((hot)) bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2663 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2664 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2665 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2666 "src/mir.tr"
        TrStr defd = _tr_str_lit_len("", 0LL);
#line 2667 "src/mir.tr"
        __auto_type _t2384 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2384.tag == MirStmt_MDeclare) {
            __auto_type dp = _t2384.data.MDeclare.place;
__auto_type val = _t2384.data.MDeclare.value;
#line 2669 "src/mir.tr"
            collect_uses(val, uses);
#line 2670 "src/mir.tr"
            TrStr _strtmp_t2385 = _tr_str_retain(dp);
            _tr_str_release(defd);
            defd = _strtmp_t2385;
        } else if (_t2384.tag == MirStmt_MAssign) {
            __auto_type ap = _t2384.data.MAssign.place;
__auto_type val = _t2384.data.MAssign.value;
#line 2672 "src/mir.tr"
            collect_uses(val, uses);
#line 2673 "src/mir.tr"
            TrStr _strtmp_t2386 = _tr_str_retain(ap);
            _tr_str_release(defd);
            defd = _strtmp_t2386;
        } else if (_t2384.tag == MirStmt_MEval) {
            __auto_type val = _t2384.data.MEval.value;
            collect_uses(val, uses);
        }
#line 2675 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2675 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return true;
        }
#line 2676 "src/mir.tr"
        if (_tr_str_eqv((defd), (name))) {
#line 2676 "src/mir.tr"
            _tr_str_release(defd);
            List_TrStr_free(uses);
            return false;
        }
#line 2677 "src/mir.tr"
        si = (si + 1LL);
        _tr_str_release(defd);
        List_TrStr_free(uses);
    }
#line 2678 "src/mir.tr"
    return borrower_live_after(blk, blk->stmts->len, name, lo);
}

__attribute__((hot)) bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c) {
#line 2683 "src/mir.tr"
    if (((((a->decl_block < 0LL) || (a->decl_block >= mf->blocks->len)) || (c->decl_block < 0LL)) || (c->decl_block >= mf->blocks->len))) {
#line 2683 "src/mir.tr"
        return false;
    }
#line 2684 "src/mir.tr"
    List_bool* reach = _reach_from(mf, a->decl_block);
#line 2685 "src/mir.tr"
    if ((!List_bool_get(reach, c->decl_block))) {
#line 2685 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2686 "src/mir.tr"
    MirBlock* cblk = ((MirBlock*)List_ptr_get(mf->blocks, c->decl_block));
#line 2687 "src/mir.tr"
    long long cidx = c->decl_idx;
#line 2688 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2688 "src/mir.tr"
        cidx = ({ TrStr _apt_t2387 = _tr_str_retain(c->borrower); __auto_type _wr = (_decl_index(cblk, _apt_t2387)); _tr_str_release(_apt_t2387); _wr; });
    }
#line 2689 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2689 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2690 "src/mir.tr"
    bool _trret198 = ({ TrStr _apt_t2388 = _tr_str_retain(a->borrower); __auto_type _wr = (borrower_live_after(cblk, (cidx - 1LL), _apt_t2388, ((LiveSet*)List_ptr_get(live, c->decl_block)))); _tr_str_release(_apt_t2388); _wr; });
    List_bool_free(reach);
    return _trret198;
}

__attribute__((hot)) TrStr mir_unchecked_kind(HirFunction* hf) {
#line 2699 "src/mir.tr"
    return _tr_str_retain(lower_function(hf)->unchecked);
}

__attribute__((hot)) void _add_ref_store_edges(MirFunction* mf, TrMap* mm) {
#line 2704 "src/mir.tr"
    long long bn = 0LL;
#line 2705 "src/mir.tr"
    while ((bn < mf->blocks->len)) {
#line 2706 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2707 "src/mir.tr"
        long long si = 0LL;
#line 2708 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 2709 "src/mir.tr"
            __auto_type _t2389 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2389.tag == MirStmt_MEval) {
                __auto_type v = _t2389.data.MEval.value;
#line 2711 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 2712 "src/mir.tr"
                    __auto_type _t2390 = _TR_PTR_DEREF(v);
                    if (_t2390.tag == HirExpr_EMethodCall) {
                        __auto_type o = _t2390.data.EMethodCall.obj;
__auto_type m = _t2390.data.EMethodCall.method;
__auto_type args = _t2390.data.EMethodCall.args;
#line 2714 "src/mir.tr"
                        if ((((unsigned long long)(o)) != ((unsigned long long)(0LL)))) {
#line 2715 "src/mir.tr"
                            __auto_type _t2391 = _TR_PTR_DEREF(o);
                            if (_t2391.tag == HirExpr_EIdent) {
                                __auto_type on = _t2391.data.EIdent.name;
__auto_type oty = _t2391.data.EIdent.ty;
#line 2717 "src/mir.tr"
                                long long k = 0LL;
#line 2718 "src/mir.tr"
                                while ((k < args->len)) {
#line 2719 "src/mir.tr"
                                    if (({ __auto_type _ord_t2392 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@rs:", 4LL)), (oty->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _dkt_t2393 = (({ TrStr _tr_cl = (_ord_t2392); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(k)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2393))); _tr_str_release(_dkt_t2393); _wr; })) {
#line 2720 "src/mir.tr"
                                        __auto_type _t2394 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                                        if (_t2394.tag == HirExpr_EIdent) {
                                            __auto_type an = _t2394.data.EIdent.name;
#line 2722 "src/mir.tr"
                                            if ((!_tr_str_eqv((an), (on)))) {
#line 2723 "src/mir.tr"
                                                BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2724 "src/mir.tr"
                                                TrStr _sfo_t2395 = re->borrower;
                                                re->borrower = _tr_str_retain(on);
                                                _tr_str_release(_sfo_t2395);
#line 2725 "src/mir.tr"
                                                TrStr _sfo_t2396 = re->source;
                                                re->source = _tr_str_retain(an);
                                                _tr_str_release(_sfo_t2396);
#line 2726 "src/mir.tr"
                                                re->decl_block = bn;
#line 2727 "src/mir.tr"
                                                re->decl_idx = si;
#line 2728 "src/mir.tr"
                                                re->is_exclusive = false;
#line 2729 "src/mir.tr"
                                                TrStr _sfo_t2397 = re->path;
                                                re->path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2397);
#line 2730 "src/mir.tr"
                                                TrStr _sfo_t2398 = re->chk_path;
                                                re->chk_path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2398);
#line 2731 "src/mir.tr"
                                                re->check_only = true;
#line 2732 "src/mir.tr"
                                                re->via_collection = false;
#line 2733 "src/mir.tr"
                                                List_ptr_append(mf->borrows, _tr_obj_retain(re));
                                                _tr_obj_release(re, _trdrop_BorrowEdge);
                                            }
                                        } else if (1) {
                                            __auto_type _ = _t2394;
                                            /* pass */
                                        }
                                    }
#line 2735 "src/mir.tr"
                                    k = (k + 1LL);
                                }
                            } else if (1) {
                                __auto_type _ = _t2391;
                                /* pass */
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2390;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2389;
                /* pass */
            }
#line 2739 "src/mir.tr"
            si = (si + 1LL);
        }
#line 2740 "src/mir.tr"
        bn = (bn + 1LL);
    }
}

__attribute__((hot)) void _add_reborrow_edges(MirFunction* mf) {
#line 2746 "src/mir.tr"
    long long cap = ((mf->borrows->len * 4LL) + 8LL);
#line 2747 "src/mir.tr"
    long long i = 0LL;
#line 2748 "src/mir.tr"
    while (((i < mf->borrows->len) && (mf->borrows->len < cap))) {
#line 2749 "src/mir.tr"
        BorrowEdge* outer = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2750 "src/mir.tr"
        if ((_tr_str_eqv((outer->path), (_tr_str_lit_len("", 0LL))) && (!outer->via_collection))) {
#line 2751 "src/mir.tr"
            long long n = mf->borrows->len;
#line 2752 "src/mir.tr"
            long long j = 0LL;
#line 2753 "src/mir.tr"
            while ((j < n)) {
#line 2754 "src/mir.tr"
                BorrowEdge* inner = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2755 "src/mir.tr"
                if (((_tr_str_eqv((inner->borrower), (outer->source)) && (!_tr_str_eqv((inner->source), (outer->borrower)))) && (!_tr_str_eqv((inner->source), (outer->source))))) {
#line 2756 "src/mir.tr"
                    bool dup = false;
#line 2757 "src/mir.tr"
                    long long d = 0LL;
#line 2758 "src/mir.tr"
                    while ((d < mf->borrows->len)) {
#line 2759 "src/mir.tr"
                        BorrowEdge* ex = ((BorrowEdge*)List_ptr_get(mf->borrows, d));
#line 2760 "src/mir.tr"
                        if ((((_tr_str_eqv((ex->borrower), (outer->borrower)) && _tr_str_eqv((ex->source), (inner->source))) && _tr_str_eqv((ex->path), (inner->path))) && _tr_str_eqv((ex->chk_path), (inner->chk_path)))) {
#line 2760 "src/mir.tr"
                            dup = true;
                        }
#line 2761 "src/mir.tr"
                        d = (d + 1LL);
                    }
#line 2762 "src/mir.tr"
                    if (((!dup) && (mf->borrows->len < cap))) {
#line 2763 "src/mir.tr"
                        BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2764 "src/mir.tr"
                        TrStr _sfo_t2399 = re->borrower;
                        re->borrower = _tr_str_retain(outer->borrower);
                        _tr_str_release(_sfo_t2399);
#line 2765 "src/mir.tr"
                        TrStr _sfo_t2400 = re->source;
                        re->source = _tr_str_retain(inner->source);
                        _tr_str_release(_sfo_t2400);
#line 2766 "src/mir.tr"
                        re->decl_block = outer->decl_block;
#line 2767 "src/mir.tr"
                        re->decl_idx = outer->decl_idx;
#line 2768 "src/mir.tr"
                        re->is_exclusive = outer->is_exclusive;
#line 2769 "src/mir.tr"
                        TrStr _sfo_t2401 = re->path;
                        re->path = _tr_str_retain(inner->path);
                        _tr_str_release(_sfo_t2401);
#line 2770 "src/mir.tr"
                        TrStr _sfo_t2402 = re->chk_path;
                        re->chk_path = _tr_str_retain(inner->chk_path);
                        _tr_str_release(_sfo_t2402);
#line 2771 "src/mir.tr"
                        re->check_only = true;
#line 2772 "src/mir.tr"
                        re->via_collection = inner->via_collection;
#line 2773 "src/mir.tr"
                        List_ptr_append(mf->borrows, _tr_obj_retain(re));
                        _tr_obj_release(re, _trdrop_BorrowEdge);
                    }
                }
#line 2774 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2775 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_borrow_conflicts(HirFunction* hf, TrMap* mutating_methods) {
#line 2778 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2779 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2782 "src/mir.tr"
    if ((!_tr_str_eqv((mf->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 2782 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2783 "src/mir.tr"
    _add_ref_store_edges(mf, mutating_methods);
#line 2784 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2784 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2785 "src/mir.tr"
    _add_reborrow_edges(mf);
#line 2786 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2793 "src/mir.tr"
    long long k = 0LL;
#line 2794 "src/mir.tr"
    while ((k < mf->borrows->len)) {
#line 2795 "src/mir.tr"
        BorrowEdge* be = ((BorrowEdge*)List_ptr_get(mf->borrows, k));
#line 2797 "src/mir.tr"
        List_bool* be_reach = (void*)List_bool_new();
#line 2798 "src/mir.tr"
        long long be_didx = (-1LL);
#line 2799 "src/mir.tr"
        if (((be->decl_block >= 0LL) && (be->decl_block < mf->blocks->len))) {
#line 2800 "src/mir.tr"
            be_reach = _reach_from(mf, be->decl_block);
#line 2801 "src/mir.tr"
            be_didx = be->decl_idx;
#line 2802 "src/mir.tr"
            if ((be_didx < 0LL)) {
#line 2802 "src/mir.tr"
                be_didx = ({ __auto_type _ord_t2404 = (((MirBlock*)List_ptr_get(mf->blocks, be->decl_block))); TrStr _apt_t2403 = _tr_str_retain(be->borrower); __auto_type _wr = (_decl_index(_ord_t2404, _apt_t2403)); _tr_str_release(_apt_t2403); _wr; });
            }
        }
#line 2803 "src/mir.tr"
        long long bn = 0LL;
#line 2804 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2805 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2806 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2807 "src/mir.tr"
            long long si = 0LL;
#line 2808 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2809 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2810 "src/mir.tr"
                bool after_creation = true;
#line 2811 "src/mir.tr"
                if (((be_reach->len > 0LL) && (be_didx >= 0LL))) {
#line 2812 "src/mir.tr"
                    after_creation = List_bool_get(be_reach, bn);
#line 2813 "src/mir.tr"
                    if (((bn == be->decl_block) && (si > be_didx))) {
#line 2813 "src/mir.tr"
                        after_creation = true;
                    }
                }
#line 2814 "src/mir.tr"
                if ((!after_creation)) {
#line 2815 "src/mir.tr"
                    si = (si + 1LL);
#line 2816 "src/mir.tr"
                    continue;
                }
#line 2817 "src/mir.tr"
                TrStr invalid_desc = _tr_str_lit_len("", 0LL);
#line 2818 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2819 "src/mir.tr"
                __auto_type _t2405 = _TR_PTR_DEREF(stmt);
                if (_t2405.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2405.data.MAssign.place;
__auto_type wv = _t2405.data.MAssign.value;
#line 2821 "src/mir.tr"
                    sval = wv;
#line 2822 "src/mir.tr"
                    if (_tr_str_eqv((wp), (be->source))) {
#line 2822 "src/mir.tr"
                        TrStr _strtmp_t2406 = _tr_str_lit_len("assign to", 9LL);
                        _tr_str_release(invalid_desc);
                        invalid_desc = _strtmp_t2406;
                    }
                } else if (_t2405.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2405.data.MDeclare.value;
                    sval = dv;
                } else if (_t2405.tag == MirStmt_MEval) {
                    __auto_type ev = _t2405.data.MEval.value;
                    sval = ev;
                }
#line 2825 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ TrStr _apt_t2407 = _tr_str_retain(be->source); TrStr _apt_t2408 = _tr_str_retain(be->path); __auto_type _wr = (_is_mutating_call_on(sval, _apt_t2407, mutating_methods, _apt_t2408)); _tr_str_release(_apt_t2407); _tr_str_release(_apt_t2408); _wr; }))) {
#line 2826 "src/mir.tr"
                    TrStr _strtmp_t2409 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2409;
                }
#line 2827 "src/mir.tr"
                TrStr be_cp = _tr_str_retain(be->path);
#line 2828 "src/mir.tr"
                if ((!_tr_str_eqv((be->chk_path), (_tr_str_lit_len("", 0LL))))) {
#line 2828 "src/mir.tr"
                    TrStr _strtmp_t2410 = _tr_str_retain(be->chk_path);
                    _tr_str_release(be_cp);
                    be_cp = _strtmp_t2410;
                }
#line 2829 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t2412 = (mf->pwrites); TrStr _apt_t2411 = _tr_str_retain(be->source); __auto_type _wr = (_pwrite_hits(_ord_t2412, bn, si, _apt_t2411, be_cp)); _tr_str_release(_apt_t2411); _wr; }))) {
#line 2830 "src/mir.tr"
                    TrStr _strtmp_t2413 = _tr_str_lit_len("assign to a part of", 19LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2413;
                }
#line 2831 "src/mir.tr"
                if ((!_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))))) {
#line 2832 "src/mir.tr"
                    if (({ TrStr _apt_t2414 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2414, lo)); _tr_str_release(_apt_t2414); _wr; })) {
#line 2833 "src/mir.tr"
                        ({ TrStr _at_t2415 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (invalid_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is borrowed by '", 27LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — the borrow is still live", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2415); _tr_str_release(_at_t2415); });
                    }
                } else if (be->is_exclusive) {
#line 2837 "src/mir.tr"
                    bool is_creation = false;
#line 2838 "src/mir.tr"
                    __auto_type _t2416 = _TR_PTR_DEREF(stmt);
                    if (_t2416.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2416.data.MDeclare.place;
#line 2840 "src/mir.tr"
                        if (_tr_str_eqv((dn), (be->borrower))) {
#line 2840 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2416;
                        /* pass */
                    }
#line 2842 "src/mir.tr"
                    if ((!is_creation)) {
#line 2843 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2844 "src/mir.tr"
                        __auto_type _t2417 = _TR_PTR_DEREF(stmt);
                        if (_t2417.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2417.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2417.tag == MirStmt_MAssign) {
                            __auto_type val = _t2417.data.MAssign.value;
                            collect_uses(val, uses);
                        } else if (_t2417.tag == MirStmt_MEval) {
                            __auto_type val = _t2417.data.MEval.value;
                            collect_uses(val, uses);
                        }
#line 2848 "src/mir.tr"
                        if ((({ TrStr _apt_t2418 = _tr_str_retain(be->source); __auto_type _wr = (set_contains(uses, _apt_t2418)); _tr_str_release(_apt_t2418); _wr; }) && ({ TrStr _apt_t2419 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2419, lo)); _tr_str_release(_apt_t2419); _wr; }))) {
#line 2849 "src/mir.tr"
                            ({ TrStr _at_t2420 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot use '", 12LL)), (be->source))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is exclusively (mut) borrowed by '", 45LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2420); _tr_str_release(_at_t2420); });
                        }
                        List_TrStr_free(uses);
                    }
                }
#line 2850 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(invalid_desc);
                _tr_str_release(be_cp);
            }
#line 2851 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2852 "src/mir.tr"
        k = (k + 1LL);
        List_bool_free(be_reach);
    }
#line 2853 "src/mir.tr"
    if ((mf->borrows->len < 2LL)) {
#line 2853 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        List_ptr_free_obj(live, _trdrop_LiveSet);
        return out;
    }
#line 2854 "src/mir.tr"
    long long i = 0LL;
#line 2855 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2856 "src/mir.tr"
        BorrowEdge* bi = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2857 "src/mir.tr"
        if (((bi->decl_block >= 0LL) && (bi->decl_block < mf->blocks->len))) {
#line 2858 "src/mir.tr"
            long long j = (i + 1LL);
#line 2859 "src/mir.tr"
            while ((j < mf->borrows->len)) {
#line 2860 "src/mir.tr"
                BorrowEdge* bj = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2861 "src/mir.tr"
                if ((((bj->decl_block == bi->decl_block) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2862 "src/mir.tr"
                    MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi->decl_block));
#line 2863 "src/mir.tr"
                    long long pi = 0LL;
#line 2864 "src/mir.tr"
                    long long pj = 0LL;
#line 2865 "src/mir.tr"
                    long long bk = 0LL;
#line 2866 "src/mir.tr"
                    while ((bk < blk->stmts->len)) {
#line 2867 "src/mir.tr"
                        __auto_type _t2421 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, bk)));
                        if (_t2421.tag == MirStmt_MDeclare) {
                            __auto_type dn = _t2421.data.MDeclare.place;
#line 2869 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bi->borrower))) {
#line 2869 "src/mir.tr"
                                pi = bk;
                            }
#line 2870 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bj->borrower))) {
#line 2870 "src/mir.tr"
                                pj = bk;
                            }
                        } else if (1) {
                            __auto_type _ = _t2421;
                            /* pass */
                        }
#line 2872 "src/mir.tr"
                        bk = (bk + 1LL);
                    }
#line 2873 "src/mir.tr"
                    long long ui = ({ TrStr _apt_t2422 = _tr_str_retain(bi->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2422)); _tr_str_release(_apt_t2422); _wr; });
#line 2874 "src/mir.tr"
                    long long uj = ({ TrStr _apt_t2423 = _tr_str_retain(bj->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2423)); _tr_str_release(_apt_t2423); _wr; });
#line 2875 "src/mir.tr"
                    if ((ui < pi)) {
#line 2875 "src/mir.tr"
                        ui = pi;
                    }
#line 2876 "src/mir.tr"
                    if ((uj < pj)) {
#line 2876 "src/mir.tr"
                        uj = pj;
                    }
#line 2877 "src/mir.tr"
                    if (((pi <= uj) && (pj <= ui))) {
#line 2878 "src/mir.tr"
                        TrStr kind = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2879 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2879 "src/mir.tr"
                            TrStr _strtmp_t2424 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind);
                            kind = _strtmp_t2424;
                        }
#line 2880 "src/mir.tr"
                        ({ TrStr _at_t2425 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2425); _tr_str_release(_at_t2425); });
                        _tr_str_release(kind);
                    }
                } else if (((((bj->decl_block >= 0LL) && (bj->decl_block < mf->blocks->len)) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2886 "src/mir.tr"
                    if ((_borrow_live_at_creation(mf, live, bi, bj) || _borrow_live_at_creation(mf, live, bj, bi))) {
#line 2887 "src/mir.tr"
                        TrStr kind2 = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2888 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2888 "src/mir.tr"
                            TrStr _strtmp_t2426 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind2);
                            kind2 = _strtmp_t2426;
                        }
#line 2889 "src/mir.tr"
                        ({ TrStr _at_t2427 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind2)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2427); _tr_str_release(_at_t2427); });
                        _tr_str_release(kind2);
                    }
                }
#line 2890 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2891 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2892 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_violations(HirFunction* hf, TrMap* mutating_methods) {
#line 2899 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2901 "src/mir.tr"
    List_TrStr* shps = (void*)List_TrStr_new();
#line 2902 "src/mir.tr"
    long long pi = 0LL;
#line 2903 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 2904 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 2905 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 2906 "src/mir.tr"
            ({ TrStr _apt_t2428 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(shps, _apt_t2428); _tr_str_release(_apt_t2428); });
        }
#line 2907 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 2908 "src/mir.tr"
    if ((shps->len == 0LL)) {
#line 2908 "src/mir.tr"
        List_TrStr_free(shps);
        return out;
    }
#line 2909 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2910 "src/mir.tr"
    long long sk = 0LL;
#line 2911 "src/mir.tr"
    while ((sk < shps->len)) {
#line 2912 "src/mir.tr"
        TrStr pn = List_TrStr_get(shps, sk);
#line 2913 "src/mir.tr"
        long long bn = 0LL;
#line 2914 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2915 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2916 "src/mir.tr"
            long long si = 0LL;
#line 2917 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2918 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2919 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2920 "src/mir.tr"
                TrStr desc = _tr_str_lit_len("", 0LL);
#line 2921 "src/mir.tr"
                __auto_type _t2429 = _TR_PTR_DEREF(stmt);
                if (_t2429.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2429.data.MAssign.place;
__auto_type wv = _t2429.data.MAssign.value;
#line 2923 "src/mir.tr"
                    sval = wv;
#line 2924 "src/mir.tr"
                    if (_tr_str_eqv((wp), (pn))) {
#line 2924 "src/mir.tr"
                        TrStr _strtmp_t2430 = _tr_str_lit_len("reassign", 8LL);
                        _tr_str_release(desc);
                        desc = _strtmp_t2430;
                    }
                } else if (_t2429.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2429.data.MDeclare.value;
                    sval = dv;
                } else if (_t2429.tag == MirStmt_MEval) {
                    __auto_type ev = _t2429.data.MEval.value;
                    sval = ev;
                }
#line 2927 "src/mir.tr"
                if ((_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))) && _is_mutating_call_on(sval, pn, mutating_methods, _tr_str_lit_len("", 0LL)))) {
#line 2928 "src/mir.tr"
                    TrStr _strtmp_t2431 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(desc);
                    desc = _strtmp_t2431;
                }
#line 2929 "src/mir.tr"
                if ((!_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))))) {
#line 2930 "src/mir.tr"
                    ({ TrStr _at_t2432 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2432); _tr_str_release(_at_t2432); });
                }
#line 2931 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(desc);
            }
#line 2932 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2933 "src/mir.tr"
        sk = (sk + 1LL);
        _tr_str_release(pn);
    }
#line 2934 "src/mir.tr"
    List_TrStr_free(shps);
    _tr_obj_release(mf, _trdrop_MirFunction);
    return out;
}

__attribute__((hot)) TrStr _b3_root_ident(HirExpr* e) {
#line 2941 "src/mir.tr"
    HirExpr* cur = e;
#line 2942 "src/mir.tr"
    long long guard = 0LL;
#line 2943 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 2944 "src/mir.tr"
        __auto_type _t2433 = _TR_PTR_DEREF(cur);
        if (_t2433.tag == HirExpr_EIdent) {
            __auto_type n = _t2433.data.EIdent.name;
            TrStr _trret199 = _tr_str_retain(n);
            return _trret199;
        } else if (_t2433.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2433.data.EPropAccess.obj;
            cur = o;
        } else if (_t2433.tag == HirExpr_EIndex) {
            __auto_type o = _t2433.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2433;
            return _tr_str_lit_len("", 0LL);
        }
#line 2949 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 2950 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool _b3_is_plain_ident(HirExpr* e) {
#line 2953 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2953 "src/mir.tr"
        return false;
    }
#line 2954 "src/mir.tr"
    __auto_type _t2434 = _TR_PTR_DEREF(e);
    if (_t2434.tag == HirExpr_EIdent) {
        return true;
    } else if (1) {
        __auto_type _ = _t2434;
        return false;
    }
}

__attribute__((hot)) bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm) {
#line 2959 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2959 "src/mir.tr"
        return false;
    }
#line 2960 "src/mir.tr"
    __auto_type _t2435 = _TR_PTR_DEREF(e);
    if (_t2435.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2435.data.EMethodCall.obj;
__auto_type method = _t2435.data.EMethodCall.method;
#line 2962 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 2962 "src/mir.tr"
            return false;
        }
#line 2963 "src/mir.tr"
        if (_b3_is_plain_ident(obj)) {
#line 2963 "src/mir.tr"
            return false;
        }
#line 2964 "src/mir.tr"
        if (({ TrStr _cmpa_t2436 = (_b3_root_ident(obj)); TrStr _cmpb_t2437 = (pn); _Bool _cmpr_t2438 = !_tr_str_eqv(_cmpa_t2436, _cmpb_t2437); _tr_str_release(_cmpa_t2436); _cmpr_t2438; })) {
#line 2964 "src/mir.tr"
            return false;
        }
#line 2965 "src/mir.tr"
        TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 2966 "src/mir.tr"
        if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 2967 "src/mir.tr"
            bool _trret200 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
            _tr_str_release(tn);
            return _trret200;
        }
#line 2968 "src/mir.tr"
        return ({ TrStr _dkt_t2439 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2439))); _tr_str_release(_dkt_t2439); _wr; });
    } else if (1) {
        __auto_type _ = _t2435;
        return false;
    }
}

__attribute__((hot)) void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2972 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2972 "src/mir.tr"
        return;
    }
#line 2973 "src/mir.tr"
    long long i = 0LL;
#line 2974 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2975 "src/mir.tr"
        _b3_stmt(((HirStmt*)List_ptr_get(b->stmts, i)), pn, mm, out);
#line 2976 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2979 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2979 "src/mir.tr"
        return;
    }
#line 2980 "src/mir.tr"
    __auto_type _t2440 = _TR_PTR_DEREF(s);
    if (_t2440.tag == HirStmt_SAssign) {
        __auto_type tgt = _t2440.data.SAssign.target;
__auto_type val = _t2440.data.SAssign.val;
#line 2982 "src/mir.tr"
        if ((((((unsigned long long)(tgt)) != ((unsigned long long)(0LL))) && (!_b3_is_plain_ident(tgt))) && ({ TrStr _cmpa_t2441 = (_b3_root_ident(tgt)); TrStr _cmpb_t2442 = (pn); _Bool _cmpr_t2443 = _tr_str_eqv(_cmpa_t2441, _cmpb_t2442); _tr_str_release(_cmpa_t2441); _cmpr_t2443; }))) {
#line 2983 "src/mir.tr"
            ({ TrStr _at_t2444 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot assign through '", 23LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2444); _tr_str_release(_at_t2444); });
        } else if (_b3_nested_mut_call(val, pn, mm)) {
#line 2985 "src/mir.tr"
            ({ TrStr _at_t2445 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2445); _tr_str_release(_at_t2445); });
        }
    } else if (_t2440.tag == HirStmt_SExpr) {
        __auto_type e = _t2440.data.SExpr.expr;
#line 2987 "src/mir.tr"
        if (_b3_nested_mut_call(e, pn, mm)) {
#line 2988 "src/mir.tr"
            ({ TrStr _at_t2446 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2446); _tr_str_release(_at_t2446); });
        }
    } else if (_t2440.tag == HirStmt_SLet) {
        __auto_type v = _t2440.data.SLet.val;
#line 2990 "src/mir.tr"
        if (_b3_nested_mut_call(v, pn, mm)) {
#line 2991 "src/mir.tr"
            ({ TrStr _at_t2447 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2447); _tr_str_release(_at_t2447); });
        }
    } else if (_t2440.tag == HirStmt_SIf) {
        __auto_type tb = _t2440.data.SIf.then_b;
__auto_type eb = _t2440.data.SIf.else_b;
#line 2993 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2994 "src/mir.tr"
        _b3_block(eb, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SWhile) {
        __auto_type body = _t2440.data.SWhile.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SFor) {
        __auto_type body = _t2440.data.SFor.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2440.data.SForUnpack.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2440.data.SUnsafe.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SWith) {
        __auto_type body = _t2440.data.SWith.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SMatch) {
        __auto_type arms = _t2440.data.SMatch.arms;
#line 3001 "src/mir.tr"
        long long i = 0LL;
#line 3002 "src/mir.tr"
        while ((i < arms->len)) {
#line 3003 "src/mir.tr"
            _b3_block(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, mm, out);
#line 3004 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2440.tag == HirStmt_STry) {
        __auto_type tb = _t2440.data.STry.try_body;
__auto_type catches = _t2440.data.STry.catches;
__auto_type fb = _t2440.data.STry.finally_b;
#line 3006 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 3007 "src/mir.tr"
        long long i = 0LL;
#line 3008 "src/mir.tr"
        while ((i < catches->len)) {
#line 3009 "src/mir.tr"
            _b3_block(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, mm, out);
#line 3010 "src/mir.tr"
            i = (i + 1LL);
        }
#line 3011 "src/mir.tr"
        _b3_block(fb, pn, mm, out);
    } else if (_t2440.tag == HirStmt_SDefer) {
        __auto_type inner = _t2440.data.SDefer.stmt;
        _b3_stmt(inner, pn, mm, out);
    } else if (1) {
        __auto_type _ = _t2440;
        /* pass */
    }
}

__attribute__((hot)) bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs) {
#line 3017 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3017 "src/mir.tr"
        return false;
    }
#line 3018 "src/mir.tr"
    __auto_type _t2448 = _TR_PTR_DEREF(e);
    if (_t2448.tag == HirExpr_ECall) {
        __auto_type callee = _t2448.data.ECall.callee;
__auto_type args = _t2448.data.ECall.args;
#line 3020 "src/mir.tr"
        __auto_type _t2449 = _TR_PTR_DEREF(callee);
        if (_t2449.tag == HirExpr_EIdent) {
            __auto_type fnm = _t2449.data.EIdent.name;
#line 3022 "src/mir.tr"
            if (_tr_dict_contains(sigs, _tr_strz(fnm))) {
#line 3023 "src/mir.tr"
                AstType* sg = ((AstType*)(uintptr_t)_tr_dict_get(sigs, _tr_strz(fnm)));
#line 3024 "src/mir.tr"
                long long k = 0LL;
#line 3025 "src/mir.tr"
                while (((k < args->len) && (k < (sg->args->len - 1LL)))) {
#line 3026 "src/mir.tr"
                    AstType** pt = ((AstType**)List_ptr_get(sg->args, k));
#line 3027 "src/mir.tr"
                    if (((((unsigned long long)(pt)) != ((unsigned long long)(0LL))) && _TR_PTR_DEREF(pt)->is_mut_borrow)) {
#line 3028 "src/mir.tr"
                        __auto_type _t2450 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                        if (_t2450.tag == HirExpr_EIdent) {
                            __auto_type an = _t2450.data.EIdent.name;
#line 3030 "src/mir.tr"
                            if (_tr_str_eqv((an), (pn))) {
#line 3030 "src/mir.tr"
                                return true;
                            }
                        } else if (1) {
                            __auto_type _ = _t2450;
                            /* pass */
                        }
                    }
#line 3032 "src/mir.tr"
                    k = (k + 1LL);
                }
            }
        } else if (1) {
            __auto_type _ = _t2449;
            /* pass */
        }
#line 3034 "src/mir.tr"
        long long j = 0LL;
#line 3035 "src/mir.tr"
        while ((j < args->len)) {
#line 3036 "src/mir.tr"
            if (_b3_pass_to_mut(((HirExpr*)List_ptr_get(args, j)), pn, sigs)) {
#line 3036 "src/mir.tr"
                return true;
            }
#line 3037 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2448;
        /* pass */
    }
#line 3039 "src/mir.tr"
    return false;
}

__attribute__((hot)) void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 3042 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 3042 "src/mir.tr"
        return;
    }
#line 3043 "src/mir.tr"
    __auto_type _t2451 = _TR_PTR_DEREF(s);
    if (_t2451.tag == HirStmt_SExpr) {
        __auto_type e = _t2451.data.SExpr.expr;
#line 3045 "src/mir.tr"
        if (_b3_pass_to_mut(e, pn, sigs)) {
#line 3045 "src/mir.tr"
            ({ TrStr _at_t2452 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2452); _tr_str_release(_at_t2452); });
        }
    } else if (_t2451.tag == HirStmt_SLet) {
        __auto_type v = _t2451.data.SLet.val;
#line 3047 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 3047 "src/mir.tr"
            ({ TrStr _at_t2453 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2453); _tr_str_release(_at_t2453); });
        }
    } else if (_t2451.tag == HirStmt_SAssign) {
        __auto_type v = _t2451.data.SAssign.val;
#line 3049 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 3049 "src/mir.tr"
            ({ TrStr _at_t2454 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2454); _tr_str_release(_at_t2454); });
        }
    } else if (_t2451.tag == HirStmt_SIf) {
        __auto_type tb = _t2451.data.SIf.then_b;
__auto_type eb = _t2451.data.SIf.else_b;
#line 3051 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 3052 "src/mir.tr"
        _b3_block_pass(eb, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SWhile) {
        __auto_type body = _t2451.data.SWhile.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SFor) {
        __auto_type body = _t2451.data.SFor.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2451.data.SForUnpack.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2451.data.SUnsafe.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SWith) {
        __auto_type body = _t2451.data.SWith.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2451.tag == HirStmt_SMatch) {
        __auto_type arms = _t2451.data.SMatch.arms;
#line 3059 "src/mir.tr"
        long long i = 0LL;
#line 3060 "src/mir.tr"
        while ((i < arms->len)) {
#line 3061 "src/mir.tr"
            _b3_block_pass(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, sigs, out);
#line 3062 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2451.tag == HirStmt_STry) {
        __auto_type tb = _t2451.data.STry.try_body;
__auto_type catches = _t2451.data.STry.catches;
__auto_type fb = _t2451.data.STry.finally_b;
#line 3064 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 3065 "src/mir.tr"
        long long i = 0LL;
#line 3066 "src/mir.tr"
        while ((i < catches->len)) {
#line 3067 "src/mir.tr"
            _b3_block_pass(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, sigs, out);
#line 3068 "src/mir.tr"
            i = (i + 1LL);
        }
#line 3069 "src/mir.tr"
        _b3_block_pass(fb, pn, sigs, out);
    } else if (1) {
        __auto_type _ = _t2451;
        /* pass */
    }
}

__attribute__((hot)) void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 3073 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3073 "src/mir.tr"
        return;
    }
#line 3074 "src/mir.tr"
    long long i = 0LL;
#line 3075 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3076 "src/mir.tr"
        _b3_stmt_pass(((HirStmt*)List_ptr_get(b->stmts, i)), pn, sigs, out);
#line 3077 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_aliases(HirBlock* b, List_TrStr* names) {
#line 3082 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3082 "src/mir.tr"
        return;
    }
#line 3083 "src/mir.tr"
    long long i = 0LL;
#line 3084 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3085 "src/mir.tr"
        __auto_type _t2455 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(b->stmts, i)));
        if (_t2455.tag == HirStmt_SLet) {
            __auto_type ln = _t2455.data.SLet.name;
__auto_type lv = _t2455.data.SLet.val;
#line 3087 "src/mir.tr"
            if ((((unsigned long long)(lv)) != ((unsigned long long)(0LL)))) {
#line 3088 "src/mir.tr"
                __auto_type _t2456 = _TR_PTR_DEREF(lv);
                if (_t2456.tag == HirExpr_EIdent) {
                    __auto_type src = _t2456.data.EIdent.name;
#line 3090 "src/mir.tr"
                    long long k = 0LL;
#line 3091 "src/mir.tr"
                    bool known = false;
#line 3092 "src/mir.tr"
                    bool already = false;
#line 3093 "src/mir.tr"
                    while ((k < names->len)) {
#line 3094 "src/mir.tr"
                        if (({ TrStr _cmpa_t2457 = (List_TrStr_get(names, k)); TrStr _cmpb_t2458 = (src); _Bool _cmpr_t2459 = _tr_str_eqv(_cmpa_t2457, _cmpb_t2458); _tr_str_release(_cmpa_t2457); _cmpr_t2459; })) {
#line 3094 "src/mir.tr"
                            known = true;
                        }
#line 3095 "src/mir.tr"
                        if (({ TrStr _cmpa_t2460 = (List_TrStr_get(names, k)); TrStr _cmpb_t2461 = (ln); _Bool _cmpr_t2462 = _tr_str_eqv(_cmpa_t2460, _cmpb_t2461); _tr_str_release(_cmpa_t2460); _cmpr_t2462; })) {
#line 3095 "src/mir.tr"
                            already = true;
                        }
#line 3096 "src/mir.tr"
                        k = (k + 1LL);
                    }
#line 3097 "src/mir.tr"
                    if ((known && (!already))) {
#line 3097 "src/mir.tr"
                        List_TrStr_append(names, ln);
                    }
                } else if (1) {
                    __auto_type _ = _t2456;
                    /* pass */
                }
            }
        } else if (_t2455.tag == HirStmt_SIf) {
            __auto_type tb = _t2455.data.SIf.then_b;
__auto_type eb = _t2455.data.SIf.else_b;
#line 3100 "src/mir.tr"
            _b3_aliases(tb, names);
#line 3101 "src/mir.tr"
            _b3_aliases(eb, names);
        } else if (_t2455.tag == HirStmt_SWhile) {
            __auto_type body = _t2455.data.SWhile.body;
            _b3_aliases(body, names);
        } else if (_t2455.tag == HirStmt_SFor) {
            __auto_type body = _t2455.data.SFor.body;
            _b3_aliases(body, names);
        } else if (1) {
            __auto_type _ = _t2455;
            /* pass */
        }
#line 3105 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn) {
#line 3109 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3109 "src/mir.tr"
        return;
    }
#line 3110 "src/mir.tr"
    long long i = 0LL;
#line 3111 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3112 "src/mir.tr"
        HirStmt* st = ((HirStmt*)List_ptr_get(b->stmts, i));
#line 3113 "src/mir.tr"
        HirExpr* ev = ((HirExpr*)(0LL));
#line 3114 "src/mir.tr"
        __auto_type _t2463 = _TR_PTR_DEREF(st);
        if (_t2463.tag == HirStmt_SExpr) {
            __auto_type e = _t2463.data.SExpr.expr;
            ev = e;
        } else if (_t2463.tag == HirStmt_SLet) {
            __auto_type lv = _t2463.data.SLet.val;
            ev = lv;
        } else if (_t2463.tag == HirStmt_SAssign) {
            __auto_type av = _t2463.data.SAssign.val;
            ev = av;
        } else if (_t2463.tag == HirStmt_SIf) {
            __auto_type tb = _t2463.data.SIf.then_b;
__auto_type eb = _t2463.data.SIf.else_b;
#line 3119 "src/mir.tr"
            _b3_alias_mut(tb, an, mm, out, pn);
#line 3120 "src/mir.tr"
            _b3_alias_mut(eb, an, mm, out, pn);
        } else if (_t2463.tag == HirStmt_SWhile) {
            __auto_type body = _t2463.data.SWhile.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (_t2463.tag == HirStmt_SFor) {
            __auto_type body = _t2463.data.SFor.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (1) {
            __auto_type _ = _t2463;
            /* pass */
        }
#line 3124 "src/mir.tr"
        if (_is_mutating_call_on(ev, an, mm, _tr_str_lit_len("", 0LL))) {
#line 3125 "src/mir.tr"
            ({ TrStr _at_t2464 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on '", 34LL)), (an))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', an alias of '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a SHARED `ref` parameter (read-only)", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2464); _tr_str_release(_at_t2464); });
        }
#line 3126 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_field_writes(HirFunction* hf, TrMap* mm, TrMap* sigs) {
#line 3129 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 3130 "src/mir.tr"
    long long pi = 0LL;
#line 3131 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 3132 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 3133 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 3134 "src/mir.tr"
            TrStr pn = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name);
#line 3135 "src/mir.tr"
            _b3_block(hf->body, pn, mm, out);
#line 3136 "src/mir.tr"
            List_TrStr* names = (void*)List_TrStr_new();
#line 3137 "src/mir.tr"
            List_TrStr_append(names, pn);
#line 3138 "src/mir.tr"
            _b3_aliases(hf->body, names);
#line 3139 "src/mir.tr"
            long long ni = 0LL;
#line 3140 "src/mir.tr"
            while ((ni < names->len)) {
#line 3141 "src/mir.tr"
                ({ __auto_type _ord_t2466 = (hf->body); TrStr _at_t2465 = (List_TrStr_get(names, ni)); _b3_block_pass(_ord_t2466, _at_t2465, sigs, out); _tr_str_release(_at_t2465); });
#line 3142 "src/mir.tr"
                if ((ni > 0LL)) {
#line 3142 "src/mir.tr"
                    ({ __auto_type _ord_t2468 = (hf->body); TrStr _at_t2467 = (List_TrStr_get(names, ni)); _b3_alias_mut(_ord_t2468, _at_t2467, mm, out, pn); _tr_str_release(_at_t2467); });
                }
#line 3143 "src/mir.tr"
                ni = (ni + 1LL);
            }
            _tr_str_release(pn);
            List_TrStr_free(names);
        }
#line 3144 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 3145 "src/mir.tr"
    return out;
}

__attribute__((hot)) List_ptr* mir_if_drop_plan(HirFunction* hf) {
#line 3148 "src/mir.tr"
    List_ptr* out = (void*)List_ptr_new();
#line 3149 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 3150 "src/mir.tr"
    if ((!mf->complete)) {
#line 3150 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 3151 "src/mir.tr"
    if ((mf->if_bodies->len == 0LL)) {
#line 3151 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 3152 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 3153 "src/mir.tr"
    List_ptr* drops = compute_drops(mf, live);
#line 3159 "src/mir.tr"
    long long bi = 0LL;
#line 3160 "src/mir.tr"
    while ((bi < mf->blocks->len)) {
#line 3161 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 3162 "src/mir.tr"
        if (((((unsigned long long)(blk->hir_block)) != ((unsigned long long)(0LL))) && is_if_body(mf, blk->hir_block))) {
#line 3163 "src/mir.tr"
            LiveSet* dd = ((LiveSet*)List_ptr_get(drops, blk->id));
#line 3164 "src/mir.tr"
            long long pi = 0LL;
#line 3165 "src/mir.tr"
            while ((pi < dd->items->len)) {
#line 3166 "src/mir.tr"
                DropSite* site = site_for(out, blk->hir_block);
#line 3167 "src/mir.tr"
                ({ __auto_type _ord_t2470 = (site->places); TrStr _at_t2469 = (List_TrStr_get(dd->items, pi)); set_add(_ord_t2470, _at_t2469); _tr_str_release(_at_t2469); });
#line 3168 "src/mir.tr"
                pi = (pi + 1LL);
            }
        }
#line 3169 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3170 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(drops, _trdrop_LiveSet);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) TrStr set_str(List_TrStr* v) {
#line 3173 "src/mir.tr"
    TrStr s = _tr_str_lit_len("{", 1LL);
#line 3174 "src/mir.tr"
    long long i = 0LL;
#line 3175 "src/mir.tr"
    while ((i < v->len)) {
#line 3176 "src/mir.tr"
        if ((i > 0LL)) {
#line 3176 "src/mir.tr"
            TrStr _strtmp_t2472 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t2472;
        }
#line 3177 "src/mir.tr"
        TrStr _strtmp_t2474 = ({ TrStr _tr_cr = (List_TrStr_get(v, i)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t2474;
#line 3178 "src/mir.tr"
        i = (i + 1LL);
    }
#line 3179 "src/mir.tr"
    TrStr _trret201 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
    _tr_str_release(s);
    return _trret201;
}

__attribute__((hot)) TrStr term_str(MirTerm* t) {
#line 3183 "src/mir.tr"
    __auto_type _t2475 = _TR_PTR_DEREF(t);
    if (_t2475.tag == MirTerm_TGoto) {
        __auto_type n = _t2475.data.TGoto.target;
        return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("goto bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t2475.tag == MirTerm_TBranch) {
        __auto_type tt = _t2475.data.TBranch.t;
__auto_type ee = _t2475.data.TBranch.e;
        return ({ __auto_type _ord_t2476 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(tt)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("branch <cond> ? bb", 18LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : bb", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2476); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ee)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2475.tag == MirTerm_TReturn) {
        __auto_type _ = _t2475.data.TReturn.value;
        return _tr_str_lit_len("return <expr>", 13LL);
    } else if (_t2475.tag == MirTerm_TReturnVoid) {
        return _tr_str_lit_len("return", 6LL);
    } else if (_t2475.tag == MirTerm_TRaise) {
        __auto_type _ = _t2475.data.TRaise.value;
        return _tr_str_lit_len("raise <expr>", 12LL);
    } else if (_t2475.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2475.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2475.data.TUnwindBranch.err_bb;
        return ({ __auto_type _ord_t2477 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ok_b)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("try? <expr> ? ok:bb", 19LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : err:bb", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2477); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(err_b)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2475.tag == MirTerm_TUnset) {
        return _tr_str_lit_len("<unset>", 7LL);
    }
#line 3191 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr stmt_str(MirStmt* s) {
#line 3194 "src/mir.tr"
    __auto_type _t2478 = _TR_PTR_DEREF(s);
    if (_t2478.tag == MirStmt_MDeclare) {
        __auto_type p = _t2478.data.MDeclare.place;
        TrStr _trret202 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("let ", 4LL)), (p))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = <expr>", 9LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret202;
    } else if (_t2478.tag == MirStmt_MAssign) {
        __auto_type p = _t2478.data.MAssign.place;
        TrStr _trret203 = _tr_strx_concatv((p), (_tr_str_lit_len(" = <expr>", 9LL)));
        return _trret203;
    } else if (_t2478.tag == MirStmt_MEval) {
        __auto_type _ = _t2478.data.MEval.value;
        return _tr_str_lit_len("eval <expr>", 11LL);
    }
#line 3198 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) bool _mir_expr_consumes_name(HirExpr* e, TrStr nm, TrMap* consumes) {
#line 3224 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3224 "src/mir.tr"
        return false;
    }
#line 3225 "src/mir.tr"
    __auto_type _t2479 = _TR_PTR_DEREF(e);
    if (_t2479.tag == HirExpr_EIdent) {
        __auto_type n = _t2479.data.EIdent.name;
__auto_type ismv = _t2479.data.EIdent.is_move;
        bool _trret204 = (_tr_str_eqv((n), (nm)) && ismv);
        return _trret204;
    } else if (_t2479.tag == HirExpr_ECall) {
        __auto_type callee = _t2479.data.ECall.callee;
__auto_type args = _t2479.data.ECall.args;
#line 3228 "src/mir.tr"
        TrStr cname = _tr_str_lit_len("", 0LL);
#line 3229 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 3230 "src/mir.tr"
            __auto_type _t2480 = _TR_PTR_DEREF(callee);
            if (_t2480.tag == HirExpr_EIdent) {
                __auto_type cn = _t2480.data.EIdent.name;
                TrStr _strtmp_t2481 = _tr_str_retain(cn);
                _tr_str_release(cname);
                cname = _strtmp_t2481;
            } else if (1) {
                __auto_type _ = _t2480;
                /* pass */
            }
        }
#line 3233 "src/mir.tr"
        long long ai = 0LL;
#line 3234 "src/mir.tr"
        while ((ai < args->len)) {
#line 3235 "src/mir.tr"
            HirExpr* arg = ((HirExpr*)List_ptr_get(args, ai));
#line 3236 "src/mir.tr"
            List_TrStr* arg_uses = (void*)List_TrStr_new();
#line 3237 "src/mir.tr"
            collect_uses_ex(arg, arg_uses, true);
#line 3238 "src/mir.tr"
            if (set_contains(arg_uses, nm)) {
#line 3239 "src/mir.tr"
                TrStr ck = ({ TrStr _tr_cl = (_tr_strx_concatv((cname), (_tr_str_lit_len("#", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ai)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 3240 "src/mir.tr"
                if (((_tr_str_eqv((cname), (_tr_str_lit_len("", 0LL))) || (!_tr_dict_contains(consumes, _tr_strz(ck)))) || ((bool)(uintptr_t)_tr_dict_get(consumes, _tr_strz(ck))))) {
#line 3241 "src/mir.tr"
                    _tr_str_release(cname);
                    _tr_str_release(ck);
                    List_TrStr_free(arg_uses);
                    return true;
                }
                _tr_str_release(ck);
            }
#line 3242 "src/mir.tr"
            if (_mir_expr_consumes_name(arg, nm, consumes)) {
#line 3242 "src/mir.tr"
                _tr_str_release(cname);
                List_TrStr_free(arg_uses);
                return true;
            }
#line 3243 "src/mir.tr"
            ai = (ai + 1LL);
            List_TrStr_free(arg_uses);
        }
#line 3244 "src/mir.tr"
        _tr_str_release(cname);
        return false;
    } else if (_t2479.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2479.data.EMethodCall.obj;
__auto_type m = _t2479.data.EMethodCall.method;
__auto_type args = _t2479.data.EMethodCall.args;
#line 3246 "src/mir.tr"
        if (((((((_tr_str_eqv((m), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("extend", 6LL))))) {
#line 3247 "src/mir.tr"
            long long ai = 0LL;
#line 3248 "src/mir.tr"
            while ((ai < args->len)) {
#line 3249 "src/mir.tr"
                List_TrStr* au = (void*)List_TrStr_new();
#line 3250 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(args, ai)), au, true);
#line 3251 "src/mir.tr"
                if (set_contains(au, nm)) {
#line 3251 "src/mir.tr"
                    List_TrStr_free(au);
                    return true;
                }
#line 3252 "src/mir.tr"
                ai = (ai + 1LL);
                List_TrStr_free(au);
            }
        }
#line 3253 "src/mir.tr"
        if (_mir_expr_consumes_name(obj, nm, consumes)) {
#line 3253 "src/mir.tr"
            return true;
        }
#line 3254 "src/mir.tr"
        long long aj = 0LL;
#line 3255 "src/mir.tr"
        while ((aj < args->len)) {
#line 3256 "src/mir.tr"
            if (_mir_expr_consumes_name(((HirExpr*)List_ptr_get(args, aj)), nm, consumes)) {
#line 3256 "src/mir.tr"
                return true;
            }
#line 3257 "src/mir.tr"
            aj = (aj + 1LL);
        }
#line 3258 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_EClosure) {
        __auto_type caps = _t2479.data.EClosure.captures;
#line 3260 "src/mir.tr"
        long long ci = 0LL;
#line 3261 "src/mir.tr"
        while ((ci < caps->len)) {
#line 3262 "src/mir.tr"
            if (_tr_str_eqv((((HirParam*)List_ptr_get(caps, ci))->name), (nm))) {
#line 3262 "src/mir.tr"
                return true;
            }
#line 3263 "src/mir.tr"
            ci = (ci + 1LL);
        }
#line 3264 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_EList) {
        __auto_type items = _t2479.data.EList.items;
#line 3266 "src/mir.tr"
        long long i = 0LL;
#line 3267 "src/mir.tr"
        while ((i < items->len)) {
#line 3268 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3269 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3270 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3270 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3271 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3272 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_ESet) {
        __auto_type items = _t2479.data.ESet.items;
#line 3274 "src/mir.tr"
        long long i = 0LL;
#line 3275 "src/mir.tr"
        while ((i < items->len)) {
#line 3276 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3277 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3278 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3278 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3279 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3280 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_ETuple) {
        __auto_type items = _t2479.data.ETuple.items;
#line 3282 "src/mir.tr"
        long long i = 0LL;
#line 3283 "src/mir.tr"
        while ((i < items->len)) {
#line 3284 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3285 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3286 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3286 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3287 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3288 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_EDict) {
        __auto_type ks = _t2479.data.EDict.keys;
__auto_type vs = _t2479.data.EDict.vals;
#line 3290 "src/mir.tr"
        long long i = 0LL;
#line 3291 "src/mir.tr"
        while ((i < ks->len)) {
#line 3292 "src/mir.tr"
            List_TrStr* ku = (void*)List_TrStr_new();
#line 3293 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(ks, i)), ku, true);
#line 3294 "src/mir.tr"
            if (set_contains(ku, nm)) {
#line 3294 "src/mir.tr"
                List_TrStr_free(ku);
                return true;
            }
#line 3295 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(ku);
        }
#line 3296 "src/mir.tr"
        long long j = 0LL;
#line 3297 "src/mir.tr"
        while ((j < vs->len)) {
#line 3298 "src/mir.tr"
            List_TrStr* vu = (void*)List_TrStr_new();
#line 3299 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(vs, j)), vu, true);
#line 3300 "src/mir.tr"
            if (set_contains(vu, nm)) {
#line 3300 "src/mir.tr"
                List_TrStr_free(vu);
                return true;
            }
#line 3301 "src/mir.tr"
            j = (j + 1LL);
            List_TrStr_free(vu);
        }
#line 3302 "src/mir.tr"
        return false;
    } else if (_t2479.tag == HirExpr_EBinOp) {
        __auto_type l = _t2479.data.EBinOp.left;
__auto_type r = _t2479.data.EBinOp.right;
#line 3304 "src/mir.tr"
        return (_mir_expr_consumes_name(l, nm, consumes) || _mir_expr_consumes_name(r, nm, consumes));
    } else if (_t2479.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2479.data.EUnaryOp.expr;
        return _mir_expr_consumes_name(x, nm, consumes);
    } else if (_t2479.tag == HirExpr_EIfElse) {
        __auto_type c = _t2479.data.EIfElse.cond;
__auto_type t = _t2479.data.EIfElse.then_e;
__auto_type f = _t2479.data.EIfElse.else_e;
#line 3307 "src/mir.tr"
        return ((_mir_expr_consumes_name(c, nm, consumes) || _mir_expr_consumes_name(t, nm, consumes)) || _mir_expr_consumes_name(f, nm, consumes));
    } else if (1) {
        __auto_type _ = _t2479;
        return false;
    }
}

__attribute__((hot)) bool _mir_fn_consumes_param(MirFunction* f, TrStr pname, TrMap* consumes) {
#line 3311 "src/mir.tr"
    long long bi = 0LL;
#line 3312 "src/mir.tr"
    while ((bi < f->blocks->len)) {
#line 3313 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 3314 "src/mir.tr"
        long long si = 0LL;
#line 3315 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 3316 "src/mir.tr"
            HirExpr* ev = ((HirExpr*)(0LL));
#line 3317 "src/mir.tr"
            __auto_type _t2482 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2482.tag == MirStmt_MDeclare) {
                __auto_type v = _t2482.data.MDeclare.value;
                ev = v;
            } else if (_t2482.tag == MirStmt_MAssign) {
                __auto_type v = _t2482.data.MAssign.value;
                ev = v;
            } else if (_t2482.tag == MirStmt_MEval) {
                __auto_type v = _t2482.data.MEval.value;
                ev = v;
            }
#line 3321 "src/mir.tr"
            if ((((unsigned long long)(ev)) != ((unsigned long long)(0LL)))) {
#line 3322 "src/mir.tr"
                if (_mir_expr_consumes_name(ev, pname, consumes)) {
#line 3322 "src/mir.tr"
                    return true;
                }
#line 3323 "src/mir.tr"
                List_TrStr* fr = (void*)List_TrStr_new();
#line 3324 "src/mir.tr"
                collect_frees(ev, fr);
#line 3325 "src/mir.tr"
                if (set_contains(fr, pname)) {
#line 3325 "src/mir.tr"
                    List_TrStr_free(fr);
                    return true;
                }
                List_TrStr_free(fr);
            }
#line 3326 "src/mir.tr"
            si = (si + 1LL);
        }
#line 3327 "src/mir.tr"
        __auto_type _t2483 = _TR_PTR_DEREF(blk->term);
        if (_t2483.tag == MirTerm_TReturn) {
            __auto_type rv = _t2483.data.TReturn.value;
#line 3329 "src/mir.tr"
            if ((((unsigned long long)(rv)) != ((unsigned long long)(0LL)))) {
#line 3330 "src/mir.tr"
                List_TrStr* ru = (void*)List_TrStr_new();
#line 3331 "src/mir.tr"
                collect_uses_ex(rv, ru, true);
#line 3332 "src/mir.tr"
                if (set_contains(ru, pname)) {
#line 3332 "src/mir.tr"
                    List_TrStr_free(ru);
                    return true;
                }
                List_TrStr_free(ru);
            }
        } else if (_t2483.tag == MirTerm_TRaise) {
            __auto_type rv = _t2483.data.TRaise.value;
#line 3334 "src/mir.tr"
            if ((((unsigned long long)(rv)) != ((unsigned long long)(0LL)))) {
#line 3335 "src/mir.tr"
                List_TrStr* ru = (void*)List_TrStr_new();
#line 3336 "src/mir.tr"
                collect_uses_ex(rv, ru, true);
#line 3337 "src/mir.tr"
                if (set_contains(ru, pname)) {
#line 3337 "src/mir.tr"
                    List_TrStr_free(ru);
                    return true;
                }
                List_TrStr_free(ru);
            }
        } else if (_t2483.tag == MirTerm_TBranch) {
            __auto_type c = _t2483.data.TBranch.cond;
#line 3339 "src/mir.tr"
            if (_mir_expr_consumes_name(c, pname, consumes)) {
#line 3339 "src/mir.tr"
                return true;
            }
        } else if (_t2483.tag == MirTerm_TUnwindBranch) {
            __auto_type u = _t2483.data.TUnwindBranch.expr;
#line 3341 "src/mir.tr"
            if (_mir_expr_consumes_name(u, pname, consumes)) {
#line 3341 "src/mir.tr"
                return true;
            }
        } else if (1) {
            __auto_type _ = _t2483;
            /* pass */
        }
#line 3343 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3344 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool _mir_ret_expr_owned(HirExpr* e, TrMap* returns_owned) {
#line 3347 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3347 "src/mir.tr"
        return true;
    }
#line 3348 "src/mir.tr"
    __auto_type _t2484 = _TR_PTR_DEREF(e);
    if (_t2484.tag == HirExpr_EIndex) {
        return false;
    } else if (_t2484.tag == HirExpr_EMethodCall) {
        __auto_type m = _t2484.data.EMethodCall.method;
#line 3351 "src/mir.tr"
        if (((_tr_str_eqv((m), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((m), (_tr_str_lit_len("first", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("last", 4LL))))) {
#line 3351 "src/mir.tr"
            return false;
        }
#line 3352 "src/mir.tr"
        return true;
    } else if (_t2484.tag == HirExpr_ECall) {
        __auto_type callee = _t2484.data.ECall.callee;
#line 3354 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 3355 "src/mir.tr"
            __auto_type _t2485 = _TR_PTR_DEREF(callee);
            if (_t2485.tag == HirExpr_EIdent) {
                __auto_type cn = _t2485.data.EIdent.name;
#line 3357 "src/mir.tr"
                if (_tr_dict_contains(returns_owned, _tr_strz(cn))) {
#line 3357 "src/mir.tr"
                    bool _trret205 = ((bool)(uintptr_t)_tr_dict_get(returns_owned, _tr_strz(cn)));
                    return _trret205;
                }
            } else if (1) {
                __auto_type _ = _t2485;
                /* pass */
            }
        }
#line 3359 "src/mir.tr"
        return true;
    } else if (_t2484.tag == HirExpr_EIfElse) {
        __auto_type t = _t2484.data.EIfElse.then_e;
__auto_type f = _t2484.data.EIfElse.else_e;
#line 3361 "src/mir.tr"
        return (_mir_ret_expr_owned(t, returns_owned) && _mir_ret_expr_owned(f, returns_owned));
    } else if (1) {
        __auto_type _ = _t2484;
        return true;
    }
}

__attribute__((hot)) MirSummary* compute_mir_summaries(MirProgram* mp) {
#line 3365 "src/mir.tr"
    MirSummary* sum = MirSummary_init();
#line 3366 "src/mir.tr"
    long long fi = 0LL;
#line 3367 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 3368 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 3369 "src/mir.tr"
        _tr_dict_set(sum->returns_owned, _tr_strz(f->name), true);
#line 3370 "src/mir.tr"
        long long pi = 0LL;
#line 3371 "src/mir.tr"
        while ((pi < f->params->len)) {
#line 3372 "src/mir.tr"
            if (({ TrStr _cmpa_t2486 = (List_TrStr_get(f->params, pi)); TrStr _cmpb_t2487 = (_tr_str_lit_len("self", 4LL)); _Bool _cmpr_t2488 = !_tr_str_eqv(_cmpa_t2486, _cmpb_t2487); _tr_str_release(_cmpa_t2486); _cmpr_t2488; })) {
#line 3373 "src/mir.tr"
                ({ __auto_type _ord_t2489 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); TrStr _ord_t2490 = (({ TrStr _tr_cl = (_ord_t2489); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_dict_set(sum->consumes, _tr_strz(_ord_t2490), false); _tr_str_release(_ord_t2490); });
            }
#line 3374 "src/mir.tr"
            pi = (pi + 1LL);
        }
#line 3375 "src/mir.tr"
        fi = (fi + 1LL);
    }
#line 3377 "src/mir.tr"
    bool changed = true;
#line 3378 "src/mir.tr"
    long long iter = 0LL;
#line 3379 "src/mir.tr"
    while ((changed && (iter < 8LL))) {
#line 3380 "src/mir.tr"
        changed = false;
#line 3381 "src/mir.tr"
        iter = (iter + 1LL);
#line 3382 "src/mir.tr"
        long long i = 0LL;
#line 3383 "src/mir.tr"
        while ((i < mp->functions->len)) {
#line 3384 "src/mir.tr"
            MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, i));
#line 3385 "src/mir.tr"
            long long pi = 0LL;
#line 3386 "src/mir.tr"
            while ((pi < f->params->len)) {
#line 3387 "src/mir.tr"
                TrStr pname = List_TrStr_get(f->params, pi);
#line 3388 "src/mir.tr"
                if ((!_tr_str_eqv((pname), (_tr_str_lit_len("self", 4LL))))) {
#line 3389 "src/mir.tr"
                    TrStr k = ({ __auto_type _ord_t2491 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2491); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 3390 "src/mir.tr"
                    if ((_tr_dict_contains(sum->consumes, _tr_strz(k)) && (!((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(k)))))) {
#line 3391 "src/mir.tr"
                        if (_mir_fn_consumes_param(f, pname, sum->consumes)) {
#line 3392 "src/mir.tr"
                            _tr_dict_set(sum->consumes, _tr_strz(k), true);
#line 3393 "src/mir.tr"
                            changed = true;
                        }
                    }
                    _tr_str_release(k);
                }
#line 3394 "src/mir.tr"
                pi = (pi + 1LL);
                _tr_str_release(pname);
            }
#line 3395 "src/mir.tr"
            i = (i + 1LL);
        }
    }
#line 3397 "src/mir.tr"
    bool rchanged = true;
#line 3398 "src/mir.tr"
    long long riter = 0LL;
#line 3399 "src/mir.tr"
    while ((rchanged && (riter < 8LL))) {
#line 3400 "src/mir.tr"
        rchanged = false;
#line 3401 "src/mir.tr"
        riter = (riter + 1LL);
#line 3402 "src/mir.tr"
        long long i = 0LL;
#line 3403 "src/mir.tr"
        while ((i < mp->functions->len)) {
#line 3404 "src/mir.tr"
            MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, i));
#line 3405 "src/mir.tr"
            if ((_tr_dict_contains(sum->returns_owned, _tr_strz(f->name)) && ((bool)(uintptr_t)_tr_dict_get(sum->returns_owned, _tr_strz(f->name))))) {
#line 3406 "src/mir.tr"
                long long bi = 0LL;
#line 3407 "src/mir.tr"
                while ((bi < f->blocks->len)) {
#line 3408 "src/mir.tr"
                    __auto_type _t2492 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(f->blocks, bi))->term);
                    if (_t2492.tag == MirTerm_TReturn) {
                        __auto_type rv = _t2492.data.TReturn.value;
#line 3410 "src/mir.tr"
                        if ((!_mir_ret_expr_owned(rv, sum->returns_owned))) {
#line 3411 "src/mir.tr"
                            _tr_dict_set(sum->returns_owned, _tr_strz(f->name), false);
#line 3412 "src/mir.tr"
                            rchanged = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2492;
                        /* pass */
                    }
#line 3414 "src/mir.tr"
                    bi = (bi + 1LL);
                }
            }
#line 3415 "src/mir.tr"
            i = (i + 1LL);
        }
    }
#line 3417 "src/mir.tr"
    long long ti = 0LL;
#line 3418 "src/mir.tr"
    while ((ti < mp->functions->len)) {
#line 3419 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, ti));
#line 3420 "src/mir.tr"
        if ((_tr_dict_contains(sum->returns_owned, _tr_strz(f->name)) && ((bool)(uintptr_t)_tr_dict_get(sum->returns_owned, _tr_strz(f->name))))) {
#line 3421 "src/mir.tr"
            sum->owned_ret_count = (sum->owned_ret_count + 1LL);
        }
#line 3422 "src/mir.tr"
        long long pi = 0LL;
#line 3423 "src/mir.tr"
        while ((pi < f->params->len)) {
#line 3424 "src/mir.tr"
            if (({ TrStr _cmpa_t2493 = (List_TrStr_get(f->params, pi)); TrStr _cmpb_t2494 = (_tr_str_lit_len("self", 4LL)); _Bool _cmpr_t2495 = !_tr_str_eqv(_cmpa_t2493, _cmpb_t2494); _tr_str_release(_cmpa_t2493); _cmpr_t2495; })) {
#line 3425 "src/mir.tr"
                TrStr k = ({ __auto_type _ord_t2496 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2496); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 3426 "src/mir.tr"
                sum->param_count = (sum->param_count + 1LL);
#line 3427 "src/mir.tr"
                if ((_tr_dict_contains(sum->consumes, _tr_strz(k)) && ((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(k))))) {
#line 3428 "src/mir.tr"
                    sum->consumed_count = (sum->consumed_count + 1LL);
                } else {
#line 3430 "src/mir.tr"
                    sum->borrowed_count = (sum->borrowed_count + 1LL);
                }
                _tr_str_release(k);
            }
#line 3431 "src/mir.tr"
            pi = (pi + 1LL);
        }
#line 3432 "src/mir.tr"
        ti = (ti + 1LL);
    }
#line 3433 "src/mir.tr"
    return sum;
}

__attribute__((hot)) TrStr dump_mir(MirProgram* mp) {
#line 3436 "src/mir.tr"
    StringBuilder* sb = StringBuilder_init(65536LL);
#line 3437 "src/mir.tr"
    long long n_complete = 0LL;
#line 3438 "src/mir.tr"
    long long n_total = 0LL;
#line 3439 "src/mir.tr"
    long long n_non_total = 0LL;
#line 3440 "src/mir.tr"
    long long fi = 0LL;
#line 3441 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 3442 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 3443 "src/mir.tr"
        TrStr tag = _tr_str_lit_len(" [complete]", 11LL);
#line 3444 "src/mir.tr"
        if (f->complete) {
#line 3444 "src/mir.tr"
            n_complete = (n_complete + 1LL);
        } else {
#line 3445 "src/mir.tr"
            TrStr _strtmp_t2497 = _tr_str_lit_len(" [INCOMPLETE - falls back to HIR]", 33LL);
            _tr_str_release(tag);
            tag = _strtmp_t2497;
        }
#line 3446 "src/mir.tr"
        if (f->total) {
#line 3447 "src/mir.tr"
            n_total = (n_total + 1LL);
#line 3448 "src/mir.tr"
            ({ TrStr _ap_t2498 = (_tr_str_lit_len(" [total]", 8LL)); _tr_str_append(&tag, _ap_t2498); });
        } else {
#line 3450 "src/mir.tr"
            n_non_total = (n_non_total + 1LL);
#line 3451 "src/mir.tr"
            ({ TrStr _ap_t2499 = (_tr_str_lit_len(" [NON-TOTAL: ", 13LL)); TrStr _ap_t2500 = (f->non_total_reason); TrStr _ap_t2501 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2499); _tr_str_append(&tag, _ap_t2500); _tr_str_append(&tag, _ap_t2501); });
        }
#line 3452 "src/mir.tr"
        if ((!_tr_str_eqv((f->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 3452 "src/mir.tr"
            ({ TrStr _ap_t2502 = (_tr_str_lit_len(" [UNCHECKED: ", 13LL)); TrStr _ap_t2503 = (f->unchecked); TrStr _ap_t2504 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2502); _tr_str_append(&tag, _ap_t2503); _tr_str_append(&tag, _ap_t2504); });
        }
#line 3453 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("fn ", 3LL));
#line 3454 "src/mir.tr"
        StringBuilder_append(sb, f->name);
#line 3455 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("(", 1LL));
#line 3456 "src/mir.tr"
        ({ TrStr _sbt_t2505 = (_tr_str_wrap(_tr_int_to_str((long long)(f->params->len)))); StringBuilder_append(sb, _sbt_t2505); _tr_str_release(_sbt_t2505); });
#line 3457 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" params), ", 10LL));
#line 3458 "src/mir.tr"
        ({ TrStr _sbt_t2506 = (_tr_str_wrap(_tr_int_to_str((long long)(f->blocks->len)))); StringBuilder_append(sb, _sbt_t2506); _tr_str_release(_sbt_t2506); });
#line 3459 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" blocks", 7LL));
#line 3460 "src/mir.tr"
        StringBuilder_append(sb, tag);
#line 3461 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3462 "src/mir.tr"
        List_ptr* live = compute_liveness(f);
#line 3463 "src/mir.tr"
        List_ptr* drops = compute_drops(f, live);
#line 3464 "src/mir.tr"
        if ((f->borrows->len > 0LL)) {
#line 3465 "src/mir.tr"
            List_bool* outl = compute_borrow_outlives(f, live);
#line 3466 "src/mir.tr"
            long long ei = 0LL;
#line 3467 "src/mir.tr"
            while ((ei < f->borrows->len)) {
#line 3468 "src/mir.tr"
                BorrowEdge* ed = ((BorrowEdge*)List_ptr_get(f->borrows, ei));
#line 3469 "src/mir.tr"
                TrStr verdict = _tr_str_lit_len("NEEDS-EXTENSION", 15LL);
#line 3470 "src/mir.tr"
                if (List_bool_get(outl, ei)) {
#line 3470 "src/mir.tr"
                    TrStr _strtmp_t2507 = _tr_str_lit_len("PROVEN", 6LL);
                    _tr_str_release(verdict);
                    verdict = _strtmp_t2507;
                }
#line 3471 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("  ; borrow ", 11LL));
#line 3472 "src/mir.tr"
                StringBuilder_append(sb, ed->borrower);
#line 3473 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" <- ", 4LL));
#line 3474 "src/mir.tr"
                StringBuilder_append(sb, ed->source);
#line 3475 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" : ", 3LL));
#line 3476 "src/mir.tr"
                StringBuilder_append(sb, verdict);
#line 3477 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3478 "src/mir.tr"
                ei = (ei + 1LL);
                _tr_str_release(verdict);
            }
            List_bool_free(outl);
        }
#line 3479 "src/mir.tr"
        long long bi = 0LL;
#line 3480 "src/mir.tr"
        while ((bi < f->blocks->len)) {
#line 3481 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 3482 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  bb", 4LL));
#line 3483 "src/mir.tr"
            ({ TrStr _sbt_t2508 = (_tr_str_wrap(_tr_int_to_str((long long)(blk->id)))); StringBuilder_append(sb, _sbt_t2508); _tr_str_release(_sbt_t2508); });
#line 3484 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3485 "src/mir.tr"
            long long si = 0LL;
#line 3486 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 3487 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3488 "src/mir.tr"
                ({ TrStr _sbt_t2509 = (stmt_str(((MirStmt*)List_ptr_get(blk->stmts, si)))); StringBuilder_append(sb, _sbt_t2509); _tr_str_release(_sbt_t2509); });
#line 3489 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3490 "src/mir.tr"
                si = (si + 1LL);
            }
#line 3491 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3492 "src/mir.tr"
            ({ TrStr _sbt_t2510 = (term_str(blk->term)); StringBuilder_append(sb, _sbt_t2510); _tr_str_release(_sbt_t2510); });
#line 3493 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; live_out ", 16LL));
#line 3494 "src/mir.tr"
            ({ TrStr _sbt_t2511 = (set_str(((LiveSet*)List_ptr_get(live, blk->id))->items)); StringBuilder_append(sb, _sbt_t2511); _tr_str_release(_sbt_t2511); });
#line 3495 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; drop ", 12LL));
#line 3496 "src/mir.tr"
            ({ TrStr _sbt_t2512 = (set_str(((LiveSet*)List_ptr_get(drops, blk->id))->items)); StringBuilder_append(sb, _sbt_t2512); _tr_str_release(_sbt_t2512); });
#line 3497 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3498 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 3499 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(tag);
        List_ptr_free_obj(drops, _trdrop_LiveSet);
        List_ptr_free_obj(live, _trdrop_LiveSet);
    }
#line 3500 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; MIR summary: ", 15LL));
#line 3501 "src/mir.tr"
    ({ TrStr _sbt_t2513 = (_tr_str_wrap(_tr_int_to_str((long long)(mp->functions->len)))); StringBuilder_append(sb, _sbt_t2513); _tr_str_release(_sbt_t2513); });
#line 3502 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" functions, ", 12LL));
#line 3503 "src/mir.tr"
    ({ TrStr _sbt_t2514 = (_tr_str_wrap(_tr_int_to_str((long long)(n_complete)))); StringBuilder_append(sb, _sbt_t2514); _tr_str_release(_sbt_t2514); });
#line 3504 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" complete, ", 11LL));
#line 3505 "src/mir.tr"
    ({ TrStr _sbt_t2515 = (_tr_str_wrap(_tr_int_to_str((long long)(n_total)))); StringBuilder_append(sb, _sbt_t2515); _tr_str_release(_sbt_t2515); });
#line 3506 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" total, ", 8LL));
#line 3507 "src/mir.tr"
    ({ TrStr _sbt_t2516 = (_tr_str_wrap(_tr_int_to_str((long long)(n_non_total)))); StringBuilder_append(sb, _sbt_t2516); _tr_str_release(_sbt_t2516); });
#line 3508 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" non-total\n", 11LL));
#line 3509 "src/mir.tr"
    MirSummary* msum = compute_mir_summaries(mp);
#line 3510 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; MIR summaries: ", 17LL));
#line 3511 "src/mir.tr"
    ({ TrStr _sbt_t2517 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->param_count)))); StringBuilder_append(sb, _sbt_t2517); _tr_str_release(_sbt_t2517); });
#line 3512 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" params (", 9LL));
#line 3513 "src/mir.tr"
    ({ TrStr _sbt_t2518 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->borrowed_count)))); StringBuilder_append(sb, _sbt_t2518); _tr_str_release(_sbt_t2518); });
#line 3514 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" borrowed, ", 11LL));
#line 3515 "src/mir.tr"
    ({ TrStr _sbt_t2519 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->consumed_count)))); StringBuilder_append(sb, _sbt_t2519); _tr_str_release(_sbt_t2519); });
#line 3516 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" consumed), ", 12LL));
#line 3517 "src/mir.tr"
    ({ TrStr _sbt_t2520 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->owned_ret_count)))); StringBuilder_append(sb, _sbt_t2520); _tr_str_release(_sbt_t2520); });
#line 3518 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("/", 1LL));
#line 3519 "src/mir.tr"
    ({ TrStr _sbt_t2521 = (_tr_str_wrap(_tr_int_to_str((long long)(mp->functions->len)))); StringBuilder_append(sb, _sbt_t2521); _tr_str_release(_sbt_t2521); });
#line 3520 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" returns-owned\n", 15LL));
#line 3521 "src/mir.tr"
    TrStr _trret206 = StringObj_as_str(StringBuilder_to_string(sb));
    _tr_obj_release(msum, _trdrop_MirSummary);
    StringBuilder__tr_fn_free(sb);
    return _trret206;
}

