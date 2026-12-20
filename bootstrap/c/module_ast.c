#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) AstType* AstType_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 35 "src/ast.tr"
    AstType* t = ((AstType*)_tr_obj_alloc(sizeof(AstType)));
#line 36 "src/ast.tr"
    t->name = _tr_str_retain(name);
#line 37 "src/ast.tr"
    { void* _cfn_t806 = (void*)((void*)List_ptr_new()); void* _cfo_t806 = (void*)(t->args); t->args = (List_ptr*)_cfn_t806; _tr_ar_coll(_cfo_t806, ({ static const _TrDropDesc _tdd_t805 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t805; })); }
#line 38 "src/ast.tr"
    t->from_param = _tr_str_lit_len("", 0LL);
#line 39 "src/ast.tr"
    { void* _cfn_t808 = (void*)((void*)List_TrStr_new()); void* _cfo_t808 = (void*)(t->from_regions); t->from_regions = (List_TrStr*)_cfn_t808; _tr_ar_coll(_cfo_t808, ({ static const _TrDropDesc _tdd_t807 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t807; })); }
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
    { void* _cfn_t810 = (void*)((void*)List_ptr_new()); void* _cfo_t810 = (void*)(t->args); t->args = (List_ptr*)_cfn_t810; _tr_ar_coll(_cfo_t810, ({ static const _TrDropDesc _tdd_t809 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t809; })); }
#line 52 "src/ast.tr"
    List_ptr_append(t->args, arg);
#line 53 "src/ast.tr"
    t->from_param = _tr_str_lit_len("", 0LL);
#line 54 "src/ast.tr"
    { void* _cfn_t812 = (void*)((void*)List_TrStr_new()); void* _cfo_t812 = (void*)(t->from_regions); t->from_regions = (List_TrStr*)_cfn_t812; _tr_ar_coll(_cfo_t812, ({ static const _TrDropDesc _tdd_t811 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t811; })); }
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
    TrStr _sfo_t813 = g->target;
    g->target = _tr_str_retain(target);
    _tr_str_release(_sfo_t813);
#line 69 "src/ast.tr"
    { void* _cfn_t815 = (void*)((void*)List_ptr_new()); void* _cfo_t815 = (void*)(g->bounds); g->bounds = (List_ptr*)_cfn_t815; _tr_ar_coll(_cfo_t815, ({ static const _TrDropDesc _tdd_t814 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t814; })); }
#line 70 "src/ast.tr"
    return g;
}

__attribute__((malloc,returns_nonnull,hot)) Decorator* Decorator_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 80 "src/ast.tr"
    Decorator* d = ((Decorator*)_tr_obj_alloc(sizeof(Decorator)));
#line 81 "src/ast.tr"
    TrStr _sfo_t816 = d->name;
    d->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t816);
#line 82 "src/ast.tr"
    { void* _cfn_t818 = (void*)((void*)List_ptr_new()); void* _cfo_t818 = (void*)(d->args); d->args = (List_ptr*)_cfn_t818; _tr_ar_coll(_cfo_t818, ({ static const _TrDropDesc _tdd_t817 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t817; })); }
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
    { void* _cfn_t820 = (void*)((void*)List_ptr_new()); void* _cfo_t820 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t820; _tr_ar_coll(_cfo_t820, ({ static const _TrDropDesc _tdd_t819 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t819; })); }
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
    TrStr _sfo_t821 = p->text;
    p->text = _tr_str_retain(s);
    _tr_str_release(_sfo_t821);
#line 164 "src/ast.tr"
    p->text_len = blen;
#line 165 "src/ast.tr"
    p->expr = (Expr*)(0LL);
#line 166 "src/ast.tr"
    TrStr _sfo_t822 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t822);
#line 167 "src/ast.tr"
    { void* _cfn_t824 = (void*)((void*)List_ptr_new()); void* _cfo_t824 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t824; _tr_ar_coll(_cfo_t824, ({ static const _TrDropDesc _tdd_t823 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t823; })); }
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
    TrStr _sfo_t825 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t825);
#line 174 "src/ast.tr"
    p->text_len = 0LL;
#line 175 "src/ast.tr"
    p->expr = e;
#line 176 "src/ast.tr"
    TrStr _sfo_t826 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t826);
