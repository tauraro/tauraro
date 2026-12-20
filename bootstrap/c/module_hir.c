#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) HirFStringPart* HirFStringPart_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 80 "src/hir.tr"
    HirFStringPart* p = ((HirFStringPart*)_tr_obj_alloc(sizeof(HirFStringPart)));
#line 81 "src/hir.tr"
    p->is_expr = false;
#line 82 "src/hir.tr"
    TrStr _sfo_t2072 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2072);
#line 83 "src/hir.tr"
    p->text_len = 0LL;
#line 84 "src/hir.tr"
    p->expr = (HirExpr*)(0LL);
#line 85 "src/hir.tr"
    TrStr _sfo_t2073 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t2073);
#line 86 "src/hir.tr"
    { void* _cfn_t2075 = (void*)((void*)List_ptr_new()); void* _cfo_t2075 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t2075; _tr_ar_coll(_cfo_t2075, ({ static const _TrDropDesc _tdd_t2074 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2074; })); }
#line 87 "src/hir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) HirMatchArm* HirMatchArm_init(Pattern pat, HirBlock* body) {
#line 98 "src/hir.tr"
    HirMatchArm* a = ((HirMatchArm*)_tr_obj_alloc(sizeof(HirMatchArm)));
#line 99 "src/hir.tr"
    a->pat = pat;
#line 100 "src/hir.tr"
    HirBlock* _cltmp_t2076 = _tr_obj_retain(body);
    _tr_obj_release(a->body, _trdrop_HirBlock);
    a->body = _cltmp_t2076;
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
    { void* _cfn_t2078 = (void*)((void*)List_ptr_new()); void* _cfo_t2078 = (void*)(b->stmts); b->stmts = (List_ptr*)_cfn_t2078; _tr_ar_coll(_cfo_t2078, ({ static const _TrDropDesc _tdd_t2077 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2077; })); }
#line 154 "src/hir.tr"
    return b;
}

__attribute__((hot)) void HirBlock_push(HirBlock* self, HirStmt* s) {
#line 157 "src/hir.tr"
    List_ptr_append(self->stmts, s);
}

__attribute__((malloc,returns_nonnull,hot)) HirProgram* HirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 256 "src/hir.tr"
    HirProgram* p = ((HirProgram*)_tr_obj_alloc(sizeof(HirProgram)));
#line 257 "src/hir.tr"
    { void* _cfn_t2081 = (void*)((void*)List_ptr_new()); void* _cfo_t2081 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2081; _tr_ar_coll(_cfo_t2081, ({ static const _TrDropDesc _tdd_t2079 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2080 = {_TR_DK_LIST_PTR, &_tdd_t2079, 0}; &_tdd_t2080; })); }
#line 258 "src/hir.tr"
    { void* _cfn_t2084 = (void*)((void*)List_ptr_new()); void* _cfo_t2084 = (void*)(p->classes); p->classes = (List_ptr*)_cfn_t2084; _tr_ar_coll(_cfo_t2084, ({ static const _TrDropDesc _tdd_t2082 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t2083 = {_TR_DK_LIST_PTR, &_tdd_t2082, 0}; &_tdd_t2083; })); }
#line 259 "src/hir.tr"
    { void* _cfn_t2087 = (void*)((void*)List_ptr_new()); void* _cfo_t2087 = (void*)(p->enums); p->enums = (List_ptr*)_cfn_t2087; _tr_ar_coll(_cfo_t2087, ({ static const _TrDropDesc _tdd_t2085 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t2086 = {_TR_DK_LIST_PTR, &_tdd_t2085, 0}; &_tdd_t2086; })); }
#line 260 "src/hir.tr"
    { void* _cfn_t2090 = (void*)((void*)List_ptr_new()); void* _cfo_t2090 = (void*)(p->interfaces); p->interfaces = (List_ptr*)_cfn_t2090; _tr_ar_coll(_cfo_t2090, ({ static const _TrDropDesc _tdd_t2088 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t2089 = {_TR_DK_LIST_PTR, &_tdd_t2088, 0}; &_tdd_t2089; })); }
#line 261 "src/hir.tr"
    { void* _cfn_t2092 = (void*)((void*)List_ptr_new()); void* _cfo_t2092 = (void*)(p->top_level_stmts); p->top_level_stmts = (List_ptr*)_cfn_t2092; _tr_ar_coll(_cfo_t2092, ({ static const _TrDropDesc _tdd_t2091 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2091; })); }
