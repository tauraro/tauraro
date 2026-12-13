#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) AstType* AstType_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 35 "src/ast.tr"
    AstType* t = ((AstType*)_tr_obj_alloc(sizeof(AstType)));
#line 36 "src/ast.tr"
    t->name = _tr_str_retain(name);
#line 37 "src/ast.tr"
    { void* _cfn_t770 = (void*)((void*)List_ptr_new()); void* _cfo_t770 = (void*)(t->args); t->args = (List_ptr*)_cfn_t770; _tr_ar_coll(_cfo_t770, ({ static const _TrDropDesc _tdd_t769 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t769; })); }
#line 38 "src/ast.tr"
    t->from_param = _tr_str_lit_len("", 0LL);
#line 39 "src/ast.tr"
    { void* _cfn_t772 = (void*)((void*)List_TrStr_new()); void* _cfo_t772 = (void*)(t->from_regions); t->from_regions = (List_TrStr*)_cfn_t772; _tr_ar_coll(_cfo_t772, ({ static const _TrDropDesc _tdd_t771 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t771; })); }
#line 40 "src/ast.tr"
    t->from_index = (-1LL);
#line 41 "src/ast.tr"
    t->is_borrow = false;
#line 42 "src/ast.tr"
    t->is_mut_borrow = false;
#line 43 "src/ast.tr"
    t->is_unique = false;
#line 44 "src/ast.tr"
    t->array_size = 0LL;
#line 45 "src/ast.tr"
    t->is_throws = false;
#line 46 "src/ast.tr"
    return t;
}

__attribute__((hot)) AstType* AstType_init_generic(TrStr name, AstType** arg) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 49 "src/ast.tr"
    AstType* t = ((AstType*)_tr_obj_alloc(sizeof(AstType)));
#line 50 "src/ast.tr"
    t->name = _tr_str_retain(name);
#line 51 "src/ast.tr"
    { void* _cfn_t774 = (void*)((void*)List_ptr_new()); void* _cfo_t774 = (void*)(t->args); t->args = (List_ptr*)_cfn_t774; _tr_ar_coll(_cfo_t774, ({ static const _TrDropDesc _tdd_t773 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t773; })); }
#line 52 "src/ast.tr"
    List_ptr_append(t->args, arg);
#line 53 "src/ast.tr"
    t->from_param = _tr_str_lit_len("", 0LL);
#line 54 "src/ast.tr"
    { void* _cfn_t776 = (void*)((void*)List_TrStr_new()); void* _cfo_t776 = (void*)(t->from_regions); t->from_regions = (List_TrStr*)_cfn_t776; _tr_ar_coll(_cfo_t776, ({ static const _TrDropDesc _tdd_t775 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t775; })); }
#line 55 "src/ast.tr"
    t->from_index = (-1LL);
#line 56 "src/ast.tr"
    t->is_borrow = false;
#line 57 "src/ast.tr"
    t->is_mut_borrow = false;
#line 58 "src/ast.tr"
    t->is_unique = false;
#line 59 "src/ast.tr"
    return t;
}

__attribute__((malloc,returns_nonnull,hot)) GenericConstraint* GenericConstraint_init(TrStr target) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 67 "src/ast.tr"
    GenericConstraint* g = ((GenericConstraint*)_tr_obj_alloc(sizeof(GenericConstraint)));
#line 68 "src/ast.tr"
    TrStr _sfo_t777 = g->target;
    g->target = _tr_str_retain(target);
    _tr_str_release(_sfo_t777);
#line 69 "src/ast.tr"
    { void* _cfn_t779 = (void*)((void*)List_ptr_new()); void* _cfo_t779 = (void*)(g->bounds); g->bounds = (List_ptr*)_cfn_t779; _tr_ar_coll(_cfo_t779, ({ static const _TrDropDesc _tdd_t778 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t778; })); }
#line 70 "src/ast.tr"
    return g;
}

__attribute__((malloc,returns_nonnull,hot)) Decorator* Decorator_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 80 "src/ast.tr"
    Decorator* d = ((Decorator*)_tr_obj_alloc(sizeof(Decorator)));
#line 81 "src/ast.tr"
    TrStr _sfo_t780 = d->name;
    d->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t780);
