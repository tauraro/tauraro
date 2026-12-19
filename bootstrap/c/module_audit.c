#include "tauraro_types.h"

long long _count_lines(TrStr src);
bool _has_trusted_pragma(TrStr src);
long long _count_shims(TrStr src);
void _site(AuditRow* r, long long line, TrStr what);
TrStr _json_str(TrStr s);
TrStr _b(bool v);
TrStr _counts_json(long long blocks, long long defs, long long usend, long long eblocks, long long efns, long long ptr, long long asm_n, long long shims, long long trusted, long long modules, long long lines);
TrStr _kind_total_json(List_ptr* rows, TrStr kind);
TrStr _pad(TrStr s, long long w);
TrStr _padr(TrStr s, long long w);
TrStr _row_line(long long blocks, long long defs, long long usend, long long efns, long long ptr, long long asm_n, long long shims, TrStr trust, TrStr kind, TrStr name);
bool _str_lt(TrStr a, TrStr b);

__attribute__((hot)) AuditRow* audit_new_row(TrStr module, TrStr path, TrStr kind, bool trusted) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 50 "src/audit.tr"
    AuditRow* r = ((AuditRow*)_tr_obj_alloc(sizeof(AuditRow)));
#line 51 "src/audit.tr"
    TrStr _sfo_t1965 = r->module;
    r->module = _tr_str_retain(module);
    _tr_str_release(_sfo_t1965);
#line 52 "src/audit.tr"
    TrStr _sfo_t1966 = r->path;
    r->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t1966);
#line 53 "src/audit.tr"
    TrStr _sfo_t1967 = r->kind;
    r->kind = _tr_str_retain(kind);
    _tr_str_release(_sfo_t1967);
#line 54 "src/audit.tr"
    r->trusted = trusted;
#line 55 "src/audit.tr"
    r->pragma = false;
#line 56 "src/audit.tr"
    r->unsafe_blocks = 0LL;
#line 57 "src/audit.tr"
    r->unsafe_defs = 0LL;
#line 58 "src/audit.tr"
    r->unsafe_sendable = 0LL;
#line 59 "src/audit.tr"
    r->extern_blocks = 0LL;
#line 60 "src/audit.tr"
    r->extern_fns = 0LL;
#line 61 "src/audit.tr"
    r->pointer_sites = 0LL;
#line 62 "src/audit.tr"
    r->asm_sites = 0LL;
#line 63 "src/audit.tr"
    r->c_shims = 0LL;
#line 64 "src/audit.tr"
    r->lines = 0LL;
#line 65 "src/audit.tr"
    { void* _cfn_t1969 = (void*)((void*)List_TrStr_new()); void* _cfo_t1969 = (void*)(r->sites); r->sites = (List_TrStr*)_cfn_t1969; _tr_ar_coll(_cfo_t1969, ({ static const _TrDropDesc _tdd_t1968 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1968; })); }
#line 66 "src/audit.tr"
    return r;
}

__attribute__((hot)) long long audit_row_unsafe(AuditRow* r) {
#line 70 "src/audit.tr"
    return (((((r->unsafe_blocks + r->unsafe_defs) + r->unsafe_sendable) + r->extern_fns) + r->pointer_sites) + r->asm_sites);
}

__attribute__((hot)) long long _count_lines(TrStr src) {
#line 73 "src/audit.tr"
    long long n = 0LL;
#line 74 "src/audit.tr"
    long long i = 0LL;
#line 75 "src/audit.tr"
    long long len = _tr_str_lenv((src));
#line 76 "src/audit.tr"
    while ((i < len)) {
#line 77 "src/audit.tr"
        if ((_tr_str_char_at_codev((src), i) == 10LL)) {
#line 77 "src/audit.tr"
            n = (n + 1LL);
        }
#line 78 "src/audit.tr"
        i = (i + 1LL);
    }
#line 79 "src/audit.tr"
    if (((len > 0LL) && (_tr_str_char_at_codev((src), (len - 1LL)) != 10LL))) {
#line 79 "src/audit.tr"
        n = (n + 1LL);
    }
#line 80 "src/audit.tr"
    return n;
}

__attribute__((hot)) bool _has_trusted_pragma(TrStr src) {
#line 83 "src/audit.tr"
    long long lim = 400LL;
#line 84 "src/audit.tr"
    if ((_tr_str_lenv((src)) < lim)) {
#line 84 "src/audit.tr"
        lim = _tr_str_lenv((src));
    }
#line 85 "src/audit.tr"
    if ((lim <= 0LL)) {
#line 85 "src/audit.tr"
        return false;
    }
#line 86 "src/audit.tr"
    return ({ TrStr _rt_t1970 = (_tr_str_slicev((src), 0LL, lim)); __auto_type _wr = ((_tr_str_index_ofv((_rt_t1970), (_tr_str_lit_len("@trusted", 8LL))) >= 0LL)); _tr_str_release(_rt_t1970); _wr; });
}