#line 177 "src/ast.tr"
    { void* _cfn_t828 = (void*)((void*)List_ptr_new()); void* _cfo_t828 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t828; _tr_ar_coll(_cfo_t828, ({ static const _TrDropDesc _tdd_t827 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t827; })); }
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
    TrStr _sfo_t829 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t829);
#line 184 "src/ast.tr"
    p->text_len = 0LL;
#line 185 "src/ast.tr"
    p->expr = e;
#line 186 "src/ast.tr"
    TrStr _sfo_t830 = p->fmt_spec;
    p->fmt_spec = _tr_str_retain(spec);
    _tr_str_release(_sfo_t830);
#line 187 "src/ast.tr"
    { void* _cfn_t832 = (void*)((void*)List_ptr_new()); void* _cfo_t832 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t832; _tr_ar_coll(_cfo_t832, ({ static const _TrDropDesc _tdd_t831 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t831; })); }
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
    { void* _cfn_t834 = (void*)((void*)List_ptr_new()); void* _cfo_t834 = (void*)(b->stmts); b->stmts = (List_ptr*)_cfn_t834; _tr_ar_coll(_cfo_t834, ({ static const _TrDropDesc _tdd_t833 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t833; })); }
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
    TrStr _sfo_t835 = p->name;
    p->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t835);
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
    { void* _cfn_t837 = (void*)((void*)List_TrStr_new()); void* _cfo_t837 = (void*)(f->generics); f->generics = (List_TrStr*)_cfn_t837; _tr_ar_coll(_cfo_t837, ({ static const _TrDropDesc _tdd_t836 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t836; })); }
#line 389 "src/ast.tr"
    { void* _cfn_t840 = (void*)((void*)List_ptr_new()); void* _cfo_t840 = (void*)(f->params); f->params = (List_ptr*)_cfn_t840; _tr_ar_coll(_cfo_t840, ({ static const _TrDropDesc _tdd_t838 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t839 = {_TR_DK_LIST_PTR, &_tdd_t838, 0}; &_tdd_t839; })); }
#line 390 "src/ast.tr"
    f->ret_ty = (AstType**)(0LL);
#line 391 "src/ast.tr"
    f->throws_ty = (AstType**)(0LL);
#line 392 "src/ast.tr"
    { void* _cfn_t843 = (void*)((void*)List_ptr_new()); void* _cfo_t843 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t843; _tr_ar_coll(_cfo_t843, ({ static const _TrDropDesc _tdd_t841 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t842 = {_TR_DK_LIST_PTR, &_tdd_t841, 0}; &_tdd_t842; })); }
#line 393 "src/ast.tr"
    { void* _cfn_t846 = (void*)((void*)List_ptr_new()); void* _cfo_t846 = (void*)(f->constraints); f->constraints = (List_ptr*)_cfn_t846; _tr_ar_coll(_cfo_t846, ({ static const _TrDropDesc _tdd_t844 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t845 = {_TR_DK_LIST_PTR, &_tdd_t844, 0}; &_tdd_t845; })); }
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
    { void* _cfn_t848 = (void*)((void*)List_TrStr_new()); void* _cfo_t848 = (void*)(f->outlives_a); f->outlives_a = (List_TrStr*)_cfn_t848; _tr_ar_coll(_cfo_t848, ({ static const _TrDropDesc _tdd_t847 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t847; })); }
#line 405 "src/ast.tr"
    { void* _cfn_t850 = (void*)((void*)List_TrStr_new()); void* _cfo_t850 = (void*)(f->outlives_b); f->outlives_b = (List_TrStr*)_cfn_t850; _tr_ar_coll(_cfo_t850, ({ static const _TrDropDesc _tdd_t849 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t849; })); }
#line 406 "src/ast.tr"
    return f;
}

__attribute__((malloc,returns_nonnull,hot)) FieldDef* FieldDef_init(TrStr name, AstType** ty) {
#line 416 "src/ast.tr"
    FieldDef* fd = ((FieldDef*)_tr_obj_alloc(sizeof(FieldDef)));
#line 417 "src/ast.tr"
    TrStr _sfo_t851 = fd->name;
    fd->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t851);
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
    TrStr _sfo_t852 = c->name;
    c->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t852);
