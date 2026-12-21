#include "tauraro_types.h"

TrStr Parser__peek_cmp_op(Parser* self);

__attribute__((malloc,returns_nonnull,hot)) Parser* Parser_init(List_Token* tokens, List_i64* lines) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 130 "src/parser.tr"
    Parser* p = ((Parser*)_tr_obj_alloc(sizeof(Parser)));
#line 131 "src/parser.tr"
    p->tokens = ((List_Token*)_tr_coll_retain(tokens));
#line 132 "src/parser.tr"
    { void* _cfn_t1041 = (void*)(((List_i64*)_tr_coll_retain(lines))); void* _cfo_t1041 = (void*)(p->lines); p->lines = (List_i64*)_cfn_t1041; _tr_ar_coll(_cfo_t1041, ({ static const _TrDropDesc _tdd_t1040 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1040; })); }
#line 133 "src/parser.tr"
    { void* _cfn_t1043 = (void*)((void*)List_i64_new()); void* _cfo_t1043 = (void*)(p->cols); p->cols = (List_i64*)_cfn_t1043; _tr_ar_coll(_cfo_t1043, ({ static const _TrDropDesc _tdd_t1042 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1042; })); }
#line 134 "src/parser.tr"
    TrStr _sfo_t1044 = p->src_text;
    p->src_text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1044);
#line 135 "src/parser.tr"
    p->pos = 0LL;
#line 136 "src/parser.tr"
    p->error_count = 0LL;
#line 137 "src/parser.tr"
    p->aug_ctr = 0LL;
#line 138 "src/parser.tr"
    TrStr _sfo_t1045 = p->current_file;
    p->current_file = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1045);
#line 139 "src/parser.tr"
    { void* _cfn_t1048 = (void*)(_tr_dict_new(8LL)); void* _cfo_t1048 = (void*)(p->import_aliases); p->import_aliases = (TrMap*)_cfn_t1048; _tr_ar_coll(_cfo_t1048, ({ static const _TrDropDesc _tdd_t1046 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t1047 = {_TR_DK_DICT, &_tdd_t1046, 0}; &_tdd_t1047; })); }
#line 140 "src/parser.tr"
    { void* _cfn_t1050 = (void*)((void*)List_TrStr_new()); void* _cfo_t1050 = (void*)(p->pub_globals); p->pub_globals = (List_TrStr*)_cfn_t1050; _tr_ar_coll(_cfo_t1050, ({ static const _TrDropDesc _tdd_t1049 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1049; })); }
#line 141 "src/parser.tr"
    p->pending_unsafe = false;
#line 142 "src/parser.tr"
    p->user_box = false;
#line 143 "src/parser.tr"
    long long ubi = 0LL;
#line 144 "src/parser.tr"
    while (((ubi + 1LL) < tokens->len)) {
#line 145 "src/parser.tr"
        __auto_type _t1051 = List_Token_get(tokens, ubi);
        if ((_t1051.tag == Token_KwClass || _t1051.tag == Token_KwEnum)) {
#line 147 "src/parser.tr"
            __auto_type _t1052 = List_Token_get(tokens, (ubi + 1LL));
            if (_t1052.tag == Token_Ident) {
                __auto_type ubn = _t1052.data.Ident.name;
#line 149 "src/parser.tr"
                if (_tr_str_eqv((ubn), (_tr_str_lit_len("Box", 3LL)))) {
#line 149 "src/parser.tr"
                    p->user_box = true;
                }
            } else if (1) {
                __auto_type _ = _t1052;
                /* pass */
            }
        } else if (_t1051.tag == Token_Ident) {
            __auto_type ubt = _t1051.data.Ident.name;
#line 152 "src/parser.tr"
            if (_tr_str_eqv((ubt), (_tr_str_lit_len("type", 4LL)))) {
#line 153 "src/parser.tr"
                __auto_type _t1053 = List_Token_get(tokens, (ubi + 1LL));
                if (_t1053.tag == Token_Ident) {
                    __auto_type ubn2 = _t1053.data.Ident.name;
#line 155 "src/parser.tr"
                    if (_tr_str_eqv((ubn2), (_tr_str_lit_len("Box", 3LL)))) {
#line 155 "src/parser.tr"
                        p->user_box = true;
                    }
                } else if (1) {
                    __auto_type _ = _t1053;
                    /* pass */
                }
            }
        } else if (1) {
            __auto_type _ = _t1051;
            /* pass */
        }
#line 158 "src/parser.tr"
        ubi = (ubi + 1LL);
    }
#line 159 "src/parser.tr"
    { void* _cfn_t1055 = (void*)((void*)List_i64_new()); void* _cfo_t1055 = (void*)(p->decl_lines); p->decl_lines = (List_i64*)_cfn_t1055; _tr_ar_coll(_cfo_t1055, ({ static const _TrDropDesc _tdd_t1054 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1054; })); }
#line 160 "src/parser.tr"
    return p;
}

__attribute__((hot)) void Parser_take_unsafe_def(Parser* self) {
#line 165 "src/parser.tr"
    if ((({ __auto_type _ord_t1056 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1056.tag == Token_make_KwUnsafe().tag)); _wr; }) && ((self->pos + 1LL) < self->tokens->len))) {
#line 166 "src/parser.tr"
        if (({ __auto_type _ord_t1057 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1057.tag == Token_make_KwDef().tag)); _wr; })) {
#line 167 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 168 "src/parser.tr"
            self->pending_unsafe = true;
        }
    }
}

__attribute__((hot)) Token Parser_peek(Parser* self) {
#line 171 "src/parser.tr"
    if ((self->pos < self->tokens->len)) {
#line 172 "src/parser.tr"
        return List_Token_get(self->tokens, self->pos);
    }
#line 173 "src/parser.tr"
    return Token_make_Eof();
}

__attribute__((hot)) Token Parser_advance(Parser* self) {
#line 176 "src/parser.tr"
    Token tok = Parser_peek(self);
#line 177 "src/parser.tr"
    if ((self->pos < self->tokens->len)) {
#line 178 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 179 "src/parser.tr"
    return tok;
}

__attribute__((hot)) void Parser_skip_newlines(Parser* self) {
#line 182 "src/parser.tr"
    bool going = true;
#line 183 "src/parser.tr"
    while (going) {
#line 184 "src/parser.tr"
        going = false;
#line 185 "src/parser.tr"
        __auto_type _t1058 = Parser_peek(self);
        if (_t1058.tag == Token_Newline) {
#line 187 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 188 "src/parser.tr"
            going = true;
        } else if (1) {
            __auto_type _ = _t1058;
#line 191 "src/parser.tr"
            /* pass */
        }
    }
}

__attribute__((hot)) void Parser_skip_newlines_and_indent(Parser* self) {
#line 193 "src/parser.tr"
    bool going = true;
#line 194 "src/parser.tr"
    while (going) {
#line 195 "src/parser.tr"
        going = false;
#line 196 "src/parser.tr"
        __auto_type _t1059 = Parser_peek(self);
        if ((_t1059.tag == Token_Newline || _t1059.tag == Token_Indent || _t1059.tag == Token_Dedent)) {
#line 198 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 199 "src/parser.tr"
            going = true;
        } else if (1) {
            __auto_type _ = _t1059;
#line 202 "src/parser.tr"
            /* pass */
        }
    }
}

__attribute__((hot)) void Parser_expect_newline(Parser* self) {
#line 204 "src/parser.tr"
    __auto_type _t1060 = Parser_peek(self);
    if ((_t1060.tag == Token_Newline || _t1060.tag == Token_Semicolon)) {
#line 206 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if ((_t1060.tag == Token_Eof || _t1060.tag == Token_Dedent || _t1060.tag == Token_Indent || _t1060.tag == Token_RBrace || _t1060.tag == Token_RParen || _t1060.tag == Token_RBracket || _t1060.tag == Token_Comma)) {
#line 208 "src/parser.tr"
        /* pass */
    } else if ((_t1060.tag == Token_KwElse || _t1060.tag == Token_KwElif || _t1060.tag == Token_KwExcept || _t1060.tag == Token_KwFinally || _t1060.tag == Token_KwCase)) {
#line 210 "src/parser.tr"
        /* pass */
    } else if (_t1060.tag == Token_Error) {
        __auto_type _ = _t1060.data.Error.msg;
#line 212 "src/parser.tr"
        /* pass */
    } else if (1) {
        __auto_type _ = _t1060;
#line 216 "src/parser.tr"
        if (((self->pos > 0LL) && (self->pos <= self->tokens->len))) {
#line 217 "src/parser.tr"
            __auto_type _t1061 = List_Token_get(self->tokens, (self->pos - 1LL));
            if ((_t1061.tag == Token_Newline || _t1061.tag == Token_Dedent || _t1061.tag == Token_Semicolon)) {
                return;
            } else if (1) {
                __auto_type _ = _t1061;
                /* pass */
            }
        }
#line 223 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("unexpected token after the end of the statement", 47LL), _tr_str_lit_len("each statement goes on its own line (or separate them with ';') - check for a missing operator, comma or ')' before this token.", 127LL));
#line 224 "src/parser.tr"
        while (true) {
#line 225 "src/parser.tr"
            __auto_type _t1062 = Parser_peek(self);
            if ((_t1062.tag == Token_Newline || _t1062.tag == Token_Eof || _t1062.tag == Token_Dedent || _t1062.tag == Token_Semicolon)) {
#line 227 "src/parser.tr"
                break;
            } else if (1) {
                __auto_type _ = _t1062;
                self->pos = (self->pos + 1LL);
            }
        }
    }
}

__attribute__((hot)) void Parser_close_params(Parser* self) {
#line 233 "src/parser.tr"
    if (({ __auto_type _ord_t1063 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1063.tag == Token_make_RParen().tag)); _wr; })) {
#line 234 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else {
#line 236 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("expected ')' to close the parameter list", 40LL), _tr_str_lit_len("check for a missing ')' or a stray character in the parameters (a parameter is written 'name: Type').", 101LL));
    }
}

__attribute__((hot)) void Parser_emit_diag_prev(Parser* self, TrStr msg, TrStr hint) {
#line 241 "src/parser.tr"
    if ((self->pos > 0LL)) {
#line 242 "src/parser.tr"
        self->pos = (self->pos - 1LL);
#line 243 "src/parser.tr"
        Parser_emit_diag(self, msg, hint);
#line 244 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else {
#line 246 "src/parser.tr"
        Parser_emit_diag(self, msg, hint);
    }
}

__attribute__((hot)) bool Parser_at_end(Parser* self) {
#line 249 "src/parser.tr"
    __auto_type _t1064 = Parser_peek(self);
    if (_t1064.tag == Token_Eof) {
#line 251 "src/parser.tr"
        return true;
    } else if (1) {
        __auto_type _ = _t1064;
#line 253 "src/parser.tr"
        /* pass */
    }
#line 254 "src/parser.tr"
    return false;
}

__attribute__((hot)) long long Parser_cur_line(Parser* self) {
#line 257 "src/parser.tr"
    if ((self->pos < self->lines->len)) {
#line 258 "src/parser.tr"
        return List_i64_get(self->lines, self->pos);
    }
#line 259 "src/parser.tr"
    if ((self->lines->len > 0LL)) {
#line 260 "src/parser.tr"
        return List_i64_get(self->lines, (self->lines->len - 1LL));
    }
#line 261 "src/parser.tr"
    return 0LL;
}

__attribute__((hot)) long long Parser_cur_col(Parser* self) {
#line 266 "src/parser.tr"
    if ((self->pos < self->cols->len)) {
#line 267 "src/parser.tr"
        return List_i64_get(self->cols, self->pos);
    }
#line 268 "src/parser.tr"
    if ((self->cols->len > 0LL)) {
#line 269 "src/parser.tr"
        return List_i64_get(self->cols, (self->cols->len - 1LL));
    }
#line 270 "src/parser.tr"
    return 0LL;
}

__attribute__((hot)) void Parser_emit_diag(Parser* self, TrStr msg, TrStr hint) {
#line 281 "src/parser.tr"
    long long ln = Parser_cur_line(self);
#line 282 "src/parser.tr"
    long long col = Parser_cur_col(self);
#line 283 "src/parser.tr"
    ({ __auto_type _ord_t1065 = (({ TrStr _tr_cl = (c_red(_tr_str_lit_len("error", 5LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1065); TrStr _tr_cr = (c_bold(msg)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
#line 284 "src/parser.tr"
    TrStr loc = _tr_str_lit_len("", 0LL);
#line 285 "src/parser.tr"
    if ((_tr_str_lenv((self->current_file)) > 0LL)) {
#line 286 "src/parser.tr"
        TrStr _strtmp_t1066 = _tr_str_retain(self->current_file);
        _tr_str_release(loc);
        loc = _strtmp_t1066;
    }
#line 287 "src/parser.tr"
    TrStr head = ({ TrStr _tr_cl = (_tr_strx_concatv((loc), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 288 "src/parser.tr"
    if ((col > 0LL)) {
#line 289 "src/parser.tr"
        ({ TrStr _ap_t1067 = (_tr_str_lit_len(":", 1LL)); TrStr _ap_t1068 = (_tr_str_wrap(_tr_int_to_str((long long)(col)))); _tr_str_append(&head, _ap_t1067); _tr_str_append(&head, _ap_t1068); _tr_str_release(_ap_t1068); });
    }
#line 290 "src/parser.tr"
    ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_cyan(_tr_str_lit_len("-->", 3LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (head)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 292 "src/parser.tr"
    if (((_tr_str_lenv((self->src_text)) > 0LL) && (ln > 0LL))) {
#line 293 "src/parser.tr"
        TrStr srcline = ({ TrStr _apt_t1069 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1069, ln)); _tr_str_release(_apt_t1069); _wr; });
#line 294 "src/parser.tr"
        long long full_col = col;
#line 295 "src/parser.tr"
        long long col1 = _clip_col(srcline, full_col);
#line 296 "src/parser.tr"
        TrStr _strtmp_t1070 = _clip_line(srcline, full_col);
        _tr_str_release(srcline);
        srcline = _strtmp_t1070;
#line 297 "src/parser.tr"
        if ((_tr_str_lenv((srcline)) > 0LL)) {
#line 298 "src/parser.tr"
            TrStr gnum = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("   ", 3LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" | ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 299 "src/parser.tr"
            TrStr gbar = ({ TrStr _tr_cl = (_spaces((_tr_str_lenv((gnum)) - 2LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("| ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 300 "src/parser.tr"
            ({ ({ TrStr _ps = ({ TrStr _tr_cl = (c_dim(gnum)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (srcline)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 301 "src/parser.tr"
            if ((col1 > 0LL)) {
#line 304 "src/parser.tr"
                long long width = 1LL;
#line 305 "src/parser.tr"
                if ((((self->pos + 1LL) < self->cols->len) && ((self->pos + 1LL) < self->lines->len))) {
#line 306 "src/parser.tr"
                    if ((List_i64_get(self->lines, (self->pos + 1LL)) == ln)) {
#line 307 "src/parser.tr"
                        long long d = (List_i64_get(self->cols, (self->pos + 1LL)) - col);
#line 308 "src/parser.tr"
                        if (((d > 0LL) && (d < 200LL))) {
#line 309 "src/parser.tr"
                            width = d;
                        }
                    }
                }
#line 310 "src/parser.tr"
                ({ __auto_type _ord_t1071 = (c_dim(gbar)); __auto_type _ord_t1073 = (({ TrStr _tr_cl = (_ord_t1071); TrStr _tr_cr = (_spaces((col1 - 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t1072 = (repeat_char(_tr_str_lit_len("^", 1LL), width)); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1073); TrStr _tr_cr = (c_red(_at_t1072)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); _tr_str_release(_at_t1072); });
            }
            _tr_str_release(gnum);
            _tr_str_release(gbar);
        }
        _tr_str_release(srcline);
    }
#line 311 "src/parser.tr"
    if ((_tr_str_lenv((hint)) > 0LL)) {
#line 312 "src/parser.tr"
        ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_green(_tr_str_lit_len("= help", 6LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (hint)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
    }
#line 313 "src/parser.tr"
    self->error_count = (self->error_count + 1LL);
    _tr_str_release(loc);
    _tr_str_release(head);
}

__attribute__((hot)) TrStr Parser_consume_ident(Parser* self) {
#line 316 "src/parser.tr"
    __auto_type _t1074 = Parser_peek(self);
    if (_t1074.tag == Token_Ident) {
        __auto_type name = _t1074.data.Ident.name;
#line 318 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 319 "src/parser.tr"
        TrStr _trret16 = _tr_str_retain(name);
        return _trret16;
    } else if (_t1074.tag == Token_KwInt) {
#line 321 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 322 "src/parser.tr"
        return _tr_str_lit_len("int", 3LL);
    } else if (_t1074.tag == Token_KwFloat) {
#line 324 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 325 "src/parser.tr"
        return _tr_str_lit_len("float", 5LL);
    } else if (_t1074.tag == Token_KwBool) {
#line 327 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 328 "src/parser.tr"
        return _tr_str_lit_len("bool", 4LL);
    } else if ((_t1074.tag == Token_KwStr || _t1074.tag == Token_KwString)) {
#line 330 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 331 "src/parser.tr"
        return _tr_str_lit_len("str", 3LL);
    } else if (_t1074.tag == Token_KwChar) {
#line 333 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 334 "src/parser.tr"
        return _tr_str_lit_len("char", 4LL);
    } else if (_t1074.tag == Token_KwVoid) {
#line 336 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 337 "src/parser.tr"
        return _tr_str_lit_len("void", 4LL);
    } else if (_t1074.tag == Token_KwExtend) {
#line 340 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 341 "src/parser.tr"
        return _tr_str_lit_len("extend", 6LL);
    } else if (_t1074.tag == Token_KwNone) {
#line 344 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 345 "src/parser.tr"
        return _tr_str_lit_len("None", 4LL);
    } else if (_t1074.tag == Token_KwLambda) {
#line 348 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 349 "src/parser.tr"
        return _tr_str_lit_len("lambda", 6LL);
    } else if (_t1074.tag == Token_KwSpawn) {
#line 352 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 353 "src/parser.tr"
        return _tr_str_lit_len("spawn", 5LL);
    } else if (_t1074.tag == Token_KwAsync) {
#line 356 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 357 "src/parser.tr"
        return _tr_str_lit_len("async", 5LL);
    } else if (1) {
        __auto_type _ = _t1074;
#line 359 "src/parser.tr"
        /* pass */
    }
#line 360 "src/parser.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr Parser_consume_method_ident(Parser* self) {
#line 373 "src/parser.tr"
    TrStr base = Parser_consume_ident(self);
#line 374 "src/parser.tr"
    if ((!_tr_str_eqv((base), (_tr_str_lit_len("", 0LL))))) {
#line 374 "src/parser.tr"
        TrStr _trret17 = _tr_str_retain(base);
        _tr_str_release(base);
        return _trret17;
    }
#line 390 "src/parser.tr"
    __auto_type _t1075 = Parser_peek(self);
    if (_t1075.tag == Token_KwDef) {
#line 392 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 393 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("def", 3LL);
    } else if (_t1075.tag == Token_KwClass) {
#line 395 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 396 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("class", 5LL);
    } else if (_t1075.tag == Token_KwEnum) {
#line 398 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 399 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("enum", 4LL);
    } else if (_t1075.tag == Token_KwInterface) {
#line 401 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 402 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("interface", 9LL);
    } else if (_t1075.tag == Token_KwStruct) {
#line 404 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 405 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("struct", 6LL);
    } else if (_t1075.tag == Token_KwIf) {
#line 407 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 408 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("if", 2LL);
    } else if (_t1075.tag == Token_KwElif) {
#line 410 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 411 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("elif", 4LL);
    } else if (_t1075.tag == Token_KwElse) {
#line 413 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 414 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("else", 4LL);
    } else if (_t1075.tag == Token_KwFor) {
#line 416 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 417 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("for", 3LL);
    } else if (_t1075.tag == Token_KwWhile) {
#line 419 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 420 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("while", 5LL);
    } else if (_t1075.tag == Token_KwLoop) {
#line 422 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 423 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("loop", 4LL);
    } else if (_t1075.tag == Token_KwReturn) {
#line 425 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 426 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("return", 6LL);
    } else if (_t1075.tag == Token_KwBreak) {
#line 428 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 429 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("break", 5LL);
    } else if (_t1075.tag == Token_KwContinue) {
#line 431 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 432 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("continue", 8LL);
    } else if (_t1075.tag == Token_KwPass) {
#line 434 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 435 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("pass", 4LL);
    } else if (_t1075.tag == Token_KwMatch) {
#line 437 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 438 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("match", 5LL);
    } else if (_t1075.tag == Token_KwCase) {
#line 440 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 441 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("case", 4LL);
    } else if (_t1075.tag == Token_KwTry) {
#line 443 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 444 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("try", 3LL);
    } else if (_t1075.tag == Token_KwExcept) {
#line 446 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 447 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("except", 6LL);
    } else if (_t1075.tag == Token_KwFinally) {
#line 449 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 450 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("finally", 7LL);
    } else if (_t1075.tag == Token_KwRaise) {
#line 452 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 453 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("raise", 5LL);
    } else if (_t1075.tag == Token_KwAssert) {
#line 455 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 456 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("assert", 6LL);
    } else if (_t1075.tag == Token_KwWith) {
#line 458 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 459 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("with", 4LL);
    } else if (_t1075.tag == Token_KwDefer) {
#line 461 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 462 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("defer", 5LL);
    } else if (_t1075.tag == Token_KwAsm) {
#line 464 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 465 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("asm", 3LL);
    } else if (_t1075.tag == Token_KwTaskGroup) {
#line 467 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 468 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("taskgroup", 9LL);
    } else if (_t1075.tag == Token_KwImplements) {
#line 470 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 471 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("implements", 10LL);
    } else if (_t1075.tag == Token_KwImport) {
#line 473 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 474 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("import", 6LL);
    } else if (_t1075.tag == Token_KwFrom) {
#line 476 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 477 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("from", 4LL);
    } else if (_t1075.tag == Token_KwAs) {
#line 479 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 480 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("as", 2LL);
    } else if (_t1075.tag == Token_KwIn) {
#line 482 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 483 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("in", 2LL);
    } else if (_t1075.tag == Token_KwMut) {
#line 485 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 486 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("mut", 3LL);
    } else if (_t1075.tag == Token_KwShared) {
#line 488 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 489 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("shared", 6LL);
    } else if (_t1075.tag == Token_KwExtern) {
#line 491 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 492 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("extern", 6LL);
    } else if (_t1075.tag == Token_KwUnsafe) {
#line 494 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 495 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("unsafe", 6LL);
    } else if (_t1075.tag == Token_KwThrows) {
#line 497 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 498 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("throws", 6LL);
    } else if (_t1075.tag == Token_KwExtends) {
#line 500 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 501 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("extends", 7LL);
    } else if (_t1075.tag == Token_KwAwait) {
#line 503 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 504 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("await", 5LL);
    } else if (_t1075.tag == Token_KwYield) {
#line 506 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 507 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("yield", 5LL);
    } else if (_t1075.tag == Token_KwPub) {
#line 509 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 510 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("pub", 3LL);
    } else if (_t1075.tag == Token_KwStatic) {
#line 512 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 513 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("static", 6LL);
    } else if (_t1075.tag == Token_KwConst) {
#line 515 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 516 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("const", 5LL);
    } else if (_t1075.tag == Token_KwActor) {
#line 518 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 519 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("actor", 5LL);
    } else if (_t1075.tag == Token_KwSuper) {
#line 521 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 522 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("super", 5LL);
    } else if (_t1075.tag == Token_KwExport) {
#line 524 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 525 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("export", 6LL);
    } else if (_t1075.tag == Token_KwDecorator) {
#line 527 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 528 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("decorator", 9LL);
    } else if (_t1075.tag == Token_KwMacro) {
#line 530 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 531 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("macro", 5LL);
    } else if (_t1075.tag == Token_KwDo) {
#line 533 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 534 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("do", 2LL);
    } else if (_t1075.tag == Token_KwSizeOf) {
#line 536 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 537 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("sizeof", 6LL);
    } else if (_t1075.tag == Token_KwIs) {
#line 539 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 540 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("is", 2LL);
    } else if (_t1075.tag == Token_KwTrue) {
#line 542 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 543 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("true", 4LL);
    } else if (_t1075.tag == Token_KwFalse) {
#line 545 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 546 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("false", 5LL);
    } else if (_t1075.tag == Token_KwAnd) {
#line 548 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 549 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("and", 3LL);
    } else if (_t1075.tag == Token_KwOr) {
#line 551 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 552 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("or", 2LL);
    } else if (_t1075.tag == Token_KwNot) {
#line 554 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 555 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("not", 3LL);
    } else if (1) {
        __auto_type _ = _t1075;
#line 557 "src/parser.tr"
        /* pass */
    }
#line 558 "src/parser.tr"
    _tr_str_release(base);
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr Parser_consume_module_ident(Parser* self) {
#line 563 "src/parser.tr"
    __auto_type _t1076 = Parser_peek(self);
    if (_t1076.tag == Token_KwAsync) {
#line 565 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 566 "src/parser.tr"
        return _tr_str_lit_len("async", 5LL);
    } else if (_t1076.tag == Token_KwMatch) {
#line 568 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 569 "src/parser.tr"
        return _tr_str_lit_len("match", 5LL);
    } else if (_t1076.tag == Token_KwFor) {
#line 571 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 572 "src/parser.tr"
        return _tr_str_lit_len("for", 3LL);
    } else if (_t1076.tag == Token_KwIn) {
#line 574 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 575 "src/parser.tr"
        return _tr_str_lit_len("in", 2LL);
    } else if (_t1076.tag == Token_KwIs) {
#line 577 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 578 "src/parser.tr"
        return _tr_str_lit_len("is", 2LL);
    } else if (1) {
        __auto_type _ = _t1076;
#line 580 "src/parser.tr"
        return Parser_consume_ident(self);
    }
#line 581 "src/parser.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) AstType* Parser_parse_type(Parser* self) {
#line 586 "src/parser.tr"
    TrStr name = _tr_str_lit_len("", 0LL);
#line 587 "src/parser.tr"
    __auto_type _t1077 = Parser_peek(self);
    if (_t1077.tag == Token_KwNone) {
#line 589 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 590 "src/parser.tr"
        AstType* _trret18 = AstType_init(_tr_str_lit_len("void", 4LL));
        _tr_str_release(name);
        return _trret18;
    } else if (_t1077.tag == Token_LParen) {
#line 593 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 594 "src/parser.tr"
        AstType* tup_t = AstType_init(_tr_str_lit_len("Tuple", 5LL));
#line 595 "src/parser.tr"
        while (((({ __auto_type _ord_t1078 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1078.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1079 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1079.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1080 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1080.tag != Token_make_Newline().tag)); _wr; }))) {
#line 596 "src/parser.tr"
            long long tpos0 = self->pos;
#line 597 "src/parser.tr"
            AstType* elem_t = Parser_parse_type(self);
#line 598 "src/parser.tr"
            ({ __auto_type _ord_t1081 = (box_asttype(elem_t)); List_ptr_append(tup_t->args, _ord_t1081); });
#line 599 "src/parser.tr"
            if (({ __auto_type _ord_t1082 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1082.tag == Token_make_Comma().tag)); _wr; })) {
#line 599 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 600 "src/parser.tr"
            if ((self->pos == tpos0)) {
#line 600 "src/parser.tr"
                break;
            }
        }
#line 601 "src/parser.tr"
        if (({ __auto_type _ord_t1083 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1083.tag == Token_make_RParen().tag)); _wr; })) {
#line 601 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 602 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("unclosed '(' in a tuple type", 28LL), _tr_str_lit_len("add the matching ')' after the element types, e.g. (int, str).", 62LL));
        }
#line 603 "src/parser.tr"
        _tr_str_release(name);
        return tup_t;
    } else if (_t1077.tag == Token_LBracket) {
#line 606 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 607 "src/parser.tr"
        AstType* arr_t = AstType_init(_tr_str_lit_len("Array", 5LL));
#line 608 "src/parser.tr"
        AstType* arr_elem = Parser_parse_type(self);
#line 609 "src/parser.tr"
        ({ __auto_type _ord_t1084 = (box_asttype(arr_elem)); List_ptr_append(arr_t->args, _ord_t1084); });
#line 610 "src/parser.tr"
        if (({ __auto_type _ord_t1085 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1085.tag == Token_make_Semicolon().tag)); _wr; })) {
#line 611 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 612 "src/parser.tr"
            __auto_type _t1086 = Parser_peek(self);
            if (_t1086.tag == Token_IntLit) {
                __auto_type arr_sz = _t1086.data.IntLit.val;
#line 614 "src/parser.tr"
                arr_t->array_size = arr_sz;
#line 615 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1086;
                /* pass */
            }
        } else if (({ __auto_type _ord_t1087 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1087.tag == Token_make_RBracket().tag)); _wr; })) {
#line 618 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("an array type needs a length", 28LL), _tr_str_lit_len("write a fixed-size array as '[T; N]' (e.g. '[u8; 16]'), or use List[T] for a growable list.", 91LL));
        }
#line 619 "src/parser.tr"
        if (({ __auto_type _ord_t1088 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1088.tag == Token_make_RBracket().tag)); _wr; })) {
#line 619 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 620 "src/parser.tr"
        _tr_str_release(name);
        return arr_t;
    } else if (_t1077.tag == Token_KwDef) {
#line 625 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 626 "src/parser.tr"
        AstType* dfn_t = AstType_init(_tr_str_lit_len("def", 3LL));
#line 627 "src/parser.tr"
        if (({ __auto_type _ord_t1089 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1089.tag == Token_make_LParen().tag)); _wr; })) {
#line 628 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 629 "src/parser.tr"
            while ((({ __auto_type _ord_t1090 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1090.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1091 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1091.tag != Token_make_Eof().tag)); _wr; }))) {
#line 630 "src/parser.tr"
                long long dpos0 = self->pos;
#line 631 "src/parser.tr"
                AstType* dpt = Parser_parse_type(self);
#line 632 "src/parser.tr"
                ({ __auto_type _ord_t1092 = (box_asttype(dpt)); List_ptr_append(dfn_t->args, _ord_t1092); });
#line 633 "src/parser.tr"
                if (({ __auto_type _ord_t1093 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1093.tag == Token_make_Comma().tag)); _wr; })) {
#line 633 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 634 "src/parser.tr"
                if ((self->pos == dpos0)) {
#line 634 "src/parser.tr"
                    break;
                }
            }
#line 635 "src/parser.tr"
            if (({ __auto_type _ord_t1094 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1094.tag == Token_make_RParen().tag)); _wr; })) {
#line 635 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
#line 638 "src/parser.tr"
        AstType** dthrows = (AstType**)(0LL);
#line 639 "src/parser.tr"
        if (({ __auto_type _ord_t1095 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1095.tag == Token_make_KwThrows().tag)); _wr; })) {
#line 640 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 641 "src/parser.tr"
            dthrows = box_asttype(Parser_parse_type(self));
        }
#line 642 "src/parser.tr"
        AstType* dret = AstType_init(_tr_str_lit_len("void", 4LL));
#line 643 "src/parser.tr"
        if (({ __auto_type _ord_t1096 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1096.tag == Token_make_Arrow().tag)); _wr; })) {
#line 644 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 645 "src/parser.tr"
            dret = Parser_parse_type(self);
        }
#line 646 "src/parser.tr"
        if ((((unsigned long long)(dthrows)) != ((unsigned long long)(0LL)))) {
#line 647 "src/parser.tr"
            dret = throws_result_type(dret, dthrows);
        }
#line 648 "src/parser.tr"
        ({ __auto_type _ord_t1097 = (box_asttype(dret)); List_ptr_append(dfn_t->args, _ord_t1097); });
#line 649 "src/parser.tr"
        _tr_str_release(name);
        return dfn_t;
    } else if (_t1077.tag == Token_KwMut) {
#line 653 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 654 "src/parser.tr"
        TrStr mr_name = Parser_consume_ident(self);
#line 655 "src/parser.tr"
        if (_tr_str_eqv((mr_name), (_tr_str_lit_len("ref", 3LL)))) {
#line 656 "src/parser.tr"
            AstType* mr_inner = Parser_parse_type(self);
#line 657 "src/parser.tr"
            mr_inner->is_borrow = true;
#line 658 "src/parser.tr"
            mr_inner->is_mut_borrow = true;
#line 659 "src/parser.tr"
            _tr_str_release(mr_name);
            _tr_str_release(name);
            return mr_inner;
        }
#line 661 "src/parser.tr"
        Parser_emit_diag_prev(self, _tr_str_lit_len("'mut' in a type must be followed by 'ref'", 41LL), _tr_str_lit_len("write 'mut ref T' for an exclusive borrow, or just 'T' for an owned value (mutability is declared on the variable, not the type).", 129LL));
#line 662 "src/parser.tr"
        AstType* _trret19 = AstType_init(_tr_str_lit_len("void", 4LL));
        _tr_str_release(mr_name);
        _tr_str_release(name);
        return _trret19;
    } else if (1) {
        __auto_type _ = _t1077;
#line 664 "src/parser.tr"
        TrStr _strtmp_t1098 = Parser_consume_ident(self);
        _tr_str_release(name);
        name = _strtmp_t1098;
    }
#line 666 "src/parser.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("", 0LL)))) {
#line 667 "src/parser.tr"
        Parser_emit_diag_prev(self, _tr_str_lit_len("expected a type here", 20LL), _tr_str_lit_len("write a type name such as 'int', 'str', 'List[int]' or a class name.", 68LL));
#line 669 "src/parser.tr"
        __auto_type _t1099 = Parser_peek(self);
        if ((_t1099.tag == Token_Eof || _t1099.tag == Token_RParen || _t1099.tag == Token_RBracket)) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1099;
            self->pos = (self->pos + 1LL);
        }
#line 672 "src/parser.tr"
        AstType* _trret20 = AstType_init(_tr_str_lit_len("void", 4LL));
        _tr_str_release(name);
        return _trret20;
    }
#line 678 "src/parser.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("ref", 3LL)))) {
#line 679 "src/parser.tr"
        AstType* ref_inner = Parser_parse_type(self);
#line 680 "src/parser.tr"
        ref_inner->is_borrow = true;
#line 681 "src/parser.tr"
        _tr_str_release(name);
        return ref_inner;
    }
#line 684 "src/parser.tr"
    __auto_type _t1100 = Parser_peek(self);
    if (_t1100.tag == Token_LBracket) {
#line 686 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 687 "src/parser.tr"
        AstType* t = AstType_init(name);
#line 688 "src/parser.tr"
        if (({ __auto_type _ord_t1101 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1101.tag == Token_make_RBracket().tag)); _wr; })) {
#line 689 "src/parser.tr"
            ({ TrStr _at_t1102 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("empty type argument list in '", 29LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[]'", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1103 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("name the type argument(s), e.g. ", 32LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[int].", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1102, _at_t1103); _tr_str_release(_at_t1102); _tr_str_release(_at_t1103); });
        }
#line 690 "src/parser.tr"
        bool going = true;
#line 691 "src/parser.tr"
        while (going) {
#line 692 "src/parser.tr"
            __auto_type _t1104 = Parser_peek(self);
            if ((_t1104.tag == Token_RBracket || _t1104.tag == Token_Eof)) {
#line 694 "src/parser.tr"
                going = false;
            } else if (1) {
                __auto_type _ = _t1104;
#line 696 "src/parser.tr"
                /* pass */
            }
#line 697 "src/parser.tr"
            if (going) {
#line 698 "src/parser.tr"
                __auto_type arg_t = Parser_parse_type(self);
#line 699 "src/parser.tr"
                ({ __auto_type _ord_t1105 = (box_asttype(arg_t)); List_ptr_append(t->args, _ord_t1105); });
#line 700 "src/parser.tr"
                __auto_type _t1106 = Parser_peek(self);
                if (_t1106.tag == Token_Comma) {
#line 702 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 703 "src/parser.tr"
                    if (({ __auto_type _ord_t1107 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1107.tag == Token_make_RBracket().tag)); _wr; })) {
#line 704 "src/parser.tr"
                        ({ TrStr _at_t1108 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("a type argument is missing after ',' in '", 41LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[...]'", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1108, _tr_str_lit_len("name the missing type argument, or drop the trailing ',' (e.g. Dict[str, int]).", 79LL)); _tr_str_release(_at_t1108); });
                    }
                } else if (_t1106.tag == Token_Semicolon) {
#line 709 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 710 "src/parser.tr"
                    __auto_type _t1109 = Parser_peek(self);
                    if (_t1109.tag == Token_IntLit) {
                        __auto_type gsz = _t1109.data.IntLit.val;
#line 712 "src/parser.tr"
                        t->array_size = gsz;
#line 713 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if (1) {
                        __auto_type _ = _t1109;
                        /* pass */
                    }
#line 715 "src/parser.tr"
                    going = false;
                } else if (1) {
                    __auto_type _ = _t1106;
#line 717 "src/parser.tr"
                    going = false;
                }
            }
        }
#line 718 "src/parser.tr"
        __auto_type _t1110 = Parser_peek(self);
        if (_t1110.tag == Token_RBracket) {
#line 720 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1110;
#line 722 "src/parser.tr"
            ({ TrStr _at_t1111 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the type '", 26LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[...]'", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1111, _tr_str_lit_len("add the matching ']' after the type arguments.", 46LL)); _tr_str_release(_at_t1111); });
        }
#line 727 "src/parser.tr"
        if (((_tr_str_eqv((name), (_tr_str_lit_len("Box", 3LL))) && (t->args->len == 1LL)) && (!self->user_box))) {
#line 728 "src/parser.tr"
            AstType* ub = _TR_PTR_DEREF(((AstType**)List_ptr_get(t->args, 0LL)));
#line 729 "src/parser.tr"
            ub->is_unique = true;
#line 730 "src/parser.tr"
            _tr_str_release(name);
            return ub;
        }
#line 731 "src/parser.tr"
        _tr_str_release(name);
        return t;
    } else if (1) {
        __auto_type _ = _t1100;
#line 733 "src/parser.tr"
        /* pass */
    }
#line 734 "src/parser.tr"
    AstType* _trret21 = AstType_init(name);
    _tr_str_release(name);
    return _trret21;
}

__attribute__((hot)) List_ptr* Parser_parse_param_list(Parser* self) {
#line 739 "src/parser.tr"
    List_ptr* pl = (void*)List_ptr_new();
#line 740 "src/parser.tr"
    bool going = true;
#line 741 "src/parser.tr"
    while (going) {
#line 742 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 743 "src/parser.tr"
        __auto_type _t1112 = Parser_peek(self);
        if ((_t1112.tag == Token_RParen || _t1112.tag == Token_Eof)) {
#line 745 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1112;
#line 747 "src/parser.tr"
            /* pass */
        }
#line 748 "src/parser.tr"
        if (going) {
#line 749 "src/parser.tr"
            TrStr item_name = Parser_consume_ident(self);
#line 762 "src/parser.tr"
            if (((_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t1113 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1113.tag != Token_make_RParen().tag)); _wr; })) && ({ __auto_type _ord_t1114 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1114.tag != Token_make_Eof().tag)); _wr; }))) {
#line 763 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a parameter name, found a reserved keyword", 51LL), _tr_str_lit_len("reserved words cannot be used as a parameter name (they introduce a new binding, same as a 'mut'/'let' variable) — rename this parameter.", 139LL));
#line 764 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 765 "src/parser.tr"
            if ((!_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))))) {
#line 766 "src/parser.tr"
                AstType** ty_ptr = (AstType**)(0LL);
#line 767 "src/parser.tr"
                __auto_type _t1115 = Parser_peek(self);
                if (_t1115.tag == Token_Colon) {
#line 769 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 770 "src/parser.tr"
                    __auto_type ty = Parser_parse_type(self);
#line 773 "src/parser.tr"
                    if (({ __auto_type _ord_t1116 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1116.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 774 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 775 "src/parser.tr"
                        ty->from_param = Parser_consume_ident(self);
#line 776 "src/parser.tr"
                        ({ TrStr _apt_t1117 = _tr_str_retain(ty->from_param); List_TrStr_append(ty->from_regions, _apt_t1117); _tr_str_release(_apt_t1117); });
                    }
#line 777 "src/parser.tr"
                    ty_ptr = box_asttype(ty);
                } else if (1) {
                    __auto_type _ = _t1115;
#line 783 "src/parser.tr"
                    if (_tr_str_eqv((item_name), (_tr_str_lit_len("ref", 3LL)))) {
#line 784 "src/parser.tr"
                        AstType* bt = Parser_parse_type(self);
#line 785 "src/parser.tr"
                        bt->is_borrow = true;
#line 786 "src/parser.tr"
                        if (({ __auto_type _ord_t1118 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1118.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 787 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
#line 788 "src/parser.tr"
                            bt->from_param = Parser_consume_ident(self);
#line 789 "src/parser.tr"
                            ({ TrStr _apt_t1119 = _tr_str_retain(bt->from_param); List_TrStr_append(bt->from_regions, _apt_t1119); _tr_str_release(_apt_t1119); });
                        }
#line 790 "src/parser.tr"
                        ty_ptr = box_asttype(bt);
#line 793 "src/parser.tr"
                        TrStr _strtmp_t1120 = _tr_str_retain(bt->name);
                        _tr_str_release(item_name);
                        item_name = _strtmp_t1120;
                    }
                }
#line 794 "src/parser.tr"
                Param* p = Param_init(item_name, ty_ptr);
#line 795 "src/parser.tr"
                if ((((unsigned long long)(ty_ptr)) != ((unsigned long long)(0LL)))) {
#line 796 "src/parser.tr"
                    if (_TR_PTR_DEREF(ty_ptr)->is_borrow) {
#line 797 "src/parser.tr"
                        p->is_ref = true;
                    }
#line 798 "src/parser.tr"
                    if (_TR_PTR_DEREF(ty_ptr)->is_mut_borrow) {
#line 799 "src/parser.tr"
                        p->is_mut_ref = true;
                    }
                }
#line 802 "src/parser.tr"
                if (({ __auto_type _ord_t1121 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1121.tag == Token_make_DotDotDot().tag)); _wr; })) {
#line 803 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 804 "src/parser.tr"
                    p->is_variadic = true;
                }
#line 805 "src/parser.tr"
                List_ptr_append(pl, _tr_obj_retain(p));
#line 806 "src/parser.tr"
                __auto_type _t1122 = Parser_peek(self);
                if (_t1122.tag == Token_Comma) {
#line 808 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 809 "src/parser.tr"
                    Parser_skip_newlines_and_indent(self);
                } else if (1) {
                    __auto_type _ = _t1122;
#line 811 "src/parser.tr"
                    going = false;
                }
                _tr_obj_release(p, _trdrop_Param);
            } else {
#line 813 "src/parser.tr"
                going = false;
            }
            _tr_str_release(item_name);
        }
    }
#line 814 "src/parser.tr"
    return pl;
}

__attribute__((hot)) Block* Parser_parse_block(Parser* self) {
#line 819 "src/parser.tr"
    Block* b = Block_init();
#line 820 "src/parser.tr"
    bool is_inline = false;
#line 821 "src/parser.tr"
    __auto_type _t1123 = Parser_peek(self);
    if (_t1123.tag == Token_Indent) {
#line 823 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (_t1123.tag == Token_Newline) {
#line 825 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 826 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
    } else if (1) {
        __auto_type _ = _t1123;
#line 828 "src/parser.tr"
        is_inline = true;
    }
#line 830 "src/parser.tr"
    if (is_inline) {
#line 831 "src/parser.tr"
        Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 832 "src/parser.tr"
        Block_push(b, Parser_parse_stmt(self));
#line 833 "src/parser.tr"
        bool semi_going = true;
#line 834 "src/parser.tr"
        while (semi_going) {
#line 835 "src/parser.tr"
            semi_going = false;
#line 836 "src/parser.tr"
            __auto_type _t1124 = Parser_peek(self);
            if (_t1124.tag == Token_Semicolon) {
#line 839 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 840 "src/parser.tr"
                __auto_type _t1125 = Parser_peek(self);
                if ((_t1125.tag == Token_Newline || _t1125.tag == Token_Eof || _t1125.tag == Token_Dedent)) {
#line 842 "src/parser.tr"
                    /* pass */
                } else if (1) {
                    __auto_type _ = _t1125;
#line 844 "src/parser.tr"
                    Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 845 "src/parser.tr"
                    Block_push(b, Parser_parse_stmt(self));
#line 846 "src/parser.tr"
                    semi_going = true;
                }
            } else if (1) {
                __auto_type _ = _t1124;
#line 850 "src/parser.tr"
                if ((self->pos > 0LL)) {
#line 851 "src/parser.tr"
                    __auto_type _t1126 = List_Token_get(self->tokens, (self->pos - 1LL));
                    if (_t1126.tag == Token_Semicolon) {
#line 853 "src/parser.tr"
                        __auto_type _t1127 = Parser_peek(self);
                        if ((_t1127.tag == Token_Newline || _t1127.tag == Token_Eof || _t1127.tag == Token_Dedent)) {
#line 855 "src/parser.tr"
                            /* pass */
                        } else if (1) {
                            __auto_type _ = _t1127;
#line 857 "src/parser.tr"
                            Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 858 "src/parser.tr"
                            Block_push(b, Parser_parse_stmt(self));
#line 859 "src/parser.tr"
                            semi_going = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t1126;
#line 861 "src/parser.tr"
                        /* pass */
                    }
                }
            }
        }
#line 862 "src/parser.tr"
        return b;
    }
#line 864 "src/parser.tr"
    bool going = true;
#line 865 "src/parser.tr"
    while (going) {
#line 866 "src/parser.tr"
        __auto_type _t1128 = Parser_peek(self);
        if ((_t1128.tag == Token_Dedent || _t1128.tag == Token_Eof)) {
#line 868 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1128;
#line 870 "src/parser.tr"
            /* pass */
        }
#line 871 "src/parser.tr"
        if (going) {
#line 872 "src/parser.tr"
            Parser_skip_newlines(self);
#line 873 "src/parser.tr"
            __auto_type _t1129 = Parser_peek(self);
            if ((_t1129.tag == Token_Dedent || _t1129.tag == Token_Eof)) {
#line 875 "src/parser.tr"
                going = false;
            } else if (1) {
                __auto_type _ = _t1129;
#line 877 "src/parser.tr"
                /* pass */
            }
#line 878 "src/parser.tr"
            if (going) {
#line 879 "src/parser.tr"
                long long _sline = Parser_cur_line(self);
#line 880 "src/parser.tr"
                __auto_type s = Parser_parse_stmt(self);
#line 881 "src/parser.tr"
                Block_push(b, box_stmt(Stmt_ctor_SLine(_sline)));
#line 882 "src/parser.tr"
                Block_push(b, s);
            }
        }
    }
#line 883 "src/parser.tr"
    __auto_type _t1130 = Parser_peek(self);
    if (_t1130.tag == Token_Dedent) {
#line 885 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1130;
#line 887 "src/parser.tr"
        /* pass */
    }
#line 888 "src/parser.tr"
    return b;
}

__attribute__((hot)) Stmt* Parser_parse_stmt(Parser* self) {
#line 893 "src/parser.tr"
    __auto_type _t1131 = Parser_peek(self);
    if (_t1131.tag == Token_KwReturn) {
#line 895 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 896 "src/parser.tr"
        __auto_type _t1132 = Parser_peek(self);
        if ((_t1132.tag == Token_Newline || _t1132.tag == Token_Dedent || _t1132.tag == Token_Eof)) {
#line 898 "src/parser.tr"
            return box_stmt(Stmt_ctor_SReturn((Expr*)(0LL)));
        } else if (1) {
            __auto_type _ = _t1132;
#line 900 "src/parser.tr"
            /* pass */
        }
#line 901 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 902 "src/parser.tr"
        Parser_expect_newline(self);
#line 903 "src/parser.tr"
        return box_stmt(Stmt_ctor_SReturn(e));
    } else if (_t1131.tag == Token_KwPass) {
#line 905 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 906 "src/parser.tr"
        Parser_expect_newline(self);
#line 907 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1131.tag == Token_KwBreak) {
#line 909 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 912 "src/parser.tr"
        Expr* brk_val = (Expr*)(0LL);
#line 913 "src/parser.tr"
        __auto_type _t1133 = Parser_peek(self);
        if (_t1133.tag == Token_Newline) {
            /* pass */
        } else if (_t1133.tag == Token_Dedent) {
            /* pass */
        } else if (_t1133.tag == Token_Eof) {
            /* pass */
        } else if (_t1133.tag == Token_Semicolon) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1133;
#line 919 "src/parser.tr"
            brk_val = Parser_parse_expr(self);
        }
#line 920 "src/parser.tr"
        Parser_expect_newline(self);
#line 921 "src/parser.tr"
        return box_stmt(Stmt_ctor_SBreak(brk_val));
    } else if (_t1131.tag == Token_KwContinue) {
#line 923 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 924 "src/parser.tr"
        Parser_expect_newline(self);
#line 925 "src/parser.tr"
        return box_stmt(Stmt_make_SContinue());
    } else if (_t1131.tag == Token_KwRaise) {
#line 927 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 928 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 929 "src/parser.tr"
        Parser_expect_newline(self);
#line 930 "src/parser.tr"
        return box_stmt(Stmt_ctor_SRaise(e));
    } else if (_t1131.tag == Token_KwAsm) {
#line 932 "src/parser.tr"
        return Parser_parse_asm_stmt(self);
    } else if (_t1131.tag == Token_KwSpawn) {
#line 934 "src/parser.tr"
        return Parser_parse_spawn_stmt(self);
    } else if (_t1131.tag == Token_KwTaskGroup) {
#line 936 "src/parser.tr"
        return Parser_parse_taskgroup_stmt(self);
    } else if (_t1131.tag == Token_KwGpu) {
#line 938 "src/parser.tr"
        return Parser_parse_gpu_stmt(self);
    } else if (_t1131.tag == Token_KwIf) {
#line 940 "src/parser.tr"
        return Parser_parse_if_stmt(self);
    } else if (_t1131.tag == Token_KwWhile) {
#line 942 "src/parser.tr"
        return Parser_parse_while_stmt(self);
    } else if (_t1131.tag == Token_KwLoop) {
#line 944 "src/parser.tr"
        return Parser_parse_loop_stmt(self);
    } else if (_t1131.tag == Token_KwFor) {
#line 946 "src/parser.tr"
        return Parser_parse_for_stmt(self);
    } else if (_t1131.tag == Token_KwMatch) {
#line 948 "src/parser.tr"
        return Parser_parse_match_stmt(self);
    } else if (_t1131.tag == Token_KwMut) {
#line 950 "src/parser.tr"
        return Parser_parse_let_stmt(self, true);
    } else if (_t1131.tag == Token_KwShared) {
#line 952 "src/parser.tr"
        return Parser_parse_shared_let_stmt(self);
    } else if (_t1131.tag == Token_KwConst) {
#line 954 "src/parser.tr"
        return Parser_parse_const_let_stmt(self);
    } else if (_t1131.tag == Token_KwUnsafe) {
#line 956 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 957 "src/parser.tr"
        __auto_type _t1134 = Parser_peek(self);
        if (_t1134.tag == Token_Colon) {
#line 959 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1134;
#line 961 "src/parser.tr"
            /* pass */
        }
#line 962 "src/parser.tr"
        __auto_type body = Parser_parse_block(self);
#line 963 "src/parser.tr"
        Stmt* _trret22 = box_stmt(Stmt_ctor_SUnsafe(body));
        return _trret22;
    } else if (_t1131.tag == Token_KwDefer) {
#line 966 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 967 "src/parser.tr"
        Stmt* deferred = Parser_parse_stmt(self);
#line 968 "src/parser.tr"
        return box_stmt(Stmt_ctor_SDefer(deferred));
    } else if (_t1131.tag == Token_KwWith) {
#line 970 "src/parser.tr"
        return Parser_parse_with_stmt(self);
    } else if (_t1131.tag == Token_KwTry) {
#line 972 "src/parser.tr"
        return Parser_parse_try_stmt(self);
    } else if (_t1131.tag == Token_KwAssert) {
#line 974 "src/parser.tr"
        return Parser_parse_assert_stmt(self);
    } else if (_t1131.tag == Token_KwFrom) {
#line 977 "src/parser.tr"
        Parser_parse_from_import(self);
#line 978 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1131.tag == Token_KwImport) {
#line 980 "src/parser.tr"
        Parser_parse_import(self);
#line 981 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1131.tag == Token_KwClass) {
#line 987 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1131.tag == Token_KwEnum) {
#line 989 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1131.tag == Token_KwInterface) {
#line 991 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1131.tag == Token_KwExtend) {
#line 993 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1131.tag == Token_KwDef) {
#line 995 "src/parser.tr"
        long long _ldline = Parser_cur_line(self);
#line 996 "src/parser.tr"
        FunctionDef* _ldf = Parser_parse_function_def(self, false);
#line 997 "src/parser.tr"
        _ldf->line = _ldline;
#line 998 "src/parser.tr"
        Stmt* _trret23 = box_stmt(Stmt_ctor_SLocalDecl(box_decl(Decl_ctor_DFunction(_ldf))));
        return _trret23;
    } else if (1) {
        __auto_type _ = _t1131;
#line 1000 "src/parser.tr"
        /* pass */
    }
#line 1001 "src/parser.tr"
    __auto_type _t1135 = Parser_peek(self);
    if (_t1135.tag == Token_Ident) {
        __auto_type cs_nm = _t1135.data.Ident.name;
#line 1003 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("type", 4LL)))) {
#line 1007 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1008 "src/parser.tr"
            TrStr _ta_name = Parser_consume_ident(self);
#line 1009 "src/parser.tr"
            if (({ __auto_type _ord_t1136 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1136.tag == Token_make_Eq().tag)); _wr; })) {
#line 1010 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1011 "src/parser.tr"
                AstType* _ta_ty = Parser_parse_type(self);
#line 1012 "src/parser.tr"
                Parser_expect_newline(self);
#line 1013 "src/parser.tr"
                Stmt* _trret24 = box_stmt(Stmt_make_SPass());
                _tr_str_release(_ta_name);
                return _trret24;
            }
            _tr_str_release(_ta_name);
        }
#line 1014 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("chan_select", 11LL)))) {
#line 1015 "src/parser.tr"
            Stmt* _trret25 = Parser_parse_chan_select_stmt(self);
            return _trret25;
        }
#line 1016 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("var", 3LL)))) {
#line 1023 "src/parser.tr"
            long long _var_save = self->pos;
#line 1024 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1025 "src/parser.tr"
            __auto_type _t1137 = Parser_peek(self);
            if (_t1137.tag == Token_Ident) {
                __auto_type _ = _t1137.data.Ident.name;
#line 1027 "src/parser.tr"
                Stmt* _trret26 = Parser_parse_assign_or_expr_stmt(self);
                return _trret26;
            } else if (1) {
                __auto_type _ = _t1137;
#line 1029 "src/parser.tr"
                self->pos = _var_save;
            }
        }
    } else if (1) {
        __auto_type _ = _t1135;
        /* pass */
    }
#line 1031 "src/parser.tr"
    return Parser_parse_assign_or_expr_stmt(self);
}

__attribute__((hot)) Stmt* Parser_parse_try_stmt(Parser* self) {
#line 1034 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1035 "src/parser.tr"
    __auto_type _t1138 = Parser_peek(self);
    if (_t1138.tag == Token_Colon) {
#line 1037 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1138;
#line 1039 "src/parser.tr"
        /* pass */
    }
#line 1040 "src/parser.tr"
    __auto_type try_body = Parser_parse_block(self);
#line 1041 "src/parser.tr"
    List_ptr* catches = (void*)List_ptr_new();
#line 1042 "src/parser.tr"
    while (({ __auto_type _ord_t1140 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1140.tag == Token_make_KwExcept().tag)); _wr; })) {
#line 1043 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1044 "src/parser.tr"
        AstType** err_type = (AstType**)(0LL);
#line 1045 "src/parser.tr"
        TrStr err_name = _tr_str_lit_len("", 0LL);
#line 1046 "src/parser.tr"
        if (({ __auto_type _ord_t1141 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1141.tag != Token_make_Colon().tag)); _wr; })) {
#line 1048 "src/parser.tr"
            bool is_bare_var = false;
#line 1049 "src/parser.tr"
            __auto_type _t1142 = Parser_peek(self);
            if (_t1142.tag == Token_Ident) {
                __auto_type _ = _t1142.data.Ident.name;
#line 1051 "src/parser.tr"
                long long save_pos = self->pos;
#line 1052 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1053 "src/parser.tr"
                if (({ __auto_type _ord_t1143 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1143.tag == Token_make_Colon().tag)); _wr; })) {
#line 1054 "src/parser.tr"
                    is_bare_var = true;
                }
#line 1055 "src/parser.tr"
                self->pos = save_pos;
            } else if (1) {
                __auto_type _ = _t1142;
#line 1057 "src/parser.tr"
                /* pass */
            }
#line 1058 "src/parser.tr"
            if (is_bare_var) {
#line 1059 "src/parser.tr"
                TrStr _strtmp_t1144 = Parser_consume_ident(self);
                _tr_str_release(err_name);
                err_name = _strtmp_t1144;
            } else {
#line 1061 "src/parser.tr"
                err_type = box_asttype(Parser_parse_type(self));
#line 1062 "src/parser.tr"
                if (({ __auto_type _ord_t1145 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1145.tag == Token_make_KwAs().tag)); _wr; })) {
#line 1063 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1064 "src/parser.tr"
                    TrStr _strtmp_t1146 = Parser_consume_ident(self);
                    _tr_str_release(err_name);
                    err_name = _strtmp_t1146;
                }
            }
        }
