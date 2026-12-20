#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) Formatter* Formatter_init(List_i64* c_lines, List_TrStr* c_texts, List_bool* c_trailing) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 51 "src/fmt.tr"
    Formatter* f = ((Formatter*)_tr_obj_alloc(sizeof(Formatter)));
#line 52 "src/fmt.tr"
    f->out = StringBuilder_init(4096LL);
#line 53 "src/fmt.tr"
    f->indent = 0LL;
#line 54 "src/fmt.tr"
    { void* _cfn_t8750 = (void*)(((List_i64*)_tr_coll_retain(c_lines))); void* _cfo_t8750 = (void*)(f->c_lines); f->c_lines = (List_i64*)_cfn_t8750; _tr_ar_coll(_cfo_t8750, ({ static const _TrDropDesc _tdd_t8749 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t8749; })); }
#line 55 "src/fmt.tr"
    { void* _cfn_t8752 = (void*)(((List_TrStr*)_tr_coll_retain(c_texts))); void* _cfo_t8752 = (void*)(f->c_texts); f->c_texts = (List_TrStr*)_cfn_t8752; _tr_ar_coll(_cfo_t8752, ({ static const _TrDropDesc _tdd_t8751 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t8751; })); }
#line 56 "src/fmt.tr"
    { void* _cfn_t8754 = (void*)(((List_bool*)_tr_coll_retain(c_trailing))); void* _cfo_t8754 = (void*)(f->c_trailing); f->c_trailing = (List_bool*)_cfn_t8754; _tr_ar_coll(_cfo_t8754, ({ static const _TrDropDesc _tdd_t8753 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t8753; })); }
#line 57 "src/fmt.tr"
    f->ci = 0LL;
#line 58 "src/fmt.tr"
    f->unsupported = false;
#line 59 "src/fmt.tr"
    f->in_fstring = false;
#line 60 "src/fmt.tr"
    { void* _cfn_t8756 = (void*)((void*)List_i64_new()); void* _cfo_t8756 = (void*)(f->decl_lines); f->decl_lines = (List_i64*)_cfn_t8756; _tr_ar_coll(_cfo_t8756, ({ static const _TrDropDesc _tdd_t8755 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t8755; })); }
#line 61 "src/fmt.tr"
    return f;
}

__attribute__((hot)) TrStr Formatter_pad(Formatter* self) {
#line 65 "src/fmt.tr"
    StringBuilder* sb = StringBuilder_init(((self->indent * 4LL) + 1LL));
#line 66 "src/fmt.tr"
    long long i = 0LL;
#line 67 "src/fmt.tr"
    while ((i < (self->indent * 4LL))) {
#line 68 "src/fmt.tr"
        StringBuilder_append_char(sb, 32LL);
#line 69 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 70 "src/fmt.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) void Formatter_line(Formatter* self, TrStr text) {
#line 73 "src/fmt.tr"
    ({ TrStr _ord_t8757 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8757); _tr_str_release(_ord_t8757); });
#line 74 "src/fmt.tr"
    StringBuilder_append(self->out, text);
#line 75 "src/fmt.tr"
    StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
}

__attribute__((hot)) void Formatter_flush_standalone_before(Formatter* self, long long line_no) {
#line 81 "src/fmt.tr"
    while ((self->ci < self->c_lines->len)) {
#line 82 "src/fmt.tr"
        if ((List_i64_get(self->c_lines, self->ci) >= line_no)) {
#line 82 "src/fmt.tr"
            break;
        }
#line 83 "src/fmt.tr"
        if (List_bool_get(self->c_trailing, self->ci)) {
#line 87 "src/fmt.tr"
            ({ TrStr _ord_t8758 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8758); _tr_str_release(_ord_t8758); });
#line 88 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("#", 1LL));
#line 89 "src/fmt.tr"
            ({ TrStr _ord_t8759 = (List_TrStr_get(self->c_texts, self->ci)); StringBuilder_append(self->out, _ord_t8759); _tr_str_release(_ord_t8759); });
#line 90 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
        } else {
#line 92 "src/fmt.tr"
            TrStr txt = List_TrStr_get(self->c_texts, self->ci);
#line 93 "src/fmt.tr"
            if ((_tr_str_lenv((txt)) == 0LL)) {
#line 94 "src/fmt.tr"
                StringBuilder_append(self->out, _tr_str_lit_len("#\n", 2LL));
            } else {
#line 96 "src/fmt.tr"
                ({ TrStr _ord_t8760 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8760); _tr_str_release(_ord_t8760); });
#line 97 "src/fmt.tr"
                StringBuilder_append(self->out, _tr_str_lit_len("#", 1LL));
#line 98 "src/fmt.tr"
                StringBuilder_append(self->out, txt);
#line 99 "src/fmt.tr"
                StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
            }
            _tr_str_release(txt);
        }
#line 100 "src/fmt.tr"
        self->ci = (self->ci + 1LL);
    }
}

__attribute__((hot)) TrStr Formatter_trailing_for(Formatter* self, long long line_no) {
#line 105 "src/fmt.tr"
    if ((self->ci < self->c_lines->len)) {
#line 106 "src/fmt.tr"
        if ((List_bool_get(self->c_trailing, self->ci) && (List_i64_get(self->c_lines, self->ci) == line_no))) {
#line 107 "src/fmt.tr"
            TrStr txt = List_TrStr_get(self->c_texts, self->ci);
#line 108 "src/fmt.tr"
            self->ci = (self->ci + 1LL);
#line 109 "src/fmt.tr"
            TrStr _trret963 = _tr_strx_concatv((_tr_str_lit_len("  #", 3LL)), (txt));
            _tr_str_release(txt);
            return _trret963;
        }
    }
#line 110 "src/fmt.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) void Formatter_flush_remaining(Formatter* self) {
#line 113 "src/fmt.tr"
    while ((self->ci < self->c_lines->len)) {
#line 114 "src/fmt.tr"
        TrStr txt = List_TrStr_get(self->c_texts, self->ci);
#line 115 "src/fmt.tr"
        if ((_tr_str_lenv((txt)) == 0LL)) {
#line 116 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("#\n", 2LL));
        } else {
#line 118 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("#", 1LL));
#line 119 "src/fmt.tr"
            StringBuilder_append(self->out, txt);
#line 120 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
        }
#line 121 "src/fmt.tr"
        self->ci = (self->ci + 1LL);
        _tr_str_release(txt);
    }
}

__attribute__((hot)) TrStr Formatter_escape_str(Formatter* self, TrStr s) {
#line 125 "src/fmt.tr"
    StringBuilder* sb = StringBuilder_init((_tr_str_lenv((s)) + 2LL));
#line 126 "src/fmt.tr"
    char* p = ((char*)(_tr_strz(s)));
#line 127 "src/fmt.tr"
    long long i = 0LL;
#line 128 "src/fmt.tr"
    long long n = _tr_str_lenv((s));
#line 129 "src/fmt.tr"
    while ((i < n)) {
#line 130 "src/fmt.tr"
        long long c = 0LL;
#line 131 "src/fmt.tr"
        { /* unsafe block */
#line 131 "src/fmt.tr"
            c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
        }
#line 132 "src/fmt.tr"
        if ((c == 92LL)) {
#line 132 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\\\", 2LL));
        } else if ((c == 34LL)) {
#line 133 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\\"", 2LL));
        } else if ((c == 10LL)) {
#line 134 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\n", 2LL));
        } else if ((c == 9LL)) {
#line 135 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\t", 2LL));
        } else if ((c == 13LL)) {
#line 136 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\r", 2LL));
        } else if ((((c >= 0LL) && (c < 32LL)) || (c == 127LL))) {
#line 137 "src/fmt.tr"
            ({ TrStr _sbt_t8761 = (fmt_hex_escape(c)); StringBuilder_append(sb, _sbt_t8761); _tr_str_release(_sbt_t8761); });
        } else {
#line 138 "src/fmt.tr"
            StringBuilder_append_char(sb, c);
        }
#line 139 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 140 "src/fmt.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) TrStr Formatter_escape_char(Formatter* self, long long v) {
#line 145 "src/fmt.tr"
    if ((v == 0LL)) {
#line 145 "src/fmt.tr"
        return _tr_str_lit_len("\\0", 2LL);
    }
#line 146 "src/fmt.tr"
    if ((v == 92LL)) {
#line 146 "src/fmt.tr"
        return _tr_str_lit_len("\\\\", 2LL);
    }
#line 147 "src/fmt.tr"
    if ((v == 39LL)) {
#line 147 "src/fmt.tr"
        return _tr_str_lit_len("\\'", 2LL);
    }
#line 148 "src/fmt.tr"
    if ((v == 10LL)) {
#line 148 "src/fmt.tr"
        return _tr_str_lit_len("\\n", 2LL);
    }
#line 149 "src/fmt.tr"
    if ((v == 9LL)) {
#line 149 "src/fmt.tr"
        return _tr_str_lit_len("\\t", 2LL);
    }
#line 150 "src/fmt.tr"
    if ((v == 13LL)) {
#line 150 "src/fmt.tr"
        return _tr_str_lit_len("\\r", 2LL);
    }
#line 151 "src/fmt.tr"
    StringBuilder* sb = StringBuilder_init(2LL);
#line 152 "src/fmt.tr"
    StringBuilder_append_char(sb, v);
#line 153 "src/fmt.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) TrStr Formatter_escape_str_sq(Formatter* self, TrStr s) {
#line 157 "src/fmt.tr"
    StringBuilder* sb = StringBuilder_init((_tr_str_lenv((s)) + 2LL));
#line 158 "src/fmt.tr"
    char* p = ((char*)(_tr_strz(s)));
#line 159 "src/fmt.tr"
    long long i = 0LL;
#line 160 "src/fmt.tr"
    long long n = _tr_str_lenv((s));
#line 161 "src/fmt.tr"
    while ((i < n)) {
#line 162 "src/fmt.tr"
        long long c = 0LL;
#line 163 "src/fmt.tr"
        { /* unsafe block */
#line 163 "src/fmt.tr"
            c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
        }
#line 164 "src/fmt.tr"
        if ((c == 92LL)) {
#line 164 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\\\", 2LL));
        } else if ((c == 39LL)) {
#line 165 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\'", 2LL));
        } else if ((c == 10LL)) {
#line 166 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\n", 2LL));
        } else if ((c == 9LL)) {
#line 167 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\t", 2LL));
        } else if ((c == 13LL)) {
#line 168 "src/fmt.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\r", 2LL));
        } else if ((((c >= 0LL) && (c < 32LL)) || (c == 127LL))) {
#line 169 "src/fmt.tr"
            ({ TrStr _sbt_t8762 = (fmt_hex_escape(c)); StringBuilder_append(sb, _sbt_t8762); _tr_str_release(_sbt_t8762); });
        } else {
#line 170 "src/fmt.tr"
            StringBuilder_append_char(sb, c);
        }
#line 171 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 172 "src/fmt.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) TrStr Formatter_type_str(Formatter* self, AstType** t) {
#line 176 "src/fmt.tr"
    if ((((unsigned long long)(t)) == ((unsigned long long)(0LL)))) {
#line 176 "src/fmt.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 177 "src/fmt.tr"
    AstType* ty = _TR_PTR_DEREF(t);
#line 179 "src/fmt.tr"
    if ((_tr_str_eqv((ty->name), (_tr_str_lit_len("ref", 3LL))) && (ty->args->len == 1LL))) {
#line 180 "src/fmt.tr"
        TrStr _trret964 = ({ TrStr _tr_cr = (Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, 0LL)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("ref ", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret964;
    }
#line 181 "src/fmt.tr"
    if ((_tr_str_eqv((ty->name), (_tr_str_lit_len("mut_ref", 7LL))) && (ty->args->len == 1LL))) {
#line 182 "src/fmt.tr"
        TrStr _trret965 = ({ TrStr _tr_cr = (Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, 0LL)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("mut ref ", 8LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret965;
    }
#line 183 "src/fmt.tr"
    if (_tr_str_eqv((ty->name), (_tr_str_lit_len("Tuple", 5LL)))) {
#line 184 "src/fmt.tr"
        TrStr ts = _tr_str_lit_len("(", 1LL);
#line 185 "src/fmt.tr"
        long long ti = 0LL;
#line 186 "src/fmt.tr"
        while ((ti < ty->args->len)) {
#line 187 "src/fmt.tr"
            if ((ti > 0LL)) {
#line 187 "src/fmt.tr"
                ({ TrStr _ap_t8763 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&ts, _ap_t8763); });
            }
#line 188 "src/fmt.tr"
            ({ TrStr _ap_t8764 = (Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, ti)))); _tr_str_append(&ts, _ap_t8764); _tr_str_release(_ap_t8764); });
#line 189 "src/fmt.tr"
            ti = (ti + 1LL);
        }
#line 190 "src/fmt.tr"
        TrStr _trret966 = _tr_strx_concatv((ts), (_tr_str_lit_len(")", 1LL)));
        _tr_str_release(ts);
        return _trret966;
    }
#line 191 "src/fmt.tr"
    if (_tr_str_eqv((ty->name), (_tr_str_lit_len("def", 3LL)))) {
#line 193 "src/fmt.tr"
        TrStr ds = _tr_str_lit_len("def(", 4LL);
#line 194 "src/fmt.tr"
        long long di = 0LL;
#line 195 "src/fmt.tr"
        while ((di < (ty->args->len - 1LL))) {
#line 196 "src/fmt.tr"
            if ((di > 0LL)) {
#line 196 "src/fmt.tr"
                ({ TrStr _ap_t8765 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&ds, _ap_t8765); });
            }
#line 197 "src/fmt.tr"
            ({ TrStr _ap_t8766 = (Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, di)))); _tr_str_append(&ds, _ap_t8766); _tr_str_release(_ap_t8766); });
#line 198 "src/fmt.tr"
            di = (di + 1LL);
        }
#line 199 "src/fmt.tr"
        ({ TrStr _ap_t8767 = (_tr_str_lit_len(")", 1LL)); _tr_str_append(&ds, _ap_t8767); });
#line 200 "src/fmt.tr"
        if ((ty->args->len > 0LL)) {
#line 201 "src/fmt.tr"
            TrStr rt = Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, (ty->args->len - 1LL))));
#line 202 "src/fmt.tr"
            if (((_tr_str_lenv((rt)) > 0LL) && (!_tr_str_eqv((rt), (_tr_str_lit_len("void", 4LL)))))) {
#line 202 "src/fmt.tr"
                ({ TrStr _ap_t8768 = (_tr_str_lit_len(" -> ", 4LL)); TrStr _ap_t8769 = (rt); _tr_str_append(&ds, _ap_t8768); _tr_str_append(&ds, _ap_t8769); });
            }
            _tr_str_release(rt);
        }
