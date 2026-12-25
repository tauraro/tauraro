#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) HirFStringPart* HirFStringPart_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 80 "src/hir.tr"
    HirFStringPart* p = ((HirFStringPart*)_tr_obj_alloc(sizeof(HirFStringPart)));
#line 81 "src/hir.tr"
    p->is_expr = false;
#line 82 "src/hir.tr"
    TrStr _sfo_t2257 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2257);
#line 83 "src/hir.tr"
    p->text_len = 0LL;
#line 84 "src/hir.tr"
    p->expr = (HirExpr*)(0LL);
#line 85 "src/hir.tr"
    TrStr _sfo_t2258 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2258);
#line 86 "src/hir.tr"
    { void* _cfn_t2260 = (void*)((void*)List_ptr_new()); void* _cfo_t2260 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t2260; _tr_ar_coll(_cfo_t2260, ({ static const _TrDropDesc _tdd_t2259 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2259; })); }
#line 87 "src/hir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) HirMatchArm* HirMatchArm_init(Pattern pat, HirBlock* body) {
#line 98 "src/hir.tr"
    HirMatchArm* a = ((HirMatchArm*)_tr_obj_alloc(sizeof(HirMatchArm)));
#line 99 "src/hir.tr"
    Pattern _ennew_t2261 = pat;
    Pattern_retain(&_ennew_t2261);
    Pattern _enold_t2262 = a->pat;
    a->pat = _ennew_t2261;
    Pattern_drop(&_enold_t2262);
#line 100 "src/hir.tr"
    HirBlock* _cltmp_t2263 = _tr_obj_retain(body);
    _tr_obj_release(a->body, _trdrop_HirBlock);
    a->body = _cltmp_t2263;
#line 101 "src/hir.tr"
    a->guard = (HirExpr*)(0LL);
#line 102 "src/hir.tr"
    return a;
}

__attribute__((malloc,returns_nonnull,hot)) HirBlock* HirBlock_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 152 "src/hir.tr"
    HirBlock* b = ((HirBlock*)_tr_obj_alloc(sizeof(HirBlock)));
#line 153 "src/hir.tr"
    { void* _cfn_t2265 = (void*)((void*)List_ptr_new()); void* _cfo_t2265 = (void*)(b->stmts); b->stmts = (List_ptr*)_cfn_t2265; _tr_ar_coll(_cfo_t2265, ({ static const _TrDropDesc _tdd_t2264 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2264; })); }
#line 154 "src/hir.tr"
    return b;
}

__attribute__((hot)) void HirBlock_push(HirBlock* self, HirStmt* s) {
#line 157 "src/hir.tr"
    List_ptr_append(self->stmts, s);
}

__attribute__((malloc,returns_nonnull,hot)) HirProgram* HirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 264 "src/hir.tr"
    HirProgram* p = ((HirProgram*)_tr_obj_alloc(sizeof(HirProgram)));
#line 265 "src/hir.tr"
    { void* _cfn_t2268 = (void*)((void*)List_ptr_new()); void* _cfo_t2268 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2268; _tr_ar_coll(_cfo_t2268, ({ static const _TrDropDesc _tdd_t2266 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2267 = {_TR_DK_LIST_PTR, &_tdd_t2266, 0}; &_tdd_t2267; })); }
#line 266 "src/hir.tr"
    { void* _cfn_t2271 = (void*)((void*)List_ptr_new()); void* _cfo_t2271 = (void*)(p->classes); p->classes = (List_ptr*)_cfn_t2271; _tr_ar_coll(_cfo_t2271, ({ static const _TrDropDesc _tdd_t2269 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t2270 = {_TR_DK_LIST_PTR, &_tdd_t2269, 0}; &_tdd_t2270; })); }
#line 267 "src/hir.tr"
    { void* _cfn_t2274 = (void*)((void*)List_ptr_new()); void* _cfo_t2274 = (void*)(p->enums); p->enums = (List_ptr*)_cfn_t2274; _tr_ar_coll(_cfo_t2274, ({ static const _TrDropDesc _tdd_t2272 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t2273 = {_TR_DK_LIST_PTR, &_tdd_t2272, 0}; &_tdd_t2273; })); }
#line 268 "src/hir.tr"
    { void* _cfn_t2277 = (void*)((void*)List_ptr_new()); void* _cfo_t2277 = (void*)(p->interfaces); p->interfaces = (List_ptr*)_cfn_t2277; _tr_ar_coll(_cfo_t2277, ({ static const _TrDropDesc _tdd_t2275 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t2276 = {_TR_DK_LIST_PTR, &_tdd_t2275, 0}; &_tdd_t2276; })); }