#line 1065 "src/parser.tr"
        __auto_type _t1147 = Parser_peek(self);
        if (_t1147.tag == Token_Colon) {
#line 1067 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1147;
#line 1069 "src/parser.tr"
            /* pass */
        }
#line 1070 "src/parser.tr"
        Block* body = Parser_parse_block(self);
#line 1071 "src/parser.tr"
        CatchClause* c = CatchClause_init(err_name, (Block**)(0LL));
#line 1072 "src/parser.tr"
        { /* unsafe block */
#line 1073 "src/parser.tr"
            Block** body_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1074 "src/parser.tr"
            (_TR_PTR_DEREF(body_ptr) = body);
#line 1075 "src/parser.tr"
            c->body = body_ptr;
        }
#line 1076 "src/parser.tr"
        c->err_type = err_type;
#line 1077 "src/parser.tr"
        { /* unsafe block */
#line 1078 "src/parser.tr"
            CatchClause** c_ptr = ((CatchClause**)_tr_c_calloc((size_t)(1LL), sizeof(CatchClause*)));
#line 1079 "src/parser.tr"
            (_TR_PTR_DEREF(c_ptr) = c);
#line 1080 "src/parser.tr"
            List_ptr_append(catches, c_ptr);
        }
        _tr_str_release(err_name);
    }
#line 1082 "src/parser.tr"
    Block* finally_b = Block_init();
#line 1083 "src/parser.tr"
    if (({ __auto_type _ord_t1148 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1148.tag == Token_make_KwFinally().tag)); _wr; })) {
#line 1084 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1085 "src/parser.tr"
        __auto_type _t1149 = Parser_peek(self);
        if (_t1149.tag == Token_Colon) {
#line 1087 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1149;
#line 1089 "src/parser.tr"
            /* pass */
        }
#line 1090 "src/parser.tr"
        finally_b = Parser_parse_block(self);
    } else if ((catches->len == 0LL)) {
#line 1092 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("'try' block has no 'except' or 'finally' clause", 47LL), _tr_str_lit_len("add 'except:' (or 'except Type as e:') after the try block, or a 'finally:' block.", 82LL));
    }
#line 1093 "src/parser.tr"
    Stmt* _trret27 = box_stmt(Stmt_ctor_STry(try_body, catches, finally_b));
    List_ptr_free(catches);
    return _trret27;
}

__attribute__((hot)) Stmt* Parser_parse_assert_stmt(Parser* self) {
#line 1096 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1097 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1098 "src/parser.tr"
    Expr* msg = (Expr*)(0LL);
#line 1099 "src/parser.tr"
    if (({ __auto_type _ord_t1150 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1150.tag == Token_make_Comma().tag)); _wr; })) {
#line 1100 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1101 "src/parser.tr"
        msg = Parser_parse_expr(self);
    }
#line 1102 "src/parser.tr"
    Parser_expect_newline(self);
#line 1103 "src/parser.tr"
    return box_stmt(Stmt_ctor_SAssert(cond, msg));
}

__attribute__((hot)) Stmt* Parser_parse_with_stmt(Parser* self) {
#line 1106 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1107 "src/parser.tr"
    List_ptr* items = (void*)List_ptr_new();
#line 1108 "src/parser.tr"
    List_TrStr* aliases = (void*)List_TrStr_new();
#line 1109 "src/parser.tr"
    bool going = true;
#line 1110 "src/parser.tr"
    while (going) {
#line 1111 "src/parser.tr"
        Expr* item_e = Parser_parse_expr(self);
#line 1112 "src/parser.tr"
        TrStr alias = _tr_str_lit_len("", 0LL);
#line 1114 "src/parser.tr"
        if ((((unsigned long long)(item_e)) != ((unsigned long long)(0LL)))) {
#line 1115 "src/parser.tr"
            __auto_type _t1153 = _TR_PTR_DEREF(item_e);
            if (_t1153.tag == Expr_ECast) {
                __auto_type cast_inner = _t1153.data.ECast.expr;
__auto_type cast_ty_ptr = _t1153.data.ECast.ty;
#line 1117 "src/parser.tr"
                if ((((unsigned long long)(cast_ty_ptr)) != ((unsigned long long)(0LL)))) {
#line 1118 "src/parser.tr"
                    TrStr _strtmp_t1154 = _tr_str_retain(_TR_PTR_DEREF(cast_ty_ptr)->name);
                    _tr_str_release(alias);
                    alias = _strtmp_t1154;
                }
#line 1119 "src/parser.tr"
                item_e = cast_inner;
            } else if (1) {
                __auto_type _ = _t1153;
                /* pass */
            }
        }
#line 1121 "src/parser.tr"
        List_ptr_append(items, item_e);
#line 1122 "src/parser.tr"
        List_TrStr_append(aliases, alias);
#line 1123 "src/parser.tr"
        if (({ __auto_type _ord_t1155 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1155.tag == Token_make_Comma().tag)); _wr; })) {
#line 1124 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 1126 "src/parser.tr"
            going = false;
        }
        _tr_str_release(alias);
    }
#line 1127 "src/parser.tr"
    __auto_type _t1156 = Parser_peek(self);
    if (_t1156.tag == Token_Colon) {
#line 1129 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1156;
#line 1131 "src/parser.tr"
        /* pass */
    }
#line 1132 "src/parser.tr"
    Block* body = Parser_parse_block(self);
#line 1133 "src/parser.tr"
    Stmt* _trret28 = box_stmt(Stmt_ctor_SWith(items, aliases, body));
    List_TrStr_free(aliases);
    List_ptr_free(items);
    return _trret28;
}

__attribute__((hot)) Stmt* Parser_parse_asm_stmt(Parser* self) {
#line 1136 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1137 "src/parser.tr"
    __auto_type _t1157 = Parser_peek(self);
    if (_t1157.tag == Token_LParen) {
#line 1139 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1157;
#line 1141 "src/parser.tr"
        /* pass */
    }
#line 1142 "src/parser.tr"
    List_TrStr* parts = (void*)List_TrStr_new();
#line 1144 "src/parser.tr"
    bool reading = true;
#line 1145 "src/parser.tr"
    while (reading) {
#line 1146 "src/parser.tr"
        __auto_type _t1159 = Parser_peek(self);
        if (_t1159.tag == Token_StrLit) {
            __auto_type s = _t1159.data.StrLit.val;
#line 1148 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1149 "src/parser.tr"
            List_TrStr_append(parts, s);
#line 1150 "src/parser.tr"
            __auto_type _t1160 = Parser_peek(self);
            if (_t1160.tag == Token_Comma) {
#line 1152 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1160;
                reading = false;
            }
        } else if (1) {
            __auto_type _ = _t1159;
            reading = false;
        }
    }
#line 1155 "src/parser.tr"
    __auto_type _t1161 = Parser_peek(self);
    if (_t1161.tag == Token_RParen) {
#line 1157 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1161;
#line 1159 "src/parser.tr"
        /* pass */
    }
#line 1160 "src/parser.tr"
    Parser_expect_newline(self);
#line 1161 "src/parser.tr"
    TrStr code = _tr_str_lit_len("", 0LL);
#line 1162 "src/parser.tr"
    TrStr outs = _tr_str_lit_len("", 0LL);
#line 1163 "src/parser.tr"
    TrStr ins = _tr_str_lit_len("", 0LL);
#line 1164 "src/parser.tr"
    TrStr clob = _tr_str_lit_len("", 0LL);
#line 1165 "src/parser.tr"
    if ((parts->len > 0LL)) {
#line 1165 "src/parser.tr"
        TrStr _strtmp_t1162 = List_TrStr_get(parts, 0LL);
        _tr_str_release(code);
        code = _strtmp_t1162;
    }
#line 1166 "src/parser.tr"
    if ((parts->len > 1LL)) {
#line 1166 "src/parser.tr"
        TrStr _strtmp_t1163 = List_TrStr_get(parts, 1LL);
        _tr_str_release(outs);
        outs = _strtmp_t1163;
    }
#line 1167 "src/parser.tr"
    if ((parts->len > 2LL)) {
#line 1167 "src/parser.tr"
        TrStr _strtmp_t1164 = List_TrStr_get(parts, 2LL);
        _tr_str_release(ins);
        ins = _strtmp_t1164;
    }
#line 1168 "src/parser.tr"
    if ((parts->len > 3LL)) {
#line 1168 "src/parser.tr"
        TrStr _strtmp_t1165 = List_TrStr_get(parts, 3LL);
        _tr_str_release(clob);
        clob = _strtmp_t1165;
    }
#line 1169 "src/parser.tr"
    Stmt* _trret29 = box_stmt(Stmt_ctor_SAsm(code, outs, ins, clob));
    List_TrStr_free(parts);
    _tr_str_release(code);
    _tr_str_release(outs);
    _tr_str_release(ins);
    _tr_str_release(clob);
    return _trret29;
}

__attribute__((hot)) Stmt* Parser_parse_spawn_stmt(Parser* self) {
#line 1172 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1173 "src/parser.tr"
    __auto_type e = Parser_parse_expr(self);
#line 1174 "src/parser.tr"
    Parser_expect_newline(self);
#line 1175 "src/parser.tr"
    return box_stmt(Stmt_ctor_SSpawn(e));
}

__attribute__((hot)) Stmt* Parser_parse_taskgroup_stmt(Parser* self) {
#line 1178 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1179 "src/parser.tr"
    __auto_type _t1166 = Parser_peek(self);
    if (_t1166.tag == Token_Colon) {
#line 1181 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1166;
#line 1183 "src/parser.tr"
        /* pass */
    }
#line 1184 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1185 "src/parser.tr"
    Stmt* _trret30 = box_stmt(Stmt_ctor_STaskGroup(body));
    return _trret30;
}

__attribute__((hot)) Stmt* Parser_parse_chan_select_stmt(Parser* self) {
#line 1193 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1194 "src/parser.tr"
    if (({ __auto_type _ord_t1167 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1167.tag == Token_make_Colon().tag)); _wr; })) {
#line 1194 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1195 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1196 "src/parser.tr"
    if (({ __auto_type _ord_t1168 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1168.tag == Token_make_Indent().tag)); _wr; })) {
#line 1196 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1197 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1198 "src/parser.tr"
    List_ptr* cases = (void*)List_ptr_new();
#line 1199 "src/parser.tr"
    bool going = true;
#line 1200 "src/parser.tr"
    while (going) {
#line 1201 "src/parser.tr"
        __auto_type _t1170 = Parser_peek(self);
        if (_t1170.tag == Token_KwCase) {
#line 1203 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1205 "src/parser.tr"
            long long arm_kind = (-1LL);
#line 1206 "src/parser.tr"
            TrStr var_nm = _tr_str_lit_len("", 0LL);
#line 1207 "src/parser.tr"
            Expr* chan_e = (Expr*)(0LL);
#line 1208 "src/parser.tr"
            Expr* val_e = (Expr*)(0LL);
#line 1209 "src/parser.tr"
            Expr* timeout_e = (Expr*)(0LL);
#line 1211 "src/parser.tr"
            __auto_type _t1171 = Parser_peek(self);
            if (_t1171.tag == Token_Ident) {
                __auto_type arm_nm = _t1171.data.Ident.name;
#line 1213 "src/parser.tr"
                if (_tr_str_eqv((arm_nm), (_tr_str_lit_len("default", 7LL)))) {
#line 1214 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1215 "src/parser.tr"
                    if (({ __auto_type _ord_t1172 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1172.tag == Token_make_Colon().tag)); _wr; })) {
#line 1215 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1216 "src/parser.tr"
                    arm_kind = 3LL;
                } else if (_tr_str_eqv((arm_nm), (_tr_str_lit_len("timeout", 7LL)))) {
#line 1219 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1220 "src/parser.tr"
                    if (({ __auto_type _ord_t1173 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1173.tag == Token_make_LParen().tag)); _wr; })) {
#line 1220 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1221 "src/parser.tr"
                    timeout_e = Parser_parse_expr(self);
#line 1222 "src/parser.tr"
                    if (({ __auto_type _ord_t1174 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1174.tag == Token_make_RParen().tag)); _wr; })) {
#line 1222 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1223 "src/parser.tr"
                    if (({ __auto_type _ord_t1175 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1175.tag == Token_make_Colon().tag)); _wr; })) {
#line 1223 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1224 "src/parser.tr"
                    arm_kind = 2LL;
                } else {
#line 1228 "src/parser.tr"
                    long long saved = self->pos;
#line 1229 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1230 "src/parser.tr"
                    __auto_type _t1176 = Parser_peek(self);
                    if (_t1176.tag == Token_Eq) {
#line 1233 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 1234 "src/parser.tr"
                        chan_e = Parser_parse_expr(self);
#line 1235 "src/parser.tr"
                        if (({ __auto_type _ord_t1177 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1177.tag == Token_make_Colon().tag)); _wr; })) {
#line 1235 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
                        }
#line 1236 "src/parser.tr"
                        TrStr _strtmp_t1178 = _tr_str_retain(arm_nm);
                        _tr_str_release(var_nm);
                        var_nm = _strtmp_t1178;
#line 1237 "src/parser.tr"
                        arm_kind = 0LL;
                    } else if (1) {
                        __auto_type _ = _t1176;
#line 1240 "src/parser.tr"
                        self->pos = saved;
#line 1241 "src/parser.tr"
                        chan_e = Parser_parse_expr(self);
#line 1242 "src/parser.tr"
                        if (({ __auto_type _ord_t1179 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1179.tag == Token_make_Colon().tag)); _wr; })) {
#line 1242 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
                        }
#line 1243 "src/parser.tr"
                        arm_kind = 1LL;
                    }
                }
            } else if (1) {
                __auto_type _ = _t1171;
#line 1246 "src/parser.tr"
                chan_e = Parser_parse_expr(self);
#line 1247 "src/parser.tr"
                if (({ __auto_type _ord_t1180 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1180.tag == Token_make_Colon().tag)); _wr; })) {
#line 1247 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 1248 "src/parser.tr"
                arm_kind = 1LL;
            }
#line 1249 "src/parser.tr"
            Block* arm_body = Parser_parse_block(self);
#line 1250 "src/parser.tr"
            { /* unsafe block */
#line 1251 "src/parser.tr"
                ChanSelectArm** arm_p = ((ChanSelectArm**)_tr_c_calloc((size_t)(1LL), sizeof(ChanSelectArm*)));
#line 1252 "src/parser.tr"
                if ((arm_kind == 0LL)) {
#line 1253 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_recv(chan_e, var_nm, arm_body));
                } else if ((arm_kind == 1LL)) {
#line 1255 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_send(chan_e, (Expr*)(0LL), arm_body));
                } else if ((arm_kind == 2LL)) {
#line 1257 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_timeout(timeout_e, arm_body));
                } else {
#line 1259 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_default(arm_body));
                }
#line 1260 "src/parser.tr"
                List_ptr_append(cases, arm_p);
            }
            _tr_str_release(var_nm);
        } else if ((_t1170.tag == Token_Dedent || _t1170.tag == Token_Eof)) {
#line 1262 "src/parser.tr"
            going = false;
        } else if (_t1170.tag == Token_Newline) {
#line 1264 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1170;
#line 1266 "src/parser.tr"
            going = false;
        }
    }
#line 1267 "src/parser.tr"
    if (({ __auto_type _ord_t1181 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1181.tag == Token_make_Dedent().tag)); _wr; })) {
#line 1267 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1268 "src/parser.tr"
    { Stmt* _pr_ret_t1182 = (box_stmt(Stmt_ctor_SChanSelect(cases))); _tr_drop_val((void*)(cases), ({ static const _TrDropDesc _tdd_t1169 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1169; })); return _pr_ret_t1182; }
}

__attribute__((hot)) Stmt* Parser_parse_gpu_stmt(Parser* self) {
#line 1271 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1272 "src/parser.tr"
    __auto_type _t1183 = Parser_peek(self);
    if (_t1183.tag == Token_Colon) {
#line 1274 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1183;
#line 1276 "src/parser.tr"
        /* pass */
    }
#line 1277 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1278 "src/parser.tr"
    Stmt* _trret31 = box_stmt(Stmt_ctor_SGpuBlock(body));
    return _trret31;
}

__attribute__((hot)) Stmt* Parser_parse_let_stmt(Parser* self, bool is_mut) {
#line 1281 "src/parser.tr"
    if (is_mut) {
#line 1282 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1284 "src/parser.tr"
    if (({ __auto_type _ord_t1184 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1184.tag == Token_make_LParen().tag)); _wr; })) {
#line 1285 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1286 "src/parser.tr"
        List_TrStr* pnames = (void*)List_TrStr_new();
#line 1287 "src/parser.tr"
        ({ TrStr _at_t1186 = (Parser_consume_ident(self)); List_TrStr_append(pnames, _at_t1186); _tr_str_release(_at_t1186); });
#line 1288 "src/parser.tr"
        while (({ __auto_type _ord_t1187 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1187.tag == Token_make_Comma().tag)); _wr; })) {
#line 1289 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1290 "src/parser.tr"
            if (({ __auto_type _ord_t1188 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1188.tag == Token_make_RParen().tag)); _wr; })) {
#line 1290 "src/parser.tr"
                break;
            }
#line 1291 "src/parser.tr"
            ({ TrStr _at_t1189 = (Parser_consume_ident(self)); List_TrStr_append(pnames, _at_t1189); _tr_str_release(_at_t1189); });
        }