#line 443 "src/ast.tr"
    { void* _cfn_t854 = (void*)((void*)List_TrStr_new()); void* _cfo_t854 = (void*)(c->generics); c->generics = (List_TrStr*)_cfn_t854; _tr_ar_coll(_cfo_t854, ({ static const _TrDropDesc _tdd_t853 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t853; })); }
#line 444 "src/ast.tr"
    { void* _cfn_t856 = (void*)((void*)List_TrStr_new()); void* _cfo_t856 = (void*)(c->base_classes); c->base_classes = (List_TrStr*)_cfn_t856; _tr_ar_coll(_cfo_t856, ({ static const _TrDropDesc _tdd_t855 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t855; })); }
#line 445 "src/ast.tr"
    { void* _cfn_t858 = (void*)((void*)List_TrStr_new()); void* _cfo_t858 = (void*)(c->iface_names); c->iface_names = (List_TrStr*)_cfn_t858; _tr_ar_coll(_cfo_t858, ({ static const _TrDropDesc _tdd_t857 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t857; })); }
#line 446 "src/ast.tr"
    { void* _cfn_t860 = (void*)((void*)List_ptr_new()); void* _cfo_t860 = (void*)(c->iface_targs); c->iface_targs = (List_ptr*)_cfn_t860; _tr_ar_coll(_cfo_t860, ({ static const _TrDropDesc _tdd_t859 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t859; })); }
#line 447 "src/ast.tr"
    { void* _cfn_t863 = (void*)((void*)List_ptr_new()); void* _cfo_t863 = (void*)(c->fields); c->fields = (List_ptr*)_cfn_t863; _tr_ar_coll(_cfo_t863, ({ static const _TrDropDesc _tdd_t861 = {_TR_DK_OBJ, 0, _trdrop_FieldDef}; static const _TrDropDesc _tdd_t862 = {_TR_DK_LIST_PTR, &_tdd_t861, 0}; &_tdd_t862; })); }
#line 448 "src/ast.tr"
    { void* _cfn_t865 = (void*)((void*)List_ptr_new()); void* _cfo_t865 = (void*)(c->methods); c->methods = (List_ptr*)_cfn_t865; _tr_ar_coll(_cfo_t865, ({ static const _TrDropDesc _tdd_t864 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t864; })); }
#line 449 "src/ast.tr"
    { void* _cfn_t868 = (void*)((void*)List_ptr_new()); void* _cfo_t868 = (void*)(c->decorators); c->decorators = (List_ptr*)_cfn_t868; _tr_ar_coll(_cfo_t868, ({ static const _TrDropDesc _tdd_t866 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t867 = {_TR_DK_LIST_PTR, &_tdd_t866, 0}; &_tdd_t867; })); }
#line 450 "src/ast.tr"
    { void* _cfn_t871 = (void*)((void*)List_ptr_new()); void* _cfo_t871 = (void*)(c->constraints); c->constraints = (List_ptr*)_cfn_t871; _tr_ar_coll(_cfo_t871, ({ static const _TrDropDesc _tdd_t869 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t870 = {_TR_DK_LIST_PTR, &_tdd_t869, 0}; &_tdd_t870; })); }
#line 451 "src/ast.tr"
    c->is_public = false;
#line 452 "src/ast.tr"
    c->is_class = true;
#line 453 "src/ast.tr"
    c->line = 0LL;
#line 454 "src/ast.tr"
    TrStr _sfo_t872 = c->docstring;
    c->docstring = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t872);
#line 455 "src/ast.tr"
    { void* _cfn_t874 = (void*)((void*)List_TrStr_new()); void* _cfo_t874 = (void*)(c->region_params); c->region_params = (List_TrStr*)_cfn_t874; _tr_ar_coll(_cfo_t874, ({ static const _TrDropDesc _tdd_t873 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t873; })); }
#line 456 "src/ast.tr"
    return c;
}

__attribute__((malloc,returns_nonnull,hot)) VariantDef* VariantDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 464 "src/ast.tr"
    VariantDef* v = ((VariantDef*)_tr_obj_alloc(sizeof(VariantDef)));
#line 465 "src/ast.tr"
    TrStr _sfo_t875 = v->name;
    v->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t875);