#line 203 "src/fmt.tr"
        TrStr _trret967 = _tr_str_retain(ds);
        _tr_str_release(ds);
        return _trret967;
    }
#line 204 "src/fmt.tr"
    TrStr s = _tr_str_retain(ty->name);
#line 205 "src/fmt.tr"
    if ((ty->args->len > 0LL)) {
#line 206 "src/fmt.tr"
        TrStr _strtmp_t8771 = _tr_strx_concatv((s), (_tr_str_lit_len("[", 1LL)));
        _tr_str_release(s);
        s = _strtmp_t8771;
#line 207 "src/fmt.tr"
        long long i = 0LL;
#line 208 "src/fmt.tr"
        while ((i < ty->args->len)) {
#line 209 "src/fmt.tr"
            if ((i > 0LL)) {
#line 209 "src/fmt.tr"
                TrStr _strtmp_t8773 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
                _tr_str_release(s);
                s = _strtmp_t8773;
            }
#line 210 "src/fmt.tr"
            TrStr _strtmp_t8775 = ({ TrStr _tr_cr = (Formatter_type_str(self, ((AstType**)List_ptr_get(ty->args, i)))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8775;
#line 211 "src/fmt.tr"
            i = (i + 1LL);
        }
#line 212 "src/fmt.tr"
        TrStr _strtmp_t8777 = _tr_strx_concatv((s), (_tr_str_lit_len("]", 1LL)));
        _tr_str_release(s);
        s = _strtmp_t8777;
    }
#line 213 "src/fmt.tr"
    if ((_tr_str_lenv((ty->from_param)) > 0LL)) {
#line 214 "src/fmt.tr"
        TrStr _strtmp_t8780 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" from ", 6LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (ty->from_param)); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8780;
    }
#line 215 "src/fmt.tr"
    TrStr _trret968 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret968;
}

__attribute__((hot)) bool Formatter_needs_parens(Formatter* self, Expr* e) {
#line 221 "src/fmt.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 221 "src/fmt.tr"
        return false;
    }
#line 222 "src/fmt.tr"
    __auto_type _t8781 = _TR_PTR_DEREF(e);
    if (_t8781.tag == Expr_EBinOp) {
        return true;
    } else if (_t8781.tag == Expr_EUnaryOp) {
        return true;
    } else if (_t8781.tag == Expr_EIfElse) {
        return true;
    } else if (_t8781.tag == Expr_ETuple) {
        __auto_type _ = _t8781.data.ETuple.items;
        return true;
    } else if (_t8781.tag == Expr_ERange) {
        return true;
    } else if (_t8781.tag == Expr_ECast) {
        return true;
    } else if (1) {
        __auto_type _ = _t8781;
        return false;
    }
}

__attribute__((hot)) TrStr Formatter_operand_str(Formatter* self, Expr* e) {
#line 232 "src/fmt.tr"
    if (Formatter_needs_parens(self, e)) {
#line 233 "src/fmt.tr"
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, e)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("(", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    }
#line 234 "src/fmt.tr"
    return Formatter_expr_str(self, e);
}