#line 82 "src/ast.tr"
    { void* _cfn_t782 = (void*)((void*)List_ptr_new()); void* _cfo_t782 = (void*)(d->args); d->args = (List_ptr*)_cfn_t782; _tr_ar_coll(_cfo_t782, ({ static const _TrDropDesc _tdd_t781 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t781; })); }
#line 83 "src/ast.tr"
    return d;
}

__attribute__((malloc,returns_nonnull,hot)) Comprehension* Comprehension_init(TrStr target, Expr* iter) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 115 "src/ast.tr"
    Comprehension* c = ((Comprehension*)_tr_obj_alloc(sizeof(Comprehension)));
#line 116 "src/ast.tr"
    c->target = _tr_str_retain(target);
#line 117 "src/ast.tr"
    c->iter = iter;
#line 118 "src/ast.tr"
    { void* _cfn_t784 = (void*)((void*)List_ptr_new()); void* _cfo_t784 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t784; _tr_ar_coll(_cfo_t784, ({ static const _TrDropDesc _tdd_t783 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t783; })); }
#line 119 "src/ast.tr"
    c->is_async = false;
#line 120 "src/ast.tr"
    return c;
}

__attribute__((malloc,returns_nonnull,hot)) CatchClause* CatchClause_init(TrStr err_name, Block** body) {
#line 129 "src/ast.tr"
    CatchClause* c = ((CatchClause*)_tr_obj_alloc(sizeof(CatchClause)));
#line 130 "src/ast.tr"
    c->err_name = _tr_str_retain(err_name);
#line 131 "src/ast.tr"
    c->err_type = (AstType**)(0LL);
#line 132 "src/ast.tr"
    c->body = body;
#line 133 "src/ast.tr"
    return c;
}

__attribute__((malloc,returns_nonnull,hot)) MatchArm* MatchArm_init(Pattern pat, Block** body) {
#line 143 "src/ast.tr"
    MatchArm* a = ((MatchArm*)_tr_obj_alloc(sizeof(MatchArm)));
#line 144 "src/ast.tr"
    a->pat = pat;
#line 145 "src/ast.tr"
    a->guard = (Expr*)(0LL);
#line 146 "src/ast.tr"
    a->body = body;
#line 147 "src/ast.tr"
    return a;
}

__attribute__((hot)) FStringPart* FStringPart_init_text(TrStr s, long long blen) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 161 "src/ast.tr"
    FStringPart* p = ((FStringPart*)_tr_obj_alloc(sizeof(FStringPart)));
#line 162 "src/ast.tr"
    p->is_expr = false;
#line 163 "src/ast.tr"
    TrStr _sfo_t785 = p->text;
    p->text = _tr_str_retain(s);
    _tr_str_release(_sfo_t785);
#line 164 "src/ast.tr"
    p->text_len = blen;
#line 165 "src/ast.tr"
    p->expr = (Expr*)(0LL);
#line 166 "src/ast.tr"
    TrStr _sfo_t786 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t786);
#line 167 "src/ast.tr"
    { void* _cfn_t788 = (void*)((void*)List_ptr_new()); void* _cfo_t788 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t788; _tr_ar_coll(_cfo_t788, ({ static const _TrDropDesc _tdd_t787 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t787; })); }
#line 168 "src/ast.tr"
    return p;
}

__attribute__((hot)) FStringPart* FStringPart_init_expr(Expr* e) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 171 "src/ast.tr"
    FStringPart* p = ((FStringPart*)_tr_obj_alloc(sizeof(FStringPart)));
#line 172 "src/ast.tr"
    p->is_expr = true;
#line 173 "src/ast.tr"
    TrStr _sfo_t789 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t789);
#line 174 "src/ast.tr"
    p->text_len = 0LL;
#line 175 "src/ast.tr"
    p->expr = e;
#line 176 "src/ast.tr"
    TrStr _sfo_t790 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t790);
#line 177 "src/ast.tr"
    { void* _cfn_t792 = (void*)((void*)List_ptr_new()); void* _cfo_t792 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t792; _tr_ar_coll(_cfo_t792, ({ static const _TrDropDesc _tdd_t791 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t791; })); }
#line 178 "src/ast.tr"
    return p;
}

__attribute__((hot)) FStringPart* FStringPart_init_expr_fmt(Expr* e, TrStr spec) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 181 "src/ast.tr"
    FStringPart* p = ((FStringPart*)_tr_obj_alloc(sizeof(FStringPart)));