#line 269 "src/hir.tr"
    { void* _cfn_t2279 = (void*)((void*)List_ptr_new()); void* _cfo_t2279 = (void*)(p->top_level_stmts); p->top_level_stmts = (List_ptr*)_cfn_t2279; _tr_ar_coll(_cfo_t2279, ({ static const _TrDropDesc _tdd_t2278 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2278; })); }
#line 270 "src/hir.tr"
    { void* _cfn_t2282 = (void*)((void*)List_ptr_new()); void* _cfo_t2282 = (void*)(p->extern_funcs); p->extern_funcs = (List_ptr*)_cfn_t2282; _tr_ar_coll(_cfo_t2282, ({ static const _TrDropDesc _tdd_t2280 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2281 = {_TR_DK_LIST_PTR, &_tdd_t2280, 0}; &_tdd_t2281; })); }
#line 271 "src/hir.tr"
    { void* _cfn_t2285 = (void*)((void*)List_ptr_new()); void* _cfo_t2285 = (void*)(p->decorator_defs); p->decorator_defs = (List_ptr*)_cfn_t2285; _tr_ar_coll(_cfo_t2285, ({ static const _TrDropDesc _tdd_t2283 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2284 = {_TR_DK_LIST_PTR, &_tdd_t2283, 0}; &_tdd_t2284; })); }
#line 272 "src/hir.tr"
    { void* _cfn_t2287 = (void*)((void*)List_TrStr_new()); void* _cfo_t2287 = (void*)(p->type_alias_names); p->type_alias_names = (List_TrStr*)_cfn_t2287; _tr_ar_coll(_cfo_t2287, ({ static const _TrDropDesc _tdd_t2286 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2286; })); }
#line 273 "src/hir.tr"
    { void* _cfn_t2289 = (void*)((void*)List_ptr_new()); void* _cfo_t2289 = (void*)(p->type_alias_types); p->type_alias_types = (List_ptr*)_cfn_t2289; _tr_ar_coll(_cfo_t2289, ({ static const _TrDropDesc _tdd_t2288 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2288; })); }
#line 274 "src/hir.tr"
    { void* _cfn_t2291 = (void*)((void*)List_TrStr_new()); void* _cfo_t2291 = (void*)(p->borrow_params); p->borrow_params = (List_TrStr*)_cfn_t2291; _tr_ar_coll(_cfo_t2291, ({ static const _TrDropDesc _tdd_t2290 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2290; })); }
#line 275 "src/hir.tr"
    { void* _cfn_t2293 = (void*)((void*)List_TrStr_new()); void* _cfo_t2293 = (void*)(p->ret_owned_locals); p->ret_owned_locals = (List_TrStr*)_cfn_t2293; _tr_ar_coll(_cfo_t2293, ({ static const _TrDropDesc _tdd_t2292 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2292; })); }
#line 276 "src/hir.tr"
    { void* _cfn_t2295 = (void*)((void*)List_TrStr_new()); void* _cfo_t2295 = (void*)(p->freed_arg_locals); p->freed_arg_locals = (List_TrStr*)_cfn_t2295; _tr_ar_coll(_cfo_t2295, ({ static const _TrDropDesc _tdd_t2294 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2294; })); }
#line 277 "src/hir.tr"
    return p;
}