__attribute__((hot)) TrStr Formatter_args_str(Formatter* self, List_ptr* args) {
#line 237 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 238 "src/fmt.tr"
    long long i = 0LL;
#line 239 "src/fmt.tr"
    while ((i < args->len)) {
#line 240 "src/fmt.tr"
        if ((i > 0LL)) {
#line 240 "src/fmt.tr"
            TrStr _strtmp_t8783 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t8783;
        }
#line 241 "src/fmt.tr"
        TrStr _strtmp_t8785 = ({ TrStr _tr_cr = (Formatter_expr_str(self, ((Expr*)List_ptr_get(args, i)))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8785;
#line 242 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 243 "src/fmt.tr"
    TrStr _trret969 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret969;
}

__attribute__((hot)) TrStr Formatter_expr_str(Formatter* self, Expr* e) {
#line 246 "src/fmt.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 246 "src/fmt.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 247 "src/fmt.tr"
    __auto_type _t8786 = _TR_PTR_DEREF(e);
    if (_t8786.tag == Expr_ELitInt) {
        __auto_type v = _t8786.data.ELitInt.val;
        return fmt_int_lit(v);
    } else if (_t8786.tag == Expr_ELitFloat) {
        __auto_type v = _t8786.data.ELitFloat.val;
        return _tr_str_wrap(_tr_float_to_str((double)(v)));
    } else if (_t8786.tag == Expr_ELitStr) {
        __auto_type v = _t8786.data.ELitStr.val;
#line 254 "src/fmt.tr"
        if (self->in_fstring) {
#line 255 "src/fmt.tr"
            TrStr _trret970 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_escape_str_sq(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("'", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            return _trret970;
        }
#line 256 "src/fmt.tr"
        TrStr _trret971 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_escape_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("\"", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret971;
    } else if (_t8786.tag == Expr_ELitBool) {
        __auto_type b = _t8786.data.ELitBool.val;
#line 258 "src/fmt.tr"
        if (b) {
#line 258 "src/fmt.tr"
            return _tr_str_lit_len("True", 4LL);
        }
#line 259 "src/fmt.tr"
        return _tr_str_lit_len("False", 5LL);
    } else if (_t8786.tag == Expr_ELitChar) {
        __auto_type v = _t8786.data.ELitChar.val;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_escape_char(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("'", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_ELitBytes) {
        __auto_type v = _t8786.data.ELitBytes.val;
        TrStr _trret972 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_escape_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("b\"", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret972;
    } else if (_t8786.tag == Expr_ERawStr) {
        __auto_type v = _t8786.data.ERawStr.val;
        TrStr _trret973 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("r\"", 2LL)), (v))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret973;
    } else if (_t8786.tag == Expr_ELitNone) {
        return _tr_str_lit_len("None", 4LL);
    } else if (_t8786.tag == Expr_EIdent) {
        __auto_type nm = _t8786.data.EIdent.name;
        TrStr _trret974 = _tr_str_retain(nm);
        return _trret974;
    } else if (_t8786.tag == Expr_EBinOp) {
        __auto_type op = _t8786.data.EBinOp.op;
__auto_type l = _t8786.data.EBinOp.left;
__auto_type r = _t8786.data.EBinOp.right;
#line 266 "src/fmt.tr"
        TrStr _trret975 = ({ __auto_type _ord_t8787 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (Formatter_operand_str(self, l)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (op)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8787); TrStr _tr_cr = (Formatter_operand_str(self, r)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
        return _trret975;
    } else if (_t8786.tag == Expr_EUnaryOp) {
        __auto_type op = _t8786.data.EUnaryOp.op;
__auto_type x = _t8786.data.EUnaryOp.expr;
#line 268 "src/fmt.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("not", 3LL)))) {
#line 268 "src/fmt.tr"
            TrStr _trret976 = ({ TrStr _tr_cr = (Formatter_operand_str(self, x)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("not ", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            return _trret976;
        }
#line 269 "src/fmt.tr"
        TrStr _trret977 = ({ TrStr _tr_cr = (Formatter_operand_str(self, x)); TrStr _tr_cres = _tr_strx_concatv((op), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        return _trret977;
    } else if (_t8786.tag == Expr_ECall) {
        __auto_type callee = _t8786.data.ECall.callee;
__auto_type args = _t8786.data.ECall.args;
#line 271 "src/fmt.tr"
        return ({ __auto_type _ord_t8788 = (({ TrStr _tr_cl = (Formatter_expr_str(self, callee)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8788); TrStr _tr_cr = (Formatter_args_str(self, args)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
    } else if (_t8786.tag == Expr_EMethodCall) {
        __auto_type obj = _t8786.data.EMethodCall.obj;
__auto_type m = _t8786.data.EMethodCall.method;
__auto_type args = _t8786.data.EMethodCall.args;
#line 273 "src/fmt.tr"
        TrStr _trret978 = ({ __auto_type _ord_t8789 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (Formatter_operand_str(self, obj)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (m)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8789); TrStr _tr_cr = (Formatter_args_str(self, args)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
        return _trret978;
    } else if (_t8786.tag == Expr_EPropAccess) {
        __auto_type obj = _t8786.data.EPropAccess.obj;
__auto_type p = _t8786.data.EPropAccess.prop;
#line 275 "src/fmt.tr"
        TrStr _trret979 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (Formatter_operand_str(self, obj)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (p)); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret979;
    } else if (_t8786.tag == Expr_EIndex) {
        __auto_type obj = _t8786.data.EIndex.obj;
__auto_type idx = _t8786.data.EIndex._tr_v_index;
#line 277 "src/fmt.tr"
        return ({ __auto_type _ord_t8790 = (({ TrStr _tr_cl = (Formatter_operand_str(self, obj)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8790); TrStr _tr_cr = (Formatter_expr_str(self, idx)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
    } else if (_t8786.tag == Expr_ECast) {
        __auto_type x = _t8786.data.ECast.expr;
__auto_type ty = _t8786.data.ECast.ty;
#line 279 "src/fmt.tr"
        return ({ __auto_type _ord_t8791 = (({ TrStr _tr_cl = (Formatter_operand_str(self, x)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" as ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8791); TrStr _tr_cr = (Formatter_type_str(self, ty)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t8786.tag == Expr_EFString) {
        __auto_type parts = _t8786.data.EFString.parts;
        return Formatter_fstring_str(self, parts);
    } else if (_t8786.tag == Expr_ETryExpr) {
        __auto_type x = _t8786.data.ETryExpr.expr;
        return ({ TrStr _tr_cl = (Formatter_operand_str(self, x)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("?", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_EClosure) {
        __auto_type params = _t8786.data.EClosure.params;
__auto_type ret_ty = _t8786.data.EClosure.ret_ty;
__auto_type body = _t8786.data.EClosure.body;
__auto_type is_async = _t8786.data.EClosure.is_async;
#line 283 "src/fmt.tr"
        TrStr _trret980 = Formatter_closure_str(self, params, ret_ty, body, is_async);
        return _trret980;
    } else if (_t8786.tag == Expr_ESuperMethodCall) {
        __auto_type base = _t8786.data.ESuperMethodCall.base_class;
__auto_type m = _t8786.data.ESuperMethodCall.method;
__auto_type args = _t8786.data.ESuperMethodCall.args;
#line 285 "src/fmt.tr"
        TrStr _trret981 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("super.", 6LL)), (m))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_args_str(self, args)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret981;
    } else if (_t8786.tag == Expr_ESuperPropAccess) {
        __auto_type base = _t8786.data.ESuperPropAccess.base_class;
__auto_type p = _t8786.data.ESuperPropAccess.prop;
#line 287 "src/fmt.tr"
        TrStr _trret982 = _tr_strx_concatv((_tr_str_lit_len("super.", 6LL)), (p));
        return _trret982;
    } else if (_t8786.tag == Expr_EList) {
        __auto_type items = _t8786.data.EList.items;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_args_str(self, items)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_ESet) {
        __auto_type items = _t8786.data.ESet.items;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_args_str(self, items)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("{", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("}", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_EDict) {
        __auto_type keys = _t8786.data.EDict.keys;
__auto_type vals = _t8786.data.EDict.vals;
        return Formatter_dict_str(self, keys, vals);
    } else if (_t8786.tag == Expr_ETuple) {
        __auto_type items = _t8786.data.ETuple.items;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_args_str(self, items)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("(", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_EListComp) {
        __auto_type elem = _t8786.data.EListComp.element;
__auto_type gens = _t8786.data.EListComp.generators;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_comp_str(self, elem, gens)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("[", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("]", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_EGeneratorExpr) {
        __auto_type elem = _t8786.data.EGeneratorExpr.element;
__auto_type gens = _t8786.data.EGeneratorExpr.generators;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_comp_str(self, elem, gens)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("(", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_ESlice) {
        __auto_type a = _t8786.data.ESlice.start;
__auto_type b = _t8786.data.ESlice.stop;
__auto_type c = _t8786.data.ESlice.step;
        return Formatter_slice_str(self, a, b, c);
    } else if (_t8786.tag == Expr_EAwait) {
        __auto_type x = _t8786.data.EAwait.expr;
        return ({ TrStr _tr_cr = (Formatter_operand_str(self, x)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("await ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t8786.tag == Expr_EYield) {
        __auto_type x = _t8786.data.EYield.expr;
#line 297 "src/fmt.tr"
        if ((((unsigned long long)(x)) == ((unsigned long long)(0LL)))) {
#line 297 "src/fmt.tr"
            return _tr_str_lit_len("yield", 5LL);
        }
#line 298 "src/fmt.tr"
        return ({ TrStr _tr_cr = (Formatter_expr_str(self, x)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("yield ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
    } else if (_t8786.tag == Expr_ERange) {
        __auto_type a = _t8786.data.ERange.start;
__auto_type b = _t8786.data.ERange.end;
__auto_type inclusive = _t8786.data.ERange.inclusive;
#line 300 "src/fmt.tr"
        TrStr sep = _tr_str_lit_len("..", 2LL);
#line 301 "src/fmt.tr"
        if (inclusive) {
#line 301 "src/fmt.tr"
            TrStr _strtmp_t8792 = _tr_str_lit_len("..=", 3LL);
            _tr_str_release(sep);
            sep = _strtmp_t8792;
        }
#line 302 "src/fmt.tr"
        TrStr _trret983 = ({ __auto_type _ord_t8793 = (({ TrStr _tr_cl = (Formatter_operand_str(self, a)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (sep)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8793); TrStr _tr_cr = (Formatter_operand_str(self, b)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
        _tr_str_release(sep);
        return _trret983;
    } else if (_t8786.tag == Expr_ESizeOf) {
        __auto_type ty = _t8786.data.ESizeOf.ty;
        return ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_type_str(self, ty)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("sizeof(", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    } else if (_t8786.tag == Expr_EIfElse) {
        __auto_type c = _t8786.data.EIfElse.cond;
__auto_type t = _t8786.data.EIfElse.then_expr;
__auto_type f = _t8786.data.EIfElse.else_expr;
#line 305 "src/fmt.tr"
        return ({ __auto_type _ord_t8794 = (({ TrStr _tr_cl = (Formatter_operand_str(self, t)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" if ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t8795 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8794); TrStr _tr_cr = (Formatter_operand_str(self, c)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" else ", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8795); TrStr _tr_cr = (Formatter_operand_str(self, f)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    } else if (_t8786.tag == Expr_ETypeArg) {
        __auto_type ty = _t8786.data.ETypeArg.ty;
        return Formatter_type_str(self, ty);
    } else if (1) {
        __auto_type _ = _t8786;
#line 308 "src/fmt.tr"
        self->unsupported = true;
#line 309 "src/fmt.tr"
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) TrStr Formatter_fstring_str(Formatter* self, List_ptr* parts) {
#line 312 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("f\"", 2LL);
#line 313 "src/fmt.tr"
    long long i = 0LL;
#line 314 "src/fmt.tr"
    while ((i < parts->len)) {
#line 315 "src/fmt.tr"
        FStringPart* part = ((FStringPart*)List_ptr_get(parts, i));
#line 316 "src/fmt.tr"
        if (part->is_expr) {
#line 317 "src/fmt.tr"
            bool saved = self->in_fstring;
#line 318 "src/fmt.tr"
            self->in_fstring = true;
#line 319 "src/fmt.tr"
            TrStr es = Formatter_expr_str(self, part->expr);
#line 320 "src/fmt.tr"
            self->in_fstring = saved;
#line 321 "src/fmt.tr"
            TrStr _strtmp_t8798 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len("{", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (es)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8798;
#line 322 "src/fmt.tr"
            if ((_tr_str_lenv((part->fmt_spec)) > 0LL)) {
#line 323 "src/fmt.tr"
                TrStr _strtmp_t8801 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (part->fmt_spec)); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(s);
                s = _strtmp_t8801;
            }
#line 324 "src/fmt.tr"
            TrStr _strtmp_t8803 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
            _tr_str_release(s);
            s = _strtmp_t8803;
            _tr_str_release(es);
        } else {
#line 327 "src/fmt.tr"
            TrStr _strtmp_t8811 = ({ TrStr _apt_t8808 = _tr_str_retain(part->text); TrStr _rt_t8809 = (Formatter_escape_str(self, _apt_t8808)); TrStr _rt_t8810 = (_tr_str_replacev((_rt_t8809), (_tr_str_lit_len("{", 1LL)), (_tr_str_lit_len("{{", 2LL)))); __auto_type _wr = (({ TrStr _tr_cr = (_tr_str_replacev((_rt_t8810), (_tr_str_lit_len("}", 1LL)), (_tr_str_lit_len("}}", 2LL)))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); _tr_str_release(_apt_t8808); _tr_str_release(_rt_t8809); _tr_str_release(_rt_t8810); _wr; });
            _tr_str_release(s);
            s = _strtmp_t8811;
        }
#line 328 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 329 "src/fmt.tr"
    TrStr _trret984 = _tr_strx_concatv((s), (_tr_str_lit_len("\"", 1LL)));
    _tr_str_release(s);
    return _trret984;
}

__attribute__((hot)) TrStr Formatter_dict_str(Formatter* self, List_ptr* keys, List_ptr* vals) {
#line 332 "src/fmt.tr"
    if ((keys->len == 0LL)) {
#line 332 "src/fmt.tr"
        return _tr_str_lit_len("{}", 2LL);
    }
#line 333 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("{", 1LL);
#line 334 "src/fmt.tr"
    long long i = 0LL;
#line 335 "src/fmt.tr"
    while ((i < keys->len)) {
#line 336 "src/fmt.tr"
        if ((i > 0LL)) {
#line 336 "src/fmt.tr"
            TrStr _strtmp_t8813 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t8813;
        }
#line 337 "src/fmt.tr"
        TrStr _strtmp_t8818 = ({ __auto_type _ord_t8817 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, ((Expr*)List_ptr_get(keys, i)))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8817); TrStr _tr_cr = (Formatter_expr_str(self, ((Expr*)List_ptr_get(vals, i)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
        _tr_str_release(s);
        s = _strtmp_t8818;
#line 338 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 339 "src/fmt.tr"
    TrStr _trret985 = _tr_strx_concatv((s), (_tr_str_lit_len("}", 1LL)));
    _tr_str_release(s);
    return _trret985;
}

__attribute__((hot)) TrStr Formatter_comp_str(Formatter* self, Expr* elem, List_ptr* gens) {
#line 342 "src/fmt.tr"
    TrStr s = Formatter_expr_str(self, elem);
#line 343 "src/fmt.tr"
    long long i = 0LL;
#line 344 "src/fmt.tr"
    while ((i < gens->len)) {
#line 345 "src/fmt.tr"
        Comprehension* g = _TR_PTR_DEREF(((Comprehension**)List_ptr_get(gens, i)));
#line 346 "src/fmt.tr"
        TrStr _strtmp_t8824 = ({ __auto_type _ord_t8823 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" for ", 5LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (g->target)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" in ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8823); TrStr _tr_cr = (Formatter_expr_str(self, g->iter)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
        _tr_str_release(s);
        s = _strtmp_t8824;
#line 347 "src/fmt.tr"
        long long j = 0LL;
#line 348 "src/fmt.tr"
        while ((j < g->ifs->len)) {
#line 349 "src/fmt.tr"
            TrStr _strtmp_t8827 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" if ", 4LL)))); TrStr _tr_cr = (Formatter_expr_str(self, ((Expr*)List_ptr_get(g->ifs, j)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8827;
#line 350 "src/fmt.tr"
            j = (j + 1LL);
        }
#line 351 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 352 "src/fmt.tr"
    TrStr _trret986 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret986;
}

__attribute__((hot)) TrStr Formatter_slice_str(Formatter* self, Expr* a, Expr* b, Expr* c) {
#line 355 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 356 "src/fmt.tr"
    if ((((unsigned long long)(a)) != ((unsigned long long)(0LL)))) {
#line 356 "src/fmt.tr"
        TrStr _strtmp_t8829 = ({ TrStr _tr_cr = (Formatter_expr_str(self, a)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8829;
    }
#line 357 "src/fmt.tr"
    TrStr _strtmp_t8831 = _tr_strx_concatv((s), (_tr_str_lit_len(":", 1LL)));
    _tr_str_release(s);
    s = _strtmp_t8831;
#line 358 "src/fmt.tr"
    if ((((unsigned long long)(b)) != ((unsigned long long)(0LL)))) {
#line 358 "src/fmt.tr"
        TrStr _strtmp_t8833 = ({ TrStr _tr_cr = (Formatter_expr_str(self, b)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8833;
    }
#line 359 "src/fmt.tr"
    if ((((unsigned long long)(c)) != ((unsigned long long)(0LL)))) {
#line 359 "src/fmt.tr"
        TrStr _strtmp_t8836 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (Formatter_expr_str(self, c)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8836;
    }
#line 360 "src/fmt.tr"
    TrStr _trret987 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret987;
}

__attribute__((hot)) TrStr Formatter_closure_str(Formatter* self, List_ptr* params, AstType** ret_ty, Block* body, bool is_async) {
#line 363 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 364 "src/fmt.tr"
    if (is_async) {
#line 364 "src/fmt.tr"
        TrStr _strtmp_t8837 = _tr_str_lit_len("async ", 6LL);
        _tr_str_release(s);
        s = _strtmp_t8837;
    }
#line 365 "src/fmt.tr"
    TrStr _strtmp_t8841 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len("def (", 5LL)))); TrStr _tr_cr = (Formatter_params_str(self, params)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    _tr_str_release(s);
    s = _strtmp_t8841;
#line 366 "src/fmt.tr"
    if ((((unsigned long long)(ret_ty)) != ((unsigned long long)(0LL)))) {
#line 367 "src/fmt.tr"
        TrStr rt = Formatter_type_str(self, ret_ty);
#line 368 "src/fmt.tr"
        if (((_tr_str_lenv((rt)) > 0LL) && (!_tr_str_eqv((rt), (_tr_str_lit_len("void", 4LL)))))) {
#line 368 "src/fmt.tr"
            TrStr _strtmp_t8844 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" -> ", 4LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (rt)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8844;
        }
        _tr_str_release(rt);
    }
#line 369 "src/fmt.tr"
    TrStr _strtmp_t8846 = _tr_strx_concatv((s), (_tr_str_lit_len(":", 1LL)));
    _tr_str_release(s);
    s = _strtmp_t8846;
#line 374 "src/fmt.tr"
    Stmt* real = (Stmt*)(0LL);
#line 375 "src/fmt.tr"
    long long _tr_v_count = 0LL;
#line 376 "src/fmt.tr"
    long long i = 0LL;
#line 377 "src/fmt.tr"
    while ((i < body->stmts->len)) {
#line 378 "src/fmt.tr"
        __auto_type _t8847 = _TR_PTR_DEREF(((Stmt*)List_ptr_get(body->stmts, i)));
        if (_t8847.tag == Stmt_SLine) {
            __auto_type _ = _t8847.data.SLine.n;
            /* pass */
        } else if (1) {
            __auto_type _ = _t8847;
#line 381 "src/fmt.tr"
            _tr_v_count = (_tr_v_count + 1LL);
#line 382 "src/fmt.tr"
            real = ((Stmt*)List_ptr_get(body->stmts, i));
        }
#line 383 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 384 "src/fmt.tr"
    if ((_tr_v_count == 1LL)) {
#line 385 "src/fmt.tr"
        __auto_type _t8848 = _TR_PTR_DEREF(real);
        if (_t8848.tag == Stmt_SReturn) {
            __auto_type v = _t8848.data.SReturn.val;
#line 387 "src/fmt.tr"
            if ((((unsigned long long)(v)) == ((unsigned long long)(0LL)))) {
#line 387 "src/fmt.tr"
                TrStr _trret988 = _tr_strx_concatv((s), (_tr_str_lit_len(" return", 7LL)));
                _tr_str_release(s);
                return _trret988;
            }
#line 388 "src/fmt.tr"
            TrStr _trret989 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" return ", 8LL)))); TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            return _trret989;
        } else if (_t8848.tag == Stmt_SExpr) {
            __auto_type e = _t8848.data.SExpr.expr;
            TrStr _trret990 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" ", 1LL)))); TrStr _tr_cr = (Formatter_expr_str(self, e)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            return _trret990;
        } else if (1) {
            __auto_type _ = _t8848;
#line 391 "src/fmt.tr"
            self->unsupported = true;
#line 392 "src/fmt.tr"
            TrStr _trret991 = _tr_str_retain(s);
            _tr_str_release(s);
            return _trret991;
        }
    }
#line 393 "src/fmt.tr"
    self->unsupported = true;
#line 394 "src/fmt.tr"
    TrStr _trret992 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret992;
}

__attribute__((hot)) TrStr Formatter_params_str(Formatter* self, List_ptr* params) {
#line 398 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 399 "src/fmt.tr"
    long long i = 0LL;
#line 400 "src/fmt.tr"
    while ((i < params->len)) {
#line 401 "src/fmt.tr"
        if ((i > 0LL)) {
#line 401 "src/fmt.tr"
            TrStr _strtmp_t8850 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
            _tr_str_release(s);
            s = _strtmp_t8850;
        }
#line 402 "src/fmt.tr"
        Param* p = ((Param*)List_ptr_get(params, i));
#line 406 "src/fmt.tr"
        ({ TrStr _ap_t8851 = (p->name); _tr_str_append(&s, _ap_t8851); });
#line 407 "src/fmt.tr"
        TrStr tn = Formatter_type_str(self, p->ty);
#line 408 "src/fmt.tr"
        if (((_tr_str_lenv((tn)) > 0LL) && (!_tr_str_eqv((tn), (_tr_str_lit_len("void", 4LL)))))) {
#line 409 "src/fmt.tr"
            TrStr _strtmp_t8854 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(": ", 2LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tn)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8854;
        }
#line 410 "src/fmt.tr"
        if (p->is_variadic) {
#line 410 "src/fmt.tr"
            TrStr _strtmp_t8856 = _tr_strx_concatv((s), (_tr_str_lit_len("...", 3LL)));
            _tr_str_release(s);
            s = _strtmp_t8856;
        }
#line 411 "src/fmt.tr"
        i = (i + 1LL);
        _tr_str_release(tn);
    }
#line 412 "src/fmt.tr"
    TrStr _trret993 = _tr_str_retain(s);
    _tr_str_release(s);
    return _trret993;
}

__attribute__((hot)) void Formatter_emit_decorators(Formatter* self, List_ptr* decs) {
#line 415 "src/fmt.tr"
    long long i = 0LL;
#line 416 "src/fmt.tr"
    while ((i < decs->len)) {
#line 417 "src/fmt.tr"
        Decorator* d = ((Decorator*)List_ptr_get(decs, i));
#line 418 "src/fmt.tr"
        if ((d->args->len > 0LL)) {
#line 419 "src/fmt.tr"
            ({ __auto_type _ord_t8857 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@", 1LL)), (d->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t8858 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8857); TrStr _tr_cr = (Formatter_args_str(self, d->args)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t8858); _tr_str_release(_at_t8858); });
        } else {
#line 421 "src/fmt.tr"
            ({ TrStr _at_t8859 = (_tr_strx_concatv((_tr_str_lit_len("@", 1LL)), (d->name))); Formatter_line(self, _at_t8859); _tr_str_release(_at_t8859); });
        }
#line 422 "src/fmt.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void Formatter_emit_block(Formatter* self, Block* b) {
#line 427 "src/fmt.tr"
    long long cur_line = 0LL;
#line 428 "src/fmt.tr"
    long long i = 0LL;
#line 429 "src/fmt.tr"
    while ((i < b->stmts->len)) {
#line 430 "src/fmt.tr"
        Stmt* sp = ((Stmt*)List_ptr_get(b->stmts, i));
#line 431 "src/fmt.tr"
        __auto_type _t8860 = _TR_PTR_DEREF(sp);
        if (_t8860.tag == Stmt_SLine) {
            __auto_type n = _t8860.data.SLine.n;
#line 433 "src/fmt.tr"
            Formatter_flush_standalone_before(self, n);
#line 434 "src/fmt.tr"
            cur_line = n;
        } else if (1) {
            __auto_type _ = _t8860;
#line 436 "src/fmt.tr"
            Formatter_emit_stmt(self, sp, cur_line);
        }
#line 437 "src/fmt.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void Formatter_emit_simple(Formatter* self, TrStr text, long long src_line) {
#line 441 "src/fmt.tr"
    ({ TrStr _ord_t8861 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8861); _tr_str_release(_ord_t8861); });
#line 442 "src/fmt.tr"
    StringBuilder_append(self->out, text);
#line 443 "src/fmt.tr"
    ({ TrStr _ord_t8862 = (Formatter_trailing_for(self, src_line)); StringBuilder_append(self->out, _ord_t8862); _tr_str_release(_ord_t8862); });
#line 444 "src/fmt.tr"
    StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
}

__attribute__((hot)) void Formatter_emit_stmt(Formatter* self, Stmt* sp, long long src_line) {
#line 447 "src/fmt.tr"
    __auto_type _t8863 = _TR_PTR_DEREF(sp);
    if (_t8863.tag == Stmt_SExpr) {
        __auto_type e = _t8863.data.SExpr.expr;
        ({ TrStr _at_t8864 = (Formatter_expr_str(self, e)); Formatter_emit_simple(self, _at_t8864, src_line); _tr_str_release(_at_t8864); });
    } else if (_t8863.tag == Stmt_SLet) {
        __auto_type name = _t8863.data.SLet.name;
__auto_type own = _t8863.data.SLet.ownership;
__auto_type is_mut = _t8863.data.SLet.is_mut;
__auto_type is_const = _t8863.data.SLet.is_const;
__auto_type is_shared = _t8863.data.SLet.is_shared;
__auto_type ty = _t8863.data.SLet.ty;
__auto_type val = _t8863.data.SLet.val;
#line 450 "src/fmt.tr"
        ({ TrStr _at_t8865 = (Formatter_let_str(self, name, own, is_mut, is_const, is_shared, ty, val)); Formatter_emit_simple(self, _at_t8865, src_line); _tr_str_release(_at_t8865); });
    } else if (_t8863.tag == Stmt_SMultiLet) {
        __auto_type names = _t8863.data.SMultiLet.names;
__auto_type is_mut = _t8863.data.SMultiLet.is_mut;
__auto_type val = _t8863.data.SMultiLet.val;
#line 452 "src/fmt.tr"
        TrStr pfx = _tr_str_lit_len("", 0LL);
#line 453 "src/fmt.tr"
        if (is_mut) {
#line 453 "src/fmt.tr"
            TrStr _strtmp_t8866 = _tr_str_lit_len("mut ", 4LL);
            _tr_str_release(pfx);
            pfx = _strtmp_t8866;
        }
#line 454 "src/fmt.tr"
        TrStr ns = _tr_str_lit_len("", 0LL);
#line 455 "src/fmt.tr"
        long long k = 0LL;
#line 456 "src/fmt.tr"
        while ((k < names->len)) {
#line 457 "src/fmt.tr"
            if ((k > 0LL)) {
#line 457 "src/fmt.tr"
                ({ TrStr _ap_t8867 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&ns, _ap_t8867); });
            }
#line 458 "src/fmt.tr"
            ({ TrStr _ap_t8868 = (List_TrStr_get(names, k)); _tr_str_append(&ns, _ap_t8868); _tr_str_release(_ap_t8868); });
#line 459 "src/fmt.tr"
            k = (k + 1LL);
        }
#line 460 "src/fmt.tr"
        ({ TrStr _at_t8869 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((pfx), (ns))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_expr_str(self, val)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8869, src_line); _tr_str_release(_at_t8869); });
        _tr_str_release(pfx);
        _tr_str_release(ns);
    } else if (_t8863.tag == Stmt_SAssign) {
        __auto_type t = _t8863.data.SAssign.target;
__auto_type v = _t8863.data.SAssign.val;
#line 462 "src/fmt.tr"
        ({ __auto_type _ord_t8870 = (({ TrStr _tr_cl = (Formatter_expr_str(self, t)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t8871 = (({ TrStr _tr_cl = (_ord_t8870); TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8871, src_line); _tr_str_release(_at_t8871); });
    } else if (_t8863.tag == Stmt_SReturn) {
        __auto_type v = _t8863.data.SReturn.val;
#line 464 "src/fmt.tr"
        if ((((unsigned long long)(v)) == ((unsigned long long)(0LL)))) {
#line 464 "src/fmt.tr"
            Formatter_emit_simple(self, _tr_str_lit_len("return", 6LL), src_line);
        } else {
#line 465 "src/fmt.tr"
            ({ TrStr _at_t8872 = (({ TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("return ", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8872, src_line); _tr_str_release(_at_t8872); });
        }
    } else if (_t8863.tag == Stmt_SBreak) {
        __auto_type bv = _t8863.data.SBreak.val;
#line 467 "src/fmt.tr"
        if ((((unsigned long long)(bv)) == ((unsigned long long)(0LL)))) {
#line 467 "src/fmt.tr"
            Formatter_emit_simple(self, _tr_str_lit_len("break", 5LL), src_line);
        } else {
#line 468 "src/fmt.tr"
            ({ TrStr _at_t8873 = (({ TrStr _tr_cr = (Formatter_expr_str(self, bv)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("break ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8873, src_line); _tr_str_release(_at_t8873); });
        }
    } else if (_t8863.tag == Stmt_SContinue) {
        Formatter_emit_simple(self, _tr_str_lit_len("continue", 8LL), src_line);
    } else if (_t8863.tag == Stmt_SPass) {
        Formatter_emit_simple(self, _tr_str_lit_len("pass", 4LL), src_line);
    } else if (_t8863.tag == Stmt_SRaise) {
        __auto_type v = _t8863.data.SRaise.val;
        ({ TrStr _at_t8874 = (({ TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("raise ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8874, src_line); _tr_str_release(_at_t8874); });
    } else if (_t8863.tag == Stmt_SAssert) {
        __auto_type c = _t8863.data.SAssert.cond;
__auto_type m = _t8863.data.SAssert.msg;
#line 473 "src/fmt.tr"
        if ((((unsigned long long)(m)) == ((unsigned long long)(0LL)))) {
#line 473 "src/fmt.tr"
            ({ TrStr _at_t8875 = (({ TrStr _tr_cr = (Formatter_expr_str(self, c)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("assert ", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8875, src_line); _tr_str_release(_at_t8875); });
        } else {
#line 474 "src/fmt.tr"
            ({ __auto_type _ord_t8876 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, c)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("assert ", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t8877 = (({ TrStr _tr_cl = (_ord_t8876); TrStr _tr_cr = (Formatter_expr_str(self, m)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8877, src_line); _tr_str_release(_at_t8877); });
        }
    } else if (_t8863.tag == Stmt_SUnsafe) {
        __auto_type body = _t8863.data.SUnsafe.body;
#line 476 "src/fmt.tr"
        Formatter_emit_simple(self, _tr_str_lit_len("unsafe:", 7LL), src_line);
#line 477 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 478 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 479 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_SIf) {
        __auto_type cond = _t8863.data.SIf.cond;
__auto_type then_b = _t8863.data.SIf.then_b;
__auto_type elifs = _t8863.data.SIf.elifs;
__auto_type else_b = _t8863.data.SIf.else_b;
#line 481 "src/fmt.tr"
        ({ TrStr _at_t8878 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, cond)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("if ", 3LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_emit_simple(self, _at_t8878, src_line); _tr_str_release(_at_t8878); });
#line 482 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 483 "src/fmt.tr"
        Formatter_emit_block(self, then_b);
#line 484 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
#line 485 "src/fmt.tr"
        long long ei = 0LL;
#line 486 "src/fmt.tr"
        while ((ei < elifs->len)) {
#line 487 "src/fmt.tr"
            ElifClause* ec = ((ElifClause*)List_ptr_get(elifs, ei));
#line 488 "src/fmt.tr"
            ({ TrStr _at_t8879 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, ec->cond)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("elif ", 5LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t8879); _tr_str_release(_at_t8879); });
#line 489 "src/fmt.tr"
            self->indent = (self->indent + 1LL);
#line 490 "src/fmt.tr"
            Formatter_emit_block(self, _TR_PTR_DEREF(ec->body));
#line 491 "src/fmt.tr"
            self->indent = (self->indent - 1LL);
#line 492 "src/fmt.tr"
            ei = (ei + 1LL);
        }
#line 493 "src/fmt.tr"
        if ((else_b->stmts->len > 0LL)) {
#line 494 "src/fmt.tr"
            Formatter_line(self, _tr_str_lit_len("else:", 5LL));
#line 495 "src/fmt.tr"
            self->indent = (self->indent + 1LL);
#line 496 "src/fmt.tr"
            Formatter_emit_block(self, else_b);
#line 497 "src/fmt.tr"
            self->indent = (self->indent - 1LL);
        }
    } else if (_t8863.tag == Stmt_SWhile) {
        __auto_type cond = _t8863.data.SWhile.cond;
__auto_type body = _t8863.data.SWhile.body;
__auto_type decs = _t8863.data.SWhile.decorators;
#line 499 "src/fmt.tr"
        ({ TrStr _at_t8880 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, cond)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("while ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_emit_simple(self, _at_t8880, src_line); _tr_str_release(_at_t8880); });
#line 500 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 501 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 502 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_SFor) {
        __auto_type var = _t8863.data.SFor.var;
__auto_type it = _t8863.data.SFor.iter;
__auto_type body = _t8863.data.SFor.body;
__auto_type decs = _t8863.data.SFor.decorators;
#line 504 "src/fmt.tr"
        ({ TrStr _at_t8881 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("for ", 4LL)), (var))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" in ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_expr_str(self, it)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_emit_simple(self, _at_t8881, src_line); _tr_str_release(_at_t8881); });
#line 505 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 506 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 507 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_SForUnpack) {
        __auto_type vars = _t8863.data.SForUnpack.vars;
__auto_type it = _t8863.data.SForUnpack.iter;
__auto_type body = _t8863.data.SForUnpack.body;
#line 509 "src/fmt.tr"
        TrStr vs = _tr_str_lit_len("", 0LL);
#line 510 "src/fmt.tr"
        long long k = 0LL;
#line 511 "src/fmt.tr"
        while ((k < vars->len)) {
#line 512 "src/fmt.tr"
            if ((k > 0LL)) {
#line 512 "src/fmt.tr"
                ({ TrStr _ap_t8882 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&vs, _ap_t8882); });
            }
#line 513 "src/fmt.tr"
            ({ TrStr _ap_t8883 = (List_TrStr_get(vars, k)); _tr_str_append(&vs, _ap_t8883); _tr_str_release(_ap_t8883); });
#line 514 "src/fmt.tr"
            k = (k + 1LL);
        }
#line 515 "src/fmt.tr"
        ({ TrStr _at_t8884 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("for ", 4LL)), (vs))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" in ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_expr_str(self, it)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_emit_simple(self, _at_t8884, src_line); _tr_str_release(_at_t8884); });
#line 516 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 517 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 518 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
        _tr_str_release(vs);
    } else if (_t8863.tag == Stmt_SMatch) {
        __auto_type e = _t8863.data.SMatch.expr;
__auto_type arms = _t8863.data.SMatch.arms;
#line 520 "src/fmt.tr"
        ({ TrStr _at_t8885 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_expr_str(self, e)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("match ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_emit_simple(self, _at_t8885, src_line); _tr_str_release(_at_t8885); });
#line 521 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 522 "src/fmt.tr"
        long long ai = 0LL;
#line 523 "src/fmt.tr"
        while ((ai < arms->len)) {
#line 524 "src/fmt.tr"
            MatchArm* arm = ((MatchArm*)List_ptr_get(arms, ai));
#line 525 "src/fmt.tr"
            TrStr head = ({ TrStr _tr_cr = (Formatter_pattern_str(self, arm->pat)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("case ", 5LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 526 "src/fmt.tr"
            if ((((unsigned long long)(arm->guard)) != ((unsigned long long)(0LL)))) {
#line 527 "src/fmt.tr"
                ({ TrStr _ap_t8886 = (_tr_str_lit_len(" if ", 4LL)); TrStr _ap_t8887 = (Formatter_expr_str(self, arm->guard)); _tr_str_append(&head, _ap_t8886); _tr_str_append(&head, _ap_t8887); _tr_str_release(_ap_t8887); });
            }
#line 528 "src/fmt.tr"
            ({ TrStr _at_t8888 = (_tr_strx_concatv((head), (_tr_str_lit_len(":", 1LL)))); Formatter_line(self, _at_t8888); _tr_str_release(_at_t8888); });
#line 529 "src/fmt.tr"
            self->indent = (self->indent + 1LL);
#line 530 "src/fmt.tr"
            Formatter_emit_block(self, _TR_PTR_DEREF(arm->body));
#line 531 "src/fmt.tr"
            self->indent = (self->indent - 1LL);
#line 532 "src/fmt.tr"
            ai = (ai + 1LL);
            _tr_str_release(head);
        }
#line 533 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_STry) {
        __auto_type try_b = _t8863.data.STry.try_body;
__auto_type catches = _t8863.data.STry.catches;
__auto_type finally_b = _t8863.data.STry.finally_b;
#line 535 "src/fmt.tr"
        Formatter_emit_simple(self, _tr_str_lit_len("try:", 4LL), src_line);
#line 536 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 537 "src/fmt.tr"
        Formatter_emit_block(self, try_b);
#line 538 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
#line 539 "src/fmt.tr"
        long long ci2 = 0LL;
#line 540 "src/fmt.tr"
        while ((ci2 < catches->len)) {
#line 541 "src/fmt.tr"
            CatchClause* cc = _TR_PTR_DEREF(((CatchClause**)List_ptr_get(catches, ci2)));
#line 542 "src/fmt.tr"
            TrStr head = _tr_str_lit_len("except", 6LL);
#line 543 "src/fmt.tr"
            if ((((unsigned long long)(cc->err_type)) != ((unsigned long long)(0LL)))) {
#line 544 "src/fmt.tr"
                TrStr et = Formatter_type_str(self, cc->err_type);
#line 545 "src/fmt.tr"
                if (((_tr_str_lenv((et)) > 0LL) && (!_tr_str_eqv((et), (_tr_str_lit_len("void", 4LL)))))) {
#line 546 "src/fmt.tr"
                    ({ TrStr _ap_t8889 = (_tr_str_lit_len(" ", 1LL)); TrStr _ap_t8890 = (et); _tr_str_append(&head, _ap_t8889); _tr_str_append(&head, _ap_t8890); });
                }
                _tr_str_release(et);
            }
#line 547 "src/fmt.tr"
            if ((_tr_str_lenv((cc->err_name)) > 0LL)) {
#line 548 "src/fmt.tr"
                ({ TrStr _ap_t8891 = (_tr_str_lit_len(" as ", 4LL)); TrStr _ap_t8892 = (cc->err_name); _tr_str_append(&head, _ap_t8891); _tr_str_append(&head, _ap_t8892); });
            }
#line 549 "src/fmt.tr"
            ({ TrStr _at_t8893 = (_tr_strx_concatv((head), (_tr_str_lit_len(":", 1LL)))); Formatter_line(self, _at_t8893); _tr_str_release(_at_t8893); });
#line 550 "src/fmt.tr"
            self->indent = (self->indent + 1LL);
#line 551 "src/fmt.tr"
            Formatter_emit_block(self, _TR_PTR_DEREF(cc->body));
#line 552 "src/fmt.tr"
            self->indent = (self->indent - 1LL);
#line 553 "src/fmt.tr"
            ci2 = (ci2 + 1LL);
            _tr_str_release(head);
        }
#line 554 "src/fmt.tr"
        if ((finally_b->stmts->len > 0LL)) {
#line 555 "src/fmt.tr"
            Formatter_line(self, _tr_str_lit_len("finally:", 8LL));
#line 556 "src/fmt.tr"
            self->indent = (self->indent + 1LL);
#line 557 "src/fmt.tr"
            Formatter_emit_block(self, finally_b);
#line 558 "src/fmt.tr"
            self->indent = (self->indent - 1LL);
        }
    } else if (_t8863.tag == Stmt_SWith) {
        __auto_type items = _t8863.data.SWith.items;
__auto_type aliases = _t8863.data.SWith.aliases;
__auto_type body = _t8863.data.SWith.body;
#line 560 "src/fmt.tr"
        TrStr hs = _tr_str_lit_len("with ", 5LL);
#line 561 "src/fmt.tr"
        long long k = 0LL;
#line 562 "src/fmt.tr"
        while ((k < items->len)) {
#line 563 "src/fmt.tr"
            if ((k > 0LL)) {
#line 563 "src/fmt.tr"
                ({ TrStr _ap_t8894 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&hs, _ap_t8894); });
            }
#line 564 "src/fmt.tr"
            ({ TrStr _ap_t8895 = (Formatter_expr_str(self, ((Expr*)List_ptr_get(items, k)))); _tr_str_append(&hs, _ap_t8895); _tr_str_release(_ap_t8895); });
#line 565 "src/fmt.tr"
            if (((k < aliases->len) && ({ TrStr _rt_t8896 = (List_TrStr_get(aliases, k)); __auto_type _wr = ((_tr_str_lenv((_rt_t8896)) > 0LL)); _tr_str_release(_rt_t8896); _wr; }))) {
#line 566 "src/fmt.tr"
                ({ TrStr _ap_t8897 = (_tr_str_lit_len(" as ", 4LL)); TrStr _ap_t8898 = (List_TrStr_get(aliases, k)); _tr_str_append(&hs, _ap_t8897); _tr_str_append(&hs, _ap_t8898); _tr_str_release(_ap_t8898); });
            }
#line 567 "src/fmt.tr"
            k = (k + 1LL);
        }
#line 568 "src/fmt.tr"
        ({ TrStr _at_t8899 = (_tr_strx_concatv((hs), (_tr_str_lit_len(":", 1LL)))); Formatter_emit_simple(self, _at_t8899, src_line); _tr_str_release(_at_t8899); });
#line 569 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 570 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 571 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
        _tr_str_release(hs);
    } else if (_t8863.tag == Stmt_SSpawn) {
        __auto_type e = _t8863.data.SSpawn.expr;
        ({ TrStr _at_t8900 = (({ TrStr _tr_cr = (Formatter_expr_str(self, e)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("spawn ", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_emit_simple(self, _at_t8900, src_line); _tr_str_release(_at_t8900); });
    } else if (_t8863.tag == Stmt_STaskGroup) {
        __auto_type body = _t8863.data.STaskGroup.body;
#line 574 "src/fmt.tr"
        Formatter_emit_simple(self, _tr_str_lit_len("task_group:", 11LL), src_line);
#line 575 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 576 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 577 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_SDefer) {
        __auto_type inner = _t8863.data.SDefer.stmt;
#line 579 "src/fmt.tr"
        ({ TrStr _ord_t8901 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8901); _tr_str_release(_ord_t8901); });
#line 580 "src/fmt.tr"
        StringBuilder_append(self->out, _tr_str_lit_len("defer ", 6LL));
#line 582 "src/fmt.tr"
        Formatter_emit_inline_stmt(self, inner);
#line 583 "src/fmt.tr"
        StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
    } else if (_t8863.tag == Stmt_SGpuBlock) {
        __auto_type body = _t8863.data.SGpuBlock.body;
#line 585 "src/fmt.tr"
        Formatter_emit_simple(self, _tr_str_lit_len("gpu:", 4LL), src_line);
#line 586 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 587 "src/fmt.tr"
        Formatter_emit_block(self, body);
#line 588 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t8863.tag == Stmt_SLocalDecl) {
        __auto_type d = _t8863.data.SLocalDecl.decl;
        Formatter_emit_decl(self, d);
    } else if (1) {
        __auto_type _ = _t8863;
#line 593 "src/fmt.tr"
        self->unsupported = true;
    }
}

__attribute__((hot)) void Formatter_emit_inline_stmt(Formatter* self, Stmt* sp) {
#line 598 "src/fmt.tr"
    __auto_type _t8902 = _TR_PTR_DEREF(sp);
    if (_t8902.tag == Stmt_SExpr) {
        __auto_type e = _t8902.data.SExpr.expr;
        ({ TrStr _ord_t8903 = (Formatter_expr_str(self, e)); StringBuilder_append(self->out, _ord_t8903); _tr_str_release(_ord_t8903); });
    } else if (_t8902.tag == Stmt_SReturn) {
        __auto_type v = _t8902.data.SReturn.val;
#line 601 "src/fmt.tr"
        if ((((unsigned long long)(v)) == ((unsigned long long)(0LL)))) {
#line 601 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("return", 6LL));
        } else {
#line 602 "src/fmt.tr"
            ({ TrStr _ord_t8904 = (({ TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("return ", 7LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(self->out, _ord_t8904); _tr_str_release(_ord_t8904); });
        }
    } else if (_t8902.tag == Stmt_SAssign) {
        __auto_type t = _t8902.data.SAssign.target;
__auto_type v = _t8902.data.SAssign.val;
        ({ __auto_type _ord_t8905 = (({ TrStr _tr_cl = (Formatter_expr_str(self, t)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t8906 = (({ TrStr _tr_cl = (_ord_t8905); TrStr _tr_cr = (Formatter_expr_str(self, v)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(self->out, _ord_t8906); _tr_str_release(_ord_t8906); });
    } else if (1) {
        __auto_type _ = _t8902;
        /* pass */
    }
}

__attribute__((hot)) TrStr Formatter_let_str(Formatter* self, TrStr name, Ownership own, bool is_mut, bool is_const, bool is_shared, AstType** ty, Expr* val) {
#line 609 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 610 "src/fmt.tr"
    if (is_const) {
#line 610 "src/fmt.tr"
        TrStr _strtmp_t8907 = _tr_str_lit_len("const ", 6LL);
        _tr_str_release(s);
        s = _strtmp_t8907;
    } else if (is_shared) {
#line 611 "src/fmt.tr"
        TrStr _strtmp_t8908 = _tr_str_lit_len("shared ", 7LL);
        _tr_str_release(s);
        s = _strtmp_t8908;
    } else if (is_mut) {
#line 612 "src/fmt.tr"
        TrStr _strtmp_t8909 = _tr_str_lit_len("mut ", 4LL);
        _tr_str_release(s);
        s = _strtmp_t8909;
    }
#line 613 "src/fmt.tr"
    ({ TrStr _ap_t8910 = (name); _tr_str_append(&s, _ap_t8910); });
#line 614 "src/fmt.tr"
    TrStr tn = Formatter_type_str(self, ty);
#line 615 "src/fmt.tr"
    if (((_tr_str_lenv((tn)) > 0LL) && (!_tr_str_eqv((tn), (_tr_str_lit_len("void", 4LL)))))) {
#line 616 "src/fmt.tr"
        TrStr _strtmp_t8913 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(": ", 2LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tn)); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8913;
    }
#line 617 "src/fmt.tr"
    if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 618 "src/fmt.tr"
        TrStr _strtmp_t8916 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" = ", 3LL)))); TrStr _tr_cr = (Formatter_expr_str(self, val)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
        _tr_str_release(s);
        s = _strtmp_t8916;
    }
#line 619 "src/fmt.tr"
    TrStr _trret994 = _tr_str_retain(s);
    _tr_str_release(s);
    _tr_str_release(tn);
    return _trret994;
}

__attribute__((hot)) TrStr Formatter_pattern_str(Formatter* self, Pattern p) {
#line 622 "src/fmt.tr"
    __auto_type _t8917 = p;
    if (_t8917.tag == Pattern_PWild) {
        return _tr_str_lit_len("_", 1LL);
    } else if (_t8917.tag == Pattern_PBind) {
        __auto_type n = _t8917.data.PBind.name;
        TrStr _trret995 = _tr_str_retain(n);
        return _trret995;
    } else if (_t8917.tag == Pattern_PLitInt) {
        __auto_type v = _t8917.data.PLitInt.val;
        return fmt_int_lit(v);
    } else if (_t8917.tag == Pattern_PLitStr) {
        __auto_type v = _t8917.data.PLitStr.val;
        TrStr _trret996 = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (Formatter_escape_str(self, v)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("\"", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret996;
    } else if (_t8917.tag == Pattern_PLitBool) {
        __auto_type b = _t8917.data.PLitBool.val;
#line 628 "src/fmt.tr"
        if (b) {
#line 628 "src/fmt.tr"
            return _tr_str_lit_len("True", 4LL);
        }
#line 629 "src/fmt.tr"
        return _tr_str_lit_len("False", 5LL);
    } else if (_t8917.tag == Pattern_PVariant) {
        __auto_type tn = _t8917.data.PVariant.type_name;
__auto_type vn = _t8917.data.PVariant.variant;
        TrStr _trret997 = ({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vn)); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret997;
    } else if (_t8917.tag == Pattern_PVariantBind) {
        __auto_type tn = _t8917.data.PVariantBind.type_name;
__auto_type vn = _t8917.data.PVariantBind.variant;
__auto_type f = _t8917.data.PVariantBind.field;
        TrStr _trret998 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (f)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret998;
    } else if (_t8917.tag == Pattern_PVariantBindMany) {
        __auto_type tn = _t8917.data.PVariantBindMany.type_name;
__auto_type vn = _t8917.data.PVariantBindMany.variant;
__auto_type fs = _t8917.data.PVariantBindMany.fields;
#line 633 "src/fmt.tr"
        TrStr s = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 634 "src/fmt.tr"
        long long i = 0LL;
#line 635 "src/fmt.tr"
        while ((i < fs->len)) {
#line 636 "src/fmt.tr"
            if ((i > 0LL)) {
#line 636 "src/fmt.tr"
                TrStr _strtmp_t8919 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
                _tr_str_release(s);
                s = _strtmp_t8919;
            }
#line 637 "src/fmt.tr"
            TrStr _strtmp_t8921 = ({ TrStr _tr_cr = (List_TrStr_get(fs, i)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8921;
#line 638 "src/fmt.tr"
            i = (i + 1LL);
        }
#line 639 "src/fmt.tr"
        TrStr _trret999 = _tr_strx_concatv((s), (_tr_str_lit_len(")", 1LL)));
        _tr_str_release(s);
        return _trret999;
    } else if (_t8917.tag == Pattern_PVariantNested) {
        __auto_type tn = _t8917.data.PVariantNested.type_name;
__auto_type vn = _t8917.data.PVariantNested.variant;
__auto_type subs = _t8917.data.PVariantNested.subs;
#line 641 "src/fmt.tr"
        TrStr s = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((tn), (_tr_str_lit_len(".", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 642 "src/fmt.tr"
        long long i = 0LL;
#line 643 "src/fmt.tr"
        while ((i < subs->len)) {
#line 644 "src/fmt.tr"
            if ((i > 0LL)) {
#line 644 "src/fmt.tr"
                TrStr _strtmp_t8923 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
                _tr_str_release(s);
                s = _strtmp_t8923;
            }
#line 645 "src/fmt.tr"
            TrStr _strtmp_t8925 = ({ TrStr _tr_cr = (Formatter_pattern_str(self, List_Pattern_get(subs, i))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8925;
#line 646 "src/fmt.tr"
            i = (i + 1LL);
        }
#line 647 "src/fmt.tr"
        TrStr _trret1000 = _tr_strx_concatv((s), (_tr_str_lit_len(")", 1LL)));
        _tr_str_release(s);
        return _trret1000;
    } else if (_t8917.tag == Pattern_PTuple) {
        __auto_type a = _t8917.data.PTuple.first;
__auto_type b = _t8917.data.PTuple.second;
        TrStr _trret1001 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("(", 1LL)), (a))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (b)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
        return _trret1001;
    } else if (_t8917.tag == Pattern_POr) {
        __auto_type pats = _t8917.data.POr.patterns;
#line 650 "src/fmt.tr"
        TrStr s = _tr_str_lit_len("", 0LL);
#line 651 "src/fmt.tr"
        long long i = 0LL;
#line 652 "src/fmt.tr"
        while ((i < pats->len)) {
#line 653 "src/fmt.tr"
            if ((i > 0LL)) {
#line 653 "src/fmt.tr"
                TrStr _strtmp_t8927 = _tr_strx_concatv((s), (_tr_str_lit_len(" | ", 3LL)));
                _tr_str_release(s);
                s = _strtmp_t8927;
            }
#line 654 "src/fmt.tr"
            TrStr _strtmp_t8929 = ({ TrStr _tr_cr = (Formatter_pattern_str(self, List_Pattern_get(pats, i))); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8929;
#line 655 "src/fmt.tr"
            i = (i + 1LL);
        }
#line 656 "src/fmt.tr"
        TrStr _trret1002 = _tr_str_retain(s);
        _tr_str_release(s);
        return _trret1002;
    } else if (1) {
        __auto_type _ = _t8917;
        return _tr_str_lit_len("_", 1LL);
    }
}

__attribute__((hot)) TrStr Formatter_fn_header(Formatter* self, FunctionDef* f) {
#line 661 "src/fmt.tr"
    TrStr s = _tr_str_lit_len("", 0LL);
#line 662 "src/fmt.tr"
    if (f->is_public) {
#line 662 "src/fmt.tr"
        TrStr _strtmp_t8930 = _tr_str_lit_len("pub ", 4LL);
        _tr_str_release(s);
        s = _strtmp_t8930;
    }
#line 663 "src/fmt.tr"
    if (f->is_async) {
#line 663 "src/fmt.tr"
        TrStr _strtmp_t8932 = _tr_strx_concatv((s), (_tr_str_lit_len("async ", 6LL)));
        _tr_str_release(s);
        s = _strtmp_t8932;
    }
#line 664 "src/fmt.tr"
    if (f->is_unsafe) {
#line 664 "src/fmt.tr"
        TrStr _strtmp_t8934 = _tr_strx_concatv((s), (_tr_str_lit_len("unsafe ", 7LL)));
        _tr_str_release(s);
        s = _strtmp_t8934;
    }
#line 665 "src/fmt.tr"
    TrStr _strtmp_t8937 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len("def ", 4LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (f->name)); _tr_str_release(_tr_cl); _tr_cres; });
    _tr_str_release(s);
    s = _strtmp_t8937;
#line 666 "src/fmt.tr"
    if ((f->generics->len > 0LL)) {
#line 667 "src/fmt.tr"
        TrStr _strtmp_t8939 = _tr_strx_concatv((s), (_tr_str_lit_len("[", 1LL)));
        _tr_str_release(s);
        s = _strtmp_t8939;
#line 668 "src/fmt.tr"
        long long gi = 0LL;
#line 669 "src/fmt.tr"
        while ((gi < f->generics->len)) {
#line 670 "src/fmt.tr"
            if ((gi > 0LL)) {
#line 670 "src/fmt.tr"
                TrStr _strtmp_t8941 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
                _tr_str_release(s);
                s = _strtmp_t8941;
            }
#line 671 "src/fmt.tr"
            TrStr _strtmp_t8943 = ({ TrStr _tr_cr = (List_TrStr_get(f->generics, gi)); TrStr _tr_cres = _tr_strx_concatv((s), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8943;
#line 672 "src/fmt.tr"
            gi = (gi + 1LL);
        }
#line 673 "src/fmt.tr"
        TrStr _strtmp_t8945 = _tr_strx_concatv((s), (_tr_str_lit_len("]", 1LL)));
        _tr_str_release(s);
        s = _strtmp_t8945;
    }
#line 674 "src/fmt.tr"
    TrStr _strtmp_t8949 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len("(", 1LL)))); TrStr _tr_cr = (Formatter_params_str(self, f->params)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
    _tr_str_release(s);
    s = _strtmp_t8949;
#line 677 "src/fmt.tr"
    if ((((unsigned long long)(f->throws_ty)) != ((unsigned long long)(0LL)))) {
#line 678 "src/fmt.tr"
        TrStr tt = Formatter_type_str(self, f->throws_ty);
#line 679 "src/fmt.tr"
        if ((_tr_str_lenv((tt)) > 0LL)) {
#line 679 "src/fmt.tr"
            TrStr _strtmp_t8952 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" throws ", 8LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (tt)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8952;
        }
        _tr_str_release(tt);
    }
#line 680 "src/fmt.tr"
    if ((((unsigned long long)(f->ret_ty)) != ((unsigned long long)(0LL)))) {
#line 681 "src/fmt.tr"
        TrStr rt = Formatter_type_str(self, f->ret_ty);
#line 682 "src/fmt.tr"
        if (((_tr_str_lenv((rt)) > 0LL) && (!_tr_str_eqv((rt), (_tr_str_lit_len("void", 4LL)))))) {
#line 682 "src/fmt.tr"
            TrStr _strtmp_t8955 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" -> ", 4LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (rt)); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(s);
            s = _strtmp_t8955;
        }
        _tr_str_release(rt);
    }
#line 683 "src/fmt.tr"
    TrStr _trret1003 = _tr_strx_concatv((s), (_tr_str_lit_len(":", 1LL)));
    _tr_str_release(s);
    return _trret1003;
}

__attribute__((hot)) void Formatter_emit_function(Formatter* self, FunctionDef* f) {
#line 686 "src/fmt.tr"
    Formatter_flush_standalone_before(self, f->line);
#line 687 "src/fmt.tr"
    Formatter_emit_decorators(self, f->decorators);
#line 688 "src/fmt.tr"
    ({ TrStr _ord_t8956 = (Formatter_pad(self)); StringBuilder_append(self->out, _ord_t8956); _tr_str_release(_ord_t8956); });
#line 689 "src/fmt.tr"
    ({ TrStr _ord_t8957 = (Formatter_fn_header(self, f)); StringBuilder_append(self->out, _ord_t8957); _tr_str_release(_ord_t8957); });
#line 690 "src/fmt.tr"
    ({ TrStr _ord_t8958 = (Formatter_trailing_for(self, f->line)); StringBuilder_append(self->out, _ord_t8958); _tr_str_release(_ord_t8958); });
#line 691 "src/fmt.tr"
    StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
#line 692 "src/fmt.tr"
    self->indent = (self->indent + 1LL);
#line 693 "src/fmt.tr"
    if ((f->body->stmts->len == 0LL)) {
#line 694 "src/fmt.tr"
        Formatter_line(self, _tr_str_lit_len("pass", 4LL));
    } else {
#line 696 "src/fmt.tr"
        Formatter_emit_block(self, f->body);
    }
#line 697 "src/fmt.tr"
    self->indent = (self->indent - 1LL);
}

__attribute__((hot)) void Formatter_emit_class(Formatter* self, ClassDef* c, TrStr kw) {
#line 700 "src/fmt.tr"
    Formatter_flush_standalone_before(self, c->line);
#line 702 "src/fmt.tr"
    long long nti = 0LL;
#line 703 "src/fmt.tr"
    while ((nti < c->decorators->len)) {
#line 704 "src/fmt.tr"
        if ((_tr_str_eqv((((Decorator*)List_ptr_get(c->decorators, nti))->name), (_tr_str_lit_len("newtype", 7LL))) && (c->fields->len == 1LL))) {
#line 705 "src/fmt.tr"
            long long ntd = 0LL;
#line 706 "src/fmt.tr"
            while ((ntd < c->decorators->len)) {
#line 707 "src/fmt.tr"
                TrStr ntdn = _tr_str_retain(((Decorator*)List_ptr_get(c->decorators, ntd))->name);
#line 708 "src/fmt.tr"
                if (((!_tr_str_eqv((ntdn), (_tr_str_lit_len("newtype", 7LL)))) && (!_tr_str_eqv((ntdn), (_tr_str_lit_len("value_type", 10LL)))))) {
#line 709 "src/fmt.tr"
                    if ((((Decorator*)List_ptr_get(c->decorators, ntd))->args->len > 0LL)) {
#line 709 "src/fmt.tr"
                        ({ TrStr _at_t8959 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("@", 1LL)), (ntdn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_args_str(self, ((Decorator*)List_ptr_get(c->decorators, ntd))->args)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t8959); _tr_str_release(_at_t8959); });
                    } else {
#line 710 "src/fmt.tr"
                        ({ TrStr _at_t8960 = (_tr_strx_concatv((_tr_str_lit_len("@", 1LL)), (ntdn))); Formatter_line(self, _at_t8960); _tr_str_release(_at_t8960); });
                    }
                }
#line 711 "src/fmt.tr"
                ntd = (ntd + 1LL);
                _tr_str_release(ntdn);
            }
#line 712 "src/fmt.tr"
            TrStr nth = _tr_str_lit_len("", 0LL);
#line 713 "src/fmt.tr"
            if (c->is_public) {
#line 713 "src/fmt.tr"
                TrStr _strtmp_t8961 = _tr_str_lit_len("pub ", 4LL);
                _tr_str_release(nth);
                nth = _strtmp_t8961;
            }
#line 714 "src/fmt.tr"
            ({ __auto_type _ord_t8962 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((nth), (_tr_str_lit_len("newtype ", 8LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (c->name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t8963 = (({ TrStr _tr_cl = (_ord_t8962); TrStr _tr_cr = (Formatter_type_str(self, ((FieldDef*)List_ptr_get(c->fields, 0LL))->ty)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_line(self, _at_t8963); _tr_str_release(_at_t8963); });
#line 715 "src/fmt.tr"
            _tr_str_release(nth);
            return;
        }
#line 716 "src/fmt.tr"
        nti = (nti + 1LL);
    }
#line 717 "src/fmt.tr"
    Formatter_emit_decorators(self, c->decorators);
#line 718 "src/fmt.tr"
    TrStr head = _tr_str_lit_len("", 0LL);
#line 719 "src/fmt.tr"
    if (c->is_public) {
#line 719 "src/fmt.tr"
        TrStr _strtmp_t8964 = _tr_str_lit_len("pub ", 4LL);
        _tr_str_release(head);
        head = _strtmp_t8964;
    }
#line 720 "src/fmt.tr"
    ({ TrStr _ap_t8965 = (kw); TrStr _ap_t8966 = (_tr_str_lit_len(" ", 1LL)); TrStr _ap_t8967 = (c->name); _tr_str_append(&head, _ap_t8965); _tr_str_append(&head, _ap_t8966); _tr_str_append(&head, _ap_t8967); });
#line 721 "src/fmt.tr"
    if ((c->generics->len > 0LL)) {
#line 722 "src/fmt.tr"
        ({ TrStr _ap_t8968 = (_tr_str_lit_len("[", 1LL)); _tr_str_append(&head, _ap_t8968); });
#line 723 "src/fmt.tr"
        long long gi = 0LL;
#line 724 "src/fmt.tr"
        while ((gi < c->generics->len)) {
#line 725 "src/fmt.tr"
            if ((gi > 0LL)) {
#line 725 "src/fmt.tr"
                ({ TrStr _ap_t8969 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&head, _ap_t8969); });
            }
#line 726 "src/fmt.tr"
            ({ TrStr _ap_t8970 = (List_TrStr_get(c->generics, gi)); _tr_str_append(&head, _ap_t8970); _tr_str_release(_ap_t8970); });
#line 727 "src/fmt.tr"
            gi = (gi + 1LL);
        }
#line 728 "src/fmt.tr"
        ({ TrStr _ap_t8971 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&head, _ap_t8971); });
    }
#line 729 "src/fmt.tr"
    if ((c->base_classes->len > 0LL)) {
#line 730 "src/fmt.tr"
        ({ TrStr _ap_t8972 = (_tr_str_lit_len(" extends ", 9LL)); TrStr _ap_t8973 = (List_TrStr_get(c->base_classes, 0LL)); _tr_str_append(&head, _ap_t8972); _tr_str_append(&head, _ap_t8973); _tr_str_release(_ap_t8973); });
#line 731 "src/fmt.tr"
        long long bi = 1LL;
#line 732 "src/fmt.tr"
        while ((bi < c->base_classes->len)) {
#line 733 "src/fmt.tr"
            ({ TrStr _ap_t8974 = (_tr_str_lit_len(", ", 2LL)); TrStr _ap_t8975 = (List_TrStr_get(c->base_classes, bi)); _tr_str_append(&head, _ap_t8974); _tr_str_append(&head, _ap_t8975); _tr_str_release(_ap_t8975); });
#line 734 "src/fmt.tr"
            bi = (bi + 1LL);
        }
    }
#line 735 "src/fmt.tr"
    if ((c->iface_names->len > 0LL)) {
#line 736 "src/fmt.tr"
        ({ TrStr _ap_t8976 = (_tr_str_lit_len(" implements ", 12LL)); _tr_str_append(&head, _ap_t8976); });
#line 737 "src/fmt.tr"
        long long ii = 0LL;
#line 738 "src/fmt.tr"
        while ((ii < c->iface_names->len)) {
#line 739 "src/fmt.tr"
            if ((ii > 0LL)) {
#line 739 "src/fmt.tr"
                ({ TrStr _ap_t8977 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&head, _ap_t8977); });
            }
#line 740 "src/fmt.tr"
            ({ TrStr _ap_t8978 = (List_TrStr_get(c->iface_names, ii)); _tr_str_append(&head, _ap_t8978); _tr_str_release(_ap_t8978); });
#line 741 "src/fmt.tr"
            ii = (ii + 1LL);
        }
    }
#line 742 "src/fmt.tr"
    ({ TrStr _at_t8979 = (_tr_strx_concatv((head), (_tr_str_lit_len(":", 1LL)))); Formatter_line(self, _at_t8979); _tr_str_release(_at_t8979); });
#line 743 "src/fmt.tr"
    self->indent = (self->indent + 1LL);
#line 744 "src/fmt.tr"
    bool had_body = false;
#line 745 "src/fmt.tr"
    long long fi = 0LL;
#line 746 "src/fmt.tr"
    while ((fi < c->fields->len)) {
#line 747 "src/fmt.tr"
        FieldDef* fld = ((FieldDef*)List_ptr_get(c->fields, fi));
#line 748 "src/fmt.tr"
        TrStr fs = ({ __auto_type _ord_t8980 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("pub ", 4LL)), (fld->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t8980); TrStr _tr_cr = (Formatter_type_str(self, fld->ty)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
#line 749 "src/fmt.tr"
        if ((((unsigned long long)(fld->default_val)) != ((unsigned long long)(0LL)))) {
#line 750 "src/fmt.tr"
            ({ TrStr _ap_t8981 = (_tr_str_lit_len(" = ", 3LL)); TrStr _ap_t8982 = (Formatter_expr_str(self, fld->default_val)); _tr_str_append(&fs, _ap_t8981); _tr_str_append(&fs, _ap_t8982); _tr_str_release(_ap_t8982); });
        }
#line 751 "src/fmt.tr"
        Formatter_line(self, fs);
#line 752 "src/fmt.tr"
        had_body = true;
#line 753 "src/fmt.tr"
        fi = (fi + 1LL);
        _tr_str_release(fs);
    }
#line 754 "src/fmt.tr"
    long long mi = 0LL;
#line 755 "src/fmt.tr"
    while ((mi < c->methods->len)) {
#line 756 "src/fmt.tr"
        Formatter_emit_function(self, ((FunctionDef*)List_ptr_get(c->methods, mi)));
#line 757 "src/fmt.tr"
        had_body = true;
#line 758 "src/fmt.tr"
        mi = (mi + 1LL);
    }
#line 759 "src/fmt.tr"
    if ((!had_body)) {
#line 760 "src/fmt.tr"
        Formatter_line(self, _tr_str_lit_len("pass", 4LL));
    }
#line 761 "src/fmt.tr"
    self->indent = (self->indent - 1LL);
    _tr_str_release(head);
}

__attribute__((hot)) void Formatter_emit_enum(Formatter* self, EnumDef* e) {
#line 764 "src/fmt.tr"
    Formatter_flush_standalone_before(self, e->line);
#line 765 "src/fmt.tr"
    Formatter_emit_decorators(self, e->decorators);
#line 766 "src/fmt.tr"
    TrStr head = _tr_str_lit_len("", 0LL);
#line 767 "src/fmt.tr"
    if (e->is_public) {
#line 767 "src/fmt.tr"
        TrStr _strtmp_t8983 = _tr_str_lit_len("pub ", 4LL);
        _tr_str_release(head);
        head = _strtmp_t8983;
    }
#line 768 "src/fmt.tr"
    ({ TrStr _ap_t8984 = (_tr_str_lit_len("enum ", 5LL)); TrStr _ap_t8985 = (e->name); _tr_str_append(&head, _ap_t8984); _tr_str_append(&head, _ap_t8985); });
#line 769 "src/fmt.tr"
    if ((e->generics->len > 0LL)) {
#line 770 "src/fmt.tr"
        ({ TrStr _ap_t8986 = (_tr_str_lit_len("[", 1LL)); _tr_str_append(&head, _ap_t8986); });
#line 771 "src/fmt.tr"
        long long gi = 0LL;
#line 772 "src/fmt.tr"
        while ((gi < e->generics->len)) {
#line 773 "src/fmt.tr"
            if ((gi > 0LL)) {
#line 773 "src/fmt.tr"
                ({ TrStr _ap_t8987 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&head, _ap_t8987); });
            }
#line 774 "src/fmt.tr"
            ({ TrStr _ap_t8988 = (List_TrStr_get(e->generics, gi)); _tr_str_append(&head, _ap_t8988); _tr_str_release(_ap_t8988); });
#line 775 "src/fmt.tr"
            gi = (gi + 1LL);
        }
#line 776 "src/fmt.tr"
        ({ TrStr _ap_t8989 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&head, _ap_t8989); });
    }
#line 777 "src/fmt.tr"
    ({ TrStr _at_t8990 = (_tr_strx_concatv((head), (_tr_str_lit_len(":", 1LL)))); Formatter_line(self, _at_t8990); _tr_str_release(_at_t8990); });
#line 778 "src/fmt.tr"
    self->indent = (self->indent + 1LL);
#line 779 "src/fmt.tr"
    long long vi = 0LL;
#line 780 "src/fmt.tr"
    while ((vi < e->variants->len)) {
#line 781 "src/fmt.tr"
        VariantDef* v = ((VariantDef*)List_ptr_get(e->variants, vi));
#line 782 "src/fmt.tr"
        if ((v->fields->len > 0LL)) {
#line 783 "src/fmt.tr"
            ({ __auto_type _ord_t8991 = (_tr_strx_concatv((v->name), (_tr_str_lit_len("(", 1LL)))); TrStr _at_t8992 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t8991); TrStr _tr_cr = (Formatter_params_str(self, v->fields)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(")", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t8992); _tr_str_release(_at_t8992); });
        } else {
#line 785 "src/fmt.tr"
            ({ TrStr _apt_t8993 = _tr_str_retain(v->name); Formatter_line(self, _apt_t8993); _tr_str_release(_apt_t8993); });
        }
#line 786 "src/fmt.tr"
        vi = (vi + 1LL);
    }
#line 787 "src/fmt.tr"
    long long mi = 0LL;
#line 788 "src/fmt.tr"
    while ((mi < e->methods->len)) {
#line 789 "src/fmt.tr"
        Formatter_emit_function(self, ((FunctionDef*)List_ptr_get(e->methods, mi)));
#line 790 "src/fmt.tr"
        mi = (mi + 1LL);
    }
#line 791 "src/fmt.tr"
    self->indent = (self->indent - 1LL);
    _tr_str_release(head);
}

__attribute__((hot)) void Formatter_emit_interface(Formatter* self, InterfaceDef* it) {
#line 794 "src/fmt.tr"
    Formatter_flush_standalone_before(self, it->line);
#line 795 "src/fmt.tr"
    TrStr head = _tr_str_lit_len("", 0LL);
#line 796 "src/fmt.tr"
    if (it->is_public) {
#line 796 "src/fmt.tr"
        TrStr _strtmp_t8994 = _tr_str_lit_len("pub ", 4LL);
        _tr_str_release(head);
        head = _strtmp_t8994;
    }
#line 797 "src/fmt.tr"
    ({ TrStr _ap_t8995 = (_tr_str_lit_len("interface ", 10LL)); TrStr _ap_t8996 = (it->name); _tr_str_append(&head, _ap_t8995); _tr_str_append(&head, _ap_t8996); });
#line 798 "src/fmt.tr"
    if ((it->generics->len > 0LL)) {
#line 799 "src/fmt.tr"
        ({ TrStr _ap_t8997 = (_tr_str_lit_len("[", 1LL)); _tr_str_append(&head, _ap_t8997); });
#line 800 "src/fmt.tr"
        long long gi = 0LL;
#line 801 "src/fmt.tr"
        while ((gi < it->generics->len)) {
#line 802 "src/fmt.tr"
            if ((gi > 0LL)) {
#line 802 "src/fmt.tr"
                ({ TrStr _ap_t8998 = (_tr_str_lit_len(", ", 2LL)); _tr_str_append(&head, _ap_t8998); });
            }
#line 803 "src/fmt.tr"
            ({ TrStr _ap_t8999 = (List_TrStr_get(it->generics, gi)); _tr_str_append(&head, _ap_t8999); _tr_str_release(_ap_t8999); });
#line 804 "src/fmt.tr"
            gi = (gi + 1LL);
        }
#line 805 "src/fmt.tr"
        ({ TrStr _ap_t9000 = (_tr_str_lit_len("]", 1LL)); _tr_str_append(&head, _ap_t9000); });
    }
#line 806 "src/fmt.tr"
    ({ TrStr _at_t9001 = (_tr_strx_concatv((head), (_tr_str_lit_len(":", 1LL)))); Formatter_line(self, _at_t9001); _tr_str_release(_at_t9001); });
#line 807 "src/fmt.tr"
    self->indent = (self->indent + 1LL);
#line 808 "src/fmt.tr"
    long long mi = 0LL;
#line 809 "src/fmt.tr"
    while ((mi < it->methods->len)) {
#line 810 "src/fmt.tr"
        Formatter_emit_function(self, ((FunctionDef*)List_ptr_get(it->methods, mi)));
#line 811 "src/fmt.tr"
        mi = (mi + 1LL);
    }
#line 812 "src/fmt.tr"
    if ((it->methods->len == 0LL)) {
#line 812 "src/fmt.tr"
        Formatter_line(self, _tr_str_lit_len("pass", 4LL));
    }
#line 813 "src/fmt.tr"
    self->indent = (self->indent - 1LL);
    _tr_str_release(head);
}

__attribute__((hot)) void Formatter_emit_decl(Formatter* self, Decl* dp) {
#line 816 "src/fmt.tr"
    __auto_type _t9002 = _TR_PTR_DEREF(dp);
    if (_t9002.tag == Decl_DFunction) {
        __auto_type f = _t9002.data.DFunction.func;
        Formatter_emit_function(self, f);
    } else if (_t9002.tag == Decl_DDecoratorDef) {
        __auto_type f = _t9002.data.DDecoratorDef.func;
#line 819 "src/fmt.tr"
        Formatter_flush_standalone_before(self, f->line);
#line 822 "src/fmt.tr"
        ({ TrStr _at_t9003 = (({ TrStr _tr_cr = (Formatter_fn_header(self, f)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("decorator ", 10LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_line(self, _at_t9003); _tr_str_release(_at_t9003); });
#line 823 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 824 "src/fmt.tr"
        if ((f->body->stmts->len == 0LL)) {
#line 824 "src/fmt.tr"
            Formatter_line(self, _tr_str_lit_len("pass", 4LL));
        } else {
#line 825 "src/fmt.tr"
            Formatter_emit_block(self, f->body);
        }
#line 826 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t9002.tag == Decl_DClass) {
        __auto_type c = _t9002.data.DClass.cls;
        Formatter_emit_class(self, c, _tr_str_lit_len("class", 5LL));
    } else if (_t9002.tag == Decl_DActor) {
        __auto_type c = _t9002.data.DActor.cls;
        Formatter_emit_class(self, c, _tr_str_lit_len("actor", 5LL));
    } else if (_t9002.tag == Decl_DEnum) {
        __auto_type e = _t9002.data.DEnum.enm;
        Formatter_emit_enum(self, e);
    } else if (_t9002.tag == Decl_DInterface) {
        __auto_type it = _t9002.data.DInterface.iface;
        Formatter_emit_interface(self, it);
    } else if (_t9002.tag == Decl_DExtend) {
        __auto_type target = _t9002.data.DExtend.target;
__auto_type methods = _t9002.data.DExtend.methods;
#line 832 "src/fmt.tr"
        ({ TrStr _at_t9004 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("extend ", 7LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t9004); _tr_str_release(_at_t9004); });
#line 833 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 834 "src/fmt.tr"
        long long mi = 0LL;
#line 835 "src/fmt.tr"
        while ((mi < methods->len)) {
#line 836 "src/fmt.tr"
            Formatter_emit_function(self, ((FunctionDef*)List_ptr_get(methods, mi)));
#line 837 "src/fmt.tr"
            mi = (mi + 1LL);
        }
#line 838 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t9002.tag == Decl_DImport) {
        __auto_type path = _t9002.data.DImport.path;
__auto_type alias = _t9002.data.DImport.alias;
#line 840 "src/fmt.tr"
        if ((_tr_str_lenv((alias)) > 0LL)) {
#line 840 "src/fmt.tr"
            ({ TrStr _at_t9005 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("import ", 7LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" as ", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (alias)); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t9005); _tr_str_release(_at_t9005); });
        } else {
#line 841 "src/fmt.tr"
            ({ TrStr _at_t9006 = (_tr_strx_concatv((_tr_str_lit_len("import ", 7LL)), (path))); Formatter_line(self, _at_t9006); _tr_str_release(_at_t9006); });
        }
    } else if (_t9002.tag == Decl_DFromImport) {
        __auto_type path = _t9002.data.DFromImport.path;
__auto_type items = _t9002.data.DFromImport.items;
#line 843 "src/fmt.tr"
        TrStr s = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("from ", 5LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" import ", 8LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 844 "src/fmt.tr"
        long long i = 0LL;
#line 845 "src/fmt.tr"
        while ((i < items->len)) {
#line 846 "src/fmt.tr"
            if ((i > 0LL)) {
#line 846 "src/fmt.tr"
                TrStr _strtmp_t9008 = _tr_strx_concatv((s), (_tr_str_lit_len(", ", 2LL)));
                _tr_str_release(s);
                s = _strtmp_t9008;
            }
#line 847 "src/fmt.tr"
            ImportItem* it = ((ImportItem*)List_ptr_get(items, i));
#line 848 "src/fmt.tr"
            ({ TrStr _ap_t9009 = (it->name); _tr_str_append(&s, _ap_t9009); });
#line 849 "src/fmt.tr"
            if ((_tr_str_lenv((it->alias)) > 0LL)) {
#line 849 "src/fmt.tr"
                TrStr _strtmp_t9012 = ({ TrStr _tr_cl = (_tr_strx_concatv((s), (_tr_str_lit_len(" as ", 4LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (it->alias)); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(s);
                s = _strtmp_t9012;
            }
#line 850 "src/fmt.tr"
            i = (i + 1LL);
        }
#line 851 "src/fmt.tr"
        Formatter_line(self, s);
        _tr_str_release(s);
    } else if (_t9002.tag == Decl_DExtern) {
        __auto_type abi = _t9002.data.DExtern.abi;
__auto_type functions = _t9002.data.DExtern.functions;
#line 853 "src/fmt.tr"
        ({ TrStr _at_t9013 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("extern \"", 8LL)), (abi))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\":", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); Formatter_line(self, _at_t9013); _tr_str_release(_at_t9013); });
#line 854 "src/fmt.tr"
        self->indent = (self->indent + 1LL);
#line 855 "src/fmt.tr"
        long long fi = 0LL;
#line 856 "src/fmt.tr"
        while ((fi < functions->len)) {
#line 857 "src/fmt.tr"
            ({ TrStr _at_t9014 = (Formatter_fn_header_no_colon(self, ((FunctionDef*)List_ptr_get(functions, fi)))); Formatter_line(self, _at_t9014); _tr_str_release(_at_t9014); });
#line 858 "src/fmt.tr"
            fi = (fi + 1LL);
        }
#line 859 "src/fmt.tr"
        self->indent = (self->indent - 1LL);
    } else if (_t9002.tag == Decl_DTypeAlias) {
        __auto_type name = _t9002.data.DTypeAlias.name;
__auto_type target = _t9002.data.DTypeAlias.target;
#line 861 "src/fmt.tr"
        ({ TrStr _at_t9015 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("type ", 5LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (Formatter_type_str(self, target)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); Formatter_line(self, _at_t9015); _tr_str_release(_at_t9015); });
    } else if (_t9002.tag == Decl_DTopLevelStmt) {
        __auto_type s = _t9002.data.DTopLevelStmt.stmt;
#line 863 "src/fmt.tr"
        Formatter_emit_stmt(self, s, 0LL);
    } else if (1) {
        __auto_type _ = _t9002;
        /* pass */
    }
}

__attribute__((hot)) TrStr Formatter_fn_header_no_colon(Formatter* self, FunctionDef* f) {
#line 868 "src/fmt.tr"
    TrStr h = Formatter_fn_header(self, f);
#line 869 "src/fmt.tr"
    if (((_tr_str_lenv((h)) > 0LL) && ({ __auto_type _ord_t9016 = ((_tr_str_lenv((h)) - 1LL)); __auto_type _ord_t9017 = (_tr_str_lenv((h))); __auto_type _wr = (({ TrStr _cmpa_t9018 = (_tr_str_slicev((h), _ord_t9016, _ord_t9017)); TrStr _cmpb_t9019 = (_tr_str_lit_len(":", 1LL)); _Bool _cmpr_t9020 = _tr_str_eqv(_cmpa_t9018, _cmpb_t9019); _tr_str_release(_cmpa_t9018); _cmpr_t9020; })); _wr; }))) {
#line 870 "src/fmt.tr"
        TrStr _trret1004 = _tr_str_slicev((h), 0LL, (_tr_str_lenv((h)) - 1LL));
        _tr_str_release(h);
        return _trret1004;
    }
#line 871 "src/fmt.tr"
    TrStr _trret1005 = _tr_str_retain(h);
    _tr_str_release(h);
    return _trret1005;
}

__attribute__((hot)) bool Formatter_is_block_decl(Formatter* self, Decl* dp) {
#line 876 "src/fmt.tr"
    __auto_type _t9021 = _TR_PTR_DEREF(dp);
    if (_t9021.tag == Decl_DFunction) {
        __auto_type _ = _t9021.data.DFunction.func;
        return true;
    } else if (_t9021.tag == Decl_DDecoratorDef) {
        __auto_type _ = _t9021.data.DDecoratorDef.func;
        return true;
    } else if (_t9021.tag == Decl_DClass) {
        __auto_type bc = _t9021.data.DClass.cls;
#line 881 "src/fmt.tr"
        long long bci = 0LL;
#line 882 "src/fmt.tr"
        while ((bci < bc->decorators->len)) {
#line 883 "src/fmt.tr"
            if (_tr_str_eqv((((Decorator*)List_ptr_get(bc->decorators, bci))->name), (_tr_str_lit_len("newtype", 7LL)))) {
#line 883 "src/fmt.tr"
                return false;
            }
#line 884 "src/fmt.tr"
            bci = (bci + 1LL);
        }
#line 885 "src/fmt.tr"
        return true;
    } else if (_t9021.tag == Decl_DActor) {
        __auto_type _ = _t9021.data.DActor.cls;
        return true;
    } else if (_t9021.tag == Decl_DEnum) {
        __auto_type _ = _t9021.data.DEnum.enm;
        return true;
    } else if (_t9021.tag == Decl_DInterface) {
        __auto_type _ = _t9021.data.DInterface.iface;
        return true;
    } else if (_t9021.tag == Decl_DExtend) {
        return true;
    } else if (_t9021.tag == Decl_DExtern) {
        return true;
    } else if (1) {
        __auto_type _ = _t9021;
        return false;
    }
}

__attribute__((hot)) TrStr Formatter_format_program(Formatter* self, Program* prog) {
#line 894 "src/fmt.tr"
    long long i = 0LL;
#line 895 "src/fmt.tr"
    while ((i < prog->decls->len)) {
#line 896 "src/fmt.tr"
        Decl* dp = ((Decl*)List_ptr_get(prog->decls, i));
#line 899 "src/fmt.tr"
        if ((((i > 0LL) && Formatter_is_block_decl(self, dp)) && (self->out->buf->len > 0LL))) {
#line 900 "src/fmt.tr"
            StringBuilder_append(self->out, _tr_str_lit_len("\n", 1LL));
        }
#line 903 "src/fmt.tr"
        if ((i < self->decl_lines->len)) {
#line 903 "src/fmt.tr"
            Formatter_flush_standalone_before(self, List_i64_get(self->decl_lines, i));
        }
#line 904 "src/fmt.tr"
        Formatter_emit_decl(self, dp);
#line 905 "src/fmt.tr"
        i = (i + 1LL);
    }
#line 906 "src/fmt.tr"
    Formatter_flush_remaining(self);
#line 907 "src/fmt.tr"
    return StringObj_as_str(StringBuilder_to_string(self->out));
}

__attribute__((hot)) TrStr fmt_int_lit(long long v) {
#line 23 "src/fmt.tr"
    if ((v >= 0LL)) {
#line 23 "src/fmt.tr"
        return _tr_str_wrap(_tr_int_to_str((long long)(v)));
    }
#line 24 "src/fmt.tr"
    unsigned long long u = ((unsigned long long)(v));
#line 25 "src/fmt.tr"
    TrStr digits = _tr_str_lit_len("", 0LL);
#line 26 "src/fmt.tr"
    while ((u > ((unsigned long long)(0LL)))) {
#line 27 "src/fmt.tr"
        long long d = ((long long)(_tr_umod((unsigned long long)(u), (unsigned long long)(((unsigned long long)(10LL))))));
#line 28 "src/fmt.tr"
        TrStr _strtmp_t9022 = ({ TrStr _tr_cl = (_tr_str_slicev((_tr_str_lit_len("0123456789", 10LL)), d, (d + 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (digits)); _tr_str_release(_tr_cl); _tr_cres; });
        _tr_str_release(digits);
        digits = _strtmp_t9022;
#line 29 "src/fmt.tr"
        u = _tr_udiv((unsigned long long)(u), (unsigned long long)(((unsigned long long)(10LL))));
    }
#line 30 "src/fmt.tr"
    TrStr _trret961 = _tr_str_retain(digits);
    _tr_str_release(digits);
    return _trret961;
}

__attribute__((hot)) TrStr fmt_hex_escape(long long c) {
#line 34 "src/fmt.tr"
    TrStr h = _tr_str_lit_len("0123456789abcdef", 16LL);
#line 35 "src/fmt.tr"
    TrStr _trret962 = ({ __auto_type _ord_t9023 = (({ TrStr _tr_cr = (_tr_str_slicev((h), _tr_idiv((long long)(c), (long long)(16LL)), (_tr_idiv((long long)(c), (long long)(16LL)) + 1LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("\\x", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (_ord_t9023); TrStr _tr_cr = (_tr_str_slicev((h), _tr_imod((long long)(c), (long long)(16LL)), (_tr_imod((long long)(c), (long long)(16LL)) + 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _wr; });
    _tr_str_release(h);
    return _trret962;
}