#line 182 "src/ast.tr"
    p->is_expr = true;
#line 183 "src/ast.tr"
    TrStr _sfo_t793 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t793);
#line 184 "src/ast.tr"
    p->text_len = 0LL;
#line 185 "src/ast.tr"
    p->expr = e;
#line 186 "src/ast.tr"
    TrStr _sfo_t794 = p->fmt_spec;
    p->fmt_spec = _tr_str_retain(spec);
    _tr_str_release(_sfo_t794);
#line 187 "src/ast.tr"
    { void* _cfn_t796 = (void*)((void*)List_ptr_new()); void* _cfo_t796 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t796; _tr_ar_coll(_cfo_t796, ({ static const _TrDropDesc _tdd_t795 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t795; })); }
#line 188 "src/ast.tr"
    return p;
}

__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_recv(Expr* chan, TrStr var, Block* body) {
#line 260 "src/ast.tr"
    ChanSelectArm* a = ((ChanSelectArm*)_tr_obj_alloc(sizeof(ChanSelectArm)));
#line 261 "src/ast.tr"
    a->kind = 0LL;
#line 261 "src/ast.tr"
    a->chan_expr = chan;
#line 261 "src/ast.tr"
    a->val_expr = (Expr*)(0LL);
#line 262 "src/ast.tr"
    a->var_name = _tr_str_retain(var);
#line 262 "src/ast.tr"
    a->timeout_ms = (Expr*)(0LL);
#line 262 "src/ast.tr"
    a->body = body;
#line 263 "src/ast.tr"
    return a;
}

__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_send(Expr* chan, Expr* val, Block* body) {
#line 265 "src/ast.tr"
    ChanSelectArm* a = ((ChanSelectArm*)_tr_obj_alloc(sizeof(ChanSelectArm)));
#line 266 "src/ast.tr"
    a->kind = 1LL;
#line 266 "src/ast.tr"
    a->chan_expr = chan;
#line 266 "src/ast.tr"
    a->val_expr = val;
#line 267 "src/ast.tr"
    a->var_name = _tr_str_lit_len("", 0LL);
#line 267 "src/ast.tr"
    a->timeout_ms = (Expr*)(0LL);
#line 267 "src/ast.tr"
    a->body = body;
#line 268 "src/ast.tr"
    return a;
}

__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_timeout(Expr* ms, Block* body) {
#line 270 "src/ast.tr"
    ChanSelectArm* a = ((ChanSelectArm*)_tr_obj_alloc(sizeof(ChanSelectArm)));
#line 271 "src/ast.tr"
    a->kind = 2LL;
#line 271 "src/ast.tr"
    a->chan_expr = (Expr*)(0LL);
#line 271 "src/ast.tr"
    a->val_expr = (Expr*)(0LL);
#line 272 "src/ast.tr"
    a->var_name = _tr_str_lit_len("", 0LL);
#line 272 "src/ast.tr"
    a->timeout_ms = ms;
#line 272 "src/ast.tr"
    a->body = body;
#line 273 "src/ast.tr"
    return a;
}

__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_default(Block* body) {
#line 275 "src/ast.tr"
    ChanSelectArm* a = ((ChanSelectArm*)_tr_obj_alloc(sizeof(ChanSelectArm)));
#line 276 "src/ast.tr"
    a->kind = 3LL;
#line 276 "src/ast.tr"
    a->chan_expr = (Expr*)(0LL);
#line 276 "src/ast.tr"
    a->val_expr = (Expr*)(0LL);
#line 277 "src/ast.tr"
    a->var_name = _tr_str_lit_len("", 0LL);
#line 277 "src/ast.tr"
    a->timeout_ms = (Expr*)(0LL);
#line 277 "src/ast.tr"
    a->body = body;
#line 278 "src/ast.tr"
    return a;
}

__attribute__((malloc,returns_nonnull,hot)) Block* Block_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 317 "src/ast.tr"
    Block* b = ((Block*)_tr_obj_alloc(sizeof(Block)));
#line 318 "src/ast.tr"
    { void* _cfn_t798 = (void*)((void*)List_ptr_new()); void* _cfo_t798 = (void*)(b->stmts); b->stmts = (List_ptr*)_cfn_t798; _tr_ar_coll(_cfo_t798, ({ static const _TrDropDesc _tdd_t797 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t797; })); }