__attribute__((hot)) HirExpr* box_hirexpr(HirExpr e) {
#line 282 "src/hir.tr"
    { /* unsafe block */
#line 283 "src/hir.tr"
        HirExpr* p = ((HirExpr*)_tr_c_calloc((size_t)(1LL), sizeof(HirExpr)));
#line 284 "src/hir.tr"
        (_TR_PTR_DEREF(p) = e);
#line 285 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) HirStmt* box_hirstmt(HirStmt s) {
#line 288 "src/hir.tr"
    { /* unsafe block */
#line 289 "src/hir.tr"
        HirStmt* p = ((HirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(HirStmt)));
#line 290 "src/hir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 291 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) AstType* hir_expr_type(HirExpr* e) {
#line 294 "src/hir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 294 "src/hir.tr"
        return AstType_init(_tr_str_lit_len("void", 4LL));
    }
#line 295 "src/hir.tr"
    __auto_type _t2296 = _TR_PTR_DEREF(e);
    if (_t2296.tag == HirExpr_ELitInt) {
        __auto_type ty = _t2296.data.ELitInt.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitFloat) {
        __auto_type ty = _t2296.data.ELitFloat.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitStr) {
        __auto_type ty = _t2296.data.ELitStr.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitBytes) {
        __auto_type ty = _t2296.data.ELitBytes.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ERawStr) {
        __auto_type ty = _t2296.data.ERawStr.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitChar) {
        __auto_type ty = _t2296.data.ELitChar.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitBool) {
        __auto_type ty = _t2296.data.ELitBool.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELitNone) {
        __auto_type ty = _t2296.data.ELitNone.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EIdent) {
        __auto_type ty = _t2296.data.EIdent.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EBinOp) {
        __auto_type ty = _t2296.data.EBinOp.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EUnaryOp) {
        __auto_type ty = _t2296.data.EUnaryOp.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ECall) {
        __auto_type ty = _t2296.data.ECall.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EMethodCall) {
        __auto_type ty = _t2296.data.EMethodCall.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EPropAccess) {
        __auto_type ty = _t2296.data.EPropAccess.ty;
#line 313 "src/hir.tr"
        if ((_tr_str_eqv((ty->name), (_tr_str_lit_len("Bits", 4LL))) && (ty->args->len > 0LL))) {
#line 313 "src/hir.tr"
            return _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
        }
#line 314 "src/hir.tr"
        return ty;
    } else if (_t2296.tag == HirExpr_EIndex) {
        __auto_type ty = _t2296.data.EIndex.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ECast) {
        __auto_type ty = _t2296.data.ECast.target_ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EFString) {
        __auto_type ty = _t2296.data.EFString.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ETryExpr) {
        __auto_type ty = _t2296.data.ETryExpr.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EClosure) {
        __auto_type _cl_ps = _t2296.data.EClosure.params;
__auto_type _cl_ret = _t2296.data.EClosure.ret_ty;
#line 323 "src/hir.tr"
        AstType* _clt = AstType_init(_tr_str_lit_len("def", 3LL));
#line 324 "src/hir.tr"
        long long _cli = 0LL;
#line 325 "src/hir.tr"
        while ((_cli < _cl_ps->len)) {
#line 326 "src/hir.tr"
            { /* unsafe block */
#line 327 "src/hir.tr"
                AstType** _clp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 328 "src/hir.tr"
                (_TR_PTR_DEREF(_clp) = ((HirParam*)List_ptr_get(_cl_ps, _cli))->ty);
#line 329 "src/hir.tr"
                List_ptr_append(_clt->args, _clp);
            }
#line 330 "src/hir.tr"
            _cli = (_cli + 1LL);
        }
#line 331 "src/hir.tr"
        { /* unsafe block */
#line 332 "src/hir.tr"
            AstType** _clrp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 333 "src/hir.tr"
            (_TR_PTR_DEREF(_clrp) = _cl_ret);
#line 334 "src/hir.tr"
            List_ptr_append(_clt->args, _clrp);
        }
#line 335 "src/hir.tr"
        return _clt;
    } else if (_t2296.tag == HirExpr_ESuperMethodCall) {
        __auto_type ty = _t2296.data.ESuperMethodCall.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ESuperPropAccess) {
        __auto_type ty = _t2296.data.ESuperPropAccess.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EList) {
        __auto_type ty = _t2296.data.EList.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ESet) {
        __auto_type ty = _t2296.data.ESet.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EDict) {
        __auto_type ty = _t2296.data.EDict.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ETuple) {
        __auto_type ty = _t2296.data.ETuple.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EListComp) {
        __auto_type ty = _t2296.data.EListComp.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EGeneratorExpr) {
        __auto_type ty = _t2296.data.EGeneratorExpr.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ESlice) {
        __auto_type ty = _t2296.data.ESlice.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EAwait) {
        __auto_type ty = _t2296.data.EAwait.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EAwaitTimeout) {
        __auto_type ty = _t2296.data.EAwaitTimeout.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EYield) {
        __auto_type ty = _t2296.data.EYield.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ETry) {
        __auto_type ty = _t2296.data.ETry.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ERange) {
        __auto_type ty = _t2296.data.ERange.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ESizeOf) {
        __auto_type ty = _t2296.data.ESizeOf.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EIfElse) {
        __auto_type ty = _t2296.data.EIfElse.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EDo) {
        __auto_type ty = _t2296.data.EDo.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EMatchExpr) {
        __auto_type ty = _t2296.data.EMatchExpr.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_ELoop) {
        __auto_type ty = _t2296.data.ELoop.ty;
        return ty;
    } else if (_t2296.tag == HirExpr_EWhileExpr) {
        __auto_type ty = _t2296.data.EWhileExpr.ty;
        return ty;
    } else if (1) {
        __auto_type _ = _t2296;
#line 357 "src/hir.tr"
        /* pass */
    }
#line 358 "src/hir.tr"
    return AstType_init(_tr_str_lit_len("void", 4LL));
}

__attribute__((hot)) long long _tr_str_len(TrStr s) {
#line 361 "src/hir.tr"
    { /* unsafe block */
#line 362 "src/hir.tr"
        char* p = ((char*)(_tr_strz(s)));
#line 363 "src/hir.tr"
        long long i = 0LL;
#line 364 "src/hir.tr"
        while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))) != 0LL)) {
#line 365 "src/hir.tr"
            i = (i + 1LL);
        }
#line 366 "src/hir.tr"
        return i;
    }
}