#line 466 "src/ast.tr"
    { void* _cfn_t878 = (void*)((void*)List_ptr_new()); void* _cfo_t878 = (void*)(v->fields); v->fields = (List_ptr*)_cfn_t878; _tr_ar_coll(_cfo_t878, ({ static const _TrDropDesc _tdd_t876 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t877 = {_TR_DK_LIST_PTR, &_tdd_t876, 0}; &_tdd_t877; })); }
#line 467 "src/ast.tr"
    return v;
}

__attribute__((malloc,returns_nonnull,hot)) EnumDef* EnumDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 483 "src/ast.tr"
    EnumDef* e = ((EnumDef*)_tr_obj_alloc(sizeof(EnumDef)));
#line 484 "src/ast.tr"
    TrStr _sfo_t879 = e->name;
    e->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t879);
#line 485 "src/ast.tr"
    { void* _cfn_t881 = (void*)((void*)List_TrStr_new()); void* _cfo_t881 = (void*)(e->generics); e->generics = (List_TrStr*)_cfn_t881; _tr_ar_coll(_cfo_t881, ({ static const _TrDropDesc _tdd_t880 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t880; })); }
#line 486 "src/ast.tr"
    { void* _cfn_t883 = (void*)((void*)List_TrStr_new()); void* _cfo_t883 = (void*)(e->iface_names); e->iface_names = (List_TrStr*)_cfn_t883; _tr_ar_coll(_cfo_t883, ({ static const _TrDropDesc _tdd_t882 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t882; })); }
#line 487 "src/ast.tr"
    { void* _cfn_t886 = (void*)((void*)List_ptr_new()); void* _cfo_t886 = (void*)(e->variants); e->variants = (List_ptr*)_cfn_t886; _tr_ar_coll(_cfo_t886, ({ static const _TrDropDesc _tdd_t884 = {_TR_DK_OBJ, 0, _trdrop_VariantDef}; static const _TrDropDesc _tdd_t885 = {_TR_DK_LIST_PTR, &_tdd_t884, 0}; &_tdd_t885; })); }
#line 488 "src/ast.tr"
    { void* _cfn_t888 = (void*)((void*)List_ptr_new()); void* _cfo_t888 = (void*)(e->methods); e->methods = (List_ptr*)_cfn_t888; _tr_ar_coll(_cfo_t888, ({ static const _TrDropDesc _tdd_t887 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t887; })); }
#line 489 "src/ast.tr"
    { void* _cfn_t891 = (void*)((void*)List_ptr_new()); void* _cfo_t891 = (void*)(e->decorators); e->decorators = (List_ptr*)_cfn_t891; _tr_ar_coll(_cfo_t891, ({ static const _TrDropDesc _tdd_t889 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t890 = {_TR_DK_LIST_PTR, &_tdd_t889, 0}; &_tdd_t890; })); }
#line 490 "src/ast.tr"
    e->is_public = false;
#line 491 "src/ast.tr"
    e->line = 0LL;
#line 492 "src/ast.tr"
    { void* _cfn_t893 = (void*)((void*)List_TrStr_new()); void* _cfo_t893 = (void*)(e->region_params); e->region_params = (List_TrStr*)_cfn_t893; _tr_ar_coll(_cfo_t893, ({ static const _TrDropDesc _tdd_t892 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t892; })); }
#line 493 "src/ast.tr"
    return e;
}

__attribute__((malloc,returns_nonnull,hot)) InterfaceDef* InterfaceDef_init(TrStr name) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 507 "src/ast.tr"
    InterfaceDef* i = ((InterfaceDef*)_tr_obj_alloc(sizeof(InterfaceDef)));
#line 508 "src/ast.tr"
    TrStr _sfo_t894 = i->name;
    i->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t894);
#line 509 "src/ast.tr"
    { void* _cfn_t896 = (void*)((void*)List_TrStr_new()); void* _cfo_t896 = (void*)(i->generics); i->generics = (List_TrStr*)_cfn_t896; _tr_ar_coll(_cfo_t896, ({ static const _TrDropDesc _tdd_t895 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t895; })); }