#line 319 "src/ast.tr"
    return b;
}

__attribute__((hot)) void Block_push(Block* self, Stmt* s) {
#line 322 "src/ast.tr"
    List_ptr_append(self->stmts, s);
}

__attribute__((hot)) long long Block_len(Block* self) {
#line 325 "src/ast.tr"
    return self->stmts->len;
}

__attribute__((hot)) Stmt* Block_get(Block* self, long long i) {
#line 328 "src/ast.tr"
    return ((Stmt*)List_ptr_get(self->stmts, i));
}

__attribute__((malloc,returns_nonnull,hot)) ElifClause* ElifClause_init(Expr* cond, Block** body) {
#line 336 "src/ast.tr"
    ElifClause* c = ((ElifClause*)_tr_obj_alloc(sizeof(ElifClause)));
#line 337 "src/ast.tr"
    c->cond = cond;
#line 338 "src/ast.tr"
    c->body = body;
#line 339 "src/ast.tr"
    return c;
}

__attribute__((malloc,returns_nonnull,hot)) Param* Param_init(TrStr name, AstType** ty) {
#line 352 "src/ast.tr"
    Param* p = ((Param*)_tr_obj_alloc(sizeof(Param)));
#line 353 "src/ast.tr"
    TrStr _sfo_t799 = p->name;
    p->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t799);
#line 354 "src/ast.tr"
    p->ty = ty;
#line 355 "src/ast.tr"
    p->is_ref = false;
#line 356 "src/ast.tr"
    p->is_mut_ref = false;
#line 357 "src/ast.tr"
    p->is_variadic = false;
#line 358 "src/ast.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) FunctionDef* FunctionDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 386 "src/ast.tr"
    FunctionDef* f = ((FunctionDef*)_tr_obj_alloc(sizeof(FunctionDef)));
#line 387 "src/ast.tr"
    f->name = _tr_str_retain(name);
#line 388 "src/ast.tr"
    { void* _cfn_t801 = (void*)((void*)List_TrStr_new()); void* _cfo_t801 = (void*)(f->generics); f->generics = (List_TrStr*)_cfn_t801; _tr_ar_coll(_cfo_t801, ({ static const _TrDropDesc _tdd_t800 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t800; })); }
#line 389 "src/ast.tr"
    { void* _cfn_t804 = (void*)((void*)List_ptr_new()); void* _cfo_t804 = (void*)(f->params); f->params = (List_ptr*)_cfn_t804; _tr_ar_coll(_cfo_t804, ({ static const _TrDropDesc _tdd_t802 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t803 = {_TR_DK_LIST_PTR, &_tdd_t802, 0}; &_tdd_t803; })); }
#line 390 "src/ast.tr"
    f->ret_ty = (AstType**)(0LL);
#line 391 "src/ast.tr"
    f->throws_ty = (AstType**)(0LL);
#line 392 "src/ast.tr"
    { void* _cfn_t807 = (void*)((void*)List_ptr_new()); void* _cfo_t807 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t807; _tr_ar_coll(_cfo_t807, ({ static const _TrDropDesc _tdd_t805 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t806 = {_TR_DK_LIST_PTR, &_tdd_t805, 0}; &_tdd_t806; })); }
#line 393 "src/ast.tr"
    { void* _cfn_t810 = (void*)((void*)List_ptr_new()); void* _cfo_t810 = (void*)(f->constraints); f->constraints = (List_ptr*)_cfn_t810; _tr_ar_coll(_cfo_t810, ({ static const _TrDropDesc _tdd_t808 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t809 = {_TR_DK_LIST_PTR, &_tdd_t808, 0}; &_tdd_t809; })); }
#line 394 "src/ast.tr"
    f->is_variadic = false;
#line 395 "src/ast.tr"
    f->is_async = false;
#line 396 "src/ast.tr"
    f->is_extern = false;
#line 397 "src/ast.tr"
    f->is_public = false;
#line 398 "src/ast.tr"
    f->is_export = false;
#line 399 "src/ast.tr"
    f->is_macro = false;
#line 400 "src/ast.tr"
    f->is_lib = false;
#line 401 "src/ast.tr"
    f->is_unsafe = false;