#line 262 "src/hir.tr"
    { void* _cfn_t2095 = (void*)((void*)List_ptr_new()); void* _cfo_t2095 = (void*)(p->extern_funcs); p->extern_funcs = (List_ptr*)_cfn_t2095; _tr_ar_coll(_cfo_t2095, ({ static const _TrDropDesc _tdd_t2093 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2094 = {_TR_DK_LIST_PTR, &_tdd_t2093, 0}; &_tdd_t2094; })); }
#line 263 "src/hir.tr"
    { void* _cfn_t2098 = (void*)((void*)List_ptr_new()); void* _cfo_t2098 = (void*)(p->decorator_defs); p->decorator_defs = (List_ptr*)_cfn_t2098; _tr_ar_coll(_cfo_t2098, ({ static const _TrDropDesc _tdd_t2096 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2097 = {_TR_DK_LIST_PTR, &_tdd_t2096, 0}; &_tdd_t2097; })); }
#line 264 "src/hir.tr"
    { void* _cfn_t2100 = (void*)((void*)List_TrStr_new()); void* _cfo_t2100 = (void*)(p->type_alias_names); p->type_alias_names = (List_TrStr*)_cfn_t2100; _tr_ar_coll(_cfo_t2100, ({ static const _TrDropDesc _tdd_t2099 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2099; })); }
#line 265 "src/hir.tr"
    { void* _cfn_t2102 = (void*)((void*)List_ptr_new()); void* _cfo_t2102 = (void*)(p->type_alias_types); p->type_alias_types = (List_ptr*)_cfn_t2102; _tr_ar_coll(_cfo_t2102, ({ static const _TrDropDesc _tdd_t2101 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2101; })); }
#line 266 "src/hir.tr"
    { void* _cfn_t2104 = (void*)((void*)List_TrStr_new()); void* _cfo_t2104 = (void*)(p->borrow_params); p->borrow_params = (List_TrStr*)_cfn_t2104; _tr_ar_coll(_cfo_t2104, ({ static const _TrDropDesc _tdd_t2103 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2103; })); }
#line 267 "src/hir.tr"
    return p;
}

