#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) HirFStringPart* HirFStringPart_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 80 "src/hir.tr"
    HirFStringPart* p = ((HirFStringPart*)_tr_obj_alloc(sizeof(HirFStringPart)));
#line 81 "src/hir.tr"
    p->is_expr = false;
#line 82 "src/hir.tr"
    TrStr _sfo_t1995 = p->text;
    p->text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1995);
#line 83 "src/hir.tr"
    p->text_len = 0LL;
#line 84 "src/hir.tr"
    p->expr = (HirExpr*)(0LL);
#line 85 "src/hir.tr"
    TrStr _sfo_t1996 = p->fmt_spec;
    p->fmt_spec = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1996);
#line 86 "src/hir.tr"
    { void* _cfn_t1998 = (void*)((void*)List_ptr_new()); void* _cfo_t1998 = (void*)(p->spec_args); p->spec_args = (List_ptr*)_cfn_t1998; _tr_ar_coll(_cfo_t1998, ({ static const _TrDropDesc _tdd_t1997 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1997; })); }
#line 87 "src/hir.tr"
    return p;
}

__attribute__((malloc,returns_nonnull,hot)) HirMatchArm* HirMatchArm_init(Pattern pat, HirBlock* body) {
#line 98 "src/hir.tr"
    HirMatchArm* a = ((HirMatchArm*)_tr_obj_alloc(sizeof(HirMatchArm)));
#line 99 "src/hir.tr"
    a->pat = pat;
#line 100 "src/hir.tr"
    HirBlock* _cltmp_t1999 = _tr_obj_retain(body);
    _tr_obj_release(a->body, _trdrop_HirBlock);
    a->body = _cltmp_t1999;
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
    { void* _cfn_t2001 = (void*)((void*)List_ptr_new()); void* _cfo_t2001 = (void*)(b->stmts); b->stmts = (List_ptr*)_cfn_t2001; _tr_ar_coll(_cfo_t2001, ({ static const _TrDropDesc _tdd_t2000 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2000; })); }
#line 154 "src/hir.tr"
    return b;
}

__attribute__((hot)) void HirBlock_push(HirBlock* self, HirStmt* s) {
#line 157 "src/hir.tr"
    List_ptr_append(self->stmts, s);
}

__attribute__((malloc,returns_nonnull,hot)) HirProgram* HirProgram_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 255 "src/hir.tr"
    HirProgram* p = ((HirProgram*)_tr_obj_alloc(sizeof(HirProgram)));
#line 256 "src/hir.tr"
    { void* _cfn_t2004 = (void*)((void*)List_ptr_new()); void* _cfo_t2004 = (void*)(p->functions); p->functions = (List_ptr*)_cfn_t2004; _tr_ar_coll(_cfo_t2004, ({ static const _TrDropDesc _tdd_t2002 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2003 = {_TR_DK_LIST_PTR, &_tdd_t2002, 0}; &_tdd_t2003; })); }
#line 257 "src/hir.tr"
    { void* _cfn_t2007 = (void*)((void*)List_ptr_new()); void* _cfo_t2007 = (void*)(p->classes); p->classes = (List_ptr*)_cfn_t2007; _tr_ar_coll(_cfo_t2007, ({ static const _TrDropDesc _tdd_t2005 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t2006 = {_TR_DK_LIST_PTR, &_tdd_t2005, 0}; &_tdd_t2006; })); }
#line 258 "src/hir.tr"
    { void* _cfn_t2010 = (void*)((void*)List_ptr_new()); void* _cfo_t2010 = (void*)(p->enums); p->enums = (List_ptr*)_cfn_t2010; _tr_ar_coll(_cfo_t2010, ({ static const _TrDropDesc _tdd_t2008 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t2009 = {_TR_DK_LIST_PTR, &_tdd_t2008, 0}; &_tdd_t2009; })); }
#line 259 "src/hir.tr"
    { void* _cfn_t2013 = (void*)((void*)List_ptr_new()); void* _cfo_t2013 = (void*)(p->interfaces); p->interfaces = (List_ptr*)_cfn_t2013; _tr_ar_coll(_cfo_t2013, ({ static const _TrDropDesc _tdd_t2011 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t2012 = {_TR_DK_LIST_PTR, &_tdd_t2011, 0}; &_tdd_t2012; })); }
#line 260 "src/hir.tr"
    { void* _cfn_t2015 = (void*)((void*)List_ptr_new()); void* _cfo_t2015 = (void*)(p->top_level_stmts); p->top_level_stmts = (List_ptr*)_cfn_t2015; _tr_ar_coll(_cfo_t2015, ({ static const _TrDropDesc _tdd_t2014 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2014; })); }