#line 1292 "src/parser.tr"
        if (({ __auto_type _ord_t1190 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1190.tag == Token_make_RParen().tag)); _wr; })) {
#line 1292 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1293 "src/parser.tr"
        if (({ __auto_type _ord_t1191 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1191.tag == Token_make_Eq().tag)); _wr; })) {
#line 1293 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1294 "src/parser.tr"
        Expr* pval = Parser_parse_expr(self);
#line 1295 "src/parser.tr"
        Parser_expect_newline(self);
#line 1296 "src/parser.tr"
        Stmt* _trret32 = box_stmt(Stmt_ctor_SMultiLet(pnames, is_mut, pval));
        List_TrStr_free(pnames);
        return _trret32;
    }
#line 1297 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1299 "src/parser.tr"
    if (({ __auto_type _ord_t1192 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1192.tag == Token_make_Comma().tag)); _wr; })) {
#line 1300 "src/parser.tr"
        List_TrStr* names = (void*)List_TrStr_new();
#line 1301 "src/parser.tr"
        List_TrStr_append(names, name);
#line 1302 "src/parser.tr"
        while (({ __auto_type _ord_t1194 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1194.tag == Token_make_Comma().tag)); _wr; })) {
#line 1303 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1304 "src/parser.tr"
            ({ TrStr _at_t1195 = (Parser_consume_ident(self)); List_TrStr_append(names, _at_t1195); _tr_str_release(_at_t1195); });
        }
#line 1305 "src/parser.tr"
        __auto_type _t1196 = Parser_peek(self);
        if (_t1196.tag == Token_Eq) {
#line 1307 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1196;
#line 1309 "src/parser.tr"
            /* pass */
        }
#line 1310 "src/parser.tr"
        Expr* val_ptr = Parser_parse_expr(self);
#line 1311 "src/parser.tr"
        Parser_expect_newline(self);
#line 1312 "src/parser.tr"
        Stmt* _trret33 = box_stmt(Stmt_ctor_SMultiLet(names, is_mut, val_ptr));
        _tr_str_release(name);
        List_TrStr_free(names);
        return _trret33;
    }
#line 1313 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1314 "src/parser.tr"
    __auto_type _t1197 = Parser_peek(self);
    if (_t1197.tag == Token_Colon) {
#line 1316 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1317 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1318 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1197;
#line 1320 "src/parser.tr"
        /* pass */
    }
#line 1321 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1322 "src/parser.tr"
    __auto_type _t1198 = Parser_peek(self);
    if (_t1198.tag == Token_Eq) {
#line 1324 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1325 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1198;
#line 1327 "src/parser.tr"
        /* pass */
    }
#line 1328 "src/parser.tr"
    if (((((unsigned long long)(ty_ptr)) == ((unsigned long long)(0LL))) && (((unsigned long long)(val_ptr)) == ((unsigned long long)(0LL))))) {
#line 1329 "src/parser.tr"
        ({ TrStr _at_t1199 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("variable '", 10LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' has neither a type nor an initial value", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1200 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'mut ", 11LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": Type' or 'mut ", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = value'.", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_prev(self, _at_t1199, _at_t1200); _tr_str_release(_at_t1199); _tr_str_release(_at_t1200); });
    }
#line 1330 "src/parser.tr"
    Parser_expect_newline(self);
#line 1331 "src/parser.tr"
    Stmt* _trret34 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Own(), is_mut, false, false, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret34;
}

__attribute__((hot)) Stmt* Parser_parse_shared_let_stmt(Parser* self) {
#line 1334 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1335 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1336 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1337 "src/parser.tr"
    __auto_type _t1201 = Parser_peek(self);
    if (_t1201.tag == Token_Colon) {
#line 1339 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1340 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1341 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1201;
#line 1343 "src/parser.tr"
        /* pass */
    }
#line 1344 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1345 "src/parser.tr"
    __auto_type _t1202 = Parser_peek(self);
    if (_t1202.tag == Token_Eq) {
#line 1347 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1348 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1202;
#line 1350 "src/parser.tr"
        /* pass */
    }
#line 1351 "src/parser.tr"
    Parser_expect_newline(self);
#line 1352 "src/parser.tr"
    Stmt* _trret35 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Shared(), true, false, true, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret35;
}

__attribute__((hot)) Stmt* Parser_parse_const_let_stmt(Parser* self) {
#line 1355 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1356 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1357 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1358 "src/parser.tr"
    __auto_type _t1203 = Parser_peek(self);
    if (_t1203.tag == Token_Colon) {
#line 1360 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1361 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1362 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1203;
#line 1364 "src/parser.tr"
        /* pass */
    }
#line 1365 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1366 "src/parser.tr"
    __auto_type _t1204 = Parser_peek(self);
    if (_t1204.tag == Token_Eq) {
#line 1368 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1369 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1204;
#line 1371 "src/parser.tr"
        /* pass */
    }
#line 1372 "src/parser.tr"
    Parser_expect_newline(self);
#line 1373 "src/parser.tr"
    Stmt* _trret36 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Own(), false, true, false, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret36;
}

__attribute__((hot)) void Parser_require_colon_after_cond(Parser* self, TrStr kw) {
#line 1377 "src/parser.tr"
    long long _cc_ln = Parser_cur_line(self);
#line 1378 "src/parser.tr"
    if (((self->pos > 0LL) && ((self->pos - 1LL) < self->lines->len))) {
#line 1378 "src/parser.tr"
        _cc_ln = List_i64_get(self->lines, (self->pos - 1LL));
    }
#line 1379 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1380 "src/parser.tr"
    __auto_type _t1205 = Parser_peek(self);
    if (_t1205.tag == Token_Colon) {
#line 1382 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1205;
#line 1384 "src/parser.tr"
        ({ TrStr _at_t1206 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after the condition of '", 37LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1207 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write '", 7LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" condition:' followed by an indented block.", 43LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, _cc_ln, 0LL, _at_t1206, _at_t1207); _tr_str_release(_at_t1206); _tr_str_release(_at_t1207); });
    }
}

__attribute__((hot)) Stmt* Parser_parse_if_stmt(Parser* self) {
#line 1387 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1388 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1389 "src/parser.tr"
    Parser_require_colon_after_cond(self, _tr_str_lit_len("if", 2LL));
#line 1390 "src/parser.tr"
    __auto_type then_b = Parser_parse_block(self);
#line 1391 "src/parser.tr"
    List_ptr* elifs = (void*)List_ptr_new();
#line 1392 "src/parser.tr"
    Block* else_b = Block_init();
#line 1393 "src/parser.tr"
    bool going = true;
#line 1394 "src/parser.tr"
    while (going) {
#line 1395 "src/parser.tr"
        going = false;
#line 1396 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1397 "src/parser.tr"
        __auto_type _t1210 = Parser_peek(self);
        if (_t1210.tag == Token_KwElif) {
#line 1399 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1400 "src/parser.tr"
            __auto_type ec = Parser_parse_expr(self);
#line 1401 "src/parser.tr"
            Parser_require_colon_after_cond(self, _tr_str_lit_len("elif", 4LL));
#line 1402 "src/parser.tr"
            __auto_type eb = Parser_parse_block(self);
#line 1403 "src/parser.tr"
            { /* unsafe block */
#line 1404 "src/parser.tr"
                Block** eb_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1405 "src/parser.tr"
                (_TR_PTR_DEREF(eb_ptr) = eb);
#line 1406 "src/parser.tr"
                List_ptr_append(elifs, ElifClause_init(ec, eb_ptr));
            }
#line 1407 "src/parser.tr"
            going = true;
        } else if (_t1210.tag == Token_KwElse) {
#line 1409 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1410 "src/parser.tr"
            Parser_skip_newlines(self);
#line 1411 "src/parser.tr"
            __auto_type _t1211 = Parser_peek(self);
            if (_t1211.tag == Token_Colon) {
#line 1413 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1211;
#line 1415 "src/parser.tr"
                /* pass */
            }
#line 1416 "src/parser.tr"
            else_b = Parser_parse_block(self);
        } else if (1) {
            __auto_type _ = _t1210;
#line 1418 "src/parser.tr"
            /* pass */
        }
    }
#line 1419 "src/parser.tr"
    Stmt* _trret37 = box_stmt(Stmt_ctor_SIf(cond, then_b, elifs, else_b));
    List_ptr_free_obj(elifs, _trdrop_ElifClause);
    return _trret37;
}

__attribute__((hot)) Stmt* Parser_parse_while_stmt(Parser* self) {
#line 1422 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1423 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1424 "src/parser.tr"
    Parser_require_colon_after_cond(self, _tr_str_lit_len("while", 5LL));
#line 1425 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1426 "src/parser.tr"
    Stmt* _trret38 = ({ List_ptr* _act_t1214 = ((void*)List_ptr_new()); __auto_type _wr = (box_stmt(Stmt_ctor_SWhile(cond, body, _act_t1214))); _tr_drop_val((void*)_act_t1214, ({ static const _TrDropDesc _tdd_t1215 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1216 = {_TR_DK_LIST_PTR, &_tdd_t1215, 0}; &_tdd_t1216; })); _wr; });
    return _trret38;
}

__attribute__((hot)) Stmt* Parser_parse_loop_stmt(Parser* self) {
#line 1430 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1431 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1432 "src/parser.tr"
    if (({ __auto_type _ord_t1217 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1217.tag == Token_make_Colon().tag)); _wr; })) {
#line 1432 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1433 "src/parser.tr"
    Block* body = Parser_parse_block(self);
#line 1434 "src/parser.tr"
    Stmt* _trret39 = ({ __auto_type _ord_t1218 = (box_expr(Expr_ctor_ELitBool(true))); __auto_type _ordc_t1220 = ((void*)List_ptr_new()); List_ptr* _act_t1223 = (_ordc_t1220); __auto_type _wr = (box_stmt(Stmt_ctor_SWhile(_ord_t1218, body, _act_t1223))); _tr_drop_val((void*)_act_t1223, ({ static const _TrDropDesc _tdd_t1224 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1225 = {_TR_DK_LIST_PTR, &_tdd_t1224, 0}; &_tdd_t1225; })); _wr; });
    return _trret39;
}

__attribute__((hot)) Stmt* Parser_parse_for_stmt(Parser* self) {
#line 1437 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1440 "src/parser.tr"
    bool for_is_ref = false;
#line 1441 "src/parser.tr"
    if (({ __auto_type _ord_t1226 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1226.tag == Token_make_KwMut().tag)); _wr; })) {
#line 1442 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1443 "src/parser.tr"
        TrStr _mr = Parser_consume_ident(self);
#line 1444 "src/parser.tr"
        for_is_ref = true;
        _tr_str_release(_mr);
    }
#line 1445 "src/parser.tr"
    TrStr var = Parser_consume_ident(self);
#line 1446 "src/parser.tr"
    if (((!for_is_ref) && _tr_str_eqv((var), (_tr_str_lit_len("ref", 3LL))))) {
#line 1447 "src/parser.tr"
        __auto_type _t1227 = Parser_peek(self);
        if (_t1227.tag == Token_KwIn) {
            /* pass */
        } else if (_t1227.tag == Token_Comma) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1227;
#line 1451 "src/parser.tr"
            for_is_ref = true;
#line 1452 "src/parser.tr"
            TrStr _strtmp_t1228 = Parser_consume_ident(self);
            _tr_str_release(var);
            var = _strtmp_t1228;
        }
    }
#line 1454 "src/parser.tr"
    if (({ __auto_type _ord_t1229 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1229.tag == Token_make_Comma().tag)); _wr; })) {
#line 1455 "src/parser.tr"
        List_TrStr* unpack_vars = (void*)List_TrStr_new();
#line 1456 "src/parser.tr"
        List_TrStr_append(unpack_vars, var);
#line 1457 "src/parser.tr"
        while (({ __auto_type _ord_t1231 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1231.tag == Token_make_Comma().tag)); _wr; })) {
#line 1458 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1459 "src/parser.tr"
            ({ TrStr _at_t1232 = (Parser_consume_ident(self)); List_TrStr_append(unpack_vars, _at_t1232); _tr_str_release(_at_t1232); });
        }
#line 1460 "src/parser.tr"
        if (({ __auto_type _ord_t1233 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1233.tag == Token_make_KwIn().tag)); _wr; })) {
#line 1460 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1461 "src/parser.tr"
        Expr* fu_iter = Parser_parse_expr(self);
#line 1462 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1463 "src/parser.tr"
        if (({ __auto_type _ord_t1234 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1234.tag == Token_make_Colon().tag)); _wr; })) {
#line 1463 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1464 "src/parser.tr"
        Block* fu_body = Parser_parse_block(self);
#line 1465 "src/parser.tr"
        Stmt* _trret40 = box_stmt(Stmt_ctor_SForUnpack(unpack_vars, fu_iter, fu_body));
        _tr_str_release(var);
        List_TrStr_free(unpack_vars);
        return _trret40;
    }
#line 1466 "src/parser.tr"
    __auto_type _t1235 = Parser_peek(self);
    if (_t1235.tag == Token_KwIn) {
#line 1468 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1235;
#line 1470 "src/parser.tr"
        /* pass */
    }
#line 1471 "src/parser.tr"
    __auto_type iter_e = Parser_parse_expr(self);
#line 1472 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1473 "src/parser.tr"
    __auto_type _t1236 = Parser_peek(self);
    if (_t1236.tag == Token_Colon) {
#line 1475 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1236;
#line 1477 "src/parser.tr"
        /* pass */
    }
#line 1478 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1479 "src/parser.tr"
    Stmt* _trret41 = ({ List_ptr* _act_t1239 = ((void*)List_ptr_new()); __auto_type _wr = (box_stmt(Stmt_ctor_SFor(var, iter_e, body, _act_t1239, for_is_ref))); _tr_drop_val((void*)_act_t1239, ({ static const _TrDropDesc _tdd_t1240 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1241 = {_TR_DK_LIST_PTR, &_tdd_t1240, 0}; &_tdd_t1241; })); _wr; });
    _tr_str_release(var);
    return _trret41;
}

__attribute__((hot)) Stmt* Parser_parse_match_stmt(Parser* self) {
#line 1482 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1483 "src/parser.tr"
    __auto_type subj = Parser_parse_expr(self);
#line 1484 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1485 "src/parser.tr"
    __auto_type _t1242 = Parser_peek(self);
    if (_t1242.tag == Token_Colon) {
#line 1487 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1242;
#line 1489 "src/parser.tr"
        /* pass */
    }
#line 1490 "src/parser.tr"
    List_ptr* arms = Parser_parse_match_arms(self);
#line 1491 "src/parser.tr"
    Stmt* _trret42 = box_stmt(Stmt_ctor_SMatch(subj, arms));
    List_ptr_free_obj(arms, _trdrop_MatchArm);
    return _trret42;
}

__attribute__((hot)) List_ptr* Parser_parse_match_arms(Parser* self) {
#line 1496 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1497 "src/parser.tr"
    __auto_type _t1245 = Parser_peek(self);
    if (_t1245.tag == Token_Indent) {
#line 1499 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1245;
#line 1501 "src/parser.tr"
        /* pass */
    }
#line 1502 "src/parser.tr"
    List_ptr* arms = (void*)List_ptr_new();
#line 1503 "src/parser.tr"
    bool going = true;
#line 1504 "src/parser.tr"
    while (going) {
#line 1505 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1506 "src/parser.tr"
        __auto_type _t1246 = Parser_peek(self);
        if ((_t1246.tag == Token_Dedent || _t1246.tag == Token_Eof || _t1246.tag == Token_RParen || _t1246.tag == Token_RBracket || _t1246.tag == Token_RBrace)) {
#line 1511 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1246;
#line 1513 "src/parser.tr"
            /* pass */
        }
#line 1514 "src/parser.tr"
        if (going) {
#line 1515 "src/parser.tr"
            Pattern pat = Parser_parse_pattern(self);
#line 1516 "src/parser.tr"
            if (({ __auto_type _ord_t1247 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1247.tag == Token_make_Pipe().tag)); _wr; })) {
#line 1517 "src/parser.tr"
                List_Pattern* or_pats = (void*)List_Pattern_new();
#line 1518 "src/parser.tr"
                List_Pattern_append(or_pats, pat);
#line 1519 "src/parser.tr"
                while (({ __auto_type _ord_t1248 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1248.tag == Token_make_Pipe().tag)); _wr; })) {
#line 1520 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1521 "src/parser.tr"
                    List_Pattern_append(or_pats, Parser_parse_pattern(self));
                }
#line 1522 "src/parser.tr"
                pat = Pattern_ctor_POr(or_pats);
                List_Pattern_free(or_pats);
            }
#line 1524 "src/parser.tr"
            Expr* guard_expr = (Expr*)(0LL);
#line 1525 "src/parser.tr"
            if (({ __auto_type _ord_t1249 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1249.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1526 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1527 "src/parser.tr"
                guard_expr = Parser_parse_expr(self);
            }
#line 1528 "src/parser.tr"
            __auto_type _t1250 = Parser_peek(self);
            if (_t1250.tag == Token_Colon) {
#line 1530 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1250;
#line 1532 "src/parser.tr"
                /* pass */
            }
#line 1533 "src/parser.tr"
            Block* arm_block = Block_init();
#line 1534 "src/parser.tr"
            bool is_block_arm = false;
#line 1535 "src/parser.tr"
            __auto_type _t1251 = Parser_peek(self);
            if ((_t1251.tag == Token_Newline || _t1251.tag == Token_Indent)) {
#line 1537 "src/parser.tr"
                arm_block = Parser_parse_block(self);
#line 1538 "src/parser.tr"
                is_block_arm = true;
            } else if (1) {
                __auto_type _ = _t1251;
#line 1540 "src/parser.tr"
                /* pass */
            }
#line 1541 "src/parser.tr"
            if ((!is_block_arm)) {
#line 1542 "src/parser.tr"
                Block_push(arm_block, Parser_parse_stmt(self));
            }
#line 1543 "src/parser.tr"
            Block** ab_ptr = (Block**)(0LL);
#line 1544 "src/parser.tr"
            { /* unsafe block */
#line 1545 "src/parser.tr"
                ab_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1546 "src/parser.tr"
                (_TR_PTR_DEREF(ab_ptr) = arm_block);
            }
#line 1547 "src/parser.tr"
            MatchArm* new_arm = MatchArm_init(pat, ab_ptr);
#line 1548 "src/parser.tr"
            new_arm->guard = guard_expr;
#line 1549 "src/parser.tr"
            List_ptr_append(arms, _tr_obj_retain(new_arm));
            _tr_obj_release(new_arm, _trdrop_MatchArm);
        }
    }
#line 1550 "src/parser.tr"
    __auto_type _t1252 = Parser_peek(self);
    if (_t1252.tag == Token_Dedent) {
#line 1552 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1252;
#line 1554 "src/parser.tr"
        /* pass */
    }
#line 1555 "src/parser.tr"
    return arms;
}

__attribute__((hot)) Pattern Parser_parse_pattern(Parser* self) {
#line 1558 "src/parser.tr"
    __auto_type _t1253 = Parser_peek(self);
    if (_t1253.tag == Token_KwCase) {
#line 1560 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1253;
#line 1562 "src/parser.tr"
        /* pass */
    }
#line 1563 "src/parser.tr"
    __auto_type _t1254 = Parser_peek(self);
    if (_t1254.tag == Token_Ident) {
        __auto_type type_name = _t1254.data.Ident.name;
#line 1565 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1566 "src/parser.tr"
        __auto_type _t1255 = Parser_peek(self);
        if (_t1255.tag == Token_Dot) {
#line 1568 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1569 "src/parser.tr"
            TrStr variant = Parser_consume_ident(self);
#line 1570 "src/parser.tr"
            __auto_type _t1256 = Parser_peek(self);
            if (_t1256.tag == Token_LParen) {
#line 1572 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1573 "src/parser.tr"
                List_TrStr* fields = (void*)List_TrStr_new();
#line 1574 "src/parser.tr"
                List_Pattern* subs = (void*)List_Pattern_new();
#line 1575 "src/parser.tr"
                bool nested = false;
#line 1576 "src/parser.tr"
                while ((({ __auto_type _ord_t1258 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1258.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1259 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1259.tag != Token_make_Eof().tag)); _wr; }))) {
#line 1577 "src/parser.tr"
                    long long sp_start = self->pos;
#line 1578 "src/parser.tr"
                    Pattern sp = Parser_parse_sub_pattern(self);
#line 1579 "src/parser.tr"
                    if ((self->pos == sp_start)) {
#line 1581 "src/parser.tr"
                        Parser_emit_diag(self, _tr_str_lit_len("unexpected token in a variant pattern", 37LL), _tr_str_lit_len("a payload position takes a name to bind, `_`, a literal or a nested variant pattern, e.g. `case Result.Err(m):`.", 112LL));
#line 1582 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 1584 "src/parser.tr"
                        __auto_type _t1260 = sp;
                        if (_t1260.tag == Pattern_PBind) {
                            __auto_type fname = _t1260.data.PBind.name;
                            List_TrStr_append(fields, fname);
                        } else if (1) {
                            __auto_type _ = _t1260;
#line 1587 "src/parser.tr"
                            nested = true;
#line 1588 "src/parser.tr"
                            List_TrStr_append(fields, _tr_str_lit_len("_", 1LL));
                        }
#line 1589 "src/parser.tr"
                        List_Pattern_append(subs, sp);
                    }
#line 1590 "src/parser.tr"
                    if (({ __auto_type _ord_t1261 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1261.tag == Token_make_Comma().tag)); _wr; })) {
#line 1591 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
                }
#line 1592 "src/parser.tr"
                if (({ __auto_type _ord_t1262 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1262.tag == Token_make_RParen().tag)); _wr; })) {
#line 1593 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 1594 "src/parser.tr"
                if (nested) {
#line 1595 "src/parser.tr"
                    List_TrStr_free(fields);
                    return Pattern_ctor_PVariantNested(type_name, variant, subs);
                }
#line 1596 "src/parser.tr"
                if ((fields->len == 1LL)) {
#line 1597 "src/parser.tr"
                    return ({ TrStr _at_t1263 = (List_TrStr_get(fields, 0LL)); __auto_type _wr = (Pattern_ctor_PVariantBind(type_name, variant, _at_t1263)); _tr_str_release(_at_t1263); _wr; });
                }
#line 1598 "src/parser.tr"
                return Pattern_ctor_PVariantBindMany(type_name, variant, fields);
            } else if (1) {
                __auto_type _ = _t1256;
#line 1600 "src/parser.tr"
                /* pass */
            }
#line 1601 "src/parser.tr"
            return Pattern_ctor_PVariant(type_name, variant);
        } else if (1) {
            __auto_type _ = _t1255;
#line 1603 "src/parser.tr"
            /* pass */
        }
#line 1604 "src/parser.tr"
        return Pattern_ctor_PBind(type_name);
    } else if (_t1254.tag == Token_IntLit) {
        __auto_type v = _t1254.data.IntLit.val;
#line 1606 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1607 "src/parser.tr"
        return Pattern_ctor_PLitInt(v);
    } else if (_t1254.tag == Token_KwTrue) {
#line 1609 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1610 "src/parser.tr"
        return Pattern_ctor_PLitBool(true);
    } else if (_t1254.tag == Token_KwFalse) {
#line 1612 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1613 "src/parser.tr"
        return Pattern_ctor_PLitBool(false);
    } else if (_t1254.tag == Token_StrLit) {
        __auto_type s = _t1254.data.StrLit.val;
__auto_type blen = _t1254.data.StrLit.blen;
#line 1615 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1616 "src/parser.tr"
        return Pattern_ctor_PLitStr(s, blen);
    } else if (1) {
        __auto_type _ = _t1254;
#line 1618 "src/parser.tr"
        /* pass */
    }
#line 1619 "src/parser.tr"
    return Pattern_make_PWild();
}

__attribute__((hot)) Pattern Parser_parse_sub_pattern(Parser* self) {
#line 1625 "src/parser.tr"
    __auto_type _t1264 = Parser_peek(self);
    if (_t1264.tag == Token_Ident) {
        __auto_type _ = _t1264.data.Ident.name;
#line 1627 "src/parser.tr"
        if ((((self->pos + 1LL) < self->tokens->len) && ({ __auto_type _ord_t1265 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1265.tag == Token_make_Dot().tag)); _wr; }))) {
#line 1628 "src/parser.tr"
            return Parser_parse_pattern(self);
        }
#line 1629 "src/parser.tr"
        TrStr nm = Parser_consume_ident(self);
#line 1630 "src/parser.tr"
        return Pattern_ctor_PBind(nm);
    } else if (_t1264.tag == Token_Minus) {
#line 1632 "src/parser.tr"
        if (((self->pos + 1LL) < self->tokens->len)) {
#line 1633 "src/parser.tr"
            __auto_type _t1266 = List_Token_get(self->tokens, (self->pos + 1LL));
            if (_t1266.tag == Token_IntLit) {
                __auto_type nv = _t1266.data.IntLit.val;
#line 1635 "src/parser.tr"
                self->pos = (self->pos + 2LL);
#line 1636 "src/parser.tr"
                return Pattern_ctor_PLitInt((0LL - nv));
            } else if (1) {
                __auto_type _ = _t1266;
                /* pass */
            }
        }
#line 1638 "src/parser.tr"
        return Pattern_make_PWild();
    } else if (_t1264.tag == Token_IntLit) {
        __auto_type _ = _t1264.data.IntLit.val;
        return Parser_parse_pattern(self);
    } else if (_t1264.tag == Token_StrLit) {
        return Parser_parse_pattern(self);
    } else if (_t1264.tag == Token_KwTrue) {
        return Parser_parse_pattern(self);
    } else if (_t1264.tag == Token_KwFalse) {
        return Parser_parse_pattern(self);
    } else if (1) {
        __auto_type _ = _t1264;
        /* pass */
    }
#line 1644 "src/parser.tr"
    TrStr nm2 = Parser_consume_ident(self);
#line 1645 "src/parser.tr"
    if ((!_tr_str_eqv((nm2), (_tr_str_lit_len("", 0LL))))) {
#line 1645 "src/parser.tr"
        return Pattern_ctor_PBind(nm2);
    }
#line 1646 "src/parser.tr"
    _tr_str_release(nm2);
    return Pattern_make_PWild();
}

__attribute__((hot)) bool Parser__ast_simple(Parser* self, Expr* e) {
#line 1650 "src/parser.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1650 "src/parser.tr"
        return true;
    }
#line 1651 "src/parser.tr"
    __auto_type _t1267 = _TR_PTR_DEREF(e);
    if (_t1267.tag == Expr_EIdent) {
        __auto_type _ = _t1267.data.EIdent.name;
        return true;
    } else if (_t1267.tag == Expr_ELitInt) {
        __auto_type _ = _t1267.data.ELitInt.val;
        return true;
    } else if (_t1267.tag == Expr_ELitStr) {
        return true;
    } else if (_t1267.tag == Expr_ELitBool) {
        __auto_type _ = _t1267.data.ELitBool.val;
        return true;
    } else if (_t1267.tag == Expr_EPropAccess) {
        __auto_type o = _t1267.data.EPropAccess.obj;
        return Parser__ast_simple(self, o);
    } else if (_t1267.tag == Expr_EIndex) {
        __auto_type o = _t1267.data.EIndex.obj;
__auto_type i = _t1267.data.EIndex._tr_v_index;
        return (Parser__ast_simple(self, o) && Parser__ast_simple(self, i));
    } else if (_t1267.tag == Expr_EBinOp) {
        __auto_type a = _t1267.data.EBinOp.left;
__auto_type b = _t1267.data.EBinOp.right;
        return (Parser__ast_simple(self, a) && Parser__ast_simple(self, b));
    } else if (_t1267.tag == Expr_EUnaryOp) {
        __auto_type a = _t1267.data.EUnaryOp.expr;
        return Parser__ast_simple(self, a);
    } else if (1) {
        __auto_type _ = _t1267;
        return false;
    }
}

__attribute__((hot)) Stmt* Parser_mk_aug(Parser* self, Expr* lhs, TrStr op, Expr* rhs) {
#line 1667 "src/parser.tr"
    Stmt* plain = box_stmt(Stmt_ctor_SAssign(lhs, box_expr(Expr_ctor_EBinOp(op, lhs, rhs))));
#line 1668 "src/parser.tr"
    List_ptr* stmts = (void*)List_ptr_new();
#line 1669 "src/parser.tr"
    __auto_type _t1269 = _TR_PTR_DEREF(lhs);
    if (_t1269.tag == Expr_EIndex) {
        __auto_type o = _t1269.data.EIndex.obj;
__auto_type i = _t1269.data.EIndex._tr_v_index;
#line 1671 "src/parser.tr"
        if ((Parser__ast_simple(self, o) && Parser__ast_simple(self, i))) {
#line 1671 "src/parser.tr"
            List_ptr_free(stmts);
            return plain;
        }
#line 1672 "src/parser.tr"
        Expr* o2 = o;
#line 1673 "src/parser.tr"
        Expr* i2 = i;
#line 1674 "src/parser.tr"
        if ((!Parser__ast_simple(self, o))) {
#line 1675 "src/parser.tr"
            self->aug_ctr = (self->aug_ctr + 1LL);
#line 1676 "src/parser.tr"
            TrStr on = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1677 "src/parser.tr"
            ({ __auto_type _ord_t1270 = (Ownership_make_Own()); __auto_type _ord_t1271 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(on, _ord_t1270, true, false, false, _ord_t1271, o))); });
#line 1678 "src/parser.tr"
            o2 = box_expr(Expr_ctor_EIdent(on));
            _tr_str_release(on);
        }
#line 1679 "src/parser.tr"
        if ((!Parser__ast_simple(self, i))) {
#line 1680 "src/parser.tr"
            self->aug_ctr = (self->aug_ctr + 1LL);
#line 1681 "src/parser.tr"
            TrStr inm = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1682 "src/parser.tr"
            ({ __auto_type _ord_t1272 = (Ownership_make_Own()); __auto_type _ord_t1273 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(inm, _ord_t1272, true, false, false, _ord_t1273, i))); });
#line 1683 "src/parser.tr"
            i2 = box_expr(Expr_ctor_EIdent(inm));
            _tr_str_release(inm);
        }
#line 1684 "src/parser.tr"
        Expr* t_node = box_expr(Expr_ctor_EIndex(o2, i2));
#line 1685 "src/parser.tr"
        Expr* r_node = box_expr(Expr_ctor_EIndex(o2, i2));
#line 1686 "src/parser.tr"
        List_ptr_append(stmts, box_stmt(Stmt_ctor_SAssign(t_node, box_expr(Expr_ctor_EBinOp(op, r_node, rhs)))));
    } else if (_t1269.tag == Expr_EPropAccess) {
        __auto_type o = _t1269.data.EPropAccess.obj;
__auto_type f = _t1269.data.EPropAccess.prop;
#line 1688 "src/parser.tr"
        if (Parser__ast_simple(self, o)) {
#line 1688 "src/parser.tr"
            Stmt* _trret43 = plain;
            List_ptr_free(stmts);
            return _trret43;
        }
#line 1689 "src/parser.tr"
        self->aug_ctr = (self->aug_ctr + 1LL);
#line 1690 "src/parser.tr"
        TrStr pn = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1691 "src/parser.tr"
        ({ __auto_type _ord_t1274 = (Ownership_make_Own()); __auto_type _ord_t1275 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(pn, _ord_t1274, true, false, false, _ord_t1275, o))); });
#line 1692 "src/parser.tr"
        Expr* o3 = box_expr(Expr_ctor_EIdent(pn));
#line 1693 "src/parser.tr"
        Expr* t_node2 = box_expr(Expr_ctor_EPropAccess(o3, f));
#line 1694 "src/parser.tr"
        Expr* r_node2 = box_expr(Expr_ctor_EPropAccess(o3, f));
#line 1695 "src/parser.tr"
        List_ptr_append(stmts, box_stmt(Stmt_ctor_SAssign(t_node2, box_expr(Expr_ctor_EBinOp(op, r_node2, rhs)))));
        _tr_str_release(pn);
    } else if (1) {
        __auto_type _ = _t1269;
        List_ptr_free(stmts);
        return plain;
    }
#line 1697 "src/parser.tr"
    Block* blk = Block_init();
#line 1698 "src/parser.tr"
    long long si = 0LL;
#line 1699 "src/parser.tr"
    while ((si < stmts->len)) {
#line 1700 "src/parser.tr"
        ({ __auto_type _ord_t1276 = (((Stmt*)List_ptr_get(stmts, si))); List_ptr_append(blk->stmts, _ord_t1276); });
#line 1701 "src/parser.tr"
        si = (si + 1LL);
    }
#line 1702 "src/parser.tr"
    Stmt* _trret44 = ({ __auto_type _ord_t1277 = (box_expr(Expr_ctor_ELitBool(true))); __auto_type _ordc_t1279 = ((void*)List_ptr_new()); __auto_type _ord_t1280 = (Block_init()); List_ptr* _act_t1283 = (_ordc_t1279); __auto_type _wr = (box_stmt(Stmt_ctor_SIf(_ord_t1277, blk, _act_t1283, _ord_t1280))); _tr_drop_val((void*)_act_t1283, ({ static const _TrDropDesc _tdd_t1284 = {_TR_DK_OBJ, 0, _trdrop_ElifClause}; static const _TrDropDesc _tdd_t1285 = {_TR_DK_LIST_PTR, &_tdd_t1284, 0}; &_tdd_t1285; })); _wr; });
    List_ptr_free(stmts);
    return _trret44;
}

__attribute__((hot)) List_ptr* Parser_parse_comp_generators(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1706 "src/parser.tr"
    List_ptr* generators = (void*)List_ptr_new();
#line 1707 "src/parser.tr"
    while (({ __auto_type _ord_t1286 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1286.tag == Token_make_KwFor().tag)); _wr; })) {
#line 1708 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1709 "src/parser.tr"
        TrStr target = Parser_consume_ident(self);
#line 1710 "src/parser.tr"
        __auto_type _t1287 = Parser_peek(self);
        if (_t1287.tag == Token_KwIn) {
#line 1712 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1287;
#line 1714 "src/parser.tr"
            /* pass */
        }
#line 1715 "src/parser.tr"
        Expr* iter = Parser_parse_or_expr(self);
#line 1716 "src/parser.tr"
        List_ptr* ifs = (void*)List_ptr_new();
#line 1717 "src/parser.tr"
        while (({ __auto_type _ord_t1289 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1289.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1718 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1719 "src/parser.tr"
            List_ptr_append(ifs, Parser_parse_or_expr(self));
        }
#line 1720 "src/parser.tr"
        Comprehension* c = Comprehension_init(target, iter);
#line 1721 "src/parser.tr"
        { void* _cfn_t1291 = (void*)(((List_ptr*)_tr_coll_retain(ifs))); void* _cfo_t1291 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t1291; _tr_ar_coll(_cfo_t1291, ({ static const _TrDropDesc _tdd_t1290 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1290; })); }
#line 1722 "src/parser.tr"
        { /* unsafe block */
#line 1723 "src/parser.tr"
            Comprehension** c_ptr = ((Comprehension**)_tr_c_calloc((size_t)(1LL), sizeof(Comprehension*)));
#line 1724 "src/parser.tr"
            (_TR_PTR_DEREF(c_ptr) = c);
#line 1725 "src/parser.tr"
            List_ptr_append(generators, c_ptr);
        }
        _tr_str_release(target);
        List_ptr_free(ifs);
    }
#line 1726 "src/parser.tr"
    return generators;
}

__attribute__((hot)) Expr* Parser_desugar_collection_comp(Parser* self, Expr* key, Expr* val, List_ptr* gens) {
#line 1731 "src/parser.tr"
    TrStr tmp = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->pos)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__comp", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1732 "src/parser.tr"
    Stmt* body_stmt = box_stmt(Stmt_make_SPass());
#line 1733 "src/parser.tr"
    Expr* empty = ({ List_ptr* _act_t1293 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_ESet(_act_t1293))); _tr_drop_val((void*)_act_t1293, ({ static const _TrDropDesc _tdd_t1294 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1294; })); _wr; });
#line 1734 "src/parser.tr"
    if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1735 "src/parser.tr"
        empty = ({ __auto_type _ordc_t1296 = ((void*)List_ptr_new()); __auto_type _ordc_t1298 = ((void*)List_ptr_new()); List_ptr* _act_t1300 = (_ordc_t1296); List_ptr* _act_t1303 = (_ordc_t1298); __auto_type _wr = (box_expr(Expr_ctor_EDict(_act_t1300, _act_t1303))); _tr_drop_val((void*)_act_t1300, ({ static const _TrDropDesc _tdd_t1301 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1301; })); _tr_drop_val((void*)_act_t1303, ({ static const _TrDropDesc _tdd_t1304 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1304; })); _wr; });
#line 1736 "src/parser.tr"
        body_stmt = box_stmt(Stmt_ctor_SAssign(box_expr(Expr_ctor_EIndex(box_expr(Expr_ctor_EIdent(tmp)), key)), val));
    } else {
#line 1738 "src/parser.tr"
        List_ptr* margs = (void*)List_ptr_new();
#line 1739 "src/parser.tr"
        List_ptr_append(margs, key);
#line 1740 "src/parser.tr"
        body_stmt = box_stmt(Stmt_ctor_SExpr(box_expr(Expr_ctor_EMethodCall(box_expr(Expr_ctor_EIdent(tmp)), _tr_str_lit_len("add", 3LL), margs))));
        List_ptr_free(margs);
    }
#line 1741 "src/parser.tr"
    long long gi = (gens->len - 1LL);