#line 510 "src/ast.tr"
    { void* _cfn_t898 = (void*)((void*)List_ptr_new()); void* _cfo_t898 = (void*)(i->methods); i->methods = (List_ptr*)_cfn_t898; _tr_ar_coll(_cfo_t898, ({ static const _TrDropDesc _tdd_t897 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t897; })); }
#line 511 "src/ast.tr"
    i->is_public = false;
#line 512 "src/ast.tr"
    i->line = 0LL;
#line 513 "src/ast.tr"
    { void* _cfn_t901 = (void*)((void*)List_ptr_new()); void* _cfo_t901 = (void*)(i->decorators); i->decorators = (List_ptr*)_cfn_t901; _tr_ar_coll(_cfo_t901, ({ static const _TrDropDesc _tdd_t899 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t900 = {_TR_DK_LIST_PTR, &_tdd_t899, 0}; &_tdd_t900; })); }
#line 514 "src/ast.tr"
    { void* _cfn_t903 = (void*)((void*)List_TrStr_new()); void* _cfo_t903 = (void*)(i->region_params); i->region_params = (List_TrStr*)_cfn_t903; _tr_ar_coll(_cfo_t903, ({ static const _TrDropDesc _tdd_t902 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t902; })); }
#line 515 "src/ast.tr"
    return i;
}

__attribute__((malloc,returns_nonnull,hot)) ImportItem* ImportItem_init(TrStr name) {
#line 523 "src/ast.tr"
    ImportItem* it = ((ImportItem*)_tr_obj_alloc(sizeof(ImportItem)));
#line 524 "src/ast.tr"
    TrStr _sfo_t904 = it->name;
    it->name = _tr_str_retain(name);
    _tr_str_release(_sfo_t904);
#line 525 "src/ast.tr"
    TrStr _sfo_t905 = it->alias;
    it->alias = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t905);
#line 526 "src/ast.tr"
    return it;
}

__attribute__((malloc,returns_nonnull,hot)) Program* Program_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 547 "src/ast.tr"
    Program* p = ((Program*)_tr_obj_alloc(sizeof(Program)));
#line 548 "src/ast.tr"
    { void* _cfn_t907 = (void*)((void*)List_ptr_new()); void* _cfo_t907 = (void*)(p->decls); p->decls = (List_ptr*)_cfn_t907; _tr_ar_coll(_cfo_t907, ({ static const _TrDropDesc _tdd_t906 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t906; })); }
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
        TrStr r = ({ __auto_type _ord_t908 = (_TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, i)))); __auto_type _wr = (unify_generic(_ord_t908, _TR_PTR_DEREF(((AstType**)List_ptr_get(aty->args, i))), gp)); _wr; });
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

__attribute__((hot)) AstType** _aty_box(AstType* t) {
#line 578 "src/ast.tr"
    { /* unsafe block */
#line 579 "src/ast.tr"
        AstType** p = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 580 "src/ast.tr"
        (_TR_PTR_DEREF(p) = t);
#line 581 "src/ast.tr"
        return p;
    }
}