__attribute__((hot)) HirExpr* box_hirexpr(HirExpr e) {
#line 272 "src/hir.tr"
    { /* unsafe block */
#line 273 "src/hir.tr"
        HirExpr* p = ((HirExpr*)_tr_c_calloc((size_t)(1LL), sizeof(HirExpr)));
#line 274 "src/hir.tr"
        (_TR_PTR_DEREF(p) = e);
#line 275 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) HirStmt* box_hirstmt(HirStmt s) {
#line 278 "src/hir.tr"
    { /* unsafe block */
#line 279 "src/hir.tr"
        HirStmt* p = ((HirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(HirStmt)));
#line 280 "src/hir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 281 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) AstType* hir_expr_type(HirExpr* e) {
#line 284 "src/hir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 284 "src/hir.tr"
        return AstType_init(_tr_str_lit_len("void", 4LL));
    }
#line 285 "src/hir.tr"
    __auto_type _t2105 = _TR_PTR_DEREF(e);
    if (_t2105.tag == HirExpr_ELitInt) {
        __auto_type ty = _t2105.data.ELitInt.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitFloat) {
        __auto_type ty = _t2105.data.ELitFloat.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitStr) {
        __auto_type ty = _t2105.data.ELitStr.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitBytes) {
        __auto_type ty = _t2105.data.ELitBytes.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ERawStr) {
        __auto_type ty = _t2105.data.ERawStr.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitChar) {
        __auto_type ty = _t2105.data.ELitChar.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitBool) {
        __auto_type ty = _t2105.data.ELitBool.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELitNone) {
        __auto_type ty = _t2105.data.ELitNone.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EIdent) {
        __auto_type ty = _t2105.data.EIdent.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EBinOp) {
        __auto_type ty = _t2105.data.EBinOp.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EUnaryOp) {
        __auto_type ty = _t2105.data.EUnaryOp.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ECall) {
        __auto_type ty = _t2105.data.ECall.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EMethodCall) {
        __auto_type ty = _t2105.data.EMethodCall.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EPropAccess) {
        __auto_type ty = _t2105.data.EPropAccess.ty;
#line 303 "src/hir.tr"
        if ((_tr_str_eqv((ty->name), (_tr_str_lit_len("Bits", 4LL))) && (ty->args->len > 0LL))) {
#line 303 "src/hir.tr"
            return _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
        }
#line 304 "src/hir.tr"
        return ty;
    } else if (_t2105.tag == HirExpr_EIndex) {
        __auto_type ty = _t2105.data.EIndex.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ECast) {
        __auto_type ty = _t2105.data.ECast.target_ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EFString) {
        __auto_type ty = _t2105.data.EFString.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ETryExpr) {
        __auto_type ty = _t2105.data.ETryExpr.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EClosure) {
        __auto_type _cl_ps = _t2105.data.EClosure.params;
__auto_type _cl_ret = _t2105.data.EClosure.ret_ty;
#line 313 "src/hir.tr"
        AstType* _clt = AstType_init(_tr_str_lit_len("def", 3LL));
#line 314 "src/hir.tr"
        long long _cli = 0LL;
#line 315 "src/hir.tr"
        while ((_cli < _cl_ps->len)) {
#line 316 "src/hir.tr"
            { /* unsafe block */
#line 317 "src/hir.tr"
                AstType** _clp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 318 "src/hir.tr"
                (_TR_PTR_DEREF(_clp) = ((HirParam*)List_ptr_get(_cl_ps, _cli))->ty);
#line 319 "src/hir.tr"
                List_ptr_append(_clt->args, _clp);
            }
#line 320 "src/hir.tr"
            _cli = (_cli + 1LL);
        }
#line 321 "src/hir.tr"
        { /* unsafe block */
#line 322 "src/hir.tr"
            AstType** _clrp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 323 "src/hir.tr"
            (_TR_PTR_DEREF(_clrp) = _cl_ret);
#line 324 "src/hir.tr"
            List_ptr_append(_clt->args, _clrp);
        }
#line 325 "src/hir.tr"
        return _clt;
    } else if (_t2105.tag == HirExpr_ESuperMethodCall) {
        __auto_type ty = _t2105.data.ESuperMethodCall.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ESuperPropAccess) {
        __auto_type ty = _t2105.data.ESuperPropAccess.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EList) {
        __auto_type ty = _t2105.data.EList.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ESet) {
        __auto_type ty = _t2105.data.ESet.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EDict) {
        __auto_type ty = _t2105.data.EDict.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ETuple) {
        __auto_type ty = _t2105.data.ETuple.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EListComp) {
        __auto_type ty = _t2105.data.EListComp.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EGeneratorExpr) {
        __auto_type ty = _t2105.data.EGeneratorExpr.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ESlice) {
        __auto_type ty = _t2105.data.ESlice.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EAwait) {
        __auto_type ty = _t2105.data.EAwait.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EAwaitTimeout) {
        __auto_type ty = _t2105.data.EAwaitTimeout.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EYield) {
        __auto_type ty = _t2105.data.EYield.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ETry) {
        __auto_type ty = _t2105.data.ETry.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ERange) {
        __auto_type ty = _t2105.data.ERange.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ESizeOf) {
        __auto_type ty = _t2105.data.ESizeOf.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EIfElse) {
        __auto_type ty = _t2105.data.EIfElse.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EDo) {
        __auto_type ty = _t2105.data.EDo.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EMatchExpr) {
        __auto_type ty = _t2105.data.EMatchExpr.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_ELoop) {
        __auto_type ty = _t2105.data.ELoop.ty;
        return ty;
    } else if (_t2105.tag == HirExpr_EWhileExpr) {
        __auto_type ty = _t2105.data.EWhileExpr.ty;
        return ty;
    } else if (1) {
        __auto_type _ = _t2105;
#line 347 "src/hir.tr"
        /* pass */
    }
#line 348 "src/hir.tr"
    return AstType_init(_tr_str_lit_len("void", 4LL));
}

__attribute__((hot)) long long _tr_str_len(TrStr s) {
#line 351 "src/hir.tr"
    { /* unsafe block */
#line 352 "src/hir.tr"
        char* p = ((char*)(_tr_strz(s)));
#line 353 "src/hir.tr"
        long long i = 0LL;
#line 354 "src/hir.tr"
        while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))) != 0LL)) {
#line 355 "src/hir.tr"
            i = (i + 1LL);
        }
#line 356 "src/hir.tr"
        return i;
    }
}