#line 1742 "src/parser.tr"
    while ((gi >= 0LL)) {
#line 1743 "src/parser.tr"
        Comprehension* g = _TR_PTR_DEREF(((Comprehension**)List_ptr_get(gens, gi)));
#line 1744 "src/parser.tr"
        Block* inner = Block_init();
#line 1745 "src/parser.tr"
        Block_push(inner, body_stmt);
#line 1746 "src/parser.tr"
        Stmt* cur = box_stmt(Stmt_make_SPass());
#line 1747 "src/parser.tr"
        long long ci = (g->ifs->len - 1LL);
#line 1748 "src/parser.tr"
        Block* guarded = inner;
#line 1749 "src/parser.tr"
        while ((ci >= 0LL)) {
#line 1750 "src/parser.tr"
            Block* outer = Block_init();
#line 1751 "src/parser.tr"
            ({ __auto_type _ord_t1306 = (((Expr*)List_ptr_get(g->ifs, ci))); __auto_type _ordc_t1308 = ((void*)List_ptr_new()); __auto_type _ord_t1309 = (Block_init()); List_ptr* _act_t1312 = (_ordc_t1308); Block_push(outer, box_stmt(Stmt_ctor_SIf(_ord_t1306, guarded, _act_t1312, _ord_t1309))); _tr_drop_val((void*)_act_t1312, ({ static const _TrDropDesc _tdd_t1313 = {_TR_DK_OBJ, 0, _trdrop_ElifClause}; static const _TrDropDesc _tdd_t1314 = {_TR_DK_LIST_PTR, &_tdd_t1313, 0}; &_tdd_t1314; })); });
#line 1752 "src/parser.tr"
            guarded = outer;
#line 1753 "src/parser.tr"
            ci = (ci - 1LL);
        }
#line 1754 "src/parser.tr"
        cur = ({ __auto_type _ord_t1315 = (g->target); __auto_type _ord_t1316 = (g->iter); __auto_type _ordc_t1318 = ((void*)List_ptr_new()); List_ptr* _act_t1321 = (_ordc_t1318); __auto_type _wr = (box_stmt(Stmt_ctor_SFor(_ord_t1315, _ord_t1316, guarded, _act_t1321, false))); _tr_drop_val((void*)_act_t1321, ({ static const _TrDropDesc _tdd_t1322 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1323 = {_TR_DK_LIST_PTR, &_tdd_t1322, 0}; &_tdd_t1323; })); _wr; });
#line 1755 "src/parser.tr"
        body_stmt = cur;
#line 1756 "src/parser.tr"
        gi = (gi - 1LL);
        /* pass */
    }
#line 1757 "src/parser.tr"
    Block* blk = Block_init();
#line 1758 "src/parser.tr"
    ({ __auto_type _ord_t1324 = (Ownership_make_Own()); __auto_type _ord_t1325 = ((AstType**)(0LL)); Block_push(blk, box_stmt(Stmt_ctor_SLet(tmp, _ord_t1324, true, false, false, _ord_t1325, empty))); });
#line 1759 "src/parser.tr"
    Block_push(blk, body_stmt);
#line 1760 "src/parser.tr"
    Block_push(blk, box_stmt(Stmt_ctor_SExpr(box_expr(Expr_ctor_EIdent(tmp)))));
#line 1761 "src/parser.tr"
    Expr* _trret45 = box_expr(Expr_ctor_EDo(blk));
    _tr_str_release(tmp);
    return _trret45;
}

__attribute__((hot)) Stmt* Parser_parse_assign_or_expr_stmt(Parser* self) {
#line 1764 "src/parser.tr"
    __auto_type lhs = Parser_parse_expr(self);
#line 1766 "src/parser.tr"
    if (({ __auto_type _ord_t1326 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1326.tag == Token_make_Comma().tag)); _wr; })) {
#line 1767 "src/parser.tr"
        __auto_type _t1327 = _TR_PTR_DEREF(lhs);
        if (_t1327.tag == Expr_EIdent) {
            __auto_type mn0 = _t1327.data.EIdent.name;
#line 1769 "src/parser.tr"
            List_TrStr* mnames = (void*)List_TrStr_new();
#line 1770 "src/parser.tr"
            List_TrStr_append(mnames, mn0);
#line 1771 "src/parser.tr"
            while (({ __auto_type _ord_t1329 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1329.tag == Token_make_Comma().tag)); _wr; })) {
#line 1772 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1773 "src/parser.tr"
                ({ TrStr _at_t1330 = (Parser_consume_ident(self)); List_TrStr_append(mnames, _at_t1330); _tr_str_release(_at_t1330); });
            }
#line 1774 "src/parser.tr"
            if (({ __auto_type _ord_t1331 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1331.tag == Token_make_Eq().tag)); _wr; })) {
#line 1775 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1776 "src/parser.tr"
                Expr* mrhs = Parser_parse_expr(self);
#line 1777 "src/parser.tr"
                if (({ __auto_type _ord_t1332 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1332.tag == Token_make_Comma().tag)); _wr; })) {
#line 1778 "src/parser.tr"
                    List_ptr* mitems = (void*)List_ptr_new();
#line 1779 "src/parser.tr"
                    List_ptr_append(mitems, mrhs);
#line 1780 "src/parser.tr"
                    while (({ __auto_type _ord_t1334 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1334.tag == Token_make_Comma().tag)); _wr; })) {
#line 1781 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 1782 "src/parser.tr"
                        List_ptr_append(mitems, Parser_parse_expr(self));
                    }
#line 1783 "src/parser.tr"
                    mrhs = box_expr(Expr_ctor_ETuple(mitems));
                    List_ptr_free(mitems);
                }
#line 1784 "src/parser.tr"
                Parser_expect_newline(self);
#line 1785 "src/parser.tr"
                Stmt* _trret46 = box_stmt(Stmt_ctor_SMultiLet(mnames, false, mrhs));
                List_TrStr_free(mnames);
                return _trret46;
            }
            List_TrStr_free(mnames);
        } else if (1) {
            __auto_type _ = _t1327;
            /* pass */
        }
    }
#line 1787 "src/parser.tr"
    __auto_type _t1335 = Parser_peek(self);
    if (_t1335.tag == Token_Colon) {
#line 1790 "src/parser.tr"
        __auto_type _t1336 = _TR_PTR_DEREF(lhs);
        if (_t1336.tag == Expr_EIdent) {
            __auto_type name = _t1336.data.EIdent.name;
#line 1792 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1793 "src/parser.tr"
            AstType* ty = Parser_parse_type(self);
#line 1794 "src/parser.tr"
            Expr* val = (Expr*)(0LL);
#line 1795 "src/parser.tr"
            if (({ __auto_type _ord_t1337 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1337.tag == Token_make_Eq().tag)); _wr; })) {
#line 1796 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1797 "src/parser.tr"
                val = Parser_parse_expr(self);
            }
#line 1798 "src/parser.tr"
            Parser_expect_newline(self);
#line 1799 "src/parser.tr"
            Stmt* _trret47 = ({ __auto_type _ord_t1338 = (Ownership_make_Own()); __auto_type _ord_t1339 = (box_asttype(ty)); __auto_type _wr = (box_stmt(Stmt_ctor_SLet(name, _ord_t1338, false, false, false, _ord_t1339, val))); _wr; });
            return _trret47;
        } else if (1) {
            __auto_type _ = _t1336;
            /* pass */
        }
    } else if (_t1335.tag == Token_Eq) {
#line 1802 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1803 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1804 "src/parser.tr"
        Parser_expect_newline(self);
#line 1805 "src/parser.tr"
        return box_stmt(Stmt_ctor_SAssign(lhs, rhs));
    } else if (_t1335.tag == Token_PlusEq) {
#line 1807 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1808 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1809 "src/parser.tr"
        Parser_expect_newline(self);
#line 1810 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("+", 1LL), rhs);
    } else if (_t1335.tag == Token_MinusEq) {
#line 1812 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1813 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1814 "src/parser.tr"
        Parser_expect_newline(self);
#line 1815 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("-", 1LL), rhs);
    } else if (_t1335.tag == Token_StarEq) {
#line 1817 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1818 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1819 "src/parser.tr"
        Parser_expect_newline(self);
#line 1820 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("*", 1LL), rhs);
    } else if (_t1335.tag == Token_SlashEq) {
#line 1822 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1823 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1824 "src/parser.tr"
        Parser_expect_newline(self);
#line 1825 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("/", 1LL), rhs);
    } else if (_t1335.tag == Token_PercentEq) {
#line 1827 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1828 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1829 "src/parser.tr"
        Parser_expect_newline(self);
#line 1830 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("%", 1LL), rhs);
    } else if (_t1335.tag == Token_FloorDivEq) {
#line 1832 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1833 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1834 "src/parser.tr"
        Parser_expect_newline(self);
#line 1835 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("//", 2LL), rhs);
    } else if (_t1335.tag == Token_StarStarEq) {
#line 1837 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1838 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1839 "src/parser.tr"
        Parser_expect_newline(self);
#line 1840 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("**", 2LL), rhs);
    } else if (_t1335.tag == Token_AmpEq) {
#line 1842 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1843 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1844 "src/parser.tr"
        Parser_expect_newline(self);
#line 1845 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("&", 1LL), rhs);
    } else if (_t1335.tag == Token_PipeEq) {
#line 1847 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1848 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1849 "src/parser.tr"
        Parser_expect_newline(self);
#line 1850 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("|", 1LL), rhs);
    } else if (_t1335.tag == Token_CaretEq) {
#line 1852 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1853 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1854 "src/parser.tr"
        Parser_expect_newline(self);
#line 1855 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("^", 1LL), rhs);
    } else if (_t1335.tag == Token_LtLtEq) {
#line 1857 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1858 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1859 "src/parser.tr"
        Parser_expect_newline(self);
#line 1860 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("<<", 2LL), rhs);
    } else if (_t1335.tag == Token_GtGtEq) {
#line 1862 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1863 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1864 "src/parser.tr"
        Parser_expect_newline(self);
#line 1865 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len(">>", 2LL), rhs);
    } else if (1) {
        __auto_type _ = _t1335;
#line 1867 "src/parser.tr"
        /* pass */
    }
#line 1868 "src/parser.tr"
    Parser_expect_newline(self);
#line 1869 "src/parser.tr"
    return box_stmt(Stmt_ctor_SExpr(lhs));
}

__attribute__((hot)) Expr* Parser_parse_expr(Parser* self) {
#line 1875 "src/parser.tr"
    if (({ __auto_type _ord_t1340 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1340.tag == Token_make_KwDo().tag)); _wr; })) {
#line 1876 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1877 "src/parser.tr"
        if (({ __auto_type _ord_t1341 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1341.tag == Token_make_Colon().tag)); _wr; })) {
#line 1877 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1878 "src/parser.tr"
        Block* do_body = Parser_parse_block(self);
#line 1879 "src/parser.tr"
        Expr* _trret48 = box_expr(Expr_ctor_EDo(do_body));
        return _trret48;
    }
#line 1886 "src/parser.tr"
    if (({ __auto_type _ord_t1342 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1342.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1887 "src/parser.tr"
        return Parser_parse_if_expr(self);
    }
#line 1891 "src/parser.tr"
    if (({ __auto_type _ord_t1343 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1343.tag == Token_make_KwMatch().tag)); _wr; })) {
#line 1892 "src/parser.tr"
        return Parser_parse_match_expr(self);
    }
#line 1896 "src/parser.tr"
    if (({ __auto_type _ord_t1344 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1344.tag == Token_make_KwLoop().tag)); _wr; })) {
#line 1897 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1898 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1899 "src/parser.tr"
        if (({ __auto_type _ord_t1345 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1345.tag == Token_make_Colon().tag)); _wr; })) {
#line 1899 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1900 "src/parser.tr"
        Block* loop_body = Parser_parse_block(self);
#line 1901 "src/parser.tr"
        Expr* _trret49 = box_expr(Expr_ctor_ELoop(loop_body));
        return _trret49;
    }
#line 1902 "src/parser.tr"
    if (({ __auto_type _ord_t1346 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1346.tag == Token_make_KwWhile().tag)); _wr; })) {
#line 1903 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1904 "src/parser.tr"
        Expr* we_cond = Parser_parse_expr(self);
#line 1905 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1906 "src/parser.tr"
        if (({ __auto_type _ord_t1347 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1347.tag == Token_make_Colon().tag)); _wr; })) {
#line 1906 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1907 "src/parser.tr"
        Block* we_body = Parser_parse_block(self);
#line 1908 "src/parser.tr"
        Block* we_else = Block_init();
#line 1909 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1910 "src/parser.tr"
        if (({ __auto_type _ord_t1348 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1348.tag == Token_make_KwElse().tag)); _wr; })) {
#line 1911 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1912 "src/parser.tr"
            Parser_skip_newlines(self);
#line 1913 "src/parser.tr"
            if (({ __auto_type _ord_t1349 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1349.tag == Token_make_Colon().tag)); _wr; })) {
#line 1913 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 1914 "src/parser.tr"
            we_else = Parser_parse_block(self);
        }
#line 1915 "src/parser.tr"
        Expr* _trret50 = box_expr(Expr_ctor_EWhileExpr(we_cond, we_body, we_else));
        return _trret50;
    }
#line 1916 "src/parser.tr"
    return Parser_parse_ternary(self);
}

__attribute__((hot)) Expr* Parser_parse_match_expr(Parser* self) {
#line 1919 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1920 "src/parser.tr"
    Expr* subj = Parser_parse_expr(self);
#line 1921 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1922 "src/parser.tr"
    if (({ __auto_type _ord_t1350 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1350.tag == Token_make_Colon().tag)); _wr; })) {
#line 1922 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else {
#line 1923 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("expected ':' after the subject of a match expression", 52LL), _tr_str_lit_len("write 'match value:' followed by an indented block of 'case' arms.", 66LL));
    }
#line 1924 "src/parser.tr"
    List_ptr* arms = Parser_parse_match_arms(self);
#line 1925 "src/parser.tr"
    Expr* _trret51 = box_expr(Expr_ctor_EMatch(subj, arms));
    List_ptr_free_obj(arms, _trdrop_MatchArm);
    return _trret51;
}

__attribute__((hot)) Expr* Parser_parse_if_expr(Parser* self) {
#line 1932 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1933 "src/parser.tr"
    Expr* cond = Parser_parse_expr(self);
#line 1934 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1935 "src/parser.tr"
    if (({ __auto_type _ord_t1353 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1353.tag == Token_make_Colon().tag)); _wr; })) {
#line 1935 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1936 "src/parser.tr"
    Block* then_b = Parser_parse_block(self);
#line 1937 "src/parser.tr"
    Expr* then_e = box_expr(Expr_ctor_EDo(then_b));
#line 1938 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1939 "src/parser.tr"
    Expr* else_e = box_expr(Expr_ctor_EDo(Block_init()));
#line 1940 "src/parser.tr"
    __auto_type _t1354 = Parser_peek(self);
    if (_t1354.tag == Token_KwElif) {
#line 1942 "src/parser.tr"
        else_e = Parser_parse_if_expr(self);
    } else if (_t1354.tag == Token_KwElse) {
#line 1944 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1945 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1946 "src/parser.tr"
        if (({ __auto_type _ord_t1355 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1355.tag == Token_make_Colon().tag)); _wr; })) {
#line 1946 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1947 "src/parser.tr"
        Block* else_b = Parser_parse_block(self);
#line 1948 "src/parser.tr"
        else_e = box_expr(Expr_ctor_EDo(else_b));
    } else if (1) {
        __auto_type _ = _t1354;
        /* pass */
    }
#line 1950 "src/parser.tr"
    Expr* _trret52 = box_expr(Expr_ctor_EIfElse(cond, then_e, else_e));
    return _trret52;
}

__attribute__((hot)) Expr* Parser_parse_ternary(Parser* self) {
#line 1953 "src/parser.tr"
    Expr* left = Parser_parse_or_expr(self);
#line 1954 "src/parser.tr"
    if (({ __auto_type _ord_t1356 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1356.tag == Token_make_Newline().tag)); _wr; })) {
#line 1955 "src/parser.tr"
        return left;
    }
#line 1958 "src/parser.tr"
    __auto_type _t1357 = _TR_PTR_DEREF(left);
    if (_t1357.tag == Expr_EClosure) {
#line 1960 "src/parser.tr"
        return left;
    } else if (1) {
        __auto_type _ = _t1357;
        /* pass */
    }
#line 1962 "src/parser.tr"
    if (({ __auto_type _ord_t1358 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1358.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1963 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1964 "src/parser.tr"
        Expr* cond = Parser_parse_or_expr(self);
#line 1965 "src/parser.tr"
        if (({ __auto_type _ord_t1359 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1359.tag == Token_make_KwElse().tag)); _wr; })) {
#line 1966 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1967 "src/parser.tr"
        Expr* else_e = Parser_parse_ternary(self);
#line 1968 "src/parser.tr"
        return box_expr(Expr_ctor_EIfElse(cond, left, else_e));
    }
#line 1969 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_or_expr(Parser* self) {
#line 1972 "src/parser.tr"
    Expr* left = Parser_parse_and_expr(self);
#line 1973 "src/parser.tr"
    while (({ __auto_type _ord_t1360 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1360.tag == Token_make_KwOr().tag)); _wr; })) {
#line 1974 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1975 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 1976 "src/parser.tr"
        __auto_type right = Parser_parse_and_expr(self);
#line 1977 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("or", 2LL), left, right));
    }
#line 1978 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_and_expr(Parser* self) {
#line 1981 "src/parser.tr"
    Expr* left = Parser_parse_not_expr(self);
#line 1982 "src/parser.tr"
    while (({ __auto_type _ord_t1361 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1361.tag == Token_make_KwAnd().tag)); _wr; })) {
#line 1983 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1984 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 1985 "src/parser.tr"
        __auto_type right = Parser_parse_not_expr(self);
#line 1986 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("and", 3LL), left, right));
    }
#line 1987 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_not_expr(Parser* self) {
#line 1990 "src/parser.tr"
    __auto_type _t1362 = Parser_peek(self);
    if (_t1362.tag == Token_KwNot) {
#line 1992 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1993 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("not", 3LL), Parser_parse_not_expr(self)));
    } else if (1) {
        __auto_type _ = _t1362;
#line 1995 "src/parser.tr"
        /* pass */
    }
#line 1996 "src/parser.tr"
    return Parser_parse_comparison(self);
}

__attribute__((hot)) Expr* Parser_parse_comparison(Parser* self) {
#line 1999 "src/parser.tr"
    Expr* left = Parser_parse_bitor_expr(self);
#line 2001 "src/parser.tr"
    if (({ __auto_type _ord_t1363 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1363.tag == Token_make_KwNot().tag)); _wr; })) {
#line 2002 "src/parser.tr"
        long long saved_pos = self->pos;
#line 2003 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2004 "src/parser.tr"
        if (({ __auto_type _ord_t1364 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1364.tag == Token_make_KwIn().tag)); _wr; })) {
#line 2005 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2006 "src/parser.tr"
            return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("not", 3LL), box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("in", 2LL), left, Parser_parse_bitor_expr(self)))));
        }
#line 2007 "src/parser.tr"
        self->pos = saved_pos;
    }
#line 2010 "src/parser.tr"
    List_ptr* operands = (void*)List_ptr_new();
#line 2011 "src/parser.tr"
    List_ptr_append(operands, left);
#line 2012 "src/parser.tr"
    List_TrStr* ops = (void*)List_TrStr_new();
#line 2013 "src/parser.tr"
    while (true) {
#line 2014 "src/parser.tr"
        TrStr op = Parser__peek_cmp_op(self);
#line 2015 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("", 0LL)))) {
#line 2015 "src/parser.tr"
            _tr_str_release(op);
            break;
        }
#line 2016 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2017 "src/parser.tr"
        List_TrStr_append(ops, op);
#line 2018 "src/parser.tr"
        List_ptr_append(operands, Parser_parse_bitor_expr(self));
#line 2019 "src/parser.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("is", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))))) {
#line 2019 "src/parser.tr"
            _tr_str_release(op);
            break;
        }
        _tr_str_release(op);
    }
#line 2020 "src/parser.tr"
    if ((ops->len == 0LL)) {
#line 2020 "src/parser.tr"
        Expr* _trret53 = left;
        List_TrStr_free(ops);
        List_ptr_free(operands);
        return _trret53;
    }
#line 2021 "src/parser.tr"
    Expr* result = ({ TrStr _ord_t1367 = (List_TrStr_get(ops, 0LL)); __auto_type _ord_t1368 = (((Expr*)List_ptr_get(operands, 0LL))); __auto_type _ord_t1369 = (((Expr*)List_ptr_get(operands, 1LL))); __auto_type _wr = (box_expr(Expr_ctor_EBinOp(_ord_t1367, _ord_t1368, _ord_t1369))); _tr_str_release(_ord_t1367); _wr; });
#line 2022 "src/parser.tr"
    long long ci = 1LL;
#line 2023 "src/parser.tr"
    while ((ci < ops->len)) {
#line 2024 "src/parser.tr"
        Expr* cmp = ({ TrStr _ord_t1370 = (List_TrStr_get(ops, ci)); __auto_type _ord_t1371 = (((Expr*)List_ptr_get(operands, ci))); __auto_type _ord_t1372 = (((Expr*)List_ptr_get(operands, (ci + 1LL)))); __auto_type _wr = (box_expr(Expr_ctor_EBinOp(_ord_t1370, _ord_t1371, _ord_t1372))); _tr_str_release(_ord_t1370); _wr; });
#line 2025 "src/parser.tr"
        result = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("and", 3LL), result, cmp));
#line 2026 "src/parser.tr"
        ci = (ci + 1LL);
    }
#line 2027 "src/parser.tr"
    Expr* _trret54 = result;
    List_TrStr_free(ops);
    List_ptr_free(operands);
    return _trret54;
}

__attribute__((hot)) TrStr Parser__peek_cmp_op(Parser* self) {
#line 2030 "src/parser.tr"
    __auto_type _t1373 = Parser_peek(self);
    if (_t1373.tag == Token_EqEq) {
        return _tr_str_lit_len("==", 2LL);
    } else if (_t1373.tag == Token_NotEq) {
        return _tr_str_lit_len("!=", 2LL);
    } else if (_t1373.tag == Token_Lt) {
        return _tr_str_lit_len("<", 1LL);
    } else if (_t1373.tag == Token_Gt) {
        return _tr_str_lit_len(">", 1LL);
    } else if (_t1373.tag == Token_LtEq) {
        return _tr_str_lit_len("<=", 2LL);
    } else if (_t1373.tag == Token_GtEq) {
        return _tr_str_lit_len(">=", 2LL);
    } else if (_t1373.tag == Token_KwIs) {
        return _tr_str_lit_len("is", 2LL);
    } else if (_t1373.tag == Token_KwIn) {
        return _tr_str_lit_len("in", 2LL);
    } else if (1) {
        __auto_type _ = _t1373;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) Expr* Parser_parse_bitor_expr(Parser* self) {
#line 2042 "src/parser.tr"
    Expr* left = Parser_parse_bitxor_expr(self);
#line 2043 "src/parser.tr"
    while (({ __auto_type _ord_t1374 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1374.tag == Token_make_Pipe().tag)); _wr; })) {
#line 2044 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2045 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("|", 1LL), left, Parser_parse_bitxor_expr(self)));
    }
#line 2046 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_bitxor_expr(Parser* self) {
#line 2049 "src/parser.tr"
    Expr* left = Parser_parse_bitand_expr(self);
#line 2050 "src/parser.tr"
    while (({ __auto_type _ord_t1375 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1375.tag == Token_make_Caret().tag)); _wr; })) {
#line 2051 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2052 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("^", 1LL), left, Parser_parse_bitand_expr(self)));
    }
#line 2053 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_bitand_expr(Parser* self) {
#line 2056 "src/parser.tr"
    Expr* left = Parser_parse_shift_expr(self);
#line 2057 "src/parser.tr"
    while (({ __auto_type _ord_t1376 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1376.tag == Token_make_Amp().tag)); _wr; })) {
#line 2058 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2059 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("&", 1LL), left, Parser_parse_shift_expr(self)));
    }
#line 2060 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_shift_expr(Parser* self) {
#line 2063 "src/parser.tr"
    Expr* left = Parser_parse_additive(self);
#line 2064 "src/parser.tr"
    while (true) {
#line 2065 "src/parser.tr"
        __auto_type _t1377 = Parser_peek(self);
        if (_t1377.tag == Token_LtLt) {
#line 2067 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2068 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("<<", 2LL), left, Parser_parse_additive(self)));
        } else if (_t1377.tag == Token_GtGt) {
#line 2070 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2071 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len(">>", 2LL), left, Parser_parse_additive(self)));
        } else if (1) {
            __auto_type _ = _t1377;
            break;
        }
    }
#line 2073 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_additive(Parser* self) {
#line 2076 "src/parser.tr"
    Expr* left = Parser_parse_multiplicative(self);
#line 2077 "src/parser.tr"
    while (true) {
#line 2078 "src/parser.tr"
        __auto_type _t1378 = Parser_peek(self);
        if (_t1378.tag == Token_Plus) {
#line 2080 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2081 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 2082 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("+", 1LL), left, Parser_parse_multiplicative(self)));
        } else if (_t1378.tag == Token_Minus) {
#line 2084 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2085 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 2086 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("-", 1LL), left, Parser_parse_multiplicative(self)));
        } else if (1) {
            __auto_type _ = _t1378;
            break;
        }
    }
#line 2088 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_multiplicative(Parser* self) {
#line 2091 "src/parser.tr"
    Expr* left = Parser_parse_unary(self);
#line 2092 "src/parser.tr"
    while (true) {
#line 2093 "src/parser.tr"
        __auto_type _t1379 = Parser_peek(self);
        if (_t1379.tag == Token_Star) {
#line 2095 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2096 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("*", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1379.tag == Token_Slash) {
#line 2098 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2099 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("/", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1379.tag == Token_Percent) {
#line 2101 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2102 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("%", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1379.tag == Token_FloorDiv) {
#line 2104 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2105 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("//", 2LL), left, Parser_parse_unary(self)));
        } else if (1) {
            __auto_type _ = _t1379;
            break;
        }
    }
#line 2107 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_power(Parser* self) {
#line 2110 "src/parser.tr"
    Expr* base = Parser_parse_postfix(self);
#line 2111 "src/parser.tr"
    if (({ __auto_type _ord_t1380 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1380.tag == Token_make_StarStar().tag)); _wr; })) {
#line 2112 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2114 "src/parser.tr"
        Expr* exp = Parser_parse_unary(self);
#line 2115 "src/parser.tr"
        return box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("**", 2LL), base, exp));
    }
#line 2116 "src/parser.tr"
    return base;
}

__attribute__((hot)) Expr* Parser_parse_unary(Parser* self) {
#line 2119 "src/parser.tr"
    __auto_type _t1381 = Parser_peek(self);
    if (_t1381.tag == Token_Minus) {
#line 2121 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2122 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("-", 1LL), Parser_parse_unary(self)));
    } else if (_t1381.tag == Token_Tilde) {
#line 2124 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2125 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("~", 1LL), Parser_parse_unary(self)));
    } else if (_t1381.tag == Token_Amp) {
#line 2127 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2128 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("&", 1LL), Parser_parse_unary(self)));
    } else if (_t1381.tag == Token_Star) {
#line 2130 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2131 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("*", 1LL), Parser_parse_unary(self)));
    } else if (1) {
        __auto_type _ = _t1381;
#line 2133 "src/parser.tr"
        /* pass */
    }
#line 2134 "src/parser.tr"
    return Parser_parse_power(self);
}

__attribute__((hot)) Expr* Parser_parse_postfix(Parser* self) {
#line 2137 "src/parser.tr"
    Expr* e = Parser_parse_primary(self);
#line 2138 "src/parser.tr"
    while (true) {
#line 2139 "src/parser.tr"
        __auto_type _t1382 = Parser_peek(self);
        if (_t1382.tag == Token_Dot) {
#line 2141 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2142 "src/parser.tr"
            TrStr attr = Parser_consume_method_ident(self);
#line 2143 "src/parser.tr"
            if (_tr_str_eqv((attr), (_tr_str_lit_len("", 0LL)))) {
#line 2144 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a field or method name after '.'", 41LL), _tr_str_lit_len("write the member name right after the dot, e.g. 'value.len' or 'value.method()'.", 80LL));
            }
#line 2145 "src/parser.tr"
            __auto_type _t1383 = Parser_peek(self);
            if (_t1383.tag == Token_LParen) {
#line 2147 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2148 "src/parser.tr"
                e = ({ List_ptr* _act_t1385 = (Parser_parse_arg_list(self)); __auto_type _wr = (box_expr(Expr_ctor_EMethodCall(e, attr, _act_t1385))); _tr_drop_val((void*)_act_t1385, ({ static const _TrDropDesc _tdd_t1386 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1386; })); _wr; });
            } else if (1) {
                __auto_type _ = _t1383;
#line 2150 "src/parser.tr"
                e = box_expr(Expr_ctor_EPropAccess(e, attr));
            }
            _tr_str_release(attr);
        } else if (_t1382.tag == Token_LParen) {
#line 2152 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2157 "src/parser.tr"
            __auto_type _t1387 = _TR_PTR_DEREF(e);
            if (_t1387.tag == Expr_EIdent) {
                __auto_type _pf_nm = _t1387.data.EIdent.name;
#line 2159 "src/parser.tr"
                if (_tr_dict_contains(self->import_aliases, _tr_strz(_pf_nm))) {
#line 2160 "src/parser.tr"
                    e = ({ TrStr _at_t1388 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->import_aliases, _tr_strz(_pf_nm))))); __auto_type _wr = (box_expr(Expr_ctor_EIdent(_at_t1388))); _tr_str_release(_at_t1388); _wr; });
                }
            } else if (1) {
                __auto_type _ = _t1387;
#line 2162 "src/parser.tr"
                /* pass */
            }
#line 2163 "src/parser.tr"
            e = ({ List_ptr* _act_t1390 = (Parser_parse_arg_list(self)); __auto_type _wr = (box_expr(Expr_ctor_ECall(e, _act_t1390))); _tr_drop_val((void*)_act_t1390, ({ static const _TrDropDesc _tdd_t1391 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1391; })); _wr; });
        } else if (_t1382.tag == Token_LBracket) {
#line 2165 "src/parser.tr"
            long long ix_oln = Parser_cur_line(self);
#line 2166 "src/parser.tr"
            long long ix_ocol = Parser_cur_col(self);
#line 2167 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2172 "src/parser.tr"
            Expr* idx = ((Expr*)(0LL));
#line 2173 "src/parser.tr"
            if (({ __auto_type _ord_t1392 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1392.tag == Token_make_KwDef().tag)); _wr; })) {
#line 2174 "src/parser.tr"
                idx = box_expr(Expr_ctor_ETypeArg(box_asttype(Parser_parse_type(self))));
            } else {
#line 2176 "src/parser.tr"
                idx = Parser_parse_expr(self);
            }
#line 2186 "src/parser.tr"
            List_ptr* _ti_extra = (void*)List_ptr_new();
#line 2187 "src/parser.tr"
            while (({ __auto_type _ord_t1394 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1394.tag == Token_make_Comma().tag)); _wr; })) {
#line 2188 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2189 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
#line 2190 "src/parser.tr"
                if (({ __auto_type _ord_t1395 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1395.tag == Token_make_KwDef().tag)); _wr; })) {
#line 2191 "src/parser.tr"
                    List_ptr_append(_ti_extra, box_expr(Expr_ctor_ETypeArg(box_asttype(Parser_parse_type(self)))));
                } else {
#line 2193 "src/parser.tr"
                    List_ptr_append(_ti_extra, Parser_parse_expr(self));
                }
            }
#line 2194 "src/parser.tr"
            Parser_expect_rbracket(self, ix_oln, ix_ocol, _tr_str_lit_len("this index", 10LL));
#line 2195 "src/parser.tr"
            if ((_ti_extra->len > 0LL)) {
#line 2196 "src/parser.tr"
                List_ptr* _ti_all = (void*)List_ptr_new();
#line 2197 "src/parser.tr"
                List_ptr_append(_ti_all, idx);
#line 2198 "src/parser.tr"
                long long _tj = 0LL;
#line 2199 "src/parser.tr"
                while ((_tj < _ti_extra->len)) {
#line 2200 "src/parser.tr"
                    List_ptr_append(_ti_all, ((Expr*)List_ptr_get(_ti_extra, _tj)));
#line 2201 "src/parser.tr"
                    _tj = (_tj + 1LL);
                }
#line 2202 "src/parser.tr"
                idx = box_expr(Expr_ctor_ETuple(_ti_all));
                List_ptr_free(_ti_all);
            }
#line 2203 "src/parser.tr"
            e = box_expr(Expr_ctor_EIndex(e, idx));
            List_ptr_free(_ti_extra);
        } else if (_t1382.tag == Token_Question) {
#line 2205 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2206 "src/parser.tr"
            e = box_expr(Expr_ctor_ETryExpr(e));
        } else if (_t1382.tag == Token_KwAs) {
#line 2208 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2209 "src/parser.tr"
            e = box_expr(Expr_ctor_ECast(e, box_asttype(Parser_parse_type(self))));
        } else if (1) {
            __auto_type _ = _t1382;
            break;
        }
    }
#line 2211 "src/parser.tr"
    return e;
}