__attribute__((hot)) AstType* unify_generic_ty(AstType* pty, AstType* aty, TrStr gp) {
#line 586 "src/ast.tr"
    if (_tr_str_eqv((pty->name), (gp))) {
#line 587 "src/ast.tr"
        if (((_tr_str_eqv((aty->name), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((aty->name), (_tr_str_lit_len("void", 4LL)))) || _tr_str_eqv((aty->name), (gp)))) {
#line 587 "src/ast.tr"
            return AstType_init(_tr_str_lit_len("", 0LL));
        }
#line 588 "src/ast.tr"
        return aty;
    }
#line 589 "src/ast.tr"
    if (((pty->args->len == 0LL) || (!_tr_str_eqv((pty->name), (aty->name))))) {
#line 589 "src/ast.tr"
        return AstType_init(_tr_str_lit_len("", 0LL));
    }
#line 590 "src/ast.tr"
    long long i = 0LL;
#line 591 "src/ast.tr"
    while (((i < pty->args->len) && (i < aty->args->len))) {
#line 592 "src/ast.tr"
        AstType* r = ({ __auto_type _ord_t909 = (_TR_PTR_DEREF(((AstType**)List_ptr_get(pty->args, i)))); __auto_type _wr = (unify_generic_ty(_ord_t909, _TR_PTR_DEREF(((AstType**)List_ptr_get(aty->args, i))), gp)); _wr; });
#line 593 "src/ast.tr"
        if ((!_tr_str_eqv((r->name), (_tr_str_lit_len("", 0LL))))) {
#line 593 "src/ast.tr"
            return r;
        }
#line 594 "src/ast.tr"
        i = (i + 1LL);
    }
#line 595 "src/ast.tr"
    return AstType_init(_tr_str_lit_len("", 0LL));
}

__attribute__((hot)) AstType* subst_type_param(AstType* ty, TrStr gp, AstType* repl) {
#line 599 "src/ast.tr"
    if ((_tr_str_eqv((ty->name), (gp)) && (ty->args->len == 0LL))) {
#line 599 "src/ast.tr"
        return repl;
    }
#line 600 "src/ast.tr"
    if ((ty->args->len == 0LL)) {
#line 600 "src/ast.tr"
        return ty;
    }
#line 601 "src/ast.tr"
    AstType* r = ({ TrStr _apt_t910 = _tr_str_retain(ty->name); __auto_type _wr = (AstType_init(_apt_t910)); _tr_str_release(_apt_t910); _wr; });
#line 602 "src/ast.tr"
    long long i = 0LL;
#line 603 "src/ast.tr"
    while ((i < ty->args->len)) {
#line 604 "src/ast.tr"
        ({ __auto_type _ord_t911 = (_aty_box(subst_type_param(_TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i))), gp, repl))); List_ptr_append(r->args, _ord_t911); });
#line 605 "src/ast.tr"
        i = (i + 1LL);
    }
#line 606 "src/ast.tr"
    return r;
}

__attribute__((hot)) TrStr mangle_targ(AstType* ty) {
#line 611 "src/ast.tr"
    if ((ty->args->len == 0LL)) {
#line 611 "src/ast.tr"
        return _tr_str_retain(ty->name);
    }
#line 612 "src/ast.tr"
    TrStr r = _tr_strx_concatv((ty->name), (_tr_str_lit_len("_I_", 3LL)));
#line 613 "src/ast.tr"
    long long i = 0LL;
#line 614 "src/ast.tr"
    while ((i < ty->args->len)) {
#line 615 "src/ast.tr"
        if ((i > 0LL)) {
#line 615 "src/ast.tr"
            TrStr _strtmp_t913 = _tr_strx_concatv((r), (_tr_str_lit_len("_J_", 3LL)));
            _tr_str_release(r);
            r = _strtmp_t913;
        }
#line 616 "src/ast.tr"
        TrStr _strtmp_t915 = ({ TrStr _tr_cr = (mangle_targ(_TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i))))); TrStr _tr_cres = _tr_strx_concatv((r), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(r);
        r = _strtmp_t915;
#line 617 "src/ast.tr"
        i = (i + 1LL);
    }
#line 618 "src/ast.tr"
    TrStr _trret14 = _tr_strx_concatv((r), (_tr_str_lit_len("_E_", 3LL)));
    _tr_str_release(r);
    return _trret14;
}