__attribute__((hot)) long long _count_shims(TrStr src) {
#line 90 "src/audit.tr"
    long long n = 0LL;
#line 91 "src/audit.tr"
    long long at = 0LL;
#line 92 "src/audit.tr"
    TrStr needle = _tr_str_lit_len("# tauraro-cpp-shim:", 19LL);
#line 93 "src/audit.tr"
    while (true) {
#line 94 "src/audit.tr"
        TrStr rest = _tr_str_slicev((src), at, _tr_str_lenv((src)));
#line 95 "src/audit.tr"
        long long k = _tr_str_index_ofv((rest), (needle));
#line 96 "src/audit.tr"
        if ((k < 0LL)) {
#line 96 "src/audit.tr"
            _tr_str_release(rest);
            break;
        }
#line 97 "src/audit.tr"
        n = (n + 1LL);
#line 98 "src/audit.tr"
        at = ((at + k) + _tr_str_lenv((needle)));
        _tr_str_release(rest);
    }
#line 99 "src/audit.tr"
    long long _trret178 = n;
    _tr_str_release(needle);
    return _trret178;
}

__attribute__((hot)) void _site(AuditRow* r, long long line, TrStr what) {
#line 102 "src/audit.tr"
    ({ __auto_type _ord_t1971 = (_tr_strx_concatv((r->path), (_tr_str_lit_len(":", 1LL)))); TrStr _ord_t1972 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1971); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (what)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(r->sites, _ord_t1972); _tr_str_release(_ord_t1972); });
}

__attribute__((hot)) void audit_scan_source(AuditRow* r, TrStr src) {
#line 106 "src/audit.tr"
    r->lines = _count_lines(src);
#line 107 "src/audit.tr"
    r->pragma = _has_trusted_pragma(src);
#line 108 "src/audit.tr"
    r->c_shims = _count_shims(src);
#line 109 "src/audit.tr"
    Lexer* lx = Lexer_init(src);
#line 110 "src/audit.tr"
    List_Token* toks = Lexer_tokenize(lx);
#line 111 "src/audit.tr"
    long long n = toks->len;
#line 112 "src/audit.tr"
    bool in_extern = false;
#line 113 "src/audit.tr"
    long long ext_depth = 0LL;
#line 114 "src/audit.tr"
    long long depth = 0LL;
#line 115 "src/audit.tr"
    long long i = 0LL;
#line 116 "src/audit.tr"
    while ((i < n)) {
#line 117 "src/audit.tr"
        Token t = List_Token_get(toks, i);
#line 118 "src/audit.tr"
        long long line = 0LL;
#line 119 "src/audit.tr"
        if ((i < lx->token_lines->len)) {
#line 119 "src/audit.tr"
            line = List_i64_get(lx->token_lines, i);
        }
#line 120 "src/audit.tr"
        Token nxt = Token_make_Eof();
#line 121 "src/audit.tr"
        if (((i + 1LL) < n)) {
#line 121 "src/audit.tr"
            nxt = List_Token_get(toks, (i + 1LL));
        }
#line 122 "src/audit.tr"
        __auto_type _t1973 = t;
        if (_t1973.tag == Token_Indent) {
#line 124 "src/audit.tr"
            depth = (depth + 1LL);
        } else if (_t1973.tag == Token_Dedent) {
#line 126 "src/audit.tr"
            depth = (depth - 1LL);
#line 127 "src/audit.tr"
            if ((in_extern && (depth <= ext_depth))) {
#line 127 "src/audit.tr"
                in_extern = false;
            }
        } else if (_t1973.tag == Token_KwUnsafe) {
#line 129 "src/audit.tr"
            if ((nxt.tag == Token_make_Colon().tag)) {
#line 130 "src/audit.tr"
                r->unsafe_blocks = (r->unsafe_blocks + 1LL);
#line 131 "src/audit.tr"
                _site(r, line, _tr_str_lit_len("unsafe block", 12LL));
            } else if ((nxt.tag == Token_make_KwDef().tag)) {
#line 133 "src/audit.tr"
                r->unsafe_defs = (r->unsafe_defs + 1LL);
#line 134 "src/audit.tr"
                _site(r, line, _tr_str_lit_len("unsafe def", 10LL));
            }
        } else if (_t1973.tag == Token_KwExtern) {
#line 136 "src/audit.tr"
            r->extern_blocks = (r->extern_blocks + 1LL);
#line 137 "src/audit.tr"
            _site(r, line, _tr_str_lit_len("extern block", 12LL));
#line 138 "src/audit.tr"
            in_extern = true;
#line 139 "src/audit.tr"
            ext_depth = depth;
        } else if (_t1973.tag == Token_KwDef) {
#line 141 "src/audit.tr"
            if ((in_extern && (depth == (ext_depth + 1LL)))) {
#line 142 "src/audit.tr"
                r->extern_fns = (r->extern_fns + 1LL);
            }
        } else if (_t1973.tag == Token_KwAsm) {
#line 144 "src/audit.tr"
            r->asm_sites = (r->asm_sites + 1LL);
#line 145 "src/audit.tr"
            _site(r, line, _tr_str_lit_len("asm", 3LL));
        } else if (_t1973.tag == Token_Ident) {
            __auto_type name = _t1973.data.Ident.name;
#line 147 "src/audit.tr"
            if (_tr_str_eqv((name), (_tr_str_lit_len("UnsafeSendable", 14LL)))) {
#line 148 "src/audit.tr"
                r->unsafe_sendable = (r->unsafe_sendable + 1LL);
#line 149 "src/audit.tr"
                _site(r, line, _tr_str_lit_len("UnsafeSendable", 14LL));
            } else if (_tr_str_eqv((name), (_tr_str_lit_len("Pointer", 7LL)))) {
#line 151 "src/audit.tr"
                r->pointer_sites = (r->pointer_sites + 1LL);
            } else if ((_tr_str_eqv((name), (_tr_str_lit_len("alloc", 5LL))) && (nxt.tag == Token_make_LBracket().tag))) {
#line 153 "src/audit.tr"
                r->pointer_sites = (r->pointer_sites + 1LL);
            } else if ((_tr_str_eqv((name), (_tr_str_lit_len("dealloc", 7LL))) && (nxt.tag == Token_make_LParen().tag))) {
#line 155 "src/audit.tr"
                r->pointer_sites = (r->pointer_sites + 1LL);
            }
        } else if (1) {
            __auto_type _ = _t1973;
            /* pass */
        }
#line 157 "src/audit.tr"
        i = (i + 1LL);
    }
    _tr_obj_release(lx, _trdrop_Lexer);
    List_Token_free(toks);
}