#line 402 "src/ast.tr"
    f->body = Block_init();
#line 403 "src/ast.tr"
    f->line = 0LL;
#line 404 "src/ast.tr"
    { void* _cfn_t812 = (void*)((void*)List_TrStr_new()); void* _cfo_t812 = (void*)(f->outlives_a); f->outlives_a = (List_TrStr*)_cfn_t812; _tr_ar_coll(_cfo_t812, ({ static const _TrDropDesc _tdd_t811 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t811; })); }
#line 405 "src/ast.tr"
    { void* _cfn_t814 = (void*)((void*)List_TrStr_new()); void* _cfo_t814 = (void*)(f->outlives_b); f->outlives_b = (List_TrStr*)_cfn_t814; _tr_ar_coll(_cfo_t814, ({ static const _TrDropDesc _tdd_t813 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t813; })); }
#line 406 "src/ast.tr"
    return f;
}

__attribute__((malloc,returns_nonnull,hot)) FieldDef* FieldDef_init(TrStr name, AstType** ty) {
#line 416 "src/ast.tr"
    FieldDef* fd = ((FieldDef*)_tr_obj_alloc(sizeof(FieldDef)));
#line 417 "src/ast.tr"
    TrStr _sfo_t815 = fd->name;
    fd->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t815);
#line 418 "src/ast.tr"
    fd->ty = ty;
#line 419 "src/ast.tr"
    fd->default_val = (Expr*)(0LL);
#line 420 "src/ast.tr"
    fd->is_public = false;
#line 421 "src/ast.tr"
    return fd;
}

__attribute__((malloc,returns_nonnull,hot)) ClassDef* ClassDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 441 "src/ast.tr"
    ClassDef* c = ((ClassDef*)_tr_obj_alloc(sizeof(ClassDef)));
#line 442 "src/ast.tr"
    TrStr _sfo_t816 = c->name;
    c->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t816);
#line 443 "src/ast.tr"
    { void* _cfn_t818 = (void*)((void*)List_TrStr_new()); void* _cfo_t818 = (void*)(c->generics); c->generics = (List_TrStr*)_cfn_t818; _tr_ar_coll(_cfo_t818, ({ static const _TrDropDesc _tdd_t817 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t817; })); }
#line 444 "src/ast.tr"
    { void* _cfn_t820 = (void*)((void*)List_TrStr_new()); void* _cfo_t820 = (void*)(c->base_classes); c->base_classes = (List_TrStr*)_cfn_t820; _tr_ar_coll(_cfo_t820, ({ static const _TrDropDesc _tdd_t819 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t819; })); }
#line 445 "src/ast.tr"
    { void* _cfn_t822 = (void*)((void*)List_TrStr_new()); void* _cfo_t822 = (void*)(c->iface_names); c->iface_names = (List_TrStr*)_cfn_t822; _tr_ar_coll(_cfo_t822, ({ static const _TrDropDesc _tdd_t821 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t821; })); }
#line 446 "src/ast.tr"
    { void* _cfn_t824 = (void*)((void*)List_ptr_new()); void* _cfo_t824 = (void*)(c->iface_targs); c->iface_targs = (List_ptr*)_cfn_t824; _tr_ar_coll(_cfo_t824, ({ static const _TrDropDesc _tdd_t823 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t823; })); }
#line 447 "src/ast.tr"
    { void* _cfn_t827 = (void*)((void*)List_ptr_new()); void* _cfo_t827 = (void*)(c->fields); c->fields = (List_ptr*)_cfn_t827; _tr_ar_coll(_cfo_t827, ({ static const _TrDropDesc _tdd_t825 = {_TR_DK_OBJ, 0, _trdrop_FieldDef}; static const _TrDropDesc _tdd_t826 = {_TR_DK_LIST_PTR, &_tdd_t825, 0}; &_tdd_t826; })); }
#line 448 "src/ast.tr"
    { void* _cfn_t829 = (void*)((void*)List_ptr_new()); void* _cfo_t829 = (void*)(c->methods); c->methods = (List_ptr*)_cfn_t829; _tr_ar_coll(_cfo_t829, ({ static const _TrDropDesc _tdd_t828 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t828; })); }