__attribute__((hot)) List_TrStr* split_targs(TrStr s) {
#line 622 "src/ast.tr"
    List_TrStr* out = (void*)List_TrStr_new();
#line 623 "src/ast.tr"
    long long depth = 0LL;
#line 624 "src/ast.tr"
    long long start = 0LL;
#line 625 "src/ast.tr"
    long long i = 0LL;
#line 626 "src/ast.tr"
    long long n = _tr_str_lenv((s));
#line 627 "src/ast.tr"
    while ((i < n)) {
#line 628 "src/ast.tr"
        if ((((i + 3LL) <= n) && ({ TrStr _cmpa_t916 = (_tr_str_slicev((s), i, (i + 3LL))); TrStr _cmpb_t917 = (_tr_str_lit_len("_I_", 3LL)); _Bool _cmpr_t918 = _tr_str_eqv(_cmpa_t916, _cmpb_t917); _tr_str_release(_cmpa_t916); _cmpr_t918; }))) {
#line 629 "src/ast.tr"
            depth = (depth + 1LL);
#line 630 "src/ast.tr"
            i = (i + 3LL);
        } else if ((((i + 3LL) <= n) && ({ TrStr _cmpa_t919 = (_tr_str_slicev((s), i, (i + 3LL))); TrStr _cmpb_t920 = (_tr_str_lit_len("_E_", 3LL)); _Bool _cmpr_t921 = _tr_str_eqv(_cmpa_t919, _cmpb_t920); _tr_str_release(_cmpa_t919); _cmpr_t921; }))) {
#line 632 "src/ast.tr"
            depth = (depth - 1LL);
#line 633 "src/ast.tr"
            i = (i + 3LL);
        } else if (((((i + 3LL) <= n) && (depth > 0LL)) && ({ TrStr _cmpa_t922 = (_tr_str_slicev((s), i, (i + 3LL))); TrStr _cmpb_t923 = (_tr_str_lit_len("_J_", 3LL)); _Bool _cmpr_t924 = _tr_str_eqv(_cmpa_t922, _cmpb_t923); _tr_str_release(_cmpa_t922); _cmpr_t924; }))) {
#line 635 "src/ast.tr"
            i = (i + 3LL);
        } else if (((depth == 0LL) && ({ TrStr _cmpa_t925 = (_tr_str_slicev((s), i, (i + 1LL))); TrStr _cmpb_t926 = (_tr_str_lit_len("_", 1LL)); _Bool _cmpr_t927 = _tr_str_eqv(_cmpa_t925, _cmpb_t926); _tr_str_release(_cmpa_t925); _cmpr_t927; }))) {
#line 637 "src/ast.tr"
            ({ TrStr _at_t928 = (_tr_str_slicev((s), start, i)); List_TrStr_append(out, _at_t928); _tr_str_release(_at_t928); });
#line 638 "src/ast.tr"
            i = (i + 1LL);
#line 639 "src/ast.tr"
            start = i;
        } else {
#line 641 "src/ast.tr"
            i = (i + 1LL);
        }
    }
#line 642 "src/ast.tr"
    ({ TrStr _at_t929 = (_tr_str_slicev((s), start, n)); List_TrStr_append(out, _at_t929); _tr_str_release(_at_t929); });
#line 643 "src/ast.tr"
    return out;
}