__attribute__((hot)) TrStr _json_str(TrStr s) {
#line 160 "src/audit.tr"
    StringBuilder* sb = StringBuilder_init((_tr_str_lenv((s)) + 2LL));
#line 161 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("\"", 1LL));
#line 162 "src/audit.tr"
    long long i = 0LL;
#line 163 "src/audit.tr"
    while ((i < _tr_str_lenv((s)))) {
#line 164 "src/audit.tr"
        long long c = _tr_str_char_at_codev((s), i);
#line 165 "src/audit.tr"
        if ((c == 34LL)) {
#line 165 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\\"", 2LL));
        } else if ((c == 92LL)) {
#line 166 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\\\", 2LL));
        } else if ((c == 10LL)) {
#line 167 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\n", 2LL));
        } else if ((c == 9LL)) {
#line 168 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len("\\t", 2LL));
        } else if ((c < 32LL)) {
#line 169 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len(" ", 1LL));
        } else {
#line 170 "src/audit.tr"
            StringBuilder_append_char(sb, c);
        }
#line 171 "src/audit.tr"
        i = (i + 1LL);
    }
#line 172 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("\"", 1LL));
#line 173 "src/audit.tr"
    TrStr out = StringBuilder_to_owned(sb);
#line 174 "src/audit.tr"
    StringBuilder__tr_fn_free(sb);
#line 175 "src/audit.tr"
    TrStr _trret179 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret179;
}

__attribute__((hot)) TrStr _b(bool v) {
#line 178 "src/audit.tr"
    if (v) {
#line 178 "src/audit.tr"
        return _tr_str_lit_len("true", 4LL);
    }
#line 179 "src/audit.tr"
    return _tr_str_lit_len("false", 5LL);
}

__attribute__((hot)) TrStr _counts_json(long long blocks, long long defs, long long usend, long long eblocks, long long efns, long long ptr, long long asm_n, long long shims, long long trusted, long long modules, long long lines) {
#line 182 "src/audit.tr"
    return ({ __auto_type _ord_t1974 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(modules)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("{\"modules\": ", 12LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"lines\": ", 11LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1975 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1974); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(lines)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"trusted_modules\": ", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1976 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1975); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(trusted)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"unsafe_blocks\": ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1977 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1976); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(blocks)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"unsafe_defs\": ", 17LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1978 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1977); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(defs)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"unsafe_sendable\": ", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1979 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1978); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(usend)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"extern_blocks\": ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1980 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1979); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(eblocks)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"extern_fns\": ", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1981 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1980); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(efns)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"pointer_sites\": ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1982 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1981); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ptr)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"asm\": ", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1983 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1982); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(asm_n)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"c_shims\": ", 13LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1983); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(shims)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("}", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
}