#line 449 "src/ast.tr"
    { void* _cfn_t832 = (void*)((void*)List_ptr_new()); void* _cfo_t832 = (void*)(c->decorators); c->decorators = (List_ptr*)_cfn_t832; _tr_ar_coll(_cfo_t832, ({ static const _TrDropDesc _tdd_t830 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t831 = {_TR_DK_LIST_PTR, &_tdd_t830, 0}; &_tdd_t831; })); }
#line 450 "src/ast.tr"
    { void* _cfn_t835 = (void*)((void*)List_ptr_new()); void* _cfo_t835 = (void*)(c->constraints); c->constraints = (List_ptr*)_cfn_t835; _tr_ar_coll(_cfo_t835, ({ static const _TrDropDesc _tdd_t833 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t834 = {_TR_DK_LIST_PTR, &_tdd_t833, 0}; &_tdd_t834; })); }
#line 451 "src/ast.tr"
    c->is_public = false;
#line 452 "src/ast.tr"
    c->is_class = true;
#line 453 "src/ast.tr"
    c->line = 0LL;
#line 454 "src/ast.tr"
    TrStr _sfo_t836 = c->docstring;
    c->docstring = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t836);
#line 455 "src/ast.tr"
    { void* _cfn_t838 = (void*)((void*)List_TrStr_new()); void* _cfo_t838 = (void*)(c->region_params); c->region_params = (List_TrStr*)_cfn_t838; _tr_ar_coll(_cfo_t838, ({ static const _TrDropDesc _tdd_t837 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t837; })); }
#line 456 "src/ast.tr"
    return c;
}

__attribute__((malloc,returns_nonnull,hot)) VariantDef* VariantDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 464 "src/ast.tr"
    VariantDef* v = ((VariantDef*)_tr_obj_alloc(sizeof(VariantDef)));
#line 465 "src/ast.tr"
    TrStr _sfo_t839 = v->name;
    v->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t839);
#line 466 "src/ast.tr"
    { void* _cfn_t842 = (void*)((void*)List_ptr_new()); void* _cfo_t842 = (void*)(v->fields); v->fields = (List_ptr*)_cfn_t842; _tr_ar_coll(_cfo_t842, ({ static const _TrDropDesc _tdd_t840 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t841 = {_TR_DK_LIST_PTR, &_tdd_t840, 0}; &_tdd_t841; })); }
#line 467 "src/ast.tr"
    return v;
}

__attribute__((malloc,returns_nonnull,hot)) EnumDef* EnumDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 483 "src/ast.tr"
    EnumDef* e = ((EnumDef*)_tr_obj_alloc(sizeof(EnumDef)));
#line 484 "src/ast.tr"
    TrStr _sfo_t843 = e->name;
    e->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t843);
#line 485 "src/ast.tr"
    { void* _cfn_t845 = (void*)((void*)List_TrStr_new()); void* _cfo_t845 = (void*)(e->generics); e->generics = (List_TrStr*)_cfn_t845; _tr_ar_coll(_cfo_t845, ({ static const _TrDropDesc _tdd_t844 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t844; })); }
#line 486 "src/ast.tr"
    { void* _cfn_t847 = (void*)((void*)List_TrStr_new()); void* _cfo_t847 = (void*)(e->iface_names); e->iface_names = (List_TrStr*)_cfn_t847; _tr_ar_coll(_cfo_t847, ({ static const _TrDropDesc _tdd_t846 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t846; })); }
#line 487 "src/ast.tr"
    { void* _cfn_t850 = (void*)((void*)List_ptr_new()); void* _cfo_t850 = (void*)(e->variants); e->variants = (List_ptr*)_cfn_t850; _tr_ar_coll(_cfo_t850, ({ static const _TrDropDesc _tdd_t848 = {_TR_DK_OBJ, 0, _trdrop_VariantDef}; static const _TrDropDesc _tdd_t849 = {_TR_DK_LIST_PTR, &_tdd_t848, 0}; &_tdd_t849; })); }
#line 488 "src/ast.tr"
    { void* _cfn_t852 = (void*)((void*)List_ptr_new()); void* _cfo_t852 = (void*)(e->methods); e->methods = (List_ptr*)_cfn_t852; _tr_ar_coll(_cfo_t852, ({ static const _TrDropDesc _tdd_t851 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t851; })); }