__attribute__((hot)) void Parser_emit_diag_at(Parser* self, long long ln, long long col, TrStr msg, TrStr hint) {
#line 2217 "src/parser.tr"
    ({ __auto_type _ord_t1397 = (({ TrStr _tr_cl = (c_red(_tr_str_lit_len("error", 5LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1397); TrStr _tr_cr = (c_bold(msg)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
#line 2218 "src/parser.tr"
    TrStr loc = _tr_str_lit_len("", 0LL);
#line 2219 "src/parser.tr"
    if ((_tr_str_lenv((self->current_file)) > 0LL)) {
#line 2220 "src/parser.tr"
        TrStr _strtmp_t1398 = _tr_str_retain(self->current_file);
        _tr_str_release(loc);
        loc = _strtmp_t1398;
    }
#line 2221 "src/parser.tr"
    TrStr head = ({ TrStr _tr_cl = (_tr_strx_concatv((loc), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 2222 "src/parser.tr"
    if ((col > 0LL)) {
#line 2223 "src/parser.tr"
        ({ TrStr _ap_t1399 = (_tr_str_lit_len(":", 1LL)); TrStr _ap_t1400 = (_tr_str_wrap(_tr_int_to_str((long long)(col)))); _tr_str_append(&head, _ap_t1399); _tr_str_append(&head, _ap_t1400); _tr_str_release(_ap_t1400); });
    }
#line 2224 "src/parser.tr"
    ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_cyan(_tr_str_lit_len("-->", 3LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (head)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 2225 "src/parser.tr"
    if (((_tr_str_lenv((self->src_text)) > 0LL) && (ln > 0LL))) {
#line 2226 "src/parser.tr"
        TrStr srcline = ({ TrStr _apt_t1401 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1401, ln)); _tr_str_release(_apt_t1401); _wr; });
#line 2227 "src/parser.tr"
        long long full_col2 = col;
#line 2228 "src/parser.tr"
        long long col2 = _clip_col(srcline, full_col2);
#line 2229 "src/parser.tr"
        TrStr _strtmp_t1402 = _clip_line(srcline, full_col2);
        _tr_str_release(srcline);
        srcline = _strtmp_t1402;
#line 2230 "src/parser.tr"
        if ((_tr_str_lenv((srcline)) > 0LL)) {
#line 2231 "src/parser.tr"
            TrStr gnum = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("   ", 3LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" | ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 2232 "src/parser.tr"
            TrStr gbar = ({ TrStr _tr_cl = (_spaces((_tr_str_lenv((gnum)) - 2LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("| ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 2233 "src/parser.tr"
            ({ ({ TrStr _ps = ({ TrStr _tr_cl = (c_dim(gnum)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (srcline)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 2234 "src/parser.tr"
            if ((col > 0LL)) {
#line 2235 "src/parser.tr"
                ({ __auto_type _ord_t1403 = (c_dim(gbar)); __auto_type _ord_t1404 = (({ TrStr _tr_cl = (_ord_t1403); TrStr _tr_cr = (_spaces((col2 - 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1404); TrStr _tr_cr = (c_red(_tr_str_lit_len("^", 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
            }
            _tr_str_release(gnum);
            _tr_str_release(gbar);
        }
        _tr_str_release(srcline);
    }
#line 2236 "src/parser.tr"
    if ((_tr_str_lenv((hint)) > 0LL)) {
#line 2237 "src/parser.tr"
        ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_green(_tr_str_lit_len("= help", 6LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (hint)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
    }
#line 2238 "src/parser.tr"
    self->error_count = (self->error_count + 1LL);
    _tr_str_release(loc);
    _tr_str_release(head);
}

__attribute__((hot)) void Parser_expect_rparen(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2245 "src/parser.tr"
    __auto_type _t1405 = Parser_peek(self);
    if (_t1405.tag == Token_RParen) {
#line 2247 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1405;
#line 2249 "src/parser.tr"
        ({ TrStr _at_t1406 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '(' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1406, _tr_str_lit_len("add the matching ')'.", 21LL)); _tr_str_release(_at_t1406); });
    }
}

__attribute__((hot)) void Parser_expect_rbracket(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2251 "src/parser.tr"
    __auto_type _t1407 = Parser_peek(self);
    if (_t1407.tag == Token_RBracket) {
#line 2253 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1407;
#line 2255 "src/parser.tr"
        ({ TrStr _at_t1408 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1408, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1408); });
    }
}

__attribute__((hot)) void Parser_expect_rbrace(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2257 "src/parser.tr"
    __auto_type _t1409 = Parser_peek(self);
    if (_t1409.tag == Token_RBrace) {
#line 2259 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1409;
#line 2261 "src/parser.tr"
        ({ TrStr _at_t1410 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '{' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1410, _tr_str_lit_len("add the matching '}'.", 21LL)); _tr_str_release(_at_t1410); });
    }
}

__attribute__((hot)) List_ptr* Parser_parse_arg_list(Parser* self) {
#line 2266 "src/parser.tr"
    long long oln = 0LL;
#line 2267 "src/parser.tr"
    long long ocol = 0LL;
#line 2268 "src/parser.tr"
    if ((self->pos > 0LL)) {
#line 2269 "src/parser.tr"
        oln = List_i64_get(self->lines, (self->pos - 1LL));
#line 2270 "src/parser.tr"
        ocol = List_i64_get(self->cols, (self->pos - 1LL));
    }
#line 2271 "src/parser.tr"
    List_ptr* el = (void*)List_ptr_new();
#line 2272 "src/parser.tr"
    bool going = true;
#line 2273 "src/parser.tr"
    while (going) {
#line 2274 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 2275 "src/parser.tr"
        __auto_type _t1411 = Parser_peek(self);
        if ((_t1411.tag == Token_RParen || _t1411.tag == Token_Eof)) {
#line 2277 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1411;
#line 2279 "src/parser.tr"
            /* pass */
        }
#line 2280 "src/parser.tr"
        if (going) {
#line 2281 "src/parser.tr"
            List_ptr_append(el, Parser_parse_expr(self));
#line 2282 "src/parser.tr"
            __auto_type _t1412 = Parser_peek(self);
            if (_t1412.tag == Token_Comma) {
#line 2284 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2285 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
            } else if (1) {
                __auto_type _ = _t1412;
#line 2287 "src/parser.tr"
                going = false;
            }
        }
    }
#line 2288 "src/parser.tr"
    Parser_expect_rparen(self, oln, ocol, _tr_str_lit_len("this call's argument list", 25LL));
#line 2289 "src/parser.tr"
    return el;
}

__attribute__((hot)) Expr* Parser_parse_primary(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2292 "src/parser.tr"
    __auto_type _t1413 = Parser_peek(self);
    if (_t1413.tag == Token_IntLit) {
        __auto_type v = _t1413.data.IntLit.val;
#line 2294 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2295 "src/parser.tr"
        return box_expr(Expr_ctor_ELitInt(v));
    } else if (_t1413.tag == Token_FloatLit) {
        __auto_type v = _t1413.data.FloatLit.val;
#line 2297 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2298 "src/parser.tr"
        return box_expr(Expr_ctor_ELitFloat(v));
    } else if (_t1413.tag == Token_StrLit) {
        __auto_type s = _t1413.data.StrLit.val;
__auto_type blen = _t1413.data.StrLit.blen;
#line 2300 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2301 "src/parser.tr"
        Expr* _trret55 = box_expr(Expr_ctor_ELitStr(s, blen));
        return _trret55;
    } else if (_t1413.tag == Token_TripleStrLit) {
        __auto_type s = _t1413.data.TripleStrLit.val;
__auto_type blen = _t1413.data.TripleStrLit.blen;
#line 2303 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2304 "src/parser.tr"
        Expr* _trret56 = box_expr(Expr_ctor_ELitStr(s, blen));
        return _trret56;
    } else if (_t1413.tag == Token_RawStrLit) {
        __auto_type s = _t1413.data.RawStrLit.val;
__auto_type blen = _t1413.data.RawStrLit.blen;
#line 2306 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2307 "src/parser.tr"
        Expr* _trret57 = box_expr(Expr_ctor_ERawStr(s, blen));
        return _trret57;
    } else if (_t1413.tag == Token_ByteStrLit) {
        __auto_type s = _t1413.data.ByteStrLit.val;
__auto_type blen = _t1413.data.ByteStrLit.blen;
#line 2309 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2310 "src/parser.tr"
        Expr* _trret58 = box_expr(Expr_ctor_ELitBytes(s, blen));
        return _trret58;
    } else if (_t1413.tag == Token_FStrLit) {
        __auto_type s = _t1413.data.FStrLit.val;
__auto_type blen = _t1413.data.FStrLit.blen;
#line 2312 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2313 "src/parser.tr"
        Expr* _trret59 = Parser_parse_fstring(self, s, blen);
        return _trret59;
    } else if (_t1413.tag == Token_CharLit) {
        __auto_type v = _t1413.data.CharLit.val;
#line 2315 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2316 "src/parser.tr"
        return box_expr(Expr_ctor_ELitChar(v));
    } else if (_t1413.tag == Token_BoolLit) {
        __auto_type v = _t1413.data.BoolLit.val;
#line 2318 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2319 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(v));
    } else if (_t1413.tag == Token_KwTrue) {
#line 2321 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2322 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(true));
    } else if (_t1413.tag == Token_KwFalse) {
#line 2324 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2325 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(false));
    } else if (_t1413.tag == Token_KwNone) {
#line 2327 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2328 "src/parser.tr"
        return box_expr(Expr_make_ELitNone());
    } else if (_t1413.tag == Token_KwInt) {
#line 2330 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2331 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("int", 3LL)));
    } else if (_t1413.tag == Token_KwFloat) {
#line 2333 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2334 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("float", 5LL)));
    } else if (_t1413.tag == Token_KwBool) {
#line 2336 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2337 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("bool", 4LL)));
    } else if ((_t1413.tag == Token_KwStr || _t1413.tag == Token_KwString)) {
#line 2339 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2340 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("str", 3LL)));
    } else if (_t1413.tag == Token_KwChar) {
#line 2342 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2343 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("char", 4LL)));
    } else if (_t1413.tag == Token_KwVoid) {
#line 2345 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2346 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("void", 4LL)));
    } else if (_t1413.tag == Token_KwSuper) {
#line 2348 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2349 "src/parser.tr"
        TrStr super_base = _tr_str_lit_len("", 0LL);
#line 2350 "src/parser.tr"
        if (({ __auto_type _ord_t1414 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1414.tag == Token_make_LParen().tag)); _wr; })) {
#line 2351 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2352 "src/parser.tr"
            TrStr _strtmp_t1415 = Parser_consume_ident(self);
            _tr_str_release(super_base);
            super_base = _strtmp_t1415;
#line 2353 "src/parser.tr"
            if (({ __auto_type _ord_t1416 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1416.tag == Token_make_RParen().tag)); _wr; })) {
#line 2354 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 2355 "src/parser.tr"
            if (({ __auto_type _ord_t1417 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1417.tag == Token_make_Dot().tag)); _wr; })) {
#line 2356 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2357 "src/parser.tr"
                TrStr super_method = Parser_consume_ident(self);
#line 2358 "src/parser.tr"
                if (({ __auto_type _ord_t1418 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1418.tag == Token_make_LParen().tag)); _wr; })) {
#line 2359 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2360 "src/parser.tr"
                    List_ptr* super_args = Parser_parse_arg_list(self);
#line 2361 "src/parser.tr"
                    Expr* _trret60 = box_expr(Expr_ctor_ESuperMethodCall(super_base, super_method, super_args));
                    _tr_str_release(super_base);
                    _tr_str_release(super_method);
                    List_ptr_free(super_args);
                    return _trret60;
                } else {
#line 2363 "src/parser.tr"
                    Expr* _trret61 = box_expr(Expr_ctor_ESuperPropAccess(super_base, super_method));
                    _tr_str_release(super_base);
                    _tr_str_release(super_method);
                    return _trret61;
                }
                _tr_str_release(super_method);
            }
        }
#line 2364 "src/parser.tr"
        if (({ __auto_type _ord_t1420 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1420.tag == Token_make_Dot().tag)); _wr; })) {
#line 2365 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2366 "src/parser.tr"
            TrStr super_next = Parser_consume_ident(self);
#line 2367 "src/parser.tr"
            if (({ __auto_type _ord_t1421 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1421.tag == Token_make_Dot().tag)); _wr; })) {
#line 2368 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2369 "src/parser.tr"
                TrStr _strtmp_t1422 = _tr_str_retain(super_next);
                _tr_str_release(super_base);
                super_base = _strtmp_t1422;
#line 2370 "src/parser.tr"
                TrStr super_method2 = Parser_consume_ident(self);
#line 2371 "src/parser.tr"
                if (({ __auto_type _ord_t1423 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1423.tag == Token_make_LParen().tag)); _wr; })) {
#line 2372 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2373 "src/parser.tr"
                    List_ptr* super_args2 = Parser_parse_arg_list(self);
#line 2374 "src/parser.tr"
                    Expr* _trret62 = box_expr(Expr_ctor_ESuperMethodCall(super_base, super_method2, super_args2));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    _tr_str_release(super_method2);
                    List_ptr_free(super_args2);
                    return _trret62;
                } else {
#line 2376 "src/parser.tr"
                    Expr* _trret63 = box_expr(Expr_ctor_ESuperPropAccess(super_base, super_method2));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    _tr_str_release(super_method2);
                    return _trret63;
                }
                _tr_str_release(super_method2);
            } else {
#line 2378 "src/parser.tr"
                if (({ __auto_type _ord_t1425 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1425.tag == Token_make_LParen().tag)); _wr; })) {
#line 2379 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2380 "src/parser.tr"
                    List_ptr* super_args3 = Parser_parse_arg_list(self);
#line 2381 "src/parser.tr"
                    Expr* _trret64 = box_expr(Expr_ctor_ESuperMethodCall(_tr_str_lit_len("", 0LL), super_next, super_args3));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    List_ptr_free(super_args3);
                    return _trret64;
                } else {
#line 2383 "src/parser.tr"
                    Expr* _trret65 = box_expr(Expr_ctor_ESuperPropAccess(_tr_str_lit_len("", 0LL), super_next));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    return _trret65;
                }
            }
            _tr_str_release(super_next);
        }
#line 2384 "src/parser.tr"
        Expr* _trret66 = box_expr(Expr_ctor_EIdent(_tr_str_lit_len("super", 5LL)));
        _tr_str_release(super_base);
        return _trret66;
    } else if (_t1413.tag == Token_Ident) {
        __auto_type name = _t1413.data.Ident.name;
#line 2386 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2389 "src/parser.tr"
        if (({ __auto_type _ord_t1427 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1427.tag == Token_make_Bang().tag)); _wr; })) {
#line 2390 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2391 "src/parser.tr"
            if (({ __auto_type _ord_t1428 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1428.tag == Token_make_LParen().tag)); _wr; })) {
#line 2392 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2393 "src/parser.tr"
                List_ptr* mac_args = Parser_parse_arg_list(self);
#line 2394 "src/parser.tr"
                Expr* _trret67 = box_expr(Expr_ctor_EMacroCall(name, mac_args));
                List_ptr_free(mac_args);
                return _trret67;
            }
        }
#line 2395 "src/parser.tr"
        Expr* _trret68 = box_expr(Expr_ctor_EIdent(name));
        return _trret68;
    } else if (_t1413.tag == Token_KwSizeOf) {
#line 2397 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2398 "src/parser.tr"
        __auto_type _t1430 = Parser_peek(self);
        if (_t1430.tag == Token_LParen) {
#line 2400 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1430;
#line 2402 "src/parser.tr"
            /* pass */
        }
#line 2403 "src/parser.tr"
        AstType** ty = box_asttype(Parser_parse_type(self));
#line 2404 "src/parser.tr"
        __auto_type _t1431 = Parser_peek(self);
        if (_t1431.tag == Token_RParen) {
#line 2406 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1431;
#line 2408 "src/parser.tr"
            /* pass */
        }
#line 2409 "src/parser.tr"
        return box_expr(Expr_ctor_ESizeOf(ty));
    } else if (_t1413.tag == Token_LParen) {
#line 2411 "src/parser.tr"
        long long p_oln = Parser_cur_line(self);
#line 2412 "src/parser.tr"
        long long p_ocol = Parser_cur_col(self);
#line 2413 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2414 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2415 "src/parser.tr"
        if (({ __auto_type _ord_t1432 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1432.tag == Token_make_RParen().tag)); _wr; })) {
#line 2416 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2417 "src/parser.tr"
            return ({ List_ptr* _act_t1434 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_ETuple(_act_t1434))); _tr_drop_val((void*)_act_t1434, ({ static const _TrDropDesc _tdd_t1435 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1435; })); _wr; });
        }
#line 2418 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 2419 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2420 "src/parser.tr"
        if (({ __auto_type _ord_t1436 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1436.tag == Token_make_Comma().tag)); _wr; })) {
#line 2421 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2422 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2423 "src/parser.tr"
            List_ptr* items = (void*)List_ptr_new();
#line 2424 "src/parser.tr"
            List_ptr_append(items, e);
#line 2425 "src/parser.tr"
            while ((({ __auto_type _ord_t1438 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1438.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1439 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1439.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2426 "src/parser.tr"
                List_ptr_append(items, Parser_parse_expr(self));
#line 2427 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2428 "src/parser.tr"
                if (({ __auto_type _ord_t1440 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1440.tag == Token_make_Comma().tag)); _wr; })) {
#line 2429 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2430 "src/parser.tr"
                    Parser_skip_newlines(self);
                } else {
#line 2432 "src/parser.tr"
                    break;
                }
            }
#line 2433 "src/parser.tr"
            Parser_expect_rparen(self, p_oln, p_ocol, _tr_str_lit_len("this tuple", 10LL));
#line 2434 "src/parser.tr"
            { Expr* _pr_ret_t1441 = (box_expr(Expr_ctor_ETuple(items))); _tr_drop_val((void*)(items), ({ static const _TrDropDesc _tdd_t1437 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1437; })); return _pr_ret_t1441; }
        } else {
#line 2436 "src/parser.tr"
            Parser_expect_rparen(self, p_oln, p_ocol, _tr_str_lit_len("this parenthesized expression", 29LL));
#line 2437 "src/parser.tr"
            return e;
        }
    } else if (_t1413.tag == Token_LBracket) {
#line 2439 "src/parser.tr"
        long long lb_oln = Parser_cur_line(self);
#line 2440 "src/parser.tr"
        long long lb_ocol = Parser_cur_col(self);
#line 2441 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2442 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2443 "src/parser.tr"
        if (({ __auto_type _ord_t1442 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1442.tag == Token_make_RBracket().tag)); _wr; })) {
#line 2444 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2445 "src/parser.tr"
            return ({ List_ptr* _act_t1444 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_EList(_act_t1444))); _tr_drop_val((void*)_act_t1444, ({ static const _TrDropDesc _tdd_t1445 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1445; })); _wr; });
        }
#line 2446 "src/parser.tr"
        Expr* first = Parser_parse_or_expr(self);
#line 2447 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2448 "src/parser.tr"
        if (({ __auto_type _ord_t1446 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1446.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2449 "src/parser.tr"
            List_ptr* generators = (void*)List_ptr_new();
#line 2450 "src/parser.tr"
            while (({ __auto_type _ord_t1448 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1448.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2451 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2452 "src/parser.tr"
                TrStr target = Parser_consume_ident(self);
#line 2453 "src/parser.tr"
                __auto_type _t1449 = Parser_peek(self);
                if (_t1449.tag == Token_KwIn) {
#line 2455 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else if (1) {
                    __auto_type _ = _t1449;
#line 2457 "src/parser.tr"
                    /* pass */
                }
#line 2458 "src/parser.tr"
                Expr* iter = Parser_parse_or_expr(self);
#line 2459 "src/parser.tr"
                List_ptr* ifs = (void*)List_ptr_new();
#line 2460 "src/parser.tr"
                while (({ __auto_type _ord_t1451 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1451.tag == Token_make_KwIf().tag)); _wr; })) {
#line 2461 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2462 "src/parser.tr"
                    List_ptr_append(ifs, Parser_parse_or_expr(self));
                }
#line 2463 "src/parser.tr"
                Comprehension* c = Comprehension_init(target, iter);
#line 2464 "src/parser.tr"
                { void* _cfn_t1453 = (void*)(((List_ptr*)_tr_coll_retain(ifs))); void* _cfo_t1453 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t1453; _tr_ar_coll(_cfo_t1453, ({ static const _TrDropDesc _tdd_t1452 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1452; })); }
#line 2465 "src/parser.tr"
                { /* unsafe block */
#line 2466 "src/parser.tr"
                    Comprehension** c_ptr = ((Comprehension**)_tr_c_calloc((size_t)(1LL), sizeof(Comprehension*)));
#line 2467 "src/parser.tr"
                    (_TR_PTR_DEREF(c_ptr) = c);
#line 2468 "src/parser.tr"
                    List_ptr_append(generators, c_ptr);
                }
                _tr_str_release(target);
                List_ptr_free(ifs);
            }
#line 2469 "src/parser.tr"
            Parser_expect_rbracket(self, lb_oln, lb_ocol, _tr_str_lit_len("this list comprehension", 23LL));
#line 2470 "src/parser.tr"
            { Expr* _pr_ret_t1454 = (box_expr(Expr_ctor_EListComp(first, generators))); _tr_drop_val((void*)(generators), ({ static const _TrDropDesc _tdd_t1447 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1447; })); return _pr_ret_t1454; }
        }
#line 2471 "src/parser.tr"
        List_ptr* items = (void*)List_ptr_new();
#line 2472 "src/parser.tr"
        List_ptr_append(items, first);
#line 2473 "src/parser.tr"
        if (({ __auto_type _ord_t1456 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1456.tag == Token_make_Comma().tag)); _wr; })) {
#line 2474 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2475 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2476 "src/parser.tr"
            while ((({ __auto_type _ord_t1457 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1457.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1458 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1458.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2477 "src/parser.tr"
                List_ptr_append(items, Parser_parse_expr(self));
#line 2478 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2479 "src/parser.tr"
                if (({ __auto_type _ord_t1459 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1459.tag == Token_make_Comma().tag)); _wr; })) {
#line 2480 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2481 "src/parser.tr"
                    Parser_skip_newlines(self);
                } else {
#line 2483 "src/parser.tr"
                    break;
                }
            }
        }
#line 2484 "src/parser.tr"
        Parser_expect_rbracket(self, lb_oln, lb_ocol, _tr_str_lit_len("this list", 9LL));
#line 2485 "src/parser.tr"
        { Expr* _pr_ret_t1460 = (box_expr(Expr_ctor_EList(items))); _tr_drop_val((void*)(items), ({ static const _TrDropDesc _tdd_t1455 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1455; })); return _pr_ret_t1460; }
    } else if (_t1413.tag == Token_LBrace) {
#line 2487 "src/parser.tr"
        long long br_oln = Parser_cur_line(self);
#line 2488 "src/parser.tr"
        long long br_ocol = Parser_cur_col(self);
#line 2489 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2490 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2491 "src/parser.tr"
        List_ptr* keys = (void*)List_ptr_new();
#line 2492 "src/parser.tr"
        List_ptr* vals = (void*)List_ptr_new();
#line 2493 "src/parser.tr"
        List_ptr* set_items = (void*)List_ptr_new();
#line 2494 "src/parser.tr"
        bool is_set = false;
#line 2495 "src/parser.tr"
        if (({ __auto_type _ord_t1464 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1464.tag != Token_make_RBrace().tag)); _wr; })) {
#line 2496 "src/parser.tr"
            Expr* first = Parser_parse_expr(self);
#line 2497 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2498 "src/parser.tr"
            if (({ __auto_type _ord_t1465 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1465.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2499 "src/parser.tr"
                List_ptr* sgens = Parser_parse_comp_generators(self);
#line 2500 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2501 "src/parser.tr"
                Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this set comprehension", 22LL));
#line 2502 "src/parser.tr"
                return Parser_desugar_collection_comp(self, first, (Expr*)(0LL), sgens);
            }
#line 2503 "src/parser.tr"
            if (({ __auto_type _ord_t1467 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1467.tag == Token_make_Colon().tag)); _wr; })) {
#line 2504 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2505 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2506 "src/parser.tr"
                Expr* value = Parser_parse_expr(self);
#line 2507 "src/parser.tr"
                if (({ __auto_type _ord_t1468 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1468.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2508 "src/parser.tr"
                    List_ptr* dgens = Parser_parse_comp_generators(self);
#line 2509 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2510 "src/parser.tr"
                    Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this dict comprehension", 23LL));
#line 2511 "src/parser.tr"
                    return Parser_desugar_collection_comp(self, first, value, dgens);
                }
#line 2512 "src/parser.tr"
                List_ptr_append(keys, first);
#line 2513 "src/parser.tr"
                List_ptr_append(vals, value);
#line 2514 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2515 "src/parser.tr"
                if (({ __auto_type _ord_t1470 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1470.tag == Token_make_Comma().tag)); _wr; })) {
#line 2516 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 2517 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2518 "src/parser.tr"
                while ((({ __auto_type _ord_t1471 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1471.tag != Token_make_RBrace().tag)); _wr; }) && ({ __auto_type _ord_t1472 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1472.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2519 "src/parser.tr"
                    Expr* key = Parser_parse_expr(self);
#line 2520 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2521 "src/parser.tr"
                    __auto_type _t1473 = Parser_peek(self);
                    if (_t1473.tag == Token_Colon) {
#line 2523 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if (1) {
                        __auto_type _ = _t1473;
#line 2525 "src/parser.tr"
                        /* pass */
                    }
#line 2526 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2527 "src/parser.tr"
                    Expr* v = Parser_parse_expr(self);
#line 2528 "src/parser.tr"
                    List_ptr_append(keys, key);
#line 2529 "src/parser.tr"
                    List_ptr_append(vals, v);
#line 2530 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2531 "src/parser.tr"
                    if (({ __auto_type _ord_t1474 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1474.tag == Token_make_Comma().tag)); _wr; })) {
#line 2532 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 2534 "src/parser.tr"
                        break;
                    }
#line 2535 "src/parser.tr"
                    Parser_skip_newlines(self);
                }
            } else {
#line 2537 "src/parser.tr"
                is_set = true;
#line 2538 "src/parser.tr"
                List_ptr_append(set_items, first);
#line 2539 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2540 "src/parser.tr"
                if (({ __auto_type _ord_t1475 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1475.tag == Token_make_Comma().tag)); _wr; })) {
#line 2541 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 2542 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2543 "src/parser.tr"
                while ((({ __auto_type _ord_t1476 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1476.tag != Token_make_RBrace().tag)); _wr; }) && ({ __auto_type _ord_t1477 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1477.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2544 "src/parser.tr"
                    List_ptr_append(set_items, Parser_parse_expr(self));
#line 2545 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2546 "src/parser.tr"
                    if (({ __auto_type _ord_t1478 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1478.tag == Token_make_Comma().tag)); _wr; })) {
#line 2547 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 2549 "src/parser.tr"
                        break;
                    }
#line 2550 "src/parser.tr"
                    Parser_skip_newlines(self);
                }
            }
        }
#line 2551 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2552 "src/parser.tr"
        Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this dict/set literal", 21LL));
#line 2553 "src/parser.tr"
        if (is_set) {
#line 2554 "src/parser.tr"
            { Expr* _pr_ret_t1479 = (box_expr(Expr_ctor_ESet(set_items))); _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1463 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1463; })); _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1462 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1462; })); _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1461 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1461; })); return _pr_ret_t1479; }
        } else {
#line 2556 "src/parser.tr"
            { Expr* _pr_ret_t1480 = (box_expr(Expr_ctor_EDict(keys, vals))); _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1463 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1463; })); _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1462 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1462; })); _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1461 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1461; })); return _pr_ret_t1480; }
        }
        _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1463 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1463; }));
        _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1462 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1462; }));
        _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1461 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1461; }));
    } else if (_t1413.tag == Token_KwTry) {
#line 2558 "src/parser.tr"
        Stmt* st = Parser_parse_try_stmt(self);
#line 2559 "src/parser.tr"
        __auto_type _t1481 = _TR_PTR_DEREF(st);
        if (_t1481.tag == Stmt_STry) {
            __auto_type try_body = _t1481.data.STry.try_body;
__auto_type catches = _t1481.data.STry.catches;
__auto_type finally_b = _t1481.data.STry.finally_b;
#line 2561 "src/parser.tr"
            Expr* _trret69 = box_expr(Expr_ctor_ETry(try_body, catches, finally_b));
            return _trret69;
        } else if (1) {
            __auto_type _ = _t1481;
#line 2563 "src/parser.tr"
            /* pass */
        }
    } else if (_t1413.tag == Token_KwAwait) {
#line 2565 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2566 "src/parser.tr"
        return box_expr(Expr_ctor_EAwait(Parser_parse_expr(self)));
    } else if (_t1413.tag == Token_KwYield) {
#line 2568 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2569 "src/parser.tr"
        return box_expr(Expr_ctor_EYield(Parser_parse_expr(self)));
    } else if ((_t1413.tag == Token_KwDef || _t1413.tag == Token_KwAsync)) {
#line 2571 "src/parser.tr"
        bool is_async = false;
#line 2572 "src/parser.tr"
        if (({ __auto_type _ord_t1482 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1482.tag == Token_make_KwAsync().tag)); _wr; })) {
#line 2573 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2574 "src/parser.tr"
            is_async = true;
        }
#line 2575 "src/parser.tr"
        __auto_type _t1483 = Parser_peek(self);
        if (_t1483.tag == Token_KwDef) {
#line 2577 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1483;
#line 2579 "src/parser.tr"
            /* pass */
        }
#line 2580 "src/parser.tr"
        __auto_type _t1484 = Parser_peek(self);
        if (_t1484.tag == Token_LParen) {
#line 2582 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1484;
#line 2584 "src/parser.tr"
            /* pass */
        }
#line 2585 "src/parser.tr"
        List_ptr* params = Parser_parse_param_list(self);
#line 2586 "src/parser.tr"
        Parser_close_params(self);
#line 2587 "src/parser.tr"
        AstType** return_type = (AstType**)(0LL);
#line 2588 "src/parser.tr"
        AstType** clo_throws = (AstType**)(0LL);
#line 2589 "src/parser.tr"
        if (({ __auto_type _ord_t1487 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1487.tag == Token_make_KwThrows().tag)); _wr; })) {
#line 2590 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2591 "src/parser.tr"
            clo_throws = box_asttype(Parser_parse_type(self));
        }
#line 2592 "src/parser.tr"
        if (({ __auto_type _ord_t1488 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1488.tag == Token_make_Arrow().tag)); _wr; })) {
#line 2593 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2594 "src/parser.tr"
            return_type = box_asttype(Parser_parse_type(self));
        }
#line 2595 "src/parser.tr"
        if ((((unsigned long long)(clo_throws)) != ((unsigned long long)(0LL)))) {
#line 2596 "src/parser.tr"
            AstType* clo_rt = AstType_init(_tr_str_lit_len("void", 4LL));
#line 2597 "src/parser.tr"
            if ((((unsigned long long)(return_type)) != ((unsigned long long)(0LL)))) {
#line 2597 "src/parser.tr"
                clo_rt = _TR_PTR_DEREF(return_type);
            }
#line 2598 "src/parser.tr"
            return_type = box_asttype(throws_result_type(clo_rt, clo_throws));
        }
#line 2599 "src/parser.tr"
        __auto_type _t1489 = Parser_peek(self);
        if (_t1489.tag == Token_Colon) {
#line 2601 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1489;
#line 2603 "src/parser.tr"
            /* pass */
        }
#line 2604 "src/parser.tr"
        Block* body = Parser_parse_block(self);
#line 2605 "src/parser.tr"
        Expr* _trret70 = box_expr(Expr_ctor_EClosure(params, return_type, body, is_async));
        List_ptr_free_obj(params, _trdrop_Param);
        return _trret70;
    } else if (_t1413.tag == Token_KwLambda) {
#line 2609 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2610 "src/parser.tr"
        List_ptr* lparams = (void*)List_ptr_new();
#line 2611 "src/parser.tr"
        while (((({ __auto_type _ord_t1492 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1492.tag != Token_make_Colon().tag)); _wr; }) && ({ __auto_type _ord_t1493 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1493.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1494 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1494.tag != Token_make_Newline().tag)); _wr; }))) {
#line 2612 "src/parser.tr"
            TrStr lpn = Parser_consume_ident(self);
#line 2613 "src/parser.tr"
            if (_tr_str_eqv((lpn), (_tr_str_lit_len("", 0LL)))) {
#line 2613 "src/parser.tr"
                _tr_str_release(lpn);
                break;
            }
#line 2614 "src/parser.tr"
            List_ptr_append(lparams, Param_init(lpn, (AstType**)(0LL)));
#line 2615 "src/parser.tr"
            if (({ __auto_type _ord_t1495 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1495.tag == Token_make_Comma().tag)); _wr; })) {
#line 2616 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(lpn);
        }
#line 2617 "src/parser.tr"
        __auto_type _t1496 = Parser_peek(self);
        if (_t1496.tag == Token_Colon) {
#line 2619 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1496;
#line 2621 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("expected ':' after the parameters of a 'lambda'", 47LL), _tr_str_lit_len("write `lambda x, y: expr`", 25LL));
        }
#line 2622 "src/parser.tr"
        Expr* lbody_e = Parser_parse_expr(self);
#line 2623 "src/parser.tr"
        Block* lbody = Block_init();
#line 2624 "src/parser.tr"
        Block_push(lbody, box_stmt(Stmt_ctor_SReturn(lbody_e)));
#line 2625 "src/parser.tr"
        Expr* _trret71 = box_expr(Expr_ctor_EClosure(lparams, (AstType**)(0LL), lbody, false));
        List_ptr_free_obj(lparams, _trdrop_Param);
        return _trret71;
    } else if (_t1413.tag == Token_FStrLit) {
        __auto_type raw = _t1413.data.FStrLit.val;
__auto_type raw_blen = _t1413.data.FStrLit.blen;
#line 2627 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2628 "src/parser.tr"
        Expr* _trret72 = Parser_parse_fstring(self, raw, raw_blen);
        return _trret72;
    } else if (1) {
        __auto_type _ = _t1413;
#line 2630 "src/parser.tr"
        /* pass */
    }
