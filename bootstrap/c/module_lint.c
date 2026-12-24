#include "tauraro_types.h"

long long _line_starting(TrStr src, TrStr prefix);
bool _is_ident_char(long long c);
bool _has_word(TrStr s, TrStr name);
bool _type_is_result(AstType** t);
bool _sync_type(AstType** ty, Expr* val);
long long _import_line_of(TrStr src, TrStr mpath, TrStr name);

__attribute__((hot)) void Linter_report(Linter* self, TrStr name, long long line, TrStr msg, TrStr help) {
#line 168 "src/lint.tr"
    long long lvl = LINT_WARN;
#line 169 "src/lint.tr"
    if (_tr_dict_contains(self->cfg->levels, _tr_strz(name))) {
#line 169 "src/lint.tr"
        lvl = ((long long)(uintptr_t)_tr_dict_get(self->cfg->levels, _tr_strz(name)));
    }
#line 170 "src/lint.tr"
    if ((lvl == LINT_ALLOW)) {
#line 170 "src/lint.tr"
        return;
    }
#line 171 "src/lint.tr"
    if (({ TrStr _ord_t1979 = (({ TrStr _tr_cl = (_tr_strx_concatv((name), (_tr_str_lit_len("@", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); __auto_type _wr = (_tr_dict_contains(self->line_allow, _tr_strz(_ord_t1979))); _tr_str_release(_ord_t1979); _wr; })) {
#line 171 "src/lint.tr"
        return;
    }
#line 172 "src/lint.tr"
    TrStr text = ({ __auto_type _ord_t1980 = (_tr_strx_concatv((self->path), (_tr_str_lit_len(":", 1LL)))); __auto_type _wr = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1980); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [lint:", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("] ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (msg)); _tr_str_release(_tr_cl); _tr_cres; })); _wr; });
#line 173 "src/lint.tr"
    if ((!_tr_str_eqv((help), (_tr_str_lit_len("", 0LL))))) {
#line 173 "src/lint.tr"
        ({ TrStr _ap_t1981 = (_tr_str_lit_len("\n      FIX: ", 12LL)); TrStr _ap_t1982 = (help); _tr_str_append(&text, _ap_t1981); _tr_str_append(&text, _ap_t1982); });
    }
#line 174 "src/lint.tr"
    if ((lvl == LINT_DENY)) {
#line 175 "src/lint.tr"
        ({ TrStr _at_t1983 = (_tr_strx_concatv((_tr_str_lit_len("error|", 6LL)), (text))); List_TrStr_append(self->out, _at_t1983); _tr_str_release(_at_t1983); });
#line 176 "src/lint.tr"
        self->deny_count = (self->deny_count + 1LL);
    } else {
#line 178 "src/lint.tr"
        ({ TrStr _at_t1984 = (_tr_strx_concatv((_tr_str_lit_len("warning|", 8LL)), (text))); List_TrStr_append(self->out, _at_t1984); _tr_str_release(_at_t1984); });
#line 179 "src/lint.tr"
        self->warn_count = (self->warn_count + 1LL);
    }
    _tr_str_release(text);
}

__attribute__((hot)) void Linter_read_pragmas(Linter* self, TrStr src) {
#line 183 "src/lint.tr"
    long long ln = 1LL;
#line 184 "src/lint.tr"
    long long start = 0LL;
#line 185 "src/lint.tr"
    long long n = _tr_str_lenv((src));
#line 186 "src/lint.tr"
    long long i = 0LL;
#line 187 "src/lint.tr"
    while ((i <= n)) {
#line 188 "src/lint.tr"
        if (((i == n) || (_tr_str_char_at_codev((src), i) == 10LL))) {
#line 189 "src/lint.tr"
            TrStr line = _tr_str_slicev((src), start, i);
#line 190 "src/lint.tr"
            long long at = _tr_str_index_ofv((line), (_tr_str_lit_len("# lint:", 7LL)));
#line 191 "src/lint.tr"
            if ((at >= 0LL)) {
#line 192 "src/lint.tr"
                bool standalone = ({ TrStr _rt_t1985 = (_tr_str_slicev((line), 0LL, at)); __auto_type _wr = (({ TrStr _cmpa_t1986 = (_tr_str_stripv((_rt_t1985))); TrStr _cmpb_t1987 = (_tr_str_lit_len("", 0LL)); _Bool _cmpr_t1988 = _tr_str_eqv(_cmpa_t1986, _cmpb_t1987); _tr_str_release(_cmpa_t1986); _cmpr_t1988; })); _tr_str_release(_rt_t1985); _wr; });
#line 193 "src/lint.tr"
                ({ TrStr _at_t1989 = (_tr_str_slicev((line), (at + 7LL), _tr_str_lenv((line)))); Linter_apply_pragma(self, _at_t1989, standalone, ln); _tr_str_release(_at_t1989); });
            }
#line 194 "src/lint.tr"
            ln = (ln + 1LL);
#line 195 "src/lint.tr"
            start = (i + 1LL);
            _tr_str_release(line);
        }
#line 196 "src/lint.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void Linter_apply_pragma(Linter* self, TrStr spec, bool standalone, long long line) {
#line 199 "src/lint.tr"
    TrStr rest = _tr_str_stripv((spec));
#line 200 "src/lint.tr"
    while ((!_tr_str_eqv((rest), (_tr_str_lit_len("", 0LL))))) {
#line 201 "src/lint.tr"
        long long lvl = (-1LL);
#line 202 "src/lint.tr"
        TrStr word = _tr_str_lit_len("", 0LL);
#line 203 "src/lint.tr"
        if (_tr_str_starts_withv((rest), (_tr_str_lit_len("allow(", 6LL)))) {
#line 204 "src/lint.tr"
            lvl = LINT_ALLOW;
#line 205 "src/lint.tr"
            TrStr _strtmp_t1990 = _tr_str_lit_len("allow(", 6LL);
            _tr_str_release(word);
            word = _strtmp_t1990;
        } else if (_tr_str_starts_withv((rest), (_tr_str_lit_len("warn(", 5LL)))) {
#line 207 "src/lint.tr"
            lvl = LINT_WARN;
#line 208 "src/lint.tr"
            TrStr _strtmp_t1991 = _tr_str_lit_len("warn(", 5LL);
            _tr_str_release(word);
            word = _strtmp_t1991;
        } else if (_tr_str_starts_withv((rest), (_tr_str_lit_len("deny(", 5LL)))) {
#line 210 "src/lint.tr"
            lvl = LINT_DENY;
#line 211 "src/lint.tr"
            TrStr _strtmp_t1992 = _tr_str_lit_len("deny(", 5LL);
            _tr_str_release(word);
            word = _strtmp_t1992;
        } else {
#line 213 "src/lint.tr"
            _tr_str_release(rest);
            _tr_str_release(word);
            return;
        }
#line 214 "src/lint.tr"
        long long _tr_v_close = _tr_str_index_ofv((rest), (_tr_str_lit_len(")", 1LL)));
#line 215 "src/lint.tr"
        if ((_tr_v_close < 0LL)) {
#line 215 "src/lint.tr"
            _tr_str_release(rest);
            _tr_str_release(word);
            return;
        }
#line 216 "src/lint.tr"
        TrStr inner = _tr_str_slicev((rest), _tr_str_lenv((word)), _tr_v_close);
#line 217 "src/lint.tr"
        List_TrStr* parts = _tr_str_splitv((inner), (_tr_str_lit_len(",", 1LL)));
#line 218 "src/lint.tr"
        long long k = 0LL;
#line 219 "src/lint.tr"
        while ((k < parts->len)) {
#line 220 "src/lint.tr"
            TrStr nm = ({ TrStr _rt_t1993 = (List_TrStr_get(parts, k)); __auto_type _wr = (_tr_str_stripv((_rt_t1993))); _tr_str_release(_rt_t1993); _wr; });
#line 221 "src/lint.tr"
            if ((!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL))))) {
#line 222 "src/lint.tr"
                if ((!lint_is_known(nm))) {
#line 223 "src/lint.tr"
                    Linter_report_unknown(self, nm, line);
                } else if (standalone) {
#line 225 "src/lint.tr"
                    lint_set(self->cfg, nm, lvl);
                } else if ((lvl == LINT_ALLOW)) {
#line 227 "src/lint.tr"
                    if (_tr_str_eqv((nm), (_tr_str_lit_len("all", 3LL)))) {
#line 228 "src/lint.tr"
                        List_TrStr* names = lint_names();
#line 229 "src/lint.tr"
                        long long q = 0LL;
#line 230 "src/lint.tr"
                        while ((q < names->len)) {
#line 231 "src/lint.tr"
                            ({ __auto_type _ord_t1995 = (({ TrStr _tr_cl = (List_TrStr_get(names, q)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("@", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t1996 = (({ TrStr _tr_cl = (_ord_t1995); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_dict_set(self->line_allow, _tr_strz(_ord_t1996), true); _tr_str_release(_ord_t1996); });
#line 232 "src/lint.tr"
                            q = (q + 1LL);
                        }
                        List_TrStr_free(names);
                    } else {
#line 234 "src/lint.tr"
                        ({ TrStr _ord_t1997 = (({ TrStr _tr_cl = (_tr_strx_concatv((nm), (_tr_str_lit_len("@", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_dict_set(self->line_allow, _tr_strz(_ord_t1997), true); _tr_str_release(_ord_t1997); });
                    }
                }
            }
#line 235 "src/lint.tr"
            k = (k + 1LL);
            _tr_str_release(nm);
        }
#line 236 "src/lint.tr"
        TrStr _strtmp_t1999 = ({ TrStr _rt_t1998 = (_tr_str_slicev((rest), (_tr_v_close + 1LL), _tr_str_lenv((rest)))); __auto_type _wr = (_tr_str_stripv((_rt_t1998))); _tr_str_release(_rt_t1998); _wr; });
        _tr_str_release(rest);
        rest = _strtmp_t1999;
#line 237 "src/lint.tr"
        if (_tr_str_starts_withv((rest), (_tr_str_lit_len(",", 1LL)))) {
#line 237 "src/lint.tr"
            TrStr _strtmp_t2001 = ({ TrStr _rt_t2000 = (_tr_str_slicev((rest), 1LL, _tr_str_lenv((rest)))); __auto_type _wr = (_tr_str_stripv((_rt_t2000))); _tr_str_release(_rt_t2000); _wr; });
            _tr_str_release(rest);
            rest = _strtmp_t2001;
        }
        _tr_str_release(word);
        _tr_str_release(inner);
        List_TrStr_free(parts);
    }
    _tr_str_release(rest);
}

__attribute__((hot)) void Linter_report_unknown(Linter* self, TrStr nm, long long line) {
#line 240 "src/lint.tr"
    ({ __auto_type _ord_t2002 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("warning|", 8LL)), (self->path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t2003 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t2002); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(line)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [lint] unknown lint '", 23LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' in a `# lint:` pragma.\n      FIX: `tauraroc lint --lints` lists the lint names.", 81LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->out, _ord_t2003); _tr_str_release(_ord_t2003); });
#line 241 "src/lint.tr"
    self->warn_count = (self->warn_count + 1LL);
}

__attribute__((hot)) void Linter_reset_fn(Linter* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 245 "src/lint.tr"
    { void* _cfn_t2005 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2005 = (void*)(self->params); self->params = (TrMap*)_cfn_t2005; _tr_ar_coll(_cfo_t2005, ({ static const _TrDropDesc _tdd_t2004 = {_TR_DK_DICT, 0, 0}; &_tdd_t2004; })); }
#line 246 "src/lint.tr"
    { void* _cfn_t2007 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2007 = (void*)(self->bound); self->bound = (TrMap*)_cfn_t2007; _tr_ar_coll(_cfo_t2007, ({ static const _TrDropDesc _tdd_t2006 = {_TR_DK_DICT, 0, 0}; &_tdd_t2006; })); }
#line 247 "src/lint.tr"
    { void* _cfn_t2010 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2010 = (void*)(self->bkind); self->bkind = (TrMap*)_cfn_t2010; _tr_ar_coll(_cfo_t2010, ({ static const _TrDropDesc _tdd_t2008 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2009 = {_TR_DK_DICT, &_tdd_t2008, 0}; &_tdd_t2009; })); }
#line 248 "src/lint.tr"
    { void* _cfn_t2012 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2012 = (void*)(self->reads); self->reads = (TrMap*)_cfn_t2012; _tr_ar_coll(_cfo_t2012, ({ static const _TrDropDesc _tdd_t2011 = {_TR_DK_DICT, 0, 0}; &_tdd_t2011; })); }
#line 249 "src/lint.tr"
    { void* _cfn_t2014 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2014 = (void*)(self->last_read); self->last_read = (TrMap*)_cfn_t2014; _tr_ar_coll(_cfo_t2014, ({ static const _TrDropDesc _tdd_t2013 = {_TR_DK_DICT, 0, 0}; &_tdd_t2013; })); }
#line 250 "src/lint.tr"
    { void* _cfn_t2016 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2016 = (void*)(self->last_read_n); self->last_read_n = (TrMap*)_cfn_t2016; _tr_ar_coll(_cfo_t2016, ({ static const _TrDropDesc _tdd_t2015 = {_TR_DK_DICT, 0, 0}; &_tdd_t2015; })); }
#line 251 "src/lint.tr"
    { void* _cfn_t2018 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2018 = (void*)(self->captured); self->captured = (TrMap*)_cfn_t2018; _tr_ar_coll(_cfo_t2018, ({ static const _TrDropDesc _tdd_t2017 = {_TR_DK_DICT, 0, 0}; &_tdd_t2017; })); }
#line 252 "src/lint.tr"
    { void* _cfn_t2020 = (void*)((void*)List_TrStr_new()); void* _cfo_t2020 = (void*)(self->clone_names); self->clone_names = (List_TrStr*)_cfn_t2020; _tr_ar_coll(_cfo_t2020, ({ static const _TrDropDesc _tdd_t2019 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2019; })); }
#line 253 "src/lint.tr"
    { void* _cfn_t2022 = (void*)((void*)List_i64_new()); void* _cfo_t2022 = (void*)(self->clone_lines); self->clone_lines = (List_i64*)_cfn_t2022; _tr_ar_coll(_cfo_t2022, ({ static const _TrDropDesc _tdd_t2021 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2021; })); }
#line 254 "src/lint.tr"
    self->loop_depth = 0LL;
#line 255 "src/lint.tr"
    self->closure_depth = 0LL;
#line 256 "src/lint.tr"
    self->has_asm = false;
}

__attribute__((hot)) void Linter_note_read(Linter* self, TrStr name) {
#line 259 "src/lint.tr"
    long long c = 0LL;
#line 260 "src/lint.tr"
    if (_tr_dict_contains(self->reads, _tr_strz(name))) {
#line 260 "src/lint.tr"
        c = ((long long)(uintptr_t)_tr_dict_get(self->reads, _tr_strz(name)));
    }
#line 261 "src/lint.tr"
    _tr_dict_set(self->reads, _tr_strz(name), (c + 1LL));
#line 262 "src/lint.tr"
    if ((self->closure_depth > 0LL)) {
#line 262 "src/lint.tr"
        _tr_dict_set(self->captured, _tr_strz(name), true);
    }
#line 263 "src/lint.tr"
    long long lr = (-1LL);
#line 264 "src/lint.tr"
    if (_tr_dict_contains(self->last_read, _tr_strz(name))) {
#line 264 "src/lint.tr"
        lr = ((long long)(uintptr_t)_tr_dict_get(self->last_read, _tr_strz(name)));
    }
#line 265 "src/lint.tr"
    if ((self->cur_line > lr)) {
#line 266 "src/lint.tr"
        _tr_dict_set(self->last_read, _tr_strz(name), self->cur_line);
#line 267 "src/lint.tr"
        _tr_dict_set(self->last_read_n, _tr_strz(name), 1LL);
    } else if ((self->cur_line == lr)) {
#line 269 "src/lint.tr"
        ({ __auto_type _ord_t2023 = ((((long long)(uintptr_t)_tr_dict_get(self->last_read_n, _tr_strz(name))) + 1LL)); _tr_dict_set(self->last_read_n, _tr_strz(name), _ord_t2023); });
    } else {
#line 272 "src/lint.tr"
        /* pass */
    }
}

__attribute__((hot)) void Linter__tr_fn_bind(Linter* self, TrStr name, TrStr kind) {
#line 275 "src/lint.tr"
    if (((_tr_str_eqv((name), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((name), (_tr_str_lit_len("_", 1LL)))) || _tr_str_starts_withv((name), (_tr_str_lit_len("_", 1LL))))) {
#line 275 "src/lint.tr"
        return;
    }
#line 276 "src/lint.tr"
    if ((_tr_dict_contains(self->bound, _tr_strz(name)) || _tr_dict_contains(self->params, _tr_strz(name)))) {
#line 276 "src/lint.tr"
        return;
    }
#line 277 "src/lint.tr"
    _tr_dict_set(self->bound, _tr_strz(name), self->cur_line);
#line 278 "src/lint.tr"
    _tr_dict_set_str(self->bkind, _tr_strz(name), _tr_str_box(_tr_str_retain(kind)));
}

__attribute__((hot)) void Linter_check_shadow(Linter* self, TrStr name, TrStr what) {
#line 281 "src/lint.tr"
    if (((_tr_str_eqv((name), (_tr_str_lit_len("", 0LL))) || _tr_str_eqv((name), (_tr_str_lit_len("_", 1LL)))) || _tr_str_starts_withv((name), (_tr_str_lit_len("_", 1LL))))) {
#line 281 "src/lint.tr"
        return;
    }
#line 282 "src/lint.tr"
    if (_tr_dict_contains(self->params, _tr_strz(name))) {
#line 283 "src/lint.tr"
        ({ __auto_type _ord_t2025 = (self->cur_line); TrStr _at_t2024 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the ", 4LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' shadows the parameter '", 25LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' of the enclosing function.", 28LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("shadowing", 9LL), _ord_t2025, _at_t2024, _tr_str_lit_len("rename one of them.", 19LL)); _tr_str_release(_at_t2024); });
    } else if (_tr_dict_contains(self->bound, _tr_strz(name))) {
#line 285 "src/lint.tr"
        if ((_tr_str_eqv((what), (_tr_str_lit_len("loop variable", 13LL))) && ({ TrStr _cmpa_t2026 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->bkind, _tr_strz(name))))); TrStr _cmpb_t2027 = (_tr_str_lit_len("loop variable", 13LL)); _Bool _cmpr_t2028 = _tr_str_eqv(_cmpa_t2026, _cmpb_t2027); _tr_str_release(_cmpa_t2026); _cmpr_t2028; }))) {
#line 285 "src/lint.tr"
            return;
        }
#line 286 "src/lint.tr"
        ({ __auto_type _ord_t2029 = (self->cur_line); TrStr _ord_t2030 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the ", 4LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' shadows the local '", 21LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' (line ", 8LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(((long long)(uintptr_t)_tr_dict_get(self->bound, _tr_strz(name))))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(").", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("shadowing", 9LL), _ord_t2029, _ord_t2030, _tr_str_lit_len("rename one of them.", 19LL)); _tr_str_release(_ord_t2030); });
    }
}

__attribute__((hot)) void Linter_walk_block(Linter* self, Block* b) {
#line 290 "src/lint.tr"
    bool dead = false;
#line 291 "src/lint.tr"
    bool reported = false;
#line 292 "src/lint.tr"
    long long i = 0LL;
#line 293 "src/lint.tr"
    while ((i < b->stmts->len)) {
#line 294 "src/lint.tr"
        Stmt* sp = ((Stmt*)List_ptr_get(b->stmts, i));
#line 295 "src/lint.tr"
        bool is_line = false;
#line 296 "src/lint.tr"
        bool is_term = false;
#line 297 "src/lint.tr"
        __auto_type _t2031 = _TR_PTR_DEREF(sp);
        if (_t2031.tag == Stmt_SLine) {
            __auto_type n = _t2031.data.SLine.n;
#line 299 "src/lint.tr"
            is_line = true;
#line 300 "src/lint.tr"
            self->cur_line = n;
        } else if (_t2031.tag == Stmt_SPass) {
            is_line = true;
        } else if (_t2031.tag == Stmt_SReturn) {
            __auto_type _ = _t2031.data.SReturn.val;
            is_term = true;
        } else if (_t2031.tag == Stmt_SRaise) {
            __auto_type _ = _t2031.data.SRaise.val;
            is_term = true;
        } else if (_t2031.tag == Stmt_SBreak) {
            __auto_type _ = _t2031.data.SBreak.val;
            is_term = true;
        } else if (_t2031.tag == Stmt_SContinue) {
            is_term = true;
        } else if (1) {
            __auto_type _ = _t2031;
            /* pass */
        }
#line 307 "src/lint.tr"
        if ((!is_line)) {
#line 308 "src/lint.tr"
            if ((dead && (!reported))) {
#line 309 "src/lint.tr"
                Linter_report(self, _tr_str_lit_len("unreachable_code", 16LL), self->cur_line, _tr_str_lit_len("this statement can never run: the block already left at an earlier `return`/`raise`/`break`/`continue`.", 103LL), _tr_str_lit_len("delete it, or move it before the statement that leaves the block.", 65LL));
#line 310 "src/lint.tr"
                reported = true;
            }
#line 311 "src/lint.tr"
            Linter_walk_stmt(self, sp);
#line 312 "src/lint.tr"
            if (is_term) {
#line 312 "src/lint.tr"
                dead = true;
            }
        }
#line 313 "src/lint.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void Linter_walk_stmt(Linter* self, Stmt* sp) {
#line 316 "src/lint.tr"
    if ((((unsigned long long)(sp)) == ((unsigned long long)(0LL)))) {
#line 316 "src/lint.tr"
        return;
    }
#line 317 "src/lint.tr"
    __auto_type _t2032 = _TR_PTR_DEREF(sp);
    if (_t2032.tag == Stmt_SExpr) {
        __auto_type e = _t2032.data.SExpr.expr;
#line 319 "src/lint.tr"
        Linter_check_unused_result(self, e);
#line 320 "src/lint.tr"
        Linter_walk_expr(self, e);
    } else if (_t2032.tag == Stmt_SLet) {
        __auto_type name = _t2032.data.SLet.name;
__auto_type val = _t2032.data.SLet.val;
#line 322 "src/lint.tr"
        Linter_walk_expr(self, val);
#line 323 "src/lint.tr"
        Linter__tr_fn_bind(self, name, _tr_str_lit_len("local", 5LL));
    } else if (_t2032.tag == Stmt_SMultiLet) {
        __auto_type names = _t2032.data.SMultiLet.names;
__auto_type val = _t2032.data.SMultiLet.val;
#line 325 "src/lint.tr"
        Linter_walk_expr(self, val);
#line 326 "src/lint.tr"
        long long k = 0LL;
#line 327 "src/lint.tr"
        while ((k < names->len)) {
#line 328 "src/lint.tr"
            ({ TrStr _at_t2033 = (List_TrStr_get(names, k)); Linter__tr_fn_bind(self, _at_t2033, _tr_str_lit_len("local", 5LL)); _tr_str_release(_at_t2033); });
#line 329 "src/lint.tr"
            k = (k + 1LL);
        }
    } else if (_t2032.tag == Stmt_SAssign) {
        __auto_type target = _t2032.data.SAssign.target;
__auto_type val = _t2032.data.SAssign.val;
#line 331 "src/lint.tr"
        Linter_walk_expr(self, val);
#line 332 "src/lint.tr"
        TrStr tname = _tr_str_lit_len("", 0LL);
#line 333 "src/lint.tr"
        __auto_type _t2034 = _TR_PTR_DEREF(target);
        if (_t2034.tag == Expr_EIdent) {
            __auto_type tn = _t2034.data.EIdent.name;
            TrStr _strtmp_t2035 = _tr_str_retain(tn);
            _tr_str_release(tname);
            tname = _strtmp_t2035;
        } else if (_t2034.tag == Expr_ETuple) {
            __auto_type items = _t2034.data.ETuple.items;
#line 336 "src/lint.tr"
            long long k = 0LL;
#line 337 "src/lint.tr"
            while ((k < items->len)) {
#line 338 "src/lint.tr"
                __auto_type _t2036 = _TR_PTR_DEREF(((Expr*)List_ptr_get(items, k)));
                if (_t2036.tag == Expr_EIdent) {
                    __auto_type tn2 = _t2036.data.EIdent.name;
#line 340 "src/lint.tr"
                    if ((!_tr_dict_contains(self->globals, _tr_strz(tn2)))) {
#line 340 "src/lint.tr"
                        Linter__tr_fn_bind(self, tn2, _tr_str_lit_len("local", 5LL));
                    }
                } else if (1) {
                    __auto_type _ = _t2036;
                    Linter_walk_expr(self, ((Expr*)List_ptr_get(items, k)));
                }
#line 342 "src/lint.tr"
                k = (k + 1LL);
            }
#line 343 "src/lint.tr"
            TrStr _strtmp_t2037 = _tr_str_lit_len("_", 1LL);
            _tr_str_release(tname);
            tname = _strtmp_t2037;
        } else if (1) {
            __auto_type _ = _t2034;
            Linter_walk_expr(self, target);
        }
#line 345 "src/lint.tr"
        if ((((!_tr_str_eqv((tname), (_tr_str_lit_len("", 0LL)))) && (!_tr_str_eqv((tname), (_tr_str_lit_len("_", 1LL))))) && (!_tr_dict_contains(self->globals, _tr_strz(tname))))) {
#line 346 "src/lint.tr"
            Linter__tr_fn_bind(self, tname, _tr_str_lit_len("local", 5LL));
        }
        _tr_str_release(tname);
    } else if (_t2032.tag == Stmt_SReturn) {
        __auto_type v = _t2032.data.SReturn.val;
        Linter_walk_expr(self, v);
    } else if (_t2032.tag == Stmt_SBreak) {
        __auto_type v = _t2032.data.SBreak.val;
        Linter_walk_expr(self, v);
    } else if (_t2032.tag == Stmt_SRaise) {
        __auto_type v = _t2032.data.SRaise.val;
        Linter_walk_expr(self, v);
    } else if (_t2032.tag == Stmt_SUnsafe) {
        __auto_type body = _t2032.data.SUnsafe.body;
        Linter_walk_block(self, body);
    } else if (_t2032.tag == Stmt_SIf) {
        __auto_type cond = _t2032.data.SIf.cond;
__auto_type then_b = _t2032.data.SIf.then_b;
__auto_type elifs = _t2032.data.SIf.elifs;
__auto_type else_b = _t2032.data.SIf.else_b;
#line 352 "src/lint.tr"
        Linter_walk_expr(self, cond);
#line 353 "src/lint.tr"
        Linter_walk_block(self, then_b);
#line 354 "src/lint.tr"
        long long k = 0LL;
#line 355 "src/lint.tr"
        while ((k < elifs->len)) {
#line 356 "src/lint.tr"
            ElifClause* ec = ((ElifClause*)List_ptr_get(elifs, k));
#line 357 "src/lint.tr"
            Linter_walk_expr(self, ec->cond);
#line 358 "src/lint.tr"
            Linter_walk_block(self, _TR_PTR_DEREF(ec->body));
#line 359 "src/lint.tr"
            k = (k + 1LL);
        }
#line 360 "src/lint.tr"
        Linter_walk_block(self, else_b);
    } else if (_t2032.tag == Stmt_SWhile) {
        __auto_type cond = _t2032.data.SWhile.cond;
__auto_type body = _t2032.data.SWhile.body;
#line 362 "src/lint.tr"
        Linter_walk_expr(self, cond);
#line 363 "src/lint.tr"
        self->loop_depth = (self->loop_depth + 1LL);
#line 364 "src/lint.tr"
        Linter_walk_block(self, body);
#line 365 "src/lint.tr"
        Linter_walk_expr(self, cond);
#line 366 "src/lint.tr"
        self->loop_depth = (self->loop_depth - 1LL);
    } else if (_t2032.tag == Stmt_SFor) {
        __auto_type var = _t2032.data.SFor.var;
__auto_type iter = _t2032.data.SFor.iter;
__auto_type body = _t2032.data.SFor.body;
#line 368 "src/lint.tr"
        Linter_walk_expr(self, iter);
#line 369 "src/lint.tr"
        Linter_check_shadow(self, var, _tr_str_lit_len("loop variable", 13LL));
#line 370 "src/lint.tr"
        Linter__tr_fn_bind(self, var, _tr_str_lit_len("loop variable", 13LL));
#line 371 "src/lint.tr"
        self->loop_depth = (self->loop_depth + 1LL);
#line 372 "src/lint.tr"
        Linter_walk_block(self, body);
#line 373 "src/lint.tr"
        self->loop_depth = (self->loop_depth - 1LL);
    } else if (_t2032.tag == Stmt_SForUnpack) {
        __auto_type vars = _t2032.data.SForUnpack.vars;
__auto_type iter = _t2032.data.SForUnpack.iter;
__auto_type body = _t2032.data.SForUnpack.body;
#line 375 "src/lint.tr"
        Linter_walk_expr(self, iter);
#line 376 "src/lint.tr"
        long long k = 0LL;
#line 377 "src/lint.tr"
        while ((k < vars->len)) {
#line 378 "src/lint.tr"
            ({ TrStr _at_t2038 = (List_TrStr_get(vars, k)); Linter_check_shadow(self, _at_t2038, _tr_str_lit_len("loop variable", 13LL)); _tr_str_release(_at_t2038); });
#line 379 "src/lint.tr"
            ({ TrStr _at_t2039 = (List_TrStr_get(vars, k)); Linter__tr_fn_bind(self, _at_t2039, _tr_str_lit_len("loop variable", 13LL)); _tr_str_release(_at_t2039); });
#line 380 "src/lint.tr"
            k = (k + 1LL);
        }
#line 381 "src/lint.tr"
        self->loop_depth = (self->loop_depth + 1LL);
#line 382 "src/lint.tr"
        Linter_walk_block(self, body);
#line 383 "src/lint.tr"
        self->loop_depth = (self->loop_depth - 1LL);
    } else if (_t2032.tag == Stmt_SMatch) {
        __auto_type subj = _t2032.data.SMatch.expr;
__auto_type arms = _t2032.data.SMatch.arms;
#line 385 "src/lint.tr"
        Linter_walk_expr(self, subj);
#line 386 "src/lint.tr"
        Linter_walk_arms(self, arms);
    } else if (_t2032.tag == Stmt_STry) {
        __auto_type try_body = _t2032.data.STry.try_body;
__auto_type catches = _t2032.data.STry.catches;
__auto_type finally_b = _t2032.data.STry.finally_b;
#line 388 "src/lint.tr"
        Linter_walk_block(self, try_body);
#line 389 "src/lint.tr"
        long long k = 0LL;
#line 390 "src/lint.tr"
        while ((k < catches->len)) {
#line 391 "src/lint.tr"
            CatchClause* cc = _TR_PTR_DEREF(((CatchClause**)List_ptr_get(catches, k)));
#line 392 "src/lint.tr"
            Linter_walk_block(self, _TR_PTR_DEREF(cc->body));
#line 393 "src/lint.tr"
            k = (k + 1LL);
        }
#line 394 "src/lint.tr"
        Linter_walk_block(self, finally_b);
    } else if (_t2032.tag == Stmt_SAssert) {
        __auto_type cond = _t2032.data.SAssert.cond;
__auto_type msg = _t2032.data.SAssert.msg;
#line 396 "src/lint.tr"
        Linter_walk_expr(self, cond);
#line 397 "src/lint.tr"
        Linter_walk_expr(self, msg);
    } else if (_t2032.tag == Stmt_SWith) {
        __auto_type items = _t2032.data.SWith.items;
__auto_type body = _t2032.data.SWith.body;
#line 399 "src/lint.tr"
        long long k = 0LL;
#line 400 "src/lint.tr"
        while ((k < items->len)) {
#line 401 "src/lint.tr"
            Linter_walk_expr(self, ((Expr*)List_ptr_get(items, k)));
#line 402 "src/lint.tr"
            k = (k + 1LL);
        }
#line 403 "src/lint.tr"
        Linter_walk_block(self, body);
    } else if (_t2032.tag == Stmt_SAsm) {
        self->has_asm = true;
    } else if (_t2032.tag == Stmt_SSpawn) {
        __auto_type e = _t2032.data.SSpawn.expr;
        Linter_walk_expr(self, e);
    } else if (_t2032.tag == Stmt_STaskGroup) {
        __auto_type body = _t2032.data.STaskGroup.body;
        Linter_walk_block(self, body);
    } else if (_t2032.tag == Stmt_SGpuBlock) {
        __auto_type body = _t2032.data.SGpuBlock.body;
        Linter_walk_block(self, body);
    } else if (_t2032.tag == Stmt_SChanSelect) {
        __auto_type cases = _t2032.data.SChanSelect.cases;
#line 409 "src/lint.tr"
        long long k = 0LL;
#line 410 "src/lint.tr"
        while ((k < cases->len)) {
#line 411 "src/lint.tr"
            ChanSelectArm* a = _TR_PTR_DEREF(((ChanSelectArm**)List_ptr_get(cases, k)));
#line 412 "src/lint.tr"
            Linter_walk_expr(self, a->chan_expr);
#line 413 "src/lint.tr"
            Linter_walk_expr(self, a->val_expr);
#line 414 "src/lint.tr"
            Linter_walk_expr(self, a->timeout_ms);
#line 415 "src/lint.tr"
            Linter_walk_block(self, a->body);
#line 416 "src/lint.tr"
            k = (k + 1LL);
        }
    } else if (_t2032.tag == Stmt_SDefer) {
        __auto_type inner = _t2032.data.SDefer.stmt;
        Linter_walk_stmt(self, inner);
    } else if (_t2032.tag == Stmt_SLine) {
        __auto_type n = _t2032.data.SLine.n;
        self->cur_line = n;
    } else if (1) {
        __auto_type _ = _t2032;
        /* pass */
    }
}

__attribute__((hot)) void Linter_walk_arms(Linter* self, List_ptr* arms) {
#line 422 "src/lint.tr"
    long long k = 0LL;
#line 423 "src/lint.tr"
    while ((k < arms->len)) {
#line 424 "src/lint.tr"
        MatchArm* a = ((MatchArm*)List_ptr_get(arms, k));
#line 425 "src/lint.tr"
        Linter_walk_expr(self, a->guard);
#line 426 "src/lint.tr"
        Linter_walk_block(self, _TR_PTR_DEREF(a->body));
#line 427 "src/lint.tr"
        k = (k + 1LL);
    }
}

__attribute__((hot)) void Linter_walk_exprs(Linter* self, List_ptr* v) {
#line 430 "src/lint.tr"
    long long k = 0LL;
#line 431 "src/lint.tr"
    while ((k < v->len)) {
#line 432 "src/lint.tr"
        Linter_walk_expr(self, ((Expr*)List_ptr_get(v, k)));
#line 433 "src/lint.tr"
        k = (k + 1LL);
    }
}

__attribute__((hot)) void Linter_walk_expr(Linter* self, Expr* ep) {
#line 436 "src/lint.tr"
    if ((((unsigned long long)(ep)) == ((unsigned long long)(0LL)))) {
#line 436 "src/lint.tr"
        return;
    }
#line 437 "src/lint.tr"
    __auto_type _t2040 = _TR_PTR_DEREF(ep);
    if (_t2040.tag == Expr_EIdent) {
        __auto_type name = _t2040.data.EIdent.name;
        Linter_note_read(self, name);
    } else if (_t2040.tag == Expr_EBinOp) {
        __auto_type l = _t2040.data.EBinOp.left;
__auto_type r = _t2040.data.EBinOp.right;
#line 440 "src/lint.tr"
        Linter_walk_expr(self, l);
#line 441 "src/lint.tr"
        Linter_walk_expr(self, r);
    } else if (_t2040.tag == Expr_EUnaryOp) {
        __auto_type e = _t2040.data.EUnaryOp.expr;
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_ECall) {
        __auto_type callee = _t2040.data.ECall.callee;
__auto_type args = _t2040.data.ECall.args;
#line 444 "src/lint.tr"
        Linter_walk_expr(self, callee);
#line 445 "src/lint.tr"
        Linter_walk_exprs(self, args);
    } else if (_t2040.tag == Expr_EMethodCall) {
        __auto_type obj = _t2040.data.EMethodCall.obj;
__auto_type method = _t2040.data.EMethodCall.method;
__auto_type args = _t2040.data.EMethodCall.args;
#line 447 "src/lint.tr"
        if ((_tr_str_eqv((method), (_tr_str_lit_len("clone", 5LL))) && (args->len == 0LL))) {
#line 448 "src/lint.tr"
            __auto_type _t2041 = _TR_PTR_DEREF(obj);
            if (_t2041.tag == Expr_EIdent) {
                __auto_type cn = _t2041.data.EIdent.name;
#line 450 "src/lint.tr"
                if (((self->loop_depth == 0LL) && (self->closure_depth == 0LL))) {
#line 451 "src/lint.tr"
                    List_TrStr_append(self->clone_names, cn);
#line 452 "src/lint.tr"
                    List_i64_append(self->clone_lines, self->cur_line);
                }
            } else if (1) {
                __auto_type _ = _t2041;
                /* pass */
            }
        }
#line 454 "src/lint.tr"
        Linter_walk_expr(self, obj);
#line 455 "src/lint.tr"
        Linter_walk_exprs(self, args);
    } else if (_t2040.tag == Expr_EPropAccess) {
        __auto_type obj = _t2040.data.EPropAccess.obj;
        Linter_walk_expr(self, obj);
    } else if (_t2040.tag == Expr_EIndex) {
        __auto_type obj = _t2040.data.EIndex.obj;
__auto_type idx = _t2040.data.EIndex._tr_v_index;
#line 458 "src/lint.tr"
        Linter_walk_expr(self, obj);
#line 459 "src/lint.tr"
        Linter_walk_expr(self, idx);
    } else if (_t2040.tag == Expr_ECast) {
        __auto_type e = _t2040.data.ECast.expr;
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_EFString) {
        __auto_type parts = _t2040.data.EFString.parts;
#line 462 "src/lint.tr"
        long long k = 0LL;
#line 463 "src/lint.tr"
        while ((k < parts->len)) {
#line 464 "src/lint.tr"
            FStringPart* p = ((FStringPart*)List_ptr_get(parts, k));
#line 465 "src/lint.tr"
            if (p->is_expr) {
#line 466 "src/lint.tr"
                Linter_walk_expr(self, p->expr);
#line 467 "src/lint.tr"
                Linter_walk_exprs(self, p->spec_args);
            }
#line 468 "src/lint.tr"
            k = (k + 1LL);
        }
    } else if (_t2040.tag == Expr_ETryExpr) {
        __auto_type e = _t2040.data.ETryExpr.expr;
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_EClosure) {
        __auto_type params = _t2040.data.EClosure.params;
__auto_type body = _t2040.data.EClosure.body;
#line 471 "src/lint.tr"
        long long k = 0LL;
#line 472 "src/lint.tr"
        while ((k < params->len)) {
#line 473 "src/lint.tr"
            ({ TrStr _apt_t2042 = _tr_str_retain(((Param*)List_ptr_get(params, k))->name); Linter_check_shadow(self, _apt_t2042, _tr_str_lit_len("closure parameter", 17LL)); _tr_str_release(_apt_t2042); });
#line 474 "src/lint.tr"
            k = (k + 1LL);
        }
#line 475 "src/lint.tr"
        self->closure_depth = (self->closure_depth + 1LL);
#line 476 "src/lint.tr"
        Linter_walk_block(self, body);
#line 477 "src/lint.tr"
        self->closure_depth = (self->closure_depth - 1LL);
    } else if (_t2040.tag == Expr_ESuperMethodCall) {
        __auto_type args = _t2040.data.ESuperMethodCall.args;
        Linter_walk_exprs(self, args);
    } else if (_t2040.tag == Expr_EList) {
        __auto_type items = _t2040.data.EList.items;
        Linter_walk_exprs(self, items);
    } else if (_t2040.tag == Expr_ESet) {
        __auto_type items = _t2040.data.ESet.items;
        Linter_walk_exprs(self, items);
    } else if (_t2040.tag == Expr_EDict) {
        __auto_type keys = _t2040.data.EDict.keys;
__auto_type vals = _t2040.data.EDict.vals;
#line 482 "src/lint.tr"
        Linter_walk_exprs(self, keys);
#line 483 "src/lint.tr"
        Linter_walk_exprs(self, vals);
    } else if (_t2040.tag == Expr_ETuple) {
        __auto_type items = _t2040.data.ETuple.items;
        Linter_walk_exprs(self, items);
    } else if (_t2040.tag == Expr_EListComp) {
        __auto_type elem = _t2040.data.EListComp.element;
__auto_type gens = _t2040.data.EListComp.generators;
        Linter_walk_comp(self, elem, gens);
    } else if (_t2040.tag == Expr_EGeneratorExpr) {
        __auto_type elem = _t2040.data.EGeneratorExpr.element;
__auto_type gens = _t2040.data.EGeneratorExpr.generators;
        Linter_walk_comp(self, elem, gens);
    } else if (_t2040.tag == Expr_ESlice) {
        __auto_type a = _t2040.data.ESlice.start;
__auto_type b = _t2040.data.ESlice.stop;
__auto_type c = _t2040.data.ESlice.step;
#line 488 "src/lint.tr"
        Linter_walk_expr(self, a);
#line 489 "src/lint.tr"
        Linter_walk_expr(self, b);
#line 490 "src/lint.tr"
        Linter_walk_expr(self, c);
    } else if (_t2040.tag == Expr_EAwait) {
        __auto_type e = _t2040.data.EAwait.expr;
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_EYield) {
        __auto_type e = _t2040.data.EYield.expr;
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_ETry) {
        __auto_type try_body = _t2040.data.ETry.try_body;
__auto_type catches = _t2040.data.ETry.catches;
__auto_type finally_b = _t2040.data.ETry.finally_b;
#line 494 "src/lint.tr"
        Linter_walk_block(self, try_body);
#line 495 "src/lint.tr"
        long long k = 0LL;
#line 496 "src/lint.tr"
        while ((k < catches->len)) {
#line 497 "src/lint.tr"
            Linter_walk_block(self, _TR_PTR_DEREF(_TR_PTR_DEREF(((CatchClause**)List_ptr_get(catches, k)))->body));
#line 498 "src/lint.tr"
            k = (k + 1LL);
        }
#line 499 "src/lint.tr"
        Linter_walk_block(self, finally_b);
    } else if (_t2040.tag == Expr_ERange) {
        __auto_type a = _t2040.data.ERange.start;
__auto_type b = _t2040.data.ERange.end;
#line 501 "src/lint.tr"
        Linter_walk_expr(self, a);
#line 502 "src/lint.tr"
        Linter_walk_expr(self, b);
    } else if (_t2040.tag == Expr_EIfElse) {
        __auto_type c = _t2040.data.EIfElse.cond;
__auto_type t = _t2040.data.EIfElse.then_expr;
__auto_type e = _t2040.data.EIfElse.else_expr;
#line 504 "src/lint.tr"
        Linter_walk_expr(self, c);
#line 505 "src/lint.tr"
        Linter_walk_expr(self, t);
#line 506 "src/lint.tr"
        Linter_walk_expr(self, e);
    } else if (_t2040.tag == Expr_EDo) {
        __auto_type body = _t2040.data.EDo.body;
        Linter_walk_block(self, body);
    } else if (_t2040.tag == Expr_EMatch) {
        __auto_type subj = _t2040.data.EMatch.subj;
__auto_type arms = _t2040.data.EMatch.arms;
#line 509 "src/lint.tr"
        Linter_walk_expr(self, subj);
#line 510 "src/lint.tr"
        Linter_walk_arms(self, arms);
    } else if (_t2040.tag == Expr_EMacroCall) {
        __auto_type args = _t2040.data.EMacroCall.args;
        Linter_walk_exprs(self, args);
    } else if (_t2040.tag == Expr_ELoop) {
        __auto_type body = _t2040.data.ELoop.body;
#line 513 "src/lint.tr"
        self->loop_depth = (self->loop_depth + 1LL);
#line 514 "src/lint.tr"
        Linter_walk_block(self, body);
#line 515 "src/lint.tr"
        self->loop_depth = (self->loop_depth - 1LL);
    } else if (_t2040.tag == Expr_EWhileExpr) {
        __auto_type c = _t2040.data.EWhileExpr.cond;
__auto_type body = _t2040.data.EWhileExpr.body;
__auto_type else_body = _t2040.data.EWhileExpr.else_body;
#line 517 "src/lint.tr"
        Linter_walk_expr(self, c);
#line 518 "src/lint.tr"
        self->loop_depth = (self->loop_depth + 1LL);
#line 519 "src/lint.tr"
        Linter_walk_block(self, body);
#line 520 "src/lint.tr"
        self->loop_depth = (self->loop_depth - 1LL);
#line 521 "src/lint.tr"
        Linter_walk_block(self, else_body);
    } else if (1) {
        __auto_type _ = _t2040;
        /* pass */
    }
}

__attribute__((hot)) void Linter_walk_comp(Linter* self, Expr* elem, List_ptr* gens) {
#line 525 "src/lint.tr"
    long long k = 0LL;
#line 526 "src/lint.tr"
    while ((k < gens->len)) {
#line 527 "src/lint.tr"
        Comprehension* g = _TR_PTR_DEREF(((Comprehension**)List_ptr_get(gens, k)));
#line 528 "src/lint.tr"
        Linter_walk_expr(self, g->iter);
#line 529 "src/lint.tr"
        ({ TrStr _apt_t2043 = _tr_str_retain(g->target); Linter_check_shadow(self, _apt_t2043, _tr_str_lit_len("comprehension variable", 22LL)); _tr_str_release(_apt_t2043); });
#line 530 "src/lint.tr"
        Linter_walk_exprs(self, g->ifs);
#line 531 "src/lint.tr"
        k = (k + 1LL);
    }
#line 532 "src/lint.tr"
    self->loop_depth = (self->loop_depth + 1LL);
#line 533 "src/lint.tr"
    Linter_walk_expr(self, elem);
#line 534 "src/lint.tr"
    self->loop_depth = (self->loop_depth - 1LL);
}

__attribute__((hot)) void Linter_check_unused_result(Linter* self, Expr* ep) {
#line 537 "src/lint.tr"
    if ((((unsigned long long)(ep)) == ((unsigned long long)(0LL)))) {
#line 537 "src/lint.tr"
        return;
    }
#line 538 "src/lint.tr"
    __auto_type _t2044 = _TR_PTR_DEREF(ep);
    if (_t2044.tag == Expr_ECall) {
        __auto_type callee = _t2044.data.ECall.callee;
#line 540 "src/lint.tr"
        __auto_type _t2045 = _TR_PTR_DEREF(callee);
        if (_t2045.tag == Expr_EIdent) {
            __auto_type fname = _t2045.data.EIdent.name;
#line 542 "src/lint.tr"
            if (((_tr_dict_contains(self->result_fns, _tr_strz(fname)) && (!_tr_dict_contains(self->bound, _tr_strz(fname)))) && (!_tr_dict_contains(self->params, _tr_strz(fname))))) {
#line 543 "src/lint.tr"
                ({ __auto_type _ord_t2047 = (self->cur_line); TrStr _at_t2046 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the Result returned by '", 24LL)), (fname))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()' is dropped, so an error it reports is silently ignored.", 59LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2048 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("handle it (`match`, `?`), or discard it explicitly with `_ = ", 61LL)), (fname))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(...)`.", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("unused_result", 13LL), _ord_t2047, _at_t2046, _at_t2048); _tr_str_release(_at_t2046); _tr_str_release(_at_t2048); });
            }
        } else if (1) {
            __auto_type _ = _t2045;
            /* pass */
        }
    } else if (_t2044.tag == Expr_EMethodCall) {
        __auto_type mname = _t2044.data.EMethodCall.method;
#line 546 "src/lint.tr"
        if ((_tr_dict_contains(self->result_methods, _tr_strz(mname)) && (!_tr_dict_contains(self->other_methods, _tr_strz(mname))))) {
#line 547 "src/lint.tr"
            ({ __auto_type _ord_t2050 = (self->cur_line); TrStr _at_t2049 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the Result returned by the method '", 35LL)), (mname))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("()' is dropped, so an error it reports is silently ignored.", 59LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("unused_result", 13LL), _ord_t2050, _at_t2049, _tr_str_lit_len("handle it (`match`, `?`), or discard it explicitly with `_ = ...`.", 66LL)); _tr_str_release(_at_t2049); });
        }
    } else if (1) {
        __auto_type _ = _t2044;
        /* pass */
    }
}

__attribute__((hot)) void Linter_note_method(Linter* self, FunctionDef* f) {
#line 551 "src/lint.tr"
    if ((_type_is_result(f->ret_ty) && (((unsigned long long)(f->throws_ty)) == ((unsigned long long)(0LL))))) {
#line 551 "src/lint.tr"
        _tr_dict_set(self->result_methods, _tr_strz(f->name), true);
    } else {
#line 552 "src/lint.tr"
        _tr_dict_set(self->other_methods, _tr_strz(f->name), true);
    }
}

__attribute__((hot)) void Linter_lint_function(Linter* self, FunctionDef* f) {
#line 555 "src/lint.tr"
    if ((f->is_extern || f->is_macro)) {
#line 555 "src/lint.tr"
        return;
    }
#line 556 "src/lint.tr"
    Linter_reset_fn(self);
#line 557 "src/lint.tr"
    self->cur_line = f->line;
#line 558 "src/lint.tr"
    long long k = 0LL;
#line 559 "src/lint.tr"
    while ((k < f->params->len)) {
#line 560 "src/lint.tr"
        TrStr pn = _tr_str_retain(((Param*)List_ptr_get(f->params, k))->name);
#line 561 "src/lint.tr"
        if ((!_tr_str_eqv((pn), (_tr_str_lit_len("self", 4LL))))) {
#line 561 "src/lint.tr"
            _tr_dict_set(self->params, _tr_strz(pn), f->line);
        }
#line 562 "src/lint.tr"
        k = (k + 1LL);
        _tr_str_release(pn);
    }
#line 563 "src/lint.tr"
    Linter_walk_block(self, f->body);
#line 565 "src/lint.tr"
    if ((!self->has_asm)) {
#line 566 "src/lint.tr"
        List_TrStr* keys = _tr_dict_keys(self->bound);
#line 568 "src/lint.tr"
        long long si = 1LL;
#line 569 "src/lint.tr"
        while ((si < keys->len)) {
#line 570 "src/lint.tr"
            long long sj = si;
#line 571 "src/lint.tr"
            while (((sj > 0LL) && ({ TrStr _ord_t2052 = (List_TrStr_get(keys, sj)); __auto_type _ord_t2054 = (((long long)(uintptr_t)_tr_dict_get(self->bound, _tr_strz(_ord_t2052)))); TrStr _ord_t2053 = (List_TrStr_get(keys, (sj - 1LL))); __auto_type _wr = ((_ord_t2054 < ((long long)(uintptr_t)_tr_dict_get(self->bound, _tr_strz(_ord_t2053))))); _tr_str_release(_ord_t2052); _tr_str_release(_ord_t2053); _wr; }))) {
#line 572 "src/lint.tr"
                TrStr tmp = List_TrStr_get(keys, (sj - 1LL));
#line 573 "src/lint.tr"
                ({ TrStr _at_t2055 = (List_TrStr_get(keys, sj)); List_TrStr_set(keys, (sj - 1LL), _at_t2055); _tr_str_release(_at_t2055); });
#line 574 "src/lint.tr"
                List_TrStr_set(keys, sj, tmp);
#line 575 "src/lint.tr"
                sj = (sj - 1LL);
                _tr_str_release(tmp);
            }
#line 576 "src/lint.tr"
            si = (si + 1LL);
        }
#line 577 "src/lint.tr"
        long long q = 0LL;
#line 578 "src/lint.tr"
        while ((q < keys->len)) {
#line 579 "src/lint.tr"
            TrStr nm = List_TrStr_get(keys, q);
#line 580 "src/lint.tr"
            if ((!_tr_dict_contains(self->reads, _tr_strz(nm)))) {
#line 581 "src/lint.tr"
                TrStr what = _tr_str_lit_len("local variable", 14LL);
#line 582 "src/lint.tr"
                if (({ TrStr _cmpa_t2056 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->bkind, _tr_strz(nm))))); TrStr _cmpb_t2057 = (_tr_str_lit_len("loop variable", 13LL)); _Bool _cmpr_t2058 = _tr_str_eqv(_cmpa_t2056, _cmpb_t2057); _tr_str_release(_cmpa_t2056); _cmpr_t2058; })) {
#line 582 "src/lint.tr"
                    TrStr _strtmp_t2059 = _tr_str_lit_len("loop variable", 13LL);
                    _tr_str_release(what);
                    what = _strtmp_t2059;
                }
#line 583 "src/lint.tr"
                ({ __auto_type _ord_t2061 = (((long long)(uintptr_t)_tr_dict_get(self->bound, _tr_strz(nm)))); TrStr _at_t2060 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the ", 4LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" '", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is assigned but never read.", 29LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2062 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("remove it, or name it '_", 24LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' (or '_') if that is intended.", 31LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("unused_variable", 15LL), _ord_t2061, _at_t2060, _at_t2062); _tr_str_release(_at_t2060); _tr_str_release(_at_t2062); });
                _tr_str_release(what);
            }
#line 584 "src/lint.tr"
            q = (q + 1LL);
            _tr_str_release(nm);
        }
        List_TrStr_free(keys);
    }
#line 586 "src/lint.tr"
    long long ci = 0LL;
#line 587 "src/lint.tr"
    while ((ci < self->clone_names->len)) {
#line 588 "src/lint.tr"
        TrStr cn = List_TrStr_get(self->clone_names, ci);
#line 589 "src/lint.tr"
        long long cl = List_i64_get(self->clone_lines, ci);
#line 590 "src/lint.tr"
        if (((_tr_dict_contains(self->bound, _tr_strz(cn)) && ({ TrStr _cmpa_t2063 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->bkind, _tr_strz(cn))))); TrStr _cmpb_t2064 = (_tr_str_lit_len("local", 5LL)); _Bool _cmpr_t2065 = _tr_str_eqv(_cmpa_t2063, _cmpb_t2064); _tr_str_release(_cmpa_t2063); _cmpr_t2065; })) && (!_tr_dict_contains(self->captured, _tr_strz(cn))))) {
#line 591 "src/lint.tr"
            if (((_tr_dict_contains(self->last_read, _tr_strz(cn)) && (((long long)(uintptr_t)_tr_dict_get(self->last_read, _tr_strz(cn))) == cl)) && (((long long)(uintptr_t)_tr_dict_get(self->last_read_n, _tr_strz(cn))) == 1LL))) {
#line 592 "src/lint.tr"
                ({ TrStr _at_t2066 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (cn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".clone()' is the last use of '", 30LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (cn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', so the copy is not needed.", 29LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t2067 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("use '", 5LL)), (cn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' directly; the value moves instead of being copied.", 52LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(self, _tr_str_lit_len("needless_clone", 14LL), cl, _at_t2066, _at_t2067); _tr_str_release(_at_t2066); _tr_str_release(_at_t2067); });
            }
        }
#line 593 "src/lint.tr"
        ci = (ci + 1LL);
        _tr_str_release(cn);
    }
}

__attribute__((hot)) void Linter_collect_globals(Linter* self, Program* prog) {
#line 596 "src/lint.tr"
    long long i = 0LL;
#line 597 "src/lint.tr"
    while ((i < Program_len(prog))) {
#line 598 "src/lint.tr"
        __auto_type _t2068 = _TR_PTR_DEREF(Program_get(prog, i));
        if (_t2068.tag == Decl_DTopLevelStmt) {
            __auto_type sp = _t2068.data.DTopLevelStmt.stmt;
#line 600 "src/lint.tr"
            __auto_type _t2069 = _TR_PTR_DEREF(sp);
            if (_t2069.tag == Stmt_SLet) {
                __auto_type name = _t2069.data.SLet.name;
                _tr_dict_set(self->globals, _tr_strz(name), true);
            } else if (_t2069.tag == Stmt_SAssign) {
                __auto_type target = _t2069.data.SAssign.target;
#line 603 "src/lint.tr"
                __auto_type _t2070 = _TR_PTR_DEREF(target);
                if (_t2070.tag == Expr_EIdent) {
                    __auto_type tn = _t2070.data.EIdent.name;
                    _tr_dict_set(self->globals, _tr_strz(tn), true);
                } else if (1) {
                    __auto_type _ = _t2070;
                    /* pass */
                }
            } else if (1) {
                __auto_type _ = _t2069;
                /* pass */
            }
        } else if (_t2068.tag == Decl_DFunction) {
            __auto_type f = _t2068.data.DFunction.func;
            _tr_dict_set(self->globals, _tr_strz(f->name), true);
        } else if (1) {
            __auto_type _ = _t2068;
            /* pass */
        }
#line 609 "src/lint.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) List_TrStr* lint_names() {
#line 34 "src/lint.tr"
    List_TrStr* v = (void*)List_TrStr_new();
#line 35 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("unused_variable", 15LL));
#line 36 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("unused_import", 13LL));
#line 37 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("shadowing", 9LL));
#line 38 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("unreachable_code", 16LL));
#line 39 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("needless_clone", 14LL));
#line 40 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("mutable_global", 14LL));
#line 41 "src/lint.tr"
    List_TrStr_append(v, _tr_str_lit_len("unused_result", 13LL));
#line 42 "src/lint.tr"
    return v;
}

__attribute__((hot)) TrStr lint_describe(TrStr name) {
#line 45 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("unused_variable", 15LL)))) {
#line 45 "src/lint.tr"
        return _tr_str_lit_len("a local variable or loop variable that is assigned but never read (prefix it with '_' to keep it)", 97LL);
    }
#line 46 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("unused_import", 13LL)))) {
#line 46 "src/lint.tr"
        return _tr_str_lit_len("a name imported with `from m import x` (or a module imported with `import m`) that the file never uses", 102LL);
    }
#line 47 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("shadowing", 9LL)))) {
#line 47 "src/lint.tr"
        return _tr_str_lit_len("a closure parameter, comprehension variable or loop variable that reuses the name of a parameter or local of the enclosing function", 131LL);
    }
#line 48 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("unreachable_code", 16LL)))) {
#line 48 "src/lint.tr"
        return _tr_str_lit_len("a statement after `return`, `raise`, `break` or `continue` in the same block", 76LL);
    }
#line 49 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("needless_clone", 14LL)))) {
#line 49 "src/lint.tr"
        return _tr_str_lit_len("`x.clone()` where it is the last use of the local `x` outside any loop: the value could be moved instead", 104LL);
    }
#line 50 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("mutable_global", 14LL)))) {
#line 50 "src/lint.tr"
        return _tr_str_lit_len("a module-level `mut` variable (shared mutable state; prefer a const, a parameter, or Atomic/Mutex)", 98LL);
    }
#line 51 "src/lint.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("unused_result", 13LL)))) {
#line 51 "src/lint.tr"
        return _tr_str_lit_len("a method call whose method is declared to return `Result[...]` used as a statement, dropping the error (plain function calls are already [T-4])", 143LL);
    }
#line 52 "src/lint.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) long long lint_default_level(TrStr name) {
#line 55 "src/lint.tr"
    return LINT_WARN;
}

__attribute__((hot)) LintConfig* lint_config_new() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 61 "src/lint.tr"
    LintConfig* c = ((LintConfig*)_tr_obj_alloc(sizeof(LintConfig)));
#line 62 "src/lint.tr"
    { void* _cfn_t2072 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2072 = (void*)(c->levels); c->levels = (TrMap*)_cfn_t2072; _tr_ar_coll(_cfo_t2072, ({ static const _TrDropDesc _tdd_t2071 = {_TR_DK_DICT, 0, 0}; &_tdd_t2071; })); }
#line 63 "src/lint.tr"
    List_TrStr* names = lint_names();
#line 64 "src/lint.tr"
    long long i = 0LL;
#line 65 "src/lint.tr"
    while ((i < names->len)) {
#line 66 "src/lint.tr"
        ({ TrStr _ord_t2074 = (List_TrStr_get(names, i)); TrStr _at_t2075 = (List_TrStr_get(names, i)); __auto_type _ord_t2076 = (lint_default_level(_at_t2075)); _tr_dict_set(c->levels, _tr_strz(_ord_t2074), _ord_t2076); _tr_str_release(_ord_t2074); _tr_str_release(_at_t2075); });
#line 67 "src/lint.tr"
        i = (i + 1LL);
    }
#line 68 "src/lint.tr"
    List_TrStr_free(names);
    return c;
}

__attribute__((hot)) bool lint_is_known(TrStr name) {
#line 71 "src/lint.tr"
    List_TrStr* names = lint_names();
#line 72 "src/lint.tr"
    long long i = 0LL;
#line 73 "src/lint.tr"
    while ((i < names->len)) {
#line 74 "src/lint.tr"
        if (({ TrStr _cmpa_t2078 = (List_TrStr_get(names, i)); TrStr _cmpb_t2079 = (name); _Bool _cmpr_t2080 = _tr_str_eqv(_cmpa_t2078, _cmpb_t2079); _tr_str_release(_cmpa_t2078); _cmpr_t2080; })) {
#line 74 "src/lint.tr"
            List_TrStr_free(names);
            return true;
        }
#line 75 "src/lint.tr"
        i = (i + 1LL);
    }
#line 76 "src/lint.tr"
    bool _trret201 = _tr_str_eqv((name), (_tr_str_lit_len("all", 3LL)));
    List_TrStr_free(names);
    return _trret201;
}

__attribute__((hot)) bool lint_set(LintConfig* c, TrStr name, long long level) {
#line 80 "src/lint.tr"
    if ((!lint_is_known(name))) {
#line 80 "src/lint.tr"
        return false;
    }
#line 81 "src/lint.tr"
    List_TrStr* names = lint_names();
#line 82 "src/lint.tr"
    long long i = 0LL;
#line 83 "src/lint.tr"
    while ((i < names->len)) {
#line 84 "src/lint.tr"
        if ((_tr_str_eqv((name), (_tr_str_lit_len("all", 3LL))) || ({ TrStr _cmpa_t2082 = (List_TrStr_get(names, i)); TrStr _cmpb_t2083 = (name); _Bool _cmpr_t2084 = _tr_str_eqv(_cmpa_t2082, _cmpb_t2083); _tr_str_release(_cmpa_t2082); _cmpr_t2084; }))) {
#line 84 "src/lint.tr"
            ({ TrStr _ord_t2085 = (List_TrStr_get(names, i)); _tr_dict_set(c->levels, _tr_strz(_ord_t2085), level); _tr_str_release(_ord_t2085); });
        }
#line 85 "src/lint.tr"
        i = (i + 1LL);
    }
#line 86 "src/lint.tr"
    List_TrStr_free(names);
    return true;
}

__attribute__((hot)) TrStr lint_list_text() {
#line 89 "src/lint.tr"
    StringBuilder* sb = StringBuilder_init(1024LL);
#line 90 "src/lint.tr"
    StringBuilder_append(sb, _tr_str_lit_len("Lints (default level, name, what it reports):\n", 46LL));
#line 91 "src/lint.tr"
    List_TrStr* names = lint_names();
#line 92 "src/lint.tr"
    long long i = 0LL;
#line 93 "src/lint.tr"
    while ((i < names->len)) {
#line 94 "src/lint.tr"
        TrStr n = List_TrStr_get(names, i);
#line 95 "src/lint.tr"
        TrStr lvl = _tr_str_lit_len("warn ", 5LL);
#line 96 "src/lint.tr"
        if ((lint_default_level(n) == LINT_ALLOW)) {
#line 96 "src/lint.tr"
            TrStr _strtmp_t2087 = _tr_str_lit_len("allow", 5LL);
            _tr_str_release(lvl);
            lvl = _strtmp_t2087;
        } else if ((lint_default_level(n) == LINT_DENY)) {
#line 97 "src/lint.tr"
            TrStr _strtmp_t2088 = _tr_str_lit_len("deny ", 5LL);
            _tr_str_release(lvl);
            lvl = _strtmp_t2088;
        }
#line 98 "src/lint.tr"
        ({ TrStr _sbt_t2089 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), (lvl))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("  ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (n)); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2089); _tr_str_release(_sbt_t2089); });
#line 99 "src/lint.tr"
        long long pad = _tr_str_lenv((n));
#line 100 "src/lint.tr"
        while ((pad < 18LL)) {
#line 101 "src/lint.tr"
            StringBuilder_append(sb, _tr_str_lit_len(" ", 1LL));
#line 102 "src/lint.tr"
            pad = (pad + 1LL);
        }
#line 103 "src/lint.tr"
        ({ TrStr _sbt_t2090 = (({ TrStr _tr_cl = (lint_describe(n)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\n", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); StringBuilder_append(sb, _sbt_t2090); _tr_str_release(_sbt_t2090); });
#line 104 "src/lint.tr"
        i = (i + 1LL);
        _tr_str_release(n);
        _tr_str_release(lvl);
    }
#line 105 "src/lint.tr"
    StringBuilder_append(sb, _tr_str_lit_len("\nConfigure with -A/-W/-D <name> (or --allow=/--warn=/--deny=<name>; `all` names every lint),\n", 93LL));
#line 106 "src/lint.tr"
    StringBuilder_append(sb, _tr_str_lit_len("or in the file: `# lint: allow(name, ...)` on its own line (whole file) or after code (that line).\n", 99LL));
#line 107 "src/lint.tr"
    TrStr out = StringBuilder_to_owned(sb);
#line 108 "src/lint.tr"
    StringBuilder__tr_fn_free(sb);
#line 109 "src/lint.tr"
    TrStr _trret202 = out;
    List_TrStr_free(names);
    /* pass */
    return _trret202;
}

__attribute__((hot)) Linter* linter_new(TrStr path, LintConfig* cfg) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 140 "src/lint.tr"
    Linter* l = ((Linter*)_tr_obj_alloc(sizeof(Linter)));
#line 141 "src/lint.tr"
    TrStr _sfo_t2091 = l->path;
    l->path = _tr_str_retain(path);
    _tr_str_release(_sfo_t2091);
#line 142 "src/lint.tr"
    LintConfig* _cltmp_t2092 = _tr_obj_retain(cfg);
    _tr_obj_release(l->cfg, _trdrop_LintConfig);
    l->cfg = _cltmp_t2092;
#line 143 "src/lint.tr"
    { void* _cfn_t2094 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2094 = (void*)(l->line_allow); l->line_allow = (TrMap*)_cfn_t2094; _tr_ar_coll(_cfo_t2094, ({ static const _TrDropDesc _tdd_t2093 = {_TR_DK_DICT, 0, 0}; &_tdd_t2093; })); }
#line 144 "src/lint.tr"
    { void* _cfn_t2096 = (void*)((void*)List_TrStr_new()); void* _cfo_t2096 = (void*)(l->out); l->out = (List_TrStr*)_cfn_t2096; _tr_ar_coll(_cfo_t2096, ({ static const _TrDropDesc _tdd_t2095 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2095; })); }
#line 145 "src/lint.tr"
    l->warn_count = 0LL;
#line 146 "src/lint.tr"
    l->deny_count = 0LL;
#line 147 "src/lint.tr"
    { void* _cfn_t2098 = (void*)(_tr_dict_new(64LL)); void* _cfo_t2098 = (void*)(l->globals); l->globals = (TrMap*)_cfn_t2098; _tr_ar_coll(_cfo_t2098, ({ static const _TrDropDesc _tdd_t2097 = {_TR_DK_DICT, 0, 0}; &_tdd_t2097; })); }
#line 148 "src/lint.tr"
    { void* _cfn_t2100 = (void*)(_tr_dict_new(32LL)); void* _cfo_t2100 = (void*)(l->result_fns); l->result_fns = (TrMap*)_cfn_t2100; _tr_ar_coll(_cfo_t2100, ({ static const _TrDropDesc _tdd_t2099 = {_TR_DK_DICT, 0, 0}; &_tdd_t2099; })); }
#line 149 "src/lint.tr"
    { void* _cfn_t2102 = (void*)(_tr_dict_new(32LL)); void* _cfo_t2102 = (void*)(l->result_methods); l->result_methods = (TrMap*)_cfn_t2102; _tr_ar_coll(_cfo_t2102, ({ static const _TrDropDesc _tdd_t2101 = {_TR_DK_DICT, 0, 0}; &_tdd_t2101; })); }
#line 150 "src/lint.tr"
    { void* _cfn_t2104 = (void*)(_tr_dict_new(256LL)); void* _cfo_t2104 = (void*)(l->other_methods); l->other_methods = (TrMap*)_cfn_t2104; _tr_ar_coll(_cfo_t2104, ({ static const _TrDropDesc _tdd_t2103 = {_TR_DK_DICT, 0, 0}; &_tdd_t2103; })); }
#line 151 "src/lint.tr"
    { void* _cfn_t2106 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2106 = (void*)(l->params); l->params = (TrMap*)_cfn_t2106; _tr_ar_coll(_cfo_t2106, ({ static const _TrDropDesc _tdd_t2105 = {_TR_DK_DICT, 0, 0}; &_tdd_t2105; })); }
#line 152 "src/lint.tr"
    { void* _cfn_t2108 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2108 = (void*)(l->bound); l->bound = (TrMap*)_cfn_t2108; _tr_ar_coll(_cfo_t2108, ({ static const _TrDropDesc _tdd_t2107 = {_TR_DK_DICT, 0, 0}; &_tdd_t2107; })); }
#line 153 "src/lint.tr"
    { void* _cfn_t2111 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2111 = (void*)(l->bkind); l->bkind = (TrMap*)_cfn_t2111; _tr_ar_coll(_cfo_t2111, ({ static const _TrDropDesc _tdd_t2109 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t2110 = {_TR_DK_DICT, &_tdd_t2109, 0}; &_tdd_t2110; })); }
#line 154 "src/lint.tr"
    { void* _cfn_t2113 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2113 = (void*)(l->reads); l->reads = (TrMap*)_cfn_t2113; _tr_ar_coll(_cfo_t2113, ({ static const _TrDropDesc _tdd_t2112 = {_TR_DK_DICT, 0, 0}; &_tdd_t2112; })); }
#line 155 "src/lint.tr"
    { void* _cfn_t2115 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2115 = (void*)(l->last_read); l->last_read = (TrMap*)_cfn_t2115; _tr_ar_coll(_cfo_t2115, ({ static const _TrDropDesc _tdd_t2114 = {_TR_DK_DICT, 0, 0}; &_tdd_t2114; })); }
#line 156 "src/lint.tr"
    { void* _cfn_t2117 = (void*)(_tr_dict_new(16LL)); void* _cfo_t2117 = (void*)(l->last_read_n); l->last_read_n = (TrMap*)_cfn_t2117; _tr_ar_coll(_cfo_t2117, ({ static const _TrDropDesc _tdd_t2116 = {_TR_DK_DICT, 0, 0}; &_tdd_t2116; })); }
#line 157 "src/lint.tr"
    { void* _cfn_t2119 = (void*)(_tr_dict_new(8LL)); void* _cfo_t2119 = (void*)(l->captured); l->captured = (TrMap*)_cfn_t2119; _tr_ar_coll(_cfo_t2119, ({ static const _TrDropDesc _tdd_t2118 = {_TR_DK_DICT, 0, 0}; &_tdd_t2118; })); }
#line 158 "src/lint.tr"
    { void* _cfn_t2121 = (void*)((void*)List_TrStr_new()); void* _cfo_t2121 = (void*)(l->clone_names); l->clone_names = (List_TrStr*)_cfn_t2121; _tr_ar_coll(_cfo_t2121, ({ static const _TrDropDesc _tdd_t2120 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2120; })); }
#line 159 "src/lint.tr"
    { void* _cfn_t2123 = (void*)((void*)List_i64_new()); void* _cfo_t2123 = (void*)(l->clone_lines); l->clone_lines = (List_i64*)_cfn_t2123; _tr_ar_coll(_cfo_t2123, ({ static const _TrDropDesc _tdd_t2122 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2122; })); }
#line 160 "src/lint.tr"
    l->cur_line = 0LL;
#line 161 "src/lint.tr"
    l->loop_depth = 0LL;
#line 162 "src/lint.tr"
    l->closure_depth = 0LL;
#line 163 "src/lint.tr"
    l->has_asm = false;
#line 164 "src/lint.tr"
    return l;
}

__attribute__((hot)) long long _line_starting(TrStr src, TrStr prefix) {
#line 614 "src/lint.tr"
    long long ln = 1LL;
#line 615 "src/lint.tr"
    long long start = 0LL;
#line 616 "src/lint.tr"
    long long n = _tr_str_lenv((src));
#line 617 "src/lint.tr"
    long long i = 0LL;
#line 618 "src/lint.tr"
    while ((i <= n)) {
#line 619 "src/lint.tr"
        if (((i == n) || (_tr_str_char_at_codev((src), i) == 10LL))) {
#line 620 "src/lint.tr"
            TrStr t = ({ TrStr _rt_t2124 = (_tr_str_slicev((src), start, i)); __auto_type _wr = (_tr_str_stripv((_rt_t2124))); _tr_str_release(_rt_t2124); _wr; });
#line 621 "src/lint.tr"
            if (_tr_str_starts_withv((t), (prefix))) {
#line 622 "src/lint.tr"
                if (({ __auto_type _ord_t2125 = (_tr_str_lenv((t))); __auto_type _wr = ((_ord_t2125 == _tr_str_lenv((prefix)))); _wr; })) {
#line 622 "src/lint.tr"
                    long long _trret203 = ln;
                    _tr_str_release(t);
                    return _trret203;
                }
#line 623 "src/lint.tr"
                long long c = _tr_str_char_at_codev((t), _tr_str_lenv((prefix)));
#line 624 "src/lint.tr"
                if ((!(((((c >= 48LL) && (c <= 57LL)) || ((c >= 65LL) && (c <= 90LL))) || ((c >= 97LL) && (c <= 122LL))) || (c == 95LL)))) {
#line 624 "src/lint.tr"
                    long long _trret204 = ln;
                    _tr_str_release(t);
                    return _trret204;
                }
            }
#line 625 "src/lint.tr"
            ln = (ln + 1LL);
#line 626 "src/lint.tr"
            start = (i + 1LL);
            _tr_str_release(t);
        }
#line 627 "src/lint.tr"
        i = (i + 1LL);
    }
#line 628 "src/lint.tr"
    return 0LL;
}

__attribute__((hot)) bool _is_ident_char(long long c) {
#line 631 "src/lint.tr"
    return (((((c >= 48LL) && (c <= 57LL)) || ((c >= 65LL) && (c <= 90LL))) || ((c >= 97LL) && (c <= 122LL))) || (c == 95LL));
}

__attribute__((hot)) bool _has_word(TrStr s, TrStr name) {
#line 635 "src/lint.tr"
    long long from_i = 0LL;
#line 636 "src/lint.tr"
    while ((from_i < _tr_str_lenv((s)))) {
#line 637 "src/lint.tr"
        TrStr rest = _tr_str_slicev((s), from_i, _tr_str_lenv((s)));
#line 638 "src/lint.tr"
        long long k = _tr_str_index_ofv((rest), (name));
#line 639 "src/lint.tr"
        if ((k < 0LL)) {
#line 639 "src/lint.tr"
            _tr_str_release(rest);
            return false;
        }
#line 640 "src/lint.tr"
        long long at = (from_i + k);
#line 641 "src/lint.tr"
        bool ok_l = ((at == 0LL) || (!_is_ident_char(_tr_str_char_at_codev((s), (at - 1LL)))));
#line 642 "src/lint.tr"
        long long end = (at + _tr_str_lenv((name)));
#line 643 "src/lint.tr"
        bool ok_r = ((end >= _tr_str_lenv((s))) || (!_is_ident_char(_tr_str_char_at_codev((s), end))));
#line 644 "src/lint.tr"
        if ((ok_l && ok_r)) {
#line 644 "src/lint.tr"
            _tr_str_release(rest);
            return true;
        }
#line 645 "src/lint.tr"
        from_i = (at + 1LL);
        _tr_str_release(rest);
    }
#line 646 "src/lint.tr"
    return false;
}

__attribute__((hot)) bool _type_is_result(AstType** t) {
#line 649 "src/lint.tr"
    if ((((unsigned long long)(t)) == ((unsigned long long)(0LL)))) {
#line 649 "src/lint.tr"
        return false;
    }
#line 650 "src/lint.tr"
    return _tr_str_eqv((_TR_PTR_DEREF(t)->name), (_tr_str_lit_len("Result", 6LL)));
}

__attribute__((hot)) Linter* run_lints(TrStr path, LintConfig* cfg, Program* all_prog) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 655 "src/lint.tr"
    Linter* l = linter_new(path, cfg);
#line 656 "src/lint.tr"
    TrStr src = read_file(path);
#line 657 "src/lint.tr"
    Linter_read_pragmas(l, src);
#line 658 "src/lint.tr"
    Lexer* lx = Lexer_init(src);
#line 659 "src/lint.tr"
    List_Token* toks = Lexer_tokenize(lx);
#line 660 "src/lint.tr"
    Parser* ps = Parser_init(toks, lx->token_lines);
#line 661 "src/lint.tr"
    TrStr _sfo_t2126 = ps->current_file;
    ps->current_file = _tr_str_retain(path);
    _tr_str_release(_sfo_t2126);
#line 662 "src/lint.tr"
    { void* _cfn_t2128 = (void*)(((List_i64*)_tr_coll_retain(lx->token_cols))); void* _cfo_t2128 = (void*)(ps->cols); ps->cols = (List_i64*)_cfn_t2128; _tr_ar_coll(_cfo_t2128, ({ static const _TrDropDesc _tdd_t2127 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t2127; })); }
#line 663 "src/lint.tr"
    TrStr _sfo_t2129 = ps->src_text;
    ps->src_text = _tr_str_retain(src);
    _tr_str_release(_sfo_t2129);
#line 664 "src/lint.tr"
    Program* prog = Parser_parse_program(ps);
#line 665 "src/lint.tr"
    if ((ps->error_count > 0LL)) {
#line 665 "src/lint.tr"
        _tr_str_release(src);
        _tr_obj_release(lx, _trdrop_Lexer);
        _tr_obj_release(ps, _trdrop_Parser);
        _tr_obj_release(prog, _trdrop_Program);
        List_Token_free(toks);
        return l;
    }
#line 667 "src/lint.tr"
    long long ai = 0LL;
#line 668 "src/lint.tr"
    while ((ai < Program_len(all_prog))) {
#line 669 "src/lint.tr"
        __auto_type _t2130 = _TR_PTR_DEREF(Program_get(all_prog, ai));
        if (_t2130.tag == Decl_DFunction) {
            __auto_type f = _t2130.data.DFunction.func;
#line 671 "src/lint.tr"
            if ((_type_is_result(f->ret_ty) && (((unsigned long long)(f->throws_ty)) == ((unsigned long long)(0LL))))) {
#line 671 "src/lint.tr"
                _tr_dict_set(l->result_fns, _tr_strz(f->name), true);
            }
        } else if (_t2130.tag == Decl_DClass) {
            __auto_type c = _t2130.data.DClass.cls;
#line 673 "src/lint.tr"
            long long mk = 0LL;
#line 674 "src/lint.tr"
            while ((mk < c->methods->len)) {
#line 675 "src/lint.tr"
                Linter_note_method(l, ((FunctionDef*)List_ptr_get(c->methods, mk)));
#line 676 "src/lint.tr"
                mk = (mk + 1LL);
            }
        } else if (_t2130.tag == Decl_DExtend) {
            __auto_type methods = _t2130.data.DExtend.methods;
#line 678 "src/lint.tr"
            long long mk2 = 0LL;
#line 679 "src/lint.tr"
            while ((mk2 < methods->len)) {
#line 680 "src/lint.tr"
                Linter_note_method(l, ((FunctionDef*)List_ptr_get(methods, mk2)));
#line 681 "src/lint.tr"
                mk2 = (mk2 + 1LL);
            }
        } else if (_t2130.tag == Decl_DInterface) {
            __auto_type ifc = _t2130.data.DInterface.iface;
#line 683 "src/lint.tr"
            long long mk3 = 0LL;
#line 684 "src/lint.tr"
            while ((mk3 < ifc->methods->len)) {
#line 685 "src/lint.tr"
                Linter_note_method(l, ((FunctionDef*)List_ptr_get(ifc->methods, mk3)));
#line 686 "src/lint.tr"
                mk3 = (mk3 + 1LL);
            }
        } else if (1) {
            __auto_type _ = _t2130;
            /* pass */
        }
#line 688 "src/lint.tr"
        ai = (ai + 1LL);
    }
#line 689 "src/lint.tr"
    Linter_collect_globals(l, prog);
#line 692 "src/lint.tr"
    TrMap* uses = _tr_dict_new(64LL);
#line 693 "src/lint.tr"
    StringBuilder* fstr = StringBuilder_init(256LL);
#line 694 "src/lint.tr"
    bool in_import = false;
#line 695 "src/lint.tr"
    bool at_start = true;
#line 696 "src/lint.tr"
    long long ti = 0LL;
#line 697 "src/lint.tr"
    while ((ti < toks->len)) {
#line 698 "src/lint.tr"
        Token t = List_Token_get(toks, ti);
#line 699 "src/lint.tr"
        bool is_nl = false;
#line 700 "src/lint.tr"
        __auto_type _t2132 = t;
        if (_t2132.tag == Token_Newline) {
            is_nl = true;
        } else if (_t2132.tag == Token_Indent) {
            is_nl = true;
        } else if (_t2132.tag == Token_Dedent) {
            is_nl = true;
        } else if (_t2132.tag == Token_KwFrom) {
#line 705 "src/lint.tr"
            if (at_start) {
#line 705 "src/lint.tr"
                in_import = true;
            }
        } else if (_t2132.tag == Token_KwImport) {
#line 707 "src/lint.tr"
            if (at_start) {
#line 707 "src/lint.tr"
                in_import = true;
            }
        } else if (_t2132.tag == Token_Ident) {
            __auto_type nm = _t2132.data.Ident.name;
#line 709 "src/lint.tr"
            if ((!in_import)) {
#line 710 "src/lint.tr"
                long long c = 0LL;
#line 711 "src/lint.tr"
                if (_tr_dict_contains(uses, _tr_strz(nm))) {
#line 711 "src/lint.tr"
                    c = ((long long)(uintptr_t)_tr_dict_get(uses, _tr_strz(nm)));
                }
#line 712 "src/lint.tr"
                _tr_dict_set(uses, _tr_strz(nm), (c + 1LL));
            }
        } else if (_t2132.tag == Token_FStrLit) {
            __auto_type v = _t2132.data.FStrLit.val;
#line 714 "src/lint.tr"
            StringBuilder_append(fstr, v);
#line 715 "src/lint.tr"
            StringBuilder_append(fstr, _tr_str_lit_len(" ", 1LL));
        } else if (_t2132.tag == Token_StrLit) {
            __auto_type v = _t2132.data.StrLit.val;
#line 718 "src/lint.tr"
            StringBuilder_append(fstr, v);
#line 719 "src/lint.tr"
            StringBuilder_append(fstr, _tr_str_lit_len(" ", 1LL));
        } else if (1) {
            __auto_type _ = _t2132;
            /* pass */
        }
#line 721 "src/lint.tr"
        if (is_nl) {
#line 722 "src/lint.tr"
            at_start = true;
#line 724 "src/lint.tr"
            in_import = false;
        } else {
#line 726 "src/lint.tr"
            at_start = false;
        }
#line 727 "src/lint.tr"
        ti = (ti + 1LL);
    }
#line 728 "src/lint.tr"
    TrStr fstr_text = StringBuilder_to_owned(fstr);
#line 729 "src/lint.tr"
    StringBuilder__tr_fn_free(fstr);
#line 730 "src/lint.tr"
    long long di = 0LL;
#line 731 "src/lint.tr"
    while ((di < Program_len(prog))) {
#line 732 "src/lint.tr"
        __auto_type _t2133 = _TR_PTR_DEREF(Program_get(prog, di));
        if (_t2133.tag == Decl_DFromImport) {
            __auto_type mpath = _t2133.data.DFromImport.path;
__auto_type items = _t2133.data.DFromImport.items;
#line 734 "src/lint.tr"
            long long k = 0LL;
#line 735 "src/lint.tr"
            while ((k < items->len)) {
#line 736 "src/lint.tr"
                ImportItem* it = ((ImportItem*)List_ptr_get(items, k));
#line 737 "src/lint.tr"
                TrStr nm = _tr_str_retain(it->name);
#line 738 "src/lint.tr"
                if ((!_tr_str_eqv((it->alias), (_tr_str_lit_len("", 0LL))))) {
#line 738 "src/lint.tr"
                    TrStr _strtmp_t2134 = _tr_str_retain(it->alias);
                    _tr_str_release(nm);
                    nm = _strtmp_t2134;
                }
#line 739 "src/lint.tr"
                if ((((!_tr_str_eqv((nm), (_tr_str_lit_len("*", 1LL)))) && (!_tr_dict_contains(uses, _tr_strz(nm)))) && (!_has_word(fstr_text, nm)))) {
#line 740 "src/lint.tr"
                    long long ln = _import_line_of(src, mpath, nm);
#line 741 "src/lint.tr"
                    ({ TrStr _at_t2135 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (nm))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is imported from '", 20LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mpath)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' but never used.", 17LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(l, _tr_str_lit_len("unused_import", 13LL), ln, _at_t2135, _tr_str_lit_len("remove it from the import list.", 31LL)); _tr_str_release(_at_t2135); });
                }
#line 742 "src/lint.tr"
                k = (k + 1LL);
                _tr_str_release(nm);
            }
        } else if (_t2133.tag == Decl_DImport) {
            __auto_type mpath = _t2133.data.DImport.path;
__auto_type alias = _t2133.data.DImport.alias;
#line 744 "src/lint.tr"
            TrStr nm = _tr_str_retain(alias);
#line 745 "src/lint.tr"
            if (_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL)))) {
#line 746 "src/lint.tr"
                long long dot = _tr_str_index_ofv((mpath), (_tr_str_lit_len(".", 1LL)));
#line 747 "src/lint.tr"
                TrStr _strtmp_t2136 = _tr_str_retain(mpath);
                _tr_str_release(nm);
                nm = _strtmp_t2136;
#line 748 "src/lint.tr"
                if ((dot > 0LL)) {
#line 748 "src/lint.tr"
                    TrStr _strtmp_t2137 = _tr_str_slicev((mpath), 0LL, dot);
                    _tr_str_release(nm);
                    nm = _strtmp_t2137;
                }
            }
#line 749 "src/lint.tr"
            if (((!_tr_dict_contains(uses, _tr_strz(nm))) && (!_has_word(fstr_text, nm)))) {
#line 750 "src/lint.tr"
                long long ln = ({ TrStr _at_t2138 = (_tr_strx_concatv((_tr_str_lit_len("import ", 7LL)), (mpath))); __auto_type _wr = (_line_starting(src, _at_t2138)); _tr_str_release(_at_t2138); _wr; });
#line 751 "src/lint.tr"
                ({ TrStr _at_t2139 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("the module '", 12LL)), (mpath))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is imported but never used.", 29LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(l, _tr_str_lit_len("unused_import", 13LL), ln, _at_t2139, _tr_str_lit_len("remove the import.", 18LL)); _tr_str_release(_at_t2139); });
            }
            _tr_str_release(nm);
        } else if (1) {
            __auto_type _ = _t2133;
            /* pass */
        }
#line 753 "src/lint.tr"
        di = (di + 1LL);
    }
#line 756 "src/lint.tr"
    long long gi = 0LL;
#line 757 "src/lint.tr"
    while ((gi < Program_len(prog))) {
#line 758 "src/lint.tr"
        __auto_type _t2140 = _TR_PTR_DEREF(Program_get(prog, gi));
        if (_t2140.tag == Decl_DTopLevelStmt) {
            __auto_type sp = _t2140.data.DTopLevelStmt.stmt;
#line 760 "src/lint.tr"
            __auto_type _t2141 = _TR_PTR_DEREF(sp);
            if (_t2141.tag == Stmt_SLet) {
                __auto_type name = _t2141.data.SLet.name;
__auto_type is_mut = _t2141.data.SLet.is_mut;
__auto_type ty = _t2141.data.SLet.ty;
__auto_type val = _t2141.data.SLet.val;
#line 762 "src/lint.tr"
                if ((is_mut && (!_sync_type(ty, val)))) {
#line 763 "src/lint.tr"
                    long long ln = ({ TrStr _at_t2142 = (_tr_strx_concatv((_tr_str_lit_len("mut ", 4LL)), (name))); __auto_type _wr = (_line_starting(src, _at_t2142)); _tr_str_release(_at_t2142); _wr; });
#line 764 "src/lint.tr"
                    if ((ln == 0LL)) {
#line 764 "src/lint.tr"
                        ln = ({ TrStr _at_t2143 = (_tr_strx_concatv((_tr_str_lit_len("pub mut ", 8LL)), (name))); __auto_type _wr = (_line_starting(src, _at_t2143)); _tr_str_release(_at_t2143); _wr; });
                    }
#line 765 "src/lint.tr"
                    ({ TrStr _at_t2144 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a module-level `mut` variable: every function (and every thread) shares it.", 80LL))); _tr_str_release(_tr_cl); _tr_cres; })); Linter_report(l, _tr_str_lit_len("mutable_global", 14LL), ln, _at_t2144, _tr_str_lit_len("make it a `const`, pass the state as a parameter, or use Atomic[T]/Mutex[T] for shared state.", 93LL)); _tr_str_release(_at_t2144); });
                }
            } else if (1) {
                __auto_type _ = _t2141;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t2140;
            /* pass */
        }
#line 768 "src/lint.tr"
        gi = (gi + 1LL);
    }
#line 771 "src/lint.tr"
    long long fi = 0LL;
#line 772 "src/lint.tr"
    while ((fi < Program_len(prog))) {
#line 773 "src/lint.tr"
        __auto_type _t2145 = _TR_PTR_DEREF(Program_get(prog, fi));
        if (_t2145.tag == Decl_DFunction) {
            __auto_type f = _t2145.data.DFunction.func;
            Linter_lint_function(l, f);
        } else if (_t2145.tag == Decl_DClass) {
            __auto_type c = _t2145.data.DClass.cls;
#line 776 "src/lint.tr"
            long long k = 0LL;
#line 777 "src/lint.tr"
            while ((k < c->methods->len)) {
#line 778 "src/lint.tr"
                Linter_lint_function(l, ((FunctionDef*)List_ptr_get(c->methods, k)));
#line 779 "src/lint.tr"
                k = (k + 1LL);
            }
        } else if (_t2145.tag == Decl_DActor) {
            __auto_type c = _t2145.data.DActor.cls;
#line 781 "src/lint.tr"
            long long k = 0LL;
#line 782 "src/lint.tr"
            while ((k < c->methods->len)) {
#line 783 "src/lint.tr"
                Linter_lint_function(l, ((FunctionDef*)List_ptr_get(c->methods, k)));
#line 784 "src/lint.tr"
                k = (k + 1LL);
            }
        } else if (_t2145.tag == Decl_DExtend) {
            __auto_type methods = _t2145.data.DExtend.methods;
#line 786 "src/lint.tr"
            long long k = 0LL;
#line 787 "src/lint.tr"
            while ((k < methods->len)) {
#line 788 "src/lint.tr"
                Linter_lint_function(l, ((FunctionDef*)List_ptr_get(methods, k)));
#line 789 "src/lint.tr"
                k = (k + 1LL);
            }
        } else if (1) {
            __auto_type _ = _t2145;
            /* pass */
        }
#line 791 "src/lint.tr"
        fi = (fi + 1LL);
    }
#line 792 "src/lint.tr"
    _tr_str_release(src);
    _tr_obj_release(lx, _trdrop_Lexer);
    _tr_obj_release(ps, _trdrop_Parser);
    _tr_obj_release(prog, _trdrop_Program);
    _tr_drop_val((void*)(uses), ({ static const _TrDropDesc _tdd_t2146 = {_TR_DK_DICT, 0, 0}; &_tdd_t2146; }));
    _tr_str_release(fstr_text);
    List_Token_free(toks);
    return l;
}

__attribute__((hot)) bool _sync_type(AstType** ty, Expr* val) {
#line 795 "src/lint.tr"
    if ((((unsigned long long)(ty)) != ((unsigned long long)(0LL)))) {
#line 796 "src/lint.tr"
        TrStr tn = _tr_str_retain(_TR_PTR_DEREF(ty)->name);
#line 797 "src/lint.tr"
        if ((((((_tr_str_eqv((tn), (_tr_str_lit_len("Atomic", 6LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Chan", 4LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Shared", 6LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("Once", 4LL))))) {
#line 797 "src/lint.tr"
            _tr_str_release(tn);
            return true;
        }
        _tr_str_release(tn);
    }
#line 798 "src/lint.tr"
    if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 799 "src/lint.tr"
        __auto_type _t2147 = _TR_PTR_DEREF(val);
        if (_t2147.tag == Expr_ECall) {
            __auto_type callee = _t2147.data.ECall.callee;
#line 801 "src/lint.tr"
            __auto_type _t2148 = _TR_PTR_DEREF(callee);
            if (_t2148.tag == Expr_EIdent) {
                __auto_type n = _t2148.data.EIdent.name;
#line 803 "src/lint.tr"
                if ((((_tr_str_eqv((n), (_tr_str_lit_len("Atomic", 6LL))) || _tr_str_eqv((n), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Chan", 4LL))))) {
#line 803 "src/lint.tr"
                    return true;
                }
            } else if (_t2148.tag == Expr_EPropAccess) {
                __auto_type obj = _t2148.data.EPropAccess.obj;
#line 805 "src/lint.tr"
                __auto_type _t2149 = _TR_PTR_DEREF(obj);
                if (_t2149.tag == Expr_EIdent) {
                    __auto_type n2 = _t2149.data.EIdent.name;
#line 807 "src/lint.tr"
                    if ((((_tr_str_eqv((n2), (_tr_str_lit_len("Atomic", 6LL))) || _tr_str_eqv((n2), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((n2), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((n2), (_tr_str_lit_len("Chan", 4LL))))) {
#line 807 "src/lint.tr"
                        return true;
                    }
                } else if (1) {
                    __auto_type _ = _t2149;
                    /* pass */
                }
            } else if (1) {
                __auto_type _ = _t2148;
                /* pass */
            }
        } else if (_t2147.tag == Expr_EMethodCall) {
            __auto_type obj = _t2147.data.EMethodCall.obj;
#line 811 "src/lint.tr"
            __auto_type _t2150 = _TR_PTR_DEREF(obj);
            if (_t2150.tag == Expr_EIdent) {
                __auto_type n3 = _t2150.data.EIdent.name;
#line 813 "src/lint.tr"
                if ((((_tr_str_eqv((n3), (_tr_str_lit_len("Atomic", 6LL))) || _tr_str_eqv((n3), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((n3), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((n3), (_tr_str_lit_len("Chan", 4LL))))) {
#line 813 "src/lint.tr"
                    return true;
                }
            } else if (1) {
                __auto_type _ = _t2150;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t2147;
            /* pass */
        }
    }
#line 816 "src/lint.tr"
    return false;
}

__attribute__((hot)) long long _import_line_of(TrStr src, TrStr mpath, TrStr name) {
#line 820 "src/lint.tr"
    long long ln = 1LL;
#line 821 "src/lint.tr"
    long long start = 0LL;
#line 822 "src/lint.tr"
    long long n = _tr_str_lenv((src));
#line 823 "src/lint.tr"
    long long first = 0LL;
#line 824 "src/lint.tr"
    long long i = 0LL;
#line 825 "src/lint.tr"
    while ((i <= n)) {
#line 826 "src/lint.tr"
        if (((i == n) || (_tr_str_char_at_codev((src), i) == 10LL))) {
#line 827 "src/lint.tr"
            TrStr t = ({ TrStr _rt_t2151 = (_tr_str_slicev((src), start, i)); __auto_type _wr = (_tr_str_stripv((_rt_t2151))); _tr_str_release(_rt_t2151); _wr; });
#line 828 "src/lint.tr"
            if (({ TrStr _at_t2152 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("from ", 5LL)), (mpath))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" import", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (_tr_str_starts_withv((t), (_at_t2152))); _tr_str_release(_at_t2152); _wr; })) {
#line 829 "src/lint.tr"
                if ((first == 0LL)) {
#line 829 "src/lint.tr"
                    first = ln;
                }
#line 830 "src/lint.tr"
                if (({ __auto_type _ord_t2153 = (((5LL + _tr_str_lenv((mpath))) + 7LL)); __auto_type _ord_t2154 = (_tr_str_lenv((t))); TrStr _at_t2155 = (_tr_str_slicev((t), _ord_t2153, _ord_t2154)); __auto_type _wr = (_has_word(_at_t2155, name)); _tr_str_release(_at_t2155); _wr; })) {
#line 830 "src/lint.tr"
                    long long _trret205 = ln;
                    _tr_str_release(t);
                    return _trret205;
                }
            }
#line 831 "src/lint.tr"
            ln = (ln + 1LL);
#line 832 "src/lint.tr"
            start = (i + 1LL);
            _tr_str_release(t);
        }
#line 833 "src/lint.tr"
        i = (i + 1LL);
    }
#line 834 "src/lint.tr"
    if ((first == 0LL)) {
#line 834 "src/lint.tr"
        first = 1LL;
    }
#line 835 "src/lint.tr"
    return first;
}