#line 489 "src/ast.tr"
    { void* _cfn_t855 = (void*)((void*)List_ptr_new()); void* _cfo_t855 = (void*)(e->decorators); e->decorators = (List_ptr*)_cfn_t855; _tr_ar_coll(_cfo_t855, ({ static const _TrDropDesc _tdd_t853 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t854 = {_TR_DK_LIST_PTR, &_tdd_t853, 0}; &_tdd_t854; })); }
#line 490 "src/ast.tr"
    e->is_public = false;
#line 491 "src/ast.tr"
    e->line = 0LL;
#line 492 "src/ast.tr"
    { void* _cfn_t857 = (void*)((void*)List_TrStr_new()); void* _cfo_t857 = (void*)(e->region_params); e->region_params = (List_TrStr*)_cfn_t857; _tr_ar_coll(_cfo_t857, ({ static const _TrDropDesc _tdd_t856 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t856; })); }
#line 493 "src/ast.tr"
    return e;
}

__attribute__((malloc,returns_nonnull,hot)) InterfaceDef* InterfaceDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 507 "src/ast.tr"
    InterfaceDef* i = ((InterfaceDef*)_tr_obj_alloc(sizeof(InterfaceDef)));
#line 508 "src/ast.tr"
    TrStr _sfo_t858 = i->name;
    i->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t858);
#line 509 "src/ast.tr"
    { void* _cfn_t860 = (void*)((void*)List_TrStr_new()); void* _cfo_t860 = (void*)(i->generics); i->generics = (List_TrStr*)_cfn_t860; _tr_ar_coll(_cfo_t860, ({ static const _TrDropDesc _tdd_t859 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t859; })); }
#line 510 "src/ast.tr"
    { void* _cfn_t862 = (void*)((void*)List_ptr_new()); void* _cfo_t862 = (void*)(i->methods); i->methods = (List_ptr*)_cfn_t862; _tr_ar_coll(_cfo_t862, ({ static const _TrDropDesc _tdd_t861 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t861; })); }
#line 511 "src/ast.tr"
    i->is_public = false;
#line 512 "src/ast.tr"
    i->line = 0LL;
#line 513 "src/ast.tr"
    { void* _cfn_t865 = (void*)((void*)List_ptr_new()); void* _cfo_t865 = (void*)(i->decorators); i->decorators = (List_ptr*)_cfn_t865; _tr_ar_coll(_cfo_t865, ({ static const _TrDropDesc _tdd_t863 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t864 = {_TR_DK_LIST_PTR, &_tdd_t863, 0}; &_tdd_t864; })); }
#line 514 "src/ast.tr"
    { void* _cfn_t867 = (void*)((void*)List_TrStr_new()); void* _cfo_t867 = (void*)(i->region_params); i->region_params = (List_TrStr*)_cfn_t867; _tr_ar_coll(_cfo_t867, ({ static const _TrDropDesc _tdd_t866 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t866; })); }
#line 515 "src/ast.tr"
    return i;
}

__attribute__((malloc,returns_nonnull,hot)) ImportItem* ImportItem_init(TrStr name) {
#line 523 "src/ast.tr"
    ImportItem* it = ((ImportItem*)_tr_obj_alloc(sizeof(ImportItem)));
#line 524 "src/ast.tr"
    TrStr _sfo_t868 = it->name;
    it->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t868);
#line 525 "src/ast.tr"
    TrStr _sfo_t869 = it->alias;
    it->alias = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t869);
#line 526 "src/ast.tr"
    return it;
}

__attribute__((malloc,returns_nonnull,hot)) Program* Program_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 547 "src/ast.tr"
    Program* p = ((Program*)_tr_obj_alloc(sizeof(Program)));
#line 548 "src/ast.tr"
    { void* _cfn_t871 = (void*)((void*)List_ptr_new()); void* _cfo_t871 = (void*)(p->decls); p->decls = (List_ptr*)_cfn_t871; _tr_ar_coll(_cfo_t871, ({ static const _TrDropDesc _tdd_t870 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t870; })); }
#line 549 "src/ast.tr"
    return p;
}

__attribute__((hot)) void Program_push(Program* self, Decl* d) {
#line 552 "src/ast.tr"
    List_ptr_append(self->decls, d);
}

__attribute__((hot)) long long Program_len(Program* self) {
#line 555 "src/ast.tr"
    return self->decls->len;
}