#line 2631 "src/parser.tr"
    if ((!Parser_at_end(self))) {
#line 2632 "src/parser.tr"
        TrStr tok_desc = _tr_str_lit_len("token", 5LL);
#line 2633 "src/parser.tr"
        TrStr hint = _tr_str_lit_len("check for a typo, a missing ':' or unbalanced parentheses/brackets near this point.", 83LL);
#line 2634 "src/parser.tr"
        __auto_type _t1497 = Parser_peek(self);
        if (_t1497.tag == Token_Newline) {
#line 2636 "src/parser.tr"
            TrStr _strtmp_t1498 = _tr_str_lit_len("end of line", 11LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1498;
#line 2637 "src/parser.tr"
            TrStr _strtmp_t1499 = _tr_str_lit_len("an expression was expected before the end of this line - check for a missing value or trailing operator.", 104LL);
            _tr_str_release(hint);
            hint = _strtmp_t1499;
        } else if (_t1497.tag == Token_Indent) {
#line 2639 "src/parser.tr"
            TrStr _strtmp_t1500 = _tr_str_lit_len("indentation", 11LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1500;
#line 2640 "src/parser.tr"
            TrStr _strtmp_t1501 = _tr_str_lit_len("check that this line's indentation matches the surrounding block.", 65LL);
            _tr_str_release(hint);
            hint = _strtmp_t1501;
        } else if (_t1497.tag == Token_Dedent) {
#line 2642 "src/parser.tr"
            TrStr _strtmp_t1502 = _tr_str_lit_len("dedent", 6LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1502;
#line 2643 "src/parser.tr"
            TrStr _strtmp_t1503 = _tr_str_lit_len("check that this block is properly indented and closed.", 54LL);
            _tr_str_release(hint);
            hint = _strtmp_t1503;
        } else if (_t1497.tag == Token_Ident) {
            __auto_type n = _t1497.data.Ident.name;
#line 2645 "src/parser.tr"
            TrStr _strtmp_t1504 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("identifier '", 12LL)), (n))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1504;
#line 2646 "src/parser.tr"
            TrStr _strtmp_t1505 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("an operator, ':' or end of statement was expected before '", 58LL)), (n))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'.", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(hint);
            hint = _strtmp_t1505;
        } else if (_t1497.tag == Token_KwMut) {
            TrStr _strtmp_t1506 = _tr_str_lit_len("keyword 'mut'", 13LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1506;
        } else if (_t1497.tag == Token_KwConst) {
            TrStr _strtmp_t1507 = _tr_str_lit_len("keyword 'const'", 15LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1507;
        } else if (_t1497.tag == Token_KwPub) {
            TrStr _strtmp_t1508 = _tr_str_lit_len("keyword 'pub'", 13LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1508;
        } else if (_t1497.tag == Token_KwReturn) {
            TrStr _strtmp_t1509 = _tr_str_lit_len("keyword 'return'", 16LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1509;
        } else if (_t1497.tag == Token_KwIf) {
            TrStr _strtmp_t1510 = _tr_str_lit_len("keyword 'if'", 12LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1510;
        } else if (_t1497.tag == Token_KwWhile) {
            TrStr _strtmp_t1511 = _tr_str_lit_len("keyword 'while'", 15LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1511;
        } else if (_t1497.tag == Token_Comma) {
#line 2654 "src/parser.tr"
            TrStr _strtmp_t1512 = _tr_str_lit_len("','", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1512;
#line 2655 "src/parser.tr"
            TrStr _strtmp_t1513 = _tr_str_lit_len("remove the extra ',' or add the missing item before it.", 55LL);
            _tr_str_release(hint);
            hint = _strtmp_t1513;
        } else if (_t1497.tag == Token_Colon) {
#line 2657 "src/parser.tr"
            TrStr _strtmp_t1514 = _tr_str_lit_len("':'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1514;
#line 2658 "src/parser.tr"
            TrStr _strtmp_t1515 = _tr_str_lit_len("remove the extra ':' or check the statement before it is complete.", 66LL);
            _tr_str_release(hint);
            hint = _strtmp_t1515;
        } else if (_t1497.tag == Token_RParen) {
#line 2660 "src/parser.tr"
            TrStr _strtmp_t1516 = _tr_str_lit_len("')'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1516;
#line 2661 "src/parser.tr"
            TrStr _strtmp_t1517 = _tr_str_lit_len("check for an extra ')' or a missing matching '('.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1517;
        } else if (_t1497.tag == Token_RBracket) {
#line 2663 "src/parser.tr"
            TrStr _strtmp_t1518 = _tr_str_lit_len("']'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1518;
#line 2664 "src/parser.tr"
            TrStr _strtmp_t1519 = _tr_str_lit_len("check for an extra ']' or a missing matching '['.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1519;
        } else if (_t1497.tag == Token_RBrace) {
#line 2666 "src/parser.tr"
            TrStr _strtmp_t1520 = _tr_str_lit_len("'}'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1520;
#line 2667 "src/parser.tr"
            TrStr _strtmp_t1521 = _tr_str_lit_len("check for an extra '}' or a missing matching '{'.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1521;
        } else if (_t1497.tag == Token_Error) {
            __auto_type em = _t1497.data.Error.msg;
#line 2672 "src/parser.tr"
            if ((!_tr_str_eqv((em), (_tr_str_lit_len("?", 1LL))))) {
#line 2672 "src/parser.tr"
                Parser_emit_diag(self, em, _tr_str_lit_len("", 0LL));
            }
#line 2673 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2674 "src/parser.tr"
            Expr* _trret73 = box_expr(Expr_make_ELitNone());
            { Expr* _pr_ret_t1522 = (_trret73); _tr_str_release(hint); _tr_str_release(tok_desc); return _pr_ret_t1522; }
        } else if (1) {
            __auto_type _ = _t1497;
            /* pass */
        }
#line 2676 "src/parser.tr"
        if (_tr_str_eqv((tok_desc), (_tr_str_lit_len("token", 5LL)))) {
#line 2679 "src/parser.tr"
            TrStr kw = _tr_str_lit_len("", 0LL);
#line 2680 "src/parser.tr"
            long long kln = Parser_cur_line(self);
#line 2681 "src/parser.tr"
            long long kcol = Parser_cur_col(self);
#line 2682 "src/parser.tr"
            if ((((_tr_str_lenv((self->src_text)) > 0LL) && (kln > 0LL)) && (kcol > 0LL))) {
#line 2683 "src/parser.tr"
                TrStr ksrc = ({ TrStr _apt_t1523 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1523, kln)); _tr_str_release(_apt_t1523); _wr; });
#line 2684 "src/parser.tr"
                long long kend = (kcol - 1LL);
#line 2685 "src/parser.tr"
                while (((kend < _tr_str_lenv((ksrc))) && (((_tr_str_char_at_codev((ksrc), kend) >= 97LL) && (_tr_str_char_at_codev((ksrc), kend) <= 122LL)) || (_tr_str_char_at_codev((ksrc), kend) == 95LL)))) {
#line 2686 "src/parser.tr"
                    kend = (kend + 1LL);
                }
#line 2687 "src/parser.tr"
                if ((kend > (kcol - 1LL))) {
#line 2687 "src/parser.tr"
                    TrStr _strtmp_t1524 = _tr_str_slicev((ksrc), (kcol - 1LL), kend);
                    _tr_str_release(kw);
                    kw = _strtmp_t1524;
                }
                _tr_str_release(ksrc);
            }
#line 2688 "src/parser.tr"
            bool kw_ok = ((_tr_str_lenv((kw)) > 1LL) && (_tr_str_lenv((kw)) < 16LL));
#line 2689 "src/parser.tr"
            long long ki = 0LL;
#line 2690 "src/parser.tr"
            while ((kw_ok && (ki < _tr_str_lenv((kw))))) {
#line 2691 "src/parser.tr"
                long long kc = _tr_str_char_at_codev((kw), ki);
#line 2692 "src/parser.tr"
                if ((!(((kc >= 97LL) && (kc <= 122LL)) || (kc == 95LL)))) {
#line 2692 "src/parser.tr"
                    kw_ok = false;
                }
#line 2693 "src/parser.tr"
                ki = (ki + 1LL);
            }
#line 2694 "src/parser.tr"
            if (kw_ok) {
#line 2695 "src/parser.tr"
                TrStr _strtmp_t1525 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("keyword '", 9LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(tok_desc);
                tok_desc = _strtmp_t1525;
#line 2696 "src/parser.tr"
                TrStr _strtmp_t1526 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a reserved word and cannot be used as a name or value here - rename it (for example '", 90LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kw)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_').", 4LL))); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(hint);
                hint = _strtmp_t1526;
            }
            _tr_str_release(kw);
        }
#line 2697 "src/parser.tr"
        ({ TrStr _at_t1527 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unexpected ", 11LL)), (tok_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" in expression", 14LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1527, hint); _tr_str_release(_at_t1527); });
#line 2698 "src/parser.tr"
        self->pos = (self->pos + 1LL);
        _tr_str_release(tok_desc);
        _tr_str_release(hint);
    }
#line 2699 "src/parser.tr"
    return box_expr(Expr_make_ELitNone());
}

__attribute__((hot)) Expr* Parser_parse_fstring(Parser* self, TrStr raw, long long raw_blen) {
#line 2721 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 2722 "src/parser.tr"
    char* p = ((char*)(_tr_strz(raw)));
#line 2723 "src/parser.tr"
    long long i = 0LL;
#line 2724 "src/parser.tr"
    StringBuilder* sb = StringBuilder_init(64LL);
#line 2726 "src/parser.tr"
    while ((i < raw_blen)) {
#line 2727 "src/parser.tr"
        long long c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2728 "src/parser.tr"
        long long c_next = 0LL;
#line 2729 "src/parser.tr"
        if (((i + 1LL) < raw_blen)) {
#line 2729 "src/parser.tr"
            c_next = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (i + 1LL)))));
        }
#line 2731 "src/parser.tr"
        if ((((c == 123LL) && (c_next == 123LL)) || ((c == 125LL) && (c_next == 125LL)))) {
#line 2733 "src/parser.tr"
            StringBuilder_append_char(sb, c);
#line 2734 "src/parser.tr"
            i = (i + 2LL);
        } else if ((c == 123LL)) {
#line 2737 "src/parser.tr"
            if ((sb->buf->len > 0LL)) {
#line 2738 "src/parser.tr"
                ({ TrStr _ord_t1530 = (StringBuilder_to_owned(sb)); __auto_type _ord_t1531 = (sb->buf->len); List_ptr_append(fl, FStringPart_init_text(_ord_t1530, _ord_t1531)); _tr_str_release(_ord_t1530); });
#line 2739 "src/parser.tr"
                sb = StringBuilder_init(64LL);
            }
#line 2741 "src/parser.tr"
            i = (i + 1LL);
#line 2742 "src/parser.tr"
            StringBuilder* expr_sb = StringBuilder_init(64LL);
#line 2743 "src/parser.tr"
            long long depth = 1LL;
#line 2744 "src/parser.tr"
            while (((depth > 0LL) && (i < raw_blen))) {
#line 2745 "src/parser.tr"
                long long ec = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2746 "src/parser.tr"
                if (((ec == 34LL) || (ec == 39LL))) {
#line 2749 "src/parser.tr"
                    StringBuilder_append_char(expr_sb, ec);
#line 2750 "src/parser.tr"
                    i = (i + 1LL);
#line 2751 "src/parser.tr"
                    while (((i < raw_blen) && (((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))) != ec))) {
#line 2752 "src/parser.tr"
                        long long sc = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2753 "src/parser.tr"
                        StringBuilder_append_char(expr_sb, sc);
#line 2754 "src/parser.tr"
                        i = (i + 1LL);
#line 2755 "src/parser.tr"
                        if (((sc == 92LL) && (i < raw_blen))) {
#line 2756 "src/parser.tr"
                            StringBuilder_append_char(expr_sb, ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))));
#line 2757 "src/parser.tr"
                            i = (i + 1LL);
                        }
                    }
#line 2758 "src/parser.tr"
                    if ((i < raw_blen)) {
#line 2759 "src/parser.tr"
                        StringBuilder_append_char(expr_sb, ec);
#line 2760 "src/parser.tr"
                        i = (i + 1LL);
                    }
#line 2761 "src/parser.tr"
                    continue;
                }
#line 2762 "src/parser.tr"
                if ((ec == 123LL)) {
#line 2762 "src/parser.tr"
                    depth = (depth + 1LL);
                }
#line 2763 "src/parser.tr"
                if ((ec == 125LL)) {
#line 2763 "src/parser.tr"
                    depth = (depth - 1LL);
                }
#line 2764 "src/parser.tr"
                if ((depth > 0LL)) {
#line 2764 "src/parser.tr"
                    StringBuilder_append_char(expr_sb, ec);
                }
#line 2765 "src/parser.tr"
                i = (i + 1LL);
            }
#line 2769 "src/parser.tr"
            TrStr expr_str = StringObj_as_str(StringBuilder_to_string(expr_sb));
#line 2770 "src/parser.tr"
            TrStr fmt_spec = _tr_str_lit_len("", 0LL);
#line 2771 "src/parser.tr"
            long long colon_pos = _find_fmt_colon(expr_str);
#line 2772 "src/parser.tr"
            if ((colon_pos >= 0LL)) {
#line 2773 "src/parser.tr"
                TrStr _fs = _tr_str_slicev((expr_str), (colon_pos + 1LL), _tr_str_lenv((expr_str)));
#line 2774 "src/parser.tr"
                TrStr _strtmp_t1532 = _tr_str_stripv((_fs));
                _tr_str_release(fmt_spec);
                fmt_spec = _strtmp_t1532;
#line 2775 "src/parser.tr"
                TrStr _es = _tr_str_slicev((expr_str), 0LL, colon_pos);
#line 2776 "src/parser.tr"
                TrStr _strtmp_t1533 = _tr_str_stripv((_es));
                _tr_str_release(expr_str);
                expr_str = _strtmp_t1533;
                _tr_str_release(_fs);
                _tr_str_release(_es);
            }
#line 2777 "src/parser.tr"
            Lexer* lexer = Lexer_init(expr_str);
#line 2778 "src/parser.tr"
            List_Token* _fstr_tokens = Lexer_tokenize(lexer);
#line 2779 "src/parser.tr"
            if ((_fstr_tokens->len > 0LL)) {
#line 2780 "src/parser.tr"
                Parser* parser = Parser_init(_fstr_tokens, lexer->token_lines);
#line 2781 "src/parser.tr"
                Expr* e = Parser_parse_expr(parser);
#line 2782 "src/parser.tr"
                if ((_tr_str_lenv((fmt_spec)) > 0LL)) {
#line 2783 "src/parser.tr"
                    FStringPart* fpart = FStringPart_init_expr_fmt(e, fmt_spec);
#line 2785 "src/parser.tr"
                    long long sk = 0LL;
#line 2786 "src/parser.tr"
                    while ((sk < _tr_str_lenv((fmt_spec)))) {
#line 2787 "src/parser.tr"
                        if ((_tr_str_char_at_codev((fmt_spec), sk) == 123LL)) {
#line 2788 "src/parser.tr"
                            long long se = (sk + 1LL);
#line 2789 "src/parser.tr"
                            while (((se < _tr_str_lenv((fmt_spec))) && (_tr_str_char_at_codev((fmt_spec), se) != 125LL))) {
#line 2789 "src/parser.tr"
                                se = (se + 1LL);
                            }
#line 2790 "src/parser.tr"
                            if ((se >= _tr_str_lenv((fmt_spec)))) {
#line 2790 "src/parser.tr"
                                break;
                            }
#line 2791 "src/parser.tr"
                            TrStr sub_raw = _tr_str_slicev((fmt_spec), (sk + 1LL), se);
#line 2792 "src/parser.tr"
                            TrStr sub_src = _tr_str_stripv((sub_raw));
#line 2793 "src/parser.tr"
                            Lexer* slex = Lexer_init(sub_src);
#line 2794 "src/parser.tr"
                            List_Token* stoks = Lexer_tokenize(slex);
#line 2795 "src/parser.tr"
                            if ((stoks->len > 0LL)) {
#line 2796 "src/parser.tr"
                                Parser* sparser = Parser_init(stoks, slex->token_lines);
#line 2797 "src/parser.tr"
                                ({ __auto_type _ord_t1534 = (Parser_parse_expr(sparser)); List_ptr_append(fpart->spec_args, _ord_t1534); });
                                _tr_obj_release(sparser, _trdrop_Parser);
                            }
#line 2798 "src/parser.tr"
                            sk = (se + 1LL);
                            _tr_str_release(sub_raw);
                            _tr_str_release(sub_src);
                            _tr_obj_release(slex, _trdrop_Lexer);
                            List_Token_free(stoks);
                        } else {
#line 2800 "src/parser.tr"
                            sk = (sk + 1LL);
                        }
                    }
#line 2801 "src/parser.tr"
                    List_ptr_append(fl, _tr_obj_retain(fpart));
                    _tr_obj_release(fpart, _trdrop_FStringPart);
                } else {
#line 2803 "src/parser.tr"
                    List_ptr_append(fl, FStringPart_init_expr(e));
                }
                _tr_obj_release(parser, _trdrop_Parser);
            }
            _tr_str_release(expr_str);
            _tr_str_release(fmt_spec);
            _tr_obj_release(lexer, _trdrop_Lexer);
            StringBuilder__tr_fn_free(expr_sb);
            List_Token_free(_fstr_tokens);
        } else if (((c == 92LL) && ((i + 1LL) < raw_blen))) {
#line 2805 "src/parser.tr"
            long long esc = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (i + 1LL)))));
#line 2806 "src/parser.tr"
            if ((esc == 110LL)) {
#line 2806 "src/parser.tr"
                StringBuilder_append_char(sb, 10LL);
            } else if ((esc == 116LL)) {
#line 2807 "src/parser.tr"
                StringBuilder_append_char(sb, 9LL);
            } else if ((esc == 114LL)) {
#line 2808 "src/parser.tr"
                StringBuilder_append_char(sb, 13LL);
            } else if ((esc == 92LL)) {
#line 2809 "src/parser.tr"
                StringBuilder_append_char(sb, 92LL);
            } else if ((esc == 39LL)) {
#line 2810 "src/parser.tr"
                StringBuilder_append_char(sb, 39LL);
            } else if ((esc == 34LL)) {
#line 2811 "src/parser.tr"
                StringBuilder_append_char(sb, 34LL);
            } else if ((esc == 48LL)) {
#line 2812 "src/parser.tr"
                StringBuilder_append_char(sb, 0LL);
            } else if (((((esc == 120LL) || (esc == 117LL)) || (esc == 85LL)) && _fstr_hex_ok(p, (i + 2LL), raw_blen, esc))) {
#line 2815 "src/parser.tr"
                long long fnd = 2LL;
#line 2816 "src/parser.tr"
                if ((esc == 117LL)) {
#line 2816 "src/parser.tr"
                    fnd = 4LL;
                }
#line 2817 "src/parser.tr"
                if ((esc == 85LL)) {
#line 2817 "src/parser.tr"
                    fnd = 8LL;
                }
#line 2818 "src/parser.tr"
                long long fhv = 0LL;
#line 2819 "src/parser.tr"
                long long fk = 0LL;
#line 2820 "src/parser.tr"
                while ((fk < fnd)) {
#line 2821 "src/parser.tr"
                    fhv = ((fhv * 16LL) + lex_hex_val(((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, ((i + 2LL) + fk)))))));
#line 2822 "src/parser.tr"
                    fk = (fk + 1LL);
                }
#line 2823 "src/parser.tr"
                if ((esc == 120LL)) {
#line 2823 "src/parser.tr"
                    StringBuilder_append_char(sb, fhv);
                } else {
#line 2824 "src/parser.tr"
                    lex_append_utf8(sb, fhv);
                }
#line 2825 "src/parser.tr"
                i = (i + fnd);
            } else {
#line 2829 "src/parser.tr"
                StringBuilder_append_char(sb, 92LL);
#line 2830 "src/parser.tr"
                StringBuilder_append_char(sb, esc);
            }
#line 2831 "src/parser.tr"
            i = (i + 2LL);
        } else {
#line 2833 "src/parser.tr"
            StringBuilder_append_char(sb, c);
#line 2834 "src/parser.tr"
            i = (i + 1LL);
        }
    }
#line 2836 "src/parser.tr"
    if ((sb->buf->len > 0LL)) {
#line 2837 "src/parser.tr"
        ({ TrStr _ord_t1535 = (StringBuilder_to_owned(sb)); __auto_type _ord_t1536 = (sb->buf->len); List_ptr_append(fl, FStringPart_init_text(_ord_t1535, _ord_t1536)); _tr_str_release(_ord_t1535); });
    }
#line 2839 "src/parser.tr"
    Expr* _trret74 = box_expr(Expr_ctor_EFString(fl));
    List_ptr_free_obj(fl, _trdrop_FStringPart);
    StringBuilder__tr_fn_free(sb);
    return _trret74;
}

__attribute__((hot)) long long Parser_nesting_too_deep(Parser* self) {
#line 2845 "src/parser.tr"
    long long depth = 0LL;
#line 2846 "src/parser.tr"
    long long indent = 0LL;
#line 2847 "src/parser.tr"
    long long run = 0LL;
#line 2848 "src/parser.tr"
    long long lam = 0LL;
#line 2849 "src/parser.tr"
    bool prev_colon = false;
#line 2850 "src/parser.tr"
    long long i = 0LL;
#line 2851 "src/parser.tr"
    while ((i < self->tokens->len)) {
#line 2852 "src/parser.tr"
        bool is_prefix = false;
#line 2853 "src/parser.tr"
        __auto_type _t1537 = List_Token_get(self->tokens, i);
        if (_t1537.tag == Token_KwLambda) {
#line 2855 "src/parser.tr"
            if (prev_colon) {
#line 2855 "src/parser.tr"
                lam = (lam + 1LL);
            } else {
#line 2856 "src/parser.tr"
                lam = 0LL;
            }
        } else if (_t1537.tag == Token_Colon) {
            /* pass */
        } else if ((_t1537.tag == Token_Newline || _t1537.tag == Token_Comma || _t1537.tag == Token_RParen || _t1537.tag == Token_RBracket || _t1537.tag == Token_RBrace)) {
            lam = 0LL;
        } else if (1) {
            __auto_type _ = _t1537;
            /* pass */
        }
#line 2860 "src/parser.tr"
        prev_colon = ({ __auto_type _ord_t1538 = (List_Token_get(self->tokens, i)); __auto_type _wr = ((_ord_t1538.tag == Token_make_Colon().tag)); _wr; });
#line 2861 "src/parser.tr"
        __auto_type _t1539 = List_Token_get(self->tokens, i);
        if ((_t1539.tag == Token_LParen || _t1539.tag == Token_LBracket || _t1539.tag == Token_LBrace)) {
#line 2863 "src/parser.tr"
            depth = (depth + 1LL);
        } else if ((_t1539.tag == Token_RParen || _t1539.tag == Token_RBracket || _t1539.tag == Token_RBrace)) {
#line 2865 "src/parser.tr"
            if ((depth > 0LL)) {
#line 2865 "src/parser.tr"
                depth = (depth - 1LL);
            }
        } else if (_t1539.tag == Token_Indent) {
#line 2867 "src/parser.tr"
            indent = (indent + 1LL);
        } else if (_t1539.tag == Token_Dedent) {
#line 2869 "src/parser.tr"
            if ((indent > 0LL)) {
#line 2869 "src/parser.tr"
                indent = (indent - 1LL);
            }
        } else if ((_t1539.tag == Token_Minus || _t1539.tag == Token_Tilde || _t1539.tag == Token_KwNot || _t1539.tag == Token_KwAwait || _t1539.tag == Token_Bang)) {
#line 2871 "src/parser.tr"
            is_prefix = true;
        } else if (1) {
            __auto_type _ = _t1539;
#line 2873 "src/parser.tr"
            /* pass */
        }
#line 2874 "src/parser.tr"
        if (is_prefix) {
#line 2874 "src/parser.tr"
            run = (run + 1LL);
        } else {
#line 2875 "src/parser.tr"
            run = 0LL;
        }
#line 2876 "src/parser.tr"
        if (((((depth > 120LL) || (indent > 100LL)) || (run > 120LL)) || (lam > 100LL))) {
#line 2876 "src/parser.tr"
            return i;
        }
#line 2877 "src/parser.tr"
        i = (i + 1LL);
    }
#line 2878 "src/parser.tr"
    return (-1LL);
}

__attribute__((hot)) Program* Parser_parse_program(Parser* self) {
#line 2881 "src/parser.tr"
    Program* prog = Program_init();
#line 2882 "src/parser.tr"
    long long deep_at = Parser_nesting_too_deep(self);
#line 2883 "src/parser.tr"
    if ((deep_at >= 0LL)) {
#line 2884 "src/parser.tr"
        self->pos = deep_at;
#line 2885 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("this construct is nested too deeply", 35LL), _tr_str_lit_len("the compiler supports at most 120 nested brackets, 100 nested blocks or 120 chained prefix operators - split the expression or move the inner part into a helper function.", 170LL));
#line 2886 "src/parser.tr"
        self->pos = self->tokens->len;
#line 2887 "src/parser.tr"
        return prog;
    }
#line 2890 "src/parser.tr"
    long long ue_saved = self->pos;
#line 2891 "src/parser.tr"
    long long ue = 0LL;
#line 2892 "src/parser.tr"
    while ((ue < self->tokens->len)) {
#line 2893 "src/parser.tr"
        __auto_type _t1540 = List_Token_get(self->tokens, ue);
        if (_t1540.tag == Token_Error) {
            __auto_type uem = _t1540.data.Error.msg;
#line 2895 "src/parser.tr"
            if (_tr_str_eqv((uem), (_tr_str_lit_len("?", 1LL)))) {
#line 2896 "src/parser.tr"
                self->pos = ue;
#line 2897 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("[LEX-2] unexpected character in the source", 42LL), _tr_str_lit_len("remove it, or check the encoding (a stray byte from a bad copy/paste is the usual cause); only identifiers, operators and punctuation may appear outside strings and comments.", 174LL));
            }
        } else if (1) {
            __auto_type _ = _t1540;
            /* pass */
        }
#line 2899 "src/parser.tr"
        ue = (ue + 1LL);
    }
#line 2900 "src/parser.tr"
    self->pos = ue_saved;
#line 2901 "src/parser.tr"
    Parser_skip_newlines_and_indent(self);
#line 2902 "src/parser.tr"
    while ((!Parser_at_end(self))) {
#line 2907 "src/parser.tr"
        bool sk = true;
#line 2908 "src/parser.tr"
        while (sk) {
#line 2909 "src/parser.tr"
            sk = false;
#line 2910 "src/parser.tr"
            __auto_type _t1541 = Parser_peek(self);
            if ((_t1541.tag == Token_Newline || _t1541.tag == Token_Dedent)) {
#line 2912 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2913 "src/parser.tr"
                sk = true;
            } else if (_t1541.tag == Token_Indent) {
#line 2915 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("unexpected indentation", 22LL), _tr_str_lit_len("this line is indented but no block was opened above it (a statement ending in ':' and its own line) — remove the extra indentation.", 133LL));
#line 2916 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2917 "src/parser.tr"
                sk = true;
            } else if (1) {
                __auto_type _ = _t1541;
#line 2919 "src/parser.tr"
                /* pass */
            }
        }
#line 2920 "src/parser.tr"
        if ((!Parser_at_end(self))) {
#line 2921 "src/parser.tr"
            ({ __auto_type _ord_t1542 = (Parser_cur_line(self)); List_i64_append(self->decl_lines, _ord_t1542); });
#line 2922 "src/parser.tr"
            Program_push(prog, Parser_parse_decl(self));
        }
    }
#line 2923 "src/parser.tr"
    return prog;
}

__attribute__((hot)) Decl* Parser_parse_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2926 "src/parser.tr"
    List_ptr* decorators = (void*)List_ptr_new();
#line 2927 "src/parser.tr"
    while (({ __auto_type _ord_t1545 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1545.tag == Token_make_At().tag)); _wr; })) {
#line 2928 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2929 "src/parser.tr"
        TrStr name = Parser_consume_ident(self);
#line 2930 "src/parser.tr"
        Decorator* d = Decorator_init(name);
#line 2931 "src/parser.tr"
        if (({ __auto_type _ord_t1546 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1546.tag == Token_make_LParen().tag)); _wr; })) {
#line 2932 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2933 "src/parser.tr"
            { void* _cfn_t1548 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1548 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1548; _tr_ar_coll(_cfo_t1548, ({ static const _TrDropDesc _tdd_t1547 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1547; })); }
        }
#line 2934 "src/parser.tr"
        List_ptr_append(decorators, _tr_obj_retain(d));
#line 2935 "src/parser.tr"
        Parser_expect_newline(self);
        _tr_str_release(name);
        _tr_obj_release(d, _trdrop_Decorator);
    }
#line 2937 "src/parser.tr"
    bool is_public = false;
#line 2938 "src/parser.tr"
    bool is_export = false;
#line 2941 "src/parser.tr"
    bool _scan_mods = true;
#line 2942 "src/parser.tr"
    while (_scan_mods) {
#line 2943 "src/parser.tr"
        _scan_mods = false;
#line 2944 "src/parser.tr"
        __auto_type _t1549 = Parser_peek(self);
        if (_t1549.tag == Token_KwPub) {
#line 2946 "src/parser.tr"
            is_public = true;
#line 2947 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2948 "src/parser.tr"
            _scan_mods = true;
        } else if (_t1549.tag == Token_KwExport) {
#line 2950 "src/parser.tr"
            is_export = true;
#line 2951 "src/parser.tr"
            is_public = true;
#line 2952 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2953 "src/parser.tr"
            _scan_mods = true;
        } else if (1) {
            __auto_type _ = _t1549;
#line 2955 "src/parser.tr"
            /* pass */
        }
    }
#line 2956 "src/parser.tr"
    Parser_take_unsafe_def(self);
#line 2957 "src/parser.tr"
    __auto_type _t1550 = Parser_peek(self);
    if (_t1550.tag == Token_KwFrom) {
#line 2959 "src/parser.tr"
        Decl* _trret75 = Parser_parse_from_import(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret75;
    } else if (_t1550.tag == Token_KwImport) {
#line 2961 "src/parser.tr"
        Decl* _trret76 = Parser_parse_import(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret76;
    } else if (_t1550.tag == Token_Ident) {
        __auto_type type_kw = _t1550.data.Ident.name;
#line 2966 "src/parser.tr"
        if ((_tr_str_eqv((type_kw), (_tr_str_lit_len("newtype", 7LL))) && ((self->pos + 2LL) < self->tokens->len))) {
#line 2967 "src/parser.tr"
            __auto_type _t1551 = List_Token_get(self->tokens, (self->pos + 1LL));
            if (_t1551.tag == Token_Ident) {
                __auto_type _ntpk = _t1551.data.Ident.name;
#line 2969 "src/parser.tr"
                if (({ __auto_type _ord_t1552 = (List_Token_get(self->tokens, (self->pos + 2LL))); __auto_type _wr = ((_ord_t1552.tag == Token_make_Eq().tag)); _wr; })) {
#line 2970 "src/parser.tr"
                    Decl* _trret77 = Parser_parse_newtype_decl(self, is_public, decorators);
                    List_ptr_free_obj(decorators, _trdrop_Decorator);
                    return _trret77;
                }
            } else if (1) {
                __auto_type _ = _t1551;
                /* pass */
            }
        }
#line 2973 "src/parser.tr"
        if (_tr_str_eqv((type_kw), (_tr_str_lit_len("type", 4LL)))) {
#line 2974 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2975 "src/parser.tr"
            TrStr alias_name = Parser_consume_ident(self);
#line 2976 "src/parser.tr"
            if (({ __auto_type _ord_t1553 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1553.tag == Token_make_Eq().tag)); _wr; })) {
#line 2977 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2978 "src/parser.tr"
                AstType* target_ty = Parser_parse_type(self);
#line 2979 "src/parser.tr"
                Parser_expect_newline(self);
#line 2980 "src/parser.tr"
                Decl* _trret78 = box_decl(Decl_ctor_DTypeAlias(alias_name, box_asttype(target_ty)));
                _tr_str_release(alias_name);
                List_ptr_free_obj(decorators, _trdrop_Decorator);
                return _trret78;
            }
            _tr_str_release(alias_name);
        }
    } else if (_t1550.tag == Token_KwDef) {
#line 2982 "src/parser.tr"
        long long _fline = Parser_cur_line(self);
#line 2983 "src/parser.tr"
        long long _fpos = (self->pos + 1LL);
#line 2984 "src/parser.tr"
        FunctionDef* f = Parser_parse_function_def(self, false);
#line 2985 "src/parser.tr"
        if (((f->body->stmts->len == 0LL) && (!_tr_str_eqv((f->name), (_tr_str_lit_len("", 0LL)))))) {
#line 2988 "src/parser.tr"
            long long _fend = self->pos;
#line 2989 "src/parser.tr"
            self->pos = _fpos;
#line 2990 "src/parser.tr"
            ({ TrStr _at_t1554 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("function '", 10LL)), (f->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' has no body", 13LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1554, _tr_str_lit_len("add ':' and an indented body (use 'pass' for an empty one), or declare it inside an 'extern \"C\":' block if it is defined in C.", 126LL)); _tr_str_release(_at_t1554); });
#line 2991 "src/parser.tr"
            self->pos = _fend;
        }
#line 2992 "src/parser.tr"
        f->line = _fline;
#line 2993 "src/parser.tr"
        f->is_public = is_public;
#line 2994 "src/parser.tr"
        f->is_export = is_export;
#line 2995 "src/parser.tr"
        { void* _cfn_t1557 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1557 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t1557; _tr_ar_coll(_cfo_t1557, ({ static const _TrDropDesc _tdd_t1555 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1556 = {_TR_DK_LIST_PTR, &_tdd_t1555, 0}; &_tdd_t1556; })); }
#line 2996 "src/parser.tr"
        Decl* _trret79 = box_decl(Decl_ctor_DFunction(f));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret79;
    } else if (_t1550.tag == Token_KwClass) {
#line 2998 "src/parser.tr"
        long long _cline = Parser_cur_line(self);
#line 2999 "src/parser.tr"
        Decl* c_ptr = Parser_parse_class_decl(self);
#line 3000 "src/parser.tr"
        __auto_type _t1558 = _TR_PTR_DEREF(c_ptr);
        if (_t1558.tag == Decl_DClass) {
            __auto_type c = _t1558.data.DClass.cls;
#line 3002 "src/parser.tr"
            c->line = _cline;
#line 3003 "src/parser.tr"
            c->is_public = is_public;
#line 3010 "src/parser.tr"
            bool _is_vt = false;
#line 3011 "src/parser.tr"
            long long _dvi = 0LL;
#line 3012 "src/parser.tr"
            while ((_dvi < decorators->len)) {
#line 3013 "src/parser.tr"
                TrStr _dvn = _tr_str_retain(((Decorator*)List_ptr_get(decorators, _dvi))->name);
#line 3014 "src/parser.tr"
                if ((((_tr_str_eqv((_dvn), (_tr_str_lit_len("value_type", 10LL))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("packed", 6LL)))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("aligned", 7LL)))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("union", 5LL))))) {
#line 3014 "src/parser.tr"
                    _is_vt = true;
                }
#line 3015 "src/parser.tr"
                _dvi = (_dvi + 1LL);
                _tr_str_release(_dvn);
            }
#line 3016 "src/parser.tr"
            c->is_class = (!_is_vt);
#line 3017 "src/parser.tr"
            { void* _cfn_t1561 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1561 = (void*)(c->decorators); c->decorators = (List_ptr*)_cfn_t1561; _tr_ar_coll(_cfo_t1561, ({ static const _TrDropDesc _tdd_t1559 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1560 = {_TR_DK_LIST_PTR, &_tdd_t1559, 0}; &_tdd_t1560; })); }
#line 3018 "src/parser.tr"
            { /* unsafe block */
#line 3018 "src/parser.tr"
                (_TR_PTR_DEREF(c_ptr) = Decl_ctor_DClass(c));
            }
        } else if (1) {
            __auto_type _ = _t1558;
#line 3020 "src/parser.tr"
            /* pass */
        }
#line 3021 "src/parser.tr"
        Decl* _trret80 = c_ptr;
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret80;
    } else if (_t1550.tag == Token_KwEnum) {
#line 3023 "src/parser.tr"
        long long _eline = Parser_cur_line(self);
#line 3024 "src/parser.tr"
        Decl* e_ptr = Parser_parse_enum_decl(self);
#line 3025 "src/parser.tr"
        __auto_type _t1562 = _TR_PTR_DEREF(e_ptr);
        if (_t1562.tag == Decl_DEnum) {
            __auto_type e = _t1562.data.DEnum.enm;
#line 3027 "src/parser.tr"
            e->line = _eline;
#line 3028 "src/parser.tr"
            e->is_public = is_public;
#line 3029 "src/parser.tr"
            { void* _cfn_t1565 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1565 = (void*)(e->decorators); e->decorators = (List_ptr*)_cfn_t1565; _tr_ar_coll(_cfo_t1565, ({ static const _TrDropDesc _tdd_t1563 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1564 = {_TR_DK_LIST_PTR, &_tdd_t1563, 0}; &_tdd_t1564; })); }
#line 3030 "src/parser.tr"
            { /* unsafe block */
#line 3030 "src/parser.tr"
                (_TR_PTR_DEREF(e_ptr) = Decl_ctor_DEnum(e));
            }
        } else if (1) {
            __auto_type _ = _t1562;
#line 3032 "src/parser.tr"
            /* pass */
        }
#line 3033 "src/parser.tr"
        Decl* _trret81 = e_ptr;
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret81;
    } else if (_t1550.tag == Token_KwInterface) {
#line 3035 "src/parser.tr"
        long long _iline = Parser_cur_line(self);
#line 3036 "src/parser.tr"
        Decl* i_ptr = Parser_parse_interface_decl(self);
#line 3037 "src/parser.tr"
        __auto_type _t1566 = _TR_PTR_DEREF(i_ptr);
        if (_t1566.tag == Decl_DInterface) {
            __auto_type i = _t1566.data.DInterface.iface;
#line 3039 "src/parser.tr"
            i->line = _iline;
#line 3040 "src/parser.tr"
            i->is_public = is_public;
#line 3041 "src/parser.tr"
            { void* _cfn_t1569 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1569 = (void*)(i->decorators); i->decorators = (List_ptr*)_cfn_t1569; _tr_ar_coll(_cfo_t1569, ({ static const _TrDropDesc _tdd_t1567 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1568 = {_TR_DK_LIST_PTR, &_tdd_t1567, 0}; &_tdd_t1568; })); }
#line 3042 "src/parser.tr"
            { /* unsafe block */
#line 3042 "src/parser.tr"
                (_TR_PTR_DEREF(i_ptr) = Decl_ctor_DInterface(i));
            }
        } else if (1) {
            __auto_type _ = _t1566;
#line 3044 "src/parser.tr"
            /* pass */
        }
#line 3045 "src/parser.tr"
        Decl* _trret82 = i_ptr;
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret82;
    } else if (_t1550.tag == Token_KwExtend) {
#line 3047 "src/parser.tr"
        Decl* _trret83 = Parser_parse_extend_decl(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret83;
    } else if (_t1550.tag == Token_KwDecorator) {
#line 3049 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3050 "src/parser.tr"
        long long _dl = Parser_cur_line(self);
#line 3051 "src/parser.tr"
        FunctionDef* _df = Parser_parse_function_def(self, false);
#line 3052 "src/parser.tr"
        _df->line = _dl;
#line 3053 "src/parser.tr"
        _df->is_public = is_public;
#line 3054 "src/parser.tr"
        Decl* _trret84 = box_decl(Decl_ctor_DDecoratorDef(_df));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret84;
    } else if (_t1550.tag == Token_KwMacro) {
#line 3059 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3060 "src/parser.tr"
        long long _ml = Parser_cur_line(self);
#line 3061 "src/parser.tr"
        FunctionDef* _mf = Parser_parse_function_def(self, false);
#line 3062 "src/parser.tr"
        _mf->line = _ml;
#line 3063 "src/parser.tr"
        _mf->is_public = is_public;
#line 3064 "src/parser.tr"
        _mf->is_macro = true;
#line 3065 "src/parser.tr"
        Decl* _trret85 = box_decl(Decl_ctor_DDecoratorDef(_mf));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret85;
    } else if (_t1550.tag == Token_KwExtern) {
#line 3067 "src/parser.tr"
        Decl* _trret86 = Parser_parse_extern_decl(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret86;
    } else if (_t1550.tag == Token_KwAsync) {
#line 3069 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3070 "src/parser.tr"
        __auto_type _t1570 = Parser_peek(self);
        if (_t1570.tag == Token_KwDef) {
#line 3072 "src/parser.tr"
            FunctionDef* f = Parser_parse_function_def(self, false);
#line 3073 "src/parser.tr"
            f->is_async = true;
#line 3074 "src/parser.tr"
            f->is_public = is_public;
#line 3075 "src/parser.tr"
            f->is_export = is_export;
#line 3076 "src/parser.tr"
            { void* _cfn_t1573 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1573 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t1573; _tr_ar_coll(_cfo_t1573, ({ static const _TrDropDesc _tdd_t1571 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1572 = {_TR_DK_LIST_PTR, &_tdd_t1571, 0}; &_tdd_t1572; })); }
#line 3077 "src/parser.tr"
            Decl* _trret87 = box_decl(Decl_ctor_DFunction(f));
            List_ptr_free_obj(decorators, _trdrop_Decorator);
            return _trret87;
        } else if (1) {
            __auto_type _ = _t1570;
#line 3079 "src/parser.tr"
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t1550;
#line 3081 "src/parser.tr"
        /* pass */
    }
#line 3082 "src/parser.tr"
    Stmt* tl_stmt = Parser_parse_stmt(self);
#line 3083 "src/parser.tr"
    if ((is_public && (((unsigned long long)(tl_stmt)) != ((unsigned long long)(0LL))))) {
#line 3084 "src/parser.tr"
        __auto_type _t1574 = _TR_PTR_DEREF(tl_stmt);
        if (_t1574.tag == Stmt_SLet) {
            __auto_type pg_name = _t1574.data.SLet.name;
            List_TrStr_append(self->pub_globals, pg_name);
        } else if (_t1574.tag == Stmt_SAssign) {
            __auto_type pg_t = _t1574.data.SAssign.target;
#line 3087 "src/parser.tr"
            __auto_type _t1575 = _TR_PTR_DEREF(pg_t);
            if (_t1575.tag == Expr_EIdent) {
                __auto_type pg_n = _t1575.data.EIdent.name;
                List_TrStr_append(self->pub_globals, pg_n);
            } else if (1) {
                __auto_type _ = _t1575;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t1574;
            /* pass */
        }
    }
#line 3091 "src/parser.tr"
    Decl* _trret88 = box_decl(Decl_ctor_DTopLevelStmt(tl_stmt));
    List_ptr_free_obj(decorators, _trdrop_Decorator);
    return _trret88;
}

__attribute__((hot)) Decl* Parser_parse_from_import(Parser* self) {
#line 3104 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3105 "src/parser.tr"
    TrStr path = Parser_consume_module_ident(self);
#line 3106 "src/parser.tr"
    while (({ __auto_type _ord_t1576 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1576.tag == Token_make_Dot().tag)); _wr; })) {
#line 3107 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3108 "src/parser.tr"
        ({ TrStr _ap_t1577 = (_tr_str_lit_len(".", 1LL)); TrStr _ap_t1578 = (Parser_consume_module_ident(self)); _tr_str_append(&path, _ap_t1577); _tr_str_append(&path, _ap_t1578); _tr_str_release(_ap_t1578); });
    }
#line 3109 "src/parser.tr"
    __auto_type _t1579 = Parser_peek(self);
    if (_t1579.tag == Token_KwImport) {
#line 3111 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1579;
#line 3114 "src/parser.tr"
        ({ TrStr _at_t1580 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write `from ", 12LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" import Name`.", 14LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _tr_str_lit_len("expected 'import' after the module path in a 'from' import", 58LL), _at_t1580); _tr_str_release(_at_t1580); });
    }
#line 3115 "src/parser.tr"
    List_ptr* il = (void*)List_ptr_new();
#line 3116 "src/parser.tr"
    bool multi = false;
#line 3117 "src/parser.tr"
    __auto_type _t1583 = Parser_peek(self);
    if ((_t1583.tag == Token_LParen || _t1583.tag == Token_LBracket)) {
#line 3119 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3120 "src/parser.tr"
        multi = true;
    } else if (1) {
        __auto_type _ = _t1583;
#line 3122 "src/parser.tr"
        /* pass */
    }
#line 3123 "src/parser.tr"
    bool going = true;
#line 3124 "src/parser.tr"
    while (going) {
#line 3127 "src/parser.tr"
        if (multi) {
#line 3128 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
        } else {
#line 3130 "src/parser.tr"
            Parser_skip_newlines(self);
        }
#line 3131 "src/parser.tr"
        __auto_type _t1584 = Parser_peek(self);
        if ((_t1584.tag == Token_RParen || _t1584.tag == Token_RBracket || _t1584.tag == Token_Eof)) {
#line 3133 "src/parser.tr"
            going = false;
        } else if ((_t1584.tag == Token_Newline || _t1584.tag == Token_Dedent)) {
#line 3135 "src/parser.tr"
            if ((!multi)) {
#line 3136 "src/parser.tr"
                going = false;
            }
        } else if (1) {
            __auto_type _ = _t1584;
#line 3138 "src/parser.tr"
            /* pass */
        }
#line 3139 "src/parser.tr"
        if (going) {
#line 3143 "src/parser.tr"
            if (({ __auto_type _ord_t1585 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1585.tag == Token_make_Star().tag)); _wr; })) {
#line 3144 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3145 "src/parser.tr"
                List_ptr_append(il, ImportItem_init(_tr_str_lit_len("*", 1LL)));
#line 3146 "src/parser.tr"
                if (({ __auto_type _ord_t1586 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1586.tag == Token_make_Comma().tag)); _wr; })) {
#line 3147 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else if ((!multi)) {
#line 3149 "src/parser.tr"
                    going = false;
                }
            } else {
#line 3151 "src/parser.tr"
                TrStr item_name = Parser_consume_ident(self);
#line 3152 "src/parser.tr"
                if ((!_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))))) {
#line 3153 "src/parser.tr"
                    ImportItem* item = ImportItem_init(item_name);
#line 3155 "src/parser.tr"
                    if (({ __auto_type _ord_t1587 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1587.tag == Token_make_KwAs().tag)); _wr; })) {
#line 3156 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 3157 "src/parser.tr"
                        TrStr _sfo_t1588 = item->alias;
                        item->alias = Parser_consume_ident(self);
                        _tr_str_release(_sfo_t1588);
#line 3158 "src/parser.tr"
                        if ((!_tr_str_eqv((item->alias), (_tr_str_lit_len("", 0LL))))) {
#line 3161 "src/parser.tr"
                            _tr_dict_set_str(self->import_aliases, _tr_strz(item->alias), _tr_str_box(_tr_str_retain(item->name)));
                        }
                    }