#line 261 "src/hir.tr"
    { void* _cfn_t2018 = (void*)((void*)List_ptr_new()); void* _cfo_t2018 = (void*)(p->extern_funcs); p->extern_funcs = (List_ptr*)_cfn_t2018; _tr_ar_coll(_cfo_t2018, ({ static const _TrDropDesc _tdd_t2016 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2017 = {_TR_DK_LIST_PTR, &_tdd_t2016, 0}; &_tdd_t2017; })); }
#line 262 "src/hir.tr"
    { void* _cfn_t2021 = (void*)((void*)List_ptr_new()); void* _cfo_t2021 = (void*)(p->decorator_defs); p->decorator_defs = (List_ptr*)_cfn_t2021; _tr_ar_coll(_cfo_t2021, ({ static const _TrDropDesc _tdd_t2019 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t2020 = {_TR_DK_LIST_PTR, &_tdd_t2019, 0}; &_tdd_t2020; })); }
#line 263 "src/hir.tr"
    { void* _cfn_t2023 = (void*)((void*)List_TrStr_new()); void* _cfo_t2023 = (void*)(p->type_alias_names); p->type_alias_names = (List_TrStr*)_cfn_t2023; _tr_ar_coll(_cfo_t2023, ({ static const _TrDropDesc _tdd_t2022 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2022; })); }
#line 264 "src/hir.tr"
    { void* _cfn_t2025 = (void*)((void*)List_ptr_new()); void* _cfo_t2025 = (void*)(p->type_alias_types); p->type_alias_types = (List_ptr*)_cfn_t2025; _tr_ar_coll(_cfo_t2025, ({ static const _TrDropDesc _tdd_t2024 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t2024; })); }
#line 265 "src/hir.tr"
    { void* _cfn_t2027 = (void*)((void*)List_TrStr_new()); void* _cfo_t2027 = (void*)(p->borrow_params); p->borrow_params = (List_TrStr*)_cfn_t2027; _tr_ar_coll(_cfo_t2027, ({ static const _TrDropDesc _tdd_t2026 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2026; })); }
#line 266 "src/hir.tr"
    return p;
}