__attribute__((hot)) AstType* decode_targ(TrStr s) {
#line 647 "src/ast.tr"
    long long n = _tr_str_lenv((s));
#line 648 "src/ast.tr"
    long long p = 0LL;
#line 649 "src/ast.tr"
    bool found = false;
#line 650 "src/ast.tr"
    while ((((p + 3LL) <= n) && (!found))) {
#line 651 "src/ast.tr"
        if (({ TrStr _cmpa_t930 = (_tr_str_slicev((s), p, (p + 3LL))); TrStr _cmpb_t931 = (_tr_str_lit_len("_I_", 3LL)); _Bool _cmpr_t932 = _tr_str_eqv(_cmpa_t930, _cmpb_t931); _tr_str_release(_cmpa_t930); _cmpr_t932; })) {
#line 651 "src/ast.tr"
            found = true;
        } else {
#line 652 "src/ast.tr"
            p = (p + 1LL);
        }
    }
#line 653 "src/ast.tr"
    if (((!found) || (n < (p + 6LL)))) {
#line 653 "src/ast.tr"
        return AstType_init(s);
    }
#line 654 "src/ast.tr"
    AstType* r = ({ TrStr _at_t933 = (_tr_str_slicev((s), 0LL, p)); __auto_type _wr = (AstType_init(_at_t933)); _tr_str_release(_at_t933); _wr; });
#line 655 "src/ast.tr"
    TrStr inner = _tr_str_slicev((s), (p + 3LL), (n - 3LL));
#line 656 "src/ast.tr"
    long long depth = 0LL;
#line 657 "src/ast.tr"
    long long start = 0LL;
#line 658 "src/ast.tr"
    long long i = 0LL;
#line 659 "src/ast.tr"
    long long m = _tr_str_lenv((inner));
#line 660 "src/ast.tr"
    while ((i < m)) {
#line 661 "src/ast.tr"
        if ((((i + 3LL) <= m) && ({ TrStr _cmpa_t934 = (_tr_str_slicev((inner), i, (i + 3LL))); TrStr _cmpb_t935 = (_tr_str_lit_len("_I_", 3LL)); _Bool _cmpr_t936 = _tr_str_eqv(_cmpa_t934, _cmpb_t935); _tr_str_release(_cmpa_t934); _cmpr_t936; }))) {
#line 662 "src/ast.tr"
            depth = (depth + 1LL);
#line 663 "src/ast.tr"
            i = (i + 3LL);
        } else if ((((i + 3LL) <= m) && ({ TrStr _cmpa_t937 = (_tr_str_slicev((inner), i, (i + 3LL))); TrStr _cmpb_t938 = (_tr_str_lit_len("_E_", 3LL)); _Bool _cmpr_t939 = _tr_str_eqv(_cmpa_t937, _cmpb_t938); _tr_str_release(_cmpa_t937); _cmpr_t939; }))) {
#line 665 "src/ast.tr"
            depth = (depth - 1LL);
#line 666 "src/ast.tr"
            i = (i + 3LL);
        } else if ((((depth == 0LL) && ((i + 3LL) <= m)) && ({ TrStr _cmpa_t940 = (_tr_str_slicev((inner), i, (i + 3LL))); TrStr _cmpb_t941 = (_tr_str_lit_len("_J_", 3LL)); _Bool _cmpr_t942 = _tr_str_eqv(_cmpa_t940, _cmpb_t941); _tr_str_release(_cmpa_t940); _cmpr_t942; }))) {
#line 668 "src/ast.tr"
            ({ TrStr _at_t943 = (_tr_str_slicev((inner), start, i)); __auto_type _ord_t944 = (_aty_box(decode_targ(_at_t943))); List_ptr_append(r->args, _ord_t944); _tr_str_release(_at_t943); });
#line 669 "src/ast.tr"
            i = (i + 3LL);
#line 670 "src/ast.tr"
            start = i;
        } else {
#line 672 "src/ast.tr"
            i = (i + 1LL);
        }
    }
#line 673 "src/ast.tr"
    ({ TrStr _at_t945 = (_tr_str_slicev((inner), start, m)); __auto_type _ord_t946 = (_aty_box(decode_targ(_at_t945))); List_ptr_append(r->args, _ord_t946); _tr_str_release(_at_t945); });
#line 674 "src/ast.tr"
    _tr_str_release(inner);
    return r;
}

__attribute__((hot)) bool type_mentions(AstType* ty, TrStr gp) {
#line 678 "src/ast.tr"
    if (_tr_str_eqv((ty->name), (gp))) {
#line 678 "src/ast.tr"
        return true;
    }
#line 679 "src/ast.tr"
    long long i = 0LL;
#line 680 "src/ast.tr"
    while ((i < ty->args->len)) {
#line 681 "src/ast.tr"
        if (type_mentions(_TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, i))), gp)) {
#line 681 "src/ast.tr"
            return true;
        }
#line 682 "src/ast.tr"
        i = (i + 1LL);
    }
#line 683 "src/ast.tr"
    return false;
}

__attribute__((hot)) void _dummy_instantiations() {
#line 686 "src/ast.tr"
    List_ptr* v1 = (void*)List_ptr_new();
#line 687 "src/ast.tr"
    List_ptr* v2 = (void*)List_ptr_new();
#line 688 "src/ast.tr"
    List_Pattern* v3 = (void*)List_Pattern_new();
#line 689 "src/ast.tr"
    List_ptr* v4 = (void*)List_ptr_new();
#line 690 "src/ast.tr"
    List_ptr* v5 = (void*)List_ptr_new();
#line 691 "src/ast.tr"
    List_ptr* v6 = (void*)List_ptr_new();
#line 692 "src/ast.tr"
    List_ptr* v7 = (void*)List_ptr_new();
#line 693 "src/ast.tr"
    List_ptr* v8 = (void*)List_ptr_new();
#line 694 "src/ast.tr"
    List_ptr* v9 = (void*)List_ptr_new();
#line 695 "src/ast.tr"
    List_ptr* v10 = (void*)List_ptr_new();
#line 696 "src/ast.tr"
    List_ptr* v11 = (void*)List_ptr_new();
#line 697 "src/ast.tr"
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