#line 3162 "src/parser.tr"
                    List_ptr_append(il, _tr_obj_retain(item));
#line 3163 "src/parser.tr"
                    if (({ __auto_type _ord_t1589 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1589.tag == Token_make_Comma().tag)); _wr; })) {
#line 3164 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if ((!multi)) {
#line 3166 "src/parser.tr"
                        going = false;
                    }
                    _tr_obj_release(item, _trdrop_ImportItem);
                } else {
#line 3168 "src/parser.tr"
                    going = false;
                }
                _tr_str_release(item_name);
            }
        }
    }
#line 3170 "src/parser.tr"
    if (multi) {
#line 3171 "src/parser.tr"
        __auto_type _t1590 = Parser_peek(self);
        if ((_t1590.tag == Token_RParen || _t1590.tag == Token_RBracket)) {
#line 3173 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1590;
#line 3175 "src/parser.tr"
            /* pass */
        }
    }
#line 3176 "src/parser.tr"
    Parser_expect_newline(self);
#line 3177 "src/parser.tr"
    Decl* _trret89 = box_decl(Decl_ctor_DFromImport(path, il));
    _tr_str_release(path);
    List_ptr_free_obj(il, _trdrop_ImportItem);
    return _trret89;
}

__attribute__((hot)) Decl* Parser_parse_import(Parser* self) {
#line 3180 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3181 "src/parser.tr"
    TrStr path = Parser_consume_module_ident(self);
#line 3182 "src/parser.tr"
    while (({ __auto_type _ord_t1591 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1591.tag == Token_make_Dot().tag)); _wr; })) {
#line 3183 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3186 "src/parser.tr"
        if (({ __auto_type _ord_t1592 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1592.tag == Token_make_Star().tag)); _wr; })) {
#line 3187 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3188 "src/parser.tr"
            Parser_expect_newline(self);
#line 3189 "src/parser.tr"
            List_ptr* ils = (void*)List_ptr_new();
#line 3190 "src/parser.tr"
            List_ptr_append(ils, ImportItem_init(_tr_str_lit_len("*", 1LL)));
#line 3191 "src/parser.tr"
            Decl* _trret90 = box_decl(Decl_ctor_DFromImport(path, ils));
            _tr_str_release(path);
            List_ptr_free_obj(ils, _trdrop_ImportItem);
            return _trret90;
        }
#line 3192 "src/parser.tr"
        ({ TrStr _ap_t1595 = (_tr_str_lit_len(".", 1LL)); TrStr _ap_t1596 = (Parser_consume_module_ident(self)); _tr_str_append(&path, _ap_t1595); _tr_str_append(&path, _ap_t1596); _tr_str_release(_ap_t1596); });
    }
#line 3193 "src/parser.tr"
    TrStr alias = _tr_str_lit_len("", 0LL);
#line 3194 "src/parser.tr"
    if (({ __auto_type _ord_t1597 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1597.tag == Token_make_KwAs().tag)); _wr; })) {
#line 3195 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3196 "src/parser.tr"
        TrStr _strtmp_t1598 = Parser_consume_ident(self);
        _tr_str_release(alias);
        alias = _strtmp_t1598;
    }
#line 3197 "src/parser.tr"
    Parser_expect_newline(self);
#line 3198 "src/parser.tr"
    Decl* _trret91 = box_decl(Decl_ctor_DImport(path, alias));
    _tr_str_release(path);
    _tr_str_release(alias);
    return _trret91;
}

__attribute__((hot)) void Parser_parse_generic_bound(Parser* self, TrStr gname, List_ptr* constraints) {
#line 3204 "src/parser.tr"
    if (({ __auto_type _ord_t1599 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1599.tag == Token_make_Colon().tag)); _wr; })) {
#line 3205 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3206 "src/parser.tr"
        GenericConstraint* gc = GenericConstraint_init(gname);
#line 3207 "src/parser.tr"
        ({ __auto_type _ord_t1600 = (box_asttype(Parser_parse_type(self))); List_ptr_append(gc->bounds, _ord_t1600); });
#line 3208 "src/parser.tr"
        while (({ __auto_type _ord_t1601 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1601.tag == Token_make_Plus().tag)); _wr; })) {
#line 3209 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3210 "src/parser.tr"
            ({ __auto_type _ord_t1602 = (box_asttype(Parser_parse_type(self))); List_ptr_append(gc->bounds, _ord_t1602); });
        }
#line 3211 "src/parser.tr"
        List_ptr_append(constraints, _tr_obj_retain(gc));
        _tr_obj_release(gc, _trdrop_GenericConstraint);
    }
}

__attribute__((hot)) FunctionDef* Parser_parse_function_def(Parser* self, bool is_method) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3214 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3215 "src/parser.tr"
    if ((!is_method)) {
#line 3216 "src/parser.tr"
        __auto_type _t1603 = Parser_peek(self);
        if (_t1603.tag == Token_Ident) {
            __auto_type _ = _t1603.data.Ident.name;
            /* pass */
        } else if (1) {
            __auto_type _ = _t1603;
#line 3219 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("expected a function name after 'def'", 36LL), _tr_str_lit_len("write 'def name(params) -> Type:' - the name must be an identifier, not a keyword or symbol.", 92LL));
        }
    }
#line 3220 "src/parser.tr"
    TrStr name = ((is_method) ? (({
#line 3220 "src/parser.tr"
__auto_type _dores = (Parser_consume_method_ident(self));
_dores;
})) : (({
#line 3220 "src/parser.tr"
__auto_type _dores = (Parser_consume_ident(self));
_dores;
})));
#line 3221 "src/parser.tr"
    FunctionDef* f = FunctionDef_init(name);
#line 3222 "src/parser.tr"
    f->is_unsafe = self->pending_unsafe;
#line 3223 "src/parser.tr"
    self->pending_unsafe = false;
#line 3224 "src/parser.tr"
    if (({ __auto_type _ord_t1604 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1604.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3225 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3226 "src/parser.tr"
        while ((((({ __auto_type _ord_t1605 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1605.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1606 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1606.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1607 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1607.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1608 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1608.tag != Token_make_LParen().tag)); _wr; }))) {
#line 3227 "src/parser.tr"
            TrStr _gpn = Parser_consume_ident(self);
#line 3228 "src/parser.tr"
            if (_tr_str_eqv((_gpn), (_tr_str_lit_len("", 0LL)))) {
#line 3229 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'def f[T](...)'.", 34LL));
#line 3230 "src/parser.tr"
                _tr_str_release(_gpn);
                break;
            }
#line 3231 "src/parser.tr"
            List_TrStr_append(f->generics, _gpn);
#line 3232 "src/parser.tr"
            Parser_parse_generic_bound(self, _gpn, f->constraints);
#line 3233 "src/parser.tr"
            if (({ __auto_type _ord_t1609 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1609.tag == Token_make_Comma().tag)); _wr; })) {
#line 3234 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(_gpn);
        }
#line 3235 "src/parser.tr"
        if (({ __auto_type _ord_t1610 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1610.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3236 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3238 "src/parser.tr"
            ({ TrStr _at_t1611 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of '", 47LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1611, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1611); });
        }
    }
#line 3239 "src/parser.tr"
    if (({ __auto_type _ord_t1612 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1612.tag == Token_make_LParen().tag)); _wr; })) {
#line 3240 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3241 "src/parser.tr"
        { void* _cfn_t1615 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1615 = (void*)(f->params); f->params = (List_ptr*)_cfn_t1615; _tr_ar_coll(_cfo_t1615, ({ static const _TrDropDesc _tdd_t1613 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1614 = {_TR_DK_LIST_PTR, &_tdd_t1613, 0}; &_tdd_t1614; })); }
#line 3242 "src/parser.tr"
        Parser_close_params(self);
    }
#line 3243 "src/parser.tr"
    __auto_type _t1616 = Parser_peek(self);
    if (_t1616.tag == Token_KwThrows) {
#line 3245 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3246 "src/parser.tr"
        f->throws_ty = box_asttype(Parser_parse_type(self));
    } else if (1) {
        __auto_type _ = _t1616;
#line 3248 "src/parser.tr"
        /* pass */
    }
#line 3249 "src/parser.tr"
    if (({ __auto_type _ord_t1617 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1617.tag == Token_make_Arrow().tag)); _wr; })) {
#line 3250 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3251 "src/parser.tr"
        AstType* ret_t = Parser_parse_type(self);
#line 3252 "src/parser.tr"
        if (({ __auto_type _ord_t1618 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1618.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3256 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3257 "src/parser.tr"
            ret_t->from_param = Parser_consume_ident(self);
#line 3258 "src/parser.tr"
            ({ TrStr _apt_t1619 = _tr_str_retain(ret_t->from_param); List_TrStr_append(ret_t->from_regions, _apt_t1619); _tr_str_release(_apt_t1619); });
#line 3259 "src/parser.tr"
            while (({ __auto_type _ord_t1620 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1620.tag == Token_make_Comma().tag)); _wr; })) {
#line 3260 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3261 "src/parser.tr"
                TrStr rgn2 = Parser_consume_ident(self);
#line 3262 "src/parser.tr"
                ret_t->from_param = ({ TrStr _tr_cl = (_tr_strx_concatv((ret_t->from_param), (_tr_str_lit_len(",", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (rgn2)); _tr_str_release(_tr_cl); _tr_cres; });
#line 3263 "src/parser.tr"
                List_TrStr_append(ret_t->from_regions, rgn2);
                _tr_str_release(rgn2);
            }
        }
#line 3264 "src/parser.tr"
        f->ret_ty = box_asttype(ret_t);
    }
#line 3272 "src/parser.tr"
    bool w_is = false;
#line 3273 "src/parser.tr"
    __auto_type _t1621 = Parser_peek(self);
    if (_t1621.tag == Token_Ident) {
        __auto_type wkw0 = _t1621.data.Ident.name;
#line 3275 "src/parser.tr"
        if (_tr_str_eqv((wkw0), (_tr_str_lit_len("where", 5LL)))) {
#line 3275 "src/parser.tr"
            w_is = true;
        }
    } else if (1) {
        __auto_type _ = _t1621;
        /* pass */
    }
#line 3277 "src/parser.tr"
    if (((!w_is) && ({ __auto_type _ord_t1622 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1622.tag == Token_make_Newline().tag)); _wr; }))) {
#line 3281 "src/parser.tr"
        long long scan = self->pos;
#line 3282 "src/parser.tr"
        bool scanning = true;
#line 3283 "src/parser.tr"
        while (scanning) {
#line 3284 "src/parser.tr"
            __auto_type _t1623 = List_Token_get(self->tokens, scan);
            if ((_t1623.tag == Token_Newline || _t1623.tag == Token_Indent)) {
#line 3286 "src/parser.tr"
                scan = (scan + 1LL);
            } else if (1) {
                __auto_type _ = _t1623;
#line 3288 "src/parser.tr"
                scanning = false;
            }
        }
#line 3289 "src/parser.tr"
        __auto_type _t1624 = List_Token_get(self->tokens, scan);
        if (_t1624.tag == Token_Ident) {
            __auto_type wkw1 = _t1624.data.Ident.name;
#line 3291 "src/parser.tr"
            if (_tr_str_eqv((wkw1), (_tr_str_lit_len("where", 5LL)))) {
#line 3292 "src/parser.tr"
                w_is = true;
#line 3293 "src/parser.tr"
                self->pos = scan;
            }
        } else if (1) {
            __auto_type _ = _t1624;
            /* pass */
        }
    }
#line 3295 "src/parser.tr"
    if (w_is) {
#line 3296 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3297 "src/parser.tr"
        bool w_paren = false;
#line 3298 "src/parser.tr"
        if (({ __auto_type _ord_t1625 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1625.tag == Token_make_LParen().tag)); _wr; })) {
#line 3299 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3300 "src/parser.tr"
            w_paren = true;
#line 3301 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
        }
#line 3302 "src/parser.tr"
        bool w_more = true;
#line 3303 "src/parser.tr"
        while (w_more) {
#line 3304 "src/parser.tr"
            if (w_paren) {
#line 3304 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
            }
#line 3305 "src/parser.tr"
            if ((w_paren && ({ __auto_type _ord_t1626 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1626.tag == Token_make_RParen().tag)); _wr; }))) {
#line 3306 "src/parser.tr"
                w_more = false;
            } else {
#line 3308 "src/parser.tr"
                TrStr w_a = Parser_consume_ident(self);
#line 3309 "src/parser.tr"
                TrStr w_kw = Parser_consume_ident(self);
#line 3310 "src/parser.tr"
                TrStr w_b = Parser_consume_ident(self);
#line 3311 "src/parser.tr"
                List_TrStr_append(f->outlives_a, w_a);
#line 3312 "src/parser.tr"
                List_TrStr_append(f->outlives_b, w_b);
#line 3313 "src/parser.tr"
                if (w_paren) {
#line 3313 "src/parser.tr"
                    Parser_skip_newlines_and_indent(self);
                }
#line 3314 "src/parser.tr"
                if ((w_paren && ({ __auto_type _ord_t1627 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1627.tag == Token_make_Comma().tag)); _wr; }))) {
#line 3315 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else {
#line 3317 "src/parser.tr"
                    w_more = false;
                }
                _tr_str_release(w_a);
                _tr_str_release(w_kw);
                _tr_str_release(w_b);
            }
        }
