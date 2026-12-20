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
bool _is_scalar_tyname(TrStr tn);
bool _is_rc_ty(AstType* ty);
bool _is_raii_ty(AstType* ty);
List_bool* _perceus_reachable(MirFunction* mf);
bool _is_storing_method(TrStr m);
void _perceus_expr_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed);
void _perceus_val_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed);
long long _perceus_find_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb);
void _perceus_add_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb, bool is_err, TrStr place);
bool _take_one_dup(List_TrStr* buf, TrStr name);

__attribute__((malloc,returns_nonnull,hot)) MirProgram* MirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 592 "src/mir.tr"
    MirProgram* p = ((MirProgram*)_tr_obj_alloc(sizeof(MirProgram)));
#line 593 "src/mir.tr"
    { void* _cfn_t2278 = (void*)((void*)List_ptr_new()); void* _cfo_t2278 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2278; _tr_ar_coll(_cfo_t2278, ({ static const _TrDropDesc _tdd_t2276 = {_TR_DK_OBJ, 0, _trdrop_MirFunction}; static const _TrDropDesc _tdd_t2277 = {_TR_DK_LIST_PTR, &_tdd_t2276, 0}; &_tdd_t2277; })); }
#line 594 "src/mir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) MirBuilder* MirBuilder_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 456 "src/mir.tr"
    MirBuilder* b = ((MirBuilder*)_tr_obj_alloc(sizeof(MirBuilder)));
#line 457 "src/mir.tr"
    { void* _cfn_t2281 = (void*)((void*)List_ptr_new()); void* _cfo_t2281 = (void*)(b->blocks); b->blocks = (List_ptr*)_cfn_t2281; _tr_ar_coll(_cfo_t2281, ({ static const _TrDropDesc _tdd_t2279 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2280 = {_TR_DK_LIST_PTR, &_tdd_t2279, 0}; &_tdd_t2280; })); }
#line 458 "src/mir.tr"
    b->cur = (-1LL);
#line 459 "src/mir.tr"
    b->complete = true;
#line 460 "src/mir.tr"
    b->in_unsafe = 0LL;
#line 461 "src/mir.tr"
    LiveSet* _cltmp_t2282 = LiveSet_init();
    _tr_obj_release(b->unsafe_pinned, _trdrop_LiveSet);
    b->unsafe_pinned = _cltmp_t2282;
#line 462 "src/mir.tr"
    { void* _cfn_t2284 = (void*)((void*)List_i64_new()); void* _cfo_t2284 = (void*)(b->loop_continue); b->loop_continue = (List_i64*)_cfn_t2284; _tr_ar_coll(_cfo_t2284, ({ static const _TrDropDesc _tdd_t2283 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2283; })); }
#line 463 "src/mir.tr"
    { void* _cfn_t2286 = (void*)((void*)List_i64_new()); void* _cfo_t2286 = (void*)(b->loop_break); b->loop_break = (List_i64*)_cfn_t2286; _tr_ar_coll(_cfo_t2286, ({ static const _TrDropDesc _tdd_t2285 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2285; })); }
#line 464 "src/mir.tr"
    { void* _cfn_t2289 = (void*)((void*)List_ptr_new()); void* _cfo_t2289 = (void*)(b->borrows); b->borrows = (List_ptr*)_cfn_t2289; _tr_ar_coll(_cfo_t2289, ({ static const _TrDropDesc _tdd_t2287 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2288 = {_TR_DK_LIST_PTR, &_tdd_t2287, 0}; &_tdd_t2288; })); }
#line 465 "src/mir.tr"
    { void* _cfn_t2292 = (void*)((void*)List_ptr_new()); void* _cfo_t2292 = (void*)(b->pwrites); b->pwrites = (List_ptr*)_cfn_t2292; _tr_ar_coll(_cfo_t2292, ({ static const _TrDropDesc _tdd_t2290 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2291 = {_TR_DK_LIST_PTR, &_tdd_t2290, 0}; &_tdd_t2291; })); }
#line 466 "src/mir.tr"
    { void* _cfn_t2294 = (void*)((void*)List_ptr_new()); void* _cfo_t2294 = (void*)(b->defers); b->defers = (List_ptr*)_cfn_t2294; _tr_ar_coll(_cfo_t2294, ({ static const _TrDropDesc _tdd_t2293 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2293; })); }
#line 467 "src/mir.tr"
    b->in_defer = 0LL;
#line 468 "src/mir.tr"
    { void* _cfn_t2296 = (void*)((void*)List_i64_new()); void* _cfo_t2296 = (void*)(b->try_catch_targets); b->try_catch_targets = (List_i64*)_cfn_t2296; _tr_ar_coll(_cfo_t2296, ({ static const _TrDropDesc _tdd_t2295 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2295; })); }
#line 469 "src/mir.tr"
    { void* _cfn_t2299 = (void*)((void*)List_ptr_new()); void* _cfo_t2299 = (void*)(b->try_finally_blocks); b->try_finally_blocks = (List_ptr*)_cfn_t2299; _tr_ar_coll(_cfo_t2299, ({ static const _TrDropDesc _tdd_t2297 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t2298 = {_TR_DK_LIST_PTR, &_tdd_t2297, 0}; &_tdd_t2298; })); }
#line 470 "src/mir.tr"
    { void* _cfn_t2301 = (void*)((void*)List_i64_new()); void* _cfo_t2301 = (void*)(b->try_loop_depth); b->try_loop_depth = (List_i64*)_cfn_t2301; _tr_ar_coll(_cfo_t2301, ({ static const _TrDropDesc _tdd_t2300 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2300; })); }
#line 471 "src/mir.tr"
    b->in_finally = 0LL;
#line 472 "src/mir.tr"
    b->anf_count = 0LL;
#line 473 "src/mir.tr"
    TrStr _sfo_t2302 = b->unchecked;
    b->unchecked = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2302);
#line 474 "src/mir.tr"
    b->total = true;
#line 475 "src/mir.tr"
    TrStr _sfo_t2303 = b->non_total_reason;
    b->non_total_reason = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2303);
#line 476 "src/mir.tr"
    b->total_mode = false;
#line 477 "src/mir.tr"
    { void* _cfn_t2305 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2305 = (void*)(b->place_rc); b->place_rc = (TrMap*)_cfn_t2305; _tr_ar_coll(_cfo_t2305, ({ static const _TrDropDesc _tdd_t2304 = {_TR_DK_DICT, 0, 0}; &_tdd_t2304; })); }
#line 478 "src/mir.tr"
    LiveSet* _cltmp_t2306 = LiveSet_init();
    _tr_obj_release(b->raii_pinned, _trdrop_LiveSet);
    b->raii_pinned = _cltmp_t2306;
#line 479 "src/mir.tr"
    { void* _cfn_t2309 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2309 = (void*)(b->ix_canon); b->ix_canon = (TrMap*)_cfn_t2309; _tr_ar_coll(_cfo_t2309, ({ static const _TrDropDesc _tdd_t2307 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2308 = {_TR_DK_DICT, &_tdd_t2307, 0}; &_tdd_t2308; })); }
#line 480 "src/mir.tr"
    { void* _cfn_t2311 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2311 = (void*)(b->ix_stable); b->ix_stable = (TrMap*)_cfn_t2311; _tr_ar_coll(_cfo_t2311, ({ static const _TrDropDesc _tdd_t2310 = {_TR_DK_DICT, 0, 0}; &_tdd_t2310; })); }
#line 481 "src/mir.tr"
    { void* _cfn_t2313 = (void*)((void*)List_TrStr_new()); void* _cfo_t2313 = (void*)(b->ix_facts); b->ix_facts = (List_TrStr*)_cfn_t2313; _tr_ar_coll(_cfo_t2313, ({ static const _TrDropDesc _tdd_t2312 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2312; })); }
#line 482 "src/mir.tr"
    b->ix_off = 0LL;
#line 483 "src/mir.tr"
    { void* _cfn_t2315 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2315 = (void*)(b->ix_loopvar); b->ix_loopvar = (TrMap*)_cfn_t2315; _tr_ar_coll(_cfo_t2315, ({ static const _TrDropDesc _tdd_t2314 = {_TR_DK_DICT, 0, 0}; &_tdd_t2314; })); }
#line 484 "src/mir.tr"
    { void* _cfn_t2317 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2317 = (void*)(b->ix_act); b->ix_act = (TrMap*)_cfn_t2317; _tr_ar_coll(_cfo_t2317, ({ static const _TrDropDesc _tdd_t2316 = {_TR_DK_DICT, 0, 0}; &_tdd_t2316; })); }
#line 485 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 486 "src/mir.tr"
    return b;
}

__attribute__((hot)) void MirBuilder_mark_unchecked(MirBuilder* self, TrStr kind) {
#line 489 "src/mir.tr"
    if (_tr_str_eqv((self->unchecked), (_tr_str_lit_len("", 0LL)))) {
#line 489 "src/mir.tr"
        TrStr _sfo_t2318 = self->unchecked;
        self->unchecked = _tr_str_retain(kind);
        _tr_str_release(_sfo_t2318);
    }
}

__attribute__((hot)) void MirBuilder_mark_non_total(MirBuilder* self, TrStr reason) {
#line 492 "src/mir.tr"
    self->total = false;
#line 493 "src/mir.tr"
    if (_tr_str_eqv((self->non_total_reason), (_tr_str_lit_len("", 0LL)))) {
#line 493 "src/mir.tr"
        TrStr _sfo_t2319 = self->non_total_reason;
        self->non_total_reason = _tr_str_retain(reason);
        _tr_str_release(_sfo_t2319);
    }
}

__attribute__((hot)) TrStr MirBuilder_new_anf_tmp(MirBuilder* self) {
#line 496 "src/mir.tr"
    long long id = self->anf_count;
#line 497 "src/mir.tr"
    self->anf_count = (self->anf_count + 1LL);
#line 498 "src/mir.tr"
    return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(id)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_anf", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
}

__attribute__((hot)) void MirBuilder_record_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 502 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 503 "src/mir.tr"
    TrStr _sfo_t2320 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2320);
#line 504 "src/mir.tr"
    TrStr _sfo_t2321 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2321);
#line 505 "src/mir.tr"
    e->decl_block = self->cur;
#line 506 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 507 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 508 "src/mir.tr"
    TrStr _sfo_t2322 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2322);
#line 509 "src/mir.tr"
    e->via_collection = false;
#line 510 "src/mir.tr"
    e->check_only = false;
#line 511 "src/mir.tr"
    TrStr _sfo_t2323 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2323);
#line 512 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_coll_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive) {
#line 516 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 517 "src/mir.tr"
    TrStr _sfo_t2324 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2324);
#line 518 "src/mir.tr"
    TrStr _sfo_t2325 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2325);
#line 519 "src/mir.tr"
    e->decl_block = self->cur;
#line 520 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 521 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 522 "src/mir.tr"
    TrStr _sfo_t2326 = e->path;
    e->path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2326);
#line 523 "src/mir.tr"
    e->via_collection = true;
#line 524 "src/mir.tr"
    e->check_only = false;
#line 525 "src/mir.tr"
    TrStr _sfo_t2327 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2327);
#line 526 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_path_borrow(MirBuilder* self, TrStr borrower, TrStr source, TrStr path, bool exclusive) {
#line 532 "src/mir.tr"
    BorrowEdge* e = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 533 "src/mir.tr"
    TrStr _sfo_t2328 = e->borrower;
    e->borrower = _tr_str_retain(borrower);
    _tr_str_release(_sfo_t2328);
#line 534 "src/mir.tr"
    TrStr _sfo_t2329 = e->source;
    e->source = _tr_str_retain(source);
    _tr_str_release(_sfo_t2329);
#line 535 "src/mir.tr"
    e->decl_block = self->cur;
#line 536 "src/mir.tr"
    e->decl_idx = MirBuilder_cur_stmt_idx(self);
#line 537 "src/mir.tr"
    e->is_exclusive = exclusive;
#line 538 "src/mir.tr"
    TrStr _sfo_t2330 = e->path;
    e->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2330);
#line 539 "src/mir.tr"
    e->via_collection = true;
#line 540 "src/mir.tr"
    e->check_only = false;
#line 541 "src/mir.tr"
    TrStr _sfo_t2331 = e->chk_path;
    e->chk_path = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2331);
#line 542 "src/mir.tr"
    List_ptr_append(self->borrows, _tr_obj_retain(e));
    _tr_obj_release(e, _trdrop_BorrowEdge);
}

__attribute__((hot)) void MirBuilder_record_pwrite(MirBuilder* self, TrStr root, TrStr path) {
#line 546 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 546 "src/mir.tr"
        return;
    }
#line 547 "src/mir.tr"
    PWrite* w = ((PWrite*)_tr_obj_alloc(sizeof(PWrite)));
#line 548 "src/mir.tr"
    w->block = self->cur;
#line 549 "src/mir.tr"
    w->idx = (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
#line 550 "src/mir.tr"
    TrStr _sfo_t2332 = w->root;
    w->root = _tr_str_retain(root);
    _tr_str_release(_sfo_t2332);
#line 551 "src/mir.tr"
    TrStr _sfo_t2333 = w->path;
    w->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2333);
#line 552 "src/mir.tr"
    List_ptr_append(self->pwrites, _tr_obj_retain(w));
    _tr_obj_release(w, _trdrop_PWrite);
}

__attribute__((hot)) long long MirBuilder_cur_stmt_idx(MirBuilder* self) {
#line 556 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 556 "src/mir.tr"
        return (-1LL);
    }
#line 557 "src/mir.tr"
    return (((MirBlock*)List_ptr_get(self->blocks, self->cur))->stmts->len - 1LL);
}

__attribute__((hot)) long long MirBuilder_new_block(MirBuilder* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 561 "src/mir.tr"
    MirBlock* blk = ((MirBlock*)_tr_obj_alloc(sizeof(MirBlock)));
#line 562 "src/mir.tr"
    blk->id = self->blocks->len;
#line 563 "src/mir.tr"
    { void* _cfn_t2335 = (void*)((void*)List_ptr_new()); void* _cfo_t2335 = (void*)(blk->stmts); blk->stmts = (List_ptr*)_cfn_t2335; _tr_ar_coll(_cfo_t2335, ({ static const _TrDropDesc _tdd_t2334 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2334; })); }
#line 564 "src/mir.tr"
    blk->term = box_mirterm(MirTerm_make_TUnset());
#line 565 "src/mir.tr"
    List_ptr_append(self->blocks, _tr_obj_retain(blk));
#line 566 "src/mir.tr"
    long long _trret214 = blk->id;
    _tr_obj_release(blk, _trdrop_MirBlock);
    return _trret214;
}

__attribute__((hot)) void MirBuilder_push_stmt(MirBuilder* self, MirStmt s) {
#line 569 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 570 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(self->blocks, self->cur));
#line 571 "src/mir.tr"
        ({ __auto_type _ord_t2336 = (box_mirstmt(s)); List_ptr_append(blk->stmts, _ord_t2336); });
#line 575 "src/mir.tr"
        if ((((unsigned long long)(blk->hir_block)) == ((unsigned long long)(0LL)))) {
#line 576 "src/mir.tr"
            HirBlock* _cltmp_t2337 = _tr_obj_retain(self->cur_hb);
            _tr_obj_release(blk->hir_block, _trdrop_HirBlock);
            blk->hir_block = _cltmp_t2337;
        }
    }
}

__attribute__((hot)) void MirBuilder_set_term(MirBuilder* self, MirTerm t) {
#line 579 "src/mir.tr"
    if ((self->cur >= 0LL)) {
#line 580 "src/mir.tr"
        __auto_type _asg_t2338 = box_mirterm(t);
        ((MirBlock*)List_ptr_get(self->blocks, self->cur))->term = _asg_t2338;
    }
}

__attribute__((hot)) bool MirBuilder_terminated(MirBuilder* self) {
#line 585 "src/mir.tr"
    if ((self->cur < 0LL)) {
#line 585 "src/mir.tr"
        return true;
    }
#line 586 "src/mir.tr"
    __auto_type _t2339 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(self->blocks, self->cur))->term);
    if (_t2339.tag == MirTerm_TUnset) {
        return false;
    } else if (1) {
        __auto_type _ = _t2339;
        return true;
    }
}

__attribute__((malloc,returns_nonnull,hot)) LiveSet* LiveSet_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2032 "src/mir.tr"
    LiveSet* s = ((LiveSet*)_tr_obj_alloc(sizeof(LiveSet)));
#line 2033 "src/mir.tr"
    { void* _cfn_t2341 = (void*)((void*)List_TrStr_new()); void* _cfo_t2341 = (void*)(s->items); s->items = (List_TrStr*)_cfn_t2341; _tr_ar_coll(_cfo_t2341, ({ static const _TrDropDesc _tdd_t2340 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2340; })); }
#line 2034 "src/mir.tr"
    return s;
}

__attribute__((hot)) bool LiveSet_has(LiveSet* self, TrStr s) {
#line 2037 "src/mir.tr"
    long long i = 0LL;
#line 2038 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2039 "src/mir.tr"
        if (({ TrStr _cmpa_t2342 = (List_TrStr_get(self->items, i)); TrStr _cmpb_t2343 = (s); _Bool _cmpr_t2344 = _tr_str_eqv(_cmpa_t2342, _cmpb_t2343); _tr_str_release(_cmpa_t2342); _cmpr_t2344; })) {
#line 2039 "src/mir.tr"
            return true;
        }
#line 2040 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2041 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool LiveSet_add(LiveSet* self, TrStr s) {
#line 2044 "src/mir.tr"
    if (LiveSet_has(self, s)) {
#line 2044 "src/mir.tr"
        return false;
    }
#line 2045 "src/mir.tr"
    List_TrStr_append(self->items, s);
#line 2046 "src/mir.tr"
    return true;
}

__attribute__((hot)) bool LiveSet_union_in(LiveSet* self, LiveSet* other) {
#line 2050 "src/mir.tr"
    bool changed = false;
#line 2051 "src/mir.tr"
    long long i = 0LL;
#line 2052 "src/mir.tr"
    while ((i < other->items->len)) {
#line 2053 "src/mir.tr"
        if (({ TrStr _at_t2345 = (List_TrStr_get(other->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2345)); _tr_str_release(_at_t2345); _wr; })) {
#line 2053 "src/mir.tr"
            changed = true;
        }
#line 2054 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2055 "src/mir.tr"
    return changed;
}

__attribute__((hot)) bool LiveSet_union_except(LiveSet* self, LiveSet* src, LiveSet* block) {
#line 2059 "src/mir.tr"
    bool changed = false;
#line 2060 "src/mir.tr"
    long long i = 0LL;
#line 2061 "src/mir.tr"
    while ((i < src->items->len)) {
#line 2062 "src/mir.tr"
        if (({ TrStr _at_t2346 = (List_TrStr_get(src->items, i)); __auto_type _wr = ((!LiveSet_has(block, _at_t2346))); _tr_str_release(_at_t2346); _wr; })) {
#line 2063 "src/mir.tr"
            if (({ TrStr _at_t2347 = (List_TrStr_get(src->items, i)); __auto_type _wr = (LiveSet_add(self, _at_t2347)); _tr_str_release(_at_t2347); _wr; })) {
#line 2063 "src/mir.tr"
                changed = true;
            }
        }
#line 2064 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2065 "src/mir.tr"
    return changed;
}

__attribute__((hot)) LiveSet* LiveSet_clone(LiveSet* self) {
#line 2068 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 2069 "src/mir.tr"
    long long i = 0LL;
#line 2070 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2071 "src/mir.tr"
        ({ TrStr _ord_t2348 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2348); _tr_str_release(_ord_t2348); });
#line 2072 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2073 "src/mir.tr"
    return r;
}

__attribute__((hot)) void LiveSet_retain_common(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2077 "src/mir.tr"
    List_TrStr* keep = (void*)List_TrStr_new();
#line 2078 "src/mir.tr"
    long long i = 0LL;
#line 2079 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2080 "src/mir.tr"
        if (({ TrStr _at_t2350 = (List_TrStr_get(self->items, i)); __auto_type _wr = (LiveSet_has(other, _at_t2350)); _tr_str_release(_at_t2350); _wr; })) {
#line 2080 "src/mir.tr"
            ({ TrStr _at_t2351 = (List_TrStr_get(self->items, i)); List_TrStr_append(keep, _at_t2351); _tr_str_release(_at_t2351); });
        }
#line 2081 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2082 "src/mir.tr"
    { void* _cfn_t2353 = (void*)(((List_TrStr*)_tr_coll_retain(keep))); void* _cfo_t2353 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2353; _tr_ar_coll(_cfo_t2353, ({ static const _TrDropDesc _tdd_t2352 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2352; })); }
    List_TrStr_free(keep);
}

__attribute__((hot)) bool LiveSet_equals(LiveSet* self, LiveSet* other) {
#line 2085 "src/mir.tr"
    if ((self->items->len != other->items->len)) {
#line 2085 "src/mir.tr"
        return false;
    }
#line 2086 "src/mir.tr"
    long long i = 0LL;
#line 2087 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2088 "src/mir.tr"
        if (({ TrStr _at_t2354 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2354))); _tr_str_release(_at_t2354); _wr; })) {
#line 2088 "src/mir.tr"
            return false;
        }
#line 2089 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2090 "src/mir.tr"
    return true;
}

__attribute__((hot)) void LiveSet_set_to(LiveSet* self, LiveSet* other) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2095 "src/mir.tr"
    List_TrStr* fresh = (void*)List_TrStr_new();
#line 2096 "src/mir.tr"
    long long i = 0LL;
#line 2097 "src/mir.tr"
    while ((i < other->items->len)) {
#line 2098 "src/mir.tr"
        ({ TrStr _at_t2356 = (List_TrStr_get(other->items, i)); List_TrStr_append(fresh, _at_t2356); _tr_str_release(_at_t2356); });
#line 2099 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2100 "src/mir.tr"
    { void* _cfn_t2358 = (void*)(((List_TrStr*)_tr_coll_retain(fresh))); void* _cfo_t2358 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2358; _tr_ar_coll(_cfo_t2358, ({ static const _TrDropDesc _tdd_t2357 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2357; })); }
    List_TrStr_free(fresh);
}

__attribute__((hot)) void LiveSet__tr_fn_remove(LiveSet* self, TrStr s) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2103 "src/mir.tr"
    List_TrStr* keep = (void*)List_TrStr_new();
#line 2104 "src/mir.tr"
    long long i = 0LL;
#line 2105 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2106 "src/mir.tr"
        if (({ TrStr _cmpa_t2360 = (List_TrStr_get(self->items, i)); TrStr _cmpb_t2361 = (s); _Bool _cmpr_t2362 = !_tr_str_eqv(_cmpa_t2360, _cmpb_t2361); _tr_str_release(_cmpa_t2360); _cmpr_t2362; })) {
#line 2106 "src/mir.tr"
            ({ TrStr _at_t2363 = (List_TrStr_get(self->items, i)); List_TrStr_append(keep, _at_t2363); _tr_str_release(_at_t2363); });
        }
#line 2107 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2108 "src/mir.tr"
    { void* _cfn_t2365 = (void*)(((List_TrStr*)_tr_coll_retain(keep))); void* _cfo_t2365 = (void*)(self->items); self->items = (List_TrStr*)_cfn_t2365; _tr_ar_coll(_cfo_t2365, ({ static const _TrDropDesc _tdd_t2364 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2364; })); }
    List_TrStr_free(keep);
}

__attribute__((hot)) LiveSet* LiveSet_minus(LiveSet* self, LiveSet* other) {
#line 2112 "src/mir.tr"
    LiveSet* r = LiveSet_init();
#line 2113 "src/mir.tr"
    long long i = 0LL;
#line 2114 "src/mir.tr"
    while ((i < self->items->len)) {
#line 2115 "src/mir.tr"
        if (({ TrStr _at_t2366 = (List_TrStr_get(self->items, i)); __auto_type _wr = ((!LiveSet_has(other, _at_t2366))); _tr_str_release(_at_t2366); _wr; })) {
#line 2115 "src/mir.tr"
            ({ TrStr _ord_t2367 = (List_TrStr_get(self->items, i)); List_TrStr_append(r->items, _ord_t2367); _tr_str_release(_ord_t2367); });
        }
#line 2116 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2117 "src/mir.tr"
    return r;
}

__attribute__((malloc,returns_nonnull,hot)) MirSummary* MirSummary_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3188 "src/mir.tr"
    MirSummary* s = ((MirSummary*)_tr_obj_alloc(sizeof(MirSummary)));
#line 3189 "src/mir.tr"
    { void* _cfn_t2369 = (void*)(_tr_dict_new(64LL)); void* _cfo_t2369 = (void*)(s->consumes); s->consumes = (TrMap*)_cfn_t2369; _tr_ar_coll(_cfo_t2369, ({ static const _TrDropDesc _tdd_t2368 = {_TR_DK_DICT, 0, 0}; &_tdd_t2368; })); }
#line 3190 "src/mir.tr"
    { void* _cfn_t2371 = (void*)(_tr_dict_new(64LL)); void* _cfo_t2371 = (void*)(s->returns_owned); s->returns_owned = (TrMap*)_cfn_t2371; _tr_ar_coll(_cfo_t2371, ({ static const _TrDropDesc _tdd_t2370 = {_TR_DK_DICT, 0, 0}; &_tdd_t2370; })); }
#line 3191 "src/mir.tr"
    s->param_count = 0LL;
#line 3192 "src/mir.tr"
    s->borrowed_count = 0LL;
#line 3193 "src/mir.tr"
    s->consumed_count = 0LL;
#line 3194 "src/mir.tr"
    s->owned_ret_count = 0LL;
#line 3195 "src/mir.tr"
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
        __auto_type _t2372 = _TR_PTR_DEREF(cur);
        if (_t2372.tag == HirExpr_EIdent) {
            __auto_type n = _t2372.data.EIdent.name;
            TrStr _trret204 = _tr_str_retain(n);
            return _trret204;
        } else if (_t2372.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2372.data.EPropAccess.obj;
            cur = o;
        } else if (_t2372.tag == HirExpr_EIndex) {
            __auto_type o = _t2372.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2372;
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
        __auto_type _t2374 = _TR_PTR_DEREF(cur);
        if (_t2374.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2374.data.EPropAccess.obj;
__auto_type prop = _t2374.data.EPropAccess.prop;
#line 48 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 49 "src/mir.tr"
            cur = o;
        } else if (_t2374.tag == HirExpr_EIndex) {
            __auto_type o = _t2374.data.EIndex.obj;
__auto_type ix = _t2374.data.EIndex._tr_v_index;
#line 51 "src/mir.tr"
            ({ TrStr _at_t2375 = (_pl_index_seg(ix)); List_TrStr_append(segs, _at_t2375); _tr_str_release(_at_t2375); });
#line 52 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2374;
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
            ({ TrStr _ap_t2376 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2376); });
        }
#line 59 "src/mir.tr"
        ({ TrStr _ap_t2377 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2377); _tr_str_release(_ap_t2377); });
#line 60 "src/mir.tr"
        i = (i - 1LL);
    }
#line 61 "src/mir.tr"
    TrStr _trret205 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret205;
}

__attribute__((hot)) TrStr _pl_index_seg(HirExpr* ix) {
#line 66 "src/mir.tr"
    if ((((unsigned long long)(ix)) == ((unsigned long long)(0LL)))) {
#line 66 "src/mir.tr"
        return _tr_str_lit_len("[]", 2LL);
    }
#line 67 "src/mir.tr"
    __auto_type _t2378 = _TR_PTR_DEREF(ix);
    if (_t2378.tag == HirExpr_ELitInt) {
        __auto_type v = _t2378.data.ELitInt.val;
#line 69 "src/mir.tr"
        if ((v >= 0LL)) {
#line 69 "src/mir.tr"
            return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(v)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        }
    } else if (1) {
        __auto_type _ = _t2378;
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
        if ((((at > 0LL) && ({ TrStr _ord_t2379 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = (_tr_dict_contains(b->ix_loopvar, _tr_strz(_ord_t2379))); _tr_str_release(_ord_t2379); _wr; })) && ({ TrStr _at_t2380 = (_tr_str_slicev((k), 0LL, at)); __auto_type _wr = ((!_ix_loop_active(b, _at_t2380))); _tr_str_release(_at_t2380); _wr; }))) {
#line 97 "src/mir.tr"
            _tr_str_release(k);
            return _tr_str_lit_len("", 0LL);
        }
#line 98 "src/mir.tr"
        TrStr _trret206 = _tr_str_retain(k);
        _tr_str_release(k);
        return _trret206;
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
    __auto_type _t2381 = _TR_PTR_DEREF(ix);
    if (_t2381.tag == HirExpr_EIdent) {
        __auto_type n = _t2381.data.EIdent.name;
#line 106 "src/mir.tr"
        TrStr _trret207 = _ix_name_key(b, n);
        return _trret207;
    } else if (_t2381.tag == HirExpr_EBinOp) {
        __auto_type op = _t2381.data.EBinOp.op;
__auto_type l = _t2381.data.EBinOp.left;
__auto_type r = _t2381.data.EBinOp.right;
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
        __auto_type _t2382 = _TR_PTR_DEREF(l);
        if (_t2382.tag == HirExpr_EIdent) {
            __auto_type ln = _t2382.data.EIdent.name;
#line 114 "src/mir.tr"
            TrStr _strtmp_t2383 = _ix_name_key(b, ln);
            _tr_str_release(kn);
            kn = _strtmp_t2383;
        } else if (_t2382.tag == HirExpr_ELitInt) {
            __auto_type lv = _t2382.data.ELitInt.val;
#line 116 "src/mir.tr"
            if (_tr_str_eqv((op), (_tr_str_lit_len("+", 1LL)))) {
#line 117 "src/mir.tr"
                kc = lv;
#line 118 "src/mir.tr"
                have_c = true;
            }
        } else if (1) {
            __auto_type _ = _t2382;
            /* pass */
        }
#line 120 "src/mir.tr"
        __auto_type _t2384 = _TR_PTR_DEREF(r);
        if (_t2384.tag == HirExpr_EIdent) {
            __auto_type rn = _t2384.data.EIdent.name;
#line 122 "src/mir.tr"
            if ((_tr_str_eqv((kn), (_tr_str_lit_len("", 0LL))) && have_c)) {
#line 122 "src/mir.tr"
                TrStr _strtmp_t2385 = _ix_name_key(b, rn);
                _tr_str_release(kn);
                kn = _strtmp_t2385;
            } else {
#line 123 "src/mir.tr"
                _tr_str_release(kn);
                return _tr_str_lit_len("", 0LL);
            }
        } else if (_t2384.tag == HirExpr_ELitInt) {
            __auto_type rv = _t2384.data.ELitInt.val;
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
            __auto_type _ = _t2384;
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
        TrStr _trret208 = ({ __auto_type _ord_t2387 = (({ TrStr _tr_cl = (_tr_str_slicev((kn), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _rt_t2386 = (_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2387); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)((_tr_str_to_int(_tr_strz(_tr_str_slicev((kn), (at + 1LL), _tr_str_lenv((kn))))) + kc))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_rt_t2386); _wr; });
        _tr_str_release(kn);
        return _trret208;
    } else if (1) {
        __auto_type _ = _t2381;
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
        TrStr _trret209 = _pl_index_seg(ix);
        _tr_str_release(k);
        return _trret209;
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
        if (({ TrStr _cmpa_t2388 = (_tr_str_slicev((f), 0LL, bang)); TrStr _cmpb_t2389 = (k); _Bool _cmpr_t2390 = _tr_str_eqv(_cmpa_t2388, _cmpb_t2389); _tr_str_release(_cmpa_t2388); _cmpr_t2390; })) {
#line 144 "src/mir.tr"
            ({ TrStr _ap_t2391 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2392 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); _tr_str_append(&seg, _ap_t2391); _tr_str_append(&seg, _ap_t2392); _tr_str_release(_ap_t2392); });
        } else if (({ TrStr _cmpa_t2393 = (_tr_str_slicev((f), (bang + 1LL), _tr_str_lenv((f)))); TrStr _cmpb_t2394 = (k); _Bool _cmpr_t2395 = _tr_str_eqv(_cmpa_t2393, _cmpb_t2394); _tr_str_release(_cmpa_t2393); _cmpr_t2395; })) {
#line 145 "src/mir.tr"
            ({ TrStr _ap_t2396 = (_tr_str_lit_len("#", 1LL)); TrStr _ap_t2397 = (_tr_str_slicev((f), 0LL, bang)); _tr_str_append(&seg, _ap_t2396); _tr_str_append(&seg, _ap_t2397); _tr_str_release(_ap_t2397); });
        }
#line 146 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(f);
    }
#line 147 "src/mir.tr"
    TrStr _trret210 = _tr_strx_concatv((seg), (_tr_str_lit_len("]", 1LL)));
    _tr_str_release(k);
    _tr_str_release(seg);
    return _trret210;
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
        __auto_type _t2399 = _TR_PTR_DEREF(cur);
        if (_t2399.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2399.data.EPropAccess.obj;
__auto_type prop = _t2399.data.EPropAccess.prop;
#line 157 "src/mir.tr"
            List_TrStr_append(segs, prop);
#line 158 "src/mir.tr"
            cur = o;
        } else if (_t2399.tag == HirExpr_EIndex) {
            __auto_type o = _t2399.data.EIndex.obj;
__auto_type ix = _t2399.data.EIndex._tr_v_index;
#line 160 "src/mir.tr"
            ({ TrStr _at_t2400 = (_pl_index_seg_b(b, ix)); List_TrStr_append(segs, _at_t2400); _tr_str_release(_at_t2400); });
#line 161 "src/mir.tr"
            cur = o;
        } else if (1) {
            __auto_type _ = _t2399;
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
            ({ TrStr _ap_t2401 = (_tr_str_lit_len(".", 1LL)); _tr_str_append(&out, _ap_t2401); });
        }
#line 168 "src/mir.tr"
        ({ TrStr _ap_t2402 = (List_TrStr_get(segs, i)); _tr_str_append(&out, _ap_t2402); _tr_str_release(_ap_t2402); });
#line 169 "src/mir.tr"
        i = (i - 1LL);
    }
#line 170 "src/mir.tr"
    TrStr _trret211 = _tr_str_retain(out);
    List_TrStr_free(segs);
    _tr_str_release(out);
    return _trret211;
}

__attribute__((hot)) TrStr _pl_path_bl(MirBuilder* b, HirExpr* e) {
#line 174 "src/mir.tr"
    b->ix_loop_ok = 1LL;
#line 175 "src/mir.tr"
    TrStr p = _pl_path_b(b, e);
#line 176 "src/mir.tr"
    b->ix_loop_ok = 0LL;
#line 177 "src/mir.tr"
    TrStr _trret212 = _tr_str_retain(p);
    _tr_str_release(p);
    return _trret212;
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
    __auto_type _t2403 = _TR_PTR_DEREF(it);
    if (_t2403.tag == HirExpr_ERange) {
        __auto_type rs = _t2403.data.ERange.start;
__auto_type re = _t2403.data.ERange.end;
__auto_type inc = _t2403.data.ERange.inclusive;
#line 188 "src/mir.tr"
        if ((!inc)) {
#line 189 "src/mir.tr"
            lo = rs;
#line 190 "src/mir.tr"
            hi = re;
        }
    } else if (_t2403.tag == HirExpr_ECall) {
        __auto_type cf = _t2403.data.ECall.callee;
__auto_type cargs = _t2403.data.ECall.args;
#line 192 "src/mir.tr"
        __auto_type _t2404 = _TR_PTR_DEREF(cf);
        if (_t2404.tag == HirExpr_EIdent) {
            __auto_type cn = _t2404.data.EIdent.name;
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
            __auto_type _ = _t2404;
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t2403;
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
        long long m = ({ TrStr _rt_t2405 = (_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((klo), (at + 1LL), _tr_str_lenv((klo)))))); _tr_str_release(_rt_t2405); _wr; });
#line 209 "src/mir.tr"
        long long t = 0LL;
#line 210 "src/mir.tr"
        while (((t < m) && (t < 8LL))) {
#line 211 "src/mir.tr"
            ({ __auto_type _ord_t2406 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((klo), 0LL, at)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2407 = (({ TrStr _tr_cl = (_ord_t2406); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2407); _tr_str_release(_ord_t2407); });
#line 212 "src/mir.tr"
            t = (t + 1LL);
        }
    }
#line 213 "src/mir.tr"
    if ((!_tr_str_eqv((khi), (_tr_str_lit_len("", 0LL))))) {
#line 214 "src/mir.tr"
        long long at2 = _tr_str_index_ofv((khi), (_tr_str_lit_len("@", 1LL)));
#line 215 "src/mir.tr"
        long long m2 = ({ TrStr _rt_t2408 = (_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))); __auto_type _wr = (_tr_str_to_int(_tr_strz(_tr_str_slicev((khi), (at2 + 1LL), _tr_str_lenv((khi)))))); _tr_str_release(_rt_t2408); _wr; });
#line 216 "src/mir.tr"
        long long t2 = m2;
#line 217 "src/mir.tr"
        while ((t2 < (m2 + 3LL))) {
#line 218 "src/mir.tr"
            ({ __auto_type _ord_t2409 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((kv), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cr = (_tr_str_slicev((khi), 0LL, at2)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2410 = (({ TrStr _tr_cl = (_ord_t2409); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(t2)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(b->ix_facts, _ord_t2410); _tr_str_release(_ord_t2410); });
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
    __auto_type _t2411 = _TR_PTR_DEREF(c);
    if (_t2411.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2411.data.EUnaryOp.op;
__auto_type inner = _t2411.data.EUnaryOp.expr;
#line 227 "src/mir.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL))) || _tr_str_eqv((op), (_tr_str_lit_len("!", 1LL))))) {
#line 227 "src/mir.tr"
            _ix_cond_facts(b, inner, (!want));
        }
    } else if (_t2411.tag == HirExpr_EBinOp) {
        __auto_type op = _t2411.data.EBinOp.op;
__auto_type l = _t2411.data.EBinOp.left;
__auto_type r = _t2411.data.EBinOp.right;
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
            ({ TrStr _at_t2412 = (({ TrStr _tr_cl = (_tr_strx_concatv((kl), (_tr_str_lit_len("!", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kr)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(b->ix_facts, _at_t2412); _tr_str_release(_at_t2412); });
        }
        _tr_str_release(kl);
        _tr_str_release(kr);
    } else if (1) {
        __auto_type _ = _t2411;
        /* pass */
    }
}

__attribute__((hot)) bool _pl_sym_distinct(TrStr a, TrStr b) {
#line 244 "src/mir.tr"
    List_TrStr* pa = ({ TrStr _rt_t2413 = (_tr_str_slicev((a), 2LL, (_tr_str_lenv((a)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2413), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2413); _wr; });
#line 245 "src/mir.tr"
    List_TrStr* pb = ({ TrStr _rt_t2415 = (_tr_str_slicev((b), 2LL, (_tr_str_lenv((b)) - 1LL))); __auto_type _wr = (_tr_str_splitv((_rt_t2415), (_tr_str_lit_len("#", 1LL)))); _tr_str_release(_rt_t2415); _wr; });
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
    if ((((aa > 0LL) && (ab > 0LL)) && ({ __auto_type _ord_t2417 = (_tr_str_slicev((ka), 0LL, aa)); __auto_type _wr = (({ TrStr _cmpa_t2418 = (_ord_t2417); TrStr _cmpb_t2419 = (_tr_str_slicev((kb), 0LL, ab)); _Bool _cmpr_t2420 = _tr_str_eqv(_cmpa_t2418, _cmpb_t2419); _tr_str_release(_cmpa_t2418); _tr_str_release(_cmpb_t2419); _cmpr_t2420; })); _wr; }))) {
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
        if (({ TrStr _cmpa_t2421 = (List_TrStr_get(pa, i)); TrStr _cmpb_t2422 = (kb); _Bool _cmpr_t2423 = _tr_str_eqv(_cmpa_t2421, _cmpb_t2422); _tr_str_release(_cmpa_t2421); _cmpr_t2423; })) {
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
        if (({ TrStr _cmpa_t2424 = (List_TrStr_get(pb, i)); TrStr _cmpb_t2425 = (ka); _Bool _cmpr_t2426 = _tr_str_eqv(_cmpa_t2424, _cmpb_t2425); _tr_str_release(_cmpa_t2424); _cmpr_t2426; })) {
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
        if (({ TrStr _at_t2427 = (List_TrStr_get(sa, i)); TrStr _at_t2428 = (List_TrStr_get(sb, i)); __auto_type _wr = ((!_pl_seg_may_alias(_at_t2427, _at_t2428))); _tr_str_release(_at_t2427); _tr_str_release(_at_t2428); _wr; })) {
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
    __auto_type _t2429 = _TR_PTR_DEREF(val);
    if (_t2429.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2429.data.EMethodCall.obj;
__auto_type method = _t2429.data.EMethodCall.method;
#line 298 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 298 "src/mir.tr"
            return false;
        }
#line 299 "src/mir.tr"
        __auto_type _t2430 = _TR_PTR_DEREF(obj);
        if (_t2430.tag == HirExpr_EIdent) {
            __auto_type onm = _t2430.data.EIdent.name;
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
            return ({ TrStr _dkt_t2431 = (({ TrStr _tr_cl = (_tr_strx_concatv((hir_expr_type(obj)->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2431))); _tr_str_release(_dkt_t2431); _wr; });
        } else if (_t2430.tag == HirExpr_EPropAccess) {
#line 307 "src/mir.tr"
            if (({ TrStr _cmpa_t2432 = (_pl_root(obj)); TrStr _cmpb_t2433 = (source); _Bool _cmpr_t2434 = !_tr_str_eqv(_cmpa_t2432, _cmpb_t2433); _tr_str_release(_cmpa_t2432); _cmpr_t2434; })) {
#line 307 "src/mir.tr"
                return false;
            }
#line 308 "src/mir.tr"
            if (({ TrStr _at_t2435 = (_pl_path(obj)); __auto_type _wr = ((!_pl_overlap(_at_t2435, bpath))); _tr_str_release(_at_t2435); _wr; })) {
#line 308 "src/mir.tr"
                return false;
            }
#line 309 "src/mir.tr"
            TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 310 "src/mir.tr"
            if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 311 "src/mir.tr"
                bool _trret213 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
                _tr_str_release(tn);
                return _trret213;
            }
#line 312 "src/mir.tr"
            { bool _pr_ret_t2437 = (({ TrStr _dkt_t2436 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2436))); _tr_str_release(_dkt_t2436); _wr; })); _tr_str_release(tn); return _pr_ret_t2437; }
        } else if (1) {
            __auto_type _ = _t2430;
            return false;
        }
    } else if (1) {
        __auto_type _ = _t2429;
        return false;
    }
}

__attribute__((hot)) MirStmt* box_mirstmt(MirStmt s) {
#line 335 "src/mir.tr"
    { /* unsafe block */
#line 336 "src/mir.tr"
        MirStmt* p = ((MirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(MirStmt)));
#line 337 "src/mir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 338 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) MirTerm* box_mirterm(MirTerm t) {
#line 341 "src/mir.tr"
    { /* unsafe block */
#line 342 "src/mir.tr"
        MirTerm* p = ((MirTerm*)_tr_c_calloc((size_t)(1LL), sizeof(MirTerm)));
#line 343 "src/mir.tr"
        (_TR_PTR_DEREF(p) = t);
#line 344 "src/mir.tr"
        return p;
    }
}

__attribute__((hot)) void _ix_count(MirBuilder* b, TrStr n) {
#line 599 "src/mir.tr"
    if (_tr_dict_contains(b->ix_stable, _tr_strz(n))) {
#line 599 "src/mir.tr"
        ({ __auto_type _ord_t2438 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(n))) + 1LL)); _tr_dict_set(b->ix_stable, _tr_strz(n), _ord_t2438); });
    } else {
#line 600 "src/mir.tr"
        _tr_dict_set(b->ix_stable, _tr_strz(n), 1LL);
    }
}

__attribute__((hot)) void _ix_scan(MirBuilder* b, HirBlock* hb) {
#line 603 "src/mir.tr"
    long long i = 0LL;
#line 604 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 605 "src/mir.tr"
        _ix_scan_stmt(b, ((HirStmt*)List_ptr_get(hb->stmts, i)));
#line 606 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _ix_scan_stmt(MirBuilder* b, HirStmt* sp) {
#line 609 "src/mir.tr"
    if ((((unsigned long long)(sp)) == ((unsigned long long)(0LL)))) {
#line 609 "src/mir.tr"
        return;
    }
#line 610 "src/mir.tr"
    __auto_type _t2439 = _TR_PTR_DEREF(sp);
    if (_t2439.tag == HirStmt_SLet) {
        __auto_type n = _t2439.data.SLet.name;
        _ix_count(b, n);
    } else if (_t2439.tag == HirStmt_SMultiLet) {
        __auto_type ns = _t2439.data.SMultiLet.names;
#line 613 "src/mir.tr"
        long long k = 0LL;
#line 614 "src/mir.tr"
        while ((k < ns->len)) {
#line 615 "src/mir.tr"
            ({ TrStr _at_t2440 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2440); _tr_str_release(_at_t2440); });
#line 616 "src/mir.tr"
            ({ TrStr _at_t2441 = (List_TrStr_get(ns, k)); _ix_count(b, _at_t2441); _tr_str_release(_at_t2441); });
#line 617 "src/mir.tr"
            k = (k + 1LL);
        }
    } else if (_t2439.tag == HirStmt_SIf) {
        __auto_type t = _t2439.data.SIf.then_b;
__auto_type e = _t2439.data.SIf.else_b;
#line 619 "src/mir.tr"
        _ix_scan(b, t);
#line 620 "src/mir.tr"
        _ix_scan(b, e);
    } else if (_t2439.tag == HirStmt_SWhile) {
        __auto_type body = _t2439.data.SWhile.body;
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SFor) {
        __auto_type v = _t2439.data.SFor.var;
__auto_type body = _t2439.data.SFor.body;
#line 623 "src/mir.tr"
        _ix_count(b, v);
#line 624 "src/mir.tr"
        _ix_count(b, v);
#line 625 "src/mir.tr"
        if (_tr_dict_contains(b->ix_loopvar, _tr_strz(v))) {
#line 625 "src/mir.tr"
            ({ __auto_type _ord_t2442 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_loopvar, _tr_strz(v))) + 1LL)); _tr_dict_set(b->ix_loopvar, _tr_strz(v), _ord_t2442); });
        } else {
#line 626 "src/mir.tr"
            _tr_dict_set(b->ix_loopvar, _tr_strz(v), 1LL);
        }
#line 627 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SForUnpack) {
        __auto_type vs = _t2439.data.SForUnpack.vars;
__auto_type body = _t2439.data.SForUnpack.body;
#line 629 "src/mir.tr"
        long long k2 = 0LL;
#line 630 "src/mir.tr"
        while ((k2 < vs->len)) {
#line 631 "src/mir.tr"
            ({ TrStr _at_t2443 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2443); _tr_str_release(_at_t2443); });
#line 632 "src/mir.tr"
            ({ TrStr _at_t2444 = (List_TrStr_get(vs, k2)); _ix_count(b, _at_t2444); _tr_str_release(_at_t2444); });
#line 633 "src/mir.tr"
            k2 = (k2 + 1LL);
        }
#line 634 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SMatch) {
        __auto_type arms = _t2439.data.SMatch.arms;
#line 636 "src/mir.tr"
        long long k3 = 0LL;
#line 637 "src/mir.tr"
        while ((k3 < arms->len)) {
#line 638 "src/mir.tr"
            _ix_scan(b, ((HirMatchArm*)List_ptr_get(arms, k3))->body);
#line 639 "src/mir.tr"
            k3 = (k3 + 1LL);
        }
    } else if (_t2439.tag == HirStmt_STry) {
        __auto_type tb = _t2439.data.STry.try_body;
__auto_type cs = _t2439.data.STry.catches;
__auto_type fb = _t2439.data.STry.finally_b;
#line 641 "src/mir.tr"
        _ix_scan(b, tb);
#line 642 "src/mir.tr"
        long long k4 = 0LL;
#line 643 "src/mir.tr"
        while ((k4 < cs->len)) {
#line 644 "src/mir.tr"
            HirCatchClause* cc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(cs, k4)));
#line 645 "src/mir.tr"
            ({ TrStr _apt_t2445 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2445); _tr_str_release(_apt_t2445); });
#line 646 "src/mir.tr"
            ({ TrStr _apt_t2446 = _tr_str_retain(cc->err_name); _ix_count(b, _apt_t2446); _tr_str_release(_apt_t2446); });
#line 647 "src/mir.tr"
            _ix_scan(b, cc->body);
#line 648 "src/mir.tr"
            k4 = (k4 + 1LL);
        }
#line 649 "src/mir.tr"
        _ix_scan(b, fb);
    } else if (_t2439.tag == HirStmt_SWith) {
        __auto_type als = _t2439.data.SWith.aliases;
__auto_type body = _t2439.data.SWith.body;
#line 651 "src/mir.tr"
        long long k5 = 0LL;
#line 652 "src/mir.tr"
        while ((k5 < als->len)) {
#line 653 "src/mir.tr"
            ({ TrStr _at_t2447 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2447); _tr_str_release(_at_t2447); });
#line 654 "src/mir.tr"
            ({ TrStr _at_t2448 = (List_TrStr_get(als, k5)); _ix_count(b, _at_t2448); _tr_str_release(_at_t2448); });
#line 655 "src/mir.tr"
            k5 = (k5 + 1LL);
        }
#line 656 "src/mir.tr"
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2439.data.SUnsafe.body;
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_STaskGroup) {
        __auto_type body = _t2439.data.STaskGroup.body;
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SGpuBlock) {
        __auto_type body = _t2439.data.SGpuBlock.body;
        _ix_scan(b, body);
    } else if (_t2439.tag == HirStmt_SDefer) {
        __auto_type ds = _t2439.data.SDefer.stmt;
        _ix_scan_stmt(b, ds);
    } else if (_t2439.tag == HirStmt_SChanSelect) {
        __auto_type arms2 = _t2439.data.SChanSelect.cases;
#line 662 "src/mir.tr"
        long long k6 = 0LL;
#line 663 "src/mir.tr"
        while ((k6 < arms2->len)) {
#line 664 "src/mir.tr"
            HirChanSelectArm* sa = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(arms2, k6)));
#line 665 "src/mir.tr"
            if ((!_tr_str_eqv((sa->var_name), (_tr_str_lit_len("", 0LL))))) {
#line 666 "src/mir.tr"
                ({ TrStr _apt_t2449 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2449); _tr_str_release(_apt_t2449); });
#line 667 "src/mir.tr"
                ({ TrStr _apt_t2450 = _tr_str_retain(sa->var_name); _ix_count(b, _apt_t2450); _tr_str_release(_apt_t2450); });
            }
#line 668 "src/mir.tr"
            _ix_scan(b, sa->body);
#line 669 "src/mir.tr"
            k6 = (k6 + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2439;
        /* pass */
    }
}

__attribute__((hot)) bool _ix_block_exits(HirBlock* hb) {
#line 674 "src/mir.tr"
    long long i = (hb->stmts->len - 1LL);
#line 675 "src/mir.tr"
    while ((i >= 0LL)) {
#line 676 "src/mir.tr"
        __auto_type _t2451 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(hb->stmts, i)));
        if (_t2451.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2451.data.SLineMarker.n;
            /* pass */
        } else if (_t2451.tag == HirStmt_SReturn) {
            __auto_type _ = _t2451.data.SReturn.val;
            return true;
        } else if (_t2451.tag == HirStmt_SRaise) {
            __auto_type _ = _t2451.data.SRaise.val;
            return true;
        } else if (_t2451.tag == HirStmt_SBreak) {
            __auto_type _ = _t2451.data.SBreak.val;
            return true;
        } else if (_t2451.tag == HirStmt_SContinue) {
            return true;
        } else if (1) {
            __auto_type _ = _t2451;
            return false;
        }
#line 683 "src/mir.tr"
        i = (i - 1LL);
    }
#line 684 "src/mir.tr"
    return false;
}

__attribute__((hot)) void lower_enclosing_finallies(MirBuilder* b, long long min_loop_depth) {
#line 689 "src/mir.tr"
    if (((b->try_finally_blocks->len == 0LL) || (b->in_finally > 0LL))) {
#line 689 "src/mir.tr"
        return;
    }
#line 690 "src/mir.tr"
    b->in_finally = (b->in_finally + 1LL);
#line 691 "src/mir.tr"
    long long fi = (b->try_finally_blocks->len - 1LL);
#line 692 "src/mir.tr"
    while ((fi >= 0LL)) {
#line 693 "src/mir.tr"
        if ((List_i64_get(b->try_loop_depth, fi) < min_loop_depth)) {
#line 693 "src/mir.tr"
            break;
        }
#line 694 "src/mir.tr"
        HirBlock* fb = ((HirBlock*)List_ptr_get(b->try_finally_blocks, fi));
#line 695 "src/mir.tr"
        if ((fb->stmts->len > 0LL)) {
#line 696 "src/mir.tr"
            lower_stmts(b, fb);
#line 697 "src/mir.tr"
            if (MirBuilder_terminated(b)) {
#line 697 "src/mir.tr"
                b->cur = MirBuilder_new_block(b);
            }
        }
#line 698 "src/mir.tr"
        fi = (fi - 1LL);
    }
#line 699 "src/mir.tr"
    b->in_finally = (b->in_finally - 1LL);
}

__attribute__((hot)) bool _expr_has_cf(HirExpr* e) {
#line 702 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 702 "src/mir.tr"
        return false;
    }
#line 703 "src/mir.tr"
    __auto_type _t2452 = _TR_PTR_DEREF(e);
    if (_t2452.tag == HirExpr_ETryExpr) {
        return true;
    } else if (_t2452.tag == HirExpr_EDo) {
        return true;
    } else if (_t2452.tag == HirExpr_EMatchExpr) {
        return true;
    } else if (_t2452.tag == HirExpr_ELoop) {
        return true;
    } else if (_t2452.tag == HirExpr_EWhileExpr) {
        return true;
    } else if (_t2452.tag == HirExpr_ETry) {
        return true;
    } else if (_t2452.tag == HirExpr_EBinOp) {
        __auto_type l = _t2452.data.EBinOp.left;
__auto_type r = _t2452.data.EBinOp.right;
        return (_expr_has_cf(l) || _expr_has_cf(r));
    } else if (_t2452.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2452.data.EUnaryOp.expr;
        return _expr_has_cf(x);
    } else if (_t2452.tag == HirExpr_ECall) {
        __auto_type callee = _t2452.data.ECall.callee;
__auto_type args = _t2452.data.ECall.args;
#line 713 "src/mir.tr"
        if (_expr_has_cf(callee)) {
#line 713 "src/mir.tr"
            return true;
        }
#line 714 "src/mir.tr"
        long long i = 0LL;
#line 715 "src/mir.tr"
        while ((i < args->len)) {
#line 716 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 716 "src/mir.tr"
                return true;
            }
#line 717 "src/mir.tr"
            i = (i + 1LL);
        }
#line 718 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2452.data.EMethodCall.obj;
__auto_type args = _t2452.data.EMethodCall.args;
#line 720 "src/mir.tr"
        if (_expr_has_cf(obj)) {
#line 720 "src/mir.tr"
            return true;
        }
#line 721 "src/mir.tr"
        long long i = 0LL;
#line 722 "src/mir.tr"
        while ((i < args->len)) {
#line 723 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 723 "src/mir.tr"
                return true;
            }
#line 724 "src/mir.tr"
            i = (i + 1LL);
        }
#line 725 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2452.data.EPropAccess.obj;
        return _expr_has_cf(obj);
    } else if (_t2452.tag == HirExpr_EIndex) {
        __auto_type obj = _t2452.data.EIndex.obj;
__auto_type idx = _t2452.data.EIndex._tr_v_index;
        return (_expr_has_cf(obj) || _expr_has_cf(idx));
    } else if (_t2452.tag == HirExpr_ECast) {
        __auto_type x = _t2452.data.ECast.expr;
        return _expr_has_cf(x);
    } else if (_t2452.tag == HirExpr_EAwait) {
        __auto_type x = _t2452.data.EAwait.expr;
        return _expr_has_cf(x);
    } else if (_t2452.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2452.data.EAwaitTimeout.expr;
__auto_type t = _t2452.data.EAwaitTimeout.timeout_ms;
        return (_expr_has_cf(x) || _expr_has_cf(t));
    } else if (_t2452.tag == HirExpr_EYield) {
        __auto_type x = _t2452.data.EYield.expr;
        return _expr_has_cf(x);
    } else if (_t2452.tag == HirExpr_EIfElse) {
        __auto_type c = _t2452.data.EIfElse.cond;
__auto_type t = _t2452.data.EIfElse.then_e;
__auto_type f = _t2452.data.EIfElse.else_e;
        return ((_expr_has_cf(c) || _expr_has_cf(t)) || _expr_has_cf(f));
    } else if (_t2452.tag == HirExpr_EFString) {
        __auto_type parts = _t2452.data.EFString.parts;
#line 734 "src/mir.tr"
        long long i = 0LL;
#line 735 "src/mir.tr"
        while ((i < parts->len)) {
#line 736 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 737 "src/mir.tr"
            if ((p->is_expr && _expr_has_cf(p->expr))) {
#line 737 "src/mir.tr"
                return true;
            }
#line 738 "src/mir.tr"
            long long si = 0LL;
#line 739 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 740 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(p->spec_args, si)))) {
#line 740 "src/mir.tr"
                    return true;
                }
#line 741 "src/mir.tr"
                si = (si + 1LL);
            }
#line 742 "src/mir.tr"
            i = (i + 1LL);
        }
#line 743 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_EList) {
        __auto_type items = _t2452.data.EList.items;
#line 745 "src/mir.tr"
        long long i = 0LL;
#line 746 "src/mir.tr"
        while ((i < items->len)) {
#line 747 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 747 "src/mir.tr"
                return true;
            }
#line 748 "src/mir.tr"
            i = (i + 1LL);
        }
#line 749 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_ESet) {
        __auto_type items = _t2452.data.ESet.items;
#line 751 "src/mir.tr"
        long long i = 0LL;
#line 752 "src/mir.tr"
        while ((i < items->len)) {
#line 753 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 753 "src/mir.tr"
                return true;
            }
#line 754 "src/mir.tr"
            i = (i + 1LL);
        }
#line 755 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_ETuple) {
        __auto_type items = _t2452.data.ETuple.items;
#line 757 "src/mir.tr"
        long long i = 0LL;
#line 758 "src/mir.tr"
        while ((i < items->len)) {
#line 759 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(items, i)))) {
#line 759 "src/mir.tr"
                return true;
            }
#line 760 "src/mir.tr"
            i = (i + 1LL);
        }
#line 761 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_EDict) {
        __auto_type ks = _t2452.data.EDict.keys;
__auto_type vs = _t2452.data.EDict.vals;
#line 763 "src/mir.tr"
        long long i = 0LL;
#line 764 "src/mir.tr"
        while ((i < ks->len)) {
#line 765 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(ks, i)))) {
#line 765 "src/mir.tr"
                return true;
            }
#line 766 "src/mir.tr"
            i = (i + 1LL);
        }
#line 767 "src/mir.tr"
        long long j = 0LL;
#line 768 "src/mir.tr"
        while ((j < vs->len)) {
#line 769 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(vs, j)))) {
#line 769 "src/mir.tr"
                return true;
            }
#line 770 "src/mir.tr"
            j = (j + 1LL);
        }
#line 771 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2452.data.ESuperMethodCall.args;
#line 773 "src/mir.tr"
        long long i = 0LL;
#line 774 "src/mir.tr"
        while ((i < args->len)) {
#line 775 "src/mir.tr"
            if (_expr_has_cf(((HirExpr*)List_ptr_get(args, i)))) {
#line 775 "src/mir.tr"
                return true;
            }
#line 776 "src/mir.tr"
            i = (i + 1LL);
        }
#line 777 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_ESlice) {
        __auto_type s = _t2452.data.ESlice.start;
__auto_type e2 = _t2452.data.ESlice.stop;
__auto_type st = _t2452.data.ESlice.step;
        return ((_expr_has_cf(s) || _expr_has_cf(e2)) || _expr_has_cf(st));
    } else if (_t2452.tag == HirExpr_ERange) {
        __auto_type s = _t2452.data.ERange.start;
__auto_type e2 = _t2452.data.ERange.end;
        return (_expr_has_cf(s) || _expr_has_cf(e2));
    } else if (_t2452.tag == HirExpr_EListComp) {
        __auto_type el = _t2452.data.EListComp.element;
__auto_type gens = _t2452.data.EListComp.generators;
#line 781 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 781 "src/mir.tr"
            return true;
        }
#line 782 "src/mir.tr"
        long long i = 0LL;
#line 783 "src/mir.tr"
        while ((i < gens->len)) {
#line 784 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 785 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 785 "src/mir.tr"
                return true;
            }
#line 786 "src/mir.tr"
            long long ji = 0LL;
#line 787 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 788 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 788 "src/mir.tr"
                    return true;
                }
#line 789 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 790 "src/mir.tr"
            i = (i + 1LL);
        }
#line 791 "src/mir.tr"
        return false;
    } else if (_t2452.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2452.data.EGeneratorExpr.element;
__auto_type gens = _t2452.data.EGeneratorExpr.generators;
#line 793 "src/mir.tr"
        if (_expr_has_cf(el)) {
#line 793 "src/mir.tr"
            return true;
        }
#line 794 "src/mir.tr"
        long long i = 0LL;
#line 795 "src/mir.tr"
        while ((i < gens->len)) {
#line 796 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 797 "src/mir.tr"
            if (_expr_has_cf(g->iter)) {
#line 797 "src/mir.tr"
                return true;
            }
#line 798 "src/mir.tr"
            long long ji = 0LL;
#line 799 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 800 "src/mir.tr"
                if (_expr_has_cf(((HirExpr*)List_ptr_get(g->ifs, ji)))) {
#line 800 "src/mir.tr"
                    return true;
                }
#line 801 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 802 "src/mir.tr"
            i = (i + 1LL);
        }
#line 803 "src/mir.tr"
        return false;
    } else if (1) {
        __auto_type _ = _t2452;
        return false;
    }
}

__attribute__((hot)) void _lower_pat_bindings(MirBuilder* b, Pattern pat, HirExpr* subj) {
#line 808 "src/mir.tr"
    if ((!b->total_mode)) {
#line 808 "src/mir.tr"
        return;
    }
#line 809 "src/mir.tr"
    __auto_type _t2453 = pat;
    if (_t2453.tag == Pattern_PBind) {
        __auto_type nm = _t2453.data.PBind.name;
#line 811 "src/mir.tr"
        if (((!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("_", 1LL)))))) {
#line 811 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, subj));
        }
    } else if (_t2453.tag == Pattern_PVariantBind) {
        __auto_type fld = _t2453.data.PVariantBind.field;
#line 813 "src/mir.tr"
        if (((!_tr_str_eqv((fld), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fld), (_tr_str_lit_len("_", 1LL)))))) {
#line 813 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fld, subj));
        }
    } else if (_t2453.tag == Pattern_PVariantBindMany) {
        __auto_type flds = _t2453.data.PVariantBindMany.fields;
#line 815 "src/mir.tr"
        long long fi = 0LL;
#line 816 "src/mir.tr"
        while ((fi < flds->len)) {
#line 817 "src/mir.tr"
            TrStr fnm = List_TrStr_get(flds, fi);
#line 818 "src/mir.tr"
            if (((!_tr_str_eqv((fnm), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fnm), (_tr_str_lit_len("_", 1LL)))))) {
#line 818 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fnm, subj));
            }
#line 819 "src/mir.tr"
            fi = (fi + 1LL);
            _tr_str_release(fnm);
        }
    } else if (_t2453.tag == Pattern_PTuple) {
        __auto_type fa = _t2453.data.PTuple.first;
__auto_type fb = _t2453.data.PTuple.second;
#line 821 "src/mir.tr"
        if (((!_tr_str_eqv((fa), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fa), (_tr_str_lit_len("_", 1LL)))))) {
#line 821 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fa, subj));
        }
#line 822 "src/mir.tr"
        if (((!_tr_str_eqv((fb), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fb), (_tr_str_lit_len("_", 1LL)))))) {
#line 822 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fb, subj));
        }
    } else if (_t2453.tag == Pattern_POr) {
        __auto_type pats = _t2453.data.POr.patterns;
#line 824 "src/mir.tr"
        if ((pats->len > 0LL)) {
#line 824 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(pats, 0LL), subj);
        }
    } else if (_t2453.tag == Pattern_PVariantNested) {
        __auto_type subs = _t2453.data.PVariantNested.subs;
#line 826 "src/mir.tr"
        long long si = 0LL;
#line 827 "src/mir.tr"
        while ((si < subs->len)) {
#line 828 "src/mir.tr"
            _lower_pat_bindings(b, List_Pattern_get(subs, si), subj);
#line 829 "src/mir.tr"
            si = (si + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2453;
        /* pass */
    }
}

__attribute__((hot)) void lower_try_total(MirBuilder* b, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b) {
#line 834 "src/mir.tr"
    long long try_entry = MirBuilder_new_block(b);
#line 835 "src/mir.tr"
    long long try_body_bb = MirBuilder_new_block(b);
#line 836 "src/mir.tr"
    long long catch_dispatch = (-1LL);
#line 837 "src/mir.tr"
    if ((catches->len > 0LL)) {
#line 837 "src/mir.tr"
        catch_dispatch = MirBuilder_new_block(b);
    }
#line 838 "src/mir.tr"
    long long fin_bb = MirBuilder_new_block(b);
#line 839 "src/mir.tr"
    long long after_bb = MirBuilder_new_block(b);
#line 840 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 840 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_entry));
    }
#line 841 "src/mir.tr"
    b->cur = try_entry;
#line 842 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 843 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), try_body_bb, catch_dispatch));
    } else {
#line 845 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_body_bb));
    }
#line 846 "src/mir.tr"
    List_i64_append(b->try_catch_targets, catch_dispatch);
#line 847 "src/mir.tr"
    List_ptr_append(b->try_finally_blocks, _tr_obj_retain(finally_b));
#line 848 "src/mir.tr"
    List_i64_append(b->try_loop_depth, b->loop_break->len);
#line 849 "src/mir.tr"
    b->cur = try_body_bb;
#line 850 "src/mir.tr"
    lower_stmts(b, try_body);
#line 851 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 851 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
    }
#line 852 "src/mir.tr"
    List_i64_pop(b->try_catch_targets);
#line 853 "src/mir.tr"
    if ((catch_dispatch >= 0LL)) {
#line 854 "src/mir.tr"
        long long cur_disp = catch_dispatch;
#line 855 "src/mir.tr"
        long long tci = 0LL;
#line 856 "src/mir.tr"
        while ((tci < catches->len)) {
#line 857 "src/mir.tr"
            HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 858 "src/mir.tr"
            long long cb = MirBuilder_new_block(b);
#line 859 "src/mir.tr"
            b->cur = cur_disp;
#line 860 "src/mir.tr"
            if (((tci + 1LL) < catches->len)) {
#line 861 "src/mir.tr"
                long long next_disp = MirBuilder_new_block(b);
#line 862 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(((HirExpr*)(0LL)), cb, next_disp));
#line 863 "src/mir.tr"
                cur_disp = next_disp;
            } else {
#line 865 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(cb));
            }
#line 866 "src/mir.tr"
            b->cur = cb;
#line 867 "src/mir.tr"
            if (((!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((tcc->err_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 868 "src/mir.tr"
                ({ TrStr _apt_t2454 = _tr_str_retain(tcc->err_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2454, ((HirExpr*)(0LL)))); _tr_str_release(_apt_t2454); });
            }
#line 869 "src/mir.tr"
            lower_stmts(b, tcc->body);
#line 870 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 870 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_bb));
            }
#line 871 "src/mir.tr"
            tci = (tci + 1LL);
        }
    }
#line 872 "src/mir.tr"
    ((HirBlock*)List_ptr_pop(b->try_finally_blocks));
#line 873 "src/mir.tr"
    List_i64_pop(b->try_loop_depth);
#line 874 "src/mir.tr"
    b->cur = fin_bb;
#line 875 "src/mir.tr"
    lower_stmts(b, finally_b);
#line 876 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 876 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(after_bb));
    }
#line 877 "src/mir.tr"
    b->cur = after_bb;
}

__attribute__((hot)) void lower_expr_effects(MirBuilder* b, HirExpr* e) {
#line 881 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 881 "src/mir.tr"
        return;
    }
#line 882 "src/mir.tr"
    if ((!_expr_has_cf(e))) {
#line 882 "src/mir.tr"
        return;
    }
#line 883 "src/mir.tr"
    __auto_type _t2455 = _TR_PTR_DEREF(e);
    if (_t2455.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2455.data.ETryExpr.expr;
#line 885 "src/mir.tr"
        lower_expr_effects(b, inner);
#line 886 "src/mir.tr"
        long long ok_bb = MirBuilder_new_block(b);
#line 887 "src/mir.tr"
        long long err_bb = MirBuilder_new_block(b);
#line 888 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TUnwindBranch(inner, ok_bb, err_bb));
#line 889 "src/mir.tr"
        b->cur = err_bb;
#line 890 "src/mir.tr"
        lower_enclosing_finallies(b, 0LL);
#line 891 "src/mir.tr"
        lower_defers(b);
#line 892 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 892 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 893 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TRaise(((HirExpr*)(0LL))));
#line 894 "src/mir.tr"
        b->cur = ok_bb;
    } else if (_t2455.tag == HirExpr_EDo) {
        __auto_type body = _t2455.data.EDo.body;
#line 896 "src/mir.tr"
        lower_stmts(b, body);
    } else if (_t2455.tag == HirExpr_ETry) {
        __auto_type tb = _t2455.data.ETry.try_body;
__auto_type cs = _t2455.data.ETry.catches;
__auto_type fb = _t2455.data.ETry.finally_b;
#line 898 "src/mir.tr"
        lower_try_total(b, tb, cs, fb);
    } else if (_t2455.tag == HirExpr_EMatchExpr) {
        __auto_type subj = _t2455.data.EMatchExpr.subj;
__auto_type arms = _t2455.data.EMatchExpr.arms;
#line 900 "src/mir.tr"
        lower_expr_effects(b, subj);
#line 901 "src/mir.tr"
        long long me_exit = MirBuilder_new_block(b);
#line 902 "src/mir.tr"
        long long mai = 0LL;
#line 903 "src/mir.tr"
        while ((mai < arms->len)) {
#line 904 "src/mir.tr"
            HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(arms, mai));
#line 905 "src/mir.tr"
            long long arm_body = MirBuilder_new_block(b);
#line 906 "src/mir.tr"
            long long arm_next = MirBuilder_new_block(b);
#line 907 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(subj, arm_body, arm_next));
#line 908 "src/mir.tr"
            b->cur = arm_body;
#line 909 "src/mir.tr"
            _lower_pat_bindings(b, marm->pat, subj);
#line 910 "src/mir.tr"
            if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 911 "src/mir.tr"
                lower_expr_effects(b, marm->guard);
#line 912 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
            }
#line 913 "src/mir.tr"
            lower_stmts(b, marm->body);
#line 914 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 914 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
            }
#line 915 "src/mir.tr"
            b->cur = arm_next;
#line 916 "src/mir.tr"
            mai = (mai + 1LL);
        }
#line 917 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 917 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(me_exit));
        }
#line 918 "src/mir.tr"
        b->cur = me_exit;
    } else if (_t2455.tag == HirExpr_ELoop) {
        __auto_type body = _t2455.data.ELoop.body;
#line 920 "src/mir.tr"
        long long l_hdr = MirBuilder_new_block(b);
#line 921 "src/mir.tr"
        long long l_exit = MirBuilder_new_block(b);
#line 922 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
#line 923 "src/mir.tr"
        b->cur = l_hdr;
#line 924 "src/mir.tr"
        List_i64_append(b->loop_continue, l_hdr);
#line 925 "src/mir.tr"
        List_i64_append(b->loop_break, l_exit);
#line 926 "src/mir.tr"
        lower_stmts(b, body);
#line 927 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 928 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 929 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 929 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(l_hdr));
        }
#line 930 "src/mir.tr"
        b->cur = l_exit;
    } else if (_t2455.tag == HirExpr_EWhileExpr) {
        __auto_type cond = _t2455.data.EWhileExpr.cond;
__auto_type body = _t2455.data.EWhileExpr.body;
__auto_type else_body = _t2455.data.EWhileExpr.else_body;
#line 932 "src/mir.tr"
        long long w_hdr = MirBuilder_new_block(b);
#line 933 "src/mir.tr"
        long long w_body = MirBuilder_new_block(b);
#line 934 "src/mir.tr"
        long long w_else = MirBuilder_new_block(b);
#line 935 "src/mir.tr"
        long long w_exit = MirBuilder_new_block(b);
#line 936 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
#line 937 "src/mir.tr"
        b->cur = w_hdr;
#line 938 "src/mir.tr"
        lower_expr_effects(b, cond);
#line 939 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, w_body, w_else));
#line 940 "src/mir.tr"
        b->cur = w_body;
#line 941 "src/mir.tr"
        List_i64_append(b->loop_continue, w_hdr);
#line 942 "src/mir.tr"
        List_i64_append(b->loop_break, w_exit);
#line 943 "src/mir.tr"
        lower_stmts(b, body);
#line 944 "src/mir.tr"
        List_i64_pop(b->loop_continue);
#line 945 "src/mir.tr"
        List_i64_pop(b->loop_break);
#line 946 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 946 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_hdr));
        }
#line 947 "src/mir.tr"
        b->cur = w_else;
#line 948 "src/mir.tr"
        lower_stmts(b, else_body);
#line 949 "src/mir.tr"
        if ((!MirBuilder_terminated(b))) {
#line 949 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(w_exit));
        }
#line 950 "src/mir.tr"
        b->cur = w_exit;
    } else if (_t2455.tag == HirExpr_EIfElse) {
        __auto_type c = _t2455.data.EIfElse.cond;
__auto_type t = _t2455.data.EIfElse.then_e;
__auto_type f = _t2455.data.EIfElse.else_e;
#line 952 "src/mir.tr"
        lower_expr_effects(b, c);
#line 953 "src/mir.tr"
        if ((_expr_has_cf(t) || _expr_has_cf(f))) {
#line 954 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 955 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 956 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 957 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(c, tb, eb));
#line 958 "src/mir.tr"
            b->cur = tb;
#line 959 "src/mir.tr"
            lower_expr_effects(b, t);
#line 960 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 960 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 961 "src/mir.tr"
            b->cur = eb;
#line 962 "src/mir.tr"
            lower_expr_effects(b, f);
#line 963 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 963 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 964 "src/mir.tr"
            b->cur = jb;
        }
    } else if (_t2455.tag == HirExpr_EBinOp) {
        __auto_type l = _t2455.data.EBinOp.left;
__auto_type r = _t2455.data.EBinOp.right;
#line 966 "src/mir.tr"
        lower_expr_effects(b, l);
#line 967 "src/mir.tr"
        lower_expr_effects(b, r);
    } else if (_t2455.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2455.data.EUnaryOp.expr;
        lower_expr_effects(b, x);
    } else if (_t2455.tag == HirExpr_ECall) {
        __auto_type callee = _t2455.data.ECall.callee;
__auto_type args = _t2455.data.ECall.args;
#line 970 "src/mir.tr"
        lower_expr_effects(b, callee);
#line 971 "src/mir.tr"
        long long i = 0LL;
#line 972 "src/mir.tr"
        while ((i < args->len)) {
#line 973 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 974 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2455.data.EMethodCall.obj;
__auto_type args = _t2455.data.EMethodCall.args;
#line 976 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 977 "src/mir.tr"
        long long i = 0LL;
#line 978 "src/mir.tr"
        while ((i < args->len)) {
#line 979 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 980 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2455.data.EPropAccess.obj;
        lower_expr_effects(b, obj);
    } else if (_t2455.tag == HirExpr_EIndex) {
        __auto_type obj = _t2455.data.EIndex.obj;
__auto_type idx = _t2455.data.EIndex._tr_v_index;
#line 983 "src/mir.tr"
        lower_expr_effects(b, obj);
#line 984 "src/mir.tr"
        lower_expr_effects(b, idx);
    } else if (_t2455.tag == HirExpr_ECast) {
        __auto_type x = _t2455.data.ECast.expr;
        lower_expr_effects(b, x);
    } else if (_t2455.tag == HirExpr_EAwait) {
        __auto_type x = _t2455.data.EAwait.expr;
        lower_expr_effects(b, x);
    } else if (_t2455.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2455.data.EAwaitTimeout.expr;
__auto_type t = _t2455.data.EAwaitTimeout.timeout_ms;
#line 988 "src/mir.tr"
        lower_expr_effects(b, x);
#line 989 "src/mir.tr"
        lower_expr_effects(b, t);
    } else if (_t2455.tag == HirExpr_EYield) {
        __auto_type x = _t2455.data.EYield.expr;
        lower_expr_effects(b, x);
    } else if (_t2455.tag == HirExpr_EFString) {
        __auto_type parts = _t2455.data.EFString.parts;
#line 992 "src/mir.tr"
        long long i = 0LL;
#line 993 "src/mir.tr"
        while ((i < parts->len)) {
#line 994 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 995 "src/mir.tr"
            if (p->is_expr) {
#line 995 "src/mir.tr"
                lower_expr_effects(b, p->expr);
            }
#line 996 "src/mir.tr"
            long long si = 0LL;
#line 997 "src/mir.tr"
            while ((si < p->spec_args->len)) {
#line 998 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(p->spec_args, si)));
#line 999 "src/mir.tr"
                si = (si + 1LL);
            }
#line 1000 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_EList) {
        __auto_type items = _t2455.data.EList.items;
#line 1002 "src/mir.tr"
        long long i = 0LL;
#line 1003 "src/mir.tr"
        while ((i < items->len)) {
#line 1004 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1005 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_ESet) {
        __auto_type items = _t2455.data.ESet.items;
#line 1007 "src/mir.tr"
        long long i = 0LL;
#line 1008 "src/mir.tr"
        while ((i < items->len)) {
#line 1009 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1010 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_ETuple) {
        __auto_type items = _t2455.data.ETuple.items;
#line 1012 "src/mir.tr"
        long long i = 0LL;
#line 1013 "src/mir.tr"
        while ((i < items->len)) {
#line 1014 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1015 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_EDict) {
        __auto_type ks = _t2455.data.EDict.keys;
__auto_type vs = _t2455.data.EDict.vals;
#line 1017 "src/mir.tr"
        long long i = 0LL;
#line 1018 "src/mir.tr"
        while ((i < ks->len)) {
#line 1019 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(ks, i)));
#line 1020 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1021 "src/mir.tr"
        long long j = 0LL;
#line 1022 "src/mir.tr"
        while ((j < vs->len)) {
#line 1023 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(vs, j)));
#line 1024 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2455.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2455.data.ESuperMethodCall.args;
#line 1026 "src/mir.tr"
        long long i = 0LL;
#line 1027 "src/mir.tr"
        while ((i < args->len)) {
#line 1028 "src/mir.tr"
            lower_expr_effects(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1029 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2455.tag == HirExpr_ESlice) {
        __auto_type s = _t2455.data.ESlice.start;
__auto_type e2 = _t2455.data.ESlice.stop;
__auto_type st = _t2455.data.ESlice.step;
#line 1031 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1032 "src/mir.tr"
        lower_expr_effects(b, e2);
#line 1033 "src/mir.tr"
        lower_expr_effects(b, st);
    } else if (_t2455.tag == HirExpr_ERange) {
        __auto_type s = _t2455.data.ERange.start;
__auto_type e2 = _t2455.data.ERange.end;
#line 1035 "src/mir.tr"
        lower_expr_effects(b, s);
#line 1036 "src/mir.tr"
        lower_expr_effects(b, e2);
    } else if (_t2455.tag == HirExpr_EListComp) {
        __auto_type el = _t2455.data.EListComp.element;
__auto_type gens = _t2455.data.EListComp.generators;
#line 1038 "src/mir.tr"
        long long i = 0LL;
#line 1039 "src/mir.tr"
        while ((i < gens->len)) {
#line 1040 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1041 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1042 "src/mir.tr"
            long long ji = 0LL;
#line 1043 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1044 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1045 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1046 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1047 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (_t2455.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2455.data.EGeneratorExpr.element;
__auto_type gens = _t2455.data.EGeneratorExpr.generators;
#line 1049 "src/mir.tr"
        long long i = 0LL;
#line 1050 "src/mir.tr"
        while ((i < gens->len)) {
#line 1051 "src/mir.tr"
            HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1052 "src/mir.tr"
            lower_expr_effects(b, g->iter);
#line 1053 "src/mir.tr"
            long long ji = 0LL;
#line 1054 "src/mir.tr"
            while ((ji < g->ifs->len)) {
#line 1055 "src/mir.tr"
                lower_expr_effects(b, ((HirExpr*)List_ptr_get(g->ifs, ji)));
#line 1056 "src/mir.tr"
                ji = (ji + 1LL);
            }
#line 1057 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1058 "src/mir.tr"
        lower_expr_effects(b, el);
    } else if (1) {
        __auto_type _ = _t2455;
        /* pass */
    }
}

__attribute__((hot)) bool _needs_anf_temp(HirExpr* e) {
#line 1066 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1066 "src/mir.tr"
        return false;
    }
#line 1067 "src/mir.tr"
    __auto_type _t2456 = _TR_PTR_DEREF(e);
    if (_t2456.tag == HirExpr_ECall) {
        return true;
    } else if (_t2456.tag == HirExpr_EMethodCall) {
        return true;
    } else if (_t2456.tag == HirExpr_ESuperMethodCall) {
        return true;
    } else if (_t2456.tag == HirExpr_EList) {
        return true;
    } else if (_t2456.tag == HirExpr_ESet) {
        return true;
    } else if (_t2456.tag == HirExpr_EDict) {
        return true;
    } else if (_t2456.tag == HirExpr_ETuple) {
        return true;
    } else if (_t2456.tag == HirExpr_EFString) {
        return true;
    } else if (_t2456.tag == HirExpr_EClosure) {
        return true;
    } else if (_t2456.tag == HirExpr_EListComp) {
        return true;
    } else if (_t2456.tag == HirExpr_EGeneratorExpr) {
        return true;
    } else if (_t2456.tag == HirExpr_ETryExpr) {
        return true;
    } else if (_t2456.tag == HirExpr_EAwait) {
        return true;
    } else if (_t2456.tag == HirExpr_EAwaitTimeout) {
        return true;
    } else if (1) {
        __auto_type _ = _t2456;
        return false;
    }
}

__attribute__((hot)) void _anf_bind_operand(MirBuilder* b, HirExpr* e) {
#line 1085 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 1085 "src/mir.tr"
        return;
    }
#line 1086 "src/mir.tr"
    anf_lower_children(b, e);
#line 1087 "src/mir.tr"
    if (_needs_anf_temp(e)) {
#line 1088 "src/mir.tr"
        TrStr tmp = MirBuilder_new_anf_tmp(b);
#line 1089 "src/mir.tr"
        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(tmp, e));
        _tr_str_release(tmp);
    }
}

__attribute__((hot)) void anf_lower_children(MirBuilder* b, HirExpr* e) {
#line 1092 "src/mir.tr"
    if (((!b->total_mode) || (((unsigned long long)(e)) == ((unsigned long long)(0LL))))) {
#line 1092 "src/mir.tr"
        return;
    }
#line 1093 "src/mir.tr"
    __auto_type _t2457 = _TR_PTR_DEREF(e);
    if (_t2457.tag == HirExpr_EBinOp) {
        __auto_type l = _t2457.data.EBinOp.left;
__auto_type r = _t2457.data.EBinOp.right;
#line 1095 "src/mir.tr"
        _anf_bind_operand(b, l);
#line 1096 "src/mir.tr"
        _anf_bind_operand(b, r);
    } else if (_t2457.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2457.data.EUnaryOp.expr;
        _anf_bind_operand(b, x);
    } else if (_t2457.tag == HirExpr_ECall) {
        __auto_type callee = _t2457.data.ECall.callee;
__auto_type args = _t2457.data.ECall.args;
#line 1099 "src/mir.tr"
        _anf_bind_operand(b, callee);
#line 1100 "src/mir.tr"
        long long i = 0LL;
#line 1101 "src/mir.tr"
        while ((i < args->len)) {
#line 1102 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1103 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2457.data.EMethodCall.obj;
__auto_type args = _t2457.data.EMethodCall.args;
#line 1105 "src/mir.tr"
        _anf_bind_operand(b, obj);
#line 1106 "src/mir.tr"
        long long i = 0LL;
#line 1107 "src/mir.tr"
        while ((i < args->len)) {
#line 1108 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1109 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2457.data.ESuperMethodCall.args;
#line 1111 "src/mir.tr"
        long long i = 0LL;
#line 1112 "src/mir.tr"
        while ((i < args->len)) {
#line 1113 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(args, i)));
#line 1114 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2457.data.EPropAccess.obj;
        _anf_bind_operand(b, obj);
    } else if (_t2457.tag == HirExpr_EIndex) {
        __auto_type obj = _t2457.data.EIndex.obj;
__auto_type idx = _t2457.data.EIndex._tr_v_index;
#line 1117 "src/mir.tr"
        _anf_bind_operand(b, obj);
#line 1118 "src/mir.tr"
        _anf_bind_operand(b, idx);
    } else if (_t2457.tag == HirExpr_ECast) {
        __auto_type x = _t2457.data.ECast.expr;
        _anf_bind_operand(b, x);
    } else if (_t2457.tag == HirExpr_EAwait) {
        __auto_type x = _t2457.data.EAwait.expr;
        _anf_bind_operand(b, x);
    } else if (_t2457.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2457.data.EAwaitTimeout.expr;
__auto_type t = _t2457.data.EAwaitTimeout.timeout_ms;
#line 1122 "src/mir.tr"
        _anf_bind_operand(b, x);
#line 1123 "src/mir.tr"
        _anf_bind_operand(b, t);
    } else if (_t2457.tag == HirExpr_EYield) {
        __auto_type x = _t2457.data.EYield.expr;
        _anf_bind_operand(b, x);
    } else if (_t2457.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2457.data.ETryExpr.expr;
        _anf_bind_operand(b, inner);
    } else if (_t2457.tag == HirExpr_EIfElse) {
        __auto_type c = _t2457.data.EIfElse.cond;
__auto_type t = _t2457.data.EIfElse.then_e;
__auto_type f = _t2457.data.EIfElse.else_e;
#line 1127 "src/mir.tr"
        _anf_bind_operand(b, c);
#line 1128 "src/mir.tr"
        _anf_bind_operand(b, t);
#line 1129 "src/mir.tr"
        _anf_bind_operand(b, f);
    } else if (_t2457.tag == HirExpr_EList) {
        __auto_type items = _t2457.data.EList.items;
#line 1131 "src/mir.tr"
        long long i = 0LL;
#line 1132 "src/mir.tr"
        while ((i < items->len)) {
#line 1133 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1134 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_ESet) {
        __auto_type items = _t2457.data.ESet.items;
#line 1136 "src/mir.tr"
        long long i = 0LL;
#line 1137 "src/mir.tr"
        while ((i < items->len)) {
#line 1138 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1139 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_ETuple) {
        __auto_type items = _t2457.data.ETuple.items;
#line 1141 "src/mir.tr"
        long long i = 0LL;
#line 1142 "src/mir.tr"
        while ((i < items->len)) {
#line 1143 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(items, i)));
#line 1144 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_EDict) {
        __auto_type ks = _t2457.data.EDict.keys;
__auto_type vs = _t2457.data.EDict.vals;
#line 1146 "src/mir.tr"
        long long i = 0LL;
#line 1147 "src/mir.tr"
        while ((i < ks->len)) {
#line 1148 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(ks, i)));
#line 1149 "src/mir.tr"
            i = (i + 1LL);
        }
#line 1150 "src/mir.tr"
        long long j = 0LL;
#line 1151 "src/mir.tr"
        while ((j < vs->len)) {
#line 1152 "src/mir.tr"
            _anf_bind_operand(b, ((HirExpr*)List_ptr_get(vs, j)));
#line 1153 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2457.tag == HirExpr_EFString) {
        __auto_type parts = _t2457.data.EFString.parts;
#line 1155 "src/mir.tr"
        long long i = 0LL;
#line 1156 "src/mir.tr"
        while ((i < parts->len)) {
#line 1157 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 1158 "src/mir.tr"
            if (p->is_expr) {
#line 1158 "src/mir.tr"
                _anf_bind_operand(b, p->expr);
            }
#line 1159 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2457.tag == HirExpr_ESlice) {
        __auto_type s = _t2457.data.ESlice.start;
__auto_type e2 = _t2457.data.ESlice.stop;
__auto_type st = _t2457.data.ESlice.step;
#line 1161 "src/mir.tr"
        _anf_bind_operand(b, s);
#line 1162 "src/mir.tr"
        _anf_bind_operand(b, e2);
#line 1163 "src/mir.tr"
        _anf_bind_operand(b, st);
    } else if (_t2457.tag == HirExpr_ERange) {
        __auto_type s = _t2457.data.ERange.start;
__auto_type e2 = _t2457.data.ERange.end;
#line 1165 "src/mir.tr"
        _anf_bind_operand(b, s);
#line 1166 "src/mir.tr"
        _anf_bind_operand(b, e2);
    } else if (1) {
        __auto_type _ = _t2457;
        /* pass */
    }
}

__attribute__((hot)) void lower_stmts(MirBuilder* b, HirBlock* hb) {
#line 1171 "src/mir.tr"
    HirBlock* saved_hb = _tr_obj_retain(b->cur_hb);
#line 1172 "src/mir.tr"
    long long saved_facts = b->ix_facts->len;
#line 1173 "src/mir.tr"
    HirBlock* _cltmp_t2458 = _tr_obj_retain(hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2458;
#line 1174 "src/mir.tr"
    long long i = 0LL;
#line 1175 "src/mir.tr"
    while ((i < hb->stmts->len)) {
#line 1176 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1179 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1180 "src/mir.tr"
        HirStmt* sp = ((HirStmt*)List_ptr_get(hb->stmts, i));
#line 1181 "src/mir.tr"
        __auto_type _t2459 = _TR_PTR_DEREF(sp);
        if (_t2459.tag == HirStmt_SLet) {
            __auto_type nm = _t2459.data.SLet.name;
__auto_type slet_m = _t2459.data.SLet.is_mut;
__auto_type slet_ty = _t2459.data.SLet.ty;
__auto_type val = _t2459.data.SLet.val;
#line 1183 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1184 "src/mir.tr"
            anf_lower_children(b, val);
#line 1185 "src/mir.tr"
            if (b->total_mode) {
#line 1186 "src/mir.tr"
                AstType* _sty = slet_ty;
#line 1187 "src/mir.tr"
                if ((((_tr_str_eqv((_sty->name), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((_sty->name), (_tr_str_lit_len("auto", 4LL)))) || _tr_str_eqv((_sty->name), (_tr_str_lit_len("any", 3LL)))) && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 1188 "src/mir.tr"
                    _sty = hir_expr_type(val);
                }
#line 1189 "src/mir.tr"
                ({ __auto_type _ord_t2460 = (_is_rc_ty(_sty)); _tr_dict_set(b->place_rc, _tr_strz(nm), _ord_t2460); });
#line 1190 "src/mir.tr"
                if (_is_raii_ty(_sty)) {
#line 1190 "src/mir.tr"
                    bool _rp = LiveSet_add(b->raii_pinned, nm);
                }
            }
#line 1191 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(nm, val));
#line 1194 "src/mir.tr"
            if (((((!slet_m) && (!slet_ty->is_borrow)) && _tr_dict_contains(b->ix_stable, _tr_strz(nm))) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(nm))) == 1LL))) {
#line 1196 "src/mir.tr"
                b->ix_loop_ok = 1LL;
#line 1197 "src/mir.tr"
                TrStr sk = _pl_index_key_b(b, val);
#line 1198 "src/mir.tr"
                b->ix_loop_ok = 0LL;
#line 1199 "src/mir.tr"
                if ((_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))) && (b->loop_continue->len == 0LL))) {
#line 1199 "src/mir.tr"
                    TrStr _strtmp_t2461 = _tr_strx_concatv((nm), (_tr_str_lit_len("@0", 2LL)));
                    _tr_str_release(sk);
                    sk = _strtmp_t2461;
                }
#line 1200 "src/mir.tr"
                if ((!_tr_str_eqv((sk), (_tr_str_lit_len("", 0LL))))) {
#line 1200 "src/mir.tr"
                    _tr_dict_set_str(b->ix_canon, _tr_strz(nm), _tr_str_box(_tr_str_retain(sk)));
                }
                _tr_str_release(sk);
            }
#line 1205 "src/mir.tr"
            if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1206 "src/mir.tr"
                __auto_type _t2462 = _TR_PTR_DEREF(val);
                if (_t2462.tag == HirExpr_EClosure) {
                    __auto_type ccaps = _t2462.data.EClosure.captures;
#line 1208 "src/mir.tr"
                    long long cci = 0LL;
#line 1209 "src/mir.tr"
                    while ((cci < ccaps->len)) {
#line 1210 "src/mir.tr"
                        if ((!((HirParam*)List_ptr_get(ccaps, cci))->by_val)) {
#line 1210 "src/mir.tr"
                            ({ TrStr _apt_t2463 = _tr_str_retain(((HirParam*)List_ptr_get(ccaps, cci))->name); MirBuilder_record_borrow(b, nm, _apt_t2463, false); _tr_str_release(_apt_t2463); });
                        }
#line 1211 "src/mir.tr"
                        cci = (cci + 1LL);
                    }
                } else if (1) {
                    __auto_type _ = _t2462;
                    /* pass */
                }
            }
#line 1216 "src/mir.tr"
            if ((slet_ty->is_borrow && (((unsigned long long)(val)) != ((unsigned long long)(0LL))))) {
#line 1217 "src/mir.tr"
                bool _slet_mut = false;
#line 1218 "src/mir.tr"
                __auto_type _t2464 = _TR_PTR_DEREF(sp);
                if (_t2464.tag == HirStmt_SLet) {
                    __auto_type _sm = _t2464.data.SLet.is_mut;
                    _slet_mut = _sm;
                } else if (1) {
                    __auto_type _ = _t2464;
                    /* pass */
                }
#line 1221 "src/mir.tr"
                __auto_type _t2465 = _TR_PTR_DEREF(val);
                if (_t2465.tag == HirExpr_EIdent) {
                    __auto_type src_nm = _t2465.data.EIdent.name;
                    MirBuilder_record_borrow(b, nm, src_nm, (_slet_mut || slet_ty->is_mut_borrow));
                } else if (_t2465.tag == HirExpr_EMethodCall) {
                    __auto_type mobj = _t2465.data.EMethodCall.obj;
__auto_type mmethod = _t2465.data.EMethodCall.method;
#line 1228 "src/mir.tr"
                    if ((_tr_str_eqv((mmethod), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((mmethod), (_tr_str_lit_len("get_or", 6LL))))) {
#line 1229 "src/mir.tr"
                        __auto_type _t2466 = _TR_PTR_DEREF(mobj);
                        if (_t2466.tag == HirExpr_EIdent) {
                            __auto_type cnm = _t2466.data.EIdent.name;
                            MirBuilder_record_coll_borrow(b, nm, cnm, (_slet_mut || slet_ty->is_mut_borrow));
                        } else if (1) {
                            __auto_type _ = _t2466;
                            /* pass */
                        }
                    }
                } else if (_t2465.tag == HirExpr_EPropAccess) {
#line 1234 "src/mir.tr"
                    TrStr pb_root = _pl_root(val);
#line 1235 "src/mir.tr"
                    if ((!_tr_str_eqv((pb_root), (_tr_str_lit_len("", 0LL))))) {
#line 1235 "src/mir.tr"
                        ({ TrStr _ord_t2467 = (_pl_path_bl(b, val)); __auto_type _ord_t2468 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, pb_root, _ord_t2467, _ord_t2468); _tr_str_release(_ord_t2467); });
                    }
                    _tr_str_release(pb_root);
                } else if (_t2465.tag == HirExpr_EIndex) {
                    __auto_type iobj = _t2465.data.EIndex.obj;
#line 1238 "src/mir.tr"
                    __auto_type _t2469 = _TR_PTR_DEREF(iobj);
                    if (_t2469.tag == HirExpr_EIdent) {
                        __auto_type cnm2 = _t2469.data.EIdent.name;
#line 1240 "src/mir.tr"
                        MirBuilder_record_coll_borrow(b, nm, cnm2, (_slet_mut || slet_ty->is_mut_borrow));
#line 1241 "src/mir.tr"
                        __auto_type _asg_t2470 = _pl_path_bl(b, val);
                        ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->chk_path = _tr_str_retain(_asg_t2470);
                        _tr_str_release(_asg_t2470);
                    } else if (_t2469.tag == HirExpr_EPropAccess) {
#line 1246 "src/mir.tr"
                        TrStr ib_root = _pl_root(iobj);
#line 1247 "src/mir.tr"
                        if ((!_tr_str_eqv((ib_root), (_tr_str_lit_len("", 0LL))))) {
#line 1248 "src/mir.tr"
                            ({ TrStr _ord_t2471 = (_pl_path_bl(b, val)); __auto_type _ord_t2472 = ((_slet_mut || slet_ty->is_mut_borrow)); MirBuilder_record_path_borrow(b, nm, ib_root, _ord_t2471, _ord_t2472); _tr_str_release(_ord_t2471); });
#line 1249 "src/mir.tr"
                            ((BorrowEdge*)List_ptr_get(b->borrows, (b->borrows->len - 1LL)))->check_only = true;
                        }
                        _tr_str_release(ib_root);
                    } else if (1) {
                        __auto_type _ = _t2469;
                        /* pass */
                    }
                } else if (1) {
                    __auto_type _ = _t2465;
                    /* pass */
                }
            }
        } else if (_t2459.tag == HirStmt_SAssign) {
            __auto_type tgt = _t2459.data.SAssign.target;
__auto_type val = _t2459.data.SAssign.val;
#line 1253 "src/mir.tr"
            lower_expr_effects(b, val);
#line 1254 "src/mir.tr"
            anf_lower_children(b, val);
#line 1257 "src/mir.tr"
            __auto_type _t2473 = _TR_PTR_DEREF(tgt);
            if (_t2473.tag == HirExpr_EIdent) {
                __auto_type tn = _t2473.data.EIdent.name;
                MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(tn, val));
            } else if (1) {
                __auto_type _ = _t2473;
#line 1260 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(val));
#line 1261 "src/mir.tr"
                TrStr pw_root = _pl_root(tgt);
#line 1262 "src/mir.tr"
                if ((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL))))) {
#line 1262 "src/mir.tr"
                    ({ TrStr _at_t2474 = (_pl_path_bl(b, tgt)); MirBuilder_record_pwrite(b, pw_root, _at_t2474); _tr_str_release(_at_t2474); });
                }
#line 1264 "src/mir.tr"
                if (((!_tr_str_eqv((pw_root), (_tr_str_lit_len("", 0LL)))) && hir_expr_type(tgt)->is_borrow)) {
#line 1265 "src/mir.tr"
                    TrStr fr_src = _pl_root(val);
#line 1266 "src/mir.tr"
                    if (((!_tr_str_eqv((fr_src), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fr_src), (pw_root))))) {
#line 1267 "src/mir.tr"
                        __auto_type _t2475 = _TR_PTR_DEREF(val);
                        if (_t2475.tag == HirExpr_EIdent) {
                            MirBuilder_record_borrow(b, pw_root, fr_src, false);
                        } else if (1) {
                            __auto_type _ = _t2475;
                            ({ TrStr _at_t2476 = (_pl_path_b(b, val)); MirBuilder_record_path_borrow(b, pw_root, fr_src, _at_t2476, false); _tr_str_release(_at_t2476); });
                        }
                    }
                    _tr_str_release(fr_src);
                }
                _tr_str_release(pw_root);
            }
        } else if (_t2459.tag == HirStmt_SExpr) {
            __auto_type e = _t2459.data.SExpr.expr;
#line 1271 "src/mir.tr"
            lower_expr_effects(b, e);
#line 1272 "src/mir.tr"
            anf_lower_children(b, e);
#line 1273 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(e));
#line 1275 "src/mir.tr"
            __auto_type _t2477 = _TR_PTR_DEREF(e);
            if (_t2477.tag == HirExpr_EMethodCall) {
                __auto_type hobj = _t2477.data.EMethodCall.obj;
__auto_type hm = _t2477.data.EMethodCall.method;
__auto_type hargs = _t2477.data.EMethodCall.args;
#line 1277 "src/mir.tr"
                if (((_tr_str_eqv((hm), (_tr_str_lit_len("append", 6LL))) || _tr_str_eqv((hm), (_tr_str_lit_len("push", 4LL)))) || _tr_str_eqv((hm), (_tr_str_lit_len("insert", 6LL))))) {
#line 1278 "src/mir.tr"
                    __auto_type _t2478 = _TR_PTR_DEREF(hobj);
                    if (_t2478.tag == HirExpr_EIdent) {
                        __auto_type hname = _t2478.data.EIdent.name;
__auto_type hty = _t2478.data.EIdent.ty;
#line 1280 "src/mir.tr"
                        if (((hty->args->len > 0LL) && _TR_PTR_DEREF(((AstType**)List_ptr_get(hty->args, 0LL)))->is_borrow)) {
#line 1281 "src/mir.tr"
                            long long hai = 0LL;
#line 1282 "src/mir.tr"
                            while ((hai < hargs->len)) {
#line 1283 "src/mir.tr"
                                __auto_type _t2479 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(hargs, hai)));
                                if (_t2479.tag == HirExpr_EIdent) {
                                    __auto_type hsrc = _t2479.data.EIdent.name;
                                    MirBuilder_record_borrow(b, hname, hsrc, false);
                                } else if (1) {
                                    __auto_type _ = _t2479;
                                    /* pass */
                                }
#line 1286 "src/mir.tr"
                                hai = (hai + 1LL);
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2478;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2477;
                /* pass */
            }
        } else if (_t2459.tag == HirStmt_SReturn) {
            __auto_type v = _t2459.data.SReturn.val;
#line 1290 "src/mir.tr"
            lower_expr_effects(b, v);
#line 1291 "src/mir.tr"
            anf_lower_children(b, v);
#line 1292 "src/mir.tr"
            if (((b->total_mode && (b->try_finally_blocks->len > 0LL)) || ((b->defers->len > 0LL) && (b->in_defer == 0LL)))) {
#line 1293 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 1293 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(v));
                }
#line 1294 "src/mir.tr"
                if (b->total_mode) {
#line 1294 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
                }
#line 1295 "src/mir.tr"
                lower_defers(b);
#line 1296 "src/mir.tr"
                if (MirBuilder_terminated(b)) {
#line 1296 "src/mir.tr"
                    b->cur = MirBuilder_new_block(b);
                }
            }
#line 1297 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TReturn(v));
        } else if (_t2459.tag == HirStmt_SIf) {
            __auto_type cond = _t2459.data.SIf.cond;
__auto_type then_b = _t2459.data.SIf.then_b;
__auto_type else_b = _t2459.data.SIf.else_b;
#line 1299 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1300 "src/mir.tr"
            anf_lower_children(b, cond);
#line 1301 "src/mir.tr"
            long long tb = MirBuilder_new_block(b);
#line 1302 "src/mir.tr"
            long long eb = MirBuilder_new_block(b);
#line 1303 "src/mir.tr"
            long long jb = MirBuilder_new_block(b);
#line 1307 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, tb, eb));
#line 1308 "src/mir.tr"
            long long if_facts = b->ix_facts->len;
#line 1309 "src/mir.tr"
            b->cur = tb;
#line 1310 "src/mir.tr"
            _ix_cond_facts(b, cond, true);
#line 1311 "src/mir.tr"
            lower_stmts(b, then_b);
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
            b->cur = eb;
#line 1315 "src/mir.tr"
            _ix_cond_facts(b, cond, false);
#line 1316 "src/mir.tr"
            lower_stmts(b, else_b);
#line 1317 "src/mir.tr"
            while ((b->ix_facts->len > if_facts)) {
#line 1317 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1318 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1318 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(jb));
            }
#line 1319 "src/mir.tr"
            b->cur = jb;
#line 1321 "src/mir.tr"
            if (((else_b->stmts->len == 0LL) && _ix_block_exits(then_b))) {
#line 1321 "src/mir.tr"
                _ix_cond_facts(b, cond, false);
            }
        } else if (_t2459.tag == HirStmt_SWhile) {
            __auto_type cond = _t2459.data.SWhile.cond;
__auto_type body = _t2459.data.SWhile.body;
#line 1323 "src/mir.tr"
            long long hdr = MirBuilder_new_block(b);
#line 1324 "src/mir.tr"
            long long body_b = MirBuilder_new_block(b);
#line 1325 "src/mir.tr"
            long long exit_b = MirBuilder_new_block(b);
#line 1326 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
#line 1327 "src/mir.tr"
            b->cur = hdr;
#line 1328 "src/mir.tr"
            lower_expr_effects(b, cond);
#line 1329 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(cond, body_b, exit_b));
#line 1330 "src/mir.tr"
            b->cur = body_b;
#line 1331 "src/mir.tr"
            List_i64_append(b->loop_continue, hdr);
#line 1332 "src/mir.tr"
            List_i64_append(b->loop_break, exit_b);
#line 1333 "src/mir.tr"
            lower_stmts(b, body);
#line 1334 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1335 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1336 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1336 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(hdr));
            }
#line 1337 "src/mir.tr"
            b->cur = exit_b;
        } else if (_t2459.tag == HirStmt_SFor) {
            __auto_type for_var = _t2459.data.SFor.var;
__auto_type fiter = _t2459.data.SFor.iter;
__auto_type fbody = _t2459.data.SFor.body;
#line 1344 "src/mir.tr"
            long long for_hdr = MirBuilder_new_block(b);
#line 1345 "src/mir.tr"
            long long for_body = MirBuilder_new_block(b);
#line 1346 "src/mir.tr"
            long long for_exit = MirBuilder_new_block(b);
#line 1347 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
#line 1348 "src/mir.tr"
            b->cur = for_hdr;
#line 1349 "src/mir.tr"
            lower_expr_effects(b, fiter);
#line 1350 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fiter, for_body, for_exit));
#line 1351 "src/mir.tr"
            b->cur = for_body;
#line 1352 "src/mir.tr"
            if (((b->total_mode && (!_tr_str_eqv((for_var), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((for_var), (_tr_str_lit_len("_", 1LL)))))) {
#line 1352 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(for_var, fiter));
            }
#line 1353 "src/mir.tr"
            List_i64_append(b->loop_continue, for_hdr);
#line 1354 "src/mir.tr"
            List_i64_append(b->loop_break, for_exit);
#line 1355 "src/mir.tr"
            long long for_facts = b->ix_facts->len;
#line 1356 "src/mir.tr"
            _ix_range_facts(b, for_var, fiter);
#line 1357 "src/mir.tr"
            if (_tr_dict_contains(b->ix_act, _tr_strz(for_var))) {
#line 1357 "src/mir.tr"
                ({ __auto_type _ord_t2480 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) + 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2480); });
            } else {
#line 1358 "src/mir.tr"
                _tr_dict_set(b->ix_act, _tr_strz(for_var), 1LL);
            }
#line 1359 "src/mir.tr"
            lower_stmts(b, fbody);
#line 1360 "src/mir.tr"
            ({ __auto_type _ord_t2481 = ((((long long)(uintptr_t)_tr_dict_get(b->ix_act, _tr_strz(for_var))) - 1LL)); _tr_dict_set(b->ix_act, _tr_strz(for_var), _ord_t2481); });
#line 1361 "src/mir.tr"
            while ((b->ix_facts->len > for_facts)) {
#line 1361 "src/mir.tr"
                List_TrStr_pop(b->ix_facts);
            }
#line 1362 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1363 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1364 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1364 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(for_hdr));
            }
#line 1365 "src/mir.tr"
            b->cur = for_exit;
        } else if (_t2459.tag == HirStmt_SForUnpack) {
            __auto_type fuvars = _t2459.data.SForUnpack.vars;
__auto_type fuiter = _t2459.data.SForUnpack.iter;
__auto_type fubody = _t2459.data.SForUnpack.body;
#line 1367 "src/mir.tr"
            long long fu_hdr = MirBuilder_new_block(b);
#line 1368 "src/mir.tr"
            long long fu_body = MirBuilder_new_block(b);
#line 1369 "src/mir.tr"
            long long fu_exit = MirBuilder_new_block(b);
#line 1370 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
#line 1371 "src/mir.tr"
            b->cur = fu_hdr;
#line 1372 "src/mir.tr"
            lower_expr_effects(b, fuiter);
#line 1373 "src/mir.tr"
            MirBuilder_set_term(b, MirTerm_ctor_TBranch(fuiter, fu_body, fu_exit));
#line 1374 "src/mir.tr"
            b->cur = fu_body;
#line 1375 "src/mir.tr"
            if (b->total_mode) {
#line 1376 "src/mir.tr"
                long long fui = 0LL;
#line 1377 "src/mir.tr"
                while ((fui < fuvars->len)) {
#line 1378 "src/mir.tr"
                    TrStr fvn = List_TrStr_get(fuvars, fui);
#line 1379 "src/mir.tr"
                    if (((!_tr_str_eqv((fvn), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((fvn), (_tr_str_lit_len("_", 1LL)))))) {
#line 1379 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(fvn, fuiter));
                    }
#line 1380 "src/mir.tr"
                    fui = (fui + 1LL);
                    _tr_str_release(fvn);
                }
            }
#line 1381 "src/mir.tr"
            List_i64_append(b->loop_continue, fu_hdr);
#line 1382 "src/mir.tr"
            List_i64_append(b->loop_break, fu_exit);
#line 1383 "src/mir.tr"
            lower_stmts(b, fubody);
#line 1384 "src/mir.tr"
            List_i64_pop(b->loop_continue);
#line 1385 "src/mir.tr"
            List_i64_pop(b->loop_break);
#line 1386 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1386 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fu_hdr));
            }
#line 1387 "src/mir.tr"
            b->cur = fu_exit;
        } else if (_t2459.tag == HirStmt_STry) {
            __auto_type try_body = _t2459.data.STry.try_body;
__auto_type catches = _t2459.data.STry.catches;
__auto_type finally_b = _t2459.data.STry.finally_b;
#line 1389 "src/mir.tr"
            if (b->total_mode) {
#line 1390 "src/mir.tr"
                lower_try_total(b, try_body, catches, finally_b);
#line 1391 "src/mir.tr"
                i = (i + 1LL);
#line 1392 "src/mir.tr"
                continue;
            }
#line 1399 "src/mir.tr"
            long long try_b = MirBuilder_new_block(b);
#line 1400 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1400 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_b));
            }
#line 1401 "src/mir.tr"
            b->cur = try_b;
#line 1402 "src/mir.tr"
            lower_stmts(b, try_body);
#line 1403 "src/mir.tr"
            long long tci = 0LL;
#line 1404 "src/mir.tr"
            while ((tci < catches->len)) {
#line 1405 "src/mir.tr"
                HirCatchClause* tcc = _TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, tci)));
#line 1406 "src/mir.tr"
                long long catch_b = MirBuilder_new_block(b);
#line 1407 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1407 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(catch_b));
                }
#line 1408 "src/mir.tr"
                b->cur = catch_b;
#line 1409 "src/mir.tr"
                lower_stmts(b, tcc->body);
#line 1410 "src/mir.tr"
                tci = (tci + 1LL);
            }
#line 1411 "src/mir.tr"
            long long fin_b = MirBuilder_new_block(b);
#line 1412 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1412 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(fin_b));
            }
#line 1413 "src/mir.tr"
            b->cur = fin_b;
#line 1414 "src/mir.tr"
            lower_stmts(b, finally_b);
#line 1415 "src/mir.tr"
            long long try_after = MirBuilder_new_block(b);
#line 1416 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1416 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(try_after));
            }
#line 1417 "src/mir.tr"
            b->cur = try_after;
        } else if (_t2459.tag == HirStmt_SMatch) {
            __auto_type msubj = _t2459.data.SMatch.expr;
__auto_type marms = _t2459.data.SMatch.arms;
#line 1419 "src/mir.tr"
            lower_expr_effects(b, msubj);
#line 1425 "src/mir.tr"
            long long m_exit = MirBuilder_new_block(b);
#line 1426 "src/mir.tr"
            long long mai = 0LL;
#line 1427 "src/mir.tr"
            while ((mai < marms->len)) {
#line 1428 "src/mir.tr"
                HirMatchArm* marm = ((HirMatchArm*)List_ptr_get(marms, mai));
#line 1429 "src/mir.tr"
                long long arm_body = MirBuilder_new_block(b);
#line 1430 "src/mir.tr"
                long long arm_next = MirBuilder_new_block(b);
#line 1431 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TBranch(msubj, arm_body, arm_next));
#line 1432 "src/mir.tr"
                b->cur = arm_body;
#line 1433 "src/mir.tr"
                _lower_pat_bindings(b, marm->pat, msubj);
#line 1434 "src/mir.tr"
                if ((((unsigned long long)(marm->guard)) != ((unsigned long long)(0LL)))) {
#line 1435 "src/mir.tr"
                    lower_expr_effects(b, marm->guard);
#line 1436 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(marm->guard));
                }
#line 1437 "src/mir.tr"
                b->ix_off = (b->ix_off + 1LL);
#line 1438 "src/mir.tr"
                lower_stmts(b, marm->body);
#line 1439 "src/mir.tr"
                b->ix_off = (b->ix_off - 1LL);
#line 1440 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1440 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
                }
#line 1441 "src/mir.tr"
                b->cur = arm_next;
#line 1442 "src/mir.tr"
                mai = (mai + 1LL);
            }
#line 1443 "src/mir.tr"
            if ((!MirBuilder_terminated(b))) {
#line 1443 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(m_exit));
            }
#line 1444 "src/mir.tr"
            b->cur = m_exit;
        } else if (_t2459.tag == HirStmt_SAssert) {
            __auto_type acond = _t2459.data.SAssert.cond;
__auto_type amsg = _t2459.data.SAssert.msg;
#line 1446 "src/mir.tr"
            lower_expr_effects(b, acond);
#line 1447 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(acond));
#line 1448 "src/mir.tr"
            if ((((unsigned long long)(amsg)) != ((unsigned long long)(0LL)))) {
#line 1449 "src/mir.tr"
                lower_expr_effects(b, amsg);
#line 1450 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(amsg));
            }
        } else if (_t2459.tag == HirStmt_SUnsafe) {
            __auto_type ubody = _t2459.data.SUnsafe.body;
#line 1470 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe + 1LL);
#line 1471 "src/mir.tr"
            lower_stmts(b, ubody);
#line 1472 "src/mir.tr"
            b->in_unsafe = (b->in_unsafe - 1LL);
        } else if (_t2459.tag == HirStmt_SRaise) {
            __auto_type rval = _t2459.data.SRaise.val;
#line 1474 "src/mir.tr"
            if (b->total_mode) {
#line 1475 "src/mir.tr"
                lower_expr_effects(b, rval);
#line 1476 "src/mir.tr"
                if (((b->try_catch_targets->len > 0LL) && (List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL)) >= 0LL))) {
#line 1477 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1477 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1478 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->try_catch_targets, (b->try_catch_targets->len - 1LL))));
                } else {
#line 1480 "src/mir.tr"
                    if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1480 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                    }
#line 1481 "src/mir.tr"
                    lower_enclosing_finallies(b, 0LL);
#line 1482 "src/mir.tr"
                    lower_defers(b);
#line 1483 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1483 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
#line 1484 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TRaise(rval));
                }
            } else {
#line 1486 "src/mir.tr"
                if ((((unsigned long long)(rval)) != ((unsigned long long)(0LL)))) {
#line 1487 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(rval));
                }
            }
        } else if (_t2459.tag == HirStmt_SWith) {
            __auto_type witems = _t2459.data.SWith.items;
__auto_type waliases = _t2459.data.SWith.aliases;
__auto_type wbody = _t2459.data.SWith.body;
#line 1489 "src/mir.tr"
            long long wi = 0LL;
#line 1490 "src/mir.tr"
            while ((wi < witems->len)) {
#line 1491 "src/mir.tr"
                HirExpr* witem = ((HirExpr*)List_ptr_get(witems, wi));
#line 1492 "src/mir.tr"
                lower_expr_effects(b, witem);
#line 1493 "src/mir.tr"
                if ((((b->total_mode && (wi < waliases->len)) && ({ TrStr _cmpa_t2482 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2483 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t2484 = !_tr_str_eqv(_cmpa_t2482, _cmpb_t2483); _tr_str_release(_cmpa_t2482); _cmpr_t2484; })) && ({ TrStr _cmpa_t2485 = (List_TrStr_get(waliases, wi)); TrStr _cmpb_t2486 = (_tr_str_lit_len("_", 1LL)); _Bool _cmpr_t2487 = !_tr_str_eqv(_cmpa_t2485, _cmpb_t2486); _tr_str_release(_cmpa_t2485); _cmpr_t2487; }))) {
#line 1494 "src/mir.tr"
                    ({ TrStr _at_t2488 = (List_TrStr_get(waliases, wi)); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_at_t2488, witem)); _tr_str_release(_at_t2488); });
                } else {
#line 1496 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(witem));
                }
#line 1497 "src/mir.tr"
                wi = (wi + 1LL);
            }
#line 1498 "src/mir.tr"
            lower_stmts(b, wbody);
        } else if (_t2459.tag == HirStmt_SMultiLet) {
            __auto_type mlnames = _t2459.data.SMultiLet.names;
__auto_type mlval = _t2459.data.SMultiLet.val;
#line 1500 "src/mir.tr"
            lower_expr_effects(b, mlval);
#line 1501 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(mlval));
#line 1502 "src/mir.tr"
            if (b->total_mode) {
#line 1503 "src/mir.tr"
                long long mli = 0LL;
#line 1504 "src/mir.tr"
                while ((mli < mlnames->len)) {
#line 1505 "src/mir.tr"
                    TrStr mln = List_TrStr_get(mlnames, mli);
#line 1506 "src/mir.tr"
                    if (((!_tr_str_eqv((mln), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((mln), (_tr_str_lit_len("_", 1LL)))))) {
#line 1506 "src/mir.tr"
                        MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(mln, ((HirExpr*)(0LL))));
                    }
#line 1507 "src/mir.tr"
                    mli = (mli + 1LL);
                    _tr_str_release(mln);
                }
            }
        } else if (_t2459.tag == HirStmt_SLineMarker) {
            __auto_type _ = _t2459.data.SLineMarker.n;
#line 1509 "src/mir.tr"
            /* pass */
        } else if (_t2459.tag == HirStmt_SAutoDrop) {
#line 1511 "src/mir.tr"
            /* pass */
        } else if (_t2459.tag == HirStmt_SBreak) {
            __auto_type bval = _t2459.data.SBreak.val;
#line 1514 "src/mir.tr"
            if ((b->total_mode && (((unsigned long long)(bval)) != ((unsigned long long)(0LL))))) {
#line 1515 "src/mir.tr"
                lower_expr_effects(b, bval);
#line 1516 "src/mir.tr"
                MirBuilder_push_stmt(b, MirStmt_ctor_MEval(bval));
            }
#line 1517 "src/mir.tr"
            if ((b->loop_break->len > 0LL)) {
#line 1518 "src/mir.tr"
                if (b->total_mode) {
#line 1519 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1520 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1520 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1521 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_break, (b->loop_break->len - 1LL))));
            } else {
#line 1523 "src/mir.tr"
                b->complete = false;
#line 1524 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("break_outside_loop", 18LL));
            }
        } else if (_t2459.tag == HirStmt_SContinue) {
#line 1528 "src/mir.tr"
            if ((b->loop_continue->len > 0LL)) {
#line 1529 "src/mir.tr"
                if (b->total_mode) {
#line 1530 "src/mir.tr"
                    lower_enclosing_finallies(b, b->loop_break->len);
#line 1531 "src/mir.tr"
                    if (MirBuilder_terminated(b)) {
#line 1531 "src/mir.tr"
                        b->cur = MirBuilder_new_block(b);
                    }
                }
#line 1532 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(List_i64_get(b->loop_continue, (b->loop_continue->len - 1LL))));
            } else {
#line 1534 "src/mir.tr"
                b->complete = false;
#line 1535 "src/mir.tr"
                MirBuilder_mark_non_total(b, _tr_str_lit_len("continue_outside_loop", 21LL));
            }
        } else if (_t2459.tag == HirStmt_SPass) {
#line 1542 "src/mir.tr"
            b->complete = false;
        } else if (_t2459.tag == HirStmt_SDefer) {
            __auto_type dstmt = _t2459.data.SDefer.stmt;
#line 1547 "src/mir.tr"
            b->complete = false;
#line 1548 "src/mir.tr"
            List_ptr_append(b->defers, dstmt);
        } else if (_t2459.tag == HirStmt_SSpawn) {
            __auto_type sexpr = _t2459.data.SSpawn.expr;
#line 1550 "src/mir.tr"
            b->complete = false;
#line 1551 "src/mir.tr"
            lower_expr_effects(b, sexpr);
#line 1552 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sexpr));
        } else if (_t2459.tag == HirStmt_STaskGroup) {
            __auto_type tgbody = _t2459.data.STaskGroup.body;
#line 1555 "src/mir.tr"
            b->complete = false;
#line 1556 "src/mir.tr"
            lower_stmts(b, tgbody);
        } else if (_t2459.tag == HirStmt_SGpuBlock) {
            __auto_type gbody = _t2459.data.SGpuBlock.body;
#line 1558 "src/mir.tr"
            b->complete = false;
#line 1559 "src/mir.tr"
            lower_stmts(b, gbody);
        } else if (_t2459.tag == HirStmt_SFree) {
            __auto_type fname = _t2459.data.SFree.name;
#line 1562 "src/mir.tr"
            b->complete = false;
#line 1563 "src/mir.tr"
            MirBuilder_push_stmt(b, MirStmt_ctor_MAssign(fname, ((HirExpr*)(0LL))));
        } else if (_t2459.tag == HirStmt_SChanSelect) {
            __auto_type sarms = _t2459.data.SChanSelect.cases;
#line 1567 "src/mir.tr"
            b->complete = false;
#line 1568 "src/mir.tr"
            long long sel_exit = MirBuilder_new_block(b);
#line 1569 "src/mir.tr"
            long long sel_entry = b->cur;
#line 1570 "src/mir.tr"
            long long sai = 0LL;
#line 1571 "src/mir.tr"
            while ((sai < sarms->len)) {
#line 1572 "src/mir.tr"
                HirChanSelectArm* sarm = _TR_PTR_DEREF(((HirChanSelectArm**)List_ptr_get(sarms, sai)));
#line 1573 "src/mir.tr"
                long long sel_arm = MirBuilder_new_block(b);
#line 1574 "src/mir.tr"
                b->cur = sel_entry;
#line 1575 "src/mir.tr"
                if (((sai + 1LL) < sarms->len)) {
#line 1576 "src/mir.tr"
                    long long sel_next = MirBuilder_new_block(b);
#line 1577 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TBranch(sarm->chan_expr, sel_arm, sel_next));
#line 1578 "src/mir.tr"
                    sel_entry = sel_next;
                } else {
#line 1580 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_arm));
                }
#line 1581 "src/mir.tr"
                b->cur = sel_arm;
#line 1582 "src/mir.tr"
                if ((((unsigned long long)(sarm->chan_expr)) != ((unsigned long long)(0LL)))) {
#line 1583 "src/mir.tr"
                    lower_expr_effects(b, sarm->chan_expr);
#line 1584 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->chan_expr));
                }
#line 1585 "src/mir.tr"
                if ((((unsigned long long)(sarm->val_expr)) != ((unsigned long long)(0LL)))) {
#line 1586 "src/mir.tr"
                    lower_expr_effects(b, sarm->val_expr);
#line 1587 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->val_expr));
                }
#line 1588 "src/mir.tr"
                if ((((unsigned long long)(sarm->timeout_ms)) != ((unsigned long long)(0LL)))) {
#line 1589 "src/mir.tr"
                    lower_expr_effects(b, sarm->timeout_ms);
#line 1590 "src/mir.tr"
                    MirBuilder_push_stmt(b, MirStmt_ctor_MEval(sarm->timeout_ms));
                }
#line 1591 "src/mir.tr"
                if (((b->total_mode && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("", 0LL))))) && (!_tr_str_eqv((sarm->var_name), (_tr_str_lit_len("_", 1LL)))))) {
#line 1592 "src/mir.tr"
                    ({ TrStr _apt_t2489 = _tr_str_retain(sarm->var_name); MirBuilder_push_stmt(b, MirStmt_ctor_MDeclare(_apt_t2489, sarm->chan_expr)); _tr_str_release(_apt_t2489); });
                }
#line 1593 "src/mir.tr"
                lower_stmts(b, sarm->body);
#line 1594 "src/mir.tr"
                if ((!MirBuilder_terminated(b))) {
#line 1594 "src/mir.tr"
                    MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
                }
#line 1595 "src/mir.tr"
                sai = (sai + 1LL);
            }
#line 1596 "src/mir.tr"
            if ((sarms->len == 0LL)) {
#line 1597 "src/mir.tr"
                b->cur = sel_entry;
#line 1598 "src/mir.tr"
                MirBuilder_set_term(b, MirTerm_ctor_TGoto(sel_exit));
            }
#line 1599 "src/mir.tr"
            b->cur = sel_exit;
        } else if (_t2459.tag == HirStmt_SAsm) {
#line 1604 "src/mir.tr"
            b->complete = false;
#line 1605 "src/mir.tr"
            if ((b->in_unsafe == 0LL)) {
#line 1605 "src/mir.tr"
                MirBuilder_mark_unchecked(b, _tr_str_lit_len("asm", 3LL));
            }
        } else if (1) {
            __auto_type _ = _t2459;
#line 1611 "src/mir.tr"
            b->complete = false;
#line 1612 "src/mir.tr"
            MirBuilder_mark_non_total(b, _tr_str_lit_len("unknown_stmt", 12LL));
#line 1613 "src/mir.tr"
            MirBuilder_mark_unchecked(b, _tr_str_lit_len("statement", 9LL));
        }
#line 1614 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1615 "src/mir.tr"
    while ((b->ix_facts->len > saved_facts)) {
#line 1615 "src/mir.tr"
        List_TrStr_pop(b->ix_facts);
    }
#line 1616 "src/mir.tr"
    HirBlock* _cltmp_t2490 = _tr_obj_retain(saved_hb);
    _tr_obj_release(b->cur_hb, _trdrop_HirBlock);
    b->cur_hb = _cltmp_t2490;
    _tr_obj_release(saved_hb, _trdrop_HirBlock);
}

__attribute__((hot)) void lower_defers(MirBuilder* b) {
#line 1620 "src/mir.tr"
    if (((b->defers->len == 0LL) || (b->in_defer > 0LL))) {
#line 1620 "src/mir.tr"
        return;
    }
#line 1621 "src/mir.tr"
    b->in_defer = (b->in_defer + 1LL);
#line 1622 "src/mir.tr"
    long long di = (b->defers->len - 1LL);
#line 1623 "src/mir.tr"
    while ((di >= 0LL)) {
#line 1624 "src/mir.tr"
        HirBlock* dhb = HirBlock_init();
#line 1625 "src/mir.tr"
        ({ __auto_type _ord_t2491 = (((HirStmt*)List_ptr_get(b->defers, di))); List_ptr_append(dhb->stmts, _ord_t2491); });
#line 1626 "src/mir.tr"
        lower_stmts(b, dhb);
#line 1627 "src/mir.tr"
        di = (di - 1LL);
        _tr_obj_release(dhb, _trdrop_HirBlock);
    }
#line 1628 "src/mir.tr"
    b->in_defer = (b->in_defer - 1LL);
}

__attribute__((hot)) MirFunction* lower_function(HirFunction* hf) {
#line 1631 "src/mir.tr"
    return lower_function_ex(hf, false);
}

__attribute__((hot)) MirFunction* lower_function_total(HirFunction* hf) {
#line 1634 "src/mir.tr"
    return lower_function_ex(hf, true);
}

__attribute__((hot)) MirFunction* lower_function_ex(HirFunction* hf, bool total_mode) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1637 "src/mir.tr"
    MirFunction* mf = ((MirFunction*)_tr_obj_alloc(sizeof(MirFunction)));
#line 1638 "src/mir.tr"
    TrStr _sfo_t2492 = mf->name;
    mf->name = _tr_str_retain(hf->name);
    _tr_str_release(_sfo_t2492);
#line 1639 "src/mir.tr"
    { void* _cfn_t2494 = (void*)((void*)List_TrStr_new()); void* _cfo_t2494 = (void*)(mf->params); mf->params = (List_TrStr*)_cfn_t2494; _tr_ar_coll(_cfo_t2494, ({ static const _TrDropDesc _tdd_t2493 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2493; })); }
#line 1640 "src/mir.tr"
    long long pi = 0LL;
#line 1641 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 1642 "src/mir.tr"
        ({ __auto_type _ord_t2495 = (((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(mf->params, _ord_t2495); });
#line 1643 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 1644 "src/mir.tr"
    MirBuilder* b = MirBuilder_init();
#line 1645 "src/mir.tr"
    b->total_mode = total_mode;
#line 1646 "src/mir.tr"
    if (total_mode) {
#line 1647 "src/mir.tr"
        long long pti = 0LL;
#line 1648 "src/mir.tr"
        while ((pti < hf->params->len)) {
#line 1649 "src/mir.tr"
            HirParam* hp = ((HirParam*)List_ptr_get(hf->params, pti));
#line 1650 "src/mir.tr"
            ({ __auto_type _ord_t2496 = (hp->name); __auto_type _ord_t2497 = (_is_rc_ty(hp->ty)); _tr_dict_set(b->place_rc, _tr_strz(_ord_t2496), _ord_t2497); });
#line 1651 "src/mir.tr"
            if (_is_raii_ty(hp->ty)) {
#line 1651 "src/mir.tr"
                bool _rp2 = ({ TrStr _apt_t2498 = _tr_str_retain(hp->name); __auto_type _wr = (LiveSet_add(b->raii_pinned, _apt_t2498)); _tr_str_release(_apt_t2498); _wr; });
            }
#line 1652 "src/mir.tr"
            pti = (pti + 1LL);
        }
    }
#line 1653 "src/mir.tr"
    b->cur = MirBuilder_new_block(b);
#line 1654 "src/mir.tr"
    if (hf->is_unsafe) {
#line 1654 "src/mir.tr"
        b->in_unsafe = 1LL;
    }
#line 1655 "src/mir.tr"
    long long ixp = 0LL;
#line 1656 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1657 "src/mir.tr"
        ({ TrStr _apt_t2499 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, ixp))->name); _ix_count(b, _apt_t2499); _tr_str_release(_apt_t2499); });
#line 1658 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1659 "src/mir.tr"
    _ix_scan(b, hf->body);
#line 1660 "src/mir.tr"
    ixp = 0LL;
#line 1661 "src/mir.tr"
    while ((ixp < hf->params->len)) {
#line 1662 "src/mir.tr"
        HirParam* ixpp = ((HirParam*)List_ptr_get(hf->params, ixp));
#line 1663 "src/mir.tr"
        if (((!ixpp->ty->is_borrow) && (((long long)(uintptr_t)_tr_dict_get(b->ix_stable, _tr_strz(ixpp->name))) == 1LL))) {
#line 1663 "src/mir.tr"
            ({ TrStr _dvt_t2500 = (_tr_strx_concatv((ixpp->name), (_tr_str_lit_len("@0", 2LL)))); _tr_dict_set_str(b->ix_canon, _tr_strz(ixpp->name), _tr_str_box(_tr_str_retain(_dvt_t2500))); _tr_str_release(_dvt_t2500); });
        }
#line 1664 "src/mir.tr"
        ixp = (ixp + 1LL);
    }
#line 1665 "src/mir.tr"
    lower_stmts(b, hf->body);
#line 1666 "src/mir.tr"
    if ((!MirBuilder_terminated(b))) {
#line 1667 "src/mir.tr"
        lower_defers(b);
#line 1668 "src/mir.tr"
        if (MirBuilder_terminated(b)) {
#line 1668 "src/mir.tr"
            b->cur = MirBuilder_new_block(b);
        }
#line 1669 "src/mir.tr"
        MirBuilder_set_term(b, MirTerm_make_TReturnVoid());
    }
#line 1676 "src/mir.tr"
    long long rbi = 0LL;
#line 1677 "src/mir.tr"
    while ((rbi < b->blocks->len)) {
#line 1678 "src/mir.tr"
        MirBlock* rblk = ((MirBlock*)List_ptr_get(b->blocks, rbi));
#line 1679 "src/mir.tr"
        long long rsi = 0LL;
#line 1680 "src/mir.tr"
        while ((rsi < rblk->stmts->len)) {
#line 1681 "src/mir.tr"
            __auto_type _t2501 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(rblk->stmts, rsi)));
            if (_t2501.tag == MirStmt_MDeclare) {
                __auto_type rv = _t2501.data.MDeclare.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2501.tag == MirStmt_MAssign) {
                __auto_type rv = _t2501.data.MAssign.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (_t2501.tag == MirStmt_MEval) {
                __auto_type rv = _t2501.data.MEval.value;
                collect_raw_borrows(rv, b->unsafe_pinned);
            } else if (1) {
                __auto_type _ = _t2501;
                /* pass */
            }
#line 1686 "src/mir.tr"
            rsi = (rsi + 1LL);
        }
#line 1687 "src/mir.tr"
        __auto_type _t2502 = _TR_PTR_DEREF(rblk->term);
        if (_t2502.tag == MirTerm_TBranch) {
            __auto_type rc = _t2502.data.TBranch.cond;
            collect_raw_borrows(rc, b->unsafe_pinned);
        } else if (_t2502.tag == MirTerm_TReturn) {
            __auto_type rv = _t2502.data.TReturn.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2502.tag == MirTerm_TRaise) {
            __auto_type rv = _t2502.data.TRaise.value;
            collect_raw_borrows(rv, b->unsafe_pinned);
        } else if (_t2502.tag == MirTerm_TUnwindBranch) {
            __auto_type ue = _t2502.data.TUnwindBranch.expr;
            collect_raw_borrows(ue, b->unsafe_pinned);
        } else if (1) {
            __auto_type _ = _t2502;
            /* pass */
        }
#line 1693 "src/mir.tr"
        rbi = (rbi + 1LL);
    }
#line 1694 "src/mir.tr"
    { void* _cfn_t2505 = (void*)(((List_ptr*)_tr_coll_retain(b->blocks))); void* _cfo_t2505 = (void*)(mf->blocks); mf->blocks = (List_ptr*)_cfn_t2505; _tr_ar_coll(_cfo_t2505, ({ static const _TrDropDesc _tdd_t2503 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t2504 = {_TR_DK_LIST_PTR, &_tdd_t2503, 0}; &_tdd_t2504; })); }
#line 1695 "src/mir.tr"
    mf->complete = b->complete;
#line 1696 "src/mir.tr"
    TrStr _sfo_t2506 = mf->unchecked;
    mf->unchecked = _tr_str_retain(b->unchecked);
    _tr_str_release(_sfo_t2506);
#line 1697 "src/mir.tr"
    mf->total = b->total;
#line 1698 "src/mir.tr"
    TrStr _sfo_t2507 = mf->non_total_reason;
    mf->non_total_reason = _tr_str_retain(b->non_total_reason);
    _tr_str_release(_sfo_t2507);
#line 1699 "src/mir.tr"
    mf->total_mode = total_mode;
#line 1700 "src/mir.tr"
    { void* _cfn_t2509 = (void*)(((TrMap*)_tr_coll_retain(b->place_rc))); void* _cfo_t2509 = (void*)(mf->place_rc); mf->place_rc = (TrMap*)_cfn_t2509; _tr_ar_coll(_cfo_t2509, ({ static const _TrDropDesc _tdd_t2508 = {_TR_DK_DICT, 0, 0}; &_tdd_t2508; })); }
#line 1701 "src/mir.tr"
    LiveSet* _cltmp_t2510 = _tr_obj_retain(b->raii_pinned);
    _tr_obj_release(mf->raii_pinned, _trdrop_LiveSet);
    mf->raii_pinned = _cltmp_t2510;
#line 1702 "src/mir.tr"
    LiveSet* _cltmp_t2511 = _tr_obj_retain(b->unsafe_pinned);
    _tr_obj_release(mf->unsafe_pinned, _trdrop_LiveSet);
    mf->unsafe_pinned = _cltmp_t2511;
#line 1703 "src/mir.tr"
    { void* _cfn_t2514 = (void*)(((List_ptr*)_tr_coll_retain(b->borrows))); void* _cfo_t2514 = (void*)(mf->borrows); mf->borrows = (List_ptr*)_cfn_t2514; _tr_ar_coll(_cfo_t2514, ({ static const _TrDropDesc _tdd_t2512 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t2513 = {_TR_DK_LIST_PTR, &_tdd_t2512, 0}; &_tdd_t2513; })); }
#line 1704 "src/mir.tr"
    { void* _cfn_t2517 = (void*)(((List_ptr*)_tr_coll_retain(b->pwrites))); void* _cfo_t2517 = (void*)(mf->pwrites); mf->pwrites = (List_ptr*)_cfn_t2517; _tr_ar_coll(_cfo_t2517, ({ static const _TrDropDesc _tdd_t2515 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t2516 = {_TR_DK_LIST_PTR, &_tdd_t2515, 0}; &_tdd_t2516; })); }
#line 1708 "src/mir.tr"
    long long hbi = 0LL;
#line 1709 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_borrowers)) == ((unsigned long long)(0LL)))) {
#line 1709 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1710 "src/mir.tr"
    if ((((unsigned long long)(hf->borrow_sources)) == ((unsigned long long)(0LL)))) {
#line 1710 "src/mir.tr"
        _tr_obj_release(b, _trdrop_MirBuilder);
        return mf;
    }
#line 1711 "src/mir.tr"
    while (((hbi < hf->borrow_borrowers->len) && (hbi < hf->borrow_sources->len))) {
#line 1712 "src/mir.tr"
        bool he_dup = false;
#line 1713 "src/mir.tr"
        long long hdi = 0LL;
#line 1714 "src/mir.tr"
        while ((hdi < mf->borrows->len)) {
#line 1715 "src/mir.tr"
            if ((({ __auto_type _ord_t2518 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->borrower); __auto_type _wr = (({ TrStr _cmpa_t2519 = (_ord_t2518); TrStr _cmpb_t2520 = (List_TrStr_get(hf->borrow_borrowers, hbi)); _Bool _cmpr_t2521 = _tr_str_eqv(_cmpa_t2519, _cmpb_t2520); _tr_str_release(_cmpb_t2520); _cmpr_t2521; })); _wr; }) && ({ __auto_type _ord_t2522 = (((BorrowEdge*)List_ptr_get(mf->borrows, hdi))->source); __auto_type _wr = (({ TrStr _cmpa_t2523 = (_ord_t2522); TrStr _cmpb_t2524 = (List_TrStr_get(hf->borrow_sources, hbi)); _Bool _cmpr_t2525 = _tr_str_eqv(_cmpa_t2523, _cmpb_t2524); _tr_str_release(_cmpb_t2524); _cmpr_t2525; })); _wr; }))) {
#line 1715 "src/mir.tr"
                he_dup = true;
            }
#line 1716 "src/mir.tr"
            hdi = (hdi + 1LL);
        }
#line 1717 "src/mir.tr"
        if (he_dup) {
#line 1718 "src/mir.tr"
            hbi = (hbi + 1LL);
#line 1719 "src/mir.tr"
            continue;
        }
#line 1720 "src/mir.tr"
        BorrowEdge* he = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 1721 "src/mir.tr"
        TrStr _sfo_t2526 = he->borrower;
        he->borrower = List_TrStr_get(hf->borrow_borrowers, hbi);
        _tr_str_release(_sfo_t2526);
#line 1722 "src/mir.tr"
        TrStr _sfo_t2527 = he->source;
        he->source = List_TrStr_get(hf->borrow_sources, hbi);
        _tr_str_release(_sfo_t2527);
#line 1723 "src/mir.tr"
        TrStr _sfo_t2528 = he->path;
        he->path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2528);
#line 1724 "src/mir.tr"
        he->decl_idx = (-1LL);
#line 1725 "src/mir.tr"
        he->check_only = false;
#line 1726 "src/mir.tr"
        TrStr _sfo_t2529 = he->chk_path;
        he->chk_path = _tr_str_lit_len("", 0LL);
        _tr_str_release(_sfo_t2529);
#line 1727 "src/mir.tr"
        he->via_collection = false;
#line 1728 "src/mir.tr"
        he->decl_block = (-1LL);
#line 1730 "src/mir.tr"
        List_ptr_append(mf->borrows, _tr_obj_retain(he));
#line 1731 "src/mir.tr"
        hbi = (hbi + 1LL);
        _tr_obj_release(he, _trdrop_BorrowEdge);
    }
#line 1732 "src/mir.tr"
    _tr_obj_release(b, _trdrop_MirBuilder);
    return mf;
}

__attribute__((hot)) MirProgram* lower_program(HirProgram* hir) {
#line 1735 "src/mir.tr"
    MirProgram* mp = MirProgram_init();
#line 1736 "src/mir.tr"
    long long i = 0LL;
#line 1737 "src/mir.tr"
    while ((i < hir->functions->len)) {
#line 1738 "src/mir.tr"
        ({ MirFunction* _ord_t2530 = (lower_function_total(((HirFunction*)List_ptr_get(hir->functions, i)))); List_ptr_append(mp->functions, _tr_obj_retain(_ord_t2530)); _tr_obj_release(_ord_t2530, _trdrop_MirFunction); });
#line 1739 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1740 "src/mir.tr"
    long long ci = 0LL;
#line 1741 "src/mir.tr"
    while ((ci < hir->classes->len)) {
#line 1742 "src/mir.tr"
        HirClass* cls = ((HirClass*)List_ptr_get(hir->classes, ci));
#line 1743 "src/mir.tr"
        long long mi = 0LL;
#line 1744 "src/mir.tr"
        while ((mi < cls->methods->len)) {
#line 1745 "src/mir.tr"
            MirFunction* mf = lower_function_total(((HirFunction*)List_ptr_get(cls->methods, mi)));
#line 1746 "src/mir.tr"
            TrStr _sfo_t2531 = mf->name;
            mf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((cls->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2531);
#line 1747 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(mf));
#line 1748 "src/mir.tr"
            mi = (mi + 1LL);
            _tr_obj_release(mf, _trdrop_MirFunction);
        }
#line 1749 "src/mir.tr"
        ci = (ci + 1LL);
    }
#line 1750 "src/mir.tr"
    long long ei = 0LL;
#line 1751 "src/mir.tr"
    while ((ei < hir->enums->len)) {
#line 1752 "src/mir.tr"
        HirEnum* en = ((HirEnum*)List_ptr_get(hir->enums, ei));
#line 1753 "src/mir.tr"
        long long emi = 0LL;
#line 1754 "src/mir.tr"
        while ((emi < en->methods->len)) {
#line 1755 "src/mir.tr"
            MirFunction* emf = lower_function_total(((HirFunction*)List_ptr_get(en->methods, emi)));
#line 1756 "src/mir.tr"
            TrStr _sfo_t2532 = emf->name;
            emf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((en->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (emf->name)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(_sfo_t2532);
#line 1757 "src/mir.tr"
            List_ptr_append(mp->functions, _tr_obj_retain(emf));
#line 1758 "src/mir.tr"
            emi = (emi + 1LL);
            _tr_obj_release(emf, _trdrop_MirFunction);
        }
#line 1759 "src/mir.tr"
        ei = (ei + 1LL);
    }
#line 1760 "src/mir.tr"
    long long ii = 0LL;
#line 1761 "src/mir.tr"
    while ((ii < hir->interfaces->len)) {
#line 1762 "src/mir.tr"
        HirInterface* iface = ((HirInterface*)List_ptr_get(hir->interfaces, ii));
#line 1763 "src/mir.tr"
        long long imi = 0LL;
#line 1764 "src/mir.tr"
        while ((imi < iface->methods->len)) {
#line 1765 "src/mir.tr"
            HirFunction* im = ((HirFunction*)List_ptr_get(iface->methods, imi));
#line 1766 "src/mir.tr"
            if ((im->body->stmts->len > 0LL)) {
#line 1767 "src/mir.tr"
                MirFunction* imf = lower_function_total(im);
#line 1768 "src/mir.tr"
                TrStr _sfo_t2533 = imf->name;
                imf->name = ({ TrStr _tr_cl = (_tr_strx_concatv((iface->name), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (imf->name)); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(_sfo_t2533);
#line 1769 "src/mir.tr"
                List_ptr_append(mp->functions, _tr_obj_retain(imf));
                _tr_obj_release(imf, _trdrop_MirFunction);
            }
#line 1770 "src/mir.tr"
            imi = (imi + 1LL);
        }
#line 1771 "src/mir.tr"
        ii = (ii + 1LL);
    }
#line 1772 "src/mir.tr"
    return mp;
}

__attribute__((hot)) bool set_contains(List_TrStr* v, TrStr s) {
#line 1782 "src/mir.tr"
    long long i = 0LL;
#line 1783 "src/mir.tr"
    while ((i < v->len)) {
#line 1784 "src/mir.tr"
        if (({ TrStr _cmpa_t2534 = (List_TrStr_get(v, i)); TrStr _cmpb_t2535 = (s); _Bool _cmpr_t2536 = _tr_str_eqv(_cmpa_t2534, _cmpb_t2535); _tr_str_release(_cmpa_t2534); _cmpr_t2536; })) {
#line 1784 "src/mir.tr"
            return true;
        }
#line 1785 "src/mir.tr"
        i = (i + 1LL);
    }
#line 1786 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool set_add(List_TrStr* v, TrStr s) {
#line 1789 "src/mir.tr"
    if (set_contains(v, s)) {
#line 1789 "src/mir.tr"
        return false;
    }
#line 1790 "src/mir.tr"
    List_TrStr_append(v, s);
#line 1791 "src/mir.tr"
    return true;
}

__attribute__((hot)) void collect_uses(HirExpr* e, List_TrStr* out) {
#line 1795 "src/mir.tr"
    collect_uses_ex(e, out, false);
}

__attribute__((hot)) void collect_uses_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 1798 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1798 "src/mir.tr"
        return;
    }
#line 1799 "src/mir.tr"
    __auto_type _t2537 = _TR_PTR_DEREF(e);
    if (_t2537.tag == HirExpr_EIdent) {
        __auto_type nm = _t2537.data.EIdent.name;
        set_add(out, nm);
    } else if (_t2537.tag == HirExpr_EBinOp) {
        __auto_type l = _t2537.data.EBinOp.left;
__auto_type r = _t2537.data.EBinOp.right;
#line 1802 "src/mir.tr"
        collect_uses_ex(l, out, total_mode);
#line 1803 "src/mir.tr"
        collect_uses_ex(r, out, total_mode);
    } else if (_t2537.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2537.data.EUnaryOp.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2537.tag == HirExpr_ECall) {
        __auto_type callee = _t2537.data.ECall.callee;
__auto_type args = _t2537.data.ECall.args;
#line 1806 "src/mir.tr"
        collect_uses_ex(callee, out, total_mode);
#line 1807 "src/mir.tr"
        long long i = 0LL;
#line 1808 "src/mir.tr"
        while ((i < args->len)) {
#line 1809 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1810 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2537.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2537.data.EMethodCall.obj;
__auto_type args = _t2537.data.EMethodCall.args;
#line 1812 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1813 "src/mir.tr"
        long long i = 0LL;
#line 1814 "src/mir.tr"
        while ((i < args->len)) {
#line 1815 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 1816 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2537.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2537.data.EPropAccess.obj;
        collect_uses_ex(obj, out, total_mode);
    } else if (_t2537.tag == HirExpr_EIndex) {
        __auto_type obj = _t2537.data.EIndex.obj;
__auto_type idx = _t2537.data.EIndex._tr_v_index;
#line 1819 "src/mir.tr"
        collect_uses_ex(obj, out, total_mode);
#line 1820 "src/mir.tr"
        collect_uses_ex(idx, out, total_mode);
    } else if (_t2537.tag == HirExpr_ECast) {
        __auto_type x = _t2537.data.ECast.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2537.tag == HirExpr_EAwait) {
        __auto_type x = _t2537.data.EAwait.expr;
        collect_uses_ex(x, out, total_mode);
    } else if (_t2537.tag == HirExpr_EIfElse) {
        __auto_type c = _t2537.data.EIfElse.cond;
__auto_type t = _t2537.data.EIfElse.then_e;
__auto_type f = _t2537.data.EIfElse.else_e;
#line 1824 "src/mir.tr"
        collect_uses_ex(c, out, total_mode);
#line 1825 "src/mir.tr"
        collect_uses_ex(t, out, total_mode);
#line 1826 "src/mir.tr"
        collect_uses_ex(f, out, total_mode);
    } else if (_t2537.tag == HirExpr_EFString) {
        __auto_type parts = _t2537.data.EFString.parts;
#line 1828 "src/mir.tr"
        if (total_mode) {
#line 1829 "src/mir.tr"
            long long i = 0LL;
#line 1830 "src/mir.tr"
            while ((i < parts->len)) {
#line 1831 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 1832 "src/mir.tr"
                if (p->is_expr) {
#line 1832 "src/mir.tr"
                    collect_uses_ex(p->expr, out, true);
                }
#line 1833 "src/mir.tr"
                long long si = 0LL;
#line 1834 "src/mir.tr"
                while ((si < p->spec_args->len)) {
#line 1835 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(p->spec_args, si)), out, true);
#line 1836 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 1837 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2537.data.ETryExpr.expr;
#line 1839 "src/mir.tr"
        if (total_mode) {
#line 1839 "src/mir.tr"
            collect_uses_ex(inner, out, true);
        }
    } else if (_t2537.tag == HirExpr_EClosure) {
        __auto_type captures = _t2537.data.EClosure.captures;
#line 1841 "src/mir.tr"
        if (total_mode) {
#line 1842 "src/mir.tr"
            long long i = 0LL;
#line 1843 "src/mir.tr"
            while ((i < captures->len)) {
#line 1844 "src/mir.tr"
                ({ TrStr _apt_t2538 = _tr_str_retain(((HirParam*)List_ptr_get(captures, i))->name); set_add(out, _apt_t2538); _tr_str_release(_apt_t2538); });
#line 1845 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2537.data.ESuperMethodCall.args;
#line 1847 "src/mir.tr"
        if (total_mode) {
#line 1848 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
#line 1849 "src/mir.tr"
            long long i = 0LL;
#line 1850 "src/mir.tr"
            while ((i < args->len)) {
#line 1851 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 1852 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ESuperPropAccess) {
#line 1854 "src/mir.tr"
        if (total_mode) {
#line 1854 "src/mir.tr"
            set_add(out, _tr_str_lit_len("self", 4LL));
        }
    } else if (_t2537.tag == HirExpr_EList) {
        __auto_type items = _t2537.data.EList.items;
#line 1856 "src/mir.tr"
        if (total_mode) {
#line 1857 "src/mir.tr"
            long long i = 0LL;
#line 1858 "src/mir.tr"
            while ((i < items->len)) {
#line 1859 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1860 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ESet) {
        __auto_type items = _t2537.data.ESet.items;
#line 1862 "src/mir.tr"
        if (total_mode) {
#line 1863 "src/mir.tr"
            long long i = 0LL;
#line 1864 "src/mir.tr"
            while ((i < items->len)) {
#line 1865 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1866 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ETuple) {
        __auto_type items = _t2537.data.ETuple.items;
#line 1868 "src/mir.tr"
        if (total_mode) {
#line 1869 "src/mir.tr"
            long long i = 0LL;
#line 1870 "src/mir.tr"
            while ((i < items->len)) {
#line 1871 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 1872 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_EDict) {
        __auto_type ks = _t2537.data.EDict.keys;
__auto_type vs = _t2537.data.EDict.vals;
#line 1874 "src/mir.tr"
        if (total_mode) {
#line 1875 "src/mir.tr"
            long long i = 0LL;
#line 1876 "src/mir.tr"
            while ((i < ks->len)) {
#line 1877 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 1878 "src/mir.tr"
                i = (i + 1LL);
            }
#line 1879 "src/mir.tr"
            long long j = 0LL;
#line 1880 "src/mir.tr"
            while ((j < vs->len)) {
#line 1881 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 1882 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_EListComp) {
        __auto_type el = _t2537.data.EListComp.element;
__auto_type gens = _t2537.data.EListComp.generators;
#line 1884 "src/mir.tr"
        if (total_mode) {
#line 1885 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1886 "src/mir.tr"
            long long i = 0LL;
#line 1887 "src/mir.tr"
            while ((i < gens->len)) {
#line 1888 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1889 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1890 "src/mir.tr"
                long long ji = 0LL;
#line 1891 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1892 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1893 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1894 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_EGeneratorExpr) {
        __auto_type el = _t2537.data.EGeneratorExpr.element;
__auto_type gens = _t2537.data.EGeneratorExpr.generators;
#line 1896 "src/mir.tr"
        if (total_mode) {
#line 1897 "src/mir.tr"
            collect_uses_ex(el, out, true);
#line 1898 "src/mir.tr"
            long long i = 0LL;
#line 1899 "src/mir.tr"
            while ((i < gens->len)) {
#line 1900 "src/mir.tr"
                HirComprehension* g = _TR_PTR_DEREF(((HirComprehension**)List_ptr_get(gens, i)));
#line 1901 "src/mir.tr"
                collect_uses_ex(g->iter, out, true);
#line 1902 "src/mir.tr"
                long long ji = 0LL;
#line 1903 "src/mir.tr"
                while ((ji < g->ifs->len)) {
#line 1904 "src/mir.tr"
                    collect_uses_ex(((HirExpr*)List_ptr_get(g->ifs, ji)), out, true);
#line 1905 "src/mir.tr"
                    ji = (ji + 1LL);
                }
#line 1906 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2537.tag == HirExpr_ESlice) {
        __auto_type s = _t2537.data.ESlice.start;
__auto_type e2 = _t2537.data.ESlice.stop;
__auto_type st = _t2537.data.ESlice.step;
#line 1908 "src/mir.tr"
        if (total_mode) {
#line 1909 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1910 "src/mir.tr"
            collect_uses_ex(e2, out, true);
#line 1911 "src/mir.tr"
            collect_uses_ex(st, out, true);
        }
    } else if (_t2537.tag == HirExpr_ERange) {
        __auto_type s = _t2537.data.ERange.start;
__auto_type e2 = _t2537.data.ERange.end;
#line 1913 "src/mir.tr"
        if (total_mode) {
#line 1914 "src/mir.tr"
            collect_uses_ex(s, out, true);
#line 1915 "src/mir.tr"
            collect_uses_ex(e2, out, true);
        }
    } else if (_t2537.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2537.data.EAwaitTimeout.expr;
__auto_type t = _t2537.data.EAwaitTimeout.timeout_ms;
#line 1917 "src/mir.tr"
        if (total_mode) {
#line 1918 "src/mir.tr"
            collect_uses_ex(x, out, true);
#line 1919 "src/mir.tr"
            collect_uses_ex(t, out, true);
        }
    } else if (_t2537.tag == HirExpr_EYield) {
        __auto_type x = _t2537.data.EYield.expr;
#line 1921 "src/mir.tr"
        if (total_mode) {
#line 1921 "src/mir.tr"
            collect_uses_ex(x, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2537;
        /* pass */
    }
}

__attribute__((hot)) void collect_raw_borrows(HirExpr* e, LiveSet* out) {
#line 1936 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1936 "src/mir.tr"
        return;
    }
#line 1937 "src/mir.tr"
    __auto_type _t2539 = _TR_PTR_DEREF(e);
    if (_t2539.tag == HirExpr_ECast) {
        __auto_type inner = _t2539.data.ECast.expr;
__auto_type ty = _t2539.data.ECast.target_ty;
#line 1939 "src/mir.tr"
        if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 1940 "src/mir.tr"
            __auto_type _t2540 = _TR_PTR_DEREF(inner);
            if (_t2540.tag == HirExpr_EIdent) {
                __auto_type nm = _t2540.data.EIdent.name;
                bool _a = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2540;
                /* pass */
            }
        }
#line 1943 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2539.tag == HirExpr_EUnaryOp) {
        __auto_type op = _t2539.data.EUnaryOp.op;
__auto_type inner = _t2539.data.EUnaryOp.expr;
#line 1945 "src/mir.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("&", 1LL)))) {
#line 1946 "src/mir.tr"
            __auto_type _t2541 = _TR_PTR_DEREF(inner);
            if (_t2541.tag == HirExpr_EIdent) {
                __auto_type nm = _t2541.data.EIdent.name;
                bool _b = LiveSet_add(out, nm);
            } else if (1) {
                __auto_type _ = _t2541;
                /* pass */
            }
        }
#line 1949 "src/mir.tr"
        collect_raw_borrows(inner, out);
    } else if (_t2539.tag == HirExpr_EBinOp) {
        __auto_type l = _t2539.data.EBinOp.left;
__auto_type r = _t2539.data.EBinOp.right;
#line 1951 "src/mir.tr"
        collect_raw_borrows(l, out);
#line 1952 "src/mir.tr"
        collect_raw_borrows(r, out);
    } else if (_t2539.tag == HirExpr_ECall) {
        __auto_type callee = _t2539.data.ECall.callee;
__auto_type args = _t2539.data.ECall.args;
#line 1954 "src/mir.tr"
        collect_raw_borrows(callee, out);
#line 1955 "src/mir.tr"
        long long i = 0LL;
#line 1956 "src/mir.tr"
        while ((i < args->len)) {
#line 1957 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1958 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2539.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2539.data.EMethodCall.obj;
__auto_type args = _t2539.data.EMethodCall.args;
#line 1960 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1961 "src/mir.tr"
        long long i = 0LL;
#line 1962 "src/mir.tr"
        while ((i < args->len)) {
#line 1963 "src/mir.tr"
            collect_raw_borrows(((HirExpr*)List_ptr_get(args, i)), out);
#line 1964 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2539.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2539.data.EPropAccess.obj;
        collect_raw_borrows(obj, out);
    } else if (_t2539.tag == HirExpr_EIndex) {
        __auto_type obj = _t2539.data.EIndex.obj;
__auto_type idx = _t2539.data.EIndex._tr_v_index;
#line 1967 "src/mir.tr"
        collect_raw_borrows(obj, out);
#line 1968 "src/mir.tr"
        collect_raw_borrows(idx, out);
    } else if (_t2539.tag == HirExpr_EAwait) {
        __auto_type x = _t2539.data.EAwait.expr;
        collect_raw_borrows(x, out);
    } else if (_t2539.tag == HirExpr_EIfElse) {
        __auto_type c = _t2539.data.EIfElse.cond;
__auto_type t = _t2539.data.EIfElse.then_e;
__auto_type f = _t2539.data.EIfElse.else_e;
#line 1971 "src/mir.tr"
        collect_raw_borrows(c, out);
#line 1972 "src/mir.tr"
        collect_raw_borrows(t, out);
#line 1973 "src/mir.tr"
        collect_raw_borrows(f, out);
    } else if (1) {
        __auto_type _ = _t2539;
        /* pass */
    }
}

__attribute__((hot)) void add_exposed_ex(HirExpr* e, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1981 "src/mir.tr"
    List_TrStr* tmp = (void*)List_TrStr_new();
#line 1982 "src/mir.tr"
    collect_uses_ex(e, tmp, total_mode);
#line 1983 "src/mir.tr"
    long long i = 0LL;
#line 1984 "src/mir.tr"
    while ((i < tmp->len)) {
#line 1985 "src/mir.tr"
        if (({ TrStr _at_t2543 = (List_TrStr_get(tmp, i)); __auto_type _wr = ((!set_contains(kill, _at_t2543))); _tr_str_release(_at_t2543); _wr; })) {
#line 1985 "src/mir.tr"
            ({ TrStr _at_t2544 = (List_TrStr_get(tmp, i)); set_add(gen, _at_t2544); _tr_str_release(_at_t2544); });
        }
#line 1986 "src/mir.tr"
        i = (i + 1LL);
    }
    List_TrStr_free(tmp);
}

__attribute__((hot)) void block_use_def_ex(MirBlock* blk, List_TrStr* gen, List_TrStr* kill, bool total_mode) {
#line 1989 "src/mir.tr"
    long long i = 0LL;
#line 1990 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 1991 "src/mir.tr"
        __auto_type _t2545 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2545.tag == MirStmt_MDeclare) {
            __auto_type p = _t2545.data.MDeclare.place;
__auto_type val = _t2545.data.MDeclare.value;
#line 1993 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1994 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2545.tag == MirStmt_MAssign) {
            __auto_type p = _t2545.data.MAssign.place;
__auto_type val = _t2545.data.MAssign.value;
#line 1996 "src/mir.tr"
            add_exposed_ex(val, gen, kill, total_mode);
#line 1997 "src/mir.tr"
            set_add(kill, p);
        } else if (_t2545.tag == MirStmt_MEval) {
            __auto_type val = _t2545.data.MEval.value;
            add_exposed_ex(val, gen, kill, total_mode);
        } else if (1) {
            __auto_type _ = _t2545;
            /* pass */
        }
#line 2000 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2001 "src/mir.tr"
    __auto_type _t2546 = _TR_PTR_DEREF(blk->term);
    if (_t2546.tag == MirTerm_TBranch) {
        __auto_type cond = _t2546.data.TBranch.cond;
        add_exposed_ex(cond, gen, kill, total_mode);
    } else if (_t2546.tag == MirTerm_TReturn) {
        __auto_type val = _t2546.data.TReturn.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2546.tag == MirTerm_TRaise) {
        __auto_type val = _t2546.data.TRaise.value;
        add_exposed_ex(val, gen, kill, total_mode);
    } else if (_t2546.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2546.data.TUnwindBranch.expr;
        add_exposed_ex(expr, gen, kill, total_mode);
    } else if (1) {
        __auto_type _ = _t2546;
        /* pass */
    }
}

__attribute__((hot)) void block_succs(MirBlock* blk, List_i64* out) {
#line 2009 "src/mir.tr"
    __auto_type _t2547 = _TR_PTR_DEREF(blk->term);
    if (_t2547.tag == MirTerm_TGoto) {
        __auto_type n = _t2547.data.TGoto.target;
        List_i64_append(out, n);
    } else if (_t2547.tag == MirTerm_TBranch) {
        __auto_type t = _t2547.data.TBranch.t;
__auto_type e = _t2547.data.TBranch.e;
#line 2012 "src/mir.tr"
        List_i64_append(out, t);
#line 2013 "src/mir.tr"
        List_i64_append(out, e);
    } else if (_t2547.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2547.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2547.data.TUnwindBranch.err_bb;
#line 2015 "src/mir.tr"
        List_i64_append(out, ok_b);
#line 2016 "src/mir.tr"
        List_i64_append(out, err_b);
    } else if (1) {
        __auto_type _ = _t2547;
        /* pass */
    }
}

__attribute__((hot)) List_ptr* compute_liveness(MirFunction* mf) {
#line 2124 "src/mir.tr"
    long long n = mf->blocks->len;
#line 2125 "src/mir.tr"
    List_ptr* uses = (void*)List_ptr_new();
#line 2126 "src/mir.tr"
    List_ptr* defs = (void*)List_ptr_new();
#line 2127 "src/mir.tr"
    List_ptr* live_in = (void*)List_ptr_new();
#line 2128 "src/mir.tr"
    List_ptr* live_out = (void*)List_ptr_new();
#line 2129 "src/mir.tr"
    long long i = 0LL;
#line 2130 "src/mir.tr"
    while ((i < n)) {
#line 2131 "src/mir.tr"
        LiveSet* u = LiveSet_init();
#line 2132 "src/mir.tr"
        LiveSet* d = LiveSet_init();
#line 2133 "src/mir.tr"
        block_use_def_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), u->items, d->items, mf->total_mode);
#line 2134 "src/mir.tr"
        List_ptr_append(uses, _tr_obj_retain(u));
#line 2135 "src/mir.tr"
        List_ptr_append(defs, _tr_obj_retain(d));
#line 2136 "src/mir.tr"
        List_ptr_append(live_in, LiveSet_init());
#line 2137 "src/mir.tr"
        List_ptr_append(live_out, LiveSet_init());
#line 2138 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(u, _trdrop_LiveSet);
        _tr_obj_release(d, _trdrop_LiveSet);
    }
#line 2139 "src/mir.tr"
    bool changed = true;
#line 2140 "src/mir.tr"
    while (changed) {
#line 2141 "src/mir.tr"
        changed = false;
#line 2142 "src/mir.tr"
        long long bi = (n - 1LL);
#line 2143 "src/mir.tr"
        while ((bi >= 0LL)) {
#line 2144 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 2145 "src/mir.tr"
            List_i64* sl = (void*)List_i64_new();
#line 2146 "src/mir.tr"
            block_succs(blk, sl);
#line 2147 "src/mir.tr"
            long long si = 0LL;
#line 2148 "src/mir.tr"
            while ((si < sl->len)) {
#line 2149 "src/mir.tr"
                if (({ __auto_type _ord_t2555 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2556 = (((LiveSet*)List_ptr_get(live_in, List_i64_get(sl, si)))); __auto_type _wr = (LiveSet_union_in(_ord_t2555, _ord_t2556)); _wr; })) {
#line 2149 "src/mir.tr"
                    changed = true;
                }
#line 2150 "src/mir.tr"
                si = (si + 1LL);
            }
#line 2151 "src/mir.tr"
            if (({ __auto_type _ord_t2557 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2558 = (((LiveSet*)List_ptr_get(uses, bi))); __auto_type _wr = (LiveSet_union_in(_ord_t2557, _ord_t2558)); _wr; })) {
#line 2151 "src/mir.tr"
                changed = true;
            }
#line 2152 "src/mir.tr"
            if (({ __auto_type _ord_t2559 = (((LiveSet*)List_ptr_get(live_in, bi))); __auto_type _ord_t2560 = (((LiveSet*)List_ptr_get(live_out, bi))); __auto_type _ord_t2561 = (((LiveSet*)List_ptr_get(defs, bi))); __auto_type _wr = (LiveSet_union_except(_ord_t2559, _ord_t2560, _ord_t2561)); _wr; })) {
#line 2152 "src/mir.tr"
                changed = true;
            }
#line 2153 "src/mir.tr"
            bi = (bi - 1LL);
            List_i64_free(sl);
        }
    }
#line 2154 "src/mir.tr"
    List_ptr_free_obj(uses, _trdrop_LiveSet);
    List_ptr_free_obj(defs, _trdrop_LiveSet);
    List_ptr_free_obj(live_in, _trdrop_LiveSet);
    return live_out;
}

__attribute__((hot)) void collect_moves(HirExpr* e, List_TrStr* out) {
#line 2175 "src/mir.tr"
    collect_moves_ex(e, out, false);
}

__attribute__((hot)) void collect_moves_ex(HirExpr* e, List_TrStr* out, bool total_mode) {
#line 2178 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2178 "src/mir.tr"
        return;
    }
#line 2179 "src/mir.tr"
    __auto_type _t2562 = _TR_PTR_DEREF(e);
    if (_t2562.tag == HirExpr_EIdent) {
        __auto_type nm = _t2562.data.EIdent.name;
__auto_type ismv = _t2562.data.EIdent.is_move;
#line 2181 "src/mir.tr"
        if (ismv) {
#line 2181 "src/mir.tr"
            set_add(out, nm);
        }
    } else if (_t2562.tag == HirExpr_EBinOp) {
        __auto_type l = _t2562.data.EBinOp.left;
__auto_type r = _t2562.data.EBinOp.right;
#line 2183 "src/mir.tr"
        collect_moves_ex(l, out, total_mode);
#line 2184 "src/mir.tr"
        collect_moves_ex(r, out, total_mode);
    } else if (_t2562.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2562.data.EUnaryOp.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2562.tag == HirExpr_ECall) {
        __auto_type callee = _t2562.data.ECall.callee;
__auto_type args = _t2562.data.ECall.args;
#line 2187 "src/mir.tr"
        collect_moves_ex(callee, out, total_mode);
#line 2188 "src/mir.tr"
        long long i = 0LL;
#line 2189 "src/mir.tr"
        while ((i < args->len)) {
#line 2190 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2191 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2562.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2562.data.EMethodCall.obj;
__auto_type args = _t2562.data.EMethodCall.args;
#line 2193 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2194 "src/mir.tr"
        long long i = 0LL;
#line 2195 "src/mir.tr"
        while ((i < args->len)) {
#line 2196 "src/mir.tr"
            collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, total_mode);
#line 2197 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2562.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2562.data.EPropAccess.obj;
        collect_moves_ex(obj, out, total_mode);
    } else if (_t2562.tag == HirExpr_EIndex) {
        __auto_type obj = _t2562.data.EIndex.obj;
__auto_type idx = _t2562.data.EIndex._tr_v_index;
#line 2200 "src/mir.tr"
        collect_moves_ex(obj, out, total_mode);
#line 2201 "src/mir.tr"
        collect_moves_ex(idx, out, total_mode);
    } else if (_t2562.tag == HirExpr_ECast) {
        __auto_type x = _t2562.data.ECast.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2562.tag == HirExpr_EAwait) {
        __auto_type x = _t2562.data.EAwait.expr;
        collect_moves_ex(x, out, total_mode);
    } else if (_t2562.tag == HirExpr_EIfElse) {
        __auto_type c = _t2562.data.EIfElse.cond;
__auto_type t = _t2562.data.EIfElse.then_e;
__auto_type f = _t2562.data.EIfElse.else_e;
#line 2205 "src/mir.tr"
        collect_moves_ex(c, out, total_mode);
#line 2206 "src/mir.tr"
        collect_moves_ex(t, out, total_mode);
#line 2207 "src/mir.tr"
        collect_moves_ex(f, out, total_mode);
    } else if (_t2562.tag == HirExpr_ETryExpr) {
        __auto_type inner = _t2562.data.ETryExpr.expr;
#line 2209 "src/mir.tr"
        if (total_mode) {
#line 2209 "src/mir.tr"
            collect_moves_ex(inner, out, true);
        }
    } else if (_t2562.tag == HirExpr_EFString) {
        __auto_type parts = _t2562.data.EFString.parts;
#line 2211 "src/mir.tr"
        if (total_mode) {
#line 2212 "src/mir.tr"
            long long i = 0LL;
#line 2213 "src/mir.tr"
            while ((i < parts->len)) {
#line 2214 "src/mir.tr"
                HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 2215 "src/mir.tr"
                if (p->is_expr) {
#line 2215 "src/mir.tr"
                    collect_moves_ex(p->expr, out, true);
                }
#line 2216 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_EList) {
        __auto_type items = _t2562.data.EList.items;
#line 2218 "src/mir.tr"
        if (total_mode) {
#line 2219 "src/mir.tr"
            long long i = 0LL;
#line 2220 "src/mir.tr"
            while ((i < items->len)) {
#line 2221 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2222 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_ESet) {
        __auto_type items = _t2562.data.ESet.items;
#line 2224 "src/mir.tr"
        if (total_mode) {
#line 2225 "src/mir.tr"
            long long i = 0LL;
#line 2226 "src/mir.tr"
            while ((i < items->len)) {
#line 2227 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2228 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_ETuple) {
        __auto_type items = _t2562.data.ETuple.items;
#line 2230 "src/mir.tr"
        if (total_mode) {
#line 2231 "src/mir.tr"
            long long i = 0LL;
#line 2232 "src/mir.tr"
            while ((i < items->len)) {
#line 2233 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(items, i)), out, true);
#line 2234 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_EDict) {
        __auto_type ks = _t2562.data.EDict.keys;
__auto_type vs = _t2562.data.EDict.vals;
#line 2236 "src/mir.tr"
        if (total_mode) {
#line 2237 "src/mir.tr"
            long long i = 0LL;
#line 2238 "src/mir.tr"
            while ((i < ks->len)) {
#line 2239 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(ks, i)), out, true);
#line 2240 "src/mir.tr"
                i = (i + 1LL);
            }
#line 2241 "src/mir.tr"
            long long j = 0LL;
#line 2242 "src/mir.tr"
            while ((j < vs->len)) {
#line 2243 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(vs, j)), out, true);
#line 2244 "src/mir.tr"
                j = (j + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2562.data.ESuperMethodCall.args;
#line 2246 "src/mir.tr"
        if (total_mode) {
#line 2247 "src/mir.tr"
            long long i = 0LL;
#line 2248 "src/mir.tr"
            while ((i < args->len)) {
#line 2249 "src/mir.tr"
                collect_moves_ex(((HirExpr*)List_ptr_get(args, i)), out, true);
#line 2250 "src/mir.tr"
                i = (i + 1LL);
            }
        }
    } else if (_t2562.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2562.data.EAwaitTimeout.expr;
__auto_type t = _t2562.data.EAwaitTimeout.timeout_ms;
#line 2252 "src/mir.tr"
        if (total_mode) {
#line 2253 "src/mir.tr"
            collect_moves_ex(x, out, true);
#line 2254 "src/mir.tr"
            collect_moves_ex(t, out, true);
        }
    } else if (_t2562.tag == HirExpr_EYield) {
        __auto_type x = _t2562.data.EYield.expr;
#line 2256 "src/mir.tr"
        if (total_mode) {
#line 2256 "src/mir.tr"
            collect_moves_ex(x, out, true);
        }
    } else if (_t2562.tag == HirExpr_ESlice) {
        __auto_type s = _t2562.data.ESlice.start;
__auto_type e2 = _t2562.data.ESlice.stop;
__auto_type st = _t2562.data.ESlice.step;
#line 2258 "src/mir.tr"
        if (total_mode) {
#line 2259 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2260 "src/mir.tr"
            collect_moves_ex(e2, out, true);
#line 2261 "src/mir.tr"
            collect_moves_ex(st, out, true);
        }
    } else if (_t2562.tag == HirExpr_ERange) {
        __auto_type s = _t2562.data.ERange.start;
__auto_type e2 = _t2562.data.ERange.end;
#line 2263 "src/mir.tr"
        if (total_mode) {
#line 2264 "src/mir.tr"
            collect_moves_ex(s, out, true);
#line 2265 "src/mir.tr"
            collect_moves_ex(e2, out, true);
        }
    } else if (1) {
        __auto_type _ = _t2562;
        /* pass */
    }
}

__attribute__((hot)) bool is_free_fn(TrStr n) {
#line 2270 "src/mir.tr"
    return (((((_tr_str_eqv((n), (_tr_str_lit_len("dealloc", 7LL))) || _tr_str_eqv((n), (_tr_str_lit_len("free", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_c_free", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_free", 8LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_release", 15LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("_tr_str_free", 12LL))));
}

__attribute__((hot)) TrStr free_target(HirExpr* arg) {
#line 2275 "src/mir.tr"
    if ((((unsigned long long)(arg)) == ((unsigned long long)(0LL)))) {
#line 2275 "src/mir.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 2276 "src/mir.tr"
    __auto_type _t2563 = _TR_PTR_DEREF(arg);
    if (_t2563.tag == HirExpr_EIdent) {
        __auto_type n = _t2563.data.EIdent.name;
        TrStr _trret216 = _tr_str_retain(n);
        return _trret216;
    } else if (_t2563.tag == HirExpr_ECast) {
        __auto_type x = _t2563.data.ECast.expr;
        return free_target(x);
    } else if (1) {
        __auto_type _ = _t2563;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) void collect_frees(HirExpr* e, List_TrStr* out) {
#line 2289 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2289 "src/mir.tr"
        return;
    }
#line 2290 "src/mir.tr"
    __auto_type _t2564 = _TR_PTR_DEREF(e);
    if (_t2564.tag == HirExpr_ECall) {
        __auto_type callee = _t2564.data.ECall.callee;
__auto_type args = _t2564.data.ECall.args;
#line 2292 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 2293 "src/mir.tr"
            __auto_type _t2565 = _TR_PTR_DEREF(callee);
            if (_t2565.tag == HirExpr_EIdent) {
                __auto_type cn = _t2565.data.EIdent.name;
#line 2295 "src/mir.tr"
                if ((is_free_fn(cn) && (args->len > 0LL))) {
#line 2296 "src/mir.tr"
                    TrStr ft = free_target(((HirExpr*)List_ptr_get(args, 0LL)));
#line 2297 "src/mir.tr"
                    if ((!_tr_str_eqv((ft), (_tr_str_lit_len("", 0LL))))) {
#line 2297 "src/mir.tr"
                        set_add(out, ft);
                    }
                    _tr_str_release(ft);
                }
            } else if (1) {
                __auto_type _ = _t2565;
                /* pass */
            }
        }
#line 2299 "src/mir.tr"
        collect_frees(callee, out);
#line 2300 "src/mir.tr"
        long long i = 0LL;
#line 2301 "src/mir.tr"
        while ((i < args->len)) {
#line 2302 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, i)), out);
#line 2303 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2564.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2564.data.EMethodCall.obj;
__auto_type m = _t2564.data.EMethodCall.method;
__auto_type args = _t2564.data.EMethodCall.args;
#line 2305 "src/mir.tr"
        if (_tr_str_eqv((m), (_tr_str_lit_len("free", 4LL)))) {
#line 2306 "src/mir.tr"
            __auto_type _t2566 = _TR_PTR_DEREF(obj);
            if (_t2566.tag == HirExpr_EIdent) {
                __auto_type on = _t2566.data.EIdent.name;
                set_add(out, on);
            } else if (1) {
                __auto_type _ = _t2566;
                /* pass */
            }
        }
#line 2309 "src/mir.tr"
        collect_frees(obj, out);
#line 2310 "src/mir.tr"
        long long j = 0LL;
#line 2311 "src/mir.tr"
        while ((j < args->len)) {
#line 2312 "src/mir.tr"
            collect_frees(((HirExpr*)List_ptr_get(args, j)), out);
#line 2313 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2564.tag == HirExpr_EBinOp) {
        __auto_type l = _t2564.data.EBinOp.left;
__auto_type r = _t2564.data.EBinOp.right;
#line 2315 "src/mir.tr"
        collect_frees(l, out);
#line 2316 "src/mir.tr"
        collect_frees(r, out);
    } else if (_t2564.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2564.data.EUnaryOp.expr;
        collect_frees(x, out);
    } else if (_t2564.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2564.data.EPropAccess.obj;
        collect_frees(obj, out);
    } else if (_t2564.tag == HirExpr_EIndex) {
        __auto_type obj = _t2564.data.EIndex.obj;
__auto_type idx = _t2564.data.EIndex._tr_v_index;
#line 2320 "src/mir.tr"
        collect_frees(obj, out);
#line 2321 "src/mir.tr"
        collect_frees(idx, out);
    } else if (_t2564.tag == HirExpr_ECast) {
        __auto_type x = _t2564.data.ECast.expr;
        collect_frees(x, out);
    } else if (_t2564.tag == HirExpr_EAwait) {
        __auto_type x = _t2564.data.EAwait.expr;
        collect_frees(x, out);
    } else if (1) {
        __auto_type _ = _t2564;
        /* pass */
    }
}

__attribute__((hot)) void block_gen_own(MirBlock* blk, List_TrStr* out) {
#line 2328 "src/mir.tr"
    long long i = 0LL;
#line 2329 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2330 "src/mir.tr"
        __auto_type _t2567 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2567.tag == MirStmt_MDeclare) {
            __auto_type p = _t2567.data.MDeclare.place;
#line 2332 "src/mir.tr"
            if ((!_tr_str_starts_withv((p), (_tr_str_lit_len("_anf", 4LL))))) {
#line 2332 "src/mir.tr"
                set_add(out, p);
            }
        } else if (_t2567.tag == MirStmt_MAssign) {
            __auto_type p = _t2567.data.MAssign.place;
            set_add(out, p);
        } else if (_t2567.tag == MirStmt_MEval) {
            __auto_type _ = _t2567.data.MEval.value;
            /* pass */
        } else if (1) {
            __auto_type _ = _t2567;
            /* pass */
        }
#line 2336 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void block_moves(MirBlock* blk, List_TrStr* out) {
#line 2340 "src/mir.tr"
    block_moves_ex(blk, out, false);
}

__attribute__((hot)) void block_moves_ex(MirBlock* blk, List_TrStr* out, bool total_mode) {
#line 2343 "src/mir.tr"
    long long i = 0LL;
#line 2344 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2345 "src/mir.tr"
        __auto_type _t2568 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2568.tag == MirStmt_MDeclare) {
            __auto_type val = _t2568.data.MDeclare.value;
#line 2347 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2348 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2568.tag == MirStmt_MAssign) {
            __auto_type val = _t2568.data.MAssign.value;
#line 2350 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2351 "src/mir.tr"
            collect_frees(val, out);
        } else if (_t2568.tag == MirStmt_MEval) {
            __auto_type val = _t2568.data.MEval.value;
#line 2353 "src/mir.tr"
            collect_moves_ex(val, out, total_mode);
#line 2354 "src/mir.tr"
            collect_frees(val, out);
        } else if (1) {
            __auto_type _ = _t2568;
            /* pass */
        }
#line 2356 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2357 "src/mir.tr"
    __auto_type _t2569 = _TR_PTR_DEREF(blk->term);
    if (_t2569.tag == MirTerm_TBranch) {
        __auto_type cond = _t2569.data.TBranch.cond;
        collect_moves_ex(cond, out, total_mode);
    } else if (_t2569.tag == MirTerm_TReturn) {
        __auto_type val = _t2569.data.TReturn.value;
#line 2360 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2364 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2365 "src/mir.tr"
            __auto_type _t2570 = _TR_PTR_DEREF(val);
            if (_t2570.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2570.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2570;
                /* pass */
            }
        }
    } else if (_t2569.tag == MirTerm_TRaise) {
        __auto_type val = _t2569.data.TRaise.value;
#line 2369 "src/mir.tr"
        collect_moves_ex(val, out, total_mode);
#line 2370 "src/mir.tr"
        if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 2371 "src/mir.tr"
            __auto_type _t2571 = _TR_PTR_DEREF(val);
            if (_t2571.tag == HirExpr_EIdent) {
                __auto_type rnm = _t2571.data.EIdent.name;
                set_add(out, rnm);
            } else if (1) {
                __auto_type _ = _t2571;
                /* pass */
            }
        }
    } else if (_t2569.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2569.data.TUnwindBranch.expr;
        collect_moves_ex(expr, out, total_mode);
    } else if (1) {
        __auto_type _ = _t2569;
        /* pass */
    }
}

__attribute__((hot)) void preds_of(MirFunction* mf, long long b, List_i64* out) {
#line 2379 "src/mir.tr"
    long long i = 0LL;
#line 2380 "src/mir.tr"
    while ((i < mf->blocks->len)) {
#line 2381 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 2382 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, i)), sl);
#line 2383 "src/mir.tr"
        long long j = 0LL;
#line 2384 "src/mir.tr"
        while ((j < sl->len)) {
#line 2385 "src/mir.tr"
            if ((List_i64_get(sl, j) == b)) {
#line 2385 "src/mir.tr"
                List_i64_append(out, i);
            }
#line 2386 "src/mir.tr"
            j = (j + 1LL);
        }
#line 2387 "src/mir.tr"
        i = (i + 1LL);
        List_i64_free(sl);
    }
}

__attribute__((hot)) List_ptr* compute_drops(MirFunction* mf, List_ptr* live_out) {
#line 2391 "src/mir.tr"
    long long n = mf->blocks->len;
#line 2392 "src/mir.tr"
    List_ptr* gen = (void*)List_ptr_new();
#line 2393 "src/mir.tr"
    List_ptr* kill = (void*)List_ptr_new();
#line 2394 "src/mir.tr"
    List_ptr* own_out = (void*)List_ptr_new();
#line 2395 "src/mir.tr"
    LiveSet* universe = LiveSet_init();
#line 2396 "src/mir.tr"
    long long i = 0LL;
#line 2397 "src/mir.tr"
    while ((i < n)) {
#line 2398 "src/mir.tr"
        LiveSet* g = LiveSet_init();
#line 2399 "src/mir.tr"
        LiveSet* k = LiveSet_init();
#line 2400 "src/mir.tr"
        block_gen_own(((MirBlock*)List_ptr_get(mf->blocks, i)), g->items);
#line 2401 "src/mir.tr"
        block_moves_ex(((MirBlock*)List_ptr_get(mf->blocks, i)), k->items, mf->total_mode);
#line 2402 "src/mir.tr"
        List_ptr_append(gen, _tr_obj_retain(g));
#line 2403 "src/mir.tr"
        List_ptr_append(kill, _tr_obj_retain(k));
#line 2404 "src/mir.tr"
        bool _u = LiveSet_union_in(universe, g);
#line 2405 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(g, _trdrop_LiveSet);
        _tr_obj_release(k, _trdrop_LiveSet);
    }
#line 2407 "src/mir.tr"
    i = 0LL;
#line 2408 "src/mir.tr"
    while ((i < n)) {
#line 2409 "src/mir.tr"
        List_ptr_append(own_out, LiveSet_clone(universe));
#line 2410 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2411 "src/mir.tr"
    bool changed = true;
#line 2412 "src/mir.tr"
    while (changed) {
#line 2413 "src/mir.tr"
        changed = false;
#line 2414 "src/mir.tr"
        long long b = 0LL;
#line 2415 "src/mir.tr"
        while ((b < n)) {
#line 2416 "src/mir.tr"
            List_i64* preds = (void*)List_i64_new();
#line 2417 "src/mir.tr"
            preds_of(mf, b, preds);
#line 2418 "src/mir.tr"
            LiveSet* own_in = LiveSet_init();
#line 2419 "src/mir.tr"
            if ((preds->len > 0LL)) {
#line 2420 "src/mir.tr"
                LiveSet* _cltmp_t2580 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, 0LL))));
                _tr_obj_release(own_in, _trdrop_LiveSet);
                own_in = _cltmp_t2580;
#line 2421 "src/mir.tr"
                long long pi = 1LL;
#line 2422 "src/mir.tr"
                while ((pi < preds->len)) {
#line 2423 "src/mir.tr"
                    LiveSet_retain_common(own_in, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds, pi))));
#line 2424 "src/mir.tr"
                    pi = (pi + 1LL);
                }
            }
#line 2425 "src/mir.tr"
            bool _g = LiveSet_union_in(own_in, ((LiveSet*)List_ptr_get(gen, b)));
#line 2429 "src/mir.tr"
            LiveSet* owned_b = LiveSet_minus(own_in, ((LiveSet*)List_ptr_get(kill, b)));
#line 2430 "src/mir.tr"
            LiveSet* new_oo = LiveSet_clone(owned_b);
#line 2431 "src/mir.tr"
            LiveSet_retain_common(new_oo, ((LiveSet*)List_ptr_get(live_out, b)));
#line 2432 "src/mir.tr"
            if ((!LiveSet_equals(new_oo, ((LiveSet*)List_ptr_get(own_out, b))))) {
#line 2433 "src/mir.tr"
                changed = true;
#line 2434 "src/mir.tr"
                LiveSet_set_to(((LiveSet*)List_ptr_get(own_out, b)), new_oo);
            }
#line 2435 "src/mir.tr"
            b = (b + 1LL);
            List_i64_free(preds);
            _tr_obj_release(own_in, _trdrop_LiveSet);
            _tr_obj_release(owned_b, _trdrop_LiveSet);
            _tr_obj_release(new_oo, _trdrop_LiveSet);
        }
    }
#line 2437 "src/mir.tr"
    List_ptr* drops = (void*)List_ptr_new();
#line 2438 "src/mir.tr"
    i = 0LL;
#line 2439 "src/mir.tr"
    while ((i < n)) {
#line 2440 "src/mir.tr"
        List_i64* preds2 = (void*)List_i64_new();
#line 2441 "src/mir.tr"
        preds_of(mf, i, preds2);
#line 2442 "src/mir.tr"
        LiveSet* own_in2 = LiveSet_init();
#line 2443 "src/mir.tr"
        if ((preds2->len > 0LL)) {
#line 2444 "src/mir.tr"
            LiveSet* _cltmp_t2582 = LiveSet_clone(((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, 0LL))));
            _tr_obj_release(own_in2, _trdrop_LiveSet);
            own_in2 = _cltmp_t2582;
#line 2445 "src/mir.tr"
            long long pj = 1LL;
#line 2446 "src/mir.tr"
            while ((pj < preds2->len)) {
#line 2447 "src/mir.tr"
                LiveSet_retain_common(own_in2, ((LiveSet*)List_ptr_get(own_out, List_i64_get(preds2, pj))));
#line 2448 "src/mir.tr"
                pj = (pj + 1LL);
            }
        }
#line 2449 "src/mir.tr"
        bool _g2 = LiveSet_union_in(own_in2, ((LiveSet*)List_ptr_get(gen, i)));
#line 2450 "src/mir.tr"
        LiveSet* owned_i = LiveSet_minus(own_in2, ((LiveSet*)List_ptr_get(kill, i)));
#line 2451 "src/mir.tr"
        LiveSet* dead_i = LiveSet_minus(owned_i, ((LiveSet*)List_ptr_get(live_out, i)));
#line 2452 "src/mir.tr"
        List_ptr_append(drops, LiveSet_minus(dead_i, mf->unsafe_pinned));
#line 2453 "src/mir.tr"
        i = (i + 1LL);
        List_i64_free(preds2);
        _tr_obj_release(own_in2, _trdrop_LiveSet);
        _tr_obj_release(owned_i, _trdrop_LiveSet);
        _tr_obj_release(dead_i, _trdrop_LiveSet);
    }
#line 2454 "src/mir.tr"
    List_ptr_free_obj(gen, _trdrop_LiveSet);
    List_ptr_free_obj(kill, _trdrop_LiveSet);
    List_ptr_free_obj(own_out, _trdrop_LiveSet);
    _tr_obj_release(universe, _trdrop_LiveSet);
    return drops;
}

__attribute__((hot)) long long last_use_in_block(MirBlock* blk, TrStr name) {
#line 2471 "src/mir.tr"
    long long last = (-1LL);
#line 2472 "src/mir.tr"
    long long si = 0LL;
#line 2473 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2474 "src/mir.tr"
        List_TrStr* tmp = (void*)List_TrStr_new();
#line 2475 "src/mir.tr"
        __auto_type _t2584 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2584.tag == MirStmt_MDeclare) {
            __auto_type val = _t2584.data.MDeclare.value;
            collect_uses(val, tmp);
        } else if (_t2584.tag == MirStmt_MAssign) {
            __auto_type val = _t2584.data.MAssign.value;
            collect_uses(val, tmp);
        } else if (_t2584.tag == MirStmt_MEval) {
            __auto_type val = _t2584.data.MEval.value;
            collect_uses(val, tmp);
        } else if (1) {
            __auto_type _ = _t2584;
            /* pass */
        }
#line 2480 "src/mir.tr"
        if (set_contains(tmp, name)) {
#line 2480 "src/mir.tr"
            last = si;
        }
#line 2481 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(tmp);
    }
#line 2482 "src/mir.tr"
    List_TrStr* tt = (void*)List_TrStr_new();
#line 2483 "src/mir.tr"
    __auto_type _t2586 = _TR_PTR_DEREF(blk->term);
    if (_t2586.tag == MirTerm_TBranch) {
        __auto_type cond = _t2586.data.TBranch.cond;
        collect_uses(cond, tt);
    } else if (_t2586.tag == MirTerm_TReturn) {
        __auto_type val = _t2586.data.TReturn.value;
        collect_uses(val, tt);
    } else if (_t2586.tag == MirTerm_TRaise) {
        __auto_type val = _t2586.data.TRaise.value;
        collect_uses(val, tt);
    } else if (_t2586.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2586.data.TUnwindBranch.expr;
        collect_uses(expr, tt);
    } else if (1) {
        __auto_type _ = _t2586;
        /* pass */
    }
#line 2489 "src/mir.tr"
    if (set_contains(tt, name)) {
#line 2489 "src/mir.tr"
        last = blk->stmts->len;
    }
#line 2490 "src/mir.tr"
    long long _trret217 = last;
    List_TrStr_free(tt);
    return _trret217;
}

__attribute__((hot)) List_bool* compute_borrow_outlives(MirFunction* mf, List_ptr* live_out) {
#line 2493 "src/mir.tr"
    List_bool* out = (void*)List_bool_new();
#line 2494 "src/mir.tr"
    long long i = 0LL;
#line 2495 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2496 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2497 "src/mir.tr"
        bool proven = true;
#line 2499 "src/mir.tr"
        long long bi = 0LL;
#line 2500 "src/mir.tr"
        while ((bi < mf->blocks->len)) {
#line 2501 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live_out, bi));
#line 2502 "src/mir.tr"
            if ((({ TrStr _apt_t2587 = _tr_str_retain(edge->borrower); __auto_type _wr = (LiveSet_has(lo, _apt_t2587)); _tr_str_release(_apt_t2587); _wr; }) && ({ TrStr _apt_t2588 = _tr_str_retain(edge->source); __auto_type _wr = ((!LiveSet_has(lo, _apt_t2588))); _tr_str_release(_apt_t2588); _wr; }))) {
#line 2503 "src/mir.tr"
                proven = false;
            }
#line 2504 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 2510 "src/mir.tr"
        long long db = edge->decl_block;
#line 2511 "src/mir.tr"
        if (((db >= 0LL) && (db < mf->blocks->len))) {
#line 2512 "src/mir.tr"
            if (({ __auto_type _ord_t2589 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2590 = (edge->source); __auto_type _wr = ((!LiveSet_has(_ord_t2589, _ord_t2590))); _wr; })) {
#line 2513 "src/mir.tr"
                MirBlock* dblk = ((MirBlock*)List_ptr_get(mf->blocks, db));
#line 2514 "src/mir.tr"
                long long src_last = ({ TrStr _apt_t2591 = _tr_str_retain(edge->source); __auto_type _wr = (last_use_in_block(dblk, _apt_t2591)); _tr_str_release(_apt_t2591); _wr; });
#line 2515 "src/mir.tr"
                long long bor_last = ({ TrStr _apt_t2592 = _tr_str_retain(edge->borrower); __auto_type _wr = (last_use_in_block(dblk, _apt_t2592)); _tr_str_release(_apt_t2592); _wr; });
#line 2516 "src/mir.tr"
                if (({ __auto_type _ord_t2593 = (((LiveSet*)List_ptr_get(live_out, db))); __auto_type _ord_t2594 = (edge->borrower); __auto_type _wr = (LiveSet_has(_ord_t2593, _ord_t2594)); _wr; })) {
#line 2517 "src/mir.tr"
                    bor_last = (dblk->stmts->len + 1LL);
                }
#line 2518 "src/mir.tr"
                if ((bor_last > src_last)) {
#line 2519 "src/mir.tr"
                    proven = false;
                }
            }
        }
#line 2520 "src/mir.tr"
        List_bool_append(out, proven);
#line 2521 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2522 "src/mir.tr"
    return out;
}

__attribute__((hot)) List_TrStr* mir_proven_borrows(HirFunction* hf) {
#line 2525 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2526 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2527 "src/mir.tr"
    if ((!mf->complete)) {
#line 2527 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2528 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2528 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2529 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2530 "src/mir.tr"
    List_bool* outl = compute_borrow_outlives(mf, live);
#line 2531 "src/mir.tr"
    long long i = 0LL;
#line 2532 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2533 "src/mir.tr"
        BorrowEdge* edge = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2537 "src/mir.tr"
        bool proven = List_bool_get(outl, i);
#line 2538 "src/mir.tr"
        if (edge->check_only) {
#line 2538 "src/mir.tr"
            proven = false;
        }
#line 2544 "src/mir.tr"
        if ((proven && edge->via_collection)) {
#line 2545 "src/mir.tr"
            long long bn = 0LL;
#line 2546 "src/mir.tr"
            while ((bn < mf->blocks->len)) {
#line 2547 "src/mir.tr"
                MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2548 "src/mir.tr"
                LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2549 "src/mir.tr"
                long long si = 0LL;
#line 2550 "src/mir.tr"
                while ((si < blk->stmts->len)) {
#line 2551 "src/mir.tr"
                    bool is_creation = false;
#line 2552 "src/mir.tr"
                    __auto_type _t2598 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                    if (_t2598.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2598.data.MDeclare.place;
#line 2554 "src/mir.tr"
                        if (_tr_str_eqv((dn), (edge->borrower))) {
#line 2554 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2598;
                        /* pass */
                    }
#line 2556 "src/mir.tr"
                    if ((!is_creation)) {
#line 2557 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2558 "src/mir.tr"
                        __auto_type _t2600 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                        if (_t2600.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2600.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2600.tag == MirStmt_MAssign) {
                            __auto_type ap = _t2600.data.MAssign.place;
__auto_type val = _t2600.data.MAssign.value;
#line 2561 "src/mir.tr"
                            collect_uses(val, uses);
#line 2562 "src/mir.tr"
                            if (_tr_str_eqv((ap), (edge->source))) {
#line 2562 "src/mir.tr"
                                ({ TrStr _apt_t2601 = _tr_str_retain(edge->source); set_add(uses, _apt_t2601); _tr_str_release(_apt_t2601); });
                            }
                        } else if (_t2600.tag == MirStmt_MEval) {
                            __auto_type val = _t2600.data.MEval.value;
                            collect_uses(val, uses);
                        } else if (1) {
                            __auto_type _ = _t2600;
                            /* pass */
                        }
#line 2565 "src/mir.tr"
                        if (({ __auto_type _ord_t2603 = (mf->pwrites); TrStr _apt_t2602 = _tr_str_retain(edge->source); TrStr _apt_t2604 = _tr_str_retain(edge->path); __auto_type _wr = (_pwrite_hits(_ord_t2603, bn, si, _apt_t2602, _apt_t2604)); _tr_str_release(_apt_t2602); _tr_str_release(_apt_t2604); _wr; })) {
#line 2565 "src/mir.tr"
                            ({ TrStr _apt_t2605 = _tr_str_retain(edge->source); set_add(uses, _apt_t2605); _tr_str_release(_apt_t2605); });
                        }
#line 2566 "src/mir.tr"
                        if ((({ TrStr _apt_t2606 = _tr_str_retain(edge->source); __auto_type _wr = (set_contains(uses, _apt_t2606)); _tr_str_release(_apt_t2606); _wr; }) && ({ TrStr _apt_t2607 = _tr_str_retain(edge->borrower); __auto_type _wr = (borrower_live_after(blk, si, _apt_t2607, lo)); _tr_str_release(_apt_t2607); _wr; }))) {
#line 2567 "src/mir.tr"
                            proven = false;
                        }
                        List_TrStr_free(uses);
                    }
#line 2568 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 2569 "src/mir.tr"
                bn = (bn + 1LL);
            }
        }
#line 2570 "src/mir.tr"
        if (proven) {
#line 2571 "src/mir.tr"
            ({ TrStr _apt_t2608 = _tr_str_retain(edge->borrower); List_TrStr_append(out, _apt_t2608); _tr_str_release(_apt_t2608); });
        }
#line 2572 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2573 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    List_bool_free(outl);
    return out;
}

__attribute__((hot)) bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath) {
#line 2576 "src/mir.tr"
    long long i = 0LL;
#line 2577 "src/mir.tr"
    while ((i < pws->len)) {
#line 2578 "src/mir.tr"
        PWrite* w = ((PWrite*)List_ptr_get(pws, i));
#line 2579 "src/mir.tr"
        if (((((w->block == blk) && (w->idx == idx)) && _tr_str_eqv((w->root), (root))) && ({ TrStr _apt_t2609 = _tr_str_retain(w->path); __auto_type _wr = (_pl_overlap(_apt_t2609, bpath)); _tr_str_release(_apt_t2609); _wr; }))) {
#line 2579 "src/mir.tr"
            return true;
        }
#line 2580 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2581 "src/mir.tr"
    return false;
}

__attribute__((hot)) List_bool* _reach_from(MirFunction* mf, long long start) {
#line 2586 "src/mir.tr"
    List_bool* seen = (void*)List_bool_new();
#line 2587 "src/mir.tr"
    long long k = 0LL;
#line 2588 "src/mir.tr"
    while ((k < mf->blocks->len)) {
#line 2589 "src/mir.tr"
        List_bool_append(seen, false);
#line 2590 "src/mir.tr"
        k = (k + 1LL);
    }
#line 2591 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 2592 "src/mir.tr"
    List_i64_append(work, start);
#line 2593 "src/mir.tr"
    bool first = true;
#line 2594 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 2595 "src/mir.tr"
        long long cur = List_i64_get(work, (work->len - 1LL));
#line 2596 "src/mir.tr"
        List_i64_pop(work);
#line 2597 "src/mir.tr"
        List_i64* succ = (void*)List_i64_new();
#line 2598 "src/mir.tr"
        __auto_type _t2612 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(mf->blocks, cur))->term);
        if (_t2612.tag == MirTerm_TGoto) {
            __auto_type t = _t2612.data.TGoto.target;
            List_i64_append(succ, t);
        } else if (_t2612.tag == MirTerm_TBranch) {
            __auto_type t2 = _t2612.data.TBranch.t;
__auto_type e2 = _t2612.data.TBranch.e;
#line 2601 "src/mir.tr"
            List_i64_append(succ, t2);
#line 2602 "src/mir.tr"
            List_i64_append(succ, e2);
        } else if (_t2612.tag == MirTerm_TUnwindBranch) {
            __auto_type ok_b = _t2612.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2612.data.TUnwindBranch.err_bb;
#line 2604 "src/mir.tr"
            List_i64_append(succ, ok_b);
#line 2605 "src/mir.tr"
            List_i64_append(succ, err_b);
        } else if (1) {
            __auto_type _ = _t2612;
            /* pass */
        }
#line 2607 "src/mir.tr"
        long long si = 0LL;
#line 2608 "src/mir.tr"
        while ((si < succ->len)) {
#line 2609 "src/mir.tr"
            long long nx = List_i64_get(succ, si);
#line 2610 "src/mir.tr"
            if ((((nx >= 0LL) && (nx < seen->len)) && (!List_bool_get(seen, nx)))) {
#line 2611 "src/mir.tr"
                List_bool_set(seen, nx, true);
#line 2612 "src/mir.tr"
                List_i64_append(work, nx);
            }
#line 2613 "src/mir.tr"
            si = (si + 1LL);
        }
        List_i64_free(succ);
    }
#line 2614 "src/mir.tr"
    List_i64_free(work);
    return seen;
}

__attribute__((hot)) long long _decl_index(MirBlock* blk, TrStr name) {
#line 2618 "src/mir.tr"
    long long i = 0LL;
#line 2619 "src/mir.tr"
    while ((i < blk->stmts->len)) {
#line 2620 "src/mir.tr"
        __auto_type _t2613 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, i)));
        if (_t2613.tag == MirStmt_MDeclare) {
            __auto_type dn = _t2613.data.MDeclare.place;
#line 2622 "src/mir.tr"
            if (_tr_str_eqv((dn), (name))) {
#line 2622 "src/mir.tr"
                long long _trret218 = i;
                return _trret218;
            }
        } else if (1) {
            __auto_type _ = _t2613;
            /* pass */
        }
#line 2624 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2625 "src/mir.tr"
    return (-1LL);
}

__attribute__((hot)) bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2632 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2633 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2634 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2635 "src/mir.tr"
        __auto_type _t2615 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2615.tag == MirStmt_MDeclare) {
            __auto_type val = _t2615.data.MDeclare.value;
            collect_uses(val, uses);
        } else if (_t2615.tag == MirStmt_MAssign) {
            __auto_type val = _t2615.data.MAssign.value;
            collect_uses(val, uses);
        } else if (_t2615.tag == MirStmt_MEval) {
            __auto_type val = _t2615.data.MEval.value;
            collect_uses(val, uses);
        } else if (1) {
            __auto_type _ = _t2615;
            /* pass */
        }
#line 2640 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2640 "src/mir.tr"
            List_TrStr_free(uses);
            return true;
        }
#line 2641 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(uses);
    }
#line 2642 "src/mir.tr"
    List_TrStr* tu = (void*)List_TrStr_new();
#line 2643 "src/mir.tr"
    __auto_type _t2617 = _TR_PTR_DEREF(blk->term);
    if (_t2617.tag == MirTerm_TBranch) {
        __auto_type cond = _t2617.data.TBranch.cond;
        collect_uses(cond, tu);
    } else if (_t2617.tag == MirTerm_TReturn) {
        __auto_type val = _t2617.data.TReturn.value;
        collect_uses(val, tu);
    } else if (_t2617.tag == MirTerm_TRaise) {
        __auto_type val = _t2617.data.TRaise.value;
        collect_uses(val, tu);
    } else if (_t2617.tag == MirTerm_TUnwindBranch) {
        __auto_type expr = _t2617.data.TUnwindBranch.expr;
        collect_uses(expr, tu);
    } else if (1) {
        __auto_type _ = _t2617;
        /* pass */
    }
#line 2649 "src/mir.tr"
    if (set_contains(tu, name)) {
#line 2649 "src/mir.tr"
        List_TrStr_free(tu);
        return true;
    }
#line 2650 "src/mir.tr"
    bool _trret219 = LiveSet_has(lo, name);
    List_TrStr_free(tu);
    return _trret219;
}

__attribute__((hot)) bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo) {
#line 2656 "src/mir.tr"
    long long si = (after_idx + 1LL);
#line 2657 "src/mir.tr"
    while ((si < blk->stmts->len)) {
#line 2658 "src/mir.tr"
        List_TrStr* uses = (void*)List_TrStr_new();
#line 2659 "src/mir.tr"
        TrStr defd = _tr_str_lit_len("", 0LL);
#line 2660 "src/mir.tr"
        __auto_type _t2619 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
        if (_t2619.tag == MirStmt_MDeclare) {
            __auto_type dp = _t2619.data.MDeclare.place;
__auto_type val = _t2619.data.MDeclare.value;
#line 2662 "src/mir.tr"
            collect_uses(val, uses);
#line 2663 "src/mir.tr"
            TrStr _strtmp_t2620 = _tr_str_retain(dp);
            _tr_str_release(defd);
            defd = _strtmp_t2620;
        } else if (_t2619.tag == MirStmt_MAssign) {
            __auto_type ap = _t2619.data.MAssign.place;
__auto_type val = _t2619.data.MAssign.value;
#line 2665 "src/mir.tr"
            collect_uses(val, uses);
#line 2666 "src/mir.tr"
            TrStr _strtmp_t2621 = _tr_str_retain(ap);
            _tr_str_release(defd);
            defd = _strtmp_t2621;
        } else if (_t2619.tag == MirStmt_MEval) {
            __auto_type val = _t2619.data.MEval.value;
            collect_uses(val, uses);
        } else if (1) {
            __auto_type _ = _t2619;
            /* pass */
        }
#line 2669 "src/mir.tr"
        if (set_contains(uses, name)) {
#line 2669 "src/mir.tr"
            List_TrStr_free(uses);
            _tr_str_release(defd);
            return true;
        }
#line 2670 "src/mir.tr"
        if (_tr_str_eqv((defd), (name))) {
#line 2670 "src/mir.tr"
            List_TrStr_free(uses);
            _tr_str_release(defd);
            return false;
        }
#line 2671 "src/mir.tr"
        si = (si + 1LL);
        List_TrStr_free(uses);
        _tr_str_release(defd);
    }
#line 2672 "src/mir.tr"
    return borrower_live_after(blk, blk->stmts->len, name, lo);
}

__attribute__((hot)) bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c) {
#line 2677 "src/mir.tr"
    if (((((a->decl_block < 0LL) || (a->decl_block >= mf->blocks->len)) || (c->decl_block < 0LL)) || (c->decl_block >= mf->blocks->len))) {
#line 2677 "src/mir.tr"
        return false;
    }
#line 2678 "src/mir.tr"
    List_bool* reach = _reach_from(mf, a->decl_block);
#line 2679 "src/mir.tr"
    if ((!List_bool_get(reach, c->decl_block))) {
#line 2679 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2680 "src/mir.tr"
    MirBlock* cblk = ((MirBlock*)List_ptr_get(mf->blocks, c->decl_block));
#line 2681 "src/mir.tr"
    long long cidx = c->decl_idx;
#line 2682 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2682 "src/mir.tr"
        cidx = ({ TrStr _apt_t2623 = _tr_str_retain(c->borrower); __auto_type _wr = (_decl_index(cblk, _apt_t2623)); _tr_str_release(_apt_t2623); _wr; });
    }
#line 2683 "src/mir.tr"
    if ((cidx < 0LL)) {
#line 2683 "src/mir.tr"
        List_bool_free(reach);
        return false;
    }
#line 2684 "src/mir.tr"
    bool _trret220 = ({ TrStr _apt_t2624 = _tr_str_retain(a->borrower); __auto_type _wr = (borrower_live_after(cblk, (cidx - 1LL), _apt_t2624, ((LiveSet*)List_ptr_get(live, c->decl_block)))); _tr_str_release(_apt_t2624); _wr; });
    List_bool_free(reach);
    return _trret220;
}

__attribute__((hot)) TrStr mir_unchecked_kind(HirFunction* hf) {
#line 2693 "src/mir.tr"
    return _tr_str_retain(lower_function(hf)->unchecked);
}

__attribute__((hot)) void _add_ref_store_edges(MirFunction* mf, TrMap* mm) {
#line 2698 "src/mir.tr"
    long long bn = 0LL;
#line 2699 "src/mir.tr"
    while ((bn < mf->blocks->len)) {
#line 2700 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2701 "src/mir.tr"
        long long si = 0LL;
#line 2702 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 2703 "src/mir.tr"
            __auto_type _t2625 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2625.tag == MirStmt_MEval) {
                __auto_type v = _t2625.data.MEval.value;
#line 2705 "src/mir.tr"
                if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 2706 "src/mir.tr"
                    __auto_type _t2626 = _TR_PTR_DEREF(v);
                    if (_t2626.tag == HirExpr_EMethodCall) {
                        __auto_type o = _t2626.data.EMethodCall.obj;
__auto_type m = _t2626.data.EMethodCall.method;
__auto_type args = _t2626.data.EMethodCall.args;
#line 2708 "src/mir.tr"
                        if ((((unsigned long long)(o)) != ((unsigned long long)(0LL)))) {
#line 2709 "src/mir.tr"
                            __auto_type _t2627 = _TR_PTR_DEREF(o);
                            if (_t2627.tag == HirExpr_EIdent) {
                                __auto_type on = _t2627.data.EIdent.name;
__auto_type oty = _t2627.data.EIdent.ty;
#line 2711 "src/mir.tr"
                                long long k = 0LL;
#line 2712 "src/mir.tr"
                                while ((k < args->len)) {
#line 2713 "src/mir.tr"
                                    if (({ __auto_type _ord_t2628 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@rs:", 4LL)), (oty->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _dkt_t2629 = (({ TrStr _tr_cl = (_ord_t2628); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(k)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2629))); _tr_str_release(_dkt_t2629); _wr; })) {
#line 2714 "src/mir.tr"
                                        __auto_type _t2630 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                                        if (_t2630.tag == HirExpr_EIdent) {
                                            __auto_type an = _t2630.data.EIdent.name;
#line 2716 "src/mir.tr"
                                            if ((!_tr_str_eqv((an), (on)))) {
#line 2717 "src/mir.tr"
                                                BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2718 "src/mir.tr"
                                                TrStr _sfo_t2631 = re->borrower;
                                                re->borrower = _tr_str_retain(on);
                                                _tr_str_release(_sfo_t2631);
#line 2719 "src/mir.tr"
                                                TrStr _sfo_t2632 = re->source;
                                                re->source = _tr_str_retain(an);
                                                _tr_str_release(_sfo_t2632);
#line 2720 "src/mir.tr"
                                                re->decl_block = bn;
#line 2721 "src/mir.tr"
                                                re->decl_idx = si;
#line 2722 "src/mir.tr"
                                                re->is_exclusive = false;
#line 2723 "src/mir.tr"
                                                TrStr _sfo_t2633 = re->path;
                                                re->path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2633);
#line 2724 "src/mir.tr"
                                                TrStr _sfo_t2634 = re->chk_path;
                                                re->chk_path = _tr_str_lit_len("", 0LL);
                                                _tr_str_release(_sfo_t2634);
#line 2725 "src/mir.tr"
                                                re->check_only = true;
#line 2726 "src/mir.tr"
                                                re->via_collection = false;
#line 2727 "src/mir.tr"
                                                List_ptr_append(mf->borrows, _tr_obj_retain(re));
                                                _tr_obj_release(re, _trdrop_BorrowEdge);
                                            }
                                        } else if (1) {
                                            __auto_type _ = _t2630;
                                            /* pass */
                                        }
                                    }
#line 2729 "src/mir.tr"
                                    k = (k + 1LL);
                                }
                            } else if (1) {
                                __auto_type _ = _t2627;
                                /* pass */
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t2626;
                        /* pass */
                    }
                }
            } else if (1) {
                __auto_type _ = _t2625;
                /* pass */
            }
#line 2733 "src/mir.tr"
            si = (si + 1LL);
        }
#line 2734 "src/mir.tr"
        bn = (bn + 1LL);
    }
}

__attribute__((hot)) void _add_reborrow_edges(MirFunction* mf) {
#line 2740 "src/mir.tr"
    long long cap = ((mf->borrows->len * 4LL) + 8LL);
#line 2741 "src/mir.tr"
    long long i = 0LL;
#line 2742 "src/mir.tr"
    while (((i < mf->borrows->len) && (mf->borrows->len < cap))) {
#line 2743 "src/mir.tr"
        BorrowEdge* outer = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2744 "src/mir.tr"
        if ((_tr_str_eqv((outer->path), (_tr_str_lit_len("", 0LL))) && (!outer->via_collection))) {
#line 2745 "src/mir.tr"
            long long n = mf->borrows->len;
#line 2746 "src/mir.tr"
            long long j = 0LL;
#line 2747 "src/mir.tr"
            while ((j < n)) {
#line 2748 "src/mir.tr"
                BorrowEdge* inner = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2749 "src/mir.tr"
                if (((_tr_str_eqv((inner->borrower), (outer->source)) && (!_tr_str_eqv((inner->source), (outer->borrower)))) && (!_tr_str_eqv((inner->source), (outer->source))))) {
#line 2750 "src/mir.tr"
                    bool dup = false;
#line 2751 "src/mir.tr"
                    long long d = 0LL;
#line 2752 "src/mir.tr"
                    while ((d < mf->borrows->len)) {
#line 2753 "src/mir.tr"
                        BorrowEdge* ex = ((BorrowEdge*)List_ptr_get(mf->borrows, d));
#line 2754 "src/mir.tr"
                        if ((((_tr_str_eqv((ex->borrower), (outer->borrower)) && _tr_str_eqv((ex->source), (inner->source))) && _tr_str_eqv((ex->path), (inner->path))) && _tr_str_eqv((ex->chk_path), (inner->chk_path)))) {
#line 2754 "src/mir.tr"
                            dup = true;
                        }
#line 2755 "src/mir.tr"
                        d = (d + 1LL);
                    }
#line 2756 "src/mir.tr"
                    if (((!dup) && (mf->borrows->len < cap))) {
#line 2757 "src/mir.tr"
                        BorrowEdge* re = ((BorrowEdge*)_tr_obj_alloc(sizeof(BorrowEdge)));
#line 2758 "src/mir.tr"
                        TrStr _sfo_t2635 = re->borrower;
                        re->borrower = _tr_str_retain(outer->borrower);
                        _tr_str_release(_sfo_t2635);
#line 2759 "src/mir.tr"
                        TrStr _sfo_t2636 = re->source;
                        re->source = _tr_str_retain(inner->source);
                        _tr_str_release(_sfo_t2636);
#line 2760 "src/mir.tr"
                        re->decl_block = outer->decl_block;
#line 2761 "src/mir.tr"
                        re->decl_idx = outer->decl_idx;
#line 2762 "src/mir.tr"
                        re->is_exclusive = outer->is_exclusive;
#line 2763 "src/mir.tr"
                        TrStr _sfo_t2637 = re->path;
                        re->path = _tr_str_retain(inner->path);
                        _tr_str_release(_sfo_t2637);
#line 2764 "src/mir.tr"
                        TrStr _sfo_t2638 = re->chk_path;
                        re->chk_path = _tr_str_retain(inner->chk_path);
                        _tr_str_release(_sfo_t2638);
#line 2765 "src/mir.tr"
                        re->check_only = true;
#line 2766 "src/mir.tr"
                        re->via_collection = inner->via_collection;
#line 2767 "src/mir.tr"
                        List_ptr_append(mf->borrows, _tr_obj_retain(re));
                        _tr_obj_release(re, _trdrop_BorrowEdge);
                    }
                }
#line 2768 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2769 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_borrow_conflicts(HirFunction* hf, TrMap* mutating_methods) {
#line 2772 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2773 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2776 "src/mir.tr"
    if ((!_tr_str_eqv((mf->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 2776 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2777 "src/mir.tr"
    _add_ref_store_edges(mf, mutating_methods);
#line 2778 "src/mir.tr"
    if ((mf->borrows->len == 0LL)) {
#line 2778 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        return out;
    }
#line 2779 "src/mir.tr"
    _add_reborrow_edges(mf);
#line 2780 "src/mir.tr"
    List_ptr* live = compute_liveness(mf);
#line 2787 "src/mir.tr"
    long long k = 0LL;
#line 2788 "src/mir.tr"
    while ((k < mf->borrows->len)) {
#line 2789 "src/mir.tr"
        BorrowEdge* be = ((BorrowEdge*)List_ptr_get(mf->borrows, k));
#line 2791 "src/mir.tr"
        List_bool* be_reach = (void*)List_bool_new();
#line 2792 "src/mir.tr"
        long long be_didx = (-1LL);
#line 2793 "src/mir.tr"
        if (((be->decl_block >= 0LL) && (be->decl_block < mf->blocks->len))) {
#line 2794 "src/mir.tr"
            { void* _cln_t2643 = (void*)(_reach_from(mf, be->decl_block)); void* _clo_t2643 = (void*)(be_reach); be_reach = (List_bool*)_cln_t2643; _tr_drop_val(_clo_t2643, ({ static const _TrDropDesc _tdd_t2642 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2642; })); }
#line 2795 "src/mir.tr"
            be_didx = be->decl_idx;
#line 2796 "src/mir.tr"
            if ((be_didx < 0LL)) {
#line 2796 "src/mir.tr"
                be_didx = ({ __auto_type _ord_t2645 = (((MirBlock*)List_ptr_get(mf->blocks, be->decl_block))); TrStr _apt_t2644 = _tr_str_retain(be->borrower); __auto_type _wr = (_decl_index(_ord_t2645, _apt_t2644)); _tr_str_release(_apt_t2644); _wr; });
            }
        }
#line 2797 "src/mir.tr"
        long long bn = 0LL;
#line 2798 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2799 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2800 "src/mir.tr"
            LiveSet* lo = ((LiveSet*)List_ptr_get(live, bn));
#line 2801 "src/mir.tr"
            long long si = 0LL;
#line 2802 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2803 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2804 "src/mir.tr"
                bool after_creation = true;
#line 2805 "src/mir.tr"
                if (((be_reach->len > 0LL) && (be_didx >= 0LL))) {
#line 2806 "src/mir.tr"
                    after_creation = List_bool_get(be_reach, bn);
#line 2807 "src/mir.tr"
                    if (((bn == be->decl_block) && (si > be_didx))) {
#line 2807 "src/mir.tr"
                        after_creation = true;
                    }
                }
#line 2808 "src/mir.tr"
                if ((!after_creation)) {
#line 2809 "src/mir.tr"
                    si = (si + 1LL);
#line 2810 "src/mir.tr"
                    continue;
                }
#line 2811 "src/mir.tr"
                TrStr invalid_desc = _tr_str_lit_len("", 0LL);
#line 2812 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2813 "src/mir.tr"
                __auto_type _t2646 = _TR_PTR_DEREF(stmt);
                if (_t2646.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2646.data.MAssign.place;
__auto_type wv = _t2646.data.MAssign.value;
#line 2815 "src/mir.tr"
                    sval = wv;
#line 2816 "src/mir.tr"
                    if (_tr_str_eqv((wp), (be->source))) {
#line 2816 "src/mir.tr"
                        TrStr _strtmp_t2647 = _tr_str_lit_len("assign to", 9LL);
                        _tr_str_release(invalid_desc);
                        invalid_desc = _strtmp_t2647;
                    }
                } else if (_t2646.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2646.data.MDeclare.value;
                    sval = dv;
                } else if (_t2646.tag == MirStmt_MEval) {
                    __auto_type ev = _t2646.data.MEval.value;
                    sval = ev;
                } else if (1) {
                    __auto_type _ = _t2646;
                    /* pass */
                }
#line 2820 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ TrStr _apt_t2648 = _tr_str_retain(be->source); TrStr _apt_t2649 = _tr_str_retain(be->path); __auto_type _wr = (_is_mutating_call_on(sval, _apt_t2648, mutating_methods, _apt_t2649)); _tr_str_release(_apt_t2648); _tr_str_release(_apt_t2649); _wr; }))) {
#line 2821 "src/mir.tr"
                    TrStr _strtmp_t2650 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2650;
                }
#line 2822 "src/mir.tr"
                TrStr be_cp = _tr_str_retain(be->path);
#line 2823 "src/mir.tr"
                if ((!_tr_str_eqv((be->chk_path), (_tr_str_lit_len("", 0LL))))) {
#line 2823 "src/mir.tr"
                    TrStr _strtmp_t2651 = _tr_str_retain(be->chk_path);
                    _tr_str_release(be_cp);
                    be_cp = _strtmp_t2651;
                }
#line 2824 "src/mir.tr"
                if ((_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t2653 = (mf->pwrites); TrStr _apt_t2652 = _tr_str_retain(be->source); __auto_type _wr = (_pwrite_hits(_ord_t2653, bn, si, _apt_t2652, be_cp)); _tr_str_release(_apt_t2652); _wr; }))) {
#line 2825 "src/mir.tr"
                    TrStr _strtmp_t2654 = _tr_str_lit_len("assign to a part of", 19LL);
                    _tr_str_release(invalid_desc);
                    invalid_desc = _strtmp_t2654;
                }
#line 2826 "src/mir.tr"
                if ((!_tr_str_eqv((invalid_desc), (_tr_str_lit_len("", 0LL))))) {
#line 2827 "src/mir.tr"
                    if (({ TrStr _apt_t2655 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2655, lo)); _tr_str_release(_apt_t2655); _wr; })) {
#line 2828 "src/mir.tr"
                        ({ TrStr _at_t2656 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (invalid_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is borrowed by '", 27LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — the borrow is still live", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2656); _tr_str_release(_at_t2656); });
                    }
                } else if (be->is_exclusive) {
#line 2832 "src/mir.tr"
                    bool is_creation = false;
#line 2833 "src/mir.tr"
                    __auto_type _t2657 = _TR_PTR_DEREF(stmt);
                    if (_t2657.tag == MirStmt_MDeclare) {
                        __auto_type dn = _t2657.data.MDeclare.place;
#line 2835 "src/mir.tr"
                        if (_tr_str_eqv((dn), (be->borrower))) {
#line 2835 "src/mir.tr"
                            is_creation = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2657;
                        /* pass */
                    }
#line 2837 "src/mir.tr"
                    if ((!is_creation)) {
#line 2838 "src/mir.tr"
                        List_TrStr* uses = (void*)List_TrStr_new();
#line 2839 "src/mir.tr"
                        __auto_type _t2659 = _TR_PTR_DEREF(stmt);
                        if (_t2659.tag == MirStmt_MDeclare) {
                            __auto_type val = _t2659.data.MDeclare.value;
                            collect_uses(val, uses);
                        } else if (_t2659.tag == MirStmt_MAssign) {
                            __auto_type val = _t2659.data.MAssign.value;
                            collect_uses(val, uses);
                        } else if (_t2659.tag == MirStmt_MEval) {
                            __auto_type val = _t2659.data.MEval.value;
                            collect_uses(val, uses);
                        } else if (1) {
                            __auto_type _ = _t2659;
                            /* pass */
                        }
#line 2844 "src/mir.tr"
                        if ((({ TrStr _apt_t2660 = _tr_str_retain(be->source); __auto_type _wr = (set_contains(uses, _apt_t2660)); _tr_str_release(_apt_t2660); _wr; }) && ({ TrStr _apt_t2661 = _tr_str_retain(be->borrower); __auto_type _wr = (borrower_live_after_k(blk, si, _apt_t2661, lo)); _tr_str_release(_apt_t2661); _wr; }))) {
#line 2845 "src/mir.tr"
                            ({ TrStr _at_t2662 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot use '", 12LL)), (be->source))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' while it is exclusively (mut) borrowed by '", 45LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (be->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2662); _tr_str_release(_at_t2662); });
                        }
                        List_TrStr_free(uses);
                    }
                }
#line 2846 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(invalid_desc);
                _tr_str_release(be_cp);
            }
#line 2847 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2848 "src/mir.tr"
        k = (k + 1LL);
        List_bool_free(be_reach);
    }
#line 2849 "src/mir.tr"
    if ((mf->borrows->len < 2LL)) {
#line 2849 "src/mir.tr"
        _tr_obj_release(mf, _trdrop_MirFunction);
        List_ptr_free_obj(live, _trdrop_LiveSet);
        return out;
    }
#line 2850 "src/mir.tr"
    long long i = 0LL;
#line 2851 "src/mir.tr"
    while ((i < mf->borrows->len)) {
#line 2852 "src/mir.tr"
        BorrowEdge* bi = ((BorrowEdge*)List_ptr_get(mf->borrows, i));
#line 2853 "src/mir.tr"
        if (((bi->decl_block >= 0LL) && (bi->decl_block < mf->blocks->len))) {
#line 2854 "src/mir.tr"
            long long j = (i + 1LL);
#line 2855 "src/mir.tr"
            while ((j < mf->borrows->len)) {
#line 2856 "src/mir.tr"
                BorrowEdge* bj = ((BorrowEdge*)List_ptr_get(mf->borrows, j));
#line 2857 "src/mir.tr"
                if ((((bj->decl_block == bi->decl_block) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2858 "src/mir.tr"
                    MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi->decl_block));
#line 2859 "src/mir.tr"
                    long long pi = 0LL;
#line 2860 "src/mir.tr"
                    long long pj = 0LL;
#line 2861 "src/mir.tr"
                    long long bk = 0LL;
#line 2862 "src/mir.tr"
                    while ((bk < blk->stmts->len)) {
#line 2863 "src/mir.tr"
                        __auto_type _t2663 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, bk)));
                        if (_t2663.tag == MirStmt_MDeclare) {
                            __auto_type dn = _t2663.data.MDeclare.place;
#line 2865 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bi->borrower))) {
#line 2865 "src/mir.tr"
                                pi = bk;
                            }
#line 2866 "src/mir.tr"
                            if (_tr_str_eqv((dn), (bj->borrower))) {
#line 2866 "src/mir.tr"
                                pj = bk;
                            }
                        } else if (1) {
                            __auto_type _ = _t2663;
                            /* pass */
                        }
#line 2868 "src/mir.tr"
                        bk = (bk + 1LL);
                    }
#line 2869 "src/mir.tr"
                    long long ui = ({ TrStr _apt_t2664 = _tr_str_retain(bi->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2664)); _tr_str_release(_apt_t2664); _wr; });
#line 2870 "src/mir.tr"
                    long long uj = ({ TrStr _apt_t2665 = _tr_str_retain(bj->borrower); __auto_type _wr = (last_use_in_block(blk, _apt_t2665)); _tr_str_release(_apt_t2665); _wr; });
#line 2871 "src/mir.tr"
                    if ((ui < pi)) {
#line 2871 "src/mir.tr"
                        ui = pi;
                    }
#line 2872 "src/mir.tr"
                    if ((uj < pj)) {
#line 2872 "src/mir.tr"
                        uj = pj;
                    }
#line 2873 "src/mir.tr"
                    if (((pi <= uj) && (pj <= ui))) {
#line 2874 "src/mir.tr"
                        TrStr kind = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2875 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2875 "src/mir.tr"
                            TrStr _strtmp_t2666 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind);
                            kind = _strtmp_t2666;
                        }
#line 2876 "src/mir.tr"
                        ({ TrStr _at_t2667 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2667); _tr_str_release(_at_t2667); });
                        _tr_str_release(kind);
                    }
                } else if (((((bj->decl_block >= 0LL) && (bj->decl_block < mf->blocks->len)) && _tr_str_eqv((bi->source), (bj->source))) && (bi->is_exclusive || bj->is_exclusive))) {
#line 2882 "src/mir.tr"
                    if ((_borrow_live_at_creation(mf, live, bi, bj) || _borrow_live_at_creation(mf, live, bj, bi))) {
#line 2883 "src/mir.tr"
                        TrStr kind2 = _tr_str_lit_len("a mutable borrow", 16LL);
#line 2884 "src/mir.tr"
                        if ((!(bi->is_exclusive && bj->is_exclusive))) {
#line 2884 "src/mir.tr"
                            TrStr _strtmp_t2668 = _tr_str_lit_len("a mutable and a shared borrow", 29LL);
                            _tr_str_release(kind2);
                            kind2 = _strtmp_t2668;
                        }
#line 2885 "src/mir.tr"
                        ({ TrStr _at_t2669 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (bi->borrower))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' and '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bj->borrower)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' are ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kind2)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" of '", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bi->source)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' that are live at the same time", 32LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2669); _tr_str_release(_at_t2669); });
                        _tr_str_release(kind2);
                    }
                }
#line 2886 "src/mir.tr"
                j = (j + 1LL);
            }
        }
#line 2887 "src/mir.tr"
        i = (i + 1LL);
    }
#line 2888 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    List_ptr_free_obj(live, _trdrop_LiveSet);
    return out;
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_violations(HirFunction* hf, TrMap* mutating_methods) {
#line 2895 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 2897 "src/mir.tr"
    List_TrStr* shps = (void*)List_TrStr_new();
#line 2898 "src/mir.tr"
    long long pi = 0LL;
#line 2899 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 2900 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 2901 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 2902 "src/mir.tr"
            ({ TrStr _apt_t2671 = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name); List_TrStr_append(shps, _apt_t2671); _tr_str_release(_apt_t2671); });
        }
#line 2903 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 2904 "src/mir.tr"
    if ((shps->len == 0LL)) {
#line 2904 "src/mir.tr"
        List_TrStr_free(shps);
        return out;
    }
#line 2905 "src/mir.tr"
    MirFunction* mf = lower_function(hf);
#line 2906 "src/mir.tr"
    long long sk = 0LL;
#line 2907 "src/mir.tr"
    while ((sk < shps->len)) {
#line 2908 "src/mir.tr"
        TrStr pn = List_TrStr_get(shps, sk);
#line 2909 "src/mir.tr"
        long long bn = 0LL;
#line 2910 "src/mir.tr"
        while ((bn < mf->blocks->len)) {
#line 2911 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bn));
#line 2912 "src/mir.tr"
            long long si = 0LL;
#line 2913 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 2914 "src/mir.tr"
                MirStmt* stmt = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 2915 "src/mir.tr"
                HirExpr* sval = ((HirExpr*)(0LL));
#line 2916 "src/mir.tr"
                TrStr desc = _tr_str_lit_len("", 0LL);
#line 2917 "src/mir.tr"
                __auto_type _t2672 = _TR_PTR_DEREF(stmt);
                if (_t2672.tag == MirStmt_MAssign) {
                    __auto_type wp = _t2672.data.MAssign.place;
__auto_type wv = _t2672.data.MAssign.value;
#line 2919 "src/mir.tr"
                    sval = wv;
#line 2920 "src/mir.tr"
                    if (_tr_str_eqv((wp), (pn))) {
#line 2920 "src/mir.tr"
                        TrStr _strtmp_t2673 = _tr_str_lit_len("reassign", 8LL);
                        _tr_str_release(desc);
                        desc = _strtmp_t2673;
                    }
                } else if (_t2672.tag == MirStmt_MDeclare) {
                    __auto_type dv = _t2672.data.MDeclare.value;
                    sval = dv;
                } else if (_t2672.tag == MirStmt_MEval) {
                    __auto_type ev = _t2672.data.MEval.value;
                    sval = ev;
                } else if (1) {
                    __auto_type _ = _t2672;
                    /* pass */
                }
#line 2924 "src/mir.tr"
                if ((_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))) && _is_mutating_call_on(sval, pn, mutating_methods, _tr_str_lit_len("", 0LL)))) {
#line 2925 "src/mir.tr"
                    TrStr _strtmp_t2674 = _tr_str_lit_len("call a mutating method on", 25LL);
                    _tr_str_release(desc);
                    desc = _strtmp_t2674;
                }
#line 2926 "src/mir.tr"
                if ((!_tr_str_eqv((desc), (_tr_str_lit_len("", 0LL))))) {
#line 2927 "src/mir.tr"
                    ({ TrStr _at_t2675 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot ", 7LL)), (desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2675); _tr_str_release(_at_t2675); });
                }
#line 2928 "src/mir.tr"
                si = (si + 1LL);
                _tr_str_release(desc);
            }
#line 2929 "src/mir.tr"
            bn = (bn + 1LL);
        }
#line 2930 "src/mir.tr"
        sk = (sk + 1LL);
        _tr_str_release(pn);
    }
#line 2931 "src/mir.tr"
    List_TrStr_free(shps);
    _tr_obj_release(mf, _trdrop_MirFunction);
    return out;
}

__attribute__((hot)) TrStr _b3_root_ident(HirExpr* e) {
#line 2938 "src/mir.tr"
    HirExpr* cur = e;
#line 2939 "src/mir.tr"
    long long guard = 0LL;
#line 2940 "src/mir.tr"
    while (((((unsigned long long)(cur)) != ((unsigned long long)(0LL))) && (guard < 64LL))) {
#line 2941 "src/mir.tr"
        __auto_type _t2676 = _TR_PTR_DEREF(cur);
        if (_t2676.tag == HirExpr_EIdent) {
            __auto_type n = _t2676.data.EIdent.name;
            TrStr _trret221 = _tr_str_retain(n);
            return _trret221;
        } else if (_t2676.tag == HirExpr_EPropAccess) {
            __auto_type o = _t2676.data.EPropAccess.obj;
            cur = o;
        } else if (_t2676.tag == HirExpr_EIndex) {
            __auto_type o = _t2676.data.EIndex.obj;
            cur = o;
        } else if (1) {
            __auto_type _ = _t2676;
            return _tr_str_lit_len("", 0LL);
        }
#line 2946 "src/mir.tr"
        guard = (guard + 1LL);
    }
#line 2947 "src/mir.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool _b3_is_plain_ident(HirExpr* e) {
#line 2950 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2950 "src/mir.tr"
        return false;
    }
#line 2951 "src/mir.tr"
    __auto_type _t2677 = _TR_PTR_DEREF(e);
    if (_t2677.tag == HirExpr_EIdent) {
        return true;
    } else if (1) {
        __auto_type _ = _t2677;
        return false;
    }
}

__attribute__((hot)) bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm) {
#line 2956 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 2956 "src/mir.tr"
        return false;
    }
#line 2957 "src/mir.tr"
    __auto_type _t2678 = _TR_PTR_DEREF(e);
    if (_t2678.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2678.data.EMethodCall.obj;
__auto_type method = _t2678.data.EMethodCall.method;
#line 2959 "src/mir.tr"
        if ((((unsigned long long)(obj)) == ((unsigned long long)(0LL)))) {
#line 2959 "src/mir.tr"
            return false;
        }
#line 2960 "src/mir.tr"
        if (_b3_is_plain_ident(obj)) {
#line 2960 "src/mir.tr"
            return false;
        }
#line 2961 "src/mir.tr"
        if (({ TrStr _cmpa_t2679 = (_b3_root_ident(obj)); TrStr _cmpb_t2680 = (pn); _Bool _cmpr_t2681 = !_tr_str_eqv(_cmpa_t2679, _cmpb_t2680); _tr_str_release(_cmpa_t2679); _cmpr_t2681; })) {
#line 2961 "src/mir.tr"
            return false;
        }
#line 2962 "src/mir.tr"
        TrStr tn = _tr_str_retain(hir_expr_type(obj)->name);
#line 2963 "src/mir.tr"
        if (((((_tr_str_eqv((tn), (_tr_str_lit_len("List", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Set", 3LL))))) {
#line 2964 "src/mir.tr"
            bool _trret222 = (((((((((_tr_str_eqv((method), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((method), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("remove", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("pop", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("clear", 5LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("extend", 6LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((method), (_tr_str_lit_len("set", 3LL))));
            _tr_str_release(tn);
            return _trret222;
        }
#line 2965 "src/mir.tr"
        { bool _pr_ret_t2683 = (({ TrStr _dkt_t2682 = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (method)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(mm, _tr_strz(_dkt_t2682))); _tr_str_release(_dkt_t2682); _wr; })); _tr_str_release(tn); return _pr_ret_t2683; }
    } else if (1) {
        __auto_type _ = _t2678;
        return false;
    }
}

__attribute__((hot)) void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2969 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 2969 "src/mir.tr"
        return;
    }
#line 2970 "src/mir.tr"
    long long i = 0LL;
#line 2971 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 2972 "src/mir.tr"
        _b3_stmt(((HirStmt*)List_ptr_get(b->stmts, i)), pn, mm, out);
#line 2973 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out) {
#line 2976 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 2976 "src/mir.tr"
        return;
    }
#line 2977 "src/mir.tr"
    __auto_type _t2684 = _TR_PTR_DEREF(s);
    if (_t2684.tag == HirStmt_SAssign) {
        __auto_type tgt = _t2684.data.SAssign.target;
__auto_type val = _t2684.data.SAssign.val;
#line 2979 "src/mir.tr"
        if ((((((unsigned long long)(tgt)) != ((unsigned long long)(0LL))) && (!_b3_is_plain_ident(tgt))) && ({ TrStr _cmpa_t2685 = (_b3_root_ident(tgt)); TrStr _cmpb_t2686 = (pn); _Bool _cmpr_t2687 = _tr_str_eqv(_cmpa_t2685, _cmpb_t2686); _tr_str_release(_cmpa_t2685); _cmpr_t2687; }))) {
#line 2980 "src/mir.tr"
            ({ TrStr _at_t2688 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot assign through '", 23LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2688); _tr_str_release(_at_t2688); });
        } else if (_b3_nested_mut_call(val, pn, mm)) {
#line 2982 "src/mir.tr"
            ({ TrStr _at_t2689 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2689); _tr_str_release(_at_t2689); });
        }
    } else if (_t2684.tag == HirStmt_SExpr) {
        __auto_type e = _t2684.data.SExpr.expr;
#line 2984 "src/mir.tr"
        if (_b3_nested_mut_call(e, pn, mm)) {
#line 2985 "src/mir.tr"
            ({ TrStr _at_t2690 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2690); _tr_str_release(_at_t2690); });
        }
    } else if (_t2684.tag == HirStmt_SLet) {
        __auto_type v = _t2684.data.SLet.val;
#line 2987 "src/mir.tr"
        if (_b3_nested_mut_call(v, pn, mm)) {
#line 2988 "src/mir.tr"
            ({ TrStr _at_t2691 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on a part of '", 44LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — it is a SHARED `ref` parameter (read-only)", 48LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2691); _tr_str_release(_at_t2691); });
        }
    } else if (_t2684.tag == HirStmt_SIf) {
        __auto_type tb = _t2684.data.SIf.then_b;
__auto_type eb = _t2684.data.SIf.else_b;
#line 2990 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 2991 "src/mir.tr"
        _b3_block(eb, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SWhile) {
        __auto_type body = _t2684.data.SWhile.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SFor) {
        __auto_type body = _t2684.data.SFor.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2684.data.SForUnpack.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2684.data.SUnsafe.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SWith) {
        __auto_type body = _t2684.data.SWith.body;
        _b3_block(body, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SMatch) {
        __auto_type arms = _t2684.data.SMatch.arms;
#line 2998 "src/mir.tr"
        long long i = 0LL;
#line 2999 "src/mir.tr"
        while ((i < arms->len)) {
#line 3000 "src/mir.tr"
            _b3_block(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, mm, out);
#line 3001 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2684.tag == HirStmt_STry) {
        __auto_type tb = _t2684.data.STry.try_body;
__auto_type catches = _t2684.data.STry.catches;
__auto_type fb = _t2684.data.STry.finally_b;
#line 3003 "src/mir.tr"
        _b3_block(tb, pn, mm, out);
#line 3004 "src/mir.tr"
        long long i = 0LL;
#line 3005 "src/mir.tr"
        while ((i < catches->len)) {
#line 3006 "src/mir.tr"
            _b3_block(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, mm, out);
#line 3007 "src/mir.tr"
            i = (i + 1LL);
        }
#line 3008 "src/mir.tr"
        _b3_block(fb, pn, mm, out);
    } else if (_t2684.tag == HirStmt_SDefer) {
        __auto_type inner = _t2684.data.SDefer.stmt;
        _b3_stmt(inner, pn, mm, out);
    } else if (1) {
        __auto_type _ = _t2684;
        /* pass */
    }
}

__attribute__((hot)) bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs) {
#line 3014 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3014 "src/mir.tr"
        return false;
    }
#line 3015 "src/mir.tr"
    __auto_type _t2692 = _TR_PTR_DEREF(e);
    if (_t2692.tag == HirExpr_ECall) {
        __auto_type callee = _t2692.data.ECall.callee;
__auto_type args = _t2692.data.ECall.args;
#line 3017 "src/mir.tr"
        __auto_type _t2693 = _TR_PTR_DEREF(callee);
        if (_t2693.tag == HirExpr_EIdent) {
            __auto_type fnm = _t2693.data.EIdent.name;
#line 3019 "src/mir.tr"
            if (_tr_dict_contains(sigs, _tr_strz(fnm))) {
#line 3020 "src/mir.tr"
                AstType* sg = ((AstType*)(uintptr_t)_tr_dict_get(sigs, _tr_strz(fnm)));
#line 3021 "src/mir.tr"
                long long k = 0LL;
#line 3022 "src/mir.tr"
                while (((k < args->len) && (k < (sg->args->len - 1LL)))) {
#line 3023 "src/mir.tr"
                    AstType** pt = ((AstType**)List_ptr_get(sg->args, k));
#line 3024 "src/mir.tr"
                    if (((((unsigned long long)(pt)) != ((unsigned long long)(0LL))) && _TR_PTR_DEREF(pt)->is_mut_borrow)) {
#line 3025 "src/mir.tr"
                        __auto_type _t2694 = _TR_PTR_DEREF(((HirExpr*)List_ptr_get(args, k)));
                        if (_t2694.tag == HirExpr_EIdent) {
                            __auto_type an = _t2694.data.EIdent.name;
#line 3027 "src/mir.tr"
                            if (_tr_str_eqv((an), (pn))) {
#line 3027 "src/mir.tr"
                                return true;
                            }
                        } else if (1) {
                            __auto_type _ = _t2694;
                            /* pass */
                        }
                    }
#line 3029 "src/mir.tr"
                    k = (k + 1LL);
                }
            }
        } else if (1) {
            __auto_type _ = _t2693;
            /* pass */
        }
#line 3031 "src/mir.tr"
        long long j = 0LL;
#line 3032 "src/mir.tr"
        while ((j < args->len)) {
#line 3033 "src/mir.tr"
            if (_b3_pass_to_mut(((HirExpr*)List_ptr_get(args, j)), pn, sigs)) {
#line 3033 "src/mir.tr"
                return true;
            }
#line 3034 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t2692;
        /* pass */
    }
#line 3036 "src/mir.tr"
    return false;
}

__attribute__((hot)) void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 3039 "src/mir.tr"
    if ((((unsigned long long)(s)) == ((unsigned long long)(0LL)))) {
#line 3039 "src/mir.tr"
        return;
    }
#line 3040 "src/mir.tr"
    __auto_type _t2695 = _TR_PTR_DEREF(s);
    if (_t2695.tag == HirStmt_SExpr) {
        __auto_type e = _t2695.data.SExpr.expr;
#line 3042 "src/mir.tr"
        if (_b3_pass_to_mut(e, pn, sigs)) {
#line 3042 "src/mir.tr"
            ({ TrStr _at_t2696 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2696); _tr_str_release(_at_t2696); });
        }
    } else if (_t2695.tag == HirStmt_SLet) {
        __auto_type v = _t2695.data.SLet.val;
#line 3044 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 3044 "src/mir.tr"
            ({ TrStr _at_t2697 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2697); _tr_str_release(_at_t2697); });
        }
    } else if (_t2695.tag == HirStmt_SAssign) {
        __auto_type v = _t2695.data.SAssign.val;
#line 3046 "src/mir.tr"
        if (_b3_pass_to_mut(v, pn, sigs)) {
#line 3046 "src/mir.tr"
            ({ TrStr _at_t2698 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot pass '", 13LL)), (pn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' to a `mut ref` parameter — it is a SHARED `ref` parameter (read-only)", 73LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2698); _tr_str_release(_at_t2698); });
        }
    } else if (_t2695.tag == HirStmt_SIf) {
        __auto_type tb = _t2695.data.SIf.then_b;
__auto_type eb = _t2695.data.SIf.else_b;
#line 3048 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 3049 "src/mir.tr"
        _b3_block_pass(eb, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SWhile) {
        __auto_type body = _t2695.data.SWhile.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SFor) {
        __auto_type body = _t2695.data.SFor.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SForUnpack) {
        __auto_type body = _t2695.data.SForUnpack.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SUnsafe) {
        __auto_type body = _t2695.data.SUnsafe.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SWith) {
        __auto_type body = _t2695.data.SWith.body;
        _b3_block_pass(body, pn, sigs, out);
    } else if (_t2695.tag == HirStmt_SMatch) {
        __auto_type arms = _t2695.data.SMatch.arms;
#line 3056 "src/mir.tr"
        long long i = 0LL;
#line 3057 "src/mir.tr"
        while ((i < arms->len)) {
#line 3058 "src/mir.tr"
            _b3_block_pass(((HirMatchArm*)List_ptr_get(arms, i))->body, pn, sigs, out);
#line 3059 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2695.tag == HirStmt_STry) {
        __auto_type tb = _t2695.data.STry.try_body;
__auto_type catches = _t2695.data.STry.catches;
__auto_type fb = _t2695.data.STry.finally_b;
#line 3061 "src/mir.tr"
        _b3_block_pass(tb, pn, sigs, out);
#line 3062 "src/mir.tr"
        long long i = 0LL;
#line 3063 "src/mir.tr"
        while ((i < catches->len)) {
#line 3064 "src/mir.tr"
            _b3_block_pass(_TR_PTR_DEREF(((HirCatchClause**)List_ptr_get(catches, i)))->body, pn, sigs, out);
#line 3065 "src/mir.tr"
            i = (i + 1LL);
        }
#line 3066 "src/mir.tr"
        _b3_block_pass(fb, pn, sigs, out);
    } else if (1) {
        __auto_type _ = _t2695;
        /* pass */
    }
}

__attribute__((hot)) void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out) {
#line 3070 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3070 "src/mir.tr"
        return;
    }
#line 3071 "src/mir.tr"
    long long i = 0LL;
#line 3072 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3073 "src/mir.tr"
        _b3_stmt_pass(((HirStmt*)List_ptr_get(b->stmts, i)), pn, sigs, out);
#line 3074 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_aliases(HirBlock* b, List_TrStr* names) {
#line 3079 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3079 "src/mir.tr"
        return;
    }
#line 3080 "src/mir.tr"
    long long i = 0LL;
#line 3081 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3082 "src/mir.tr"
        __auto_type _t2699 = _TR_PTR_DEREF(((HirStmt*)List_ptr_get(b->stmts, i)));
        if (_t2699.tag == HirStmt_SLet) {
            __auto_type ln = _t2699.data.SLet.name;
__auto_type lv = _t2699.data.SLet.val;
#line 3084 "src/mir.tr"
            if ((((unsigned long long)(lv)) != ((unsigned long long)(0LL)))) {
#line 3085 "src/mir.tr"
                __auto_type _t2700 = _TR_PTR_DEREF(lv);
                if (_t2700.tag == HirExpr_EIdent) {
                    __auto_type src = _t2700.data.EIdent.name;
#line 3087 "src/mir.tr"
                    long long k = 0LL;
#line 3088 "src/mir.tr"
                    bool known = false;
#line 3089 "src/mir.tr"
                    bool already = false;
#line 3090 "src/mir.tr"
                    while ((k < names->len)) {
#line 3091 "src/mir.tr"
                        if (({ TrStr _cmpa_t2701 = (List_TrStr_get(names, k)); TrStr _cmpb_t2702 = (src); _Bool _cmpr_t2703 = _tr_str_eqv(_cmpa_t2701, _cmpb_t2702); _tr_str_release(_cmpa_t2701); _cmpr_t2703; })) {
#line 3091 "src/mir.tr"
                            known = true;
                        }
#line 3092 "src/mir.tr"
                        if (({ TrStr _cmpa_t2704 = (List_TrStr_get(names, k)); TrStr _cmpb_t2705 = (ln); _Bool _cmpr_t2706 = _tr_str_eqv(_cmpa_t2704, _cmpb_t2705); _tr_str_release(_cmpa_t2704); _cmpr_t2706; })) {
#line 3092 "src/mir.tr"
                            already = true;
                        }
#line 3093 "src/mir.tr"
                        k = (k + 1LL);
                    }
#line 3094 "src/mir.tr"
                    if ((known && (!already))) {
#line 3094 "src/mir.tr"
                        List_TrStr_append(names, ln);
                    }
                } else if (1) {
                    __auto_type _ = _t2700;
                    /* pass */
                }
            }
        } else if (_t2699.tag == HirStmt_SIf) {
            __auto_type tb = _t2699.data.SIf.then_b;
__auto_type eb = _t2699.data.SIf.else_b;
#line 3097 "src/mir.tr"
            _b3_aliases(tb, names);
#line 3098 "src/mir.tr"
            _b3_aliases(eb, names);
        } else if (_t2699.tag == HirStmt_SWhile) {
            __auto_type body = _t2699.data.SWhile.body;
            _b3_aliases(body, names);
        } else if (_t2699.tag == HirStmt_SFor) {
            __auto_type body = _t2699.data.SFor.body;
            _b3_aliases(body, names);
        } else if (1) {
            __auto_type _ = _t2699;
            /* pass */
        }
#line 3102 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn) {
#line 3106 "src/mir.tr"
    if ((((unsigned long long)(b)) == ((unsigned long long)(0LL)))) {
#line 3106 "src/mir.tr"
        return;
    }
#line 3107 "src/mir.tr"
    long long i = 0LL;
#line 3108 "src/mir.tr"
    while ((i < b->stmts->len)) {
#line 3109 "src/mir.tr"
        HirStmt* st = ((HirStmt*)List_ptr_get(b->stmts, i));
#line 3110 "src/mir.tr"
        HirExpr* ev = ((HirExpr*)(0LL));
#line 3111 "src/mir.tr"
        __auto_type _t2707 = _TR_PTR_DEREF(st);
        if (_t2707.tag == HirStmt_SExpr) {
            __auto_type e = _t2707.data.SExpr.expr;
            ev = e;
        } else if (_t2707.tag == HirStmt_SLet) {
            __auto_type lv = _t2707.data.SLet.val;
            ev = lv;
        } else if (_t2707.tag == HirStmt_SAssign) {
            __auto_type av = _t2707.data.SAssign.val;
            ev = av;
        } else if (_t2707.tag == HirStmt_SIf) {
            __auto_type tb = _t2707.data.SIf.then_b;
__auto_type eb = _t2707.data.SIf.else_b;
#line 3116 "src/mir.tr"
            _b3_alias_mut(tb, an, mm, out, pn);
#line 3117 "src/mir.tr"
            _b3_alias_mut(eb, an, mm, out, pn);
        } else if (_t2707.tag == HirStmt_SWhile) {
            __auto_type body = _t2707.data.SWhile.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (_t2707.tag == HirStmt_SFor) {
            __auto_type body = _t2707.data.SFor.body;
            _b3_alias_mut(body, an, mm, out, pn);
        } else if (1) {
            __auto_type _ = _t2707;
            /* pass */
        }
#line 3121 "src/mir.tr"
        if (_is_mutating_call_on(ev, an, mm, _tr_str_lit_len("", 0LL))) {
#line 3122 "src/mir.tr"
            ({ TrStr _at_t2708 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("cannot call a mutating method on '", 34LL)), (an))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', an alias of '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' — '", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (pn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a SHARED `ref` parameter (read-only)", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(out, _at_t2708); _tr_str_release(_at_t2708); });
        }
#line 3123 "src/mir.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* mir_shared_ref_param_field_writes(HirFunction* hf, TrMap* mm, TrMap* sigs) {
#line 3126 "src/mir.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 3127 "src/mir.tr"
    long long pi = 0LL;
#line 3128 "src/mir.tr"
    while ((pi < hf->params->len)) {
#line 3129 "src/mir.tr"
        AstType* pty = ((HirParam*)List_ptr_get(hf->params, pi))->ty;
#line 3130 "src/mir.tr"
        if ((pty->is_borrow && (!pty->is_mut_borrow))) {
#line 3131 "src/mir.tr"
            TrStr pn = _tr_str_retain(((HirParam*)List_ptr_get(hf->params, pi))->name);
#line 3132 "src/mir.tr"
            _b3_block(hf->body, pn, mm, out);
#line 3133 "src/mir.tr"
            List_TrStr* names = (void*)List_TrStr_new();
#line 3134 "src/mir.tr"
            List_TrStr_append(names, pn);
#line 3135 "src/mir.tr"
            _b3_aliases(hf->body, names);
#line 3136 "src/mir.tr"
            long long ni = 0LL;
#line 3137 "src/mir.tr"
            while ((ni < names->len)) {
#line 3138 "src/mir.tr"
                ({ __auto_type _ord_t2711 = (hf->body); TrStr _at_t2710 = (List_TrStr_get(names, ni)); _b3_block_pass(_ord_t2711, _at_t2710, sigs, out); _tr_str_release(_at_t2710); });
#line 3139 "src/mir.tr"
                if ((ni > 0LL)) {
#line 3139 "src/mir.tr"
                    ({ __auto_type _ord_t2713 = (hf->body); TrStr _at_t2712 = (List_TrStr_get(names, ni)); _b3_alias_mut(_ord_t2713, _at_t2712, mm, out, pn); _tr_str_release(_at_t2712); });
                }
#line 3140 "src/mir.tr"
                ni = (ni + 1LL);
            }
            _tr_str_release(pn);
            List_TrStr_free(names);
        }
#line 3141 "src/mir.tr"
        pi = (pi + 1LL);
    }
#line 3142 "src/mir.tr"
    return out;
}

__attribute__((hot)) TrStr set_str(List_TrStr* v) {
#line 3145 "src/mir.tr"
    TrStr s = _tr_str_lit_len("{", 1LL);
#line 3146 "src/mir.tr"
    long long i = 0LL;
#line 3147 "src/mir.tr"
    while ((i < v->len)) {
#line 3148 "src/mir.tr"
        if ((i > 0LL)) {
#line 3148 "src/mir.tr"
            TrStr _strtmp_t2715 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t2715;
        }
#line 3149 "src/mir.tr"
        TrStr _strtmp_t2717 = ({ TrStr _tr_cr = (List_TrStr_get(v, i)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t2717;
#line 3150 "src/mir.tr"
        i = (i + 1LL);
    }
#line 3151 "src/mir.tr"
    TrStr _trret223 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
    _tr_str_release(s);
    return _trret223;
}

__attribute__((hot)) TrStr term_str(MirTerm* t) {
#line 3155 "src/mir.tr"
    __auto_type _t2718 = _TR_PTR_DEREF(t);
    if (_t2718.tag == MirTerm_TGoto) {
        __auto_type n = _t2718.data.TGoto.target;
        return ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(n)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("goto bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t2718.tag == MirTerm_TBranch) {
        __auto_type tt = _t2718.data.TBranch.t;
__auto_type ee = _t2718.data.TBranch.e;
        return ({ __auto_type _ord_t2719 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(tt)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("branch <cond> ? bb", 18LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : bb", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2719); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ee)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2718.tag == MirTerm_TReturn) {
        __auto_type _ = _t2718.data.TReturn.value;
        return _tr_str_lit_len("return <expr>", 13LL);
    } else if (_t2718.tag == MirTerm_TReturnVoid) {
        return _tr_str_lit_len("return", 6LL);
    } else if (_t2718.tag == MirTerm_TRaise) {
        __auto_type _ = _t2718.data.TRaise.value;
        return _tr_str_lit_len("raise <expr>", 12LL);
    } else if (_t2718.tag == MirTerm_TUnwindBranch) {
        __auto_type ok_b = _t2718.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2718.data.TUnwindBranch.err_bb;
        return ({ __auto_type _ord_t2720 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ok_b)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("try? <expr> ? ok:bb", 19LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" : err:bb", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2720); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(err_b)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t2718.tag == MirTerm_TUnset) {
        return _tr_str_lit_len("<unset>", 7LL);
    }
#line 3163 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) TrStr stmt_str(MirStmt* s) {
#line 3166 "src/mir.tr"
    __auto_type _t2721 = _TR_PTR_DEREF(s);
    if (_t2721.tag == MirStmt_MDeclare) {
        __auto_type p = _t2721.data.MDeclare.place;
        TrStr _trret224 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("let ", 4LL)), (p))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = <expr>", 9LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret224;
    } else if (_t2721.tag == MirStmt_MAssign) {
        __auto_type p = _t2721.data.MAssign.place;
        TrStr _trret225 = _tr_strx_concatv((p), (_tr_str_lit_len(" = <expr>", 9LL)));
        return _trret225;
    } else if (_t2721.tag == MirStmt_MEval) {
        __auto_type _ = _t2721.data.MEval.value;
        return _tr_str_lit_len("eval <expr>", 11LL);
    } else if (_t2721.tag == MirStmt_MDup) {
        __auto_type p = _t2721.data.MDup.place;
        TrStr _trret226 = _tr_strx_concatv((_tr_str_lit_len("dup ", 4LL)), (p));
        return _trret226;
    } else if (_t2721.tag == MirStmt_MDrop) {
        __auto_type p = _t2721.data.MDrop.place;
        TrStr _trret227 = _tr_strx_concatv((_tr_str_lit_len("drop ", 5LL)), (p));
        return _trret227;
    }
#line 3172 "src/mir.tr"
    return _tr_str_lit_len("<?>", 3LL);
}

__attribute__((hot)) bool _mir_expr_consumes_name(HirExpr* e, TrStr nm, TrMap* consumes) {
#line 3198 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3198 "src/mir.tr"
        return false;
    }
#line 3199 "src/mir.tr"
    __auto_type _t2722 = _TR_PTR_DEREF(e);
    if (_t2722.tag == HirExpr_EIdent) {
        __auto_type n = _t2722.data.EIdent.name;
__auto_type ismv = _t2722.data.EIdent.is_move;
        bool _trret228 = (_tr_str_eqv((n), (nm)) && ismv);
        return _trret228;
    } else if (_t2722.tag == HirExpr_ECall) {
        __auto_type callee = _t2722.data.ECall.callee;
__auto_type args = _t2722.data.ECall.args;
#line 3202 "src/mir.tr"
        TrStr cname = _tr_str_lit_len("", 0LL);
#line 3203 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 3204 "src/mir.tr"
            __auto_type _t2723 = _TR_PTR_DEREF(callee);
            if (_t2723.tag == HirExpr_EIdent) {
                __auto_type cn = _t2723.data.EIdent.name;
                TrStr _strtmp_t2724 = _tr_str_retain(cn);
                _tr_str_release(cname);
                cname = _strtmp_t2724;
            } else if (1) {
                __auto_type _ = _t2723;
                /* pass */
            }
        }
#line 3207 "src/mir.tr"
        long long ai = 0LL;
#line 3208 "src/mir.tr"
        while ((ai < args->len)) {
#line 3209 "src/mir.tr"
            HirExpr* arg = ((HirExpr*)List_ptr_get(args, ai));
#line 3210 "src/mir.tr"
            List_TrStr* arg_uses = (void*)List_TrStr_new();
#line 3211 "src/mir.tr"
            collect_uses_ex(arg, arg_uses, true);
#line 3212 "src/mir.tr"
            if (set_contains(arg_uses, nm)) {
#line 3213 "src/mir.tr"
                TrStr ck = ({ TrStr _tr_cl = (_tr_strx_concatv((cname), (_tr_str_lit_len("#", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ai)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 3214 "src/mir.tr"
                if (((_tr_str_eqv((cname), (_tr_str_lit_len("", 0LL))) || (!_tr_dict_contains(consumes, _tr_strz(ck)))) || ((bool)(uintptr_t)_tr_dict_get(consumes, _tr_strz(ck))))) {
#line 3215 "src/mir.tr"
                    _tr_str_release(cname);
                    List_TrStr_free(arg_uses);
                    _tr_str_release(ck);
                    return true;
                }
                _tr_str_release(ck);
            }
#line 3216 "src/mir.tr"
            if (_mir_expr_consumes_name(arg, nm, consumes)) {
#line 3216 "src/mir.tr"
                _tr_str_release(cname);
                List_TrStr_free(arg_uses);
                return true;
            }
#line 3217 "src/mir.tr"
            ai = (ai + 1LL);
            List_TrStr_free(arg_uses);
        }
#line 3218 "src/mir.tr"
        _tr_str_release(cname);
        return false;
    } else if (_t2722.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2722.data.EMethodCall.obj;
__auto_type m = _t2722.data.EMethodCall.method;
__auto_type args = _t2722.data.EMethodCall.args;
#line 3220 "src/mir.tr"
        if (((((((_tr_str_eqv((m), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("extend", 6LL))))) {
#line 3221 "src/mir.tr"
            long long ai = 0LL;
#line 3222 "src/mir.tr"
            while ((ai < args->len)) {
#line 3223 "src/mir.tr"
                List_TrStr* au = (void*)List_TrStr_new();
#line 3224 "src/mir.tr"
                collect_uses_ex(((HirExpr*)List_ptr_get(args, ai)), au, true);
#line 3225 "src/mir.tr"
                if (set_contains(au, nm)) {
#line 3225 "src/mir.tr"
                    List_TrStr_free(au);
                    return true;
                }
#line 3226 "src/mir.tr"
                ai = (ai + 1LL);
                List_TrStr_free(au);
            }
        }
#line 3227 "src/mir.tr"
        if (_mir_expr_consumes_name(obj, nm, consumes)) {
#line 3227 "src/mir.tr"
            return true;
        }
#line 3228 "src/mir.tr"
        long long aj = 0LL;
#line 3229 "src/mir.tr"
        while ((aj < args->len)) {
#line 3230 "src/mir.tr"
            if (_mir_expr_consumes_name(((HirExpr*)List_ptr_get(args, aj)), nm, consumes)) {
#line 3230 "src/mir.tr"
                return true;
            }
#line 3231 "src/mir.tr"
            aj = (aj + 1LL);
        }
#line 3232 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_EClosure) {
        __auto_type caps = _t2722.data.EClosure.captures;
#line 3234 "src/mir.tr"
        long long ci = 0LL;
#line 3235 "src/mir.tr"
        while ((ci < caps->len)) {
#line 3236 "src/mir.tr"
            if (_tr_str_eqv((((HirParam*)List_ptr_get(caps, ci))->name), (nm))) {
#line 3236 "src/mir.tr"
                return true;
            }
#line 3237 "src/mir.tr"
            ci = (ci + 1LL);
        }
#line 3238 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_EList) {
        __auto_type items = _t2722.data.EList.items;
#line 3240 "src/mir.tr"
        long long i = 0LL;
#line 3241 "src/mir.tr"
        while ((i < items->len)) {
#line 3242 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3243 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3244 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3244 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3245 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3246 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_ESet) {
        __auto_type items = _t2722.data.ESet.items;
#line 3248 "src/mir.tr"
        long long i = 0LL;
#line 3249 "src/mir.tr"
        while ((i < items->len)) {
#line 3250 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3251 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3252 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3252 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3253 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3254 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_ETuple) {
        __auto_type items = _t2722.data.ETuple.items;
#line 3256 "src/mir.tr"
        long long i = 0LL;
#line 3257 "src/mir.tr"
        while ((i < items->len)) {
#line 3258 "src/mir.tr"
            List_TrStr* iu = (void*)List_TrStr_new();
#line 3259 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(items, i)), iu, true);
#line 3260 "src/mir.tr"
            if (set_contains(iu, nm)) {
#line 3260 "src/mir.tr"
                List_TrStr_free(iu);
                return true;
            }
#line 3261 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(iu);
        }
#line 3262 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_EDict) {
        __auto_type ks = _t2722.data.EDict.keys;
__auto_type vs = _t2722.data.EDict.vals;
#line 3264 "src/mir.tr"
        long long i = 0LL;
#line 3265 "src/mir.tr"
        while ((i < ks->len)) {
#line 3266 "src/mir.tr"
            List_TrStr* ku = (void*)List_TrStr_new();
#line 3267 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(ks, i)), ku, true);
#line 3268 "src/mir.tr"
            if (set_contains(ku, nm)) {
#line 3268 "src/mir.tr"
                List_TrStr_free(ku);
                return true;
            }
#line 3269 "src/mir.tr"
            i = (i + 1LL);
            List_TrStr_free(ku);
        }
#line 3270 "src/mir.tr"
        long long j = 0LL;
#line 3271 "src/mir.tr"
        while ((j < vs->len)) {
#line 3272 "src/mir.tr"
            List_TrStr* vu = (void*)List_TrStr_new();
#line 3273 "src/mir.tr"
            collect_uses_ex(((HirExpr*)List_ptr_get(vs, j)), vu, true);
#line 3274 "src/mir.tr"
            if (set_contains(vu, nm)) {
#line 3274 "src/mir.tr"
                List_TrStr_free(vu);
                return true;
            }
#line 3275 "src/mir.tr"
            j = (j + 1LL);
            List_TrStr_free(vu);
        }
#line 3276 "src/mir.tr"
        return false;
    } else if (_t2722.tag == HirExpr_EBinOp) {
        __auto_type l = _t2722.data.EBinOp.left;
__auto_type r = _t2722.data.EBinOp.right;
#line 3278 "src/mir.tr"
        return (_mir_expr_consumes_name(l, nm, consumes) || _mir_expr_consumes_name(r, nm, consumes));
    } else if (_t2722.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2722.data.EUnaryOp.expr;
        return _mir_expr_consumes_name(x, nm, consumes);
    } else if (_t2722.tag == HirExpr_EIfElse) {
        __auto_type c = _t2722.data.EIfElse.cond;
__auto_type t = _t2722.data.EIfElse.then_e;
__auto_type f = _t2722.data.EIfElse.else_e;
#line 3281 "src/mir.tr"
        return ((_mir_expr_consumes_name(c, nm, consumes) || _mir_expr_consumes_name(t, nm, consumes)) || _mir_expr_consumes_name(f, nm, consumes));
    } else if (1) {
        __auto_type _ = _t2722;
        return false;
    }
}

__attribute__((hot)) bool _mir_fn_consumes_param(MirFunction* f, TrStr pname, TrMap* consumes) {
#line 3285 "src/mir.tr"
    long long bi = 0LL;
#line 3286 "src/mir.tr"
    while ((bi < f->blocks->len)) {
#line 3287 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 3288 "src/mir.tr"
        long long si = 0LL;
#line 3289 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 3290 "src/mir.tr"
            HirExpr* ev = ((HirExpr*)(0LL));
#line 3291 "src/mir.tr"
            __auto_type _t2732 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2732.tag == MirStmt_MDeclare) {
                __auto_type v = _t2732.data.MDeclare.value;
                ev = v;
            } else if (_t2732.tag == MirStmt_MAssign) {
                __auto_type v = _t2732.data.MAssign.value;
                ev = v;
            } else if (_t2732.tag == MirStmt_MEval) {
                __auto_type v = _t2732.data.MEval.value;
                ev = v;
            } else if (1) {
                __auto_type _ = _t2732;
                /* pass */
            }
#line 3296 "src/mir.tr"
            if ((((unsigned long long)(ev)) != ((unsigned long long)(0LL)))) {
#line 3297 "src/mir.tr"
                if (_mir_expr_consumes_name(ev, pname, consumes)) {
#line 3297 "src/mir.tr"
                    return true;
                }
#line 3298 "src/mir.tr"
                List_TrStr* fr = (void*)List_TrStr_new();
#line 3299 "src/mir.tr"
                collect_frees(ev, fr);
#line 3300 "src/mir.tr"
                if (set_contains(fr, pname)) {
#line 3300 "src/mir.tr"
                    List_TrStr_free(fr);
                    return true;
                }
                List_TrStr_free(fr);
            }
#line 3301 "src/mir.tr"
            si = (si + 1LL);
        }
#line 3302 "src/mir.tr"
        __auto_type _t2734 = _TR_PTR_DEREF(blk->term);
        if (_t2734.tag == MirTerm_TReturn) {
            __auto_type rv = _t2734.data.TReturn.value;
#line 3304 "src/mir.tr"
            if ((((unsigned long long)(rv)) != ((unsigned long long)(0LL)))) {
#line 3305 "src/mir.tr"
                List_TrStr* ru = (void*)List_TrStr_new();
#line 3306 "src/mir.tr"
                collect_uses_ex(rv, ru, true);
#line 3307 "src/mir.tr"
                if (set_contains(ru, pname)) {
#line 3307 "src/mir.tr"
                    List_TrStr_free(ru);
                    return true;
                }
                List_TrStr_free(ru);
            }
        } else if (_t2734.tag == MirTerm_TRaise) {
            __auto_type rv = _t2734.data.TRaise.value;
#line 3309 "src/mir.tr"
            if ((((unsigned long long)(rv)) != ((unsigned long long)(0LL)))) {
#line 3310 "src/mir.tr"
                List_TrStr* ru = (void*)List_TrStr_new();
#line 3311 "src/mir.tr"
                collect_uses_ex(rv, ru, true);
#line 3312 "src/mir.tr"
                if (set_contains(ru, pname)) {
#line 3312 "src/mir.tr"
                    List_TrStr_free(ru);
                    return true;
                }
                List_TrStr_free(ru);
            }
        } else if (_t2734.tag == MirTerm_TBranch) {
            __auto_type c = _t2734.data.TBranch.cond;
#line 3314 "src/mir.tr"
            if (_mir_expr_consumes_name(c, pname, consumes)) {
#line 3314 "src/mir.tr"
                return true;
            }
        } else if (_t2734.tag == MirTerm_TUnwindBranch) {
            __auto_type u = _t2734.data.TUnwindBranch.expr;
#line 3316 "src/mir.tr"
            if (_mir_expr_consumes_name(u, pname, consumes)) {
#line 3316 "src/mir.tr"
                return true;
            }
        } else if (1) {
            __auto_type _ = _t2734;
            /* pass */
        }
#line 3318 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3319 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool _mir_ret_expr_owned(HirExpr* e, TrMap* returns_owned) {
#line 3322 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3322 "src/mir.tr"
        return true;
    }
#line 3323 "src/mir.tr"
    __auto_type _t2737 = _TR_PTR_DEREF(e);
    if (_t2737.tag == HirExpr_EIndex) {
        return false;
    } else if (_t2737.tag == HirExpr_EMethodCall) {
        __auto_type m = _t2737.data.EMethodCall.method;
#line 3326 "src/mir.tr"
        if (((_tr_str_eqv((m), (_tr_str_lit_len("get", 3LL))) || _tr_str_eqv((m), (_tr_str_lit_len("first", 5LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("last", 4LL))))) {
#line 3326 "src/mir.tr"
            return false;
        }
#line 3327 "src/mir.tr"
        return true;
    } else if (_t2737.tag == HirExpr_ECall) {
        __auto_type callee = _t2737.data.ECall.callee;
#line 3329 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 3330 "src/mir.tr"
            __auto_type _t2738 = _TR_PTR_DEREF(callee);
            if (_t2738.tag == HirExpr_EIdent) {
                __auto_type cn = _t2738.data.EIdent.name;
#line 3332 "src/mir.tr"
                if (_tr_dict_contains(returns_owned, _tr_strz(cn))) {
#line 3332 "src/mir.tr"
                    bool _trret229 = ((bool)(uintptr_t)_tr_dict_get(returns_owned, _tr_strz(cn)));
                    return _trret229;
                }
            } else if (1) {
                __auto_type _ = _t2738;
                /* pass */
            }
        }
#line 3334 "src/mir.tr"
        return true;
    } else if (_t2737.tag == HirExpr_EIfElse) {
        __auto_type t = _t2737.data.EIfElse.then_e;
__auto_type f = _t2737.data.EIfElse.else_e;
#line 3336 "src/mir.tr"
        return (_mir_ret_expr_owned(t, returns_owned) && _mir_ret_expr_owned(f, returns_owned));
    } else if (1) {
        __auto_type _ = _t2737;
        return true;
    }
}

__attribute__((hot)) MirSummary* compute_mir_summaries(MirProgram* mp) {
#line 3340 "src/mir.tr"
    MirSummary* sum = MirSummary_init();
#line 3341 "src/mir.tr"
    long long fi = 0LL;
#line 3342 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 3343 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 3344 "src/mir.tr"
        _tr_dict_set(sum->returns_owned, _tr_strz(f->name), true);
#line 3345 "src/mir.tr"
        long long pi = 0LL;
#line 3346 "src/mir.tr"
        while ((pi < f->params->len)) {
#line 3347 "src/mir.tr"
            if (({ TrStr _cmpa_t2739 = (List_TrStr_get(f->params, pi)); TrStr _cmpb_t2740 = (_tr_str_lit_len("self", 4LL)); _Bool _cmpr_t2741 = !_tr_str_eqv(_cmpa_t2739, _cmpb_t2740); _tr_str_release(_cmpa_t2739); _cmpr_t2741; })) {
#line 3348 "src/mir.tr"
                ({ __auto_type _ord_t2742 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); TrStr _ord_t2743 = (({ TrStr _tr_cl = (_ord_t2742); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_dict_set(sum->consumes, _tr_strz(_ord_t2743), false); _tr_str_release(_ord_t2743); });
            }
#line 3349 "src/mir.tr"
            pi = (pi + 1LL);
        }
#line 3350 "src/mir.tr"
        fi = (fi + 1LL);
    }
#line 3352 "src/mir.tr"
    bool changed = true;
#line 3353 "src/mir.tr"
    long long iter = 0LL;
#line 3354 "src/mir.tr"
    while ((changed && (iter < 8LL))) {
#line 3355 "src/mir.tr"
        changed = false;
#line 3356 "src/mir.tr"
        iter = (iter + 1LL);
#line 3357 "src/mir.tr"
        long long i = 0LL;
#line 3358 "src/mir.tr"
        while ((i < mp->functions->len)) {
#line 3359 "src/mir.tr"
            MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, i));
#line 3360 "src/mir.tr"
            long long pi = 0LL;
#line 3361 "src/mir.tr"
            while ((pi < f->params->len)) {
#line 3362 "src/mir.tr"
                TrStr pname = List_TrStr_get(f->params, pi);
#line 3363 "src/mir.tr"
                if ((!_tr_str_eqv((pname), (_tr_str_lit_len("self", 4LL))))) {
#line 3364 "src/mir.tr"
                    TrStr k = ({ __auto_type _ord_t2744 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2744); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 3365 "src/mir.tr"
                    if ((_tr_dict_contains(sum->consumes, _tr_strz(k)) && (!((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(k)))))) {
#line 3366 "src/mir.tr"
                        if (_mir_fn_consumes_param(f, pname, sum->consumes)) {
#line 3367 "src/mir.tr"
                            _tr_dict_set(sum->consumes, _tr_strz(k), true);
#line 3368 "src/mir.tr"
                            changed = true;
                        }
                    }
                    _tr_str_release(k);
                }
#line 3369 "src/mir.tr"
                pi = (pi + 1LL);
                _tr_str_release(pname);
            }
#line 3370 "src/mir.tr"
            i = (i + 1LL);
        }
    }
#line 3372 "src/mir.tr"
    bool rchanged = true;
#line 3373 "src/mir.tr"
    long long riter = 0LL;
#line 3374 "src/mir.tr"
    while ((rchanged && (riter < 8LL))) {
#line 3375 "src/mir.tr"
        rchanged = false;
#line 3376 "src/mir.tr"
        riter = (riter + 1LL);
#line 3377 "src/mir.tr"
        long long i = 0LL;
#line 3378 "src/mir.tr"
        while ((i < mp->functions->len)) {
#line 3379 "src/mir.tr"
            MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, i));
#line 3380 "src/mir.tr"
            if ((_tr_dict_contains(sum->returns_owned, _tr_strz(f->name)) && ((bool)(uintptr_t)_tr_dict_get(sum->returns_owned, _tr_strz(f->name))))) {
#line 3381 "src/mir.tr"
                long long bi = 0LL;
#line 3382 "src/mir.tr"
                while ((bi < f->blocks->len)) {
#line 3383 "src/mir.tr"
                    __auto_type _t2745 = _TR_PTR_DEREF(((MirBlock*)List_ptr_get(f->blocks, bi))->term);
                    if (_t2745.tag == MirTerm_TReturn) {
                        __auto_type rv = _t2745.data.TReturn.value;
#line 3385 "src/mir.tr"
                        if ((!_mir_ret_expr_owned(rv, sum->returns_owned))) {
#line 3386 "src/mir.tr"
                            _tr_dict_set(sum->returns_owned, _tr_strz(f->name), false);
#line 3387 "src/mir.tr"
                            rchanged = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t2745;
                        /* pass */
                    }
#line 3389 "src/mir.tr"
                    bi = (bi + 1LL);
                }
            }
#line 3390 "src/mir.tr"
            i = (i + 1LL);
        }
    }
#line 3392 "src/mir.tr"
    long long ti = 0LL;
#line 3393 "src/mir.tr"
    while ((ti < mp->functions->len)) {
#line 3394 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, ti));
#line 3395 "src/mir.tr"
        if ((_tr_dict_contains(sum->returns_owned, _tr_strz(f->name)) && ((bool)(uintptr_t)_tr_dict_get(sum->returns_owned, _tr_strz(f->name))))) {
#line 3396 "src/mir.tr"
            sum->owned_ret_count = (sum->owned_ret_count + 1LL);
        }
#line 3397 "src/mir.tr"
        long long pi = 0LL;
#line 3398 "src/mir.tr"
        while ((pi < f->params->len)) {
#line 3399 "src/mir.tr"
            if (({ TrStr _cmpa_t2746 = (List_TrStr_get(f->params, pi)); TrStr _cmpb_t2747 = (_tr_str_lit_len("self", 4LL)); _Bool _cmpr_t2748 = !_tr_str_eqv(_cmpa_t2746, _cmpb_t2747); _tr_str_release(_cmpa_t2746); _cmpr_t2748; })) {
#line 3400 "src/mir.tr"
                TrStr k = ({ __auto_type _ord_t2749 = (_tr_strx_concatv((f->name), (_tr_str_lit_len("#", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2749); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 3401 "src/mir.tr"
                sum->param_count = (sum->param_count + 1LL);
#line 3402 "src/mir.tr"
                if ((_tr_dict_contains(sum->consumes, _tr_strz(k)) && ((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(k))))) {
#line 3403 "src/mir.tr"
                    sum->consumed_count = (sum->consumed_count + 1LL);
                } else {
#line 3405 "src/mir.tr"
                    sum->borrowed_count = (sum->borrowed_count + 1LL);
                }
                _tr_str_release(k);
            }
#line 3406 "src/mir.tr"
            pi = (pi + 1LL);
        }
#line 3407 "src/mir.tr"
        ti = (ti + 1LL);
    }
#line 3408 "src/mir.tr"
    return sum;
}

__attribute__((hot)) TrStr dump_mir(MirProgram* mp) {
#line 3411 "src/mir.tr"
    StringBuilder* sb = StringBuilder_init(65536LL);
#line 3412 "src/mir.tr"
    long long n_complete = 0LL;
#line 3413 "src/mir.tr"
    long long n_total = 0LL;
#line 3414 "src/mir.tr"
    long long n_non_total = 0LL;
#line 3415 "src/mir.tr"
    long long fi = 0LL;
#line 3416 "src/mir.tr"
    while ((fi < mp->functions->len)) {
#line 3417 "src/mir.tr"
        MirFunction* f = ((MirFunction*)List_ptr_get(mp->functions, fi));
#line 3418 "src/mir.tr"
        TrStr tag = _tr_str_lit_len(" [complete]", 11LL);
#line 3419 "src/mir.tr"
        if (f->complete) {
#line 3419 "src/mir.tr"
            n_complete = (n_complete + 1LL);
        } else {
#line 3420 "src/mir.tr"
            TrStr _strtmp_t2750 = _tr_str_lit_len(" [INCOMPLETE - falls back to HIR]", 33LL);
            _tr_str_release(tag);
            tag = _strtmp_t2750;
        }
#line 3421 "src/mir.tr"
        if (f->total) {
#line 3422 "src/mir.tr"
            n_total = (n_total + 1LL);
#line 3423 "src/mir.tr"
            ({ TrStr _ap_t2751 = (_tr_str_lit_len(" [total]", 8LL)); _tr_str_append(&tag, _ap_t2751); });
        } else {
#line 3425 "src/mir.tr"
            n_non_total = (n_non_total + 1LL);
#line 3426 "src/mir.tr"
            ({ TrStr _ap_t2752 = (_tr_str_lit_len(" [NON-TOTAL: ", 13LL)); TrStr _ap_t2753 = (f->non_total_reason); TrStr _ap_t2754 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2752); _tr_str_append(&tag, _ap_t2753); _tr_str_append(&tag, _ap_t2754); });
        }
#line 3427 "src/mir.tr"
        if ((!_tr_str_eqv((f->unchecked), (_tr_str_lit_len("", 0LL))))) {
#line 3427 "src/mir.tr"
            ({ TrStr _ap_t2755 = (_tr_str_lit_len(" [UNCHECKED: ", 13LL)); TrStr _ap_t2756 = (f->unchecked); TrStr _ap_t2757 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&tag, _ap_t2755); _tr_str_append(&tag, _ap_t2756); _tr_str_append(&tag, _ap_t2757); });
        }
#line 3428 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("fn ", 3LL));
#line 3429 "src/mir.tr"
        StringBuilder_append(sb, f->name);
#line 3430 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("(", 1LL));
#line 3431 "src/mir.tr"
        ({ TrStr _sbt_t2758 = (_tr_str_wrap(_tr_int_to_str((long long)(f->params->len)))); StringBuilder_append(sb, _sbt_t2758); _tr_str_release(_sbt_t2758); });
#line 3432 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" params), ", 10LL));
#line 3433 "src/mir.tr"
        ({ TrStr _sbt_t2759 = (_tr_str_wrap(_tr_int_to_str((long long)(f->blocks->len)))); StringBuilder_append(sb, _sbt_t2759); _tr_str_release(_sbt_t2759); });
#line 3434 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" blocks", 7LL));
#line 3435 "src/mir.tr"
        StringBuilder_append(sb, tag);
#line 3436 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3437 "src/mir.tr"
        List_ptr* live = compute_liveness(f);
#line 3438 "src/mir.tr"
        List_ptr* drops = compute_drops(f, live);
#line 3439 "src/mir.tr"
        if ((f->borrows->len > 0LL)) {
#line 3440 "src/mir.tr"
            List_bool* outl = compute_borrow_outlives(f, live);
#line 3441 "src/mir.tr"
            long long ei = 0LL;
#line 3442 "src/mir.tr"
            while ((ei < f->borrows->len)) {
#line 3443 "src/mir.tr"
                BorrowEdge* ed = ((BorrowEdge*)List_ptr_get(f->borrows, ei));
#line 3444 "src/mir.tr"
                TrStr verdict = _tr_str_lit_len("NEEDS-EXTENSION", 15LL);
#line 3445 "src/mir.tr"
                if (List_bool_get(outl, ei)) {
#line 3445 "src/mir.tr"
                    TrStr _strtmp_t2765 = _tr_str_lit_len("PROVEN", 6LL);
                    _tr_str_release(verdict);
                    verdict = _strtmp_t2765;
                }
#line 3446 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("  ; borrow ", 11LL));
#line 3447 "src/mir.tr"
                StringBuilder_append(sb, ed->borrower);
#line 3448 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" <- ", 4LL));
#line 3449 "src/mir.tr"
                StringBuilder_append(sb, ed->source);
#line 3450 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" : ", 3LL));
#line 3451 "src/mir.tr"
                StringBuilder_append(sb, verdict);
#line 3452 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3453 "src/mir.tr"
                ei = (ei + 1LL);
                _tr_str_release(verdict);
            }
            List_bool_free(outl);
        }
#line 3454 "src/mir.tr"
        long long bi = 0LL;
#line 3455 "src/mir.tr"
        while ((bi < f->blocks->len)) {
#line 3456 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(f->blocks, bi));
#line 3457 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  bb", 4LL));
#line 3458 "src/mir.tr"
            ({ TrStr _sbt_t2766 = (_tr_str_wrap(_tr_int_to_str((long long)(blk->id)))); StringBuilder_append(sb, _sbt_t2766); _tr_str_release(_sbt_t2766); });
#line 3459 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 3460 "src/mir.tr"
            long long si = 0LL;
#line 3461 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 3462 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3463 "src/mir.tr"
                ({ TrStr _sbt_t2767 = (stmt_str(((MirStmt*)List_ptr_get(blk->stmts, si)))); StringBuilder_append(sb, _sbt_t2767); _tr_str_release(_sbt_t2767); });
#line 3464 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3465 "src/mir.tr"
                si = (si + 1LL);
            }
#line 3466 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 3467 "src/mir.tr"
            ({ TrStr _sbt_t2768 = (term_str(blk->term)); StringBuilder_append(sb, _sbt_t2768); _tr_str_release(_sbt_t2768); });
#line 3468 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; live_out ", 16LL));
#line 3469 "src/mir.tr"
            ({ TrStr _sbt_t2769 = (set_str(((LiveSet*)List_ptr_get(live, blk->id))->items)); StringBuilder_append(sb, _sbt_t2769); _tr_str_release(_sbt_t2769); });
#line 3470 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n    ; drop ", 12LL));
#line 3471 "src/mir.tr"
            ({ TrStr _sbt_t2770 = (set_str(((LiveSet*)List_ptr_get(drops, blk->id))->items)); StringBuilder_append(sb, _sbt_t2770); _tr_str_release(_sbt_t2770); });
#line 3472 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 3473 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 3474 "src/mir.tr"
        fi = (fi + 1LL);
        _tr_str_release(tag);
        List_ptr_free_obj(live, _trdrop_LiveSet);
        List_ptr_free_obj(drops, _trdrop_LiveSet);
    }
#line 3475 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; MIR summary: ", 15LL));
#line 3476 "src/mir.tr"
    ({ TrStr _sbt_t2771 = (_tr_str_wrap(_tr_int_to_str((long long)(mp->functions->len)))); StringBuilder_append(sb, _sbt_t2771); _tr_str_release(_sbt_t2771); });
#line 3477 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" functions, ", 12LL));
#line 3478 "src/mir.tr"
    ({ TrStr _sbt_t2772 = (_tr_str_wrap(_tr_int_to_str((long long)(n_complete)))); StringBuilder_append(sb, _sbt_t2772); _tr_str_release(_sbt_t2772); });
#line 3479 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" complete, ", 11LL));
#line 3480 "src/mir.tr"
    ({ TrStr _sbt_t2773 = (_tr_str_wrap(_tr_int_to_str((long long)(n_total)))); StringBuilder_append(sb, _sbt_t2773); _tr_str_release(_sbt_t2773); });
#line 3481 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" total, ", 8LL));
#line 3482 "src/mir.tr"
    ({ TrStr _sbt_t2774 = (_tr_str_wrap(_tr_int_to_str((long long)(n_non_total)))); StringBuilder_append(sb, _sbt_t2774); _tr_str_release(_sbt_t2774); });
#line 3483 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" non-total\n", 11LL));
#line 3484 "src/mir.tr"
    MirSummary* msum = compute_mir_summaries(mp);
#line 3485 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; MIR summaries: ", 17LL));
#line 3486 "src/mir.tr"
    ({ TrStr _sbt_t2775 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->param_count)))); StringBuilder_append(sb, _sbt_t2775); _tr_str_release(_sbt_t2775); });
#line 3487 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" params (", 9LL));
#line 3488 "src/mir.tr"
    ({ TrStr _sbt_t2776 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->borrowed_count)))); StringBuilder_append(sb, _sbt_t2776); _tr_str_release(_sbt_t2776); });
#line 3489 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" borrowed, ", 11LL));
#line 3490 "src/mir.tr"
    ({ TrStr _sbt_t2777 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->consumed_count)))); StringBuilder_append(sb, _sbt_t2777); _tr_str_release(_sbt_t2777); });
#line 3491 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" consumed), ", 12LL));
#line 3492 "src/mir.tr"
    ({ TrStr _sbt_t2778 = (_tr_str_wrap(_tr_int_to_str((long long)(msum->owned_ret_count)))); StringBuilder_append(sb, _sbt_t2778); _tr_str_release(_sbt_t2778); });
#line 3493 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("/", 1LL));
#line 3494 "src/mir.tr"
    ({ TrStr _sbt_t2779 = (_tr_str_wrap(_tr_int_to_str((long long)(mp->functions->len)))); StringBuilder_append(sb, _sbt_t2779); _tr_str_release(_sbt_t2779); });
#line 3495 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" returns-owned\n", 15LL));
#line 3496 "src/mir.tr"
    TrStr _trret230 = StringObj_as_str(StringBuilder_to_string(sb));
    _tr_obj_release(msum, _trdrop_MirSummary);
    StringBuilder__tr_fn_free(sb);
    return _trret230;
}

__attribute__((hot)) bool _is_scalar_tyname(TrStr tn) {
#line 3513 "src/mir.tr"
    if ((((((_tr_str_eqv((tn), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("int", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i64", 3LL))))) {
#line 3513 "src/mir.tr"
        return true;
    }
#line 3514 "src/mir.tr"
    if (((((_tr_str_eqv((tn), (_tr_str_lit_len("uint", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u64", 3LL))))) {
#line 3514 "src/mir.tr"
        return true;
    }
#line 3515 "src/mir.tr"
    if (((((_tr_str_eqv((tn), (_tr_str_lit_len("usize", 5LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("isize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("float", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f64", 3LL))))) {
#line 3515 "src/mir.tr"
        return true;
    }
#line 3516 "src/mir.tr"
    if (((((_tr_str_eqv((tn), (_tr_str_lit_len("bool", 4LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("char", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("void", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("none", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("None", 4LL))))) {
#line 3516 "src/mir.tr"
        return true;
    }
#line 3517 "src/mir.tr"
    if (((((_tr_str_eqv((tn), (_tr_str_lit_len("Pointer", 7LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Ptr", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("FnPtr", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("auto", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("any", 3LL))))) {
#line 3517 "src/mir.tr"
        return true;
    }
#line 3518 "src/mir.tr"
    return false;
}

__attribute__((hot)) bool _is_rc_ty(AstType* ty) {
#line 3521 "src/mir.tr"
    if ((ty->is_borrow || ty->is_mut_borrow)) {
#line 3521 "src/mir.tr"
        return false;
    }
#line 3522 "src/mir.tr"
    return ({ TrStr _apt_t2780 = _tr_str_retain(ty->name); __auto_type _wr = ((!_is_scalar_tyname(_apt_t2780))); _tr_str_release(_apt_t2780); _wr; });
}

__attribute__((hot)) bool _is_raii_ty(AstType* ty) {
#line 3525 "src/mir.tr"
    TrStr tn = _tr_str_retain(ty->name);
#line 3526 "src/mir.tr"
    bool _trret231 = ((((((_tr_str_eqv((tn), (_tr_str_lit_len("MutexGuard", 10LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("RwLockReadGuard", 15LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("RwLockWriteGuard", 16LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Shared", 6LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Thread", 6LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("JoinHandle", 10LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("File", 4LL))));
    _tr_str_release(tn);
    return _trret231;
}

__attribute__((hot)) List_bool* _perceus_reachable(MirFunction* mf) {
#line 3569 "src/mir.tr"
    long long n = mf->blocks->len;
#line 3570 "src/mir.tr"
    List_bool* reach = (void*)List_bool_new();
#line 3571 "src/mir.tr"
    long long i = 0LL;
#line 3572 "src/mir.tr"
    while ((i < n)) {
#line 3573 "src/mir.tr"
        List_bool_append(reach, false);
#line 3574 "src/mir.tr"
        i = (i + 1LL);
    }
#line 3575 "src/mir.tr"
    if ((n == 0LL)) {
#line 3575 "src/mir.tr"
        return reach;
    }
#line 3576 "src/mir.tr"
    List_bool_set(reach, 0LL, true);
#line 3577 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 3578 "src/mir.tr"
    List_i64_append(work, 0LL);
#line 3579 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 3580 "src/mir.tr"
        long long b = List_i64_get(work, (work->len - 1LL));
#line 3581 "src/mir.tr"
        List_i64_pop(work);
#line 3582 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 3583 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, b)), sl);
#line 3584 "src/mir.tr"
        long long si = 0LL;
#line 3585 "src/mir.tr"
        while ((si < sl->len)) {
#line 3586 "src/mir.tr"
            long long nx = List_i64_get(sl, si);
#line 3587 "src/mir.tr"
            if ((((nx >= 0LL) && (nx < n)) && (!List_bool_get(reach, nx)))) {
#line 3588 "src/mir.tr"
                List_bool_set(reach, nx, true);
#line 3589 "src/mir.tr"
                List_i64_append(work, nx);
            }
#line 3590 "src/mir.tr"
            si = (si + 1LL);
        }
        List_i64_free(sl);
    }
#line 3591 "src/mir.tr"
    List_i64_free(work);
    return reach;
}

__attribute__((hot)) bool _is_storing_method(TrStr m) {
#line 3594 "src/mir.tr"
    return (((((((_tr_str_eqv((m), (_tr_str_lit_len("push", 4LL))) || _tr_str_eqv((m), (_tr_str_lit_len("append", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("insert", 6LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("set", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("put", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("add", 3LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("send", 4LL)))) || _tr_str_eqv((m), (_tr_str_lit_len("spawn", 5LL))));
}

__attribute__((hot)) void _perceus_expr_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed) {
#line 3600 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3600 "src/mir.tr"
        return;
    }
#line 3601 "src/mir.tr"
    __auto_type _t2783 = _TR_PTR_DEREF(e);
    if (_t2783.tag == HirExpr_EIdent) {
        __auto_type nm = _t2783.data.EIdent.name;
#line 3603 "src/mir.tr"
        if (LiveSet_has(rc_places, nm)) {
#line 3603 "src/mir.tr"
            set_add(borrowed, nm);
        }
    } else if (_t2783.tag == HirExpr_EBinOp) {
        __auto_type l = _t2783.data.EBinOp.left;
__auto_type r = _t2783.data.EBinOp.right;
#line 3605 "src/mir.tr"
        _perceus_expr_uses(l, sum, rc_places, consumed, borrowed);
#line 3606 "src/mir.tr"
        _perceus_expr_uses(r, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EUnaryOp) {
        __auto_type x = _t2783.data.EUnaryOp.expr;
#line 3608 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_ECall) {
        __auto_type callee = _t2783.data.ECall.callee;
__auto_type args = _t2783.data.ECall.args;
#line 3610 "src/mir.tr"
        TrStr cname = _tr_str_lit_len("", 0LL);
#line 3611 "src/mir.tr"
        if ((((unsigned long long)(callee)) != ((unsigned long long)(0LL)))) {
#line 3612 "src/mir.tr"
            __auto_type _t2784 = _TR_PTR_DEREF(callee);
            if (_t2784.tag == HirExpr_EIdent) {
                __auto_type cn = _t2784.data.EIdent.name;
                TrStr _strtmp_t2785 = _tr_str_retain(cn);
                _tr_str_release(cname);
                cname = _strtmp_t2785;
            } else if (1) {
                __auto_type _ = _t2784;
                _perceus_expr_uses(callee, sum, rc_places, consumed, borrowed);
            }
        }
#line 3615 "src/mir.tr"
        long long ai = 0LL;
#line 3616 "src/mir.tr"
        while ((ai < args->len)) {
#line 3617 "src/mir.tr"
            HirExpr* a = ((HirExpr*)List_ptr_get(args, ai));
#line 3618 "src/mir.tr"
            bool is_cons = false;
#line 3619 "src/mir.tr"
            if ((!_tr_str_eqv((cname), (_tr_str_lit_len("", 0LL))))) {
#line 3620 "src/mir.tr"
                TrStr ck = ({ TrStr _tr_cl = (_tr_strx_concatv((cname), (_tr_str_lit_len("#", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ai)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 3621 "src/mir.tr"
                if ((_tr_dict_contains(sum->consumes, _tr_strz(ck)) && ((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(ck))))) {
#line 3621 "src/mir.tr"
                    is_cons = true;
                }
                _tr_str_release(ck);
            }
#line 3622 "src/mir.tr"
            if ((is_cons && (((unsigned long long)(a)) != ((unsigned long long)(0LL))))) {
#line 3623 "src/mir.tr"
                __auto_type _t2786 = _TR_PTR_DEREF(a);
                if (_t2786.tag == HirExpr_EIdent) {
                    __auto_type anm = _t2786.data.EIdent.name;
#line 3625 "src/mir.tr"
                    if (LiveSet_has(rc_places, anm)) {
#line 3625 "src/mir.tr"
                        List_TrStr_append(consumed, anm);
                    }
                } else if (1) {
                    __auto_type _ = _t2786;
                    _perceus_expr_uses(a, sum, rc_places, consumed, borrowed);
                }
            } else {
#line 3628 "src/mir.tr"
                _perceus_expr_uses(a, sum, rc_places, consumed, borrowed);
            }
#line 3629 "src/mir.tr"
            ai = (ai + 1LL);
        }
        _tr_str_release(cname);
    } else if (_t2783.tag == HirExpr_EMethodCall) {
        __auto_type obj = _t2783.data.EMethodCall.obj;
__auto_type m = _t2783.data.EMethodCall.method;
__auto_type args = _t2783.data.EMethodCall.args;
#line 3631 "src/mir.tr"
        _perceus_expr_uses(obj, sum, rc_places, consumed, borrowed);
#line 3632 "src/mir.tr"
        bool stores = _is_storing_method(m);
#line 3633 "src/mir.tr"
        long long ai = 0LL;
#line 3634 "src/mir.tr"
        while ((ai < args->len)) {
#line 3635 "src/mir.tr"
            HirExpr* a = ((HirExpr*)List_ptr_get(args, ai));
#line 3636 "src/mir.tr"
            if ((stores && (((unsigned long long)(a)) != ((unsigned long long)(0LL))))) {
#line 3637 "src/mir.tr"
                __auto_type _t2787 = _TR_PTR_DEREF(a);
                if (_t2787.tag == HirExpr_EIdent) {
                    __auto_type anm = _t2787.data.EIdent.name;
#line 3639 "src/mir.tr"
                    if (LiveSet_has(rc_places, anm)) {
#line 3639 "src/mir.tr"
                        List_TrStr_append(consumed, anm);
                    }
                } else if (1) {
                    __auto_type _ = _t2787;
                    _perceus_expr_uses(a, sum, rc_places, consumed, borrowed);
                }
            } else {
#line 3642 "src/mir.tr"
                _perceus_expr_uses(a, sum, rc_places, consumed, borrowed);
            }
#line 3643 "src/mir.tr"
            ai = (ai + 1LL);
        }
    } else if (_t2783.tag == HirExpr_ESuperMethodCall) {
        __auto_type args = _t2783.data.ESuperMethodCall.args;
#line 3645 "src/mir.tr"
        long long ai = 0LL;
#line 3646 "src/mir.tr"
        while ((ai < args->len)) {
#line 3647 "src/mir.tr"
            _perceus_expr_uses(((HirExpr*)List_ptr_get(args, ai)), sum, rc_places, consumed, borrowed);
#line 3648 "src/mir.tr"
            ai = (ai + 1LL);
        }
    } else if (_t2783.tag == HirExpr_EPropAccess) {
        __auto_type obj = _t2783.data.EPropAccess.obj;
#line 3650 "src/mir.tr"
        _perceus_expr_uses(obj, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EIndex) {
        __auto_type obj = _t2783.data.EIndex.obj;
__auto_type idx = _t2783.data.EIndex._tr_v_index;
#line 3652 "src/mir.tr"
        _perceus_expr_uses(obj, sum, rc_places, consumed, borrowed);
#line 3653 "src/mir.tr"
        _perceus_expr_uses(idx, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_ECast) {
        __auto_type x = _t2783.data.ECast.expr;
#line 3655 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EAwait) {
        __auto_type x = _t2783.data.EAwait.expr;
#line 3657 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EAwaitTimeout) {
        __auto_type x = _t2783.data.EAwaitTimeout.expr;
__auto_type t = _t2783.data.EAwaitTimeout.timeout_ms;
#line 3659 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
#line 3660 "src/mir.tr"
        _perceus_expr_uses(t, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_ETryExpr) {
        __auto_type x = _t2783.data.ETryExpr.expr;
#line 3662 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EYield) {
        __auto_type x = _t2783.data.EYield.expr;
#line 3664 "src/mir.tr"
        _perceus_expr_uses(x, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EIfElse) {
        __auto_type c = _t2783.data.EIfElse.cond;
__auto_type t = _t2783.data.EIfElse.then_e;
__auto_type f = _t2783.data.EIfElse.else_e;
#line 3666 "src/mir.tr"
        _perceus_expr_uses(c, sum, rc_places, consumed, borrowed);
#line 3667 "src/mir.tr"
        _perceus_expr_uses(t, sum, rc_places, consumed, borrowed);
#line 3668 "src/mir.tr"
        _perceus_expr_uses(f, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_EFString) {
        __auto_type parts = _t2783.data.EFString.parts;
#line 3670 "src/mir.tr"
        long long i = 0LL;
#line 3671 "src/mir.tr"
        while ((i < parts->len)) {
#line 3672 "src/mir.tr"
            HirFStringPart* p = ((HirFStringPart*)List_ptr_get(parts, i));
#line 3673 "src/mir.tr"
            if (p->is_expr) {
#line 3673 "src/mir.tr"
                _perceus_expr_uses(p->expr, sum, rc_places, consumed, borrowed);
            }
#line 3674 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2783.tag == HirExpr_EList) {
        __auto_type items = _t2783.data.EList.items;
#line 3676 "src/mir.tr"
        long long i = 0LL;
#line 3677 "src/mir.tr"
        while ((i < items->len)) {
#line 3678 "src/mir.tr"
            HirExpr* it = ((HirExpr*)List_ptr_get(items, i));
#line 3679 "src/mir.tr"
            if ((((unsigned long long)(it)) != ((unsigned long long)(0LL)))) {
#line 3680 "src/mir.tr"
                __auto_type _t2788 = _TR_PTR_DEREF(it);
                if (_t2788.tag == HirExpr_EIdent) {
                    __auto_type inm = _t2788.data.EIdent.name;
#line 3682 "src/mir.tr"
                    if (LiveSet_has(rc_places, inm)) {
#line 3682 "src/mir.tr"
                        List_TrStr_append(consumed, inm);
                    }
                } else if (1) {
                    __auto_type _ = _t2788;
                    _perceus_expr_uses(it, sum, rc_places, consumed, borrowed);
                }
            }
#line 3684 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2783.tag == HirExpr_ESet) {
        __auto_type items = _t2783.data.ESet.items;
#line 3686 "src/mir.tr"
        long long i = 0LL;
#line 3687 "src/mir.tr"
        while ((i < items->len)) {
#line 3688 "src/mir.tr"
            HirExpr* it = ((HirExpr*)List_ptr_get(items, i));
#line 3689 "src/mir.tr"
            if ((((unsigned long long)(it)) != ((unsigned long long)(0LL)))) {
#line 3690 "src/mir.tr"
                __auto_type _t2789 = _TR_PTR_DEREF(it);
                if (_t2789.tag == HirExpr_EIdent) {
                    __auto_type inm = _t2789.data.EIdent.name;
#line 3692 "src/mir.tr"
                    if (LiveSet_has(rc_places, inm)) {
#line 3692 "src/mir.tr"
                        List_TrStr_append(consumed, inm);
                    }
                } else if (1) {
                    __auto_type _ = _t2789;
                    _perceus_expr_uses(it, sum, rc_places, consumed, borrowed);
                }
            }
#line 3694 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2783.tag == HirExpr_ETuple) {
        __auto_type items = _t2783.data.ETuple.items;
#line 3696 "src/mir.tr"
        long long i = 0LL;
#line 3697 "src/mir.tr"
        while ((i < items->len)) {
#line 3698 "src/mir.tr"
            HirExpr* it = ((HirExpr*)List_ptr_get(items, i));
#line 3699 "src/mir.tr"
            if ((((unsigned long long)(it)) != ((unsigned long long)(0LL)))) {
#line 3700 "src/mir.tr"
                __auto_type _t2790 = _TR_PTR_DEREF(it);
                if (_t2790.tag == HirExpr_EIdent) {
                    __auto_type inm = _t2790.data.EIdent.name;
#line 3702 "src/mir.tr"
                    if (LiveSet_has(rc_places, inm)) {
#line 3702 "src/mir.tr"
                        List_TrStr_append(consumed, inm);
                    }
                } else if (1) {
                    __auto_type _ = _t2790;
                    _perceus_expr_uses(it, sum, rc_places, consumed, borrowed);
                }
            }
#line 3704 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2783.tag == HirExpr_EDict) {
        __auto_type ks = _t2783.data.EDict.keys;
__auto_type vs = _t2783.data.EDict.vals;
#line 3706 "src/mir.tr"
        long long i = 0LL;
#line 3707 "src/mir.tr"
        while ((i < ks->len)) {
#line 3708 "src/mir.tr"
            HirExpr* k = ((HirExpr*)List_ptr_get(ks, i));
#line 3709 "src/mir.tr"
            if ((((unsigned long long)(k)) != ((unsigned long long)(0LL)))) {
#line 3710 "src/mir.tr"
                __auto_type _t2791 = _TR_PTR_DEREF(k);
                if (_t2791.tag == HirExpr_EIdent) {
                    __auto_type knm = _t2791.data.EIdent.name;
#line 3712 "src/mir.tr"
                    if (LiveSet_has(rc_places, knm)) {
#line 3712 "src/mir.tr"
                        List_TrStr_append(consumed, knm);
                    }
                } else if (1) {
                    __auto_type _ = _t2791;
                    _perceus_expr_uses(k, sum, rc_places, consumed, borrowed);
                }
            }
#line 3714 "src/mir.tr"
            i = (i + 1LL);
        }
#line 3715 "src/mir.tr"
        long long j = 0LL;
#line 3716 "src/mir.tr"
        while ((j < vs->len)) {
#line 3717 "src/mir.tr"
            HirExpr* v = ((HirExpr*)List_ptr_get(vs, j));
#line 3718 "src/mir.tr"
            if ((((unsigned long long)(v)) != ((unsigned long long)(0LL)))) {
#line 3719 "src/mir.tr"
                __auto_type _t2792 = _TR_PTR_DEREF(v);
                if (_t2792.tag == HirExpr_EIdent) {
                    __auto_type vnm = _t2792.data.EIdent.name;
#line 3721 "src/mir.tr"
                    if (LiveSet_has(rc_places, vnm)) {
#line 3721 "src/mir.tr"
                        List_TrStr_append(consumed, vnm);
                    }
                } else if (1) {
                    __auto_type _ = _t2792;
                    _perceus_expr_uses(v, sum, rc_places, consumed, borrowed);
                }
            }
#line 3723 "src/mir.tr"
            j = (j + 1LL);
        }
    } else if (_t2783.tag == HirExpr_EClosure) {
        __auto_type ccaps = _t2783.data.EClosure.captures;
#line 3725 "src/mir.tr"
        long long i = 0LL;
#line 3726 "src/mir.tr"
        while ((i < ccaps->len)) {
#line 3727 "src/mir.tr"
            HirParam* cap = ((HirParam*)List_ptr_get(ccaps, i));
#line 3728 "src/mir.tr"
            if (({ TrStr _apt_t2793 = _tr_str_retain(cap->name); __auto_type _wr = (LiveSet_has(rc_places, _apt_t2793)); _tr_str_release(_apt_t2793); _wr; })) {
#line 3729 "src/mir.tr"
                if (cap->by_val) {
#line 3729 "src/mir.tr"
                    ({ TrStr _apt_t2794 = _tr_str_retain(cap->name); List_TrStr_append(consumed, _apt_t2794); _tr_str_release(_apt_t2794); });
                } else {
#line 3730 "src/mir.tr"
                    ({ TrStr _apt_t2795 = _tr_str_retain(cap->name); set_add(borrowed, _apt_t2795); _tr_str_release(_apt_t2795); });
                }
            }
#line 3731 "src/mir.tr"
            i = (i + 1LL);
        }
    } else if (_t2783.tag == HirExpr_ESlice) {
        __auto_type s = _t2783.data.ESlice.start;
__auto_type e2 = _t2783.data.ESlice.stop;
__auto_type st = _t2783.data.ESlice.step;
#line 3733 "src/mir.tr"
        _perceus_expr_uses(s, sum, rc_places, consumed, borrowed);
#line 3734 "src/mir.tr"
        _perceus_expr_uses(e2, sum, rc_places, consumed, borrowed);
#line 3735 "src/mir.tr"
        _perceus_expr_uses(st, sum, rc_places, consumed, borrowed);
    } else if (_t2783.tag == HirExpr_ERange) {
        __auto_type s = _t2783.data.ERange.start;
__auto_type e2 = _t2783.data.ERange.end;
#line 3737 "src/mir.tr"
        _perceus_expr_uses(s, sum, rc_places, consumed, borrowed);
#line 3738 "src/mir.tr"
        _perceus_expr_uses(e2, sum, rc_places, consumed, borrowed);
    } else if (1) {
        __auto_type _ = _t2783;
        /* pass */
    }
}

__attribute__((hot)) void _perceus_val_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed) {
#line 3744 "src/mir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 3744 "src/mir.tr"
        return;
    }
#line 3745 "src/mir.tr"
    __auto_type _t2796 = _TR_PTR_DEREF(e);
    if (_t2796.tag == HirExpr_EIdent) {
        __auto_type nm = _t2796.data.EIdent.name;
#line 3747 "src/mir.tr"
        if (LiveSet_has(rc_places, nm)) {
#line 3747 "src/mir.tr"
            List_TrStr_append(consumed, nm);
        }
    } else if (1) {
        __auto_type _ = _t2796;
#line 3749 "src/mir.tr"
        _perceus_expr_uses(e, sum, rc_places, consumed, borrowed);
    }
}

__attribute__((hot)) long long _perceus_find_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb) {
#line 3752 "src/mir.tr"
    long long i = 0LL;
#line 3753 "src/mir.tr"
    while ((i < pf->edge_drops->len)) {
#line 3754 "src/mir.tr"
        PerceusEdgeDrop* ed = ((PerceusEdgeDrop*)List_ptr_get(pf->edge_drops, i));
#line 3755 "src/mir.tr"
        if (((ed->from_bb == from_bb) && (ed->to_bb == to_bb))) {
#line 3755 "src/mir.tr"
            long long _trret232 = i;
            return _trret232;
        }
#line 3756 "src/mir.tr"
        i = (i + 1LL);
    }
#line 3757 "src/mir.tr"
    return (-1LL);
}

__attribute__((hot)) void _perceus_add_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb, bool is_err, TrStr place) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3760 "src/mir.tr"
    long long idx = _perceus_find_edge_drop(pf, from_bb, to_bb);
#line 3761 "src/mir.tr"
    if ((idx < 0LL)) {
#line 3762 "src/mir.tr"
        PerceusEdgeDrop* ed = ((PerceusEdgeDrop*)_tr_obj_alloc(sizeof(PerceusEdgeDrop)));
#line 3763 "src/mir.tr"
        ed->from_bb = from_bb;
#line 3764 "src/mir.tr"
        ed->to_bb = to_bb;
#line 3765 "src/mir.tr"
        ed->is_err_edge = is_err;
#line 3766 "src/mir.tr"
        { void* _cfn_t2798 = (void*)((void*)List_TrStr_new()); void* _cfo_t2798 = (void*)(ed->places); ed->places = (List_TrStr*)_cfn_t2798; _tr_ar_coll(_cfo_t2798, ({ static const _TrDropDesc _tdd_t2797 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2797; })); }
#line 3767 "src/mir.tr"
        List_TrStr_append(ed->places, place);
#line 3768 "src/mir.tr"
        List_ptr_append(pf->edge_drops, _tr_obj_retain(ed));
#line 3769 "src/mir.tr"
        pf->n_edge_drops = (pf->n_edge_drops + 1LL);
#line 3770 "src/mir.tr"
        if (is_err) {
#line 3770 "src/mir.tr"
            pf->n_err_edge_drops = (pf->n_err_edge_drops + 1LL);
        }
        _tr_obj_release(ed, _trdrop_PerceusEdgeDrop);
    } else {
#line 3772 "src/mir.tr"
        PerceusEdgeDrop* ed2 = ((PerceusEdgeDrop*)List_ptr_get(pf->edge_drops, idx));
#line 3773 "src/mir.tr"
        if ((!set_contains(ed2->places, place))) {
#line 3774 "src/mir.tr"
            List_TrStr_append(ed2->places, place);
#line 3775 "src/mir.tr"
            pf->n_edge_drops = (pf->n_edge_drops + 1LL);
#line 3776 "src/mir.tr"
            if (ed2->is_err_edge) {
#line 3776 "src/mir.tr"
                pf->n_err_edge_drops = (pf->n_err_edge_drops + 1LL);
            }
        }
    }
}

__attribute__((hot)) PerceusFunction* perceus_insert_fn(MirFunction* mf, MirSummary* sum) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3780 "src/mir.tr"
    PerceusFunction* pf = ((PerceusFunction*)_tr_obj_alloc(sizeof(PerceusFunction)));
#line 3781 "src/mir.tr"
    TrStr _sfo_t2799 = pf->name;
    pf->name = _tr_str_retain(mf->name);
    _tr_str_release(_sfo_t2799);
#line 3782 "src/mir.tr"
    pf->total = mf->total;
#line 3783 "src/mir.tr"
    TrStr _sfo_t2800 = pf->non_total_reason;
    pf->non_total_reason = _tr_str_retain(mf->non_total_reason);
    _tr_str_release(_sfo_t2800);
#line 3784 "src/mir.tr"
    { void* _cfn_t2802 = (void*)(((List_TrStr*)_tr_coll_retain(mf->params))); void* _cfo_t2802 = (void*)(pf->params); pf->params = (List_TrStr*)_cfn_t2802; _tr_ar_coll(_cfo_t2802, ({ static const _TrDropDesc _tdd_t2801 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2801; })); }
#line 3785 "src/mir.tr"
    LiveSet* _cltmp_t2803 = LiveSet_init();
    _tr_obj_release(pf->borrowed_params, _trdrop_LiveSet);
    pf->borrowed_params = _cltmp_t2803;
#line 3786 "src/mir.tr"
    LiveSet* _cltmp_t2804 = LiveSet_init();
    _tr_obj_release(pf->consumed_params, _trdrop_LiveSet);
    pf->consumed_params = _cltmp_t2804;
#line 3787 "src/mir.tr"
    LiveSet* _cltmp_t2805 = LiveSet_init();
    _tr_obj_release(pf->rc_places, _trdrop_LiveSet);
    pf->rc_places = _cltmp_t2805;
#line 3788 "src/mir.tr"
    LiveSet* _cltmp_t2806 = LiveSet_clone(mf->raii_pinned);
    _tr_obj_release(pf->raii_pinned, _trdrop_LiveSet);
    pf->raii_pinned = _cltmp_t2806;
#line 3789 "src/mir.tr"
    bool _up = LiveSet_union_in(pf->raii_pinned, mf->unsafe_pinned);
#line 3790 "src/mir.tr"
    { void* _cfn_t2809 = (void*)((void*)List_ptr_new()); void* _cfo_t2809 = (void*)(pf->blocks); pf->blocks = (List_ptr*)_cfn_t2809; _tr_ar_coll(_cfo_t2809, ({ static const _TrDropDesc _tdd_t2807 = {_TR_DK_OBJ, 0, _trdrop_PerceusBlock}; static const _TrDropDesc _tdd_t2808 = {_TR_DK_LIST_PTR, &_tdd_t2807, 0}; &_tdd_t2808; })); }
#line 3791 "src/mir.tr"
    { void* _cfn_t2812 = (void*)((void*)List_ptr_new()); void* _cfo_t2812 = (void*)(pf->edge_drops); pf->edge_drops = (List_ptr*)_cfn_t2812; _tr_ar_coll(_cfo_t2812, ({ static const _TrDropDesc _tdd_t2810 = {_TR_DK_OBJ, 0, _trdrop_PerceusEdgeDrop}; static const _TrDropDesc _tdd_t2811 = {_TR_DK_LIST_PTR, &_tdd_t2810, 0}; &_tdd_t2811; })); }
#line 3792 "src/mir.tr"
    pf->n_dups = 0LL;
#line 3793 "src/mir.tr"
    pf->n_drops = 0LL;
#line 3794 "src/mir.tr"
    pf->n_edge_drops = 0LL;
#line 3795 "src/mir.tr"
    pf->n_err_edge_drops = 0LL;
#line 3796 "src/mir.tr"
    pf->n_last_use_moves = 0LL;
#line 3797 "src/mir.tr"
    { void* _cfn_t2814 = (void*)((void*)List_TrStr_new()); void* _cfo_t2814 = (void*)(pf->violations); pf->violations = (List_TrStr*)_cfn_t2814; _tr_ar_coll(_cfo_t2814, ({ static const _TrDropDesc _tdd_t2813 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2813; })); }
#line 3799 "src/mir.tr"
    long long n = mf->blocks->len;
#line 3800 "src/mir.tr"
    List_bool* reach = _perceus_reachable(mf);
#line 3803 "src/mir.tr"
    long long pi = 0LL;
#line 3804 "src/mir.tr"
    while ((pi < mf->params->len)) {
#line 3805 "src/mir.tr"
        TrStr pn = List_TrStr_get(mf->params, pi);
#line 3806 "src/mir.tr"
        bool is_rc = false;
#line 3807 "src/mir.tr"
        if (_tr_dict_contains(mf->place_rc, _tr_strz(pn))) {
#line 3807 "src/mir.tr"
            is_rc = ((bool)(uintptr_t)_tr_dict_get(mf->place_rc, _tr_strz(pn)));
        }
#line 3808 "src/mir.tr"
        if (is_rc) {
#line 3809 "src/mir.tr"
            bool _a = LiveSet_add(pf->rc_places, pn);
#line 3810 "src/mir.tr"
            TrStr ck = ({ __auto_type _ord_t2816 = (_tr_strx_concatv((mf->name), (_tr_str_lit_len("#", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t2816); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(pi)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 3811 "src/mir.tr"
            if ((((!_tr_str_eqv((pn), (_tr_str_lit_len("self", 4LL)))) && _tr_dict_contains(sum->consumes, _tr_strz(ck))) && ((bool)(uintptr_t)_tr_dict_get(sum->consumes, _tr_strz(ck))))) {
#line 3812 "src/mir.tr"
                bool _c = LiveSet_add(pf->consumed_params, pn);
            } else {
#line 3814 "src/mir.tr"
                bool _b = LiveSet_add(pf->borrowed_params, pn);
            }
            _tr_str_release(ck);
        }
#line 3815 "src/mir.tr"
        pi = (pi + 1LL);
        _tr_str_release(pn);
    }
#line 3817 "src/mir.tr"
    long long bi = 0LL;
#line 3818 "src/mir.tr"
    while ((bi < n)) {
#line 3819 "src/mir.tr"
        if (List_bool_get(reach, bi)) {
#line 3820 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 3821 "src/mir.tr"
            long long si = 0LL;
#line 3822 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 3823 "src/mir.tr"
                __auto_type _t2817 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                if (_t2817.tag == MirStmt_MDeclare) {
                    __auto_type dn = _t2817.data.MDeclare.place;
__auto_type dv = _t2817.data.MDeclare.value;
#line 3825 "src/mir.tr"
                    bool drc = false;
#line 3826 "src/mir.tr"
                    if (_tr_dict_contains(mf->place_rc, _tr_strz(dn))) {
#line 3827 "src/mir.tr"
                        drc = ((bool)(uintptr_t)_tr_dict_get(mf->place_rc, _tr_strz(dn)));
                    } else if ((((unsigned long long)(dv)) != ((unsigned long long)(0LL)))) {
#line 3829 "src/mir.tr"
                        drc = _is_rc_ty(hir_expr_type(dv));
                    }
#line 3830 "src/mir.tr"
                    if (drc) {
#line 3831 "src/mir.tr"
                        bool _da = LiveSet_add(pf->rc_places, dn);
                    }
                } else if (1) {
                    __auto_type _ = _t2817;
                    /* pass */
                }
#line 3833 "src/mir.tr"
                si = (si + 1LL);
            }
        }
#line 3834 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3837 "src/mir.tr"
    LiveSet* owned_rc = LiveSet_minus(pf->rc_places, pf->borrowed_params);
#line 3840 "src/mir.tr"
    List_ptr* uses = (void*)List_ptr_new();
#line 3841 "src/mir.tr"
    List_ptr* defs = (void*)List_ptr_new();
#line 3842 "src/mir.tr"
    List_ptr* live_in = (void*)List_ptr_new();
#line 3843 "src/mir.tr"
    List_ptr* live_out = (void*)List_ptr_new();
#line 3844 "src/mir.tr"
    bi = 0LL;
#line 3845 "src/mir.tr"
    while ((bi < n)) {
#line 3846 "src/mir.tr"
        LiveSet* u = LiveSet_init();
#line 3847 "src/mir.tr"
        LiveSet* d = LiveSet_init();
#line 3848 "src/mir.tr"
        if (List_bool_get(reach, bi)) {
#line 3849 "src/mir.tr"
            block_use_def_ex(((MirBlock*)List_ptr_get(mf->blocks, bi)), u->items, d->items, true);
#line 3850 "src/mir.tr"
            LiveSet_retain_common(u, owned_rc);
#line 3851 "src/mir.tr"
            LiveSet_retain_common(d, owned_rc);
        }
#line 3852 "src/mir.tr"
        List_ptr_append(uses, _tr_obj_retain(u));
#line 3853 "src/mir.tr"
        List_ptr_append(defs, _tr_obj_retain(d));
#line 3854 "src/mir.tr"
        List_ptr_append(live_in, LiveSet_init());
#line 3855 "src/mir.tr"
        List_ptr_append(live_out, LiveSet_init());
#line 3856 "src/mir.tr"
        bi = (bi + 1LL);
        _tr_obj_release(u, _trdrop_LiveSet);
        _tr_obj_release(d, _trdrop_LiveSet);
    }
#line 3857 "src/mir.tr"
    bool lchanged = true;
#line 3858 "src/mir.tr"
    while (lchanged) {
#line 3859 "src/mir.tr"
        lchanged = false;
#line 3860 "src/mir.tr"
        long long b = (n - 1LL);
#line 3861 "src/mir.tr"
        while ((b >= 0LL)) {
#line 3862 "src/mir.tr"
            if (List_bool_get(reach, b)) {
#line 3863 "src/mir.tr"
                List_i64* sl = (void*)List_i64_new();
#line 3864 "src/mir.tr"
                block_succs(((MirBlock*)List_ptr_get(mf->blocks, b)), sl);
#line 3865 "src/mir.tr"
                long long si = 0LL;
#line 3866 "src/mir.tr"
                while ((si < sl->len)) {
#line 3867 "src/mir.tr"
                    long long s = List_i64_get(sl, si);
#line 3868 "src/mir.tr"
                    if ((((s >= 0LL) && (s < n)) && List_bool_get(reach, s))) {
#line 3869 "src/mir.tr"
                        if (({ __auto_type _ord_t2827 = (((LiveSet*)List_ptr_get(live_out, b))); __auto_type _ord_t2828 = (((LiveSet*)List_ptr_get(live_in, s))); __auto_type _wr = (LiveSet_union_in(_ord_t2827, _ord_t2828)); _wr; })) {
#line 3869 "src/mir.tr"
                            lchanged = true;
                        }
                    }
#line 3870 "src/mir.tr"
                    si = (si + 1LL);
                }
#line 3871 "src/mir.tr"
                if (({ __auto_type _ord_t2829 = (((LiveSet*)List_ptr_get(live_in, b))); __auto_type _ord_t2830 = (((LiveSet*)List_ptr_get(uses, b))); __auto_type _wr = (LiveSet_union_in(_ord_t2829, _ord_t2830)); _wr; })) {
#line 3871 "src/mir.tr"
                    lchanged = true;
                }
#line 3872 "src/mir.tr"
                if (({ __auto_type _ord_t2831 = (((LiveSet*)List_ptr_get(live_in, b))); __auto_type _ord_t2832 = (((LiveSet*)List_ptr_get(live_out, b))); __auto_type _ord_t2833 = (((LiveSet*)List_ptr_get(defs, b))); __auto_type _wr = (LiveSet_union_except(_ord_t2831, _ord_t2832, _ord_t2833)); _wr; })) {
#line 3872 "src/mir.tr"
                    lchanged = true;
                }
                List_i64_free(sl);
            }
#line 3873 "src/mir.tr"
            b = (b - 1LL);
        }
    }
#line 3876 "src/mir.tr"
    List_ptr* decls_in_blk = (void*)List_ptr_new();
#line 3877 "src/mir.tr"
    bi = 0LL;
#line 3878 "src/mir.tr"
    while ((bi < n)) {
#line 3879 "src/mir.tr"
        LiveSet* dd = LiveSet_init();
#line 3880 "src/mir.tr"
        if (List_bool_get(reach, bi)) {
#line 3881 "src/mir.tr"
            MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 3882 "src/mir.tr"
            long long si = 0LL;
#line 3883 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 3884 "src/mir.tr"
                __auto_type _t2836 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
                if (_t2836.tag == MirStmt_MDeclare) {
                    __auto_type dn = _t2836.data.MDeclare.place;
#line 3886 "src/mir.tr"
                    if (LiveSet_has(owned_rc, dn)) {
#line 3886 "src/mir.tr"
                        bool _x = LiveSet_add(dd, dn);
                    }
                } else if (_t2836.tag == MirStmt_MAssign) {
                    __auto_type an = _t2836.data.MAssign.place;
#line 3888 "src/mir.tr"
                    if (LiveSet_has(owned_rc, an)) {
#line 3888 "src/mir.tr"
                        bool _y = LiveSet_add(dd, an);
                    }
                } else if (1) {
                    __auto_type _ = _t2836;
                    /* pass */
                }
#line 3890 "src/mir.tr"
                si = (si + 1LL);
            }
        }
#line 3891 "src/mir.tr"
        List_ptr_append(decls_in_blk, _tr_obj_retain(dd));
#line 3892 "src/mir.tr"
        bi = (bi + 1LL);
        _tr_obj_release(dd, _trdrop_LiveSet);
    }
#line 3894 "src/mir.tr"
    List_ptr* must_in = (void*)List_ptr_new();
#line 3895 "src/mir.tr"
    List_bool* has_in = (void*)List_bool_new();
#line 3896 "src/mir.tr"
    List_bool* in_work = (void*)List_bool_new();
#line 3897 "src/mir.tr"
    bi = 0LL;
#line 3898 "src/mir.tr"
    while ((bi < n)) {
#line 3899 "src/mir.tr"
        List_ptr_append(must_in, LiveSet_init());
#line 3900 "src/mir.tr"
        List_bool_append(has_in, false);
#line 3901 "src/mir.tr"
        List_bool_append(in_work, false);
#line 3902 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3903 "src/mir.tr"
    List_i64* mwork = (void*)List_i64_new();
#line 3904 "src/mir.tr"
    if ((n > 0LL)) {
#line 3905 "src/mir.tr"
        ({ __auto_type _ord_t2842 = (((LiveSet*)List_ptr_get(must_in, 0LL))); __auto_type _ord_t2843 = (pf->consumed_params); LiveSet_set_to(_ord_t2842, _ord_t2843); });
#line 3906 "src/mir.tr"
        List_bool_set(has_in, 0LL, true);
#line 3907 "src/mir.tr"
        List_bool_set(in_work, 0LL, true);
#line 3908 "src/mir.tr"
        List_i64_append(mwork, 0LL);
    }
#line 3909 "src/mir.tr"
    long long mw_head = 0LL;
#line 3910 "src/mir.tr"
    while ((mw_head < mwork->len)) {
#line 3911 "src/mir.tr"
        long long b = List_i64_get(mwork, mw_head);
#line 3912 "src/mir.tr"
        mw_head = (mw_head + 1LL);
#line 3913 "src/mir.tr"
        List_bool_set(in_work, b, false);
#line 3914 "src/mir.tr"
        LiveSet* cur_out = LiveSet_clone(((LiveSet*)List_ptr_get(must_in, b)));
#line 3915 "src/mir.tr"
        bool _uo = LiveSet_union_in(cur_out, ((LiveSet*)List_ptr_get(decls_in_blk, b)));
#line 3916 "src/mir.tr"
        List_i64* sl = (void*)List_i64_new();
#line 3917 "src/mir.tr"
        block_succs(((MirBlock*)List_ptr_get(mf->blocks, b)), sl);
#line 3918 "src/mir.tr"
        long long si = 0LL;
#line 3919 "src/mir.tr"
        while ((si < sl->len)) {
#line 3920 "src/mir.tr"
            long long sc = List_i64_get(sl, si);
#line 3921 "src/mir.tr"
            if ((((sc >= 0LL) && (sc < n)) && List_bool_get(reach, sc))) {
#line 3922 "src/mir.tr"
                bool s_changed = false;
#line 3923 "src/mir.tr"
                if ((!List_bool_get(has_in, sc))) {
#line 3924 "src/mir.tr"
                    LiveSet_set_to(((LiveSet*)List_ptr_get(must_in, sc)), cur_out);
#line 3925 "src/mir.tr"
                    List_bool_set(has_in, sc, true);
#line 3926 "src/mir.tr"
                    s_changed = true;
                } else {
#line 3928 "src/mir.tr"
                    long long before_len = ((LiveSet*)List_ptr_get(must_in, sc))->items->len;
#line 3929 "src/mir.tr"
                    LiveSet_retain_common(((LiveSet*)List_ptr_get(must_in, sc)), cur_out);
#line 3930 "src/mir.tr"
                    if ((((LiveSet*)List_ptr_get(must_in, sc))->items->len != before_len)) {
#line 3930 "src/mir.tr"
                        s_changed = true;
                    }
                }
#line 3931 "src/mir.tr"
                if ((s_changed && (!List_bool_get(in_work, sc)))) {
#line 3932 "src/mir.tr"
                    List_bool_set(in_work, sc, true);
#line 3933 "src/mir.tr"
                    List_i64_append(mwork, sc);
                }
            }
#line 3934 "src/mir.tr"
            si = (si + 1LL);
        }
        List_i64_free(sl);
        _tr_obj_release(cur_out, _trdrop_LiveSet);
    }
#line 3939 "src/mir.tr"
    List_ptr* req_in = (void*)List_ptr_new();
#line 3940 "src/mir.tr"
    bi = 0LL;
#line 3941 "src/mir.tr"
    while ((bi < n)) {
#line 3942 "src/mir.tr"
        if ((bi == 0LL)) {
#line 3943 "src/mir.tr"
            List_ptr_append(req_in, LiveSet_clone(pf->consumed_params));
        } else if (List_bool_get(reach, bi)) {
#line 3945 "src/mir.tr"
            LiveSet* rq = LiveSet_clone(((LiveSet*)List_ptr_get(live_in, bi)));
#line 3946 "src/mir.tr"
            LiveSet_retain_common(rq, ((LiveSet*)List_ptr_get(must_in, bi)));
#line 3947 "src/mir.tr"
            List_ptr_append(req_in, _tr_obj_retain(rq));
            _tr_obj_release(rq, _trdrop_LiveSet);
        } else {
#line 3949 "src/mir.tr"
            List_ptr_append(req_in, LiveSet_init());
        }
#line 3950 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 3953 "src/mir.tr"
    bi = 0LL;
#line 3954 "src/mir.tr"
    while ((bi < n)) {
#line 3955 "src/mir.tr"
        MirBlock* blk = ((MirBlock*)List_ptr_get(mf->blocks, bi));
#line 3956 "src/mir.tr"
        PerceusBlock* pblk = ((PerceusBlock*)_tr_obj_alloc(sizeof(PerceusBlock)));
#line 3957 "src/mir.tr"
        pblk->id = blk->id;
#line 3958 "src/mir.tr"
        { void* _cfn_t2848 = (void*)((void*)List_ptr_new()); void* _cfo_t2848 = (void*)(pblk->stmts); pblk->stmts = (List_ptr*)_cfn_t2848; _tr_ar_coll(_cfo_t2848, ({ static const _TrDropDesc _tdd_t2847 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2847; })); }
#line 3959 "src/mir.tr"
        pblk->term = blk->term;
#line 3961 "src/mir.tr"
        if ((!List_bool_get(reach, bi))) {
#line 3962 "src/mir.tr"
            List_ptr_append(pf->blocks, _tr_obj_retain(pblk));
#line 3963 "src/mir.tr"
            bi = (bi + 1LL);
#line 3964 "src/mir.tr"
            _tr_obj_release(pblk, _trdrop_PerceusBlock);
            continue;
        }
#line 3967 "src/mir.tr"
        List_ptr* avail_before = (void*)List_ptr_new();
#line 3968 "src/mir.tr"
        LiveSet* cur_av = LiveSet_clone(((LiveSet*)List_ptr_get(req_in, bi)));
#line 3969 "src/mir.tr"
        long long fsi = 0LL;
#line 3970 "src/mir.tr"
        while ((fsi < blk->stmts->len)) {
#line 3971 "src/mir.tr"
            List_ptr_append(avail_before, LiveSet_clone(cur_av));
#line 3972 "src/mir.tr"
            __auto_type _t2851 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, fsi)));
            if (_t2851.tag == MirStmt_MDeclare) {
                __auto_type dn = _t2851.data.MDeclare.place;
#line 3974 "src/mir.tr"
                if (LiveSet_has(owned_rc, dn)) {
#line 3974 "src/mir.tr"
                    bool _da2 = LiveSet_add(cur_av, dn);
                }
            } else if (_t2851.tag == MirStmt_MAssign) {
                __auto_type an = _t2851.data.MAssign.place;
#line 3976 "src/mir.tr"
                if (LiveSet_has(owned_rc, an)) {
#line 3976 "src/mir.tr"
                    bool _aa2 = LiveSet_add(cur_av, an);
                }
            } else if (1) {
                __auto_type _ = _t2851;
                /* pass */
            }
#line 3978 "src/mir.tr"
            fsi = (fsi + 1LL);
        }
#line 3979 "src/mir.tr"
        List_ptr_append(avail_before, LiveSet_clone(cur_av));
#line 3982 "src/mir.tr"
        List_i64* succs = (void*)List_i64_new();
#line 3983 "src/mir.tr"
        block_succs(blk, succs);
#line 3984 "src/mir.tr"
        LiveSet* out_needed = LiveSet_init();
#line 3985 "src/mir.tr"
        long long sci = 0LL;
#line 3986 "src/mir.tr"
        while ((sci < succs->len)) {
#line 3987 "src/mir.tr"
            long long sc = List_i64_get(succs, sci);
#line 3988 "src/mir.tr"
            if ((((sc >= 0LL) && (sc < n)) && List_bool_get(reach, sc))) {
#line 3989 "src/mir.tr"
                bool _uo2 = LiveSet_union_in(out_needed, ((LiveSet*)List_ptr_get(req_in, sc)));
            }
#line 3990 "src/mir.tr"
            sci = (sci + 1LL);
        }
#line 3993 "src/mir.tr"
        bool term_is_unwind = false;
#line 3994 "src/mir.tr"
        long long unwind_err_bb = (-1LL);
#line 3995 "src/mir.tr"
        __auto_type _t2853 = _TR_PTR_DEREF(blk->term);
        if (_t2853.tag == MirTerm_TUnwindBranch) {
            __auto_type eb = _t2853.data.TUnwindBranch.err_bb;
#line 3997 "src/mir.tr"
            term_is_unwind = true;
#line 3998 "src/mir.tr"
            unwind_err_bb = eb;
        } else if (1) {
            __auto_type _ = _t2853;
            /* pass */
        }
#line 4001 "src/mir.tr"
        sci = 0LL;
#line 4002 "src/mir.tr"
        while ((sci < succs->len)) {
#line 4003 "src/mir.tr"
            long long sc = List_i64_get(succs, sci);
#line 4004 "src/mir.tr"
            if ((((sc >= 0LL) && (sc < n)) && List_bool_get(reach, sc))) {
#line 4005 "src/mir.tr"
                LiveSet* diff = LiveSet_minus(out_needed, ((LiveSet*)List_ptr_get(req_in, sc)));
#line 4006 "src/mir.tr"
                bool is_err = (term_is_unwind && (sc == unwind_err_bb));
#line 4007 "src/mir.tr"
                long long di = 0LL;
#line 4008 "src/mir.tr"
                while ((di < diff->items->len)) {
#line 4009 "src/mir.tr"
                    ({ TrStr _at_t2854 = (List_TrStr_get(diff->items, di)); _perceus_add_edge_drop(pf, bi, sc, is_err, _at_t2854); _tr_str_release(_at_t2854); });
#line 4010 "src/mir.tr"
                    di = (di + 1LL);
                }
                _tr_obj_release(diff, _trdrop_LiveSet);
            }
#line 4011 "src/mir.tr"
            sci = (sci + 1LL);
        }
#line 4013 "src/mir.tr"
        LiveSet* live = LiveSet_clone(out_needed);
#line 4014 "src/mir.tr"
        List_ptr* rev = (void*)List_ptr_new();
#line 4017 "src/mir.tr"
        List_TrStr* t_cons = (void*)List_TrStr_new();
#line 4018 "src/mir.tr"
        List_TrStr* t_borr = (void*)List_TrStr_new();
#line 4019 "src/mir.tr"
        __auto_type _t2858 = _TR_PTR_DEREF(blk->term);
        if (_t2858.tag == MirTerm_TReturn) {
            __auto_type rv = _t2858.data.TReturn.value;
#line 4021 "src/mir.tr"
            _perceus_val_uses(rv, sum, pf->rc_places, t_cons, t_borr);
        } else if (_t2858.tag == MirTerm_TRaise) {
            __auto_type rv = _t2858.data.TRaise.value;
#line 4023 "src/mir.tr"
            _perceus_val_uses(rv, sum, pf->rc_places, t_cons, t_borr);
        } else if (_t2858.tag == MirTerm_TBranch) {
            __auto_type cond = _t2858.data.TBranch.cond;
#line 4025 "src/mir.tr"
            _perceus_expr_uses(cond, sum, pf->rc_places, t_cons, t_borr);
        } else if (_t2858.tag == MirTerm_TUnwindBranch) {
            __auto_type expr = _t2858.data.TUnwindBranch.expr;
#line 4027 "src/mir.tr"
            _perceus_expr_uses(expr, sum, pf->rc_places, t_cons, t_borr);
        } else if (1) {
            __auto_type _ = _t2858;
            /* pass */
        }
#line 4030 "src/mir.tr"
        long long tbi = 0LL;
#line 4031 "src/mir.tr"
        while ((tbi < t_borr->len)) {
#line 4032 "src/mir.tr"
            TrStr tb = List_TrStr_get(t_borr, tbi);
#line 4033 "src/mir.tr"
            if (((LiveSet_has(owned_rc, tb) && LiveSet_has(cur_av, tb)) && (!LiveSet_has(live, tb)))) {
#line 4034 "src/mir.tr"
                if ((succs->len > 0LL)) {
#line 4035 "src/mir.tr"
                    long long esci = 0LL;
#line 4036 "src/mir.tr"
                    while ((esci < succs->len)) {
#line 4037 "src/mir.tr"
                        long long esc = List_i64_get(succs, esci);
#line 4038 "src/mir.tr"
                        if ((((esc >= 0LL) && (esc < n)) && List_bool_get(reach, esc))) {
#line 4039 "src/mir.tr"
                            _perceus_add_edge_drop(pf, bi, esc, (term_is_unwind && (esc == unwind_err_bb)), tb);
                        }
#line 4040 "src/mir.tr"
                        esci = (esci + 1LL);
                    }
#line 4041 "src/mir.tr"
                    bool _tl = LiveSet_add(live, tb);
                } else if ((!set_contains(t_cons, tb))) {
#line 4043 "src/mir.tr"
                    List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDrop(tb)));
#line 4044 "src/mir.tr"
                    pf->n_drops = (pf->n_drops + 1LL);
#line 4045 "src/mir.tr"
                    bool _tl = LiveSet_add(live, tb);
                }
            }
#line 4046 "src/mir.tr"
            tbi = (tbi + 1LL);
            _tr_str_release(tb);
        }
#line 4048 "src/mir.tr"
        long long tci = (t_cons->len - 1LL);
#line 4049 "src/mir.tr"
        while ((tci >= 0LL)) {
#line 4050 "src/mir.tr"
            TrStr tc = List_TrStr_get(t_cons, tci);
#line 4051 "src/mir.tr"
            if (LiveSet_has(pf->borrowed_params, tc)) {
#line 4052 "src/mir.tr"
                List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDup(tc)));
#line 4053 "src/mir.tr"
                pf->n_dups = (pf->n_dups + 1LL);
            } else if ((LiveSet_has(owned_rc, tc) && LiveSet_has(cur_av, tc))) {
#line 4055 "src/mir.tr"
                if ((LiveSet_has(live, tc) || ((succs->len > 0LL) && set_contains(t_borr, tc)))) {
#line 4056 "src/mir.tr"
                    List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDup(tc)));
#line 4057 "src/mir.tr"
                    pf->n_dups = (pf->n_dups + 1LL);
                } else {
#line 4059 "src/mir.tr"
                    pf->n_last_use_moves = (pf->n_last_use_moves + 1LL);
#line 4060 "src/mir.tr"
                    bool _tl2 = LiveSet_add(live, tc);
                }
            }
#line 4061 "src/mir.tr"
            tci = (tci - 1LL);
            _tr_str_release(tc);
        }
#line 4064 "src/mir.tr"
        long long si = (blk->stmts->len - 1LL);
#line 4065 "src/mir.tr"
        while ((si >= 0LL)) {
#line 4066 "src/mir.tr"
            MirStmt* sp = ((MirStmt*)List_ptr_get(blk->stmts, si));
#line 4067 "src/mir.tr"
            LiveSet* av_pre = ((LiveSet*)List_ptr_get(avail_before, si));
#line 4068 "src/mir.tr"
            List_TrStr* s_cons = (void*)List_TrStr_new();
#line 4069 "src/mir.tr"
            List_TrStr* s_borr = (void*)List_TrStr_new();
#line 4070 "src/mir.tr"
            TrStr def_place = _tr_str_lit_len("", 0LL);
#line 4071 "src/mir.tr"
            bool is_assign_or_decl = false;
#line 4072 "src/mir.tr"
            __auto_type _t2861 = _TR_PTR_DEREF(sp);
            if (_t2861.tag == MirStmt_MDeclare) {
                __auto_type p = _t2861.data.MDeclare.place;
__auto_type val = _t2861.data.MDeclare.value;
#line 4074 "src/mir.tr"
                TrStr _strtmp_t2862 = _tr_str_retain(p);
                _tr_str_release(def_place);
                def_place = _strtmp_t2862;
#line 4075 "src/mir.tr"
                is_assign_or_decl = true;
#line 4076 "src/mir.tr"
                _perceus_val_uses(val, sum, pf->rc_places, s_cons, s_borr);
            } else if (_t2861.tag == MirStmt_MAssign) {
                __auto_type p = _t2861.data.MAssign.place;
__auto_type val = _t2861.data.MAssign.value;
#line 4078 "src/mir.tr"
                TrStr _strtmp_t2863 = _tr_str_retain(p);
                _tr_str_release(def_place);
                def_place = _strtmp_t2863;
#line 4079 "src/mir.tr"
                is_assign_or_decl = true;
#line 4080 "src/mir.tr"
                _perceus_val_uses(val, sum, pf->rc_places, s_cons, s_borr);
            } else if (_t2861.tag == MirStmt_MEval) {
                __auto_type val = _t2861.data.MEval.value;
#line 4082 "src/mir.tr"
                _perceus_expr_uses(val, sum, pf->rc_places, s_cons, s_borr);
            } else if (1) {
                __auto_type _ = _t2861;
                /* pass */
            }
#line 4085 "src/mir.tr"
            if ((is_assign_or_decl && LiveSet_has(owned_rc, def_place))) {
#line 4086 "src/mir.tr"
                if ((!LiveSet_has(live, def_place))) {
#line 4087 "src/mir.tr"
                    List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDrop(def_place)));
#line 4088 "src/mir.tr"
                    pf->n_drops = (pf->n_drops + 1LL);
                } else {
#line 4090 "src/mir.tr"
                    LiveSet__tr_fn_remove(live, def_place);
                }
            }
#line 4092 "src/mir.tr"
            List_TrStr* after_borr_drops = (void*)List_TrStr_new();
#line 4093 "src/mir.tr"
            long long bbi = 0LL;
#line 4094 "src/mir.tr"
            while ((bbi < s_borr->len)) {
#line 4095 "src/mir.tr"
                TrStr bn = List_TrStr_get(s_borr, bbi);
#line 4096 "src/mir.tr"
                if (((LiveSet_has(owned_rc, bn) && LiveSet_has(av_pre, bn)) && (!LiveSet_has(live, bn)))) {
#line 4097 "src/mir.tr"
                    if ((!(is_assign_or_decl && _tr_str_eqv((bn), (def_place))))) {
#line 4098 "src/mir.tr"
                        set_add(after_borr_drops, bn);
#line 4099 "src/mir.tr"
                        List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDrop(bn)));
#line 4100 "src/mir.tr"
                        pf->n_drops = (pf->n_drops + 1LL);
                    }
                }
#line 4101 "src/mir.tr"
                bbi = (bbi + 1LL);
                _tr_str_release(bn);
            }
#line 4103 "src/mir.tr"
            List_ptr_append(rev, sp);
#line 4105 "src/mir.tr"
            if (((is_assign_or_decl && LiveSet_has(owned_rc, def_place)) && LiveSet_has(av_pre, def_place))) {
#line 4106 "src/mir.tr"
                if ((!set_contains(s_cons, def_place))) {
#line 4107 "src/mir.tr"
                    if ((!set_contains(s_borr, def_place))) {
#line 4108 "src/mir.tr"
                        List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDrop(def_place)));
#line 4109 "src/mir.tr"
                        pf->n_drops = (pf->n_drops + 1LL);
#line 4110 "src/mir.tr"
                        bool _la = LiveSet_add(live, def_place);
                    } else {
#line 4112 "src/mir.tr"
                        bool _la2 = LiveSet_add(live, def_place);
                    }
                }
            }
#line 4114 "src/mir.tr"
            long long adi = 0LL;
#line 4115 "src/mir.tr"
            while ((adi < after_borr_drops->len)) {
#line 4116 "src/mir.tr"
                bool _la3 = ({ TrStr _at_t2865 = (List_TrStr_get(after_borr_drops, adi)); __auto_type _wr = (LiveSet_add(live, _at_t2865)); _tr_str_release(_at_t2865); _wr; });
#line 4117 "src/mir.tr"
                adi = (adi + 1LL);
            }
#line 4119 "src/mir.tr"
            long long sci2 = (s_cons->len - 1LL);
#line 4120 "src/mir.tr"
            while ((sci2 >= 0LL)) {
#line 4121 "src/mir.tr"
                TrStr cn = List_TrStr_get(s_cons, sci2);
#line 4122 "src/mir.tr"
                if (LiveSet_has(pf->borrowed_params, cn)) {
#line 4123 "src/mir.tr"
                    List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDup(cn)));
#line 4124 "src/mir.tr"
                    pf->n_dups = (pf->n_dups + 1LL);
                } else if ((LiveSet_has(owned_rc, cn) && LiveSet_has(av_pre, cn))) {
#line 4126 "src/mir.tr"
                    if ((LiveSet_has(live, cn) || set_contains(s_borr, cn))) {
#line 4127 "src/mir.tr"
                        List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDup(cn)));
#line 4128 "src/mir.tr"
                        pf->n_dups = (pf->n_dups + 1LL);
                    } else {
#line 4130 "src/mir.tr"
                        pf->n_last_use_moves = (pf->n_last_use_moves + 1LL);
#line 4131 "src/mir.tr"
                        bool _lc = LiveSet_add(live, cn);
                    }
                }
#line 4132 "src/mir.tr"
                sci2 = (sci2 - 1LL);
                _tr_str_release(cn);
            }
#line 4134 "src/mir.tr"
            si = (si - 1LL);
            List_TrStr_free(s_cons);
            List_TrStr_free(s_borr);
            _tr_str_release(def_place);
            List_TrStr_free(after_borr_drops);
        }
#line 4136 "src/mir.tr"
        LiveSet* entry_dead = LiveSet_minus(((LiveSet*)List_ptr_get(req_in, bi)), live);
#line 4137 "src/mir.tr"
        long long edi = 0LL;
#line 4138 "src/mir.tr"
        while ((edi < entry_dead->items->len)) {
#line 4139 "src/mir.tr"
            ({ TrStr _at_t2866 = (List_TrStr_get(entry_dead->items, edi)); List_ptr_append(rev, box_mirstmt(MirStmt_ctor_MDrop(_at_t2866))); _tr_str_release(_at_t2866); });
#line 4140 "src/mir.tr"
            pf->n_drops = (pf->n_drops + 1LL);
#line 4141 "src/mir.tr"
            edi = (edi + 1LL);
        }
#line 4143 "src/mir.tr"
        long long ri = (rev->len - 1LL);
#line 4144 "src/mir.tr"
        while ((ri >= 0LL)) {
#line 4145 "src/mir.tr"
            ({ __auto_type _ord_t2867 = (((MirStmt*)List_ptr_get(rev, ri))); List_ptr_append(pblk->stmts, _ord_t2867); });
#line 4146 "src/mir.tr"
            ri = (ri - 1LL);
        }
#line 4147 "src/mir.tr"
        List_ptr_append(pf->blocks, _tr_obj_retain(pblk));
#line 4148 "src/mir.tr"
        bi = (bi + 1LL);
        _tr_obj_release(pblk, _trdrop_PerceusBlock);
        List_ptr_free_obj(avail_before, _trdrop_LiveSet);
        _tr_obj_release(cur_av, _trdrop_LiveSet);
        List_i64_free(succs);
        _tr_obj_release(out_needed, _trdrop_LiveSet);
        _tr_obj_release(live, _trdrop_LiveSet);
        List_TrStr_free(t_cons);
        List_TrStr_free(t_borr);
        _tr_obj_release(entry_dead, _trdrop_LiveSet);
        List_ptr_free(rev);
    }
#line 4150 "src/mir.tr"
    List_bool_free(reach);
    _tr_obj_release(owned_rc, _trdrop_LiveSet);
    List_ptr_free_obj(uses, _trdrop_LiveSet);
    List_ptr_free_obj(defs, _trdrop_LiveSet);
    List_ptr_free_obj(live_in, _trdrop_LiveSet);
    List_ptr_free_obj(live_out, _trdrop_LiveSet);
    List_ptr_free_obj(decls_in_blk, _trdrop_LiveSet);
    List_ptr_free_obj(must_in, _trdrop_LiveSet);
    List_bool_free(has_in);
    List_bool_free(in_work);
    List_i64_free(mwork);
    List_ptr_free_obj(req_in, _trdrop_LiveSet);
    return pf;
}

__attribute__((hot)) bool _take_one_dup(List_TrStr* buf, TrStr name) {
#line 4153 "src/mir.tr"
    long long i = 0LL;
#line 4154 "src/mir.tr"
    while ((i < buf->len)) {
#line 4155 "src/mir.tr"
        if (({ TrStr _cmpa_t2868 = (List_TrStr_get(buf, i)); TrStr _cmpb_t2869 = (name); _Bool _cmpr_t2870 = _tr_str_eqv(_cmpa_t2868, _cmpb_t2869); _tr_str_release(_cmpa_t2868); _cmpr_t2870; })) {
#line 4156 "src/mir.tr"
            List_TrStr_set(buf, i, _tr_str_lit_len("", 0LL));
#line 4157 "src/mir.tr"
            return true;
        }
#line 4158 "src/mir.tr"
        i = (i + 1LL);
    }
#line 4159 "src/mir.tr"
    return false;
}

__attribute__((hot)) List_TrStr* verify_perceus_fn(PerceusFunction* pf, MirSummary* sum) {
#line 4163 "src/mir.tr"
    List_TrStr* errs = (void*)List_TrStr_new();
#line 4164 "src/mir.tr"
    if ((!pf->total)) {
#line 4165 "src/mir.tr"
        ({ TrStr _at_t2871 = (_tr_strx_concatv((_tr_str_lit_len("non-total: ", 11LL)), (pf->non_total_reason))); List_TrStr_append(errs, _at_t2871); _tr_str_release(_at_t2871); });
    }
#line 4166 "src/mir.tr"
    long long n = pf->blocks->len;
#line 4167 "src/mir.tr"
    if ((n == 0LL)) {
#line 4167 "src/mir.tr"
        return errs;
    }
#line 4169 "src/mir.tr"
    LiveSet* owned_rc = LiveSet_minus(pf->rc_places, pf->borrowed_params);
#line 4170 "src/mir.tr"
    List_bool* entry_seen = (void*)List_bool_new();
#line 4171 "src/mir.tr"
    List_ptr* entry_state = (void*)List_ptr_new();
#line 4172 "src/mir.tr"
    long long i = 0LL;
#line 4173 "src/mir.tr"
    while ((i < n)) {
#line 4174 "src/mir.tr"
        List_bool_append(entry_seen, false);
#line 4175 "src/mir.tr"
        List_ptr_append(entry_state, LiveSet_init());
#line 4176 "src/mir.tr"
        i = (i + 1LL);
    }
#line 4178 "src/mir.tr"
    List_bool_set(entry_seen, 0LL, true);
#line 4179 "src/mir.tr"
    ({ __auto_type _ord_t2875 = (((LiveSet*)List_ptr_get(entry_state, 0LL))); __auto_type _ord_t2876 = (pf->consumed_params); LiveSet_set_to(_ord_t2875, _ord_t2876); });
#line 4180 "src/mir.tr"
    List_i64* work = (void*)List_i64_new();
#line 4181 "src/mir.tr"
    List_i64_append(work, 0LL);
#line 4183 "src/mir.tr"
    while ((work->len > 0LL)) {
#line 4184 "src/mir.tr"
        long long bi = List_i64_get(work, (work->len - 1LL));
#line 4185 "src/mir.tr"
        List_i64_pop(work);
#line 4186 "src/mir.tr"
        PerceusBlock* blk = ((PerceusBlock*)List_ptr_get(pf->blocks, bi));
#line 4187 "src/mir.tr"
        LiveSet* st = LiveSet_clone(((LiveSet*)List_ptr_get(entry_state, bi)));
#line 4188 "src/mir.tr"
        List_TrStr* dup_buf = (void*)List_TrStr_new();
#line 4190 "src/mir.tr"
        long long si = 0LL;
#line 4191 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 4192 "src/mir.tr"
            __auto_type _t2879 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2879.tag == MirStmt_MDup) {
                __auto_type p = _t2879.data.MDup.place;
#line 4194 "src/mir.tr"
                if ((LiveSet_has(owned_rc, p) && (!LiveSet_has(st, p)))) {
#line 4195 "src/mir.tr"
                    ({ TrStr _at_t2880 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": dup-after-drop of '", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2880); _tr_str_release(_at_t2880); });
                }
#line 4196 "src/mir.tr"
                List_TrStr_append(dup_buf, p);
            } else if (_t2879.tag == MirStmt_MDrop) {
                __auto_type p = _t2879.data.MDrop.place;
#line 4198 "src/mir.tr"
                if ((!LiveSet_has(owned_rc, p))) {
#line 4199 "src/mir.tr"
                    ({ TrStr _at_t2881 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": drop of non-owned '", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2881); _tr_str_release(_at_t2881); });
                } else if ((!LiveSet_has(st, p))) {
#line 4201 "src/mir.tr"
                    ({ TrStr _at_t2882 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": double-drop or drop-before-init of '", 38LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2882); _tr_str_release(_at_t2882); });
                } else {
#line 4203 "src/mir.tr"
                    LiveSet__tr_fn_remove(st, p);
                }
            } else if (_t2879.tag == MirStmt_MDeclare) {
                __auto_type p = _t2879.data.MDeclare.place;
__auto_type val = _t2879.data.MDeclare.value;
#line 4205 "src/mir.tr"
                List_TrStr* cons = (void*)List_TrStr_new();
#line 4206 "src/mir.tr"
                List_TrStr* borr = (void*)List_TrStr_new();
#line 4207 "src/mir.tr"
                _perceus_val_uses(val, sum, pf->rc_places, cons, borr);
#line 4208 "src/mir.tr"
                long long bbi = 0LL;
#line 4209 "src/mir.tr"
                while ((bbi < borr->len)) {
#line 4210 "src/mir.tr"
                    TrStr bn = List_TrStr_get(borr, bbi);
#line 4211 "src/mir.tr"
                    if ((LiveSet_has(owned_rc, bn) && (!LiveSet_has(st, bn)))) {
#line 4212 "src/mir.tr"
                        ({ TrStr _at_t2885 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (borrow) of '", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2885); _tr_str_release(_at_t2885); });
                    }
#line 4213 "src/mir.tr"
                    bbi = (bbi + 1LL);
                    _tr_str_release(bn);
                }
#line 4214 "src/mir.tr"
                long long cci = 0LL;
#line 4215 "src/mir.tr"
                while ((cci < cons->len)) {
#line 4216 "src/mir.tr"
                    TrStr cn = List_TrStr_get(cons, cci);
#line 4217 "src/mir.tr"
                    if (LiveSet_has(owned_rc, cn)) {
#line 4218 "src/mir.tr"
                        if ((!LiveSet_has(st, cn))) {
#line 4219 "src/mir.tr"
                            ({ TrStr _at_t2886 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (consume) of '", 31LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2886); _tr_str_release(_at_t2886); });
                        } else if ((!_take_one_dup(dup_buf, cn))) {
#line 4221 "src/mir.tr"
                            LiveSet__tr_fn_remove(st, cn);
                        }
                    }
#line 4222 "src/mir.tr"
                    cci = (cci + 1LL);
                    _tr_str_release(cn);
                }
#line 4223 "src/mir.tr"
                { void* _cln_t2888 = (void*)((void*)List_TrStr_new()); void* _clo_t2888 = (void*)(dup_buf); dup_buf = (List_TrStr*)_cln_t2888; _tr_drop_val(_clo_t2888, ({ static const _TrDropDesc _tdd_t2887 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2887; })); }
#line 4224 "src/mir.tr"
                if (LiveSet_has(owned_rc, p)) {
#line 4225 "src/mir.tr"
                    bool _pa = LiveSet_add(st, p);
                }
                List_TrStr_free(cons);
                List_TrStr_free(borr);
            } else if (_t2879.tag == MirStmt_MAssign) {
                __auto_type p = _t2879.data.MAssign.place;
__auto_type val = _t2879.data.MAssign.value;
#line 4227 "src/mir.tr"
                List_TrStr* cons = (void*)List_TrStr_new();
#line 4228 "src/mir.tr"
                List_TrStr* borr = (void*)List_TrStr_new();
#line 4229 "src/mir.tr"
                _perceus_val_uses(val, sum, pf->rc_places, cons, borr);
#line 4230 "src/mir.tr"
                long long bbi = 0LL;
#line 4231 "src/mir.tr"
                while ((bbi < borr->len)) {
#line 4232 "src/mir.tr"
                    TrStr bn = List_TrStr_get(borr, bbi);
#line 4233 "src/mir.tr"
                    if ((LiveSet_has(owned_rc, bn) && (!LiveSet_has(st, bn)))) {
#line 4234 "src/mir.tr"
                        ({ TrStr _at_t2891 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (borrow) of '", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2891); _tr_str_release(_at_t2891); });
                    }
#line 4235 "src/mir.tr"
                    bbi = (bbi + 1LL);
                    _tr_str_release(bn);
                }
#line 4236 "src/mir.tr"
                long long cci = 0LL;
#line 4237 "src/mir.tr"
                while ((cci < cons->len)) {
#line 4238 "src/mir.tr"
                    TrStr cn = List_TrStr_get(cons, cci);
#line 4239 "src/mir.tr"
                    if (LiveSet_has(owned_rc, cn)) {
#line 4240 "src/mir.tr"
                        if ((!LiveSet_has(st, cn))) {
#line 4241 "src/mir.tr"
                            ({ TrStr _at_t2892 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (consume) of '", 31LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2892); _tr_str_release(_at_t2892); });
                        } else if ((!_take_one_dup(dup_buf, cn))) {
#line 4243 "src/mir.tr"
                            LiveSet__tr_fn_remove(st, cn);
                        }
                    }
#line 4244 "src/mir.tr"
                    cci = (cci + 1LL);
                    _tr_str_release(cn);
                }
#line 4245 "src/mir.tr"
                { void* _cln_t2894 = (void*)((void*)List_TrStr_new()); void* _clo_t2894 = (void*)(dup_buf); dup_buf = (List_TrStr*)_cln_t2894; _tr_drop_val(_clo_t2894, ({ static const _TrDropDesc _tdd_t2893 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2893; })); }
#line 4246 "src/mir.tr"
                if (LiveSet_has(owned_rc, p)) {
#line 4247 "src/mir.tr"
                    bool _pa2 = LiveSet_add(st, p);
                }
                List_TrStr_free(cons);
                List_TrStr_free(borr);
            } else if (_t2879.tag == MirStmt_MEval) {
                __auto_type val = _t2879.data.MEval.value;
#line 4249 "src/mir.tr"
                List_TrStr* cons = (void*)List_TrStr_new();
#line 4250 "src/mir.tr"
                List_TrStr* borr = (void*)List_TrStr_new();
#line 4251 "src/mir.tr"
                _perceus_expr_uses(val, sum, pf->rc_places, cons, borr);
#line 4252 "src/mir.tr"
                long long bbi = 0LL;
#line 4253 "src/mir.tr"
                while ((bbi < borr->len)) {
#line 4254 "src/mir.tr"
                    TrStr bn = List_TrStr_get(borr, bbi);
#line 4255 "src/mir.tr"
                    if ((LiveSet_has(owned_rc, bn) && (!LiveSet_has(st, bn)))) {
#line 4256 "src/mir.tr"
                        ({ TrStr _at_t2897 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (borrow) of '", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (bn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2897); _tr_str_release(_at_t2897); });
                    }
#line 4257 "src/mir.tr"
                    bbi = (bbi + 1LL);
                    _tr_str_release(bn);
                }
#line 4258 "src/mir.tr"
                long long cci = 0LL;
#line 4259 "src/mir.tr"
                while ((cci < cons->len)) {
#line 4260 "src/mir.tr"
                    TrStr cn = List_TrStr_get(cons, cci);
#line 4261 "src/mir.tr"
                    if (LiveSet_has(owned_rc, cn)) {
#line 4262 "src/mir.tr"
                        if ((!LiveSet_has(st, cn))) {
#line 4263 "src/mir.tr"
                            ({ TrStr _at_t2898 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": use-after-drop (consume) of '", 31LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2898); _tr_str_release(_at_t2898); });
                        } else if ((!_take_one_dup(dup_buf, cn))) {
#line 4265 "src/mir.tr"
                            LiveSet__tr_fn_remove(st, cn);
                        }
                    }
#line 4266 "src/mir.tr"
                    cci = (cci + 1LL);
                    _tr_str_release(cn);
                }
#line 4267 "src/mir.tr"
                { void* _cln_t2900 = (void*)((void*)List_TrStr_new()); void* _clo_t2900 = (void*)(dup_buf); dup_buf = (List_TrStr*)_cln_t2900; _tr_drop_val(_clo_t2900, ({ static const _TrDropDesc _tdd_t2899 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2899; })); }
                List_TrStr_free(cons);
                List_TrStr_free(borr);
            }
#line 4268 "src/mir.tr"
            si = (si + 1LL);
        }
#line 4270 "src/mir.tr"
        List_TrStr* tcons = (void*)List_TrStr_new();
#line 4271 "src/mir.tr"
        List_TrStr* tborr = (void*)List_TrStr_new();
#line 4272 "src/mir.tr"
        bool is_exit = false;
#line 4273 "src/mir.tr"
        __auto_type _t2903 = _TR_PTR_DEREF(blk->term);
        if (_t2903.tag == MirTerm_TReturn) {
            __auto_type rv = _t2903.data.TReturn.value;
#line 4275 "src/mir.tr"
            is_exit = true;
#line 4276 "src/mir.tr"
            _perceus_val_uses(rv, sum, pf->rc_places, tcons, tborr);
        } else if (_t2903.tag == MirTerm_TRaise) {
            __auto_type rv = _t2903.data.TRaise.value;
#line 4278 "src/mir.tr"
            is_exit = true;
#line 4279 "src/mir.tr"
            _perceus_val_uses(rv, sum, pf->rc_places, tcons, tborr);
        } else if (_t2903.tag == MirTerm_TReturnVoid) {
#line 4281 "src/mir.tr"
            is_exit = true;
        } else if (_t2903.tag == MirTerm_TBranch) {
            __auto_type cond = _t2903.data.TBranch.cond;
#line 4283 "src/mir.tr"
            _perceus_expr_uses(cond, sum, pf->rc_places, tcons, tborr);
        } else if (_t2903.tag == MirTerm_TUnwindBranch) {
            __auto_type expr = _t2903.data.TUnwindBranch.expr;
#line 4285 "src/mir.tr"
            _perceus_expr_uses(expr, sum, pf->rc_places, tcons, tborr);
        } else if (1) {
            __auto_type _ = _t2903;
            /* pass */
        }
#line 4288 "src/mir.tr"
        long long tbi = 0LL;
#line 4289 "src/mir.tr"
        while ((tbi < tborr->len)) {
#line 4290 "src/mir.tr"
            TrStr tb = List_TrStr_get(tborr, tbi);
#line 4291 "src/mir.tr"
            if ((LiveSet_has(owned_rc, tb) && (!LiveSet_has(st, tb)))) {
#line 4292 "src/mir.tr"
                if ((!is_exit)) {
#line 4293 "src/mir.tr"
                    ({ TrStr _at_t2904 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": term use-after-drop (borrow) of '", 35LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tb)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2904); _tr_str_release(_at_t2904); });
                }
            }
#line 4294 "src/mir.tr"
            tbi = (tbi + 1LL);
            _tr_str_release(tb);
        }
#line 4295 "src/mir.tr"
        long long tci = 0LL;
#line 4296 "src/mir.tr"
        while ((tci < tcons->len)) {
#line 4297 "src/mir.tr"
            TrStr tc = List_TrStr_get(tcons, tci);
#line 4298 "src/mir.tr"
            if (LiveSet_has(owned_rc, tc)) {
#line 4299 "src/mir.tr"
                if ((!LiveSet_has(st, tc))) {
#line 4300 "src/mir.tr"
                    ({ TrStr _at_t2905 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": term use-after-drop (consume) of '", 36LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tc)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2905); _tr_str_release(_at_t2905); });
                } else if ((!_take_one_dup(dup_buf, tc))) {
#line 4302 "src/mir.tr"
                    LiveSet__tr_fn_remove(st, tc);
                }
            }
#line 4303 "src/mir.tr"
            tci = (tci + 1LL);
            _tr_str_release(tc);
        }
#line 4305 "src/mir.tr"
        if (is_exit) {
#line 4306 "src/mir.tr"
            if ((st->items->len > 0LL)) {
#line 4307 "src/mir.tr"
                ({ __auto_type _ord_t2906 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("bb", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": leak at exit ", 15LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2907 = (({ TrStr _tr_cl = (_ord_t2906); TrStr _tr_cr = (set_str(st->items)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(errs, _at_t2907); _tr_str_release(_at_t2907); });
            }
        } else {
#line 4309 "src/mir.tr"
            List_i64* sl = (void*)List_i64_new();
#line 4310 "src/mir.tr"
            __auto_type _t2909 = _TR_PTR_DEREF(blk->term);
            if (_t2909.tag == MirTerm_TGoto) {
                __auto_type t = _t2909.data.TGoto.target;
                List_i64_append(sl, t);
            } else if (_t2909.tag == MirTerm_TBranch) {
                __auto_type t = _t2909.data.TBranch.t;
__auto_type e = _t2909.data.TBranch.e;
#line 4313 "src/mir.tr"
                List_i64_append(sl, t);
#line 4314 "src/mir.tr"
                List_i64_append(sl, e);
            } else if (_t2909.tag == MirTerm_TUnwindBranch) {
                __auto_type ok_b = _t2909.data.TUnwindBranch.ok_bb;
__auto_type err_b = _t2909.data.TUnwindBranch.err_bb;
#line 4316 "src/mir.tr"
                List_i64_append(sl, ok_b);
#line 4317 "src/mir.tr"
                List_i64_append(sl, err_b);
            } else if (1) {
                __auto_type _ = _t2909;
                /* pass */
            }
#line 4319 "src/mir.tr"
            long long sci = 0LL;
#line 4320 "src/mir.tr"
            while ((sci < sl->len)) {
#line 4321 "src/mir.tr"
                long long sc = List_i64_get(sl, sci);
#line 4322 "src/mir.tr"
                if (((sc >= 0LL) && (sc < n))) {
#line 4323 "src/mir.tr"
                    LiveSet* edge_st = LiveSet_clone(st);
#line 4324 "src/mir.tr"
                    long long eidx = _perceus_find_edge_drop(pf, bi, sc);
#line 4325 "src/mir.tr"
                    if ((eidx >= 0LL)) {
#line 4326 "src/mir.tr"
                        PerceusEdgeDrop* ed = ((PerceusEdgeDrop*)List_ptr_get(pf->edge_drops, eidx));
#line 4327 "src/mir.tr"
                        long long edi = 0LL;
#line 4328 "src/mir.tr"
                        while ((edi < ed->places->len)) {
#line 4329 "src/mir.tr"
                            TrStr ep = List_TrStr_get(ed->places, edi);
#line 4330 "src/mir.tr"
                            if ((!LiveSet_has(edge_st, ep))) {
#line 4331 "src/mir.tr"
                                ({ __auto_type _ord_t2910 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("edge bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("->bb", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2911 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2910); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(sc)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": double-drop of '", 18LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (ep)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2911); _tr_str_release(_at_t2911); });
                            } else {
#line 4333 "src/mir.tr"
                                LiveSet__tr_fn_remove(edge_st, ep);
                            }
#line 4334 "src/mir.tr"
                            edi = (edi + 1LL);
                            _tr_str_release(ep);
                        }
                    }
#line 4335 "src/mir.tr"
                    if ((!List_bool_get(entry_seen, sc))) {
#line 4336 "src/mir.tr"
                        List_bool_set(entry_seen, sc, true);
#line 4337 "src/mir.tr"
                        LiveSet_set_to(((LiveSet*)List_ptr_get(entry_state, sc)), edge_st);
#line 4338 "src/mir.tr"
                        List_i64_append(work, sc);
                    } else if ((!LiveSet_equals(((LiveSet*)List_ptr_get(entry_state, sc)), edge_st))) {
#line 4340 "src/mir.tr"
                        ({ __auto_type _ord_t2912 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(bi)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("edge bb", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("->bb", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t2913 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2912); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(sc)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": unbalanced join (got ", 23LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t2914 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2913); TrStr _tr_cr = (set_str(edge_st->items)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", expected ", 11LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2915 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2914); TrStr _tr_cr = (set_str(((LiveSet*)List_ptr_get(entry_state, sc))->items)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(errs, _at_t2915); _tr_str_release(_at_t2915); });
                    }
                    _tr_obj_release(edge_st, _trdrop_LiveSet);
                }
#line 4341 "src/mir.tr"
                sci = (sci + 1LL);
            }
            List_i64_free(sl);
        }
        _tr_obj_release(st, _trdrop_LiveSet);
        List_TrStr_free(dup_buf);
        List_TrStr_free(tcons);
        List_TrStr_free(tborr);
    }
#line 4343 "src/mir.tr"
    _tr_obj_release(owned_rc, _trdrop_LiveSet);
    List_bool_free(entry_seen);
    List_ptr_free_obj(entry_state, _trdrop_LiveSet);
    List_i64_free(work);
    return errs;
}

__attribute__((hot)) PerceusProgram* perceus_program(MirProgram* mp, MirSummary* sum) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 4346 "src/mir.tr"
    PerceusProgram* pp = ((PerceusProgram*)_tr_obj_alloc(sizeof(PerceusProgram)));
#line 4347 "src/mir.tr"
    { void* _cfn_t2918 = (void*)((void*)List_ptr_new()); void* _cfo_t2918 = (void*)(pp->functions); pp->functions = (List_ptr*)_cfn_t2918; _tr_ar_coll(_cfo_t2918, ({ static const _TrDropDesc _tdd_t2916 = {_TR_DK_OBJ, 0, _trdrop_PerceusFunction}; static const _TrDropDesc _tdd_t2917 = {_TR_DK_LIST_PTR, &_tdd_t2916, 0}; &_tdd_t2917; })); }
#line 4348 "src/mir.tr"
    pp->total_fns = 0LL;
#line 4349 "src/mir.tr"
    pp->non_total_fns = 0LL;
#line 4350 "src/mir.tr"
    pp->total_dups = 0LL;
#line 4351 "src/mir.tr"
    pp->total_drops = 0LL;
#line 4352 "src/mir.tr"
    pp->total_edge_drops = 0LL;
#line 4353 "src/mir.tr"
    pp->total_err_edge_drops = 0LL;
#line 4354 "src/mir.tr"
    pp->total_last_use_moves = 0LL;
#line 4355 "src/mir.tr"
    pp->total_violations = 0LL;
#line 4356 "src/mir.tr"
    long long i = 0LL;
#line 4357 "src/mir.tr"
    while ((i < mp->functions->len)) {
#line 4358 "src/mir.tr"
        MirFunction* mf = ((MirFunction*)List_ptr_get(mp->functions, i));
#line 4359 "src/mir.tr"
        PerceusFunction* pf = perceus_insert_fn(mf, sum);
#line 4360 "src/mir.tr"
        { void* _cfn_t2920 = (void*)(verify_perceus_fn(pf, sum)); void* _cfo_t2920 = (void*)(pf->violations); pf->violations = (List_TrStr*)_cfn_t2920; _tr_ar_coll(_cfo_t2920, ({ static const _TrDropDesc _tdd_t2919 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2919; })); }
#line 4361 "src/mir.tr"
        if (pf->total) {
#line 4361 "src/mir.tr"
            pp->total_fns = (pp->total_fns + 1LL);
        } else {
#line 4362 "src/mir.tr"
            pp->non_total_fns = (pp->non_total_fns + 1LL);
        }
#line 4363 "src/mir.tr"
        pp->total_dups = (pp->total_dups + pf->n_dups);
#line 4364 "src/mir.tr"
        pp->total_drops = (pp->total_drops + pf->n_drops);
#line 4365 "src/mir.tr"
        pp->total_edge_drops = (pp->total_edge_drops + pf->n_edge_drops);
#line 4366 "src/mir.tr"
        pp->total_err_edge_drops = (pp->total_err_edge_drops + pf->n_err_edge_drops);
#line 4367 "src/mir.tr"
        pp->total_last_use_moves = (pp->total_last_use_moves + pf->n_last_use_moves);
#line 4368 "src/mir.tr"
        pp->total_violations = (pp->total_violations + pf->violations->len);
#line 4369 "src/mir.tr"
        List_ptr_append(pp->functions, _tr_obj_retain(pf));
#line 4370 "src/mir.tr"
        i = (i + 1LL);
        _tr_obj_release(pf, _trdrop_PerceusFunction);
    }
#line 4371 "src/mir.tr"
    return pp;
}

__attribute__((hot)) TrStr dump_perceus(PerceusProgram* pp) {
#line 4374 "src/mir.tr"
    StringBuilder* sb = StringBuilder_init(65536LL);
#line 4375 "src/mir.tr"
    long long fi = 0LL;
#line 4376 "src/mir.tr"
    while ((fi < pp->functions->len)) {
#line 4377 "src/mir.tr"
        PerceusFunction* pf = ((PerceusFunction*)List_ptr_get(pp->functions, fi));
#line 4378 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("fn ", 3LL));
#line 4379 "src/mir.tr"
        StringBuilder_append(sb, pf->name);
#line 4380 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" [rc=", 5LL));
#line 4381 "src/mir.tr"
        ({ TrStr _sbt_t2921 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->rc_places->items->len)))); StringBuilder_append(sb, _sbt_t2921); _tr_str_release(_sbt_t2921); });
#line 4382 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" dups=", 6LL));
#line 4383 "src/mir.tr"
        ({ TrStr _sbt_t2922 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->n_dups)))); StringBuilder_append(sb, _sbt_t2922); _tr_str_release(_sbt_t2922); });
#line 4384 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" drops=", 7LL));
#line 4385 "src/mir.tr"
        ({ TrStr _sbt_t2923 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->n_drops)))); StringBuilder_append(sb, _sbt_t2923); _tr_str_release(_sbt_t2923); });
#line 4386 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" edge_drops=", 12LL));
#line 4387 "src/mir.tr"
        ({ TrStr _sbt_t2924 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->n_edge_drops)))); StringBuilder_append(sb, _sbt_t2924); _tr_str_release(_sbt_t2924); });
#line 4388 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" err_drops=", 11LL));
#line 4389 "src/mir.tr"
        ({ TrStr _sbt_t2925 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->n_err_edge_drops)))); StringBuilder_append(sb, _sbt_t2925); _tr_str_release(_sbt_t2925); });
#line 4390 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len(" moves=", 7LL));
#line 4391 "src/mir.tr"
        ({ TrStr _sbt_t2926 = (_tr_str_wrap(_tr_int_to_str((long long)(pf->n_last_use_moves)))); StringBuilder_append(sb, _sbt_t2926); _tr_str_release(_sbt_t2926); });
#line 4392 "src/mir.tr"
        StringBuilder_append(sb, _tr_str_lit_len("]:\n", 3LL));
#line 4393 "src/mir.tr"
        long long bi = 0LL;
#line 4394 "src/mir.tr"
        while ((bi < pf->blocks->len)) {
#line 4395 "src/mir.tr"
            PerceusBlock* blk = ((PerceusBlock*)List_ptr_get(pf->blocks, bi));
#line 4396 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  bb", 4LL));
#line 4397 "src/mir.tr"
            ({ TrStr _sbt_t2927 = (_tr_str_wrap(_tr_int_to_str((long long)(blk->id)))); StringBuilder_append(sb, _sbt_t2927); _tr_str_release(_sbt_t2927); });
#line 4398 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len(":\n", 2LL));
#line 4399 "src/mir.tr"
            long long si = 0LL;
#line 4400 "src/mir.tr"
            while ((si < blk->stmts->len)) {
#line 4401 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 4402 "src/mir.tr"
                ({ TrStr _sbt_t2928 = (stmt_str(((MirStmt*)List_ptr_get(blk->stmts, si)))); StringBuilder_append(sb, _sbt_t2928); _tr_str_release(_sbt_t2928); });
#line 4403 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 4404 "src/mir.tr"
                si = (si + 1LL);
            }
#line 4405 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("    ", 4LL));
#line 4406 "src/mir.tr"
            ({ TrStr _sbt_t2929 = (term_str(blk->term)); StringBuilder_append(sb, _sbt_t2929); _tr_str_release(_sbt_t2929); });
#line 4407 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 4408 "src/mir.tr"
            bi = (bi + 1LL);
        }
#line 4409 "src/mir.tr"
        long long ei = 0LL;
#line 4410 "src/mir.tr"
        while ((ei < pf->edge_drops->len)) {
#line 4411 "src/mir.tr"
            PerceusEdgeDrop* ed = ((PerceusEdgeDrop*)List_ptr_get(pf->edge_drops, ei));
#line 4412 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  ; edge bb", 11LL));
#line 4413 "src/mir.tr"
            ({ TrStr _sbt_t2930 = (_tr_str_wrap(_tr_int_to_str((long long)(ed->from_bb)))); StringBuilder_append(sb, _sbt_t2930); _tr_str_release(_sbt_t2930); });
#line 4414 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("->bb", 4LL));
#line 4415 "src/mir.tr"
            ({ TrStr _sbt_t2931 = (_tr_str_wrap(_tr_int_to_str((long long)(ed->to_bb)))); StringBuilder_append(sb, _sbt_t2931); _tr_str_release(_sbt_t2931); });
#line 4416 "src/mir.tr"
            if (ed->is_err_edge) {
#line 4416 "src/mir.tr"
                StringBuilder_append(sb, _tr_str_lit_len(" [err]", 6LL));
            }
#line 4417 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len(" drop ", 6LL));
#line 4418 "src/mir.tr"
            ({ TrStr _sbt_t2932 = (set_str(ed->places)); StringBuilder_append(sb, _sbt_t2932); _tr_str_release(_sbt_t2932); });
#line 4419 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 4420 "src/mir.tr"
            ei = (ei + 1LL);
        }
#line 4421 "src/mir.tr"
        long long vi = 0LL;
#line 4422 "src/mir.tr"
        while ((vi < pf->violations->len)) {
#line 4423 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("  ; [VIOLATION] ", 16LL));
#line 4424 "src/mir.tr"
            ({ TrStr _sbt_t2933 = (List_TrStr_get(pf->violations, vi)); StringBuilder_append(sb, _sbt_t2933); _tr_str_release(_sbt_t2933); });
#line 4425 "src/mir.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 4426 "src/mir.tr"
            vi = (vi + 1LL);
        }
#line 4427 "src/mir.tr"
        fi = (fi + 1LL);
    }
#line 4428 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len("; Perceus summary: ", 19LL));
#line 4429 "src/mir.tr"
    ({ TrStr _sbt_t2934 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->functions->len)))); StringBuilder_append(sb, _sbt_t2934); _tr_str_release(_sbt_t2934); });
#line 4430 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" functions, ", 12LL));
#line 4431 "src/mir.tr"
    ({ TrStr _sbt_t2935 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_fns)))); StringBuilder_append(sb, _sbt_t2935); _tr_str_release(_sbt_t2935); });
#line 4432 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" total, ", 8LL));
#line 4433 "src/mir.tr"
    ({ TrStr _sbt_t2936 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->non_total_fns)))); StringBuilder_append(sb, _sbt_t2936); _tr_str_release(_sbt_t2936); });
#line 4434 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" non-total, ", 12LL));
#line 4435 "src/mir.tr"
    ({ TrStr _sbt_t2937 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_dups)))); StringBuilder_append(sb, _sbt_t2937); _tr_str_release(_sbt_t2937); });
#line 4436 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" dups, ", 7LL));
#line 4437 "src/mir.tr"
    ({ TrStr _sbt_t2938 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_drops)))); StringBuilder_append(sb, _sbt_t2938); _tr_str_release(_sbt_t2938); });
#line 4438 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" drops, ", 8LL));
#line 4439 "src/mir.tr"
    ({ TrStr _sbt_t2939 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_edge_drops)))); StringBuilder_append(sb, _sbt_t2939); _tr_str_release(_sbt_t2939); });
#line 4440 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" edge_drops (", 13LL));
#line 4441 "src/mir.tr"
    ({ TrStr _sbt_t2940 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_err_edge_drops)))); StringBuilder_append(sb, _sbt_t2940); _tr_str_release(_sbt_t2940); });
#line 4442 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" err), ", 7LL));
#line 4443 "src/mir.tr"
    ({ TrStr _sbt_t2941 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_last_use_moves)))); StringBuilder_append(sb, _sbt_t2941); _tr_str_release(_sbt_t2941); });
#line 4444 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" moves, ", 8LL));
#line 4445 "src/mir.tr"
    ({ TrStr _sbt_t2942 = (_tr_str_wrap(_tr_int_to_str((long long)(pp->total_violations)))); StringBuilder_append(sb, _sbt_t2942); _tr_str_release(_sbt_t2942); });
#line 4446 "src/mir.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" violations\n", 12LL));
#line 4447 "src/mir.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) bool perceus_drops_place(PerceusFunction* pf, TrStr name) {
#line 4451 "src/mir.tr"
    long long bi = 0LL;
#line 4452 "src/mir.tr"
    while ((bi < pf->blocks->len)) {
#line 4453 "src/mir.tr"
        PerceusBlock* blk = ((PerceusBlock*)List_ptr_get(pf->blocks, bi));
#line 4454 "src/mir.tr"
        long long si = 0LL;
#line 4455 "src/mir.tr"
        while ((si < blk->stmts->len)) {
#line 4456 "src/mir.tr"
            __auto_type _t2943 = _TR_PTR_DEREF(((MirStmt*)List_ptr_get(blk->stmts, si)));
            if (_t2943.tag == MirStmt_MDrop) {
                __auto_type p = _t2943.data.MDrop.place;
#line 4458 "src/mir.tr"
                if (_tr_str_eqv((p), (name))) {
#line 4458 "src/mir.tr"
                    return true;
                }
            } else if (1) {
                __auto_type _ = _t2943;
                /* pass */
            }
#line 4460 "src/mir.tr"
            si = (si + 1LL);
        }
#line 4461 "src/mir.tr"
        bi = (bi + 1LL);
    }
#line 4462 "src/mir.tr"
    long long ei = 0LL;
#line 4463 "src/mir.tr"
    while ((ei < pf->edge_drops->len)) {
#line 4464 "src/mir.tr"
        if (set_contains(((PerceusEdgeDrop*)List_ptr_get(pf->edge_drops, ei))->places, name)) {
#line 4464 "src/mir.tr"
            return true;
        }
#line 4465 "src/mir.tr"
        ei = (ei + 1LL);
    }
#line 4466 "src/mir.tr"
    return false;
}

__attribute__((hot)) PerceusFunction* perceus_fn_info(HirFunction* hf, MirSummary* sum) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 4469 "src/mir.tr"
    MirFunction* mf = lower_function_total(hf);
#line 4470 "src/mir.tr"
    PerceusFunction* pf = perceus_insert_fn(mf, sum);
#line 4471 "src/mir.tr"
    { void* _cfn_t2945 = (void*)(verify_perceus_fn(pf, sum)); void* _cfo_t2945 = (void*)(pf->violations); pf->violations = (List_TrStr*)_cfn_t2945; _tr_ar_coll(_cfo_t2945, ({ static const _TrDropDesc _tdd_t2944 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2944; })); }
#line 4472 "src/mir.tr"
    _tr_obj_release(mf, _trdrop_MirFunction);
    return pf;
}