__attribute__((hot)) TrStr _kind_total_json(List_ptr* rows, TrStr kind) {
#line 185 "src/audit.tr"
    long long a = 0LL;
#line 186 "src/audit.tr"
    long long b = 0LL;
#line 187 "src/audit.tr"
    long long c = 0LL;
#line 188 "src/audit.tr"
    long long d = 0LL;
#line 189 "src/audit.tr"
    long long e = 0LL;
#line 190 "src/audit.tr"
    long long f = 0LL;
#line 191 "src/audit.tr"
    long long g = 0LL;
#line 192 "src/audit.tr"
    long long h = 0LL;
#line 193 "src/audit.tr"
    long long tr = 0LL;
#line 194 "src/audit.tr"
    long long m = 0LL;
#line 195 "src/audit.tr"
    long long ln = 0LL;
#line 196 "src/audit.tr"
    long long i = 0LL;
#line 197 "src/audit.tr"
    while ((i < rows->len)) {
#line 198 "src/audit.tr"
        AuditRow* r = ((AuditRow*)List_ptr_get(rows, i));
#line 199 "src/audit.tr"
        if ((_tr_str_eqv((kind), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((r->kind), (kind)))) {
#line 200 "src/audit.tr"
            a = (a + r->unsafe_blocks);
#line 201 "src/audit.tr"
            b = (b + r->unsafe_defs);
#line 202 "src/audit.tr"
            c = (c + r->unsafe_sendable);
#line 203 "src/audit.tr"
            d = (d + r->extern_blocks);
#line 204 "src/audit.tr"
            e = (e + r->extern_fns);
#line 205 "src/audit.tr"
            f = (f + r->pointer_sites);
#line 206 "src/audit.tr"
            g = (g + r->asm_sites);
#line 207 "src/audit.tr"
            h = (h + r->c_shims);
#line 208 "src/audit.tr"
            if (r->trusted) {
#line 208 "src/audit.tr"
                tr = (tr + 1LL);
            }
#line 209 "src/audit.tr"
            m = (m + 1LL);
#line 210 "src/audit.tr"
            ln = (ln + r->lines);
        }
#line 211 "src/audit.tr"
        i = (i + 1LL);
    }
#line 212 "src/audit.tr"
    return _counts_json(a, b, c, d, e, f, g, h, tr, m, ln);
}

__attribute__((hot)) TrStr audit_json(TrStr root, List_ptr* rows, bool with_sites) {
#line 215 "src/audit.tr"
    StringBuilder* sb = StringBuilder_init(4096LL);
#line 216 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("{\n  \"tool\": \"tauraroc audit\",\n  \"schema\": 1,\n  \"root\": ", 55LL));
#line 217 "src/audit.tr"
    ({ TrStr _sbt_t1984 = (_json_str(root)); StringBuilder_append(sb, _sbt_t1984); _tr_str_release(_sbt_t1984); });
#line 218 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len(",\n  \"modules\": [\n", 17LL));
#line 219 "src/audit.tr"
    long long i = 0LL;
#line 220 "src/audit.tr"
    while ((i < rows->len)) {
#line 221 "src/audit.tr"
        AuditRow* r = ((AuditRow*)List_ptr_get(rows, i));
#line 222 "src/audit.tr"
        ({ TrStr _apt_t1985 = _tr_str_retain(r->module); __auto_type _ord_t1987 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_json_str(_apt_t1985)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    {\"module\": ", 15LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"path\": ", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t1986 = _tr_str_retain(r->path); __auto_type _ord_t1989 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1987); TrStr _tr_cr = (_json_str(_apt_t1986)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"kind\": ", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _apt_t1988 = _tr_str_retain(r->kind); TrStr _sbt_t1990 = (({ TrStr _tr_cl = (_ord_t1989); TrStr _tr_cr = (_json_str(_apt_t1988)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t1990); _tr_str_release(_apt_t1985); _tr_str_release(_apt_t1986); _tr_str_release(_apt_t1988); _tr_str_release(_sbt_t1990); });
#line 223 "src/audit.tr"
        ({ __auto_type _ord_t1991 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_b(r->trusted)); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(", \"trusted\": ", 13LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"trusted_pragma\": ", 20LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1992 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1991); TrStr _tr_cr = (_b(r->pragma)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"lines\": ", 11LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t1993 = (({ TrStr _tr_cl = (_ord_t1992); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->lines)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t1993); _tr_str_release(_sbt_t1993); });
#line 224 "src/audit.tr"
        ({ __auto_type _ord_t1994 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->unsafe_blocks)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(", \"unsafe_blocks\": ", 19LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"unsafe_defs\": ", 17LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t1995 = (({ TrStr _tr_cl = (_ord_t1994); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->unsafe_defs)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t1995); _tr_str_release(_sbt_t1995); });
#line 225 "src/audit.tr"
        ({ __auto_type _ord_t1996 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->unsafe_sendable)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(", \"unsafe_sendable\": ", 21LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"extern_blocks\": ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t1997 = (({ TrStr _tr_cl = (_ord_t1996); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->extern_blocks)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t1997); _tr_str_release(_sbt_t1997); });
#line 226 "src/audit.tr"
        ({ __auto_type _ord_t1998 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->extern_fns)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(", \"extern_fns\": ", 16LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"pointer_sites\": ", 19LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t1999 = (({ TrStr _tr_cl = (_ord_t1998); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->pointer_sites)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t1999); _tr_str_release(_sbt_t1999); });
#line 227 "src/audit.tr"
        ({ __auto_type _ord_t2000 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->asm_sites)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len(", \"asm\": ", 9LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(", \"c_shims\": ", 13LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t2001 = (({ TrStr _tr_cl = (_ord_t2000); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(r->c_shims)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); StringBuilder_append(sb, _sbt_t2001); _tr_str_release(_sbt_t2001); });
#line 228 "src/audit.tr"
        if (with_sites) {
#line 229 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len(", \"sites\": [", 12LL));
#line 230 "src/audit.tr"
            long long k = 0LL;
#line 231 "src/audit.tr"
            while ((k < r->sites->len)) {
#line 232 "src/audit.tr"
                if ((k > 0LL)) {
#line 232 "src/audit.tr"
                    StringBuilder_append(sb, _tr_str_lit_len(", ", 2LL));
                }
#line 233 "src/audit.tr"
                ({ TrStr _at_t2002 = (List_TrStr_get(r->sites, k)); TrStr _sbt_t2003 = (_json_str(_at_t2002)); StringBuilder_append(sb, _sbt_t2003); _tr_str_release(_at_t2002); _tr_str_release(_sbt_t2003); });
#line 234 "src/audit.tr"
                k = (k + 1LL);
            }
#line 235 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len("]", 1LL));
        }
#line 236 "src/audit.tr"
        StringBuilder_append(sb, _tr_str_lit_len("}", 1LL));
#line 237 "src/audit.tr"
        if (((i + 1LL) < rows->len)) {
#line 237 "src/audit.tr"
            StringBuilder_append(sb, _tr_str_lit_len(",", 1LL));
        }
#line 238 "src/audit.tr"
        StringBuilder_append(sb, _tr_str_lit_len("\n", 1LL));
#line 239 "src/audit.tr"
        i = (i + 1LL);
    }
#line 240 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("  ],\n  \"by_kind\": {\n", 20LL));
#line 241 "src/audit.tr"
    ({ TrStr _sbt_t2004 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("root", 4LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    \"root\": ", 12LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(",\n", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2004); _tr_str_release(_sbt_t2004); });
#line 242 "src/audit.tr"
    ({ TrStr _sbt_t2005 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("user", 4LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    \"user\": ", 12LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(",\n", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2005); _tr_str_release(_sbt_t2005); });
#line 243 "src/audit.tr"
    ({ TrStr _sbt_t2006 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("package", 7LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    \"package\": ", 15LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(",\n", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2006); _tr_str_release(_sbt_t2006); });
#line 244 "src/audit.tr"
    ({ TrStr _sbt_t2007 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("compiler", 8LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    \"compiler\": ", 16LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(",\n", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2007); _tr_str_release(_sbt_t2007); });
#line 245 "src/audit.tr"
    ({ TrStr _sbt_t2008 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("std", 3LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("    \"std\": ", 11LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n  },\n", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2008); _tr_str_release(_sbt_t2008); });
#line 246 "src/audit.tr"
    ({ TrStr _sbt_t2009 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_kind_total_json(rows, _tr_str_lit_len("", 0LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  \"totals\": ", 12LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n}\n", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2009); _tr_str_release(_sbt_t2009); });
#line 247 "src/audit.tr"
    TrStr out = StringBuilder_to_owned(sb);
#line 248 "src/audit.tr"
    StringBuilder__tr_fn_free(sb);
#line 249 "src/audit.tr"
    TrStr _trret180 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret180;
}

__attribute__((hot)) TrStr _pad(TrStr s, long long w) {
#line 252 "src/audit.tr"
    TrStr out = _tr_str_retain(s);
#line 253 "src/audit.tr"
    while ((_tr_str_lenv((out)) < w)) {
#line 253 "src/audit.tr"
        TrStr _strtmp_t2010 = _tr_strx_concatv((_tr_str_lit_len(" ", 1LL)), (out));
        _tr_str_release(out);
        out = _strtmp_t2010;
    }
#line 254 "src/audit.tr"
    TrStr _trret181 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret181;
}

__attribute__((hot)) TrStr _padr(TrStr s, long long w) {
#line 257 "src/audit.tr"
    TrStr out = _tr_str_retain(s);
#line 258 "src/audit.tr"
    while ((_tr_str_lenv((out)) < w)) {
#line 258 "src/audit.tr"
        ({ TrStr _ap_t2011 = (_tr_str_lit_len(" ", 1LL)); _tr_str_append(&out, _ap_t2011); });
    }
#line 259 "src/audit.tr"
    TrStr _trret182 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret182;
}

__attribute__((hot)) TrStr _row_line(long long blocks, long long defs, long long usend, long long efns, long long ptr, long long asm_n, long long shims, TrStr trust, TrStr kind, TrStr name) {
#line 262 "src/audit.tr"
    return ({ TrStr _at_t2012 = (_tr_str_wrap(_tr_int_to_str((long long)(blocks)))); __auto_type _ord_t2014 = (_pad(_at_t2012, 7LL)); TrStr _at_t2013 = (_tr_str_wrap(_tr_int_to_str((long long)(defs)))); __auto_type _ord_t2016 = (({ TrStr _tr_cl = (_ord_t2014); TrStr _tr_cr = (_pad(_at_t2013, 7LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2015 = (_tr_str_wrap(_tr_int_to_str((long long)(usend)))); __auto_type _ord_t2018 = (({ TrStr _tr_cl = (_ord_t2016); TrStr _tr_cr = (_pad(_at_t2015, 7LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2017 = (_tr_str_wrap(_tr_int_to_str((long long)(efns)))); __auto_type _ord_t2020 = (({ TrStr _tr_cl = (_ord_t2018); TrStr _tr_cr = (_pad(_at_t2017, 7LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2019 = (_tr_str_wrap(_tr_int_to_str((long long)(ptr)))); __auto_type _ord_t2022 = (({ TrStr _tr_cl = (_ord_t2020); TrStr _tr_cr = (_pad(_at_t2019, 8LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2021 = (_tr_str_wrap(_tr_int_to_str((long long)(asm_n)))); __auto_type _ord_t2024 = (({ TrStr _tr_cl = (_ord_t2022); TrStr _tr_cr = (_pad(_at_t2021, 5LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2023 = (_tr_str_wrap(_tr_int_to_str((long long)(shims)))); __auto_type _ord_t2025 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2024); TrStr _tr_cr = (_pad(_at_t2023, 6LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("  ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t2026 = (({ TrStr _tr_cl = (_ord_t2025); TrStr _tr_cr = (_padr(trust, 8LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2026); TrStr _tr_cr = (_padr(kind, 9LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); _tr_str_release(_at_t2012); _tr_str_release(_at_t2013); _tr_str_release(_at_t2015); _tr_str_release(_at_t2017); _tr_str_release(_at_t2019); _tr_str_release(_at_t2021); _tr_str_release(_at_t2023); _wr; });
}

__attribute__((hot)) TrStr audit_table(TrStr root, List_ptr* rows, bool show_std) {
#line 265 "src/audit.tr"
    StringBuilder* sb = StringBuilder_init(4096LL);
#line 266 "src/audit.tr"
    ({ TrStr _sbt_t2027 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("tauraroc audit: ", 16LL)), (root))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n\n", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2027); _tr_str_release(_sbt_t2027); });
#line 267 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" unsafe unsafe Unsafe extern   raw-          C\n", 47LL));
#line 268 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len(" blocks   defs  Send.    fns   ptrs  asm shims  trusted kind     module\n", 72LL));
#line 269 "src/audit.tr"
    List_TrStr* kinds = (void*)List_TrStr_new();
#line 270 "src/audit.tr"
    List_TrStr_append(kinds, _tr_str_lit_len("root", 4LL));
#line 271 "src/audit.tr"
    List_TrStr_append(kinds, _tr_str_lit_len("user", 4LL));
#line 272 "src/audit.tr"
    List_TrStr_append(kinds, _tr_str_lit_len("package", 7LL));
#line 273 "src/audit.tr"
    List_TrStr_append(kinds, _tr_str_lit_len("compiler", 8LL));
#line 274 "src/audit.tr"
    List_TrStr_append(kinds, _tr_str_lit_len("std", 3LL));
#line 275 "src/audit.tr"
    long long kk = 0LL;
#line 276 "src/audit.tr"
    long long hidden = 0LL;
#line 277 "src/audit.tr"
    while ((kk < kinds->len)) {
#line 278 "src/audit.tr"
        TrStr kind = List_TrStr_get(kinds, kk);
#line 279 "src/audit.tr"
        long long i = 0LL;
#line 280 "src/audit.tr"
        while ((i < rows->len)) {
#line 281 "src/audit.tr"
            AuditRow* r = ((AuditRow*)List_ptr_get(rows, i));
#line 282 "src/audit.tr"
            if (_tr_str_eqv((r->kind), (kind))) {
#line 283 "src/audit.tr"
                if ((_tr_str_eqv((kind), (_tr_str_lit_len("std", 3LL))) && (!show_std))) {
#line 284 "src/audit.tr"
                    hidden = (hidden + 1LL);
                } else {
#line 286 "src/audit.tr"
                    TrStr trust = _tr_str_lit_len("-", 1LL);
#line 287 "src/audit.tr"
                    if ((r->trusted && r->pragma)) {
#line 287 "src/audit.tr"
                        TrStr _strtmp_t2028 = _tr_str_lit_len("pragma", 6LL);
                        _tr_str_release(trust);
                        trust = _strtmp_t2028;
                    } else if (r->trusted) {
#line 288 "src/audit.tr"
                        TrStr _strtmp_t2029 = _tr_str_lit_len("by-path", 7LL);
                        _tr_str_release(trust);
                        trust = _strtmp_t2029;
                    } else if (r->pragma) {
#line 289 "src/audit.tr"
                        TrStr _strtmp_t2030 = _tr_str_lit_len("ignored", 7LL);
                        _tr_str_release(trust);
                        trust = _strtmp_t2030;
                    }
#line 290 "src/audit.tr"
                    TrStr mark = _tr_str_lit_len("  ", 2LL);
#line 291 "src/audit.tr"
                    if (((audit_row_unsafe(r) > 0LL) || r->trusted)) {
#line 291 "src/audit.tr"
                        TrStr _strtmp_t2031 = _tr_str_lit_len("! ", 2LL);
                        _tr_str_release(mark);
                        mark = _strtmp_t2031;
                    }
#line 292 "src/audit.tr"
                    TrStr name = _tr_str_retain(r->module);
#line 293 "src/audit.tr"
                    if (_tr_str_eqv((name), (_tr_str_lit_len("", 0LL)))) {
#line 293 "src/audit.tr"
                        TrStr _strtmp_t2032 = _tr_str_retain(r->path);
                        _tr_str_release(name);
                        name = _strtmp_t2032;
                    }
#line 294 "src/audit.tr"
                    ({ __auto_type _ord_t2034 = (r->unsafe_blocks); __auto_type _ord_t2035 = (r->unsafe_defs); __auto_type _ord_t2036 = (r->unsafe_sendable); __auto_type _ord_t2037 = (r->extern_fns); __auto_type _ord_t2038 = (r->pointer_sites); __auto_type _ord_t2039 = (r->asm_sites); __auto_type _ord_t2040 = (r->c_shims); TrStr _at_t2033 = (_tr_strx_concatv((mark), (name))); TrStr _sbt_t2041 = (({ TrStr _tr_cl = (_row_line(_ord_t2034, _ord_t2035, _ord_t2036, _ord_t2037, _ord_t2038, _ord_t2039, _ord_t2040, trust, kind, _at_t2033)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2041); _tr_str_release(_at_t2033); _tr_str_release(_sbt_t2041); });
                    _tr_str_release(trust);
                    _tr_str_release(mark);
                    _tr_str_release(name);
                }
            }
#line 295 "src/audit.tr"
            i = (i + 1LL);
        }
#line 296 "src/audit.tr"
        kk = (kk + 1LL);
        _tr_str_release(kind);
    }
#line 297 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("\nTotals by kind (modules, trusted):\n", 36LL));
#line 298 "src/audit.tr"
    kk = 0LL;
#line 299 "src/audit.tr"
    while ((kk < kinds->len)) {
#line 300 "src/audit.tr"
        TrStr kind = List_TrStr_get(kinds, kk);
#line 301 "src/audit.tr"
        long long a = 0LL;
#line 302 "src/audit.tr"
        long long b = 0LL;
#line 303 "src/audit.tr"
        long long c = 0LL;
#line 304 "src/audit.tr"
        long long e = 0LL;
#line 305 "src/audit.tr"
        long long f = 0LL;
#line 306 "src/audit.tr"
        long long g = 0LL;
#line 307 "src/audit.tr"
        long long h = 0LL;
#line 308 "src/audit.tr"
        long long m = 0LL;
#line 309 "src/audit.tr"
        long long tr = 0LL;
#line 310 "src/audit.tr"
        long long i = 0LL;
#line 311 "src/audit.tr"
        while ((i < rows->len)) {
#line 312 "src/audit.tr"
            AuditRow* r = ((AuditRow*)List_ptr_get(rows, i));
#line 313 "src/audit.tr"
            if (_tr_str_eqv((r->kind), (kind))) {
#line 314 "src/audit.tr"
                a = (a + r->unsafe_blocks);
#line 315 "src/audit.tr"
                b = (b + r->unsafe_defs);
#line 316 "src/audit.tr"
                c = (c + r->unsafe_sendable);
#line 317 "src/audit.tr"
                e = (e + r->extern_fns);
#line 318 "src/audit.tr"
                f = (f + r->pointer_sites);
#line 319 "src/audit.tr"
                g = (g + r->asm_sites);
#line 320 "src/audit.tr"
                h = (h + r->c_shims);
#line 321 "src/audit.tr"
                m = (m + 1LL);
#line 322 "src/audit.tr"
                if (r->trusted) {
#line 322 "src/audit.tr"
                    tr = (tr + 1LL);
                }
            }
#line 323 "src/audit.tr"
            i = (i + 1LL);
        }
#line 324 "src/audit.tr"
        if ((m > 0LL)) {
#line 325 "src/audit.tr"
            ({ __auto_type _ord_t2042 = (({ TrStr _tr_cl = (_tr_str_wrap(_tr_int_to_str((long long)(tr)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2043 = (({ TrStr _tr_cl = (_ord_t2042); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(m)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t2044 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(m)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("(", 1LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" modules)", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _sbt_t2045 = (({ TrStr _tr_cl = (_row_line(a, b, c, e, f, g, h, _at_t2043, kind, _at_t2044)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2045); _tr_str_release(_at_t2043); _tr_str_release(_at_t2044); _tr_str_release(_sbt_t2045); });
        }
#line 326 "src/audit.tr"
        kk = (kk + 1LL);
        _tr_str_release(kind);
    }
#line 327 "src/audit.tr"
    if ((hidden > 0LL)) {
#line 328 "src/audit.tr"
        ({ TrStr _sbt_t2046 = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(hidden)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("\n(", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" std modules hidden; pass --std to list them)\n", 46LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2046); _tr_str_release(_sbt_t2046); });
    }
#line 329 "src/audit.tr"
    StringBuilder_append(sb, _tr_str_lit_len("\n'!' marks a module that uses unsafe code or is trusted. Counts are lexical: see docs/lang/25_audit.md.\n", 104LL));
#line 330 "src/audit.tr"
    TrStr out = StringBuilder_to_owned(sb);
#line 331 "src/audit.tr"
    StringBuilder__tr_fn_free(sb);
#line 332 "src/audit.tr"
    TrStr _trret183 = _tr_str_retain(out);
    List_TrStr_free(kinds);
    _tr_str_release(out);
    return _trret183;
}

__attribute__((hot)) bool _str_lt(TrStr a, TrStr b) {
#line 335 "src/audit.tr"
    long long i = 0LL;
#line 336 "src/audit.tr"
    while (((i < _tr_str_lenv((a))) && (i < _tr_str_lenv((b))))) {
#line 337 "src/audit.tr"
        if (({ __auto_type _ord_t2047 = (_tr_str_char_at_codev((a), i)); __auto_type _wr = ((_ord_t2047 != _tr_str_char_at_codev((b), i))); _wr; })) {
#line 337 "src/audit.tr"
            return ({ __auto_type _ord_t2048 = (_tr_str_char_at_codev((a), i)); __auto_type _wr = ((_ord_t2048 < _tr_str_char_at_codev((b), i))); _wr; });
        }
#line 338 "src/audit.tr"
        i = (i + 1LL);
    }
#line 339 "src/audit.tr"
    return ({ __auto_type _ord_t2049 = (_tr_str_lenv((a))); __auto_type _wr = ((_ord_t2049 < _tr_str_lenv((b)))); _wr; });
}

__attribute__((hot)) void audit_collect_dir(TrStr dir, List_TrStr* out) {
#line 343 "src/audit.tr"
    void* h = _tr_opendir(_tr_strz(dir));
#line 344 "src/audit.tr"
    if ((((unsigned long long)(h)) == ((unsigned long long)(0LL)))) {
#line 344 "src/audit.tr"
        return;
    }
#line 345 "src/audit.tr"
    List_TrStr* names = (void*)List_TrStr_new();
#line 346 "src/audit.tr"
    TrStr nm = _tr_str_wrap(_tr_readdir(h));
#line 347 "src/audit.tr"
    while ((!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL))))) {
#line 348 "src/audit.tr"
        if (((!_tr_str_eqv((nm), (_tr_str_lit_len(".", 1LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("..", 2LL)))))) {
#line 348 "src/audit.tr"
            List_TrStr_append(names, nm);
        }
#line 349 "src/audit.tr"
        TrStr _strtmp_t2050 = _tr_str_wrap(_tr_readdir(h));
        _tr_str_release(nm);
        nm = _strtmp_t2050;
    }
#line 350 "src/audit.tr"
    _tr_closedir(h);
#line 352 "src/audit.tr"
    long long i = 1LL;
#line 353 "src/audit.tr"
    while ((i < names->len)) {
#line 354 "src/audit.tr"
        long long j = i;
#line 355 "src/audit.tr"
        while (((j > 0LL) && ({ TrStr _at_t2051 = (List_TrStr_get(names, j)); TrStr _at_t2052 = (List_TrStr_get(names, (j - 1LL))); __auto_type _wr = (_str_lt(_at_t2051, _at_t2052)); _tr_str_release(_at_t2051); _tr_str_release(_at_t2052); _wr; }))) {
#line 356 "src/audit.tr"
            TrStr tmp = List_TrStr_get(names, (j - 1LL));
#line 357 "src/audit.tr"
            ({ TrStr _at_t2053 = (List_TrStr_get(names, j)); List_TrStr_set(names, (j - 1LL), _at_t2053); _tr_str_release(_at_t2053); });
#line 358 "src/audit.tr"
            List_TrStr_set(names, j, tmp);
#line 359 "src/audit.tr"
            j = (j - 1LL);
            _tr_str_release(tmp);
        }
#line 360 "src/audit.tr"
        i = (i + 1LL);
    }
#line 361 "src/audit.tr"
    long long k = 0LL;
#line 362 "src/audit.tr"
    while ((k < names->len)) {
#line 363 "src/audit.tr"
        TrStr p = ({ TrStr _tr_cl = (_tr_strx_concatv((dir), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cr = (List_TrStr_get(names, k)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 364 "src/audit.tr"
        if (_tr_dir_exists(_tr_strz(p))) {
#line 365 "src/audit.tr"
            audit_collect_dir(p, out);
        } else if (_tr_str_ends_withv((p), (_tr_str_lit_len(".tr", 3LL)))) {
#line 367 "src/audit.tr"
            List_TrStr_append(out, p);
        }
#line 368 "src/audit.tr"
        k = (k + 1LL);
        _tr_str_release(p);
    }
    List_TrStr_free(names);
    _tr_str_release(nm);
}