#line 3318 "src/parser.tr"
        if (w_paren) {
#line 3319 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 3320 "src/parser.tr"
            if (({ __auto_type _ord_t1628 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1628.tag == Token_make_RParen().tag)); _wr; })) {
#line 3321 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3322 "src/parser.tr"
    if (({ __auto_type _ord_t1629 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1629.tag == Token_make_Colon().tag)); _wr; })) {
#line 3323 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3324 "src/parser.tr"
        f->body = Parser_parse_block(self);
    } else {
#line 3326 "src/parser.tr"
        if (((({ __auto_type _ord_t1630 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1630.tag == Token_make_Newline().tag)); _wr; }) && ((self->pos + 1LL) < self->tokens->len)) && ({ __auto_type _ord_t1631 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1631.tag == Token_make_Indent().tag)); _wr; }))) {
#line 3327 "src/parser.tr"
            ({ TrStr _at_t1632 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("add ':' after the parameter list / return type, e.g. `def ", 58LL)), (f->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(...) -> int:`.", 15LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_prev(self, _tr_str_lit_len("missing ':' at the end of this function header", 46LL), _at_t1632); _tr_str_release(_at_t1632); });
        }
#line 3328 "src/parser.tr"
        Parser_expect_newline(self);
#line 3329 "src/parser.tr"
        f->body = Block_init();
    }
#line 3330 "src/parser.tr"
    _tr_str_release(name);
    return f;
}

__attribute__((hot)) Decl* Parser_parse_newtype_decl(Parser* self, bool is_public, List_ptr* decorators) {
#line 3335 "src/parser.tr"
    long long ntl = Parser_cur_line(self);
#line 3336 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3337 "src/parser.tr"
    TrStr nn = Parser_consume_ident(self);
#line 3338 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3339 "src/parser.tr"
    AstType* nty = Parser_parse_type(self);
#line 3340 "src/parser.tr"
    Parser_expect_newline(self);
#line 3341 "src/parser.tr"
    ClassDef* c = ClassDef_init(nn);
#line 3342 "src/parser.tr"
    c->line = ntl;
#line 3343 "src/parser.tr"
    c->is_public = is_public;
#line 3344 "src/parser.tr"
    c->is_class = false;
#line 3345 "src/parser.tr"
    long long ndi = 0LL;
#line 3346 "src/parser.tr"
    while ((ndi < decorators->len)) {
#line 3347 "src/parser.tr"
        ({ __auto_type _ord_t1633 = (((Decorator*)List_ptr_get(decorators, ndi))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1633)); });
#line 3348 "src/parser.tr"
        ndi = (ndi + 1LL);
    }
#line 3349 "src/parser.tr"
    ({ Decorator* _ord_t1634 = (Decorator_init(_tr_str_lit_len("value_type", 10LL))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1634)); _tr_obj_release(_ord_t1634, _trdrop_Decorator); });
#line 3350 "src/parser.tr"
    ({ Decorator* _ord_t1635 = (Decorator_init(_tr_str_lit_len("newtype", 7LL))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1635)); _tr_obj_release(_ord_t1635, _trdrop_Decorator); });
#line 3351 "src/parser.tr"
    FieldDef* fld = FieldDef_init(_tr_str_lit_len("value", 5LL), box_asttype(nty));
#line 3352 "src/parser.tr"
    fld->is_public = true;
#line 3353 "src/parser.tr"
    List_ptr_append(c->fields, _tr_obj_retain(fld));
#line 3355 "src/parser.tr"
    FunctionDef* fi = FunctionDef_init(_tr_str_lit_len("init", 4LL));
#line 3356 "src/parser.tr"
    fi->line = ntl;
#line 3357 "src/parser.tr"
    fi->is_public = is_public;
#line 3358 "src/parser.tr"
    ({ Param* _ord_t1636 = (Param_init(_tr_str_lit_len("value", 5LL), box_asttype(nty))); List_ptr_append(fi->params, _tr_obj_retain(_ord_t1636)); _tr_obj_release(_ord_t1636, _trdrop_Param); });
#line 3359 "src/parser.tr"
    fi->ret_ty = box_asttype(AstType_init(nn));
#line 3360 "src/parser.tr"
    ({ __auto_type _ord_t1637 = (Ownership_make_Own()); __auto_type _ord_t1638 = ((AstType**)(0LL)); __auto_type _ord_t1639 = (box_expr(Expr_ctor_EIdent(nn))); __auto_type _ordc_t1641 = ((void*)List_ptr_new()); List_ptr* _act_t1643 = (_ordc_t1641); __auto_type _ord_t1645 = (box_expr(Expr_ctor_ECall(_ord_t1639, _act_t1643))); __auto_type _ord_t1646 = (box_stmt(Stmt_ctor_SLet(_tr_str_lit_len("_nt", 3LL), _ord_t1637, true, false, false, _ord_t1638, _ord_t1645))); List_ptr_append(fi->body->stmts, _ord_t1646); _tr_drop_val((void*)_act_t1643, ({ static const _TrDropDesc _tdd_t1644 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1644; })); });
#line 3361 "src/parser.tr"
    ({ __auto_type _ord_t1647 = (box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("_nt", 3LL))), _tr_str_lit_len("value", 5LL)))); __auto_type _ord_t1648 = (box_expr(Expr_ctor_EIdent(_tr_str_lit_len("value", 5LL)))); __auto_type _ord_t1649 = (box_stmt(Stmt_ctor_SAssign(_ord_t1647, _ord_t1648))); List_ptr_append(fi->body->stmts, _ord_t1649); });
#line 3362 "src/parser.tr"
    ({ __auto_type _ord_t1650 = (box_stmt(Stmt_ctor_SReturn(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("_nt", 3LL)))))); List_ptr_append(fi->body->stmts, _ord_t1650); });
#line 3363 "src/parser.tr"
    List_ptr_append(c->methods, fi);
#line 3364 "src/parser.tr"
    TrStr tn = _tr_str_retain(nty->name);
#line 3365 "src/parser.tr"
    bool is_num = ((nty->args->len == 0LL) && ((((((((((((((_tr_str_eqv((tn), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("usize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("isize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("float", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("char", 4LL)))));
#line 3366 "src/parser.tr"
    List_TrStr* ops = (void*)List_TrStr_new();
#line 3367 "src/parser.tr"
    if ((is_num || ((nty->args->len == 0LL) && _tr_str_eqv((tn), (_tr_str_lit_len("bool", 4LL)))))) {
#line 3368 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("==", 2LL));
#line 3369 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("!=", 2LL));
    }
#line 3370 "src/parser.tr"
    if (is_num) {
#line 3371 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("<", 1LL));
#line 3372 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("<=", 2LL));
#line 3373 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len(">", 1LL));
#line 3374 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len(">=", 2LL));
    }
#line 3375 "src/parser.tr"
    long long oi = 0LL;
#line 3376 "src/parser.tr"
    while ((oi < ops->len)) {
#line 3377 "src/parser.tr"
        TrStr op = List_TrStr_get(ops, oi);
#line 3378 "src/parser.tr"
        TrStr dn = _tr_str_lit_len("__eq__", 6LL);
#line 3379 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))) {
#line 3379 "src/parser.tr"
            TrStr _strtmp_t1652 = _tr_str_lit_len("__ne__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1652;
        }
#line 3380 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("<", 1LL)))) {
#line 3380 "src/parser.tr"
            TrStr _strtmp_t1653 = _tr_str_lit_len("__lt__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1653;
        }
#line 3381 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) {
#line 3381 "src/parser.tr"
            TrStr _strtmp_t1654 = _tr_str_lit_len("__le__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1654;
        }
#line 3382 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))) {
#line 3382 "src/parser.tr"
            TrStr _strtmp_t1655 = _tr_str_lit_len("__gt__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1655;
        }
#line 3383 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL)))) {
#line 3383 "src/parser.tr"
            TrStr _strtmp_t1656 = _tr_str_lit_len("__ge__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1656;
        }
#line 3384 "src/parser.tr"
        FunctionDef* fm = FunctionDef_init(dn);
#line 3385 "src/parser.tr"
        fm->line = ntl;
#line 3386 "src/parser.tr"
        fm->is_public = is_public;
#line 3387 "src/parser.tr"
        ({ Param* _ord_t1657 = (Param_init(_tr_str_lit_len("self", 4LL), (AstType**)(0LL))); List_ptr_append(fm->params, _tr_obj_retain(_ord_t1657)); _tr_obj_release(_ord_t1657, _trdrop_Param); });
#line 3388 "src/parser.tr"
        ({ Param* _ord_t1658 = (Param_init(_tr_str_lit_len("other", 5LL), box_asttype(AstType_init(nn)))); List_ptr_append(fm->params, _tr_obj_retain(_ord_t1658)); _tr_obj_release(_ord_t1658, _trdrop_Param); });
#line 3389 "src/parser.tr"
        fm->ret_ty = box_asttype(AstType_init(_tr_str_lit_len("bool", 4LL)));
#line 3390 "src/parser.tr"
        Expr* lhs = box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("self", 4LL))), _tr_str_lit_len("value", 5LL)));
#line 3391 "src/parser.tr"
        Expr* rhs = box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("other", 5LL))), _tr_str_lit_len("value", 5LL)));
#line 3392 "src/parser.tr"
        ({ __auto_type _ord_t1659 = (box_stmt(Stmt_ctor_SReturn(box_expr(Expr_ctor_EBinOp(op, lhs, rhs))))); List_ptr_append(fm->body->stmts, _ord_t1659); });
#line 3393 "src/parser.tr"
        List_ptr_append(c->methods, fm);
#line 3394 "src/parser.tr"
        oi = (oi + 1LL);
        _tr_str_release(op);
        _tr_str_release(dn);
    }
#line 3395 "src/parser.tr"
    Decl* _trret92 = box_decl(Decl_ctor_DClass(c));
    _tr_str_release(nn);
    _tr_obj_release(c, _trdrop_ClassDef);
    _tr_obj_release(fld, _trdrop_FieldDef);
    _tr_str_release(tn);
    List_TrStr_free(ops);
    return _trret92;
}

__attribute__((hot)) Decl* Parser_parse_class_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3398 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3399 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3400 "src/parser.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("", 0LL)))) {
#line 3400 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("expected a class name after 'class'", 35LL), _tr_str_lit_len("write 'class Name:'.", 20LL));
    }
#line 3401 "src/parser.tr"
    ClassDef* c = ClassDef_init(name);
#line 3402 "src/parser.tr"
    if (({ __auto_type _ord_t1660 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1660.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3403 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3404 "src/parser.tr"
        while ((((({ __auto_type _ord_t1661 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1661.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1662 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1662.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1663 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1663.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1664 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1664.tag != Token_make_Colon().tag)); _wr; }))) {
#line 3405 "src/parser.tr"
            TrStr _cgpn = Parser_consume_ident(self);
#line 3406 "src/parser.tr"
            if (_tr_str_eqv((_cgpn), (_tr_str_lit_len("", 0LL)))) {
#line 3407 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'class Box[T]:'.", 34LL));
#line 3408 "src/parser.tr"
                _tr_str_release(_cgpn);
                break;
            }
#line 3409 "src/parser.tr"
            List_TrStr_append(c->generics, _cgpn);
#line 3410 "src/parser.tr"
            Parser_parse_generic_bound(self, _cgpn, c->constraints);
#line 3411 "src/parser.tr"
            if (({ __auto_type _ord_t1665 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1665.tag == Token_make_Comma().tag)); _wr; })) {
#line 3412 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(_cgpn);
        }
#line 3413 "src/parser.tr"
        if (({ __auto_type _ord_t1666 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1666.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3414 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3416 "src/parser.tr"
            ({ TrStr _at_t1667 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of class '", 53LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1667, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1667); });
        }
    }
#line 3420 "src/parser.tr"
    if (({ __auto_type _ord_t1668 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1668.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3421 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3422 "src/parser.tr"
        ({ TrStr _ord_t1669 = (Parser_consume_ident(self)); List_TrStr_append(c->region_params, _ord_t1669); _tr_str_release(_ord_t1669); });
#line 3423 "src/parser.tr"
        while (({ __auto_type _ord_t1670 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1670.tag == Token_make_Comma().tag)); _wr; })) {
#line 3424 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3425 "src/parser.tr"
            ({ TrStr _ord_t1671 = (Parser_consume_ident(self)); List_TrStr_append(c->region_params, _ord_t1671); _tr_str_release(_ord_t1671); });
        }
    }
#line 3427 "src/parser.tr"
    if (({ __auto_type _ord_t1672 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1672.tag == Token_make_LParen().tag)); _wr; })) {
#line 3428 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3429 "src/parser.tr"
        ({ TrStr _ord_t1673 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1673); _tr_str_release(_ord_t1673); });
#line 3430 "src/parser.tr"
        while (({ __auto_type _ord_t1674 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1674.tag == Token_make_Comma().tag)); _wr; })) {
#line 3431 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3432 "src/parser.tr"
            ({ TrStr _ord_t1675 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1675); _tr_str_release(_ord_t1675); });
        }
#line 3433 "src/parser.tr"
        if (({ __auto_type _ord_t1676 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1676.tag == Token_make_RParen().tag)); _wr; })) {
#line 3434 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
    }
#line 3435 "src/parser.tr"
    if (({ __auto_type _ord_t1677 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1677.tag == Token_make_KwExtends().tag)); _wr; })) {
#line 3436 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3437 "src/parser.tr"
        ({ TrStr _ord_t1678 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1678); _tr_str_release(_ord_t1678); });
#line 3438 "src/parser.tr"
        while (({ __auto_type _ord_t1679 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1679.tag == Token_make_Comma().tag)); _wr; })) {
#line 3439 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3440 "src/parser.tr"
            ({ TrStr _ord_t1680 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1680); _tr_str_release(_ord_t1680); });
        }
    }
#line 3441 "src/parser.tr"
    if (({ __auto_type _ord_t1681 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1681.tag == Token_make_KwImplements().tag)); _wr; })) {
#line 3442 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3443 "src/parser.tr"
        while (true) {
#line 3444 "src/parser.tr"
            TrStr _im_name = Parser_consume_ident(self);
#line 3445 "src/parser.tr"
            List_TrStr_append(c->iface_names, _im_name);
#line 3446 "src/parser.tr"
            AstType* _im_ty = AstType_init(_im_name);
#line 3447 "src/parser.tr"
            if (({ __auto_type _ord_t1682 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1682.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3448 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3449 "src/parser.tr"
                while ((({ __auto_type _ord_t1683 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1683.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1684 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1684.tag != Token_make_Eof().tag)); _wr; }))) {
#line 3450 "src/parser.tr"
                    long long _impos0 = self->pos;
#line 3451 "src/parser.tr"
                    ({ __auto_type _ord_t1685 = (box_asttype(Parser_parse_type(self))); List_ptr_append(_im_ty->args, _ord_t1685); });
#line 3452 "src/parser.tr"
                    if (({ __auto_type _ord_t1686 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1686.tag == Token_make_Comma().tag)); _wr; })) {
#line 3452 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 3453 "src/parser.tr"
                    if ((self->pos == _impos0)) {
#line 3453 "src/parser.tr"
                        break;
                    }
                }
#line 3454 "src/parser.tr"
                if (({ __auto_type _ord_t1687 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1687.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3454 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else {
#line 3455 "src/parser.tr"
                    Parser_emit_diag(self, _tr_str_lit_len("unclosed '[' in the type arguments of an 'implements' clause", 60LL), _tr_str_lit_len("add the matching ']'.", 21LL));
                }
            }
#line 3456 "src/parser.tr"
            ({ __auto_type _ord_t1688 = (box_asttype(_im_ty)); List_ptr_append(c->iface_targs, _ord_t1688); });
#line 3457 "src/parser.tr"
            if (({ __auto_type _ord_t1689 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1689.tag == Token_make_Comma().tag)); _wr; })) {
#line 3458 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else {
#line 3459 "src/parser.tr"
                _tr_str_release(_im_name);
                break;
            }
            _tr_str_release(_im_name);
        }
    }
#line 3464 "src/parser.tr"
    bool inline_body = false;
#line 3465 "src/parser.tr"
    if (({ __auto_type _ord_t1690 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1690.tag == Token_make_Colon().tag)); _wr; })) {
#line 3466 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3467 "src/parser.tr"
        __auto_type _t1691 = Parser_peek(self);
        if ((_t1691.tag == Token_Newline || _t1691.tag == Token_Eof)) {
#line 3469 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1691;
#line 3471 "src/parser.tr"
            inline_body = true;
        }
    } else {
#line 3473 "src/parser.tr"
        ({ TrStr _at_t1692 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after the header of class '", 40LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1692, _tr_str_lit_len("a class header is 'class Name[T]:' (optionally followed by '(Base)'), with the members indented on the following lines.", 119LL)); _tr_str_release(_at_t1692); });
#line 3474 "src/parser.tr"
        while (true) {
#line 3475 "src/parser.tr"
            __auto_type _t1693 = Parser_peek(self);
            if ((_t1693.tag == Token_Newline || _t1693.tag == Token_Eof || _t1693.tag == Token_Colon)) {
                break;
            } else if (1) {
                __auto_type _ = _t1693;
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3478 "src/parser.tr"
    if (inline_body) {
#line 3479 "src/parser.tr"
        bool inl = true;
#line 3480 "src/parser.tr"
        while (inl) {
#line 3481 "src/parser.tr"
            bool in_pub = false;
#line 3482 "src/parser.tr"
            __auto_type _t1694 = Parser_peek(self);
            if (_t1694.tag == Token_KwPub) {
#line 3484 "src/parser.tr"
                in_pub = true;
#line 3485 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1694;
#line 3487 "src/parser.tr"
                /* pass */
            }
#line 3488 "src/parser.tr"
            __auto_type _t1695 = Parser_peek(self);
            if (_t1695.tag == Token_KwPass) {
#line 3490 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1695.tag == Token_KwDef) {
#line 3492 "src/parser.tr"
                long long _iml = Parser_cur_line(self);
#line 3493 "src/parser.tr"
                FunctionDef* im = Parser_parse_function_def(self, true);
#line 3494 "src/parser.tr"
                im->line = _iml;
#line 3495 "src/parser.tr"
                im->is_public = in_pub;
#line 3496 "src/parser.tr"
                List_ptr_append(c->methods, im);
            } else if (_t1695.tag == Token_Ident) {
                __auto_type ifn = _t1695.data.Ident.name;
#line 3498 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3499 "src/parser.tr"
                AstType** ity = (AstType**)(0LL);
#line 3500 "src/parser.tr"
                if (({ __auto_type _ord_t1696 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1696.tag == Token_make_Colon().tag)); _wr; })) {
#line 3501 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3502 "src/parser.tr"
                    ity = box_asttype(Parser_parse_type(self));
                }
#line 3503 "src/parser.tr"
                FieldDef* ifd = FieldDef_init(ifn, ity);
#line 3504 "src/parser.tr"
                ifd->is_public = in_pub;
#line 3505 "src/parser.tr"
                List_ptr_append(c->fields, _tr_obj_retain(ifd));
                _tr_obj_release(ifd, _trdrop_FieldDef);
            } else if (1) {
                __auto_type _ = _t1695;
#line 3507 "src/parser.tr"
                inl = false;
            }
#line 3508 "src/parser.tr"
            __auto_type _t1697 = Parser_peek(self);
            if (_t1697.tag == Token_Semicolon) {
#line 3510 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1697;
#line 3512 "src/parser.tr"
                inl = false;
            }
        }
#line 3513 "src/parser.tr"
        if (({ __auto_type _ord_t1698 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1698.tag == Token_make_Newline().tag)); _wr; })) {
#line 3514 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3515 "src/parser.tr"
        Decl* _trret93 = box_decl(Decl_ctor_DClass(c));
        _tr_str_release(name);
        _tr_obj_release(c, _trdrop_ClassDef);
        return _trret93;
    }
#line 3516 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3517 "src/parser.tr"
    __auto_type _t1699 = Parser_peek(self);
    if (_t1699.tag == Token_Indent) {
#line 3519 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1699;
#line 3521 "src/parser.tr"
        /* pass */
    }
#line 3522 "src/parser.tr"
    bool going = true;
#line 3523 "src/parser.tr"
    while (going) {
#line 3524 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3527 "src/parser.tr"
        if (_tr_str_eqv((c->docstring), (_tr_str_lit_len("", 0LL)))) {
#line 3528 "src/parser.tr"
            __auto_type _t1700 = Parser_peek(self);
            if (_t1700.tag == Token_TripleStrLit) {
                __auto_type _ds = _t1700.data.TripleStrLit.val;
#line 3530 "src/parser.tr"
                TrStr _sfo_t1701 = c->docstring;
                c->docstring = _tr_str_retain(_ds);
                _tr_str_release(_sfo_t1701);
#line 3531 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3532 "src/parser.tr"
                Parser_skip_newlines(self);
            } else if (1) {
                __auto_type _ = _t1700;
#line 3534 "src/parser.tr"
                /* pass */
            }
        }
#line 3535 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3536 "src/parser.tr"
        while (({ __auto_type _ord_t1704 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1704.tag == Token_make_At().tag)); _wr; })) {
#line 3537 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3538 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3539 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3540 "src/parser.tr"
            if (({ __auto_type _ord_t1705 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1705.tag == Token_make_LParen().tag)); _wr; })) {
#line 3541 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3542 "src/parser.tr"
                { void* _cfn_t1707 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1707 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1707; _tr_ar_coll(_cfo_t1707, ({ static const _TrDropDesc _tdd_t1706 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1706; })); }
            }
#line 3543 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3544 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3546 "src/parser.tr"
        bool is_p = false;
#line 3547 "src/parser.tr"
        __auto_type _t1708 = Parser_peek(self);
        if (_t1708.tag == Token_KwPub) {
#line 3549 "src/parser.tr"
            is_p = true;
#line 3550 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1708;
#line 3552 "src/parser.tr"
            /* pass */
        }
#line 3553 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3554 "src/parser.tr"
        __auto_type _t1709 = Parser_peek(self);
        if ((_t1709.tag == Token_Dedent || _t1709.tag == Token_Eof)) {
#line 3556 "src/parser.tr"
            going = false;
        } else if (_t1709.tag == Token_KwDef) {
#line 3558 "src/parser.tr"
            long long _mline = Parser_cur_line(self);
#line 3559 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3560 "src/parser.tr"
            m->line = _mline;
#line 3561 "src/parser.tr"
            m->is_public = is_p;
#line 3562 "src/parser.tr"
            { void* _cfn_t1712 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1712 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1712; _tr_ar_coll(_cfo_t1712, ({ static const _TrDropDesc _tdd_t1710 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1711 = {_TR_DK_LIST_PTR, &_tdd_t1710, 0}; &_tdd_t1711; })); }
#line 3563 "src/parser.tr"
            List_ptr_append(c->methods, m);
        } else if (_t1709.tag == Token_KwAsync) {
#line 3565 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3566 "src/parser.tr"
            __auto_type _t1713 = Parser_peek(self);
            if (_t1713.tag == Token_KwDef) {
#line 3568 "src/parser.tr"
                long long _mline = Parser_cur_line(self);
#line 3569 "src/parser.tr"
                FunctionDef* m = Parser_parse_function_def(self, true);
#line 3570 "src/parser.tr"
                m->line = _mline;
#line 3571 "src/parser.tr"
                m->is_async = true;
#line 3572 "src/parser.tr"
                m->is_public = is_p;
#line 3573 "src/parser.tr"
                { void* _cfn_t1716 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1716 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1716; _tr_ar_coll(_cfo_t1716, ({ static const _TrDropDesc _tdd_t1714 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1715 = {_TR_DK_LIST_PTR, &_tdd_t1714, 0}; &_tdd_t1715; })); }
#line 3574 "src/parser.tr"
                List_ptr_append(c->methods, m);
            } else if (1) {
                __auto_type _ = _t1713;
#line 3576 "src/parser.tr"
                /* pass */
            }
        } else if (_t1709.tag == Token_Ident) {
            __auto_type fname = _t1709.data.Ident.name;
#line 3578 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3579 "src/parser.tr"
            AstType** ty_ptr = (AstType**)(0LL);
#line 3580 "src/parser.tr"
            if (({ __auto_type _ord_t1717 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1717.tag == Token_make_Colon().tag)); _wr; })) {
#line 3581 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3582 "src/parser.tr"
                AstType* fty = Parser_parse_type(self);
#line 3587 "src/parser.tr"
                if (({ __auto_type _ord_t1718 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1718.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3588 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3589 "src/parser.tr"
                    fty->from_param = Parser_consume_ident(self);
#line 3590 "src/parser.tr"
                    ({ TrStr _apt_t1719 = _tr_str_retain(fty->from_param); List_TrStr_append(fty->from_regions, _apt_t1719); _tr_str_release(_apt_t1719); });
#line 3591 "src/parser.tr"
                    while (({ __auto_type _ord_t1720 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1720.tag == Token_make_Comma().tag)); _wr; })) {
#line 3592 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 3593 "src/parser.tr"
                        TrStr frgn2 = Parser_consume_ident(self);
#line 3594 "src/parser.tr"
                        fty->from_param = ({ TrStr _tr_cl = (_tr_strx_concatv((fty->from_param), (_tr_str_lit_len(",", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (frgn2)); _tr_str_release(_tr_cl); _tr_cres; });
#line 3595 "src/parser.tr"
                        List_TrStr_append(fty->from_regions, frgn2);
                        _tr_str_release(frgn2);
                    }
                }
#line 3596 "src/parser.tr"
                ty_ptr = box_asttype(fty);
            }
#line 3597 "src/parser.tr"
            FieldDef* fld = FieldDef_init(fname, ty_ptr);
#line 3598 "src/parser.tr"
            fld->is_public = is_p;
#line 3599 "src/parser.tr"
            List_ptr_append(c->fields, _tr_obj_retain(fld));
#line 3600 "src/parser.tr"
            __auto_type _t1721 = Parser_peek(self);
            if ((_t1721.tag == Token_RParen || _t1721.tag == Token_RBracket || _t1721.tag == Token_RBrace)) {
#line 3603 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("unexpected closing bracket in a field type", 42LL), _tr_str_lit_len("write the field as `name: Type[Arg]` on its own line.", 53LL));
            } else if (1) {
                __auto_type _ = _t1721;
                /* pass */
            }
#line 3605 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_obj_release(fld, _trdrop_FieldDef);
        } else if (_t1709.tag == Token_KwPass) {
#line 3607 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3608 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1709;
#line 3610 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3611 "src/parser.tr"
    if (({ __auto_type _ord_t1722 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1722.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3612 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3613 "src/parser.tr"
    Decl* _trret94 = box_decl(Decl_ctor_DClass(c));
    _tr_str_release(name);
    _tr_obj_release(c, _trdrop_ClassDef);
    return _trret94;
}

__attribute__((hot)) Decl* Parser_parse_enum_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3616 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3617 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3618 "src/parser.tr"
    EnumDef* e = EnumDef_init(name);
#line 3622 "src/parser.tr"
    if (({ __auto_type _ord_t1723 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1723.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3623 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3624 "src/parser.tr"
        ({ TrStr _ord_t1724 = (Parser_consume_ident(self)); List_TrStr_append(e->region_params, _ord_t1724); _tr_str_release(_ord_t1724); });
#line 3625 "src/parser.tr"
        while (({ __auto_type _ord_t1725 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1725.tag == Token_make_Comma().tag)); _wr; })) {
#line 3626 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3627 "src/parser.tr"
            ({ TrStr _ord_t1726 = (Parser_consume_ident(self)); List_TrStr_append(e->region_params, _ord_t1726); _tr_str_release(_ord_t1726); });
        }
    }
#line 3628 "src/parser.tr"
    if (({ __auto_type _ord_t1727 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1727.tag == Token_make_KwImplements().tag)); _wr; })) {
#line 3629 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3630 "src/parser.tr"
        while (true) {
#line 3631 "src/parser.tr"
            ({ TrStr _ord_t1728 = (Parser_consume_ident(self)); List_TrStr_append(e->iface_names, _ord_t1728); _tr_str_release(_ord_t1728); });
#line 3632 "src/parser.tr"
            if (({ __auto_type _ord_t1729 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1729.tag == Token_make_Comma().tag)); _wr; })) {
#line 3633 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else {
#line 3634 "src/parser.tr"
                break;
            }
        }
    }
#line 3638 "src/parser.tr"
    bool e_inline = false;
#line 3639 "src/parser.tr"
    if (({ __auto_type _ord_t1730 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1730.tag == Token_make_Colon().tag)); _wr; })) {
#line 3640 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3641 "src/parser.tr"
        __auto_type _t1731 = Parser_peek(self);
        if ((_t1731.tag == Token_Newline || _t1731.tag == Token_Eof)) {
#line 3643 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1731;
#line 3645 "src/parser.tr"
            e_inline = true;
        }
    }
#line 3646 "src/parser.tr"
    if (e_inline) {
#line 3647 "src/parser.tr"
        bool einl = true;
#line 3648 "src/parser.tr"
        while (einl) {
#line 3649 "src/parser.tr"
            __auto_type _t1732 = Parser_peek(self);
            if (_t1732.tag == Token_KwPass) {
#line 3651 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1732.tag == Token_Ident) {
                __auto_type evn = _t1732.data.Ident.name;
#line 3653 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3654 "src/parser.tr"
                VariantDef* evd = VariantDef_init(evn);
#line 3655 "src/parser.tr"
                if (({ __auto_type _ord_t1733 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1733.tag == Token_make_LParen().tag)); _wr; })) {
#line 3656 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3657 "src/parser.tr"
                    { void* _cfn_t1736 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1736 = (void*)(evd->fields); evd->fields = (List_ptr*)_cfn_t1736; _tr_ar_coll(_cfo_t1736, ({ static const _TrDropDesc _tdd_t1734 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1735 = {_TR_DK_LIST_PTR, &_tdd_t1734, 0}; &_tdd_t1735; })); }
#line 3658 "src/parser.tr"
                    Parser_close_params(self);
                }
#line 3659 "src/parser.tr"
                List_ptr_append(e->variants, _tr_obj_retain(evd));
                _tr_obj_release(evd, _trdrop_VariantDef);
            } else if (1) {
                __auto_type _ = _t1732;
#line 3661 "src/parser.tr"
                einl = false;
            }
#line 3662 "src/parser.tr"
            __auto_type _t1737 = Parser_peek(self);
            if ((_t1737.tag == Token_Comma || _t1737.tag == Token_Semicolon)) {
#line 3664 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1737;
#line 3666 "src/parser.tr"
                einl = false;
            }
        }
#line 3667 "src/parser.tr"
        if (({ __auto_type _ord_t1738 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1738.tag == Token_make_Newline().tag)); _wr; })) {
#line 3668 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3669 "src/parser.tr"
        Decl* _trret95 = box_decl(Decl_ctor_DEnum(e));
        _tr_str_release(name);
        _tr_obj_release(e, _trdrop_EnumDef);
        return _trret95;
    }
#line 3670 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3671 "src/parser.tr"
    __auto_type _t1739 = Parser_peek(self);
    if (_t1739.tag == Token_Indent) {
#line 3673 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1739;
#line 3675 "src/parser.tr"
        /* pass */
    }
#line 3676 "src/parser.tr"
    bool going = true;
#line 3677 "src/parser.tr"
    while (going) {
#line 3678 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3679 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3680 "src/parser.tr"
        while (({ __auto_type _ord_t1742 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1742.tag == Token_make_At().tag)); _wr; })) {
#line 3681 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3682 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3683 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3684 "src/parser.tr"
            if (({ __auto_type _ord_t1743 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1743.tag == Token_make_LParen().tag)); _wr; })) {
#line 3685 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3686 "src/parser.tr"
                { void* _cfn_t1745 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1745 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1745; _tr_ar_coll(_cfo_t1745, ({ static const _TrDropDesc _tdd_t1744 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1744; })); }
            }
#line 3687 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3688 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3690 "src/parser.tr"
        bool is_p = false;
#line 3691 "src/parser.tr"
        __auto_type _t1746 = Parser_peek(self);
        if (_t1746.tag == Token_KwPub) {
#line 3693 "src/parser.tr"
            is_p = true;
#line 3694 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1746;
#line 3696 "src/parser.tr"
            /* pass */
        }
#line 3697 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3698 "src/parser.tr"
        __auto_type _t1747 = Parser_peek(self);
        if ((_t1747.tag == Token_Dedent || _t1747.tag == Token_Eof)) {
#line 3700 "src/parser.tr"
            going = false;
        } else if (_t1747.tag == Token_Ident) {
            __auto_type vname = _t1747.data.Ident.name;
#line 3702 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3703 "src/parser.tr"
            VariantDef* vd = VariantDef_init(vname);
#line 3704 "src/parser.tr"
            if (({ __auto_type _ord_t1748 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1748.tag == Token_make_LParen().tag)); _wr; })) {
#line 3705 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3706 "src/parser.tr"
                { void* _cfn_t1751 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1751 = (void*)(vd->fields); vd->fields = (List_ptr*)_cfn_t1751; _tr_ar_coll(_cfo_t1751, ({ static const _TrDropDesc _tdd_t1749 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1750 = {_TR_DK_LIST_PTR, &_tdd_t1749, 0}; &_tdd_t1750; })); }
#line 3707 "src/parser.tr"
                Parser_close_params(self);
            }
#line 3708 "src/parser.tr"
            List_ptr_append(e->variants, _tr_obj_retain(vd));
#line 3709 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_obj_release(vd, _trdrop_VariantDef);
        } else if (_t1747.tag == Token_KwDef) {
#line 3711 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3712 "src/parser.tr"
            m->is_public = is_p;
#line 3713 "src/parser.tr"
            { void* _cfn_t1754 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1754 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1754; _tr_ar_coll(_cfo_t1754, ({ static const _TrDropDesc _tdd_t1752 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1753 = {_TR_DK_LIST_PTR, &_tdd_t1752, 0}; &_tdd_t1753; })); }
#line 3714 "src/parser.tr"
            List_ptr_append(e->methods, m);
        } else if (_t1747.tag == Token_KwPass) {
#line 3716 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3717 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1747;
#line 3719 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3720 "src/parser.tr"
    if (({ __auto_type _ord_t1755 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1755.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3721 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3722 "src/parser.tr"
    Decl* _trret96 = box_decl(Decl_ctor_DEnum(e));
    _tr_str_release(name);
    _tr_obj_release(e, _trdrop_EnumDef);
    return _trret96;
}

__attribute__((hot)) Decl* Parser_parse_interface_decl(Parser* self) {
#line 3725 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3726 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3727 "src/parser.tr"
    InterfaceDef* i = InterfaceDef_init(name);
#line 3729 "src/parser.tr"
    if (({ __auto_type _ord_t1756 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1756.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3730 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3731 "src/parser.tr"
        while ((((({ __auto_type _ord_t1757 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1757.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1758 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1758.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1759 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1759.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1760 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1760.tag != Token_make_Colon().tag)); _wr; }))) {
#line 3732 "src/parser.tr"
            TrStr gname = Parser_consume_ident(self);
#line 3733 "src/parser.tr"
            if (_tr_str_eqv((gname), (_tr_str_lit_len("", 0LL)))) {
#line 3734 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'interface Iter[T]:'.", 39LL));
#line 3735 "src/parser.tr"
                _tr_str_release(gname);
                break;
            }
#line 3736 "src/parser.tr"
            List_TrStr_append(i->generics, gname);
#line 3737 "src/parser.tr"
            if (({ __auto_type _ord_t1761 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1761.tag == Token_make_Comma().tag)); _wr; })) {
#line 3737 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(gname);
        }
#line 3738 "src/parser.tr"
        if (({ __auto_type _ord_t1762 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1762.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3738 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3739 "src/parser.tr"
            ({ TrStr _at_t1763 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of interface '", 57LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1763, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1763); });
        }
    }
#line 3742 "src/parser.tr"
    if (({ __auto_type _ord_t1764 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1764.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3743 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3744 "src/parser.tr"
        ({ TrStr _ord_t1765 = (Parser_consume_ident(self)); List_TrStr_append(i->region_params, _ord_t1765); _tr_str_release(_ord_t1765); });
#line 3745 "src/parser.tr"
        while (({ __auto_type _ord_t1766 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1766.tag == Token_make_Comma().tag)); _wr; })) {
#line 3746 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3747 "src/parser.tr"
            ({ TrStr _ord_t1767 = (Parser_consume_ident(self)); List_TrStr_append(i->region_params, _ord_t1767); _tr_str_release(_ord_t1767); });
        }
    }
#line 3750 "src/parser.tr"
    bool i_inline = false;
#line 3751 "src/parser.tr"
    if (({ __auto_type _ord_t1768 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1768.tag == Token_make_Colon().tag)); _wr; })) {
#line 3752 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3753 "src/parser.tr"
        __auto_type _t1769 = Parser_peek(self);
        if ((_t1769.tag == Token_Newline || _t1769.tag == Token_Eof)) {
#line 3755 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1769;
#line 3757 "src/parser.tr"
            i_inline = true;
        }
    }
#line 3758 "src/parser.tr"
    if (i_inline) {
#line 3759 "src/parser.tr"
        bool iinl = true;
#line 3760 "src/parser.tr"
        while (iinl) {
#line 3761 "src/parser.tr"
            bool i_pub = false;
#line 3762 "src/parser.tr"
            __auto_type _t1770 = Parser_peek(self);
            if (_t1770.tag == Token_KwPub) {
#line 3764 "src/parser.tr"
                i_pub = true;
#line 3765 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1770;
#line 3767 "src/parser.tr"
                /* pass */
            }
#line 3768 "src/parser.tr"
            __auto_type _t1771 = Parser_peek(self);
            if (_t1771.tag == Token_KwPass) {
#line 3770 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1771.tag == Token_KwDef) {
#line 3772 "src/parser.tr"
                FunctionDef* im2 = Parser_parse_function_def(self, true);
#line 3773 "src/parser.tr"
                im2->is_public = i_pub;
#line 3774 "src/parser.tr"
                List_ptr_append(i->methods, im2);
            } else if (1) {
                __auto_type _ = _t1771;
#line 3776 "src/parser.tr"
                iinl = false;
            }
#line 3777 "src/parser.tr"
            __auto_type _t1772 = Parser_peek(self);
            if (_t1772.tag == Token_Semicolon) {
#line 3779 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1772;
#line 3781 "src/parser.tr"
                iinl = false;
            }
        }
#line 3782 "src/parser.tr"
        if (({ __auto_type _ord_t1773 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1773.tag == Token_make_Newline().tag)); _wr; })) {
#line 3783 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3784 "src/parser.tr"
        Decl* _trret97 = box_decl(Decl_ctor_DInterface(i));
        _tr_str_release(name);
        _tr_obj_release(i, _trdrop_InterfaceDef);
        return _trret97;
    }
#line 3785 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3786 "src/parser.tr"
    __auto_type _t1774 = Parser_peek(self);
    if (_t1774.tag == Token_Indent) {
#line 3788 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1774;
#line 3790 "src/parser.tr"
        /* pass */
    }
#line 3791 "src/parser.tr"
    bool going = true;
#line 3792 "src/parser.tr"
    while (going) {
#line 3793 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3794 "src/parser.tr"
        bool is_p = false;
#line 3795 "src/parser.tr"
        __auto_type _t1775 = Parser_peek(self);
        if (_t1775.tag == Token_KwPub) {
#line 3797 "src/parser.tr"
            is_p = true;
#line 3798 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1775;
#line 3800 "src/parser.tr"
            /* pass */
        }
#line 3801 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3802 "src/parser.tr"
        __auto_type _t1776 = Parser_peek(self);
        if ((_t1776.tag == Token_Dedent || _t1776.tag == Token_Eof)) {
#line 3804 "src/parser.tr"
            going = false;
        } else if (_t1776.tag == Token_KwDef) {
#line 3806 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3807 "src/parser.tr"
            m->is_public = is_p;
#line 3808 "src/parser.tr"
            List_ptr_append(i->methods, m);
        } else if (_t1776.tag == Token_KwPass) {
#line 3810 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3811 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1776;
#line 3813 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
    }
#line 3814 "src/parser.tr"
    if (({ __auto_type _ord_t1777 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1777.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3815 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3816 "src/parser.tr"
    Decl* _trret98 = box_decl(Decl_ctor_DInterface(i));
    _tr_str_release(name);
    _tr_obj_release(i, _trdrop_InterfaceDef);
    return _trret98;
}

__attribute__((hot)) Decl* Parser_parse_extend_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3819 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3820 "src/parser.tr"
    TrStr target = Parser_consume_ident(self);
#line 3825 "src/parser.tr"
    if (({ __auto_type _ord_t1778 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1778.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3826 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3827 "src/parser.tr"
        TrStr _erg = Parser_consume_ident(self);
#line 3828 "src/parser.tr"
        while (({ __auto_type _ord_t1779 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1779.tag == Token_make_Comma().tag)); _wr; })) {
#line 3829 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3830 "src/parser.tr"
            TrStr _strtmp_t1780 = Parser_consume_ident(self);
            _tr_str_release(_erg);
            _erg = _strtmp_t1780;
        }
        _tr_str_release(_erg);
    }
#line 3831 "src/parser.tr"
    if (({ __auto_type _ord_t1781 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1781.tag == Token_make_Colon().tag)); _wr; })) {
#line 3832 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (({ __auto_type _ord_t1782 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1782.tag != Token_make_LBracket().tag)); _wr; })) {
#line 3834 "src/parser.tr"
        ({ __auto_type _ord_t1784 = (Parser_cur_line(self)); TrStr _at_t1783 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after 'extend ", 27LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1785 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'extend ", 14LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":' followed by an indented block of methods.", 44LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, _ord_t1784, 0LL, _at_t1783, _at_t1785); _tr_str_release(_at_t1783); _tr_str_release(_at_t1785); });
    }
#line 3835 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3836 "src/parser.tr"
    __auto_type _t1786 = Parser_peek(self);
    if (_t1786.tag == Token_Indent) {
#line 3838 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1786;
#line 3840 "src/parser.tr"
        /* pass */
    }
#line 3841 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 3842 "src/parser.tr"
    bool going = true;
#line 3843 "src/parser.tr"
    while (going) {
#line 3844 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3845 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3846 "src/parser.tr"
        while (({ __auto_type _ord_t1790 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1790.tag == Token_make_At().tag)); _wr; })) {
#line 3847 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3848 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3849 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3850 "src/parser.tr"
            if (({ __auto_type _ord_t1791 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1791.tag == Token_make_LParen().tag)); _wr; })) {
#line 3851 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3852 "src/parser.tr"
                { void* _cfn_t1793 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1793 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1793; _tr_ar_coll(_cfo_t1793, ({ static const _TrDropDesc _tdd_t1792 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1792; })); }
            }
#line 3853 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3854 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3856 "src/parser.tr"
        bool is_p = false;
#line 3857 "src/parser.tr"
        __auto_type _t1794 = Parser_peek(self);
        if (_t1794.tag == Token_KwPub) {
#line 3859 "src/parser.tr"
            is_p = true;
#line 3860 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1794;
#line 3862 "src/parser.tr"
            /* pass */
        }
#line 3863 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3864 "src/parser.tr"
        __auto_type _t1795 = Parser_peek(self);
        if ((_t1795.tag == Token_Dedent || _t1795.tag == Token_Eof)) {
#line 3866 "src/parser.tr"
            going = false;
        } else if (_t1795.tag == Token_KwDef) {
#line 3868 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3869 "src/parser.tr"
            m->is_public = is_p;
#line 3870 "src/parser.tr"
            { void* _cfn_t1798 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1798 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1798; _tr_ar_coll(_cfo_t1798, ({ static const _TrDropDesc _tdd_t1796 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1797 = {_TR_DK_LIST_PTR, &_tdd_t1796, 0}; &_tdd_t1797; })); }
#line 3871 "src/parser.tr"
            List_ptr_append(fl, m);
        } else if (_t1795.tag == Token_KwAsync) {
#line 3884 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3885 "src/parser.tr"
            __auto_type _t1799 = Parser_peek(self);
            if (_t1799.tag == Token_KwDef) {
#line 3887 "src/parser.tr"
                FunctionDef* am = Parser_parse_function_def(self, true);
#line 3888 "src/parser.tr"
                am->is_async = true;
#line 3889 "src/parser.tr"
                am->is_public = is_p;
#line 3890 "src/parser.tr"
                { void* _cfn_t1802 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1802 = (void*)(am->decorators); am->decorators = (List_ptr*)_cfn_t1802; _tr_ar_coll(_cfo_t1802, ({ static const _TrDropDesc _tdd_t1800 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1801 = {_TR_DK_LIST_PTR, &_tdd_t1800, 0}; &_tdd_t1801; })); }
#line 3891 "src/parser.tr"
                List_ptr_append(fl, am);
            } else if (1) {
                __auto_type _ = _t1799;
#line 3893 "src/parser.tr"
                /* pass */
            }
        } else if (_t1795.tag == Token_KwPass) {
#line 3895 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3896 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (_t1795.tag == Token_Ident) {
            __auto_type _xn = _t1795.data.Ident.name;
#line 3898 "src/parser.tr"
            if (is_p) {
#line 3899 "src/parser.tr"
                ({ TrStr _at_t1803 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected 'def' to declare a method of '", 39LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', found '", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_xn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1804 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'pub def ", 15LL)), (_xn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(self, ...)'; an extend block holds only methods.", 49LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1803, _at_t1804); _tr_str_release(_at_t1803); _tr_str_release(_at_t1804); });
            }
#line 3900 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1795;
#line 3902 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3903 "src/parser.tr"
    if (({ __auto_type _ord_t1805 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1805.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3904 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3905 "src/parser.tr"
    Decl d = Decl_ctor_DExtend(target, fl);
#line 3906 "src/parser.tr"
    Decl* _trret99 = box_decl(d);
    _tr_str_release(target);
    List_ptr_free(fl);
    return _trret99;
}

__attribute__((hot)) Decl* Parser_parse_extern_decl(Parser* self) {
#line 3909 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3910 "src/parser.tr"
    TrStr abi = _tr_str_lit_len("C", 1LL);
#line 3911 "src/parser.tr"
    __auto_type _t1806 = Parser_peek(self);
    if (_t1806.tag == Token_StrLit) {
        __auto_type s = _t1806.data.StrLit.val;
#line 3913 "src/parser.tr"
        TrStr _strtmp_t1807 = _tr_str_retain(s);
        _tr_str_release(abi);
        abi = _strtmp_t1807;
#line 3914 "src/parser.tr"
        if ((((((!_tr_str_eqv((abi), (_tr_str_lit_len("C", 1LL)))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("C++", 3LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("CPP", 3LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("c", 1LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("cpp", 3LL)))))) {
#line 3915 "src/parser.tr"
            ({ TrStr _at_t1808 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unknown extern ABI \"", 20LL)), (abi))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1808, _tr_str_lit_len("only extern \"C\" (and \"C++\"/\"CPP\", which also bind through C) are supported - expose the function with a C ABI.", 110LL)); _tr_str_release(_at_t1808); });
        }
#line 3916 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1806;
#line 3918 "src/parser.tr"
        /* pass */
    }
#line 3919 "src/parser.tr"
    if (({ __auto_type _ord_t1809 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1809.tag == Token_make_Colon().tag)); _wr; })) {
#line 3920 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3921 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3922 "src/parser.tr"
    __auto_type _t1810 = Parser_peek(self);
    if (_t1810.tag == Token_Indent) {
#line 3924 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1810;
#line 3926 "src/parser.tr"
        /* pass */
    }
#line 3927 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 3928 "src/parser.tr"
    bool going = true;
#line 3929 "src/parser.tr"
    while (going) {
#line 3930 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3931 "src/parser.tr"
        bool is_p = false;
#line 3932 "src/parser.tr"
        __auto_type _t1812 = Parser_peek(self);
        if (_t1812.tag == Token_KwPub) {
#line 3934 "src/parser.tr"
            is_p = true;
#line 3935 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1812;
#line 3937 "src/parser.tr"
            /* pass */
        }
#line 3938 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3939 "src/parser.tr"
        __auto_type _t1813 = Parser_peek(self);
        if ((_t1813.tag == Token_Dedent || _t1813.tag == Token_Eof)) {
#line 3941 "src/parser.tr"
            going = false;
        } else if (_t1813.tag == Token_KwDef) {
#line 3943 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, false);
#line 3944 "src/parser.tr"
            m->is_public = is_p;
#line 3948 "src/parser.tr"
            if ((m->params->len > 0LL)) {
#line 3949 "src/parser.tr"
                Param* _ext_last = ((Param*)List_ptr_get(m->params, (m->params->len - 1LL)));
#line 3950 "src/parser.tr"
                if (_ext_last->is_variadic) {
#line 3951 "src/parser.tr"
                    ((Param*)List_ptr_pop(m->params));
#line 3952 "src/parser.tr"
                    m->is_variadic = true;
                }
            }
#line 3953 "src/parser.tr"
            List_ptr_append(fl, m);
        } else if (_t1813.tag == Token_StrLit) {
#line 3955 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if ((_t1813.tag == Token_KwPass || _t1813.tag == Token_Newline || _t1813.tag == Token_Indent)) {
#line 3957 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1813;
#line 3961 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("[LEX-3] unexpected token in an `extern` block", 45LL), _tr_str_lit_len("each line declares one C function: `def name(param: Type, ...) -> Type` - check for an extra ')' or a missing ':'.", 114LL));
#line 3962 "src/parser.tr"
            while (((({ __auto_type _ord_t1814 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1814.tag != Token_make_Newline().tag)); _wr; }) && ({ __auto_type _ord_t1815 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1815.tag != Token_make_Dedent().tag)); _wr; })) && ({ __auto_type _ord_t1816 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1816.tag != Token_make_Eof().tag)); _wr; }))) {
#line 3963 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3964 "src/parser.tr"
    if (({ __auto_type _ord_t1817 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1817.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3965 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3966 "src/parser.tr"
    Decl* _trret100 = box_decl(Decl_ctor_DExtern(abi, fl));
    _tr_str_release(abi);
    List_ptr_free(fl);
    return _trret100;
}

__attribute__((hot)) Expr* box_expr(Expr e) {
#line 14 "src/parser.tr"
    { /* unsafe block */
#line 15 "src/parser.tr"
        Expr* p = ((Expr*)_tr_c_calloc((size_t)(1LL), sizeof(Expr)));
#line 16 "src/parser.tr"
        (_TR_PTR_DEREF(p) = e);
#line 17 "src/parser.tr"
        return p;
    }
}

__attribute__((hot)) AstType* throws_result_type(AstType* ret, AstType** err) {
#line 22 "src/parser.tr"
    AstType* rt = AstType_init(_tr_str_lit_len("Result", 6LL));
#line 23 "src/parser.tr"
    ({ __auto_type _ord_t1818 = (box_asttype(ret)); List_ptr_append(rt->args, _ord_t1818); });
#line 24 "src/parser.tr"
    List_ptr_append(rt->args, err);
#line 25 "src/parser.tr"
    rt->is_throws = true;
#line 26 "src/parser.tr"
    return rt;
}

__attribute__((hot)) Stmt* box_stmt(Stmt s) {
#line 29 "src/parser.tr"
    { /* unsafe block */
#line 30 "src/parser.tr"
        Stmt* p = ((Stmt*)_tr_c_calloc((size_t)(1LL), sizeof(Stmt)));
#line 31 "src/parser.tr"
        (_TR_PTR_DEREF(p) = s);
#line 32 "src/parser.tr"
        return p;
    }
}

__attribute__((hot)) Decl* box_decl(Decl d) {
#line 35 "src/parser.tr"
    { /* unsafe block */
#line 36 "src/parser.tr"
        Decl* p = ((Decl*)_tr_c_calloc((size_t)(1LL), sizeof(Decl)));
#line 37 "src/parser.tr"
        (_TR_PTR_DEREF(p) = d);
#line 38 "src/parser.tr"
        return p;
    }
}

__attribute__((hot)) AstType** box_asttype(AstType* t) {
#line 41 "src/parser.tr"
    { /* unsafe block */
#line 42 "src/parser.tr"
        AstType** p = ((AstType**)_tr_c_calloc((size_t)(1LL), sizeof(AstType*)));
#line 43 "src/parser.tr"
        (_TR_PTR_DEREF(p) = t);
#line 44 "src/parser.tr"
        return p;
    }
}

__attribute__((hot)) TrStr _nth_source_line(TrStr src, long long n) {
#line 49 "src/parser.tr"
    if ((n <= 0LL)) {
#line 49 "src/parser.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 50 "src/parser.tr"
    char* p = ((char*)(_tr_strz(src)));
#line 51 "src/parser.tr"
    long long i = 0LL;
#line 52 "src/parser.tr"
    long long line = 1LL;
#line 53 "src/parser.tr"
    StringBuilder* sb = StringBuilder_init(80LL);
#line 54 "src/parser.tr"
    while (true) {
#line 55 "src/parser.tr"
        long long c = 0LL;
#line 56 "src/parser.tr"
        { /* unsafe block */
#line 57 "src/parser.tr"
            c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
        }
#line 58 "src/parser.tr"
        if ((c == 0LL)) {
#line 58 "src/parser.tr"
            break;
        }
#line 59 "src/parser.tr"
        if ((line == n)) {
#line 60 "src/parser.tr"
            if (((c == 10LL) || (c == 13LL))) {
#line 60 "src/parser.tr"
                break;
            }
#line 61 "src/parser.tr"
            StringBuilder_append_char(sb, c);
        } else if ((line > n)) {
#line 63 "src/parser.tr"
            break;
        }
#line 64 "src/parser.tr"
        if ((c == 10LL)) {
#line 64 "src/parser.tr"
            line = (line + 1LL);
        }
#line 65 "src/parser.tr"
        i = (i + 1LL);
    }
#line 66 "src/parser.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) long long _clip_start(TrStr line, long long col) {
#line 71 "src/parser.tr"
    if ((_tr_str_lenv((line)) <= 160LL)) {
#line 71 "src/parser.tr"
        return 0LL;
    }
#line 72 "src/parser.tr"
    if ((col > 100LL)) {
#line 72 "src/parser.tr"
        return (col - 61LL);
    }
#line 73 "src/parser.tr"
    return 0LL;
}

__attribute__((hot)) TrStr _clip_line(TrStr line, long long col) {
#line 76 "src/parser.tr"
    if ((_tr_str_lenv((line)) <= 160LL)) {
#line 76 "src/parser.tr"
        return _tr_str_retain(line);
    }
#line 77 "src/parser.tr"
    long long st = _clip_start(line, col);
#line 78 "src/parser.tr"
    long long en = (st + 150LL);
#line 79 "src/parser.tr"
    if ((en > _tr_str_lenv((line)))) {
#line 79 "src/parser.tr"
        en = _tr_str_lenv((line));
    }
#line 80 "src/parser.tr"
    TrStr out = _tr_str_slicev((line), st, en);
#line 81 "src/parser.tr"
    if ((st > 0LL)) {
#line 81 "src/parser.tr"
        TrStr _strtmp_t1819 = _tr_strx_concatv((_tr_str_lit_len("...", 3LL)), (out));
        _tr_str_release(out);
        out = _strtmp_t1819;
    }
#line 82 "src/parser.tr"
    if ((en < _tr_str_lenv((line)))) {
#line 82 "src/parser.tr"
        ({ TrStr _ap_t1820 = (_tr_str_lit_len("...", 3LL)); _tr_str_append(&out, _ap_t1820); });
    }
#line 83 "src/parser.tr"
    TrStr _trret15 = out;
    /* pass */
    return _trret15;
}

__attribute__((hot)) long long _clip_col(TrStr line, long long col) {
#line 86 "src/parser.tr"
    long long st = _clip_start(line, col);
#line 87 "src/parser.tr"
    if ((st > 0LL)) {
#line 87 "src/parser.tr"
        return ((col - st) + 3LL);
    }
#line 88 "src/parser.tr"
    return col;
}

__attribute__((hot)) TrStr _spaces(long long n) {
#line 92 "src/parser.tr"
    StringBuilder* sb = StringBuilder_init((n + 1LL));
#line 93 "src/parser.tr"
    long long i = 0LL;
#line 94 "src/parser.tr"
    while ((i < n)) {
#line 95 "src/parser.tr"
        StringBuilder_append_char(sb, 32LL);
#line 96 "src/parser.tr"
        i = (i + 1LL);
    }
#line 97 "src/parser.tr"
    return StringObj_as_str(StringBuilder_to_string(sb));
}

__attribute__((hot)) bool _fstr_hex_ok(char* p, long long at, long long n, long long esc) {
#line 3973 "src/parser.tr"
    long long nd = 2LL;
#line 3974 "src/parser.tr"
    if ((esc == 117LL)) {
#line 3974 "src/parser.tr"
        nd = 4LL;
    }
#line 3975 "src/parser.tr"
    if ((esc == 85LL)) {
#line 3975 "src/parser.tr"
        nd = 8LL;
    }
#line 3976 "src/parser.tr"
    if (((at + nd) > n)) {
#line 3976 "src/parser.tr"
        return false;
    }
#line 3977 "src/parser.tr"
    long long v = 0LL;
#line 3978 "src/parser.tr"
    long long k = 0LL;
#line 3979 "src/parser.tr"
    while ((k < nd)) {
#line 3980 "src/parser.tr"
        long long h = lex_hex_val(((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (at + k))))));
#line 3981 "src/parser.tr"
        if ((h < 0LL)) {
#line 3981 "src/parser.tr"
            return false;
        }
#line 3982 "src/parser.tr"
        v = ((v * 16LL) + h);
#line 3983 "src/parser.tr"
        k = (k + 1LL);
    }
#line 3984 "src/parser.tr"
    if (((esc != 120LL) && (v > 1114111LL))) {
#line 3984 "src/parser.tr"
        return false;
    }
#line 3985 "src/parser.tr"
    return true;
}

__attribute__((hot)) long long _find_fmt_colon(TrStr s) {
#line 3988 "src/parser.tr"
    long long i = 0LL;
#line 3989 "src/parser.tr"
    long long n = _tr_str_lenv((s));
#line 3990 "src/parser.tr"
    long long depth = 0LL;
#line 3991 "src/parser.tr"
    while ((i < n)) {
#line 3992 "src/parser.tr"
        long long c = _tr_str_char_at_codev((s), i);
#line 3993 "src/parser.tr"
        if (((c == 34LL) || (c == 39LL))) {
#line 3995 "src/parser.tr"
            long long qc = c;
#line 3996 "src/parser.tr"
            i = (i + 1LL);
#line 3997 "src/parser.tr"
            while (((i < n) && (_tr_str_char_at_codev((s), i) != qc))) {
#line 3998 "src/parser.tr"
                if ((_tr_str_char_at_codev((s), i) == 92LL)) {
#line 3998 "src/parser.tr"
                    i = (i + 1LL);
                }
#line 3999 "src/parser.tr"
                i = (i + 1LL);
            }
        } else if ((((c == 40LL) || (c == 91LL)) || (c == 123LL))) {
#line 4000 "src/parser.tr"
            depth = (depth + 1LL);
        } else if ((((c == 41LL) || (c == 93LL)) || (c == 125LL))) {
#line 4001 "src/parser.tr"
            depth = (depth - 1LL);
        } else if (((c == 58LL) && (depth == 0LL))) {
#line 4002 "src/parser.tr"
            return i;
        }
#line 4003 "src/parser.tr"
        i = (i + 1LL);
    }
#line 4004 "src/parser.tr"
    return (-1LL);
}