__attribute__((hot)) Decl* Program_get(Program* self, long long i) {
#line 558 "src/ast.tr"
    return ((Decl*)List_ptr_get(self->decls, i));
}

__attribute__((hot)) TrStr unify_generic(AstType* pty, AstType* aty, TrStr gp) {
#line 566 "src/ast.tr"
    if (_tr_str_eqv((pty->name), (gp))) {
#line 567 "src/ast.tr"
        if (((_tr_str_eqv((aty->name), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((aty->name), (_tr_str_lit_len("void", 4LL)))) || _tr_str_eqv((aty->name), (gp)))) {
#line 567 "src/ast.tr"
            return _tr_str_lit_len("", 0LL);
        }
#line 568 "src/ast.tr"
        return _tr_str_retain(aty->name);
    }
#line 569 "src/ast.tr"
    if (((pty->args->len == 0LL) || (!_tr_str_eqv((pty->name), (aty->name))))) {
#line 569 "src/ast.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 570 "src/ast.tr"
    long long i = 0LL;
#line 571 "src/ast.tr"
    while (((i < pty->args->len) && (i < aty->args->len))) {
#line 572 "src/ast.tr"
        TrStr r = ({ __auto_type _ord_t872 = (_TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, i)))); __auto_type _wr = (unify_generic(_ord_t872, _TR_PTR_DEREF(((AstType**)List_ptr_get(aty->args, i))), gp)); _wr; });
#line 573 "src/ast.tr"
        if ((!_tr_str_eqv((r), (_tr_str_lit_len("", 0LL))))) {
#line 573 "src/ast.tr"
            TrStr _trret13 = _tr_str_retain(r);
            _tr_str_release(r);
            return _trret13;
        }
#line 574 "src/ast.tr"
        i = (i + 1LL);
        _tr_str_release(r);
    }
#line 575 "src/ast.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) bool type_mentions(AstType* ty, TrStr gp) {
#line 579 "src/ast.tr"
    if (_tr_str_eqv((ty->name), (gp))) {
#line 579 "src/ast.tr"
        return true;
    }
#line 580 "src/ast.tr"
    long long i = 0LL;
#line 581 "src/ast.tr"
    while ((i < ty->args->len)) {
#line 582 "src/ast.tr"
        if (type_mentions(_TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i))), gp)) {
#line 582 "src/ast.tr"
            return true;
        }
#line 583 "src/ast.tr"
        i = (i + 1LL);
    }
#line 584 "src/ast.tr"
    return false;
}

__attribute__((hot)) void _dummy_instantiations() {
#line 587 "src/ast.tr"
    List_ptr* v1 = (void*)List_ptr_new();
#line 588 "src/ast.tr"
    List_ptr* v2 = (void*)List_ptr_new();
#line 589 "src/ast.tr"
    List_Pattern* v3 = (void*)List_Pattern_new();
#line 590 "src/ast.tr"
    List_ptr* v4 = (void*)List_ptr_new();
#line 591 "src/ast.tr"
    List_ptr* v5 = (void*)List_ptr_new();
#line 592 "src/ast.tr"
    List_ptr* v6 = (void*)List_ptr_new();
#line 593 "src/ast.tr"
    List_ptr* v7 = (void*)List_ptr_new();
#line 594 "src/ast.tr"
    List_ptr* v8 = (void*)List_ptr_new();
#line 595 "src/ast.tr"
    List_ptr* v9 = (void*)List_ptr_new();
#line 596 "src/ast.tr"
    List_ptr* v10 = (void*)List_ptr_new();
#line 597 "src/ast.tr"
    List_ptr* v11 = (void*)List_ptr_new();
#line 598 "src/ast.tr"
    List_ptr* v12 = (void*)List_ptr_new();
    List_ptr_free_obj(v4, _trdrop_ImportItem);
    List_ptr_free_obj(v5, _trdrop_Decorator);
    List_ptr_free_obj(v6, _trdrop_Param);
    List_ptr_free_obj(v7, _trdrop_VariantDef);
    List_ptr_free(v8);
    List_ptr_free_obj(v9, _trdrop_FieldDef);
    List_ptr_free(v1);
    List_ptr_free(v2);
    List_Pattern_free(v3);
    List_ptr_free(v10);
    List_ptr_free(v11);
    List_ptr_free(v12);
}