__attribute__((hot)) HirExpr* box_hirexpr(HirExpr e) {
#line 271 "src/hir.tr"
    { /* unsafe block */
#line 272 "src/hir.tr"
        HirExpr* p = ((HirExpr*)_tr_c_calloc((size_t)(1LL), sizeof(HirExpr)));
#line 273 "src/hir.tr"
        (_TR_PTR_DEREF(p) = e);
#line 274 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) HirStmt* box_hirstmt(HirStmt s) {
#line 277 "src/hir.tr"
    { /* unsafe block */
#line 278 "src/hir.tr"
        HirStmt* p = ((HirStmt*)_tr_c_calloc((size_t)(1LL), sizeof(HirStmt)));
#line 279 "src/hir.tr"
        (_TR_PTR_DEREF(p) = s);
#line 280 "src/hir.tr"
        return p;
    }
}

__attribute__((hot)) AstType* hir_expr_type(HirExpr* e) {
#line 283 "src/hir.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 283 "src/hir.tr"
        return AstType_init(_tr_str_lit_len("void", 4LL));
    }
#line 284 "src/hir.tr"
    __auto_type _t2028 = _TR_PTR_DEREF(e);
    if (_t2028.tag == HirExpr_ELitInt) {
        __auto_type ty = _t2028.data.ELitInt.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitFloat) {
        __auto_type ty = _t2028.data.ELitFloat.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitStr) {
        __auto_type ty = _t2028.data.ELitStr.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitBytes) {
        __auto_type ty = _t2028.data.ELitBytes.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ERawStr) {
        __auto_type ty = _t2028.data.ERawStr.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitChar) {
        __auto_type ty = _t2028.data.ELitChar.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitBool) {
        __auto_type ty = _t2028.data.ELitBool.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELitNone) {
        __auto_type ty = _t2028.data.ELitNone.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EIdent) {
        __auto_type ty = _t2028.data.EIdent.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EBinOp) {
        __auto_type ty = _t2028.data.EBinOp.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EUnaryOp) {
        __auto_type ty = _t2028.data.EUnaryOp.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ECall) {
        __auto_type ty = _t2028.data.ECall.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EMethodCall) {
        __auto_type ty = _t2028.data.EMethodCall.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EPropAccess) {
        __auto_type ty = _t2028.data.EPropAccess.ty;
#line 302 "src/hir.tr"
        if ((_tr_str_eqv((ty->name), (_tr_str_lit_len("Bits", 4LL))) && (ty->args->len > 0LL))) {
#line 302 "src/hir.tr"
            return _TR_PTR_DEREF(((AstType**)List_ptr_get(ty->args, 0LL)));
        }
#line 303 "src/hir.tr"
        return ty;
    } else if (_t2028.tag == HirExpr_EIndex) {
        __auto_type ty = _t2028.data.EIndex.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ECast) {
        __auto_type ty = _t2028.data.ECast.target_ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EFString) {
        __auto_type ty = _t2028.data.EFString.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ETryExpr) {
        __auto_type ty = _t2028.data.ETryExpr.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EClosure) {
        __auto_type _cl_ps = _t2028.data.EClosure.params;
__auto_type _cl_ret = _t2028.data.EClosure.ret_ty;
#line 312 "src/hir.tr"
        AstType* _clt = AstType_init(_tr_str_lit_len("def", 3LL));
#line 313 "src/hir.tr"
        long long _cli = 0LL;
#line 314 "src/hir.tr"
        while ((_cli < _cl_ps->len)) {
#line 315 "src/hir.tr"
            { /* unsafe block */
#line 316 "src/hir.tr"
                AstType** _clp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 317 "src/hir.tr"
                (_TR_PTR_DEREF(_clp) = ((HirParam*)List_ptr_get(_cl_ps, _cli))->ty);
#line 318 "src/hir.tr"
                List_ptr_append(_clt->args, _clp);
            }
#line 319 "src/hir.tr"
            _cli = (_cli + 1LL);
        }
#line 320 "src/hir.tr"
        { /* unsafe block */
#line 321 "src/hir.tr"
            AstType** _clrp = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 322 "src/hir.tr"
            (_TR_PTR_DEREF(_clrp) = _cl_ret);
#line 323 "src/hir.tr"
            List_ptr_append(_clt->args, _clrp);
        }
#line 324 "src/hir.tr"
        return _clt;
    } else if (_t2028.tag == HirExpr_ESuperMethodCall) {
        __auto_type ty = _t2028.data.ESuperMethodCall.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ESuperPropAccess) {
        __auto_type ty = _t2028.data.ESuperPropAccess.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EList) {
        __auto_type ty = _t2028.data.EList.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ESet) {
        __auto_type ty = _t2028.data.ESet.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EDict) {
        __auto_type ty = _t2028.data.EDict.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ETuple) {
        __auto_type ty = _t2028.data.ETuple.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EListComp) {
        __auto_type ty = _t2028.data.EListComp.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EGeneratorExpr) {
        __auto_type ty = _t2028.data.EGeneratorExpr.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ESlice) {
        __auto_type ty = _t2028.data.ESlice.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EAwait) {
        __auto_type ty = _t2028.data.EAwait.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EAwaitTimeout) {
        __auto_type ty = _t2028.data.EAwaitTimeout.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EYield) {
        __auto_type ty = _t2028.data.EYield.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ETry) {
        __auto_type ty = _t2028.data.ETry.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ERange) {
        __auto_type ty = _t2028.data.ERange.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ESizeOf) {
        __auto_type ty = _t2028.data.ESizeOf.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EIfElse) {
        __auto_type ty = _t2028.data.EIfElse.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EDo) {
        __auto_type ty = _t2028.data.EDo.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EMatchExpr) {
        __auto_type ty = _t2028.data.EMatchExpr.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_ELoop) {
        __auto_type ty = _t2028.data.ELoop.ty;
        return ty;
    } else if (_t2028.tag == HirExpr_EWhileExpr) {
        __auto_type ty = _t2028.data.EWhileExpr.ty;
        return ty;
    } else if (1) {
        __auto_type _ = _t2028;
#line 346 "src/hir.tr"
        /* pass */
    }
#line 347 "src/hir.tr"
    return AstType_init(_tr_str_lit_len("void", 4LL));
}

__attribute__((hot)) long long _tr_str_len(TrStr s) {
#line 350 "src/hir.tr"
    { /* unsafe block */
#line 351 "src/hir.tr"
        char* p = ((char*)(_tr_strz(s)));
#line 352 "src/hir.tr"
        long long i = 0LL;
#line 353 "src/hir.tr"
        while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))) != 0LL)) {
#line 354 "src/hir.tr"
            i = (i + 1LL);
        }
#line 355 "src/hir.tr"
        return i;
    }
}

