#include "tauraro_types.h"

TrStr Parser__peek_cmp_op(Parser* self);

__attribute__((malloc,returns_nonnull,hot)) Parser* Parser_init(List_Token* tokens, List_i64* lines) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 130 "src/parser.tr"
    Parser* p = ((Parser*)_tr_obj_alloc(sizeof(Parser)));
#line 131 "src/parser.tr"
    p->tokens = ((List_Token*)_tr_coll_retain(tokens));
#line 132 "src/parser.tr"
    { void* _cfn_t1037 = (void*)(((List_i64*)_tr_coll_retain(lines))); void* _cfo_t1037 = (void*)(p->lines); p->lines = (List_i64*)_cfn_t1037; _tr_ar_coll(_cfo_t1037, ({ static const _TrDropDesc _tdd_t1036 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1036; })); }
#line 133 "src/parser.tr"
    { void* _cfn_t1039 = (void*)((void*)List_i64_new()); void* _cfo_t1039 = (void*)(p->cols); p->cols = (List_i64*)_cfn_t1039; _tr_ar_coll(_cfo_t1039, ({ static const _TrDropDesc _tdd_t1038 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1038; })); }
#line 134 "src/parser.tr"
    TrStr _sfo_t1040 = p->src_text;
    p->src_text = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1040);
#line 135 "src/parser.tr"
    p->pos = 0LL;
#line 136 "src/parser.tr"
    p->error_count = 0LL;
#line 137 "src/parser.tr"
    p->aug_ctr = 0LL;
#line 138 "src/parser.tr"
    TrStr _sfo_t1041 = p->current_file;
    p->current_file = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1041);
#line 139 "src/parser.tr"
    { void* _cfn_t1044 = (void*)(_tr_dict_new(8LL)); void* _cfo_t1044 = (void*)(p->import_aliases); p->import_aliases = (TrMap*)_cfn_t1044; _tr_ar_coll(_cfo_t1044, ({ static const _TrDropDesc _tdd_t1042 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t1043 = {_TR_DK_DICT, &_tdd_t1042, 0}; &_tdd_t1043; })); }
#line 140 "src/parser.tr"
    { void* _cfn_t1046 = (void*)((void*)List_TrStr_new()); void* _cfo_t1046 = (void*)(p->pub_globals); p->pub_globals = (List_TrStr*)_cfn_t1046; _tr_ar_coll(_cfo_t1046, ({ static const _TrDropDesc _tdd_t1045 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1045; })); }
#line 141 "src/parser.tr"
    p->pending_unsafe = false;
#line 142 "src/parser.tr"
    p->user_box = false;
#line 143 "src/parser.tr"
    long long ubi = 0LL;
#line 144 "src/parser.tr"
    while (((ubi + 1LL) < tokens->len)) {
#line 145 "src/parser.tr"
        __auto_type _t1047 = List_Token_get(tokens, ubi);
        if ((_t1047.tag == Token_KwClass || _t1047.tag == Token_KwEnum)) {
#line 147 "src/parser.tr"
            __auto_type _t1048 = List_Token_get(tokens, (ubi + 1LL));
            if (_t1048.tag == Token_Ident) {
                __auto_type ubn = _t1048.data.Ident.name;
#line 149 "src/parser.tr"
                if (_tr_str_eqv((ubn), (_tr_str_lit_len("Box", 3LL)))) {
#line 149 "src/parser.tr"
                    p->user_box = true;
                }
            } else if (1) {
                __auto_type _ = _t1048;
                /* pass */
            }
        } else if (_t1047.tag == Token_Ident) {
            __auto_type ubt = _t1047.data.Ident.name;
#line 152 "src/parser.tr"
            if (_tr_str_eqv((ubt), (_tr_str_lit_len("type", 4LL)))) {
#line 153 "src/parser.tr"
                __auto_type _t1049 = List_Token_get(tokens, (ubi + 1LL));
                if (_t1049.tag == Token_Ident) {
                    __auto_type ubn2 = _t1049.data.Ident.name;
#line 155 "src/parser.tr"
                    if (_tr_str_eqv((ubn2), (_tr_str_lit_len("Box", 3LL)))) {
#line 155 "src/parser.tr"
                        p->user_box = true;
                    }
                } else if (1) {
                    __auto_type _ = _t1049;
                    /* pass */
                }
            }
        } else if (1) {
            __auto_type _ = _t1047;
            /* pass */
        }
#line 158 "src/parser.tr"
        ubi = (ubi + 1LL);
    }
#line 159 "src/parser.tr"
    { void* _cfn_t1051 = (void*)((void*)List_i64_new()); void* _cfo_t1051 = (void*)(p->decl_lines); p->decl_lines = (List_i64*)_cfn_t1051; _tr_ar_coll(_cfo_t1051, ({ static const _TrDropDesc _tdd_t1050 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1050; })); }
#line 160 "src/parser.tr"
    return p;
}

__attribute__((hot)) void Parser_take_unsafe_def(Parser* self) {
#line 165 "src/parser.tr"
    if ((({ __auto_type _ord_t1052 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1052.tag == Token_make_KwUnsafe().tag)); _wr; }) && ((self->pos + 1LL) < self->tokens->len))) {
#line 166 "src/parser.tr"
        if (({ __auto_type _ord_t1053 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1053.tag == Token_make_KwDef().tag)); _wr; })) {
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
        __auto_type _t1054 = Parser_peek(self);
        if (_t1054.tag == Token_Newline) {
#line 187 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 188 "src/parser.tr"
            going = true;
        } else if (1) {
            __auto_type _ = _t1054;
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
        __auto_type _t1055 = Parser_peek(self);
        if ((_t1055.tag == Token_Newline || _t1055.tag == Token_Indent || _t1055.tag == Token_Dedent)) {
#line 198 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 199 "src/parser.tr"
            going = true;
        } else if (1) {
            __auto_type _ = _t1055;
#line 202 "src/parser.tr"
            /* pass */
        }
    }
}

__attribute__((hot)) void Parser_expect_newline(Parser* self) {
#line 204 "src/parser.tr"
    __auto_type _t1056 = Parser_peek(self);
    if ((_t1056.tag == Token_Newline || _t1056.tag == Token_Semicolon)) {
#line 206 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if ((_t1056.tag == Token_Eof || _t1056.tag == Token_Dedent || _t1056.tag == Token_Indent || _t1056.tag == Token_RBrace || _t1056.tag == Token_RParen || _t1056.tag == Token_RBracket || _t1056.tag == Token_Comma)) {
#line 208 "src/parser.tr"
        /* pass */
    } else if ((_t1056.tag == Token_KwElse || _t1056.tag == Token_KwElif || _t1056.tag == Token_KwExcept || _t1056.tag == Token_KwFinally || _t1056.tag == Token_KwCase)) {
#line 210 "src/parser.tr"
        /* pass */
    } else if (_t1056.tag == Token_Error) {
        __auto_type _ = _t1056.data.Error.msg;
#line 212 "src/parser.tr"
        /* pass */
    } else if (1) {
        __auto_type _ = _t1056;
#line 216 "src/parser.tr"
        if (((self->pos > 0LL) && (self->pos <= self->tokens->len))) {
#line 217 "src/parser.tr"
            __auto_type _t1057 = List_Token_get(self->tokens, (self->pos - 1LL));
            if ((_t1057.tag == Token_Newline || _t1057.tag == Token_Dedent || _t1057.tag == Token_Semicolon)) {
                return;
            } else if (1) {
                __auto_type _ = _t1057;
                /* pass */
            }
        }
#line 223 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("unexpected token after the end of the statement", 47LL), _tr_str_lit_len("each statement goes on its own line (or separate them with ';') - check for a missing operator, comma or ')' before this token.", 127LL));
#line 224 "src/parser.tr"
        while (true) {
#line 225 "src/parser.tr"
            __auto_type _t1058 = Parser_peek(self);
            if ((_t1058.tag == Token_Newline || _t1058.tag == Token_Eof || _t1058.tag == Token_Dedent || _t1058.tag == Token_Semicolon)) {
#line 227 "src/parser.tr"
                break;
            } else if (1) {
                __auto_type _ = _t1058;
                self->pos = (self->pos + 1LL);
            }
        }
    }
}

__attribute__((hot)) void Parser_close_params(Parser* self) {
#line 233 "src/parser.tr"
    if (({ __auto_type _ord_t1059 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1059.tag == Token_make_RParen().tag)); _wr; })) {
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
    __auto_type _t1060 = Parser_peek(self);
    if (_t1060.tag == Token_Eof) {
#line 251 "src/parser.tr"
        return true;
    } else if (1) {
        __auto_type _ = _t1060;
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
    ({ __auto_type _ord_t1061 = (({ TrStr _tr_cl = (c_red(_tr_str_lit_len("error", 5LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1061); TrStr _tr_cr = (c_bold(msg)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
#line 284 "src/parser.tr"
    TrStr loc = _tr_str_lit_len("", 0LL);
#line 285 "src/parser.tr"
    if ((_tr_str_lenv((self->current_file)) > 0LL)) {
#line 286 "src/parser.tr"
        TrStr _strtmp_t1062 = _tr_str_retain(self->current_file);
        _tr_str_release(loc);
        loc = _strtmp_t1062;
    }
#line 287 "src/parser.tr"
    TrStr head = ({ TrStr _tr_cl = (_tr_strx_concatv((loc), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 288 "src/parser.tr"
    if ((col > 0LL)) {
#line 289 "src/parser.tr"
        ({ TrStr _ap_t1063 = (_tr_str_lit_len(":", 1LL)); TrStr _ap_t1064 = (_tr_str_wrap(_tr_int_to_str((long long)(col)))); _tr_str_append(&head, _ap_t1063); _tr_str_append(&head, _ap_t1064); _tr_str_release(_ap_t1064); });
    }
#line 290 "src/parser.tr"
    ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_cyan(_tr_str_lit_len("-->", 3LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (head)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 292 "src/parser.tr"
    if (((_tr_str_lenv((self->src_text)) > 0LL) && (ln > 0LL))) {
#line 293 "src/parser.tr"
        TrStr srcline = ({ TrStr _apt_t1065 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1065, ln)); _tr_str_release(_apt_t1065); _wr; });
#line 294 "src/parser.tr"
        long long full_col = col;
#line 295 "src/parser.tr"
        long long col1 = _clip_col(srcline, full_col);
#line 296 "src/parser.tr"
        TrStr _strtmp_t1066 = _clip_line(srcline, full_col);
        _tr_str_release(srcline);
        srcline = _strtmp_t1066;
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
                ({ __auto_type _ord_t1067 = (c_dim(gbar)); __auto_type _ord_t1069 = (({ TrStr _tr_cl = (_ord_t1067); TrStr _tr_cr = (_spaces((col1 - 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _at_t1068 = (repeat_char(_tr_str_lit_len("^", 1LL), width)); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1069); TrStr _tr_cr = (c_red(_at_t1068)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); _tr_str_release(_at_t1068); });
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
    __auto_type _t1070 = Parser_peek(self);
    if (_t1070.tag == Token_Ident) {
        __auto_type name = _t1070.data.Ident.name;
#line 318 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 319 "src/parser.tr"
        TrStr _trret16 = _tr_str_retain(name);
        return _trret16;
    } else if (_t1070.tag == Token_KwInt) {
#line 321 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 322 "src/parser.tr"
        return _tr_str_lit_len("int", 3LL);
    } else if (_t1070.tag == Token_KwFloat) {
#line 324 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 325 "src/parser.tr"
        return _tr_str_lit_len("float", 5LL);
    } else if (_t1070.tag == Token_KwBool) {
#line 327 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 328 "src/parser.tr"
        return _tr_str_lit_len("bool", 4LL);
    } else if ((_t1070.tag == Token_KwStr || _t1070.tag == Token_KwString)) {
#line 330 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 331 "src/parser.tr"
        return _tr_str_lit_len("str", 3LL);
    } else if (_t1070.tag == Token_KwChar) {
#line 333 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 334 "src/parser.tr"
        return _tr_str_lit_len("char", 4LL);
    } else if (_t1070.tag == Token_KwVoid) {
#line 336 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 337 "src/parser.tr"
        return _tr_str_lit_len("void", 4LL);
    } else if (_t1070.tag == Token_KwExtend) {
#line 340 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 341 "src/parser.tr"
        return _tr_str_lit_len("extend", 6LL);
    } else if (_t1070.tag == Token_KwNone) {
#line 344 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 345 "src/parser.tr"
        return _tr_str_lit_len("None", 4LL);
    } else if (_t1070.tag == Token_KwLambda) {
#line 348 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 349 "src/parser.tr"
        return _tr_str_lit_len("lambda", 6LL);
    } else if (_t1070.tag == Token_KwSpawn) {
#line 352 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 353 "src/parser.tr"
        return _tr_str_lit_len("spawn", 5LL);
    } else if (_t1070.tag == Token_KwAsync) {
#line 356 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 357 "src/parser.tr"
        return _tr_str_lit_len("async", 5LL);
    } else if (1) {
        __auto_type _ = _t1070;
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
    __auto_type _t1071 = Parser_peek(self);
    if (_t1071.tag == Token_KwDef) {
#line 392 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 393 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("def", 3LL);
    } else if (_t1071.tag == Token_KwClass) {
#line 395 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 396 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("class", 5LL);
    } else if (_t1071.tag == Token_KwEnum) {
#line 398 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 399 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("enum", 4LL);
    } else if (_t1071.tag == Token_KwInterface) {
#line 401 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 402 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("interface", 9LL);
    } else if (_t1071.tag == Token_KwStruct) {
#line 404 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 405 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("struct", 6LL);
    } else if (_t1071.tag == Token_KwIf) {
#line 407 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 408 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("if", 2LL);
    } else if (_t1071.tag == Token_KwElif) {
#line 410 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 411 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("elif", 4LL);
    } else if (_t1071.tag == Token_KwElse) {
#line 413 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 414 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("else", 4LL);
    } else if (_t1071.tag == Token_KwFor) {
#line 416 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 417 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("for", 3LL);
    } else if (_t1071.tag == Token_KwWhile) {
#line 419 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 420 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("while", 5LL);
    } else if (_t1071.tag == Token_KwLoop) {
#line 422 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 423 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("loop", 4LL);
    } else if (_t1071.tag == Token_KwReturn) {
#line 425 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 426 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("return", 6LL);
    } else if (_t1071.tag == Token_KwBreak) {
#line 428 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 429 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("break", 5LL);
    } else if (_t1071.tag == Token_KwContinue) {
#line 431 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 432 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("continue", 8LL);
    } else if (_t1071.tag == Token_KwPass) {
#line 434 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 435 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("pass", 4LL);
    } else if (_t1071.tag == Token_KwMatch) {
#line 437 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 438 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("match", 5LL);
    } else if (_t1071.tag == Token_KwCase) {
#line 440 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 441 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("case", 4LL);
    } else if (_t1071.tag == Token_KwTry) {
#line 443 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 444 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("try", 3LL);
    } else if (_t1071.tag == Token_KwExcept) {
#line 446 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 447 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("except", 6LL);
    } else if (_t1071.tag == Token_KwFinally) {
#line 449 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 450 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("finally", 7LL);
    } else if (_t1071.tag == Token_KwRaise) {
#line 452 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 453 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("raise", 5LL);
    } else if (_t1071.tag == Token_KwAssert) {
#line 455 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 456 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("assert", 6LL);
    } else if (_t1071.tag == Token_KwWith) {
#line 458 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 459 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("with", 4LL);
    } else if (_t1071.tag == Token_KwDefer) {
#line 461 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 462 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("defer", 5LL);
    } else if (_t1071.tag == Token_KwAsm) {
#line 464 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 465 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("asm", 3LL);
    } else if (_t1071.tag == Token_KwTaskGroup) {
#line 467 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 468 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("taskgroup", 9LL);
    } else if (_t1071.tag == Token_KwImplements) {
#line 470 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 471 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("implements", 10LL);
    } else if (_t1071.tag == Token_KwImport) {
#line 473 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 474 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("import", 6LL);
    } else if (_t1071.tag == Token_KwFrom) {
#line 476 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 477 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("from", 4LL);
    } else if (_t1071.tag == Token_KwAs) {
#line 479 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 480 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("as", 2LL);
    } else if (_t1071.tag == Token_KwIn) {
#line 482 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 483 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("in", 2LL);
    } else if (_t1071.tag == Token_KwMut) {
#line 485 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 486 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("mut", 3LL);
    } else if (_t1071.tag == Token_KwShared) {
#line 488 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 489 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("shared", 6LL);
    } else if (_t1071.tag == Token_KwExtern) {
#line 491 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 492 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("extern", 6LL);
    } else if (_t1071.tag == Token_KwUnsafe) {
#line 494 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 495 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("unsafe", 6LL);
    } else if (_t1071.tag == Token_KwThrows) {
#line 497 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 498 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("throws", 6LL);
    } else if (_t1071.tag == Token_KwExtends) {
#line 500 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 501 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("extends", 7LL);
    } else if (_t1071.tag == Token_KwAwait) {
#line 503 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 504 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("await", 5LL);
    } else if (_t1071.tag == Token_KwYield) {
#line 506 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 507 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("yield", 5LL);
    } else if (_t1071.tag == Token_KwPub) {
#line 509 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 510 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("pub", 3LL);
    } else if (_t1071.tag == Token_KwStatic) {
#line 512 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 513 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("static", 6LL);
    } else if (_t1071.tag == Token_KwConst) {
#line 515 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 516 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("const", 5LL);
    } else if (_t1071.tag == Token_KwActor) {
#line 518 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 519 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("actor", 5LL);
    } else if (_t1071.tag == Token_KwSuper) {
#line 521 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 522 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("super", 5LL);
    } else if (_t1071.tag == Token_KwExport) {
#line 524 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 525 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("export", 6LL);
    } else if (_t1071.tag == Token_KwDecorator) {
#line 527 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 528 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("decorator", 9LL);
    } else if (_t1071.tag == Token_KwMacro) {
#line 530 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 531 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("macro", 5LL);
    } else if (_t1071.tag == Token_KwDo) {
#line 533 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 534 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("do", 2LL);
    } else if (_t1071.tag == Token_KwSizeOf) {
#line 536 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 537 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("sizeof", 6LL);
    } else if (_t1071.tag == Token_KwIs) {
#line 539 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 540 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("is", 2LL);
    } else if (_t1071.tag == Token_KwTrue) {
#line 542 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 543 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("true", 4LL);
    } else if (_t1071.tag == Token_KwFalse) {
#line 545 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 546 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("false", 5LL);
    } else if (_t1071.tag == Token_KwAnd) {
#line 548 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 549 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("and", 3LL);
    } else if (_t1071.tag == Token_KwOr) {
#line 551 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 552 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("or", 2LL);
    } else if (_t1071.tag == Token_KwNot) {
#line 554 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 555 "src/parser.tr"
        _tr_str_release(base);
        return _tr_str_lit_len("not", 3LL);
    } else if (1) {
        __auto_type _ = _t1071;
#line 557 "src/parser.tr"
        /* pass */
    }
#line 558 "src/parser.tr"
    _tr_str_release(base);
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr Parser_consume_module_ident(Parser* self) {
#line 563 "src/parser.tr"
    __auto_type _t1072 = Parser_peek(self);
    if (_t1072.tag == Token_KwAsync) {
#line 565 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 566 "src/parser.tr"
        return _tr_str_lit_len("async", 5LL);
    } else if (_t1072.tag == Token_KwMatch) {
#line 568 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 569 "src/parser.tr"
        return _tr_str_lit_len("match", 5LL);
    } else if (_t1072.tag == Token_KwFor) {
#line 571 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 572 "src/parser.tr"
        return _tr_str_lit_len("for", 3LL);
    } else if (_t1072.tag == Token_KwIn) {
#line 574 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 575 "src/parser.tr"
        return _tr_str_lit_len("in", 2LL);
    } else if (_t1072.tag == Token_KwIs) {
#line 577 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 578 "src/parser.tr"
        return _tr_str_lit_len("is", 2LL);
    } else if (1) {
        __auto_type _ = _t1072;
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
    __auto_type _t1073 = Parser_peek(self);
    if (_t1073.tag == Token_KwNone) {
#line 589 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 590 "src/parser.tr"
        _tr_str_release(name);
        return AstType_init(_tr_str_lit_len("void", 4LL));
    } else if (_t1073.tag == Token_LParen) {
#line 593 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 594 "src/parser.tr"
        AstType* tup_t = AstType_init(_tr_str_lit_len("Tuple", 5LL));
#line 595 "src/parser.tr"
        while (((({ __auto_type _ord_t1074 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1074.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1075 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1075.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1076 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1076.tag != Token_make_Newline().tag)); _wr; }))) {
#line 596 "src/parser.tr"
            long long tpos0 = self->pos;
#line 597 "src/parser.tr"
            AstType* elem_t = Parser_parse_type(self);
#line 598 "src/parser.tr"
            ({ __auto_type _ord_t1077 = (box_asttype(elem_t)); List_ptr_append(tup_t->args, _ord_t1077); });
#line 599 "src/parser.tr"
            if (({ __auto_type _ord_t1078 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1078.tag == Token_make_Comma().tag)); _wr; })) {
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
        if (({ __auto_type _ord_t1079 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1079.tag == Token_make_RParen().tag)); _wr; })) {
#line 601 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 602 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("unclosed '(' in a tuple type", 28LL), _tr_str_lit_len("add the matching ')' after the element types, e.g. (int, str).", 62LL));
        }
#line 603 "src/parser.tr"
        _tr_str_release(name);
        return tup_t;
    } else if (_t1073.tag == Token_LBracket) {
#line 606 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 607 "src/parser.tr"
        AstType* arr_t = AstType_init(_tr_str_lit_len("Array", 5LL));
#line 608 "src/parser.tr"
        AstType* arr_elem = Parser_parse_type(self);
#line 609 "src/parser.tr"
        ({ __auto_type _ord_t1080 = (box_asttype(arr_elem)); List_ptr_append(arr_t->args, _ord_t1080); });
#line 610 "src/parser.tr"
        if (({ __auto_type _ord_t1081 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1081.tag == Token_make_Semicolon().tag)); _wr; })) {
#line 611 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 612 "src/parser.tr"
            __auto_type _t1082 = Parser_peek(self);
            if (_t1082.tag == Token_IntLit) {
                __auto_type arr_sz = _t1082.data.IntLit.val;
#line 614 "src/parser.tr"
                arr_t->array_size = arr_sz;
#line 615 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1082;
                /* pass */
            }
        } else if (({ __auto_type _ord_t1083 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1083.tag == Token_make_RBracket().tag)); _wr; })) {
#line 618 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("an array type needs a length", 28LL), _tr_str_lit_len("write a fixed-size array as '[T; N]' (e.g. '[u8; 16]'), or use List[T] for a growable list.", 91LL));
        }
#line 619 "src/parser.tr"
        if (({ __auto_type _ord_t1084 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1084.tag == Token_make_RBracket().tag)); _wr; })) {
#line 619 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 620 "src/parser.tr"
        _tr_str_release(name);
        return arr_t;
    } else if (_t1073.tag == Token_KwDef) {
#line 625 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 626 "src/parser.tr"
        AstType* dfn_t = AstType_init(_tr_str_lit_len("def", 3LL));
#line 627 "src/parser.tr"
        if (({ __auto_type _ord_t1085 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1085.tag == Token_make_LParen().tag)); _wr; })) {
#line 628 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 629 "src/parser.tr"
            while ((({ __auto_type _ord_t1086 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1086.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1087 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1087.tag != Token_make_Eof().tag)); _wr; }))) {
#line 630 "src/parser.tr"
                long long dpos0 = self->pos;
#line 631 "src/parser.tr"
                AstType* dpt = Parser_parse_type(self);
#line 632 "src/parser.tr"
                ({ __auto_type _ord_t1088 = (box_asttype(dpt)); List_ptr_append(dfn_t->args, _ord_t1088); });
#line 633 "src/parser.tr"
                if (({ __auto_type _ord_t1089 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1089.tag == Token_make_Comma().tag)); _wr; })) {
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
            if (({ __auto_type _ord_t1090 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1090.tag == Token_make_RParen().tag)); _wr; })) {
#line 635 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
#line 638 "src/parser.tr"
        AstType** dthrows = (AstType**)(0LL);
#line 639 "src/parser.tr"
        if (({ __auto_type _ord_t1091 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1091.tag == Token_make_KwThrows().tag)); _wr; })) {
#line 640 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 641 "src/parser.tr"
            dthrows = box_asttype(Parser_parse_type(self));
        }
#line 642 "src/parser.tr"
        AstType* dret = AstType_init(_tr_str_lit_len("void", 4LL));
#line 643 "src/parser.tr"
        if (({ __auto_type _ord_t1092 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1092.tag == Token_make_Arrow().tag)); _wr; })) {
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
        ({ __auto_type _ord_t1093 = (box_asttype(dret)); List_ptr_append(dfn_t->args, _ord_t1093); });
#line 649 "src/parser.tr"
        _tr_str_release(name);
        return dfn_t;
    } else if (_t1073.tag == Token_KwMut) {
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
        _tr_str_release(mr_name);
        _tr_str_release(name);
        return AstType_init(_tr_str_lit_len("void", 4LL));
    } else if (1) {
        __auto_type _ = _t1073;
#line 664 "src/parser.tr"
        TrStr _strtmp_t1094 = Parser_consume_ident(self);
        _tr_str_release(name);
        name = _strtmp_t1094;
    }
#line 666 "src/parser.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("", 0LL)))) {
#line 667 "src/parser.tr"
        Parser_emit_diag_prev(self, _tr_str_lit_len("expected a type here", 20LL), _tr_str_lit_len("write a type name such as 'int', 'str', 'List[int]' or a class name.", 68LL));
#line 669 "src/parser.tr"
        __auto_type _t1095 = Parser_peek(self);
        if ((_t1095.tag == Token_Eof || _t1095.tag == Token_RParen || _t1095.tag == Token_RBracket)) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1095;
            self->pos = (self->pos + 1LL);
        }
#line 672 "src/parser.tr"
        _tr_str_release(name);
        return AstType_init(_tr_str_lit_len("void", 4LL));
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
    __auto_type _t1096 = Parser_peek(self);
    if (_t1096.tag == Token_LBracket) {
#line 686 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 687 "src/parser.tr"
        AstType* t = AstType_init(name);
#line 688 "src/parser.tr"
        if (({ __auto_type _ord_t1097 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1097.tag == Token_make_RBracket().tag)); _wr; })) {
#line 689 "src/parser.tr"
            ({ TrStr _at_t1098 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("empty type argument list in '", 29LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[]'", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1099 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("name the type argument(s), e.g. ", 32LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[int].", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1098, _at_t1099); _tr_str_release(_at_t1098); _tr_str_release(_at_t1099); });
        }
#line 690 "src/parser.tr"
        bool going = true;
#line 691 "src/parser.tr"
        while (going) {
#line 692 "src/parser.tr"
            __auto_type _t1100 = Parser_peek(self);
            if ((_t1100.tag == Token_RBracket || _t1100.tag == Token_Eof)) {
#line 694 "src/parser.tr"
                going = false;
            } else if (1) {
                __auto_type _ = _t1100;
#line 696 "src/parser.tr"
                /* pass */
            }
#line 697 "src/parser.tr"
            if (going) {
#line 698 "src/parser.tr"
                __auto_type arg_t = Parser_parse_type(self);
#line 699 "src/parser.tr"
                ({ __auto_type _ord_t1101 = (box_asttype(arg_t)); List_ptr_append(t->args, _ord_t1101); });
#line 700 "src/parser.tr"
                __auto_type _t1102 = Parser_peek(self);
                if (_t1102.tag == Token_Comma) {
#line 702 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else if (_t1102.tag == Token_Semicolon) {
#line 707 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 708 "src/parser.tr"
                    __auto_type _t1103 = Parser_peek(self);
                    if (_t1103.tag == Token_IntLit) {
                        __auto_type gsz = _t1103.data.IntLit.val;
#line 710 "src/parser.tr"
                        t->array_size = gsz;
#line 711 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if (1) {
                        __auto_type _ = _t1103;
                        /* pass */
                    }
#line 713 "src/parser.tr"
                    going = false;
                } else if (1) {
                    __auto_type _ = _t1102;
#line 715 "src/parser.tr"
                    going = false;
                }
            }
        }
#line 716 "src/parser.tr"
        __auto_type _t1104 = Parser_peek(self);
        if (_t1104.tag == Token_RBracket) {
#line 718 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1104;
#line 720 "src/parser.tr"
            ({ TrStr _at_t1105 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the type '", 26LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("[...]'", 6LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1105, _tr_str_lit_len("add the matching ']' after the type arguments.", 46LL)); _tr_str_release(_at_t1105); });
        }
#line 725 "src/parser.tr"
        if (((_tr_str_eqv((name), (_tr_str_lit_len("Box", 3LL))) && (t->args->len == 1LL)) && (!self->user_box))) {
#line 726 "src/parser.tr"
            AstType* ub = _TR_PTR_DEREF(((AstType**)List_ptr_get(t->args, 0LL)));
#line 727 "src/parser.tr"
            ub->is_unique = true;
#line 728 "src/parser.tr"
            _tr_str_release(name);
            return ub;
        }
#line 729 "src/parser.tr"
        _tr_str_release(name);
        return t;
    } else if (1) {
        __auto_type _ = _t1096;
#line 731 "src/parser.tr"
        /* pass */
    }
#line 732 "src/parser.tr"
    return AstType_init(name);
}

__attribute__((hot)) List_ptr* Parser_parse_param_list(Parser* self) {
#line 737 "src/parser.tr"
    List_ptr* pl = (void*)List_ptr_new();
#line 738 "src/parser.tr"
    bool going = true;
#line 739 "src/parser.tr"
    while (going) {
#line 740 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 741 "src/parser.tr"
        __auto_type _t1106 = Parser_peek(self);
        if ((_t1106.tag == Token_RParen || _t1106.tag == Token_Eof)) {
#line 743 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1106;
#line 745 "src/parser.tr"
            /* pass */
        }
#line 746 "src/parser.tr"
        if (going) {
#line 747 "src/parser.tr"
            TrStr item_name = Parser_consume_ident(self);
#line 760 "src/parser.tr"
            if (((_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))) && ({ __auto_type _ord_t1107 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1107.tag != Token_make_RParen().tag)); _wr; })) && ({ __auto_type _ord_t1108 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1108.tag != Token_make_Eof().tag)); _wr; }))) {
#line 761 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a parameter name, found a reserved keyword", 51LL), _tr_str_lit_len("reserved words cannot be used as a parameter name (they introduce a new binding, same as a 'mut'/'let' variable) — rename this parameter.", 139LL));
#line 762 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 763 "src/parser.tr"
            if ((!_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))))) {
#line 764 "src/parser.tr"
                AstType** ty_ptr = (AstType**)(0LL);
#line 765 "src/parser.tr"
                __auto_type _t1109 = Parser_peek(self);
                if (_t1109.tag == Token_Colon) {
#line 767 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 768 "src/parser.tr"
                    __auto_type ty = Parser_parse_type(self);
#line 771 "src/parser.tr"
                    if (({ __auto_type _ord_t1110 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1110.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 772 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 773 "src/parser.tr"
                        ty->from_param = Parser_consume_ident(self);
#line 774 "src/parser.tr"
                        ({ TrStr _apt_t1111 = _tr_str_retain(ty->from_param); List_TrStr_append(ty->from_regions, _apt_t1111); _tr_str_release(_apt_t1111); });
                    }
#line 775 "src/parser.tr"
                    ty_ptr = box_asttype(ty);
                } else if (1) {
                    __auto_type _ = _t1109;
#line 781 "src/parser.tr"
                    if (_tr_str_eqv((item_name), (_tr_str_lit_len("ref", 3LL)))) {
#line 782 "src/parser.tr"
                        AstType* bt = Parser_parse_type(self);
#line 783 "src/parser.tr"
                        bt->is_borrow = true;
#line 784 "src/parser.tr"
                        if (({ __auto_type _ord_t1112 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1112.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 785 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
#line 786 "src/parser.tr"
                            bt->from_param = Parser_consume_ident(self);
#line 787 "src/parser.tr"
                            ({ TrStr _apt_t1113 = _tr_str_retain(bt->from_param); List_TrStr_append(bt->from_regions, _apt_t1113); _tr_str_release(_apt_t1113); });
                        }
#line 788 "src/parser.tr"
                        ty_ptr = box_asttype(bt);
#line 791 "src/parser.tr"
                        TrStr _strtmp_t1114 = _tr_str_retain(bt->name);
                        _tr_str_release(item_name);
                        item_name = _strtmp_t1114;
                    }
                }
#line 792 "src/parser.tr"
                Param* p = Param_init(item_name, ty_ptr);
#line 793 "src/parser.tr"
                if ((((unsigned long long)(ty_ptr)) != ((unsigned long long)(0LL)))) {
#line 794 "src/parser.tr"
                    if (_TR_PTR_DEREF(ty_ptr)->is_borrow) {
#line 795 "src/parser.tr"
                        p->is_ref = true;
                    }
#line 796 "src/parser.tr"
                    if (_TR_PTR_DEREF(ty_ptr)->is_mut_borrow) {
#line 797 "src/parser.tr"
                        p->is_mut_ref = true;
                    }
                }
#line 800 "src/parser.tr"
                if (({ __auto_type _ord_t1115 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1115.tag == Token_make_DotDotDot().tag)); _wr; })) {
#line 801 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 802 "src/parser.tr"
                    p->is_variadic = true;
                }
#line 803 "src/parser.tr"
                List_ptr_append(pl, _tr_obj_retain(p));
#line 804 "src/parser.tr"
                __auto_type _t1116 = Parser_peek(self);
                if (_t1116.tag == Token_Comma) {
#line 806 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 807 "src/parser.tr"
                    Parser_skip_newlines_and_indent(self);
                } else if (1) {
                    __auto_type _ = _t1116;
#line 809 "src/parser.tr"
                    going = false;
                }
                _tr_obj_release(p, _trdrop_Param);
            } else {
#line 811 "src/parser.tr"
                going = false;
            }
            _tr_str_release(item_name);
        }
    }
#line 812 "src/parser.tr"
    return pl;
}

__attribute__((hot)) Block* Parser_parse_block(Parser* self) {
#line 817 "src/parser.tr"
    Block* b = Block_init();
#line 818 "src/parser.tr"
    bool is_inline = false;
#line 819 "src/parser.tr"
    __auto_type _t1117 = Parser_peek(self);
    if (_t1117.tag == Token_Indent) {
#line 821 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (_t1117.tag == Token_Newline) {
#line 823 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 824 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
    } else if (1) {
        __auto_type _ = _t1117;
#line 826 "src/parser.tr"
        is_inline = true;
    }
#line 828 "src/parser.tr"
    if (is_inline) {
#line 829 "src/parser.tr"
        Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 830 "src/parser.tr"
        Block_push(b, Parser_parse_stmt(self));
#line 831 "src/parser.tr"
        bool semi_going = true;
#line 832 "src/parser.tr"
        while (semi_going) {
#line 833 "src/parser.tr"
            semi_going = false;
#line 834 "src/parser.tr"
            __auto_type _t1118 = Parser_peek(self);
            if (_t1118.tag == Token_Semicolon) {
#line 837 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 838 "src/parser.tr"
                __auto_type _t1119 = Parser_peek(self);
                if ((_t1119.tag == Token_Newline || _t1119.tag == Token_Eof || _t1119.tag == Token_Dedent)) {
#line 840 "src/parser.tr"
                    /* pass */
                } else if (1) {
                    __auto_type _ = _t1119;
#line 842 "src/parser.tr"
                    Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 843 "src/parser.tr"
                    Block_push(b, Parser_parse_stmt(self));
#line 844 "src/parser.tr"
                    semi_going = true;
                }
            } else if (1) {
                __auto_type _ = _t1118;
#line 848 "src/parser.tr"
                if ((self->pos > 0LL)) {
#line 849 "src/parser.tr"
                    __auto_type _t1120 = List_Token_get(self->tokens, (self->pos - 1LL));
                    if (_t1120.tag == Token_Semicolon) {
#line 851 "src/parser.tr"
                        __auto_type _t1121 = Parser_peek(self);
                        if ((_t1121.tag == Token_Newline || _t1121.tag == Token_Eof || _t1121.tag == Token_Dedent)) {
#line 853 "src/parser.tr"
                            /* pass */
                        } else if (1) {
                            __auto_type _ = _t1121;
#line 855 "src/parser.tr"
                            Block_push(b, box_stmt(Stmt_ctor_SLine(Parser_cur_line(self))));
#line 856 "src/parser.tr"
                            Block_push(b, Parser_parse_stmt(self));
#line 857 "src/parser.tr"
                            semi_going = true;
                        }
                    } else if (1) {
                        __auto_type _ = _t1120;
#line 859 "src/parser.tr"
                        /* pass */
                    }
                }
            }
        }
#line 860 "src/parser.tr"
        return b;
    }
#line 862 "src/parser.tr"
    bool going = true;
#line 863 "src/parser.tr"
    while (going) {
#line 864 "src/parser.tr"
        __auto_type _t1122 = Parser_peek(self);
        if ((_t1122.tag == Token_Dedent || _t1122.tag == Token_Eof)) {
#line 866 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1122;
#line 868 "src/parser.tr"
            /* pass */
        }
#line 869 "src/parser.tr"
        if (going) {
#line 870 "src/parser.tr"
            Parser_skip_newlines(self);
#line 871 "src/parser.tr"
            __auto_type _t1123 = Parser_peek(self);
            if ((_t1123.tag == Token_Dedent || _t1123.tag == Token_Eof)) {
#line 873 "src/parser.tr"
                going = false;
            } else if (1) {
                __auto_type _ = _t1123;
#line 875 "src/parser.tr"
                /* pass */
            }
#line 876 "src/parser.tr"
            if (going) {
#line 877 "src/parser.tr"
                long long _sline = Parser_cur_line(self);
#line 878 "src/parser.tr"
                __auto_type s = Parser_parse_stmt(self);
#line 879 "src/parser.tr"
                Block_push(b, box_stmt(Stmt_ctor_SLine(_sline)));
#line 880 "src/parser.tr"
                Block_push(b, s);
            }
        }
    }
#line 881 "src/parser.tr"
    __auto_type _t1124 = Parser_peek(self);
    if (_t1124.tag == Token_Dedent) {
#line 883 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1124;
#line 885 "src/parser.tr"
        /* pass */
    }
#line 886 "src/parser.tr"
    return b;
}

__attribute__((hot)) Stmt* Parser_parse_stmt(Parser* self) {
#line 891 "src/parser.tr"
    __auto_type _t1125 = Parser_peek(self);
    if (_t1125.tag == Token_KwReturn) {
#line 893 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 894 "src/parser.tr"
        __auto_type _t1126 = Parser_peek(self);
        if ((_t1126.tag == Token_Newline || _t1126.tag == Token_Dedent || _t1126.tag == Token_Eof)) {
#line 896 "src/parser.tr"
            return box_stmt(Stmt_ctor_SReturn((Expr*)(0LL)));
        } else if (1) {
            __auto_type _ = _t1126;
#line 898 "src/parser.tr"
            /* pass */
        }
#line 899 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 900 "src/parser.tr"
        Parser_expect_newline(self);
#line 901 "src/parser.tr"
        return box_stmt(Stmt_ctor_SReturn(e));
    } else if (_t1125.tag == Token_KwPass) {
#line 903 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 904 "src/parser.tr"
        Parser_expect_newline(self);
#line 905 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1125.tag == Token_KwBreak) {
#line 907 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 910 "src/parser.tr"
        Expr* brk_val = (Expr*)(0LL);
#line 911 "src/parser.tr"
        __auto_type _t1127 = Parser_peek(self);
        if (_t1127.tag == Token_Newline) {
            /* pass */
        } else if (_t1127.tag == Token_Dedent) {
            /* pass */
        } else if (_t1127.tag == Token_Eof) {
            /* pass */
        } else if (_t1127.tag == Token_Semicolon) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1127;
#line 917 "src/parser.tr"
            brk_val = Parser_parse_expr(self);
        }
#line 918 "src/parser.tr"
        Parser_expect_newline(self);
#line 919 "src/parser.tr"
        return box_stmt(Stmt_ctor_SBreak(brk_val));
    } else if (_t1125.tag == Token_KwContinue) {
#line 921 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 922 "src/parser.tr"
        Parser_expect_newline(self);
#line 923 "src/parser.tr"
        return box_stmt(Stmt_make_SContinue());
    } else if (_t1125.tag == Token_KwRaise) {
#line 925 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 926 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 927 "src/parser.tr"
        Parser_expect_newline(self);
#line 928 "src/parser.tr"
        return box_stmt(Stmt_ctor_SRaise(e));
    } else if (_t1125.tag == Token_KwAsm) {
#line 930 "src/parser.tr"
        return Parser_parse_asm_stmt(self);
    } else if (_t1125.tag == Token_KwSpawn) {
#line 932 "src/parser.tr"
        return Parser_parse_spawn_stmt(self);
    } else if (_t1125.tag == Token_KwTaskGroup) {
#line 934 "src/parser.tr"
        return Parser_parse_taskgroup_stmt(self);
    } else if (_t1125.tag == Token_KwGpu) {
#line 936 "src/parser.tr"
        return Parser_parse_gpu_stmt(self);
    } else if (_t1125.tag == Token_KwIf) {
#line 938 "src/parser.tr"
        return Parser_parse_if_stmt(self);
    } else if (_t1125.tag == Token_KwWhile) {
#line 940 "src/parser.tr"
        return Parser_parse_while_stmt(self);
    } else if (_t1125.tag == Token_KwLoop) {
#line 942 "src/parser.tr"
        return Parser_parse_loop_stmt(self);
    } else if (_t1125.tag == Token_KwFor) {
#line 944 "src/parser.tr"
        return Parser_parse_for_stmt(self);
    } else if (_t1125.tag == Token_KwMatch) {
#line 946 "src/parser.tr"
        return Parser_parse_match_stmt(self);
    } else if (_t1125.tag == Token_KwMut) {
#line 948 "src/parser.tr"
        return Parser_parse_let_stmt(self, true);
    } else if (_t1125.tag == Token_KwShared) {
#line 950 "src/parser.tr"
        return Parser_parse_shared_let_stmt(self);
    } else if (_t1125.tag == Token_KwConst) {
#line 952 "src/parser.tr"
        return Parser_parse_const_let_stmt(self);
    } else if (_t1125.tag == Token_KwUnsafe) {
#line 954 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 955 "src/parser.tr"
        __auto_type _t1128 = Parser_peek(self);
        if (_t1128.tag == Token_Colon) {
#line 957 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1128;
#line 959 "src/parser.tr"
            /* pass */
        }
#line 960 "src/parser.tr"
        __auto_type body = Parser_parse_block(self);
#line 961 "src/parser.tr"
        Stmt* _trret18 = box_stmt(Stmt_ctor_SUnsafe(body));
        return _trret18;
    } else if (_t1125.tag == Token_KwDefer) {
#line 964 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 965 "src/parser.tr"
        Stmt* deferred = Parser_parse_stmt(self);
#line 966 "src/parser.tr"
        return box_stmt(Stmt_ctor_SDefer(deferred));
    } else if (_t1125.tag == Token_KwWith) {
#line 968 "src/parser.tr"
        return Parser_parse_with_stmt(self);
    } else if (_t1125.tag == Token_KwTry) {
#line 970 "src/parser.tr"
        return Parser_parse_try_stmt(self);
    } else if (_t1125.tag == Token_KwAssert) {
#line 972 "src/parser.tr"
        return Parser_parse_assert_stmt(self);
    } else if (_t1125.tag == Token_KwFrom) {
#line 975 "src/parser.tr"
        Parser_parse_from_import(self);
#line 976 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1125.tag == Token_KwImport) {
#line 978 "src/parser.tr"
        Parser_parse_import(self);
#line 979 "src/parser.tr"
        return box_stmt(Stmt_make_SPass());
    } else if (_t1125.tag == Token_KwClass) {
#line 985 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1125.tag == Token_KwEnum) {
#line 987 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1125.tag == Token_KwInterface) {
#line 989 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1125.tag == Token_KwExtend) {
#line 991 "src/parser.tr"
        return box_stmt(Stmt_ctor_SLocalDecl(Parser_parse_decl(self)));
    } else if (_t1125.tag == Token_KwDef) {
#line 993 "src/parser.tr"
        long long _ldline = Parser_cur_line(self);
#line 994 "src/parser.tr"
        FunctionDef* _ldf = Parser_parse_function_def(self, false);
#line 995 "src/parser.tr"
        _ldf->line = _ldline;
#line 996 "src/parser.tr"
        Stmt* _trret19 = box_stmt(Stmt_ctor_SLocalDecl(box_decl(Decl_ctor_DFunction(_ldf))));
        return _trret19;
    } else if (1) {
        __auto_type _ = _t1125;
#line 998 "src/parser.tr"
        /* pass */
    }
#line 999 "src/parser.tr"
    __auto_type _t1129 = Parser_peek(self);
    if (_t1129.tag == Token_Ident) {
        __auto_type cs_nm = _t1129.data.Ident.name;
#line 1001 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("type", 4LL)))) {
#line 1005 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1006 "src/parser.tr"
            TrStr _ta_name = Parser_consume_ident(self);
#line 1007 "src/parser.tr"
            if (({ __auto_type _ord_t1130 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1130.tag == Token_make_Eq().tag)); _wr; })) {
#line 1008 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1009 "src/parser.tr"
                AstType* _ta_ty = Parser_parse_type(self);
#line 1010 "src/parser.tr"
                Parser_expect_newline(self);
#line 1011 "src/parser.tr"
                Stmt* _trret20 = box_stmt(Stmt_make_SPass());
                _tr_str_release(_ta_name);
                return _trret20;
            }
            _tr_str_release(_ta_name);
        }
#line 1012 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("chan_select", 11LL)))) {
#line 1013 "src/parser.tr"
            Stmt* _trret21 = Parser_parse_chan_select_stmt(self);
            return _trret21;
        }
#line 1014 "src/parser.tr"
        if (_tr_str_eqv((cs_nm), (_tr_str_lit_len("var", 3LL)))) {
#line 1021 "src/parser.tr"
            long long _var_save = self->pos;
#line 1022 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1023 "src/parser.tr"
            __auto_type _t1131 = Parser_peek(self);
            if (_t1131.tag == Token_Ident) {
                __auto_type _ = _t1131.data.Ident.name;
#line 1025 "src/parser.tr"
                Stmt* _trret22 = Parser_parse_assign_or_expr_stmt(self);
                return _trret22;
            } else if (1) {
                __auto_type _ = _t1131;
#line 1027 "src/parser.tr"
                self->pos = _var_save;
            }
        }
    } else if (1) {
        __auto_type _ = _t1129;
        /* pass */
    }
#line 1029 "src/parser.tr"
    return Parser_parse_assign_or_expr_stmt(self);
}

__attribute__((hot)) Stmt* Parser_parse_try_stmt(Parser* self) {
#line 1032 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1033 "src/parser.tr"
    __auto_type _t1132 = Parser_peek(self);
    if (_t1132.tag == Token_Colon) {
#line 1035 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1132;
#line 1037 "src/parser.tr"
        /* pass */
    }
#line 1038 "src/parser.tr"
    __auto_type try_body = Parser_parse_block(self);
#line 1039 "src/parser.tr"
    List_ptr* catches = (void*)List_ptr_new();
#line 1040 "src/parser.tr"
    while (({ __auto_type _ord_t1134 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1134.tag == Token_make_KwExcept().tag)); _wr; })) {
#line 1041 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1042 "src/parser.tr"
        AstType** err_type = (AstType**)(0LL);
#line 1043 "src/parser.tr"
        TrStr err_name = _tr_str_lit_len("", 0LL);
#line 1044 "src/parser.tr"
        if (({ __auto_type _ord_t1135 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1135.tag != Token_make_Colon().tag)); _wr; })) {
#line 1046 "src/parser.tr"
            bool is_bare_var = false;
#line 1047 "src/parser.tr"
            __auto_type _t1136 = Parser_peek(self);
            if (_t1136.tag == Token_Ident) {
                __auto_type _ = _t1136.data.Ident.name;
#line 1049 "src/parser.tr"
                long long save_pos = self->pos;
#line 1050 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1051 "src/parser.tr"
                if (({ __auto_type _ord_t1137 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1137.tag == Token_make_Colon().tag)); _wr; })) {
#line 1052 "src/parser.tr"
                    is_bare_var = true;
                }
#line 1053 "src/parser.tr"
                self->pos = save_pos;
            } else if (1) {
                __auto_type _ = _t1136;
#line 1055 "src/parser.tr"
                /* pass */
            }
#line 1056 "src/parser.tr"
            if (is_bare_var) {
#line 1057 "src/parser.tr"
                TrStr _strtmp_t1138 = Parser_consume_ident(self);
                _tr_str_release(err_name);
                err_name = _strtmp_t1138;
            } else {
#line 1059 "src/parser.tr"
                err_type = box_asttype(Parser_parse_type(self));
#line 1060 "src/parser.tr"
                if (({ __auto_type _ord_t1139 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1139.tag == Token_make_KwAs().tag)); _wr; })) {
#line 1061 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1062 "src/parser.tr"
                    TrStr _strtmp_t1140 = Parser_consume_ident(self);
                    _tr_str_release(err_name);
                    err_name = _strtmp_t1140;
                }
            }
        }
#line 1063 "src/parser.tr"
        __auto_type _t1141 = Parser_peek(self);
        if (_t1141.tag == Token_Colon) {
#line 1065 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1141;
#line 1067 "src/parser.tr"
            /* pass */
        }
#line 1068 "src/parser.tr"
        Block* body = Parser_parse_block(self);
#line 1069 "src/parser.tr"
        CatchClause* c = CatchClause_init(err_name, (Block**)(0LL));
#line 1070 "src/parser.tr"
        { /* unsafe block */
#line 1071 "src/parser.tr"
            Block** body_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1072 "src/parser.tr"
            (_TR_PTR_DEREF(body_ptr) = body);
#line 1073 "src/parser.tr"
            c->body = body_ptr;
        }
#line 1074 "src/parser.tr"
        c->err_type = err_type;
#line 1075 "src/parser.tr"
        { /* unsafe block */
#line 1076 "src/parser.tr"
            CatchClause** c_ptr = ((CatchClause**)_tr_c_calloc((size_t)(1LL), sizeof(CatchClause*)));
#line 1077 "src/parser.tr"
            (_TR_PTR_DEREF(c_ptr) = c);
#line 1078 "src/parser.tr"
            List_ptr_append(catches, c_ptr);
        }
        _tr_str_release(err_name);
    }
#line 1080 "src/parser.tr"
    Block* finally_b = Block_init();
#line 1081 "src/parser.tr"
    if (({ __auto_type _ord_t1142 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1142.tag == Token_make_KwFinally().tag)); _wr; })) {
#line 1082 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1083 "src/parser.tr"
        __auto_type _t1143 = Parser_peek(self);
        if (_t1143.tag == Token_Colon) {
#line 1085 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1143;
#line 1087 "src/parser.tr"
            /* pass */
        }
#line 1088 "src/parser.tr"
        finally_b = Parser_parse_block(self);
    } else if ((catches->len == 0LL)) {
#line 1090 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("'try' block has no 'except' or 'finally' clause", 47LL), _tr_str_lit_len("add 'except:' (or 'except Type as e:') after the try block, or a 'finally:' block.", 82LL));
    }
#line 1091 "src/parser.tr"
    Stmt* _trret23 = box_stmt(Stmt_ctor_STry(try_body, catches, finally_b));
    List_ptr_free(catches);
    return _trret23;
}

__attribute__((hot)) Stmt* Parser_parse_assert_stmt(Parser* self) {
#line 1094 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1095 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1096 "src/parser.tr"
    Expr* msg = (Expr*)(0LL);
#line 1097 "src/parser.tr"
    if (({ __auto_type _ord_t1144 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1144.tag == Token_make_Comma().tag)); _wr; })) {
#line 1098 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1099 "src/parser.tr"
        msg = Parser_parse_expr(self);
    }
#line 1100 "src/parser.tr"
    Parser_expect_newline(self);
#line 1101 "src/parser.tr"
    return box_stmt(Stmt_ctor_SAssert(cond, msg));
}

__attribute__((hot)) Stmt* Parser_parse_with_stmt(Parser* self) {
#line 1104 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1105 "src/parser.tr"
    List_ptr* items = (void*)List_ptr_new();
#line 1106 "src/parser.tr"
    List_TrStr* aliases = (void*)List_TrStr_new();
#line 1107 "src/parser.tr"
    bool going = true;
#line 1108 "src/parser.tr"
    while (going) {
#line 1109 "src/parser.tr"
        Expr* item_e = Parser_parse_expr(self);
#line 1110 "src/parser.tr"
        TrStr alias = _tr_str_lit_len("", 0LL);
#line 1112 "src/parser.tr"
        if ((((unsigned long long)(item_e)) != ((unsigned long long)(0LL)))) {
#line 1113 "src/parser.tr"
            __auto_type _t1147 = _TR_PTR_DEREF(item_e);
            if (_t1147.tag == Expr_ECast) {
                __auto_type cast_inner = _t1147.data.ECast.expr;
__auto_type cast_ty_ptr = _t1147.data.ECast.ty;
#line 1115 "src/parser.tr"
                if ((((unsigned long long)(cast_ty_ptr)) != ((unsigned long long)(0LL)))) {
#line 1116 "src/parser.tr"
                    TrStr _strtmp_t1148 = _tr_str_retain(_TR_PTR_DEREF(cast_ty_ptr)->name);
                    _tr_str_release(alias);
                    alias = _strtmp_t1148;
                }
#line 1117 "src/parser.tr"
                item_e = cast_inner;
            } else if (1) {
                __auto_type _ = _t1147;
                /* pass */
            }
        }
#line 1119 "src/parser.tr"
        List_ptr_append(items, item_e);
#line 1120 "src/parser.tr"
        List_TrStr_append(aliases, alias);
#line 1121 "src/parser.tr"
        if (({ __auto_type _ord_t1149 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1149.tag == Token_make_Comma().tag)); _wr; })) {
#line 1122 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 1124 "src/parser.tr"
            going = false;
        }
        _tr_str_release(alias);
    }
#line 1125 "src/parser.tr"
    __auto_type _t1150 = Parser_peek(self);
    if (_t1150.tag == Token_Colon) {
#line 1127 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1150;
#line 1129 "src/parser.tr"
        /* pass */
    }
#line 1130 "src/parser.tr"
    Block* body = Parser_parse_block(self);
#line 1131 "src/parser.tr"
    Stmt* _trret24 = box_stmt(Stmt_ctor_SWith(items, aliases, body));
    List_ptr_free(items);
    List_TrStr_free(aliases);
    return _trret24;
}

__attribute__((hot)) Stmt* Parser_parse_asm_stmt(Parser* self) {
#line 1134 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1135 "src/parser.tr"
    __auto_type _t1151 = Parser_peek(self);
    if (_t1151.tag == Token_LParen) {
#line 1137 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1151;
#line 1139 "src/parser.tr"
        /* pass */
    }
#line 1140 "src/parser.tr"
    List_TrStr* parts = (void*)List_TrStr_new();
#line 1142 "src/parser.tr"
    bool reading = true;
#line 1143 "src/parser.tr"
    while (reading) {
#line 1144 "src/parser.tr"
        __auto_type _t1153 = Parser_peek(self);
        if (_t1153.tag == Token_StrLit) {
            __auto_type s = _t1153.data.StrLit.val;
#line 1146 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1147 "src/parser.tr"
            List_TrStr_append(parts, s);
#line 1148 "src/parser.tr"
            __auto_type _t1154 = Parser_peek(self);
            if (_t1154.tag == Token_Comma) {
#line 1150 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1154;
                reading = false;
            }
        } else if (1) {
            __auto_type _ = _t1153;
            reading = false;
        }
    }
#line 1153 "src/parser.tr"
    __auto_type _t1155 = Parser_peek(self);
    if (_t1155.tag == Token_RParen) {
#line 1155 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1155;
#line 1157 "src/parser.tr"
        /* pass */
    }
#line 1158 "src/parser.tr"
    Parser_expect_newline(self);
#line 1159 "src/parser.tr"
    TrStr code = _tr_str_lit_len("", 0LL);
#line 1160 "src/parser.tr"
    TrStr outs = _tr_str_lit_len("", 0LL);
#line 1161 "src/parser.tr"
    TrStr ins = _tr_str_lit_len("", 0LL);
#line 1162 "src/parser.tr"
    TrStr clob = _tr_str_lit_len("", 0LL);
#line 1163 "src/parser.tr"
    if ((parts->len > 0LL)) {
#line 1163 "src/parser.tr"
        TrStr _strtmp_t1156 = List_TrStr_get(parts, 0LL);
        _tr_str_release(code);
        code = _strtmp_t1156;
    }
#line 1164 "src/parser.tr"
    if ((parts->len > 1LL)) {
#line 1164 "src/parser.tr"
        TrStr _strtmp_t1157 = List_TrStr_get(parts, 1LL);
        _tr_str_release(outs);
        outs = _strtmp_t1157;
    }
#line 1165 "src/parser.tr"
    if ((parts->len > 2LL)) {
#line 1165 "src/parser.tr"
        TrStr _strtmp_t1158 = List_TrStr_get(parts, 2LL);
        _tr_str_release(ins);
        ins = _strtmp_t1158;
    }
#line 1166 "src/parser.tr"
    if ((parts->len > 3LL)) {
#line 1166 "src/parser.tr"
        TrStr _strtmp_t1159 = List_TrStr_get(parts, 3LL);
        _tr_str_release(clob);
        clob = _strtmp_t1159;
    }
#line 1167 "src/parser.tr"
    Stmt* _trret25 = box_stmt(Stmt_ctor_SAsm(code, outs, ins, clob));
    List_TrStr_free(parts);
    _tr_str_release(code);
    _tr_str_release(outs);
    _tr_str_release(ins);
    _tr_str_release(clob);
    return _trret25;
}

__attribute__((hot)) Stmt* Parser_parse_spawn_stmt(Parser* self) {
#line 1170 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1171 "src/parser.tr"
    __auto_type e = Parser_parse_expr(self);
#line 1172 "src/parser.tr"
    Parser_expect_newline(self);
#line 1173 "src/parser.tr"
    return box_stmt(Stmt_ctor_SSpawn(e));
}

__attribute__((hot)) Stmt* Parser_parse_taskgroup_stmt(Parser* self) {
#line 1176 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1177 "src/parser.tr"
    __auto_type _t1160 = Parser_peek(self);
    if (_t1160.tag == Token_Colon) {
#line 1179 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1160;
#line 1181 "src/parser.tr"
        /* pass */
    }
#line 1182 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1183 "src/parser.tr"
    Stmt* _trret26 = box_stmt(Stmt_ctor_STaskGroup(body));
    return _trret26;
}

__attribute__((hot)) Stmt* Parser_parse_chan_select_stmt(Parser* self) {
#line 1191 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1192 "src/parser.tr"
    if (({ __auto_type _ord_t1161 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1161.tag == Token_make_Colon().tag)); _wr; })) {
#line 1192 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1193 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1194 "src/parser.tr"
    if (({ __auto_type _ord_t1162 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1162.tag == Token_make_Indent().tag)); _wr; })) {
#line 1194 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1195 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1196 "src/parser.tr"
    List_ptr* cases = (void*)List_ptr_new();
#line 1197 "src/parser.tr"
    bool going = true;
#line 1198 "src/parser.tr"
    while (going) {
#line 1199 "src/parser.tr"
        __auto_type _t1164 = Parser_peek(self);
        if (_t1164.tag == Token_KwCase) {
#line 1201 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1203 "src/parser.tr"
            long long arm_kind = (-1LL);
#line 1204 "src/parser.tr"
            TrStr var_nm = _tr_str_lit_len("", 0LL);
#line 1205 "src/parser.tr"
            Expr* chan_e = (Expr*)(0LL);
#line 1206 "src/parser.tr"
            Expr* val_e = (Expr*)(0LL);
#line 1207 "src/parser.tr"
            Expr* timeout_e = (Expr*)(0LL);
#line 1209 "src/parser.tr"
            __auto_type _t1165 = Parser_peek(self);
            if (_t1165.tag == Token_Ident) {
                __auto_type arm_nm = _t1165.data.Ident.name;
#line 1211 "src/parser.tr"
                if (_tr_str_eqv((arm_nm), (_tr_str_lit_len("default", 7LL)))) {
#line 1212 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1213 "src/parser.tr"
                    if (({ __auto_type _ord_t1166 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1166.tag == Token_make_Colon().tag)); _wr; })) {
#line 1213 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1214 "src/parser.tr"
                    arm_kind = 3LL;
                } else if (_tr_str_eqv((arm_nm), (_tr_str_lit_len("timeout", 7LL)))) {
#line 1217 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1218 "src/parser.tr"
                    if (({ __auto_type _ord_t1167 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1167.tag == Token_make_LParen().tag)); _wr; })) {
#line 1218 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1219 "src/parser.tr"
                    timeout_e = Parser_parse_expr(self);
#line 1220 "src/parser.tr"
                    if (({ __auto_type _ord_t1168 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1168.tag == Token_make_RParen().tag)); _wr; })) {
#line 1220 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1221 "src/parser.tr"
                    if (({ __auto_type _ord_t1169 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1169.tag == Token_make_Colon().tag)); _wr; })) {
#line 1221 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 1222 "src/parser.tr"
                    arm_kind = 2LL;
                } else {
#line 1226 "src/parser.tr"
                    long long saved = self->pos;
#line 1227 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1228 "src/parser.tr"
                    __auto_type _t1170 = Parser_peek(self);
                    if (_t1170.tag == Token_Eq) {
#line 1231 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 1232 "src/parser.tr"
                        chan_e = Parser_parse_expr(self);
#line 1233 "src/parser.tr"
                        if (({ __auto_type _ord_t1171 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1171.tag == Token_make_Colon().tag)); _wr; })) {
#line 1233 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
                        }
#line 1234 "src/parser.tr"
                        TrStr _strtmp_t1172 = _tr_str_retain(arm_nm);
                        _tr_str_release(var_nm);
                        var_nm = _strtmp_t1172;
#line 1235 "src/parser.tr"
                        arm_kind = 0LL;
                    } else if (1) {
                        __auto_type _ = _t1170;
#line 1238 "src/parser.tr"
                        self->pos = saved;
#line 1239 "src/parser.tr"
                        chan_e = Parser_parse_expr(self);
#line 1240 "src/parser.tr"
                        if (({ __auto_type _ord_t1173 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1173.tag == Token_make_Colon().tag)); _wr; })) {
#line 1240 "src/parser.tr"
                            self->pos = (self->pos + 1LL);
                        }
#line 1241 "src/parser.tr"
                        arm_kind = 1LL;
                    }
                }
            } else if (1) {
                __auto_type _ = _t1165;
#line 1244 "src/parser.tr"
                chan_e = Parser_parse_expr(self);
#line 1245 "src/parser.tr"
                if (({ __auto_type _ord_t1174 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1174.tag == Token_make_Colon().tag)); _wr; })) {
#line 1245 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 1246 "src/parser.tr"
                arm_kind = 1LL;
            }
#line 1247 "src/parser.tr"
            Block* arm_body = Parser_parse_block(self);
#line 1248 "src/parser.tr"
            { /* unsafe block */
#line 1249 "src/parser.tr"
                ChanSelectArm** arm_p = ((ChanSelectArm**)_tr_c_calloc((size_t)(1LL), sizeof(ChanSelectArm*)));
#line 1250 "src/parser.tr"
                if ((arm_kind == 0LL)) {
#line 1251 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_recv(chan_e, var_nm, arm_body));
                } else if ((arm_kind == 1LL)) {
#line 1253 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_send(chan_e, (Expr*)(0LL), arm_body));
                } else if ((arm_kind == 2LL)) {
#line 1255 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_timeout(timeout_e, arm_body));
                } else {
#line 1257 "src/parser.tr"
                    (_TR_PTR_DEREF(arm_p) = ChanSelectArm_init_default(arm_body));
                }
#line 1258 "src/parser.tr"
                List_ptr_append(cases, arm_p);
            }
            _tr_str_release(var_nm);
        } else if ((_t1164.tag == Token_Dedent || _t1164.tag == Token_Eof)) {
#line 1260 "src/parser.tr"
            going = false;
        } else if (_t1164.tag == Token_Newline) {
#line 1262 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1164;
#line 1264 "src/parser.tr"
            going = false;
        }
    }
#line 1265 "src/parser.tr"
    if (({ __auto_type _ord_t1175 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1175.tag == Token_make_Dedent().tag)); _wr; })) {
#line 1265 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1266 "src/parser.tr"
    { Stmt* _pr_ret_t1176 = (box_stmt(Stmt_ctor_SChanSelect(cases))); _tr_drop_val((void*)(cases), ({ static const _TrDropDesc _tdd_t1163 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1163; })); return _pr_ret_t1176; }
}

__attribute__((hot)) Stmt* Parser_parse_gpu_stmt(Parser* self) {
#line 1269 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1270 "src/parser.tr"
    __auto_type _t1177 = Parser_peek(self);
    if (_t1177.tag == Token_Colon) {
#line 1272 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1177;
#line 1274 "src/parser.tr"
        /* pass */
    }
#line 1275 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1276 "src/parser.tr"
    Stmt* _trret27 = box_stmt(Stmt_ctor_SGpuBlock(body));
    return _trret27;
}

__attribute__((hot)) Stmt* Parser_parse_let_stmt(Parser* self, bool is_mut) {
#line 1279 "src/parser.tr"
    if (is_mut) {
#line 1280 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1282 "src/parser.tr"
    if (({ __auto_type _ord_t1178 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1178.tag == Token_make_LParen().tag)); _wr; })) {
#line 1283 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1284 "src/parser.tr"
        List_TrStr* pnames = (void*)List_TrStr_new();
#line 1285 "src/parser.tr"
        ({ TrStr _at_t1180 = (Parser_consume_ident(self)); List_TrStr_append(pnames, _at_t1180); _tr_str_release(_at_t1180); });
#line 1286 "src/parser.tr"
        while (({ __auto_type _ord_t1181 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1181.tag == Token_make_Comma().tag)); _wr; })) {
#line 1287 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1288 "src/parser.tr"
            if (({ __auto_type _ord_t1182 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1182.tag == Token_make_RParen().tag)); _wr; })) {
#line 1288 "src/parser.tr"
                break;
            }
#line 1289 "src/parser.tr"
            ({ TrStr _at_t1183 = (Parser_consume_ident(self)); List_TrStr_append(pnames, _at_t1183); _tr_str_release(_at_t1183); });
        }
#line 1290 "src/parser.tr"
        if (({ __auto_type _ord_t1184 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1184.tag == Token_make_RParen().tag)); _wr; })) {
#line 1290 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1291 "src/parser.tr"
        if (({ __auto_type _ord_t1185 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1185.tag == Token_make_Eq().tag)); _wr; })) {
#line 1291 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1292 "src/parser.tr"
        Expr* pval = Parser_parse_expr(self);
#line 1293 "src/parser.tr"
        Parser_expect_newline(self);
#line 1294 "src/parser.tr"
        { Stmt* _pr_ret_t1186 = (box_stmt(Stmt_ctor_SMultiLet(pnames, is_mut, pval))); _tr_drop_val((void*)(pnames), ({ static const _TrDropDesc _tdd_t1179 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1179; })); return _pr_ret_t1186; }
    }
#line 1295 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1297 "src/parser.tr"
    if (({ __auto_type _ord_t1187 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1187.tag == Token_make_Comma().tag)); _wr; })) {
#line 1298 "src/parser.tr"
        List_TrStr* names = (void*)List_TrStr_new();
#line 1299 "src/parser.tr"
        List_TrStr_append(names, name);
#line 1300 "src/parser.tr"
        while (({ __auto_type _ord_t1189 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1189.tag == Token_make_Comma().tag)); _wr; })) {
#line 1301 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1302 "src/parser.tr"
            ({ TrStr _at_t1190 = (Parser_consume_ident(self)); List_TrStr_append(names, _at_t1190); _tr_str_release(_at_t1190); });
        }
#line 1303 "src/parser.tr"
        __auto_type _t1191 = Parser_peek(self);
        if (_t1191.tag == Token_Eq) {
#line 1305 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1191;
#line 1307 "src/parser.tr"
            /* pass */
        }
#line 1308 "src/parser.tr"
        Expr* val_ptr = Parser_parse_expr(self);
#line 1309 "src/parser.tr"
        Parser_expect_newline(self);
#line 1310 "src/parser.tr"
        Stmt* _trret28 = box_stmt(Stmt_ctor_SMultiLet(names, is_mut, val_ptr));
        _tr_str_release(name);
        List_TrStr_free(names);
        return _trret28;
    }
#line 1311 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1312 "src/parser.tr"
    __auto_type _t1192 = Parser_peek(self);
    if (_t1192.tag == Token_Colon) {
#line 1314 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1315 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1316 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1192;
#line 1318 "src/parser.tr"
        /* pass */
    }
#line 1319 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1320 "src/parser.tr"
    __auto_type _t1193 = Parser_peek(self);
    if (_t1193.tag == Token_Eq) {
#line 1322 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1323 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1193;
#line 1325 "src/parser.tr"
        /* pass */
    }
#line 1326 "src/parser.tr"
    if (((((unsigned long long)(ty_ptr)) == ((unsigned long long)(0LL))) && (((unsigned long long)(val_ptr)) == ((unsigned long long)(0LL))))) {
#line 1327 "src/parser.tr"
        ({ TrStr _at_t1194 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("variable '", 10LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' has neither a type nor an initial value", 41LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1195 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'mut ", 11LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": Type' or 'mut ", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (name)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" = value'.", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_prev(self, _at_t1194, _at_t1195); _tr_str_release(_at_t1194); _tr_str_release(_at_t1195); });
    }
#line 1328 "src/parser.tr"
    Parser_expect_newline(self);
#line 1329 "src/parser.tr"
    Stmt* _trret29 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Own(), is_mut, false, false, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret29;
}

__attribute__((hot)) Stmt* Parser_parse_shared_let_stmt(Parser* self) {
#line 1332 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1333 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1334 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1335 "src/parser.tr"
    __auto_type _t1196 = Parser_peek(self);
    if (_t1196.tag == Token_Colon) {
#line 1337 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1338 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1339 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1196;
#line 1341 "src/parser.tr"
        /* pass */
    }
#line 1342 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1343 "src/parser.tr"
    __auto_type _t1197 = Parser_peek(self);
    if (_t1197.tag == Token_Eq) {
#line 1345 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1346 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1197;
#line 1348 "src/parser.tr"
        /* pass */
    }
#line 1349 "src/parser.tr"
    Parser_expect_newline(self);
#line 1350 "src/parser.tr"
    Stmt* _trret30 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Shared(), true, false, true, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret30;
}

__attribute__((hot)) Stmt* Parser_parse_const_let_stmt(Parser* self) {
#line 1353 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1354 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 1355 "src/parser.tr"
    AstType** ty_ptr = (AstType**)(0LL);
#line 1356 "src/parser.tr"
    __auto_type _t1198 = Parser_peek(self);
    if (_t1198.tag == Token_Colon) {
#line 1358 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1359 "src/parser.tr"
        __auto_type ty = Parser_parse_type(self);
#line 1360 "src/parser.tr"
        ty_ptr = box_asttype(ty);
    } else if (1) {
        __auto_type _ = _t1198;
#line 1362 "src/parser.tr"
        /* pass */
    }
#line 1363 "src/parser.tr"
    Expr* val_ptr = (Expr*)(0LL);
#line 1364 "src/parser.tr"
    __auto_type _t1199 = Parser_peek(self);
    if (_t1199.tag == Token_Eq) {
#line 1366 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1367 "src/parser.tr"
        val_ptr = Parser_parse_expr(self);
    } else if (1) {
        __auto_type _ = _t1199;
#line 1369 "src/parser.tr"
        /* pass */
    }
#line 1370 "src/parser.tr"
    Parser_expect_newline(self);
#line 1371 "src/parser.tr"
    Stmt* _trret31 = box_stmt(Stmt_ctor_SLet(name, Ownership_make_Own(), false, true, false, ty_ptr, val_ptr));
    _tr_str_release(name);
    return _trret31;
}

__attribute__((hot)) void Parser_require_colon_after_cond(Parser* self, TrStr kw) {
#line 1375 "src/parser.tr"
    long long _cc_ln = Parser_cur_line(self);
#line 1376 "src/parser.tr"
    if (((self->pos > 0LL) && ((self->pos - 1LL) < self->lines->len))) {
#line 1376 "src/parser.tr"
        _cc_ln = List_i64_get(self->lines, (self->pos - 1LL));
    }
#line 1377 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1378 "src/parser.tr"
    __auto_type _t1200 = Parser_peek(self);
    if (_t1200.tag == Token_Colon) {
#line 1380 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1200;
#line 1382 "src/parser.tr"
        ({ TrStr _at_t1201 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after the condition of '", 37LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1202 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write '", 7LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" condition:' followed by an indented block.", 43LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, _cc_ln, 0LL, _at_t1201, _at_t1202); _tr_str_release(_at_t1201); _tr_str_release(_at_t1202); });
    }
}

__attribute__((hot)) Stmt* Parser_parse_if_stmt(Parser* self) {
#line 1385 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1386 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1387 "src/parser.tr"
    Parser_require_colon_after_cond(self, _tr_str_lit_len("if", 2LL));
#line 1388 "src/parser.tr"
    __auto_type then_b = Parser_parse_block(self);
#line 1389 "src/parser.tr"
    List_ptr* elifs = (void*)List_ptr_new();
#line 1390 "src/parser.tr"
    Block* else_b = Block_init();
#line 1391 "src/parser.tr"
    bool going = true;
#line 1392 "src/parser.tr"
    while (going) {
#line 1393 "src/parser.tr"
        going = false;
#line 1394 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1395 "src/parser.tr"
        __auto_type _t1205 = Parser_peek(self);
        if (_t1205.tag == Token_KwElif) {
#line 1397 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1398 "src/parser.tr"
            __auto_type ec = Parser_parse_expr(self);
#line 1399 "src/parser.tr"
            Parser_require_colon_after_cond(self, _tr_str_lit_len("elif", 4LL));
#line 1400 "src/parser.tr"
            __auto_type eb = Parser_parse_block(self);
#line 1401 "src/parser.tr"
            { /* unsafe block */
#line 1402 "src/parser.tr"
                Block** eb_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1403 "src/parser.tr"
                (_TR_PTR_DEREF(eb_ptr) = eb);
#line 1404 "src/parser.tr"
                List_ptr_append(elifs, ElifClause_init(ec, eb_ptr));
            }
#line 1405 "src/parser.tr"
            going = true;
        } else if (_t1205.tag == Token_KwElse) {
#line 1407 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1408 "src/parser.tr"
            Parser_skip_newlines(self);
#line 1409 "src/parser.tr"
            __auto_type _t1206 = Parser_peek(self);
            if (_t1206.tag == Token_Colon) {
#line 1411 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1206;
#line 1413 "src/parser.tr"
                /* pass */
            }
#line 1414 "src/parser.tr"
            else_b = Parser_parse_block(self);
        } else if (1) {
            __auto_type _ = _t1205;
#line 1416 "src/parser.tr"
            /* pass */
        }
    }
#line 1417 "src/parser.tr"
    Stmt* _trret32 = box_stmt(Stmt_ctor_SIf(cond, then_b, elifs, else_b));
    List_ptr_free_obj(elifs, _trdrop_ElifClause);
    return _trret32;
}

__attribute__((hot)) Stmt* Parser_parse_while_stmt(Parser* self) {
#line 1420 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1421 "src/parser.tr"
    __auto_type cond = Parser_parse_expr(self);
#line 1422 "src/parser.tr"
    Parser_require_colon_after_cond(self, _tr_str_lit_len("while", 5LL));
#line 1423 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1424 "src/parser.tr"
    Stmt* _trret33 = ({ List_ptr* _act_t1209 = ((void*)List_ptr_new()); __auto_type _wr = (box_stmt(Stmt_ctor_SWhile(cond, body, _act_t1209))); _tr_drop_val((void*)_act_t1209, ({ static const _TrDropDesc _tdd_t1210 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1211 = {_TR_DK_LIST_PTR, &_tdd_t1210, 0}; &_tdd_t1211; })); _wr; });
    return _trret33;
}

__attribute__((hot)) Stmt* Parser_parse_loop_stmt(Parser* self) {
#line 1428 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1429 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1430 "src/parser.tr"
    if (({ __auto_type _ord_t1212 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1212.tag == Token_make_Colon().tag)); _wr; })) {
#line 1430 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1431 "src/parser.tr"
    Block* body = Parser_parse_block(self);
#line 1432 "src/parser.tr"
    Stmt* _trret34 = ({ __auto_type _ord_t1213 = (box_expr(Expr_ctor_ELitBool(true))); __auto_type _ordc_t1215 = ((void*)List_ptr_new()); List_ptr* _act_t1218 = (_ordc_t1215); __auto_type _wr = (box_stmt(Stmt_ctor_SWhile(_ord_t1213, body, _act_t1218))); _tr_drop_val((void*)_act_t1218, ({ static const _TrDropDesc _tdd_t1219 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1220 = {_TR_DK_LIST_PTR, &_tdd_t1219, 0}; &_tdd_t1220; })); _wr; });
    return _trret34;
}

__attribute__((hot)) Stmt* Parser_parse_for_stmt(Parser* self) {
#line 1435 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1438 "src/parser.tr"
    bool for_is_ref = false;
#line 1439 "src/parser.tr"
    if (({ __auto_type _ord_t1221 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1221.tag == Token_make_KwMut().tag)); _wr; })) {
#line 1440 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1441 "src/parser.tr"
        TrStr _mr = Parser_consume_ident(self);
#line 1442 "src/parser.tr"
        for_is_ref = true;
        _tr_str_release(_mr);
    }
#line 1443 "src/parser.tr"
    TrStr var = Parser_consume_ident(self);
#line 1444 "src/parser.tr"
    if (((!for_is_ref) && _tr_str_eqv((var), (_tr_str_lit_len("ref", 3LL))))) {
#line 1445 "src/parser.tr"
        __auto_type _t1222 = Parser_peek(self);
        if (_t1222.tag == Token_KwIn) {
            /* pass */
        } else if (_t1222.tag == Token_Comma) {
            /* pass */
        } else if (1) {
            __auto_type _ = _t1222;
#line 1449 "src/parser.tr"
            for_is_ref = true;
#line 1450 "src/parser.tr"
            TrStr _strtmp_t1223 = Parser_consume_ident(self);
            _tr_str_release(var);
            var = _strtmp_t1223;
        }
    }
#line 1452 "src/parser.tr"
    if (({ __auto_type _ord_t1224 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1224.tag == Token_make_Comma().tag)); _wr; })) {
#line 1453 "src/parser.tr"
        List_TrStr* unpack_vars = (void*)List_TrStr_new();
#line 1454 "src/parser.tr"
        List_TrStr_append(unpack_vars, var);
#line 1455 "src/parser.tr"
        while (({ __auto_type _ord_t1226 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1226.tag == Token_make_Comma().tag)); _wr; })) {
#line 1456 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1457 "src/parser.tr"
            ({ TrStr _at_t1227 = (Parser_consume_ident(self)); List_TrStr_append(unpack_vars, _at_t1227); _tr_str_release(_at_t1227); });
        }
#line 1458 "src/parser.tr"
        if (({ __auto_type _ord_t1228 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1228.tag == Token_make_KwIn().tag)); _wr; })) {
#line 1458 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1459 "src/parser.tr"
        Expr* fu_iter = Parser_parse_expr(self);
#line 1460 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1461 "src/parser.tr"
        if (({ __auto_type _ord_t1229 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1229.tag == Token_make_Colon().tag)); _wr; })) {
#line 1461 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1462 "src/parser.tr"
        Block* fu_body = Parser_parse_block(self);
#line 1463 "src/parser.tr"
        Stmt* _trret35 = box_stmt(Stmt_ctor_SForUnpack(unpack_vars, fu_iter, fu_body));
        _tr_str_release(var);
        List_TrStr_free(unpack_vars);
        return _trret35;
    }
#line 1464 "src/parser.tr"
    __auto_type _t1230 = Parser_peek(self);
    if (_t1230.tag == Token_KwIn) {
#line 1466 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1230;
#line 1468 "src/parser.tr"
        /* pass */
    }
#line 1469 "src/parser.tr"
    __auto_type iter_e = Parser_parse_expr(self);
#line 1470 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1471 "src/parser.tr"
    __auto_type _t1231 = Parser_peek(self);
    if (_t1231.tag == Token_Colon) {
#line 1473 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1231;
#line 1475 "src/parser.tr"
        /* pass */
    }
#line 1476 "src/parser.tr"
    __auto_type body = Parser_parse_block(self);
#line 1477 "src/parser.tr"
    Stmt* _trret36 = ({ List_ptr* _act_t1234 = ((void*)List_ptr_new()); __auto_type _wr = (box_stmt(Stmt_ctor_SFor(var, iter_e, body, _act_t1234, for_is_ref))); _tr_drop_val((void*)_act_t1234, ({ static const _TrDropDesc _tdd_t1235 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1236 = {_TR_DK_LIST_PTR, &_tdd_t1235, 0}; &_tdd_t1236; })); _wr; });
    _tr_str_release(var);
    return _trret36;
}

__attribute__((hot)) Stmt* Parser_parse_match_stmt(Parser* self) {
#line 1480 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1481 "src/parser.tr"
    __auto_type subj = Parser_parse_expr(self);
#line 1482 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1483 "src/parser.tr"
    __auto_type _t1237 = Parser_peek(self);
    if (_t1237.tag == Token_Colon) {
#line 1485 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1237;
#line 1487 "src/parser.tr"
        /* pass */
    }
#line 1488 "src/parser.tr"
    List_ptr* arms = Parser_parse_match_arms(self);
#line 1489 "src/parser.tr"
    { Stmt* _pr_ret_t1240 = (box_stmt(Stmt_ctor_SMatch(subj, arms))); _tr_drop_val((void*)(arms), ({ static const _TrDropDesc _tdd_t1238 = {_TR_DK_OBJ, 0, _trdrop_MatchArm}; static const _TrDropDesc _tdd_t1239 = {_TR_DK_LIST_PTR, &_tdd_t1238, 0}; &_tdd_t1239; })); return _pr_ret_t1240; }
}

__attribute__((hot)) List_ptr* Parser_parse_match_arms(Parser* self) {
#line 1494 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1495 "src/parser.tr"
    __auto_type _t1241 = Parser_peek(self);
    if (_t1241.tag == Token_Indent) {
#line 1497 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1241;
#line 1499 "src/parser.tr"
        /* pass */
    }
#line 1500 "src/parser.tr"
    List_ptr* arms = (void*)List_ptr_new();
#line 1501 "src/parser.tr"
    bool going = true;
#line 1502 "src/parser.tr"
    while (going) {
#line 1503 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1504 "src/parser.tr"
        __auto_type _t1242 = Parser_peek(self);
        if ((_t1242.tag == Token_Dedent || _t1242.tag == Token_Eof || _t1242.tag == Token_RParen || _t1242.tag == Token_RBracket || _t1242.tag == Token_RBrace)) {
#line 1509 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1242;
#line 1511 "src/parser.tr"
            /* pass */
        }
#line 1512 "src/parser.tr"
        if (going) {
#line 1513 "src/parser.tr"
            Pattern pat = Parser_parse_pattern(self);
#line 1514 "src/parser.tr"
            if (({ __auto_type _ord_t1243 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1243.tag == Token_make_Pipe().tag)); _wr; })) {
#line 1515 "src/parser.tr"
                List_Pattern* or_pats = (void*)List_Pattern_new();
#line 1516 "src/parser.tr"
                List_Pattern_append(or_pats, pat);
#line 1517 "src/parser.tr"
                while (({ __auto_type _ord_t1244 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1244.tag == Token_make_Pipe().tag)); _wr; })) {
#line 1518 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 1519 "src/parser.tr"
                    List_Pattern_append(or_pats, Parser_parse_pattern(self));
                }
#line 1520 "src/parser.tr"
                pat = Pattern_ctor_POr(or_pats);
                List_Pattern_free(or_pats);
            }
#line 1522 "src/parser.tr"
            Expr* guard_expr = (Expr*)(0LL);
#line 1523 "src/parser.tr"
            if (({ __auto_type _ord_t1245 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1245.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1524 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1525 "src/parser.tr"
                guard_expr = Parser_parse_expr(self);
            }
#line 1526 "src/parser.tr"
            __auto_type _t1246 = Parser_peek(self);
            if (_t1246.tag == Token_Colon) {
#line 1528 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1246;
#line 1530 "src/parser.tr"
                /* pass */
            }
#line 1531 "src/parser.tr"
            Block* arm_block = Block_init();
#line 1532 "src/parser.tr"
            bool is_block_arm = false;
#line 1533 "src/parser.tr"
            __auto_type _t1247 = Parser_peek(self);
            if ((_t1247.tag == Token_Newline || _t1247.tag == Token_Indent)) {
#line 1535 "src/parser.tr"
                arm_block = Parser_parse_block(self);
#line 1536 "src/parser.tr"
                is_block_arm = true;
            } else if (1) {
                __auto_type _ = _t1247;
#line 1538 "src/parser.tr"
                /* pass */
            }
#line 1539 "src/parser.tr"
            if ((!is_block_arm)) {
#line 1540 "src/parser.tr"
                Block_push(arm_block, Parser_parse_stmt(self));
            }
#line 1541 "src/parser.tr"
            Block** ab_ptr = (Block**)(0LL);
#line 1542 "src/parser.tr"
            { /* unsafe block */
#line 1543 "src/parser.tr"
                ab_ptr = ((Block**)_tr_c_calloc((size_t)(1LL), sizeof(Block*)));
#line 1544 "src/parser.tr"
                (_TR_PTR_DEREF(ab_ptr) = arm_block);
            }
#line 1545 "src/parser.tr"
            MatchArm* new_arm = MatchArm_init(pat, ab_ptr);
#line 1546 "src/parser.tr"
            new_arm->guard = guard_expr;
#line 1547 "src/parser.tr"
            List_ptr_append(arms, _tr_obj_retain(new_arm));
            _tr_obj_release(new_arm, _trdrop_MatchArm);
        }
    }
#line 1548 "src/parser.tr"
    __auto_type _t1248 = Parser_peek(self);
    if (_t1248.tag == Token_Dedent) {
#line 1550 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1248;
#line 1552 "src/parser.tr"
        /* pass */
    }
#line 1553 "src/parser.tr"
    return arms;
}

__attribute__((hot)) Pattern Parser_parse_pattern(Parser* self) {
#line 1556 "src/parser.tr"
    __auto_type _t1249 = Parser_peek(self);
    if (_t1249.tag == Token_KwCase) {
#line 1558 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1249;
#line 1560 "src/parser.tr"
        /* pass */
    }
#line 1561 "src/parser.tr"
    __auto_type _t1250 = Parser_peek(self);
    if (_t1250.tag == Token_Ident) {
        __auto_type type_name = _t1250.data.Ident.name;
#line 1563 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1564 "src/parser.tr"
        __auto_type _t1251 = Parser_peek(self);
        if (_t1251.tag == Token_Dot) {
#line 1566 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1567 "src/parser.tr"
            TrStr variant = Parser_consume_ident(self);
#line 1568 "src/parser.tr"
            __auto_type _t1252 = Parser_peek(self);
            if (_t1252.tag == Token_LParen) {
#line 1570 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1571 "src/parser.tr"
                List_TrStr* fields = (void*)List_TrStr_new();
#line 1572 "src/parser.tr"
                List_Pattern* subs = (void*)List_Pattern_new();
#line 1573 "src/parser.tr"
                bool nested = false;
#line 1574 "src/parser.tr"
                while ((({ __auto_type _ord_t1254 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1254.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1255 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1255.tag != Token_make_Eof().tag)); _wr; }))) {
#line 1575 "src/parser.tr"
                    long long sp_start = self->pos;
#line 1576 "src/parser.tr"
                    Pattern sp = Parser_parse_sub_pattern(self);
#line 1577 "src/parser.tr"
                    if ((self->pos == sp_start)) {
#line 1579 "src/parser.tr"
                        Parser_emit_diag(self, _tr_str_lit_len("unexpected token in a variant pattern", 37LL), _tr_str_lit_len("a payload position takes a name to bind, `_`, a literal or a nested variant pattern, e.g. `case Result.Err(m):`.", 112LL));
#line 1580 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 1582 "src/parser.tr"
                        __auto_type _t1256 = sp;
                        if (_t1256.tag == Pattern_PBind) {
                            __auto_type fname = _t1256.data.PBind.name;
                            List_TrStr_append(fields, fname);
                        } else if (1) {
                            __auto_type _ = _t1256;
#line 1585 "src/parser.tr"
                            nested = true;
#line 1586 "src/parser.tr"
                            List_TrStr_append(fields, _tr_str_lit_len("_", 1LL));
                        }
#line 1587 "src/parser.tr"
                        List_Pattern_append(subs, sp);
                    }
#line 1588 "src/parser.tr"
                    if (({ __auto_type _ord_t1257 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1257.tag == Token_make_Comma().tag)); _wr; })) {
#line 1589 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
                }
#line 1590 "src/parser.tr"
                if (({ __auto_type _ord_t1258 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1258.tag == Token_make_RParen().tag)); _wr; })) {
#line 1591 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 1592 "src/parser.tr"
                if (nested) {
#line 1593 "src/parser.tr"
                    List_TrStr_free(fields);
                    return Pattern_ctor_PVariantNested(type_name, variant, subs);
                }
#line 1594 "src/parser.tr"
                if ((fields->len == 1LL)) {
#line 1595 "src/parser.tr"
                    return ({ TrStr _at_t1259 = (List_TrStr_get(fields, 0LL)); __auto_type _wr = (Pattern_ctor_PVariantBind(type_name, variant, _at_t1259)); _tr_str_release(_at_t1259); _wr; });
                }
#line 1596 "src/parser.tr"
                return Pattern_ctor_PVariantBindMany(type_name, variant, fields);
            } else if (1) {
                __auto_type _ = _t1252;
#line 1598 "src/parser.tr"
                /* pass */
            }
#line 1599 "src/parser.tr"
            return Pattern_ctor_PVariant(type_name, variant);
        } else if (1) {
            __auto_type _ = _t1251;
#line 1601 "src/parser.tr"
            /* pass */
        }
#line 1602 "src/parser.tr"
        return Pattern_ctor_PBind(type_name);
    } else if (_t1250.tag == Token_IntLit) {
        __auto_type v = _t1250.data.IntLit.val;
#line 1604 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1605 "src/parser.tr"
        return Pattern_ctor_PLitInt(v);
    } else if (_t1250.tag == Token_KwTrue) {
#line 1607 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1608 "src/parser.tr"
        return Pattern_ctor_PLitBool(true);
    } else if (_t1250.tag == Token_KwFalse) {
#line 1610 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1611 "src/parser.tr"
        return Pattern_ctor_PLitBool(false);
    } else if (_t1250.tag == Token_StrLit) {
        __auto_type s = _t1250.data.StrLit.val;
__auto_type blen = _t1250.data.StrLit.blen;
#line 1613 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1614 "src/parser.tr"
        return Pattern_ctor_PLitStr(s, blen);
    } else if (1) {
        __auto_type _ = _t1250;
#line 1616 "src/parser.tr"
        /* pass */
    }
#line 1617 "src/parser.tr"
    return Pattern_make_PWild();
}

__attribute__((hot)) Pattern Parser_parse_sub_pattern(Parser* self) {
#line 1623 "src/parser.tr"
    __auto_type _t1260 = Parser_peek(self);
    if (_t1260.tag == Token_Ident) {
        __auto_type _ = _t1260.data.Ident.name;
#line 1625 "src/parser.tr"
        if ((((self->pos + 1LL) < self->tokens->len) && ({ __auto_type _ord_t1261 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1261.tag == Token_make_Dot().tag)); _wr; }))) {
#line 1626 "src/parser.tr"
            return Parser_parse_pattern(self);
        }
#line 1627 "src/parser.tr"
        TrStr nm = Parser_consume_ident(self);
#line 1628 "src/parser.tr"
        return Pattern_ctor_PBind(nm);
    } else if (_t1260.tag == Token_Minus) {
#line 1630 "src/parser.tr"
        if (((self->pos + 1LL) < self->tokens->len)) {
#line 1631 "src/parser.tr"
            __auto_type _t1262 = List_Token_get(self->tokens, (self->pos + 1LL));
            if (_t1262.tag == Token_IntLit) {
                __auto_type nv = _t1262.data.IntLit.val;
#line 1633 "src/parser.tr"
                self->pos = (self->pos + 2LL);
#line 1634 "src/parser.tr"
                return Pattern_ctor_PLitInt((0LL - nv));
            } else if (1) {
                __auto_type _ = _t1262;
                /* pass */
            }
        }
#line 1636 "src/parser.tr"
        return Pattern_make_PWild();
    } else if (_t1260.tag == Token_IntLit) {
        __auto_type _ = _t1260.data.IntLit.val;
        return Parser_parse_pattern(self);
    } else if (_t1260.tag == Token_StrLit) {
        return Parser_parse_pattern(self);
    } else if (_t1260.tag == Token_KwTrue) {
        return Parser_parse_pattern(self);
    } else if (_t1260.tag == Token_KwFalse) {
        return Parser_parse_pattern(self);
    } else if (1) {
        __auto_type _ = _t1260;
        /* pass */
    }
#line 1642 "src/parser.tr"
    TrStr nm2 = Parser_consume_ident(self);
#line 1643 "src/parser.tr"
    if ((!_tr_str_eqv((nm2), (_tr_str_lit_len("", 0LL))))) {
#line 1643 "src/parser.tr"
        return Pattern_ctor_PBind(nm2);
    }
#line 1644 "src/parser.tr"
    _tr_str_release(nm2);
    return Pattern_make_PWild();
}

__attribute__((hot)) bool Parser__ast_simple(Parser* self, Expr* e) {
#line 1648 "src/parser.tr"
    if ((((unsigned long long)(e)) == ((unsigned long long)(0LL)))) {
#line 1648 "src/parser.tr"
        return true;
    }
#line 1649 "src/parser.tr"
    __auto_type _t1263 = _TR_PTR_DEREF(e);
    if (_t1263.tag == Expr_EIdent) {
        __auto_type _ = _t1263.data.EIdent.name;
        return true;
    } else if (_t1263.tag == Expr_ELitInt) {
        __auto_type _ = _t1263.data.ELitInt.val;
        return true;
    } else if (_t1263.tag == Expr_ELitStr) {
        return true;
    } else if (_t1263.tag == Expr_ELitBool) {
        __auto_type _ = _t1263.data.ELitBool.val;
        return true;
    } else if (_t1263.tag == Expr_EPropAccess) {
        __auto_type o = _t1263.data.EPropAccess.obj;
        return Parser__ast_simple(self, o);
    } else if (_t1263.tag == Expr_EIndex) {
        __auto_type o = _t1263.data.EIndex.obj;
__auto_type i = _t1263.data.EIndex._tr_v_index;
        return (Parser__ast_simple(self, o) && Parser__ast_simple(self, i));
    } else if (_t1263.tag == Expr_EBinOp) {
        __auto_type a = _t1263.data.EBinOp.left;
__auto_type b = _t1263.data.EBinOp.right;
        return (Parser__ast_simple(self, a) && Parser__ast_simple(self, b));
    } else if (_t1263.tag == Expr_EUnaryOp) {
        __auto_type a = _t1263.data.EUnaryOp.expr;
        return Parser__ast_simple(self, a);
    } else if (1) {
        __auto_type _ = _t1263;
        return false;
    }
}

__attribute__((hot)) Stmt* Parser_mk_aug(Parser* self, Expr* lhs, TrStr op, Expr* rhs) {
#line 1665 "src/parser.tr"
    Stmt* plain = box_stmt(Stmt_ctor_SAssign(lhs, box_expr(Expr_ctor_EBinOp(op, lhs, rhs))));
#line 1666 "src/parser.tr"
    List_ptr* stmts = (void*)List_ptr_new();
#line 1667 "src/parser.tr"
    __auto_type _t1265 = _TR_PTR_DEREF(lhs);
    if (_t1265.tag == Expr_EIndex) {
        __auto_type o = _t1265.data.EIndex.obj;
__auto_type i = _t1265.data.EIndex._tr_v_index;
#line 1669 "src/parser.tr"
        if ((Parser__ast_simple(self, o) && Parser__ast_simple(self, i))) {
#line 1669 "src/parser.tr"
            List_ptr_free(stmts);
            return plain;
        }
#line 1670 "src/parser.tr"
        Expr* o2 = o;
#line 1671 "src/parser.tr"
        Expr* i2 = i;
#line 1672 "src/parser.tr"
        if ((!Parser__ast_simple(self, o))) {
#line 1673 "src/parser.tr"
            self->aug_ctr = (self->aug_ctr + 1LL);
#line 1674 "src/parser.tr"
            TrStr on = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1675 "src/parser.tr"
            ({ __auto_type _ord_t1266 = (Ownership_make_Own()); __auto_type _ord_t1267 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(on, _ord_t1266, true, false, false, _ord_t1267, o))); });
#line 1676 "src/parser.tr"
            o2 = box_expr(Expr_ctor_EIdent(on));
            _tr_str_release(on);
        }
#line 1677 "src/parser.tr"
        if ((!Parser__ast_simple(self, i))) {
#line 1678 "src/parser.tr"
            self->aug_ctr = (self->aug_ctr + 1LL);
#line 1679 "src/parser.tr"
            TrStr inm = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1680 "src/parser.tr"
            ({ __auto_type _ord_t1268 = (Ownership_make_Own()); __auto_type _ord_t1269 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(inm, _ord_t1268, true, false, false, _ord_t1269, i))); });
#line 1681 "src/parser.tr"
            i2 = box_expr(Expr_ctor_EIdent(inm));
            _tr_str_release(inm);
        }
#line 1682 "src/parser.tr"
        Expr* t_node = box_expr(Expr_ctor_EIndex(o2, i2));
#line 1683 "src/parser.tr"
        Expr* r_node = box_expr(Expr_ctor_EIndex(o2, i2));
#line 1684 "src/parser.tr"
        List_ptr_append(stmts, box_stmt(Stmt_ctor_SAssign(t_node, box_expr(Expr_ctor_EBinOp(op, r_node, rhs)))));
    } else if (_t1265.tag == Expr_EPropAccess) {
        __auto_type o = _t1265.data.EPropAccess.obj;
__auto_type f = _t1265.data.EPropAccess.prop;
#line 1686 "src/parser.tr"
        if (Parser__ast_simple(self, o)) {
#line 1686 "src/parser.tr"
            Stmt* _trret37 = plain;
            List_ptr_free(stmts);
            return _trret37;
        }
#line 1687 "src/parser.tr"
        self->aug_ctr = (self->aug_ctr + 1LL);
#line 1688 "src/parser.tr"
        TrStr pn = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->aug_ctr)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("_aug", 4LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1689 "src/parser.tr"
        ({ __auto_type _ord_t1270 = (Ownership_make_Own()); __auto_type _ord_t1271 = ((AstType**)(0LL)); List_ptr_append(stmts, box_stmt(Stmt_ctor_SLet(pn, _ord_t1270, true, false, false, _ord_t1271, o))); });
#line 1690 "src/parser.tr"
        Expr* o3 = box_expr(Expr_ctor_EIdent(pn));
#line 1691 "src/parser.tr"
        Expr* t_node2 = box_expr(Expr_ctor_EPropAccess(o3, f));
#line 1692 "src/parser.tr"
        Expr* r_node2 = box_expr(Expr_ctor_EPropAccess(o3, f));
#line 1693 "src/parser.tr"
        List_ptr_append(stmts, box_stmt(Stmt_ctor_SAssign(t_node2, box_expr(Expr_ctor_EBinOp(op, r_node2, rhs)))));
        _tr_str_release(pn);
    } else if (1) {
        __auto_type _ = _t1265;
        List_ptr_free(stmts);
        return plain;
    }
#line 1695 "src/parser.tr"
    Block* blk = Block_init();
#line 1696 "src/parser.tr"
    long long si = 0LL;
#line 1697 "src/parser.tr"
    while ((si < stmts->len)) {
#line 1698 "src/parser.tr"
        ({ __auto_type _ord_t1272 = (((Stmt*)List_ptr_get(stmts, si))); List_ptr_append(blk->stmts, _ord_t1272); });
#line 1699 "src/parser.tr"
        si = (si + 1LL);
    }
#line 1700 "src/parser.tr"
    Stmt* _trret38 = ({ __auto_type _ord_t1273 = (box_expr(Expr_ctor_ELitBool(true))); __auto_type _ordc_t1275 = ((void*)List_ptr_new()); __auto_type _ord_t1276 = (Block_init()); List_ptr* _act_t1279 = (_ordc_t1275); __auto_type _wr = (box_stmt(Stmt_ctor_SIf(_ord_t1273, blk, _act_t1279, _ord_t1276))); _tr_drop_val((void*)_act_t1279, ({ static const _TrDropDesc _tdd_t1280 = {_TR_DK_OBJ, 0, _trdrop_ElifClause}; static const _TrDropDesc _tdd_t1281 = {_TR_DK_LIST_PTR, &_tdd_t1280, 0}; &_tdd_t1281; })); _wr; });
    List_ptr_free(stmts);
    return _trret38;
}

__attribute__((hot)) List_ptr* Parser_parse_comp_generators(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 1704 "src/parser.tr"
    List_ptr* generators = (void*)List_ptr_new();
#line 1705 "src/parser.tr"
    while (({ __auto_type _ord_t1282 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1282.tag == Token_make_KwFor().tag)); _wr; })) {
#line 1706 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1707 "src/parser.tr"
        TrStr target = Parser_consume_ident(self);
#line 1708 "src/parser.tr"
        __auto_type _t1283 = Parser_peek(self);
        if (_t1283.tag == Token_KwIn) {
#line 1710 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1283;
#line 1712 "src/parser.tr"
            /* pass */
        }
#line 1713 "src/parser.tr"
        Expr* iter = Parser_parse_or_expr(self);
#line 1714 "src/parser.tr"
        List_ptr* ifs = (void*)List_ptr_new();
#line 1715 "src/parser.tr"
        while (({ __auto_type _ord_t1285 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1285.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1716 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1717 "src/parser.tr"
            List_ptr_append(ifs, Parser_parse_or_expr(self));
        }
#line 1718 "src/parser.tr"
        Comprehension* c = Comprehension_init(target, iter);
#line 1719 "src/parser.tr"
        { void* _cfn_t1287 = (void*)(((List_ptr*)_tr_coll_retain(ifs))); void* _cfo_t1287 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t1287; _tr_ar_coll(_cfo_t1287, ({ static const _TrDropDesc _tdd_t1286 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1286; })); }
#line 1720 "src/parser.tr"
        { /* unsafe block */
#line 1721 "src/parser.tr"
            Comprehension** c_ptr = ((Comprehension**)_tr_c_calloc((size_t)(1LL), sizeof(Comprehension*)));
#line 1722 "src/parser.tr"
            (_TR_PTR_DEREF(c_ptr) = c);
#line 1723 "src/parser.tr"
            List_ptr_append(generators, c_ptr);
        }
        _tr_str_release(target);
        List_ptr_free(ifs);
    }
#line 1724 "src/parser.tr"
    return generators;
}

__attribute__((hot)) Expr* Parser_desugar_collection_comp(Parser* self, Expr* key, Expr* val, List_ptr* gens) {
#line 1729 "src/parser.tr"
    TrStr tmp = ({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(self->pos)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("__comp", 6LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; });
#line 1730 "src/parser.tr"
    Stmt* body_stmt = box_stmt(Stmt_make_SPass());
#line 1731 "src/parser.tr"
    Expr* empty = ({ List_ptr* _act_t1289 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_ESet(_act_t1289))); _tr_drop_val((void*)_act_t1289, ({ static const _TrDropDesc _tdd_t1290 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1290; })); _wr; });
#line 1732 "src/parser.tr"
    if ((((unsigned long long)(val)) != ((unsigned long long)(0LL)))) {
#line 1733 "src/parser.tr"
        empty = ({ __auto_type _ordc_t1292 = ((void*)List_ptr_new()); __auto_type _ordc_t1294 = ((void*)List_ptr_new()); List_ptr* _act_t1296 = (_ordc_t1292); List_ptr* _act_t1299 = (_ordc_t1294); __auto_type _wr = (box_expr(Expr_ctor_EDict(_act_t1296, _act_t1299))); _tr_drop_val((void*)_act_t1296, ({ static const _TrDropDesc _tdd_t1297 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1297; })); _tr_drop_val((void*)_act_t1299, ({ static const _TrDropDesc _tdd_t1300 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1300; })); _wr; });
#line 1734 "src/parser.tr"
        body_stmt = box_stmt(Stmt_ctor_SAssign(box_expr(Expr_ctor_EIndex(box_expr(Expr_ctor_EIdent(tmp)), key)), val));
    } else {
#line 1736 "src/parser.tr"
        List_ptr* margs = (void*)List_ptr_new();
#line 1737 "src/parser.tr"
        List_ptr_append(margs, key);
#line 1738 "src/parser.tr"
        body_stmt = box_stmt(Stmt_ctor_SExpr(box_expr(Expr_ctor_EMethodCall(box_expr(Expr_ctor_EIdent(tmp)), _tr_str_lit_len("add", 3LL), margs))));
        List_ptr_free(margs);
    }
#line 1739 "src/parser.tr"
    long long gi = (gens->len - 1LL);
#line 1740 "src/parser.tr"
    while ((gi >= 0LL)) {
#line 1741 "src/parser.tr"
        Comprehension* g = _TR_PTR_DEREF(((Comprehension**)List_ptr_get(gens, gi)));
#line 1742 "src/parser.tr"
        Block* inner = Block_init();
#line 1743 "src/parser.tr"
        Block_push(inner, body_stmt);
#line 1744 "src/parser.tr"
        Stmt* cur = box_stmt(Stmt_make_SPass());
#line 1745 "src/parser.tr"
        long long ci = (g->ifs->len - 1LL);
#line 1746 "src/parser.tr"
        Block* guarded = inner;
#line 1747 "src/parser.tr"
        while ((ci >= 0LL)) {
#line 1748 "src/parser.tr"
            Block* outer = Block_init();
#line 1749 "src/parser.tr"
            ({ __auto_type _ord_t1302 = (((Expr*)List_ptr_get(g->ifs, ci))); __auto_type _ordc_t1304 = ((void*)List_ptr_new()); __auto_type _ord_t1305 = (Block_init()); List_ptr* _act_t1308 = (_ordc_t1304); Block_push(outer, box_stmt(Stmt_ctor_SIf(_ord_t1302, guarded, _act_t1308, _ord_t1305))); _tr_drop_val((void*)_act_t1308, ({ static const _TrDropDesc _tdd_t1309 = {_TR_DK_OBJ, 0, _trdrop_ElifClause}; static const _TrDropDesc _tdd_t1310 = {_TR_DK_LIST_PTR, &_tdd_t1309, 0}; &_tdd_t1310; })); });
#line 1750 "src/parser.tr"
            guarded = outer;
#line 1751 "src/parser.tr"
            ci = (ci - 1LL);
        }
#line 1752 "src/parser.tr"
        cur = ({ __auto_type _ord_t1311 = (g->target); __auto_type _ord_t1312 = (g->iter); __auto_type _ordc_t1314 = ((void*)List_ptr_new()); List_ptr* _act_t1317 = (_ordc_t1314); __auto_type _wr = (box_stmt(Stmt_ctor_SFor(_ord_t1311, _ord_t1312, guarded, _act_t1317, false))); _tr_drop_val((void*)_act_t1317, ({ static const _TrDropDesc _tdd_t1318 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1319 = {_TR_DK_LIST_PTR, &_tdd_t1318, 0}; &_tdd_t1319; })); _wr; });
#line 1753 "src/parser.tr"
        body_stmt = cur;
#line 1754 "src/parser.tr"
        gi = (gi - 1LL);
    }
#line 1755 "src/parser.tr"
    Block* blk = Block_init();
#line 1756 "src/parser.tr"
    ({ __auto_type _ord_t1320 = (Ownership_make_Own()); __auto_type _ord_t1321 = ((AstType**)(0LL)); Block_push(blk, box_stmt(Stmt_ctor_SLet(tmp, _ord_t1320, true, false, false, _ord_t1321, empty))); });
#line 1757 "src/parser.tr"
    Block_push(blk, body_stmt);
#line 1758 "src/parser.tr"
    Block_push(blk, box_stmt(Stmt_ctor_SExpr(box_expr(Expr_ctor_EIdent(tmp)))));
#line 1759 "src/parser.tr"
    Expr* _trret39 = box_expr(Expr_ctor_EDo(blk));
    _tr_str_release(tmp);
    return _trret39;
}

__attribute__((hot)) Stmt* Parser_parse_assign_or_expr_stmt(Parser* self) {
#line 1762 "src/parser.tr"
    __auto_type lhs = Parser_parse_expr(self);
#line 1764 "src/parser.tr"
    if (({ __auto_type _ord_t1322 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1322.tag == Token_make_Comma().tag)); _wr; })) {
#line 1765 "src/parser.tr"
        __auto_type _t1323 = _TR_PTR_DEREF(lhs);
        if (_t1323.tag == Expr_EIdent) {
            __auto_type mn0 = _t1323.data.EIdent.name;
#line 1767 "src/parser.tr"
            List_TrStr* mnames = (void*)List_TrStr_new();
#line 1768 "src/parser.tr"
            List_TrStr_append(mnames, mn0);
#line 1769 "src/parser.tr"
            while (({ __auto_type _ord_t1325 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1325.tag == Token_make_Comma().tag)); _wr; })) {
#line 1770 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1771 "src/parser.tr"
                ({ TrStr _at_t1326 = (Parser_consume_ident(self)); List_TrStr_append(mnames, _at_t1326); _tr_str_release(_at_t1326); });
            }
#line 1772 "src/parser.tr"
            if (({ __auto_type _ord_t1327 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1327.tag == Token_make_Eq().tag)); _wr; })) {
#line 1773 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1774 "src/parser.tr"
                Expr* mrhs = Parser_parse_expr(self);
#line 1775 "src/parser.tr"
                if (({ __auto_type _ord_t1328 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1328.tag == Token_make_Comma().tag)); _wr; })) {
#line 1776 "src/parser.tr"
                    List_ptr* mitems = (void*)List_ptr_new();
#line 1777 "src/parser.tr"
                    List_ptr_append(mitems, mrhs);
#line 1778 "src/parser.tr"
                    while (({ __auto_type _ord_t1330 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1330.tag == Token_make_Comma().tag)); _wr; })) {
#line 1779 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 1780 "src/parser.tr"
                        List_ptr_append(mitems, Parser_parse_expr(self));
                    }
#line 1781 "src/parser.tr"
                    mrhs = box_expr(Expr_ctor_ETuple(mitems));
                    List_ptr_free(mitems);
                }
#line 1782 "src/parser.tr"
                Parser_expect_newline(self);
#line 1783 "src/parser.tr"
                Stmt* _trret40 = box_stmt(Stmt_ctor_SMultiLet(mnames, false, mrhs));
                List_TrStr_free(mnames);
                return _trret40;
            }
            List_TrStr_free(mnames);
        } else if (1) {
            __auto_type _ = _t1323;
            /* pass */
        }
    }
#line 1785 "src/parser.tr"
    __auto_type _t1331 = Parser_peek(self);
    if (_t1331.tag == Token_Colon) {
#line 1788 "src/parser.tr"
        __auto_type _t1332 = _TR_PTR_DEREF(lhs);
        if (_t1332.tag == Expr_EIdent) {
            __auto_type name = _t1332.data.EIdent.name;
#line 1790 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1791 "src/parser.tr"
            AstType* ty = Parser_parse_type(self);
#line 1792 "src/parser.tr"
            Expr* val = (Expr*)(0LL);
#line 1793 "src/parser.tr"
            if (({ __auto_type _ord_t1333 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1333.tag == Token_make_Eq().tag)); _wr; })) {
#line 1794 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 1795 "src/parser.tr"
                val = Parser_parse_expr(self);
            }
#line 1796 "src/parser.tr"
            Parser_expect_newline(self);
#line 1797 "src/parser.tr"
            Stmt* _trret41 = ({ __auto_type _ord_t1334 = (Ownership_make_Own()); __auto_type _ord_t1335 = (box_asttype(ty)); __auto_type _wr = (box_stmt(Stmt_ctor_SLet(name, _ord_t1334, false, false, false, _ord_t1335, val))); _wr; });
            return _trret41;
        } else if (1) {
            __auto_type _ = _t1332;
            /* pass */
        }
    } else if (_t1331.tag == Token_Eq) {
#line 1800 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1801 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1802 "src/parser.tr"
        Parser_expect_newline(self);
#line 1803 "src/parser.tr"
        return box_stmt(Stmt_ctor_SAssign(lhs, rhs));
    } else if (_t1331.tag == Token_PlusEq) {
#line 1805 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1806 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1807 "src/parser.tr"
        Parser_expect_newline(self);
#line 1808 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("+", 1LL), rhs);
    } else if (_t1331.tag == Token_MinusEq) {
#line 1810 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1811 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1812 "src/parser.tr"
        Parser_expect_newline(self);
#line 1813 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("-", 1LL), rhs);
    } else if (_t1331.tag == Token_StarEq) {
#line 1815 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1816 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1817 "src/parser.tr"
        Parser_expect_newline(self);
#line 1818 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("*", 1LL), rhs);
    } else if (_t1331.tag == Token_SlashEq) {
#line 1820 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1821 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1822 "src/parser.tr"
        Parser_expect_newline(self);
#line 1823 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("/", 1LL), rhs);
    } else if (_t1331.tag == Token_PercentEq) {
#line 1825 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1826 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1827 "src/parser.tr"
        Parser_expect_newline(self);
#line 1828 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("%", 1LL), rhs);
    } else if (_t1331.tag == Token_FloorDivEq) {
#line 1830 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1831 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1832 "src/parser.tr"
        Parser_expect_newline(self);
#line 1833 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("//", 2LL), rhs);
    } else if (_t1331.tag == Token_StarStarEq) {
#line 1835 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1836 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1837 "src/parser.tr"
        Parser_expect_newline(self);
#line 1838 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("**", 2LL), rhs);
    } else if (_t1331.tag == Token_AmpEq) {
#line 1840 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1841 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1842 "src/parser.tr"
        Parser_expect_newline(self);
#line 1843 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("&", 1LL), rhs);
    } else if (_t1331.tag == Token_PipeEq) {
#line 1845 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1846 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1847 "src/parser.tr"
        Parser_expect_newline(self);
#line 1848 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("|", 1LL), rhs);
    } else if (_t1331.tag == Token_CaretEq) {
#line 1850 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1851 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1852 "src/parser.tr"
        Parser_expect_newline(self);
#line 1853 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("^", 1LL), rhs);
    } else if (_t1331.tag == Token_LtLtEq) {
#line 1855 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1856 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1857 "src/parser.tr"
        Parser_expect_newline(self);
#line 1858 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len("<<", 2LL), rhs);
    } else if (_t1331.tag == Token_GtGtEq) {
#line 1860 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1861 "src/parser.tr"
        Expr* rhs = Parser_parse_expr(self);
#line 1862 "src/parser.tr"
        Parser_expect_newline(self);
#line 1863 "src/parser.tr"
        return Parser_mk_aug(self, lhs, _tr_str_lit_len(">>", 2LL), rhs);
    } else if (1) {
        __auto_type _ = _t1331;
#line 1865 "src/parser.tr"
        /* pass */
    }
#line 1866 "src/parser.tr"
    Parser_expect_newline(self);
#line 1867 "src/parser.tr"
    return box_stmt(Stmt_ctor_SExpr(lhs));
}

__attribute__((hot)) Expr* Parser_parse_expr(Parser* self) {
#line 1873 "src/parser.tr"
    if (({ __auto_type _ord_t1336 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1336.tag == Token_make_KwDo().tag)); _wr; })) {
#line 1874 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1875 "src/parser.tr"
        if (({ __auto_type _ord_t1337 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1337.tag == Token_make_Colon().tag)); _wr; })) {
#line 1875 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1876 "src/parser.tr"
        Block* do_body = Parser_parse_block(self);
#line 1877 "src/parser.tr"
        Expr* _trret42 = box_expr(Expr_ctor_EDo(do_body));
        return _trret42;
    }
#line 1884 "src/parser.tr"
    if (({ __auto_type _ord_t1338 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1338.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1885 "src/parser.tr"
        return Parser_parse_if_expr(self);
    }
#line 1889 "src/parser.tr"
    if (({ __auto_type _ord_t1339 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1339.tag == Token_make_KwMatch().tag)); _wr; })) {
#line 1890 "src/parser.tr"
        return Parser_parse_match_expr(self);
    }
#line 1894 "src/parser.tr"
    if (({ __auto_type _ord_t1340 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1340.tag == Token_make_KwLoop().tag)); _wr; })) {
#line 1895 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1896 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1897 "src/parser.tr"
        if (({ __auto_type _ord_t1341 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1341.tag == Token_make_Colon().tag)); _wr; })) {
#line 1897 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1898 "src/parser.tr"
        Block* loop_body = Parser_parse_block(self);
#line 1899 "src/parser.tr"
        Expr* _trret43 = box_expr(Expr_ctor_ELoop(loop_body));
        return _trret43;
    }
#line 1900 "src/parser.tr"
    if (({ __auto_type _ord_t1342 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1342.tag == Token_make_KwWhile().tag)); _wr; })) {
#line 1901 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1902 "src/parser.tr"
        Expr* we_cond = Parser_parse_expr(self);
#line 1903 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1904 "src/parser.tr"
        if (({ __auto_type _ord_t1343 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1343.tag == Token_make_Colon().tag)); _wr; })) {
#line 1904 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1905 "src/parser.tr"
        Block* we_body = Parser_parse_block(self);
#line 1906 "src/parser.tr"
        Block* we_else = Block_init();
#line 1907 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1908 "src/parser.tr"
        if (({ __auto_type _ord_t1344 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1344.tag == Token_make_KwElse().tag)); _wr; })) {
#line 1909 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 1910 "src/parser.tr"
            Parser_skip_newlines(self);
#line 1911 "src/parser.tr"
            if (({ __auto_type _ord_t1345 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1345.tag == Token_make_Colon().tag)); _wr; })) {
#line 1911 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 1912 "src/parser.tr"
            we_else = Parser_parse_block(self);
        }
#line 1913 "src/parser.tr"
        Expr* _trret44 = box_expr(Expr_ctor_EWhileExpr(we_cond, we_body, we_else));
        return _trret44;
    }
#line 1914 "src/parser.tr"
    return Parser_parse_ternary(self);
}

__attribute__((hot)) Expr* Parser_parse_match_expr(Parser* self) {
#line 1917 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1918 "src/parser.tr"
    Expr* subj = Parser_parse_expr(self);
#line 1919 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1920 "src/parser.tr"
    if (({ __auto_type _ord_t1346 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1346.tag == Token_make_Colon().tag)); _wr; })) {
#line 1920 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else {
#line 1921 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("expected ':' after the subject of a match expression", 52LL), _tr_str_lit_len("write 'match value:' followed by an indented block of 'case' arms.", 66LL));
    }
#line 1922 "src/parser.tr"
    List_ptr* arms = Parser_parse_match_arms(self);
#line 1923 "src/parser.tr"
    { Expr* _pr_ret_t1349 = (box_expr(Expr_ctor_EMatch(subj, arms))); _tr_drop_val((void*)(arms), ({ static const _TrDropDesc _tdd_t1347 = {_TR_DK_OBJ, 0, _trdrop_MatchArm}; static const _TrDropDesc _tdd_t1348 = {_TR_DK_LIST_PTR, &_tdd_t1347, 0}; &_tdd_t1348; })); return _pr_ret_t1349; }
}

__attribute__((hot)) Expr* Parser_parse_if_expr(Parser* self) {
#line 1930 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 1931 "src/parser.tr"
    Expr* cond = Parser_parse_expr(self);
#line 1932 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1933 "src/parser.tr"
    if (({ __auto_type _ord_t1350 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1350.tag == Token_make_Colon().tag)); _wr; })) {
#line 1933 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 1934 "src/parser.tr"
    Block* then_b = Parser_parse_block(self);
#line 1935 "src/parser.tr"
    Expr* then_e = box_expr(Expr_ctor_EDo(then_b));
#line 1936 "src/parser.tr"
    Parser_skip_newlines(self);
#line 1937 "src/parser.tr"
    Expr* else_e = box_expr(Expr_ctor_EDo(Block_init()));
#line 1938 "src/parser.tr"
    __auto_type _t1351 = Parser_peek(self);
    if (_t1351.tag == Token_KwElif) {
#line 1940 "src/parser.tr"
        else_e = Parser_parse_if_expr(self);
    } else if (_t1351.tag == Token_KwElse) {
#line 1942 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1943 "src/parser.tr"
        Parser_skip_newlines(self);
#line 1944 "src/parser.tr"
        if (({ __auto_type _ord_t1352 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1352.tag == Token_make_Colon().tag)); _wr; })) {
#line 1944 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1945 "src/parser.tr"
        Block* else_b = Parser_parse_block(self);
#line 1946 "src/parser.tr"
        else_e = box_expr(Expr_ctor_EDo(else_b));
    } else if (1) {
        __auto_type _ = _t1351;
        /* pass */
    }
#line 1948 "src/parser.tr"
    Expr* _trret45 = box_expr(Expr_ctor_EIfElse(cond, then_e, else_e));
    return _trret45;
}

__attribute__((hot)) Expr* Parser_parse_ternary(Parser* self) {
#line 1951 "src/parser.tr"
    Expr* left = Parser_parse_or_expr(self);
#line 1952 "src/parser.tr"
    if (({ __auto_type _ord_t1353 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1353.tag == Token_make_Newline().tag)); _wr; })) {
#line 1953 "src/parser.tr"
        return left;
    }
#line 1956 "src/parser.tr"
    __auto_type _t1354 = _TR_PTR_DEREF(left);
    if (_t1354.tag == Expr_EClosure) {
#line 1958 "src/parser.tr"
        return left;
    } else if (1) {
        __auto_type _ = _t1354;
        /* pass */
    }
#line 1960 "src/parser.tr"
    if (({ __auto_type _ord_t1355 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1355.tag == Token_make_KwIf().tag)); _wr; })) {
#line 1961 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1962 "src/parser.tr"
        Expr* cond = Parser_parse_or_expr(self);
#line 1963 "src/parser.tr"
        if (({ __auto_type _ord_t1356 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1356.tag == Token_make_KwElse().tag)); _wr; })) {
#line 1964 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 1965 "src/parser.tr"
        Expr* else_e = Parser_parse_ternary(self);
#line 1966 "src/parser.tr"
        return box_expr(Expr_ctor_EIfElse(cond, left, else_e));
    }
#line 1967 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_or_expr(Parser* self) {
#line 1970 "src/parser.tr"
    Expr* left = Parser_parse_and_expr(self);
#line 1971 "src/parser.tr"
    while (({ __auto_type _ord_t1357 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1357.tag == Token_make_KwOr().tag)); _wr; })) {
#line 1972 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1973 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 1974 "src/parser.tr"
        __auto_type right = Parser_parse_and_expr(self);
#line 1975 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("or", 2LL), left, right));
    }
#line 1976 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_and_expr(Parser* self) {
#line 1979 "src/parser.tr"
    Expr* left = Parser_parse_not_expr(self);
#line 1980 "src/parser.tr"
    while (({ __auto_type _ord_t1358 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1358.tag == Token_make_KwAnd().tag)); _wr; })) {
#line 1981 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1982 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 1983 "src/parser.tr"
        __auto_type right = Parser_parse_not_expr(self);
#line 1984 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("and", 3LL), left, right));
    }
#line 1985 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_not_expr(Parser* self) {
#line 1988 "src/parser.tr"
    __auto_type _t1359 = Parser_peek(self);
    if (_t1359.tag == Token_KwNot) {
#line 1990 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 1991 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("not", 3LL), Parser_parse_not_expr(self)));
    } else if (1) {
        __auto_type _ = _t1359;
#line 1993 "src/parser.tr"
        /* pass */
    }
#line 1994 "src/parser.tr"
    return Parser_parse_comparison(self);
}

__attribute__((hot)) Expr* Parser_parse_comparison(Parser* self) {
#line 1997 "src/parser.tr"
    Expr* left = Parser_parse_bitor_expr(self);
#line 1999 "src/parser.tr"
    if (({ __auto_type _ord_t1360 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1360.tag == Token_make_KwNot().tag)); _wr; })) {
#line 2000 "src/parser.tr"
        long long saved_pos = self->pos;
#line 2001 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2002 "src/parser.tr"
        if (({ __auto_type _ord_t1361 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1361.tag == Token_make_KwIn().tag)); _wr; })) {
#line 2003 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2004 "src/parser.tr"
            return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("not", 3LL), box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("in", 2LL), left, Parser_parse_bitor_expr(self)))));
        }
#line 2005 "src/parser.tr"
        self->pos = saved_pos;
    }
#line 2008 "src/parser.tr"
    List_ptr* operands = (void*)List_ptr_new();
#line 2009 "src/parser.tr"
    List_ptr_append(operands, left);
#line 2010 "src/parser.tr"
    List_TrStr* ops = (void*)List_TrStr_new();
#line 2011 "src/parser.tr"
    while (true) {
#line 2012 "src/parser.tr"
        TrStr op = Parser__peek_cmp_op(self);
#line 2013 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("", 0LL)))) {
#line 2013 "src/parser.tr"
            _tr_str_release(op);
            break;
        }
#line 2014 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2015 "src/parser.tr"
        List_TrStr_append(ops, op);
#line 2016 "src/parser.tr"
        List_ptr_append(operands, Parser_parse_bitor_expr(self));
#line 2017 "src/parser.tr"
        if ((_tr_str_eqv((op), (_tr_str_lit_len("is", 2LL))) || _tr_str_eqv((op), (_tr_str_lit_len("in", 2LL))))) {
#line 2017 "src/parser.tr"
            _tr_str_release(op);
            break;
        }
        _tr_str_release(op);
    }
#line 2018 "src/parser.tr"
    if ((ops->len == 0LL)) {
#line 2018 "src/parser.tr"
        Expr* _trret46 = left;
        List_TrStr_free(ops);
        List_ptr_free(operands);
        return _trret46;
    }
#line 2019 "src/parser.tr"
    Expr* result = ({ TrStr _ord_t1364 = (List_TrStr_get(ops, 0LL)); __auto_type _ord_t1365 = (((Expr*)List_ptr_get(operands, 0LL))); __auto_type _ord_t1366 = (((Expr*)List_ptr_get(operands, 1LL))); __auto_type _wr = (box_expr(Expr_ctor_EBinOp(_ord_t1364, _ord_t1365, _ord_t1366))); _tr_str_release(_ord_t1364); _wr; });
#line 2020 "src/parser.tr"
    long long ci = 1LL;
#line 2021 "src/parser.tr"
    while ((ci < ops->len)) {
#line 2022 "src/parser.tr"
        Expr* cmp = ({ TrStr _ord_t1367 = (List_TrStr_get(ops, ci)); __auto_type _ord_t1368 = (((Expr*)List_ptr_get(operands, ci))); __auto_type _ord_t1369 = (((Expr*)List_ptr_get(operands, (ci + 1LL)))); __auto_type _wr = (box_expr(Expr_ctor_EBinOp(_ord_t1367, _ord_t1368, _ord_t1369))); _tr_str_release(_ord_t1367); _wr; });
#line 2023 "src/parser.tr"
        result = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("and", 3LL), result, cmp));
#line 2024 "src/parser.tr"
        ci = (ci + 1LL);
    }
#line 2025 "src/parser.tr"
    Expr* _trret47 = result;
    List_TrStr_free(ops);
    List_ptr_free(operands);
    return _trret47;
}

__attribute__((hot)) TrStr Parser__peek_cmp_op(Parser* self) {
#line 2028 "src/parser.tr"
    __auto_type _t1370 = Parser_peek(self);
    if (_t1370.tag == Token_EqEq) {
        return _tr_str_lit_len("==", 2LL);
    } else if (_t1370.tag == Token_NotEq) {
        return _tr_str_lit_len("!=", 2LL);
    } else if (_t1370.tag == Token_Lt) {
        return _tr_str_lit_len("<", 1LL);
    } else if (_t1370.tag == Token_Gt) {
        return _tr_str_lit_len(">", 1LL);
    } else if (_t1370.tag == Token_LtEq) {
        return _tr_str_lit_len("<=", 2LL);
    } else if (_t1370.tag == Token_GtEq) {
        return _tr_str_lit_len(">=", 2LL);
    } else if (_t1370.tag == Token_KwIs) {
        return _tr_str_lit_len("is", 2LL);
    } else if (_t1370.tag == Token_KwIn) {
        return _tr_str_lit_len("in", 2LL);
    } else if (1) {
        __auto_type _ = _t1370;
        return _tr_str_lit_len("", 0LL);
    }
}

__attribute__((hot)) Expr* Parser_parse_bitor_expr(Parser* self) {
#line 2040 "src/parser.tr"
    Expr* left = Parser_parse_bitxor_expr(self);
#line 2041 "src/parser.tr"
    while (({ __auto_type _ord_t1371 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1371.tag == Token_make_Pipe().tag)); _wr; })) {
#line 2042 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2043 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("|", 1LL), left, Parser_parse_bitxor_expr(self)));
    }
#line 2044 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_bitxor_expr(Parser* self) {
#line 2047 "src/parser.tr"
    Expr* left = Parser_parse_bitand_expr(self);
#line 2048 "src/parser.tr"
    while (({ __auto_type _ord_t1372 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1372.tag == Token_make_Caret().tag)); _wr; })) {
#line 2049 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2050 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("^", 1LL), left, Parser_parse_bitand_expr(self)));
    }
#line 2051 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_bitand_expr(Parser* self) {
#line 2054 "src/parser.tr"
    Expr* left = Parser_parse_shift_expr(self);
#line 2055 "src/parser.tr"
    while (({ __auto_type _ord_t1373 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1373.tag == Token_make_Amp().tag)); _wr; })) {
#line 2056 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2057 "src/parser.tr"
        left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("&", 1LL), left, Parser_parse_shift_expr(self)));
    }
#line 2058 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_shift_expr(Parser* self) {
#line 2061 "src/parser.tr"
    Expr* left = Parser_parse_additive(self);
#line 2062 "src/parser.tr"
    while (true) {
#line 2063 "src/parser.tr"
        __auto_type _t1374 = Parser_peek(self);
        if (_t1374.tag == Token_LtLt) {
#line 2065 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2066 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("<<", 2LL), left, Parser_parse_additive(self)));
        } else if (_t1374.tag == Token_GtGt) {
#line 2068 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2069 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len(">>", 2LL), left, Parser_parse_additive(self)));
        } else if (1) {
            __auto_type _ = _t1374;
            break;
        }
    }
#line 2071 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_additive(Parser* self) {
#line 2074 "src/parser.tr"
    Expr* left = Parser_parse_multiplicative(self);
#line 2075 "src/parser.tr"
    while (true) {
#line 2076 "src/parser.tr"
        __auto_type _t1375 = Parser_peek(self);
        if (_t1375.tag == Token_Plus) {
#line 2078 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2079 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 2080 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("+", 1LL), left, Parser_parse_multiplicative(self)));
        } else if (_t1375.tag == Token_Minus) {
#line 2082 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2083 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 2084 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("-", 1LL), left, Parser_parse_multiplicative(self)));
        } else if (1) {
            __auto_type _ = _t1375;
            break;
        }
    }
#line 2086 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_multiplicative(Parser* self) {
#line 2089 "src/parser.tr"
    Expr* left = Parser_parse_unary(self);
#line 2090 "src/parser.tr"
    while (true) {
#line 2091 "src/parser.tr"
        __auto_type _t1376 = Parser_peek(self);
        if (_t1376.tag == Token_Star) {
#line 2093 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2094 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("*", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1376.tag == Token_Slash) {
#line 2096 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2097 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("/", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1376.tag == Token_Percent) {
#line 2099 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2100 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("%", 1LL), left, Parser_parse_unary(self)));
        } else if (_t1376.tag == Token_FloorDiv) {
#line 2102 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2103 "src/parser.tr"
            left = box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("//", 2LL), left, Parser_parse_unary(self)));
        } else if (1) {
            __auto_type _ = _t1376;
            break;
        }
    }
#line 2105 "src/parser.tr"
    return left;
}

__attribute__((hot)) Expr* Parser_parse_power(Parser* self) {
#line 2108 "src/parser.tr"
    Expr* base = Parser_parse_postfix(self);
#line 2109 "src/parser.tr"
    if (({ __auto_type _ord_t1377 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1377.tag == Token_make_StarStar().tag)); _wr; })) {
#line 2110 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2112 "src/parser.tr"
        Expr* exp = Parser_parse_unary(self);
#line 2113 "src/parser.tr"
        return box_expr(Expr_ctor_EBinOp(_tr_str_lit_len("**", 2LL), base, exp));
    }
#line 2114 "src/parser.tr"
    return base;
}

__attribute__((hot)) Expr* Parser_parse_unary(Parser* self) {
#line 2117 "src/parser.tr"
    __auto_type _t1378 = Parser_peek(self);
    if (_t1378.tag == Token_Minus) {
#line 2119 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2120 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("-", 1LL), Parser_parse_unary(self)));
    } else if (_t1378.tag == Token_Tilde) {
#line 2122 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2123 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("~", 1LL), Parser_parse_unary(self)));
    } else if (_t1378.tag == Token_Amp) {
#line 2125 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2126 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("&", 1LL), Parser_parse_unary(self)));
    } else if (_t1378.tag == Token_Star) {
#line 2128 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2129 "src/parser.tr"
        return box_expr(Expr_ctor_EUnaryOp(_tr_str_lit_len("*", 1LL), Parser_parse_unary(self)));
    } else if (1) {
        __auto_type _ = _t1378;
#line 2131 "src/parser.tr"
        /* pass */
    }
#line 2132 "src/parser.tr"
    return Parser_parse_power(self);
}

__attribute__((hot)) Expr* Parser_parse_postfix(Parser* self) {
#line 2135 "src/parser.tr"
    Expr* e = Parser_parse_primary(self);
#line 2136 "src/parser.tr"
    while (true) {
#line 2137 "src/parser.tr"
        __auto_type _t1379 = Parser_peek(self);
        if (_t1379.tag == Token_Dot) {
#line 2139 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2140 "src/parser.tr"
            TrStr attr = Parser_consume_method_ident(self);
#line 2141 "src/parser.tr"
            if (_tr_str_eqv((attr), (_tr_str_lit_len("", 0LL)))) {
#line 2142 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a field or method name after '.'", 41LL), _tr_str_lit_len("write the member name right after the dot, e.g. 'value.len' or 'value.method()'.", 80LL));
            }
#line 2143 "src/parser.tr"
            __auto_type _t1380 = Parser_peek(self);
            if (_t1380.tag == Token_LParen) {
#line 2145 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2146 "src/parser.tr"
                e = ({ List_ptr* _act_t1382 = (Parser_parse_arg_list(self)); __auto_type _wr = (box_expr(Expr_ctor_EMethodCall(e, attr, _act_t1382))); _tr_drop_val((void*)_act_t1382, ({ static const _TrDropDesc _tdd_t1383 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1383; })); _wr; });
            } else if (1) {
                __auto_type _ = _t1380;
#line 2148 "src/parser.tr"
                e = box_expr(Expr_ctor_EPropAccess(e, attr));
            }
            _tr_str_release(attr);
        } else if (_t1379.tag == Token_LParen) {
#line 2150 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2155 "src/parser.tr"
            __auto_type _t1384 = _TR_PTR_DEREF(e);
            if (_t1384.tag == Expr_EIdent) {
                __auto_type _pf_nm = _t1384.data.EIdent.name;
#line 2157 "src/parser.tr"
                if (_tr_dict_contains(self->import_aliases, _tr_strz(_pf_nm))) {
#line 2158 "src/parser.tr"
                    e = ({ TrStr _at_t1385 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->import_aliases, _tr_strz(_pf_nm))))); __auto_type _wr = (box_expr(Expr_ctor_EIdent(_at_t1385))); _tr_str_release(_at_t1385); _wr; });
                }
            } else if (1) {
                __auto_type _ = _t1384;
#line 2160 "src/parser.tr"
                /* pass */
            }
#line 2161 "src/parser.tr"
            e = ({ List_ptr* _act_t1387 = (Parser_parse_arg_list(self)); __auto_type _wr = (box_expr(Expr_ctor_ECall(e, _act_t1387))); _tr_drop_val((void*)_act_t1387, ({ static const _TrDropDesc _tdd_t1388 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1388; })); _wr; });
        } else if (_t1379.tag == Token_LBracket) {
#line 2163 "src/parser.tr"
            long long ix_oln = Parser_cur_line(self);
#line 2164 "src/parser.tr"
            long long ix_ocol = Parser_cur_col(self);
#line 2165 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2170 "src/parser.tr"
            Expr* idx = ((Expr*)(0LL));
#line 2171 "src/parser.tr"
            if (({ __auto_type _ord_t1389 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1389.tag == Token_make_KwDef().tag)); _wr; })) {
#line 2172 "src/parser.tr"
                idx = box_expr(Expr_ctor_ETypeArg(box_asttype(Parser_parse_type(self))));
            } else {
#line 2174 "src/parser.tr"
                idx = Parser_parse_expr(self);
            }
#line 2184 "src/parser.tr"
            List_ptr* _ti_extra = (void*)List_ptr_new();
#line 2185 "src/parser.tr"
            while (({ __auto_type _ord_t1391 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1391.tag == Token_make_Comma().tag)); _wr; })) {
#line 2186 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2187 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
#line 2188 "src/parser.tr"
                if (({ __auto_type _ord_t1392 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1392.tag == Token_make_KwDef().tag)); _wr; })) {
#line 2189 "src/parser.tr"
                    List_ptr_append(_ti_extra, box_expr(Expr_ctor_ETypeArg(box_asttype(Parser_parse_type(self)))));
                } else {
#line 2191 "src/parser.tr"
                    List_ptr_append(_ti_extra, Parser_parse_expr(self));
                }
            }
#line 2192 "src/parser.tr"
            Parser_expect_rbracket(self, ix_oln, ix_ocol, _tr_str_lit_len("this index", 10LL));
#line 2193 "src/parser.tr"
            if ((_ti_extra->len > 0LL)) {
#line 2194 "src/parser.tr"
                List_ptr* _ti_all = (void*)List_ptr_new();
#line 2195 "src/parser.tr"
                List_ptr_append(_ti_all, idx);
#line 2196 "src/parser.tr"
                long long _tj = 0LL;
#line 2197 "src/parser.tr"
                while ((_tj < _ti_extra->len)) {
#line 2198 "src/parser.tr"
                    List_ptr_append(_ti_all, ((Expr*)List_ptr_get(_ti_extra, _tj)));
#line 2199 "src/parser.tr"
                    _tj = (_tj + 1LL);
                }
#line 2200 "src/parser.tr"
                idx = box_expr(Expr_ctor_ETuple(_ti_all));
                List_ptr_free(_ti_all);
            }
#line 2201 "src/parser.tr"
            e = box_expr(Expr_ctor_EIndex(e, idx));
            List_ptr_free(_ti_extra);
        } else if (_t1379.tag == Token_Question) {
#line 2203 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2204 "src/parser.tr"
            e = box_expr(Expr_ctor_ETryExpr(e));
        } else if (_t1379.tag == Token_KwAs) {
#line 2206 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2207 "src/parser.tr"
            e = box_expr(Expr_ctor_ECast(e, box_asttype(Parser_parse_type(self))));
        } else if (1) {
            __auto_type _ = _t1379;
            break;
        }
    }
#line 2209 "src/parser.tr"
    return e;
}

__attribute__((hot)) void Parser_emit_diag_at(Parser* self, long long ln, long long col, TrStr msg, TrStr hint) {
#line 2215 "src/parser.tr"
    ({ __auto_type _ord_t1394 = (({ TrStr _tr_cl = (c_red(_tr_str_lit_len("error", 5LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1394); TrStr _tr_cr = (c_bold(msg)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
#line 2216 "src/parser.tr"
    TrStr loc = _tr_str_lit_len("", 0LL);
#line 2217 "src/parser.tr"
    if ((_tr_str_lenv((self->current_file)) > 0LL)) {
#line 2218 "src/parser.tr"
        TrStr _strtmp_t1395 = _tr_str_retain(self->current_file);
        _tr_str_release(loc);
        loc = _strtmp_t1395;
    }
#line 2219 "src/parser.tr"
    TrStr head = ({ TrStr _tr_cl = (_tr_strx_concatv((loc), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; });
#line 2220 "src/parser.tr"
    if ((col > 0LL)) {
#line 2221 "src/parser.tr"
        ({ TrStr _ap_t1396 = (_tr_str_lit_len(":", 1LL)); TrStr _ap_t1397 = (_tr_str_wrap(_tr_int_to_str((long long)(col)))); _tr_str_append(&head, _ap_t1396); _tr_str_append(&head, _ap_t1397); _tr_str_release(_ap_t1397); });
    }
#line 2222 "src/parser.tr"
    ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_cyan(_tr_str_lit_len("-->", 3LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" ", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (head)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 2223 "src/parser.tr"
    if (((_tr_str_lenv((self->src_text)) > 0LL) && (ln > 0LL))) {
#line 2224 "src/parser.tr"
        TrStr srcline = ({ TrStr _apt_t1398 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1398, ln)); _tr_str_release(_apt_t1398); _wr; });
#line 2225 "src/parser.tr"
        long long full_col2 = col;
#line 2226 "src/parser.tr"
        long long col2 = _clip_col(srcline, full_col2);
#line 2227 "src/parser.tr"
        TrStr _strtmp_t1399 = _clip_line(srcline, full_col2);
        _tr_str_release(srcline);
        srcline = _strtmp_t1399;
#line 2228 "src/parser.tr"
        if ((_tr_str_lenv((srcline)) > 0LL)) {
#line 2229 "src/parser.tr"
            TrStr gnum = ({ TrStr _tr_cl = (({ TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ln)))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("   ", 3LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" | ", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 2230 "src/parser.tr"
            TrStr gbar = ({ TrStr _tr_cl = (_spaces((_tr_str_lenv((gnum)) - 2LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("| ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 2231 "src/parser.tr"
            ({ ({ TrStr _ps = ({ TrStr _tr_cl = (c_dim(gnum)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (srcline)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 2232 "src/parser.tr"
            if ((col > 0LL)) {
#line 2233 "src/parser.tr"
                ({ __auto_type _ord_t1400 = (c_dim(gbar)); __auto_type _ord_t1401 = (({ TrStr _tr_cl = (_ord_t1400); TrStr _tr_cr = (_spaces((col2 - 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); ({ ({ TrStr _ps = ({ TrStr _tr_cl = (_ord_t1401); TrStr _tr_cr = (c_red(_tr_str_lit_len("^", 1LL))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); }); });
            }
            _tr_str_release(gnum);
            _tr_str_release(gbar);
        }
        _tr_str_release(srcline);
    }
#line 2234 "src/parser.tr"
    if ((_tr_str_lenv((hint)) > 0LL)) {
#line 2235 "src/parser.tr"
        ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cr = (c_green(_tr_str_lit_len("= help", 6LL))); TrStr _tr_cres = _tr_strx_concatv((_tr_str_lit_len("  ", 2LL)), _tr_cr); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": ", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (hint)); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
    }
#line 2236 "src/parser.tr"
    self->error_count = (self->error_count + 1LL);
    _tr_str_release(loc);
    _tr_str_release(head);
}

__attribute__((hot)) void Parser_expect_rparen(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2243 "src/parser.tr"
    __auto_type _t1402 = Parser_peek(self);
    if (_t1402.tag == Token_RParen) {
#line 2245 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1402;
#line 2247 "src/parser.tr"
        ({ TrStr _at_t1403 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '(' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1403, _tr_str_lit_len("add the matching ')'.", 21LL)); _tr_str_release(_at_t1403); });
    }
}

__attribute__((hot)) void Parser_expect_rbracket(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2249 "src/parser.tr"
    __auto_type _t1404 = Parser_peek(self);
    if (_t1404.tag == Token_RBracket) {
#line 2251 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1404;
#line 2253 "src/parser.tr"
        ({ TrStr _at_t1405 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1405, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1405); });
    }
}

__attribute__((hot)) void Parser_expect_rbrace(Parser* self, long long oln, long long ocol, TrStr what) {
#line 2255 "src/parser.tr"
    __auto_type _t1406 = Parser_peek(self);
    if (_t1406.tag == Token_RBrace) {
#line 2257 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1406;
#line 2259 "src/parser.tr"
        ({ TrStr _at_t1407 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '{' — ", 17LL)), (what))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" is never closed", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, oln, ocol, _at_t1407, _tr_str_lit_len("add the matching '}'.", 21LL)); _tr_str_release(_at_t1407); });
    }
}

__attribute__((hot)) List_ptr* Parser_parse_arg_list(Parser* self) {
#line 2264 "src/parser.tr"
    long long oln = 0LL;
#line 2265 "src/parser.tr"
    long long ocol = 0LL;
#line 2266 "src/parser.tr"
    if ((self->pos > 0LL)) {
#line 2267 "src/parser.tr"
        oln = List_i64_get(self->lines, (self->pos - 1LL));
#line 2268 "src/parser.tr"
        ocol = List_i64_get(self->cols, (self->pos - 1LL));
    }
#line 2269 "src/parser.tr"
    List_ptr* el = (void*)List_ptr_new();
#line 2270 "src/parser.tr"
    bool going = true;
#line 2271 "src/parser.tr"
    while (going) {
#line 2272 "src/parser.tr"
        Parser_skip_newlines_and_indent(self);
#line 2273 "src/parser.tr"
        __auto_type _t1408 = Parser_peek(self);
        if ((_t1408.tag == Token_RParen || _t1408.tag == Token_Eof)) {
#line 2275 "src/parser.tr"
            going = false;
        } else if (1) {
            __auto_type _ = _t1408;
#line 2277 "src/parser.tr"
            /* pass */
        }
#line 2278 "src/parser.tr"
        if (going) {
#line 2279 "src/parser.tr"
            List_ptr_append(el, Parser_parse_expr(self));
#line 2280 "src/parser.tr"
            __auto_type _t1409 = Parser_peek(self);
            if (_t1409.tag == Token_Comma) {
#line 2282 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2283 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
            } else if (1) {
                __auto_type _ = _t1409;
#line 2285 "src/parser.tr"
                going = false;
            }
        }
    }
#line 2286 "src/parser.tr"
    Parser_expect_rparen(self, oln, ocol, _tr_str_lit_len("this call's argument list", 25LL));
#line 2287 "src/parser.tr"
    return el;
}

__attribute__((hot)) Expr* Parser_parse_primary(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2290 "src/parser.tr"
    __auto_type _t1410 = Parser_peek(self);
    if (_t1410.tag == Token_IntLit) {
        __auto_type v = _t1410.data.IntLit.val;
#line 2292 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2293 "src/parser.tr"
        return box_expr(Expr_ctor_ELitInt(v));
    } else if (_t1410.tag == Token_FloatLit) {
        __auto_type v = _t1410.data.FloatLit.val;
#line 2295 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2296 "src/parser.tr"
        return box_expr(Expr_ctor_ELitFloat(v));
    } else if (_t1410.tag == Token_StrLit) {
        __auto_type s = _t1410.data.StrLit.val;
__auto_type blen = _t1410.data.StrLit.blen;
#line 2298 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2299 "src/parser.tr"
        Expr* _trret48 = box_expr(Expr_ctor_ELitStr(s, blen));
        return _trret48;
    } else if (_t1410.tag == Token_TripleStrLit) {
        __auto_type s = _t1410.data.TripleStrLit.val;
__auto_type blen = _t1410.data.TripleStrLit.blen;
#line 2301 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2302 "src/parser.tr"
        Expr* _trret49 = box_expr(Expr_ctor_ELitStr(s, blen));
        return _trret49;
    } else if (_t1410.tag == Token_RawStrLit) {
        __auto_type s = _t1410.data.RawStrLit.val;
__auto_type blen = _t1410.data.RawStrLit.blen;
#line 2304 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2305 "src/parser.tr"
        Expr* _trret50 = box_expr(Expr_ctor_ERawStr(s, blen));
        return _trret50;
    } else if (_t1410.tag == Token_ByteStrLit) {
        __auto_type s = _t1410.data.ByteStrLit.val;
__auto_type blen = _t1410.data.ByteStrLit.blen;
#line 2307 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2308 "src/parser.tr"
        Expr* _trret51 = box_expr(Expr_ctor_ELitBytes(s, blen));
        return _trret51;
    } else if (_t1410.tag == Token_FStrLit) {
        __auto_type s = _t1410.data.FStrLit.val;
__auto_type blen = _t1410.data.FStrLit.blen;
#line 2310 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2311 "src/parser.tr"
        Expr* _trret52 = Parser_parse_fstring(self, s, blen);
        return _trret52;
    } else if (_t1410.tag == Token_CharLit) {
        __auto_type v = _t1410.data.CharLit.val;
#line 2313 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2314 "src/parser.tr"
        return box_expr(Expr_ctor_ELitChar(v));
    } else if (_t1410.tag == Token_BoolLit) {
        __auto_type v = _t1410.data.BoolLit.val;
#line 2316 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2317 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(v));
    } else if (_t1410.tag == Token_KwTrue) {
#line 2319 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2320 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(true));
    } else if (_t1410.tag == Token_KwFalse) {
#line 2322 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2323 "src/parser.tr"
        return box_expr(Expr_ctor_ELitBool(false));
    } else if (_t1410.tag == Token_KwNone) {
#line 2325 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2326 "src/parser.tr"
        return box_expr(Expr_make_ELitNone());
    } else if (_t1410.tag == Token_KwInt) {
#line 2328 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2329 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("int", 3LL)));
    } else if (_t1410.tag == Token_KwFloat) {
#line 2331 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2332 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("float", 5LL)));
    } else if (_t1410.tag == Token_KwBool) {
#line 2334 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2335 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("bool", 4LL)));
    } else if ((_t1410.tag == Token_KwStr || _t1410.tag == Token_KwString)) {
#line 2337 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2338 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("str", 3LL)));
    } else if (_t1410.tag == Token_KwChar) {
#line 2340 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2341 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("char", 4LL)));
    } else if (_t1410.tag == Token_KwVoid) {
#line 2343 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2344 "src/parser.tr"
        return box_expr(Expr_ctor_EIdent(_tr_str_lit_len("void", 4LL)));
    } else if (_t1410.tag == Token_KwSuper) {
#line 2346 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2347 "src/parser.tr"
        TrStr super_base = _tr_str_lit_len("", 0LL);
#line 2348 "src/parser.tr"
        if (({ __auto_type _ord_t1411 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1411.tag == Token_make_LParen().tag)); _wr; })) {
#line 2349 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2350 "src/parser.tr"
            TrStr _strtmp_t1412 = Parser_consume_ident(self);
            _tr_str_release(super_base);
            super_base = _strtmp_t1412;
#line 2351 "src/parser.tr"
            if (({ __auto_type _ord_t1413 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1413.tag == Token_make_RParen().tag)); _wr; })) {
#line 2352 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
#line 2353 "src/parser.tr"
            if (({ __auto_type _ord_t1414 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1414.tag == Token_make_Dot().tag)); _wr; })) {
#line 2354 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2355 "src/parser.tr"
                TrStr super_method = Parser_consume_ident(self);
#line 2356 "src/parser.tr"
                if (({ __auto_type _ord_t1415 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1415.tag == Token_make_LParen().tag)); _wr; })) {
#line 2357 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2358 "src/parser.tr"
                    List_ptr* super_args = Parser_parse_arg_list(self);
#line 2359 "src/parser.tr"
                    Expr* _trret53 = box_expr(Expr_ctor_ESuperMethodCall(super_base, super_method, super_args));
                    _tr_str_release(super_base);
                    _tr_str_release(super_method);
                    List_ptr_free(super_args);
                    return _trret53;
                } else {
#line 2361 "src/parser.tr"
                    Expr* _trret54 = box_expr(Expr_ctor_ESuperPropAccess(super_base, super_method));
                    _tr_str_release(super_base);
                    _tr_str_release(super_method);
                    return _trret54;
                }
                _tr_str_release(super_method);
            }
        }
#line 2362 "src/parser.tr"
        if (({ __auto_type _ord_t1417 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1417.tag == Token_make_Dot().tag)); _wr; })) {
#line 2363 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2364 "src/parser.tr"
            TrStr super_next = Parser_consume_ident(self);
#line 2365 "src/parser.tr"
            if (({ __auto_type _ord_t1418 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1418.tag == Token_make_Dot().tag)); _wr; })) {
#line 2366 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2367 "src/parser.tr"
                TrStr _strtmp_t1419 = _tr_str_retain(super_next);
                _tr_str_release(super_base);
                super_base = _strtmp_t1419;
#line 2368 "src/parser.tr"
                TrStr super_method2 = Parser_consume_ident(self);
#line 2369 "src/parser.tr"
                if (({ __auto_type _ord_t1420 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1420.tag == Token_make_LParen().tag)); _wr; })) {
#line 2370 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2371 "src/parser.tr"
                    List_ptr* super_args2 = Parser_parse_arg_list(self);
#line 2372 "src/parser.tr"
                    Expr* _trret55 = box_expr(Expr_ctor_ESuperMethodCall(super_base, super_method2, super_args2));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    _tr_str_release(super_method2);
                    List_ptr_free(super_args2);
                    return _trret55;
                } else {
#line 2374 "src/parser.tr"
                    Expr* _trret56 = box_expr(Expr_ctor_ESuperPropAccess(super_base, super_method2));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    _tr_str_release(super_method2);
                    return _trret56;
                }
                _tr_str_release(super_method2);
            } else {
#line 2376 "src/parser.tr"
                if (({ __auto_type _ord_t1422 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1422.tag == Token_make_LParen().tag)); _wr; })) {
#line 2377 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2378 "src/parser.tr"
                    List_ptr* super_args3 = Parser_parse_arg_list(self);
#line 2379 "src/parser.tr"
                    Expr* _trret57 = box_expr(Expr_ctor_ESuperMethodCall(_tr_str_lit_len("", 0LL), super_next, super_args3));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    List_ptr_free(super_args3);
                    return _trret57;
                } else {
#line 2381 "src/parser.tr"
                    Expr* _trret58 = box_expr(Expr_ctor_ESuperPropAccess(_tr_str_lit_len("", 0LL), super_next));
                    _tr_str_release(super_base);
                    _tr_str_release(super_next);
                    return _trret58;
                }
            }
            _tr_str_release(super_next);
        }
#line 2382 "src/parser.tr"
        Expr* _trret59 = box_expr(Expr_ctor_EIdent(_tr_str_lit_len("super", 5LL)));
        _tr_str_release(super_base);
        return _trret59;
    } else if (_t1410.tag == Token_Ident) {
        __auto_type name = _t1410.data.Ident.name;
#line 2384 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2387 "src/parser.tr"
        if (({ __auto_type _ord_t1424 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1424.tag == Token_make_Bang().tag)); _wr; })) {
#line 2388 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2389 "src/parser.tr"
            if (({ __auto_type _ord_t1425 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1425.tag == Token_make_LParen().tag)); _wr; })) {
#line 2390 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2391 "src/parser.tr"
                List_ptr* mac_args = Parser_parse_arg_list(self);
#line 2392 "src/parser.tr"
                Expr* _trret60 = box_expr(Expr_ctor_EMacroCall(name, mac_args));
                List_ptr_free(mac_args);
                return _trret60;
            }
        }
#line 2393 "src/parser.tr"
        Expr* _trret61 = box_expr(Expr_ctor_EIdent(name));
        return _trret61;
    } else if (_t1410.tag == Token_KwSizeOf) {
#line 2395 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2396 "src/parser.tr"
        __auto_type _t1427 = Parser_peek(self);
        if (_t1427.tag == Token_LParen) {
#line 2398 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1427;
#line 2400 "src/parser.tr"
            /* pass */
        }
#line 2401 "src/parser.tr"
        AstType** ty = box_asttype(Parser_parse_type(self));
#line 2402 "src/parser.tr"
        __auto_type _t1428 = Parser_peek(self);
        if (_t1428.tag == Token_RParen) {
#line 2404 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1428;
#line 2406 "src/parser.tr"
            /* pass */
        }
#line 2407 "src/parser.tr"
        return box_expr(Expr_ctor_ESizeOf(ty));
    } else if (_t1410.tag == Token_LParen) {
#line 2409 "src/parser.tr"
        long long p_oln = Parser_cur_line(self);
#line 2410 "src/parser.tr"
        long long p_ocol = Parser_cur_col(self);
#line 2411 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2412 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2413 "src/parser.tr"
        if (({ __auto_type _ord_t1429 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1429.tag == Token_make_RParen().tag)); _wr; })) {
#line 2414 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2415 "src/parser.tr"
            return ({ List_ptr* _act_t1431 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_ETuple(_act_t1431))); _tr_drop_val((void*)_act_t1431, ({ static const _TrDropDesc _tdd_t1432 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1432; })); _wr; });
        }
#line 2416 "src/parser.tr"
        Expr* e = Parser_parse_expr(self);
#line 2417 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2418 "src/parser.tr"
        if (({ __auto_type _ord_t1433 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1433.tag == Token_make_Comma().tag)); _wr; })) {
#line 2419 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2420 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2421 "src/parser.tr"
            List_ptr* items = (void*)List_ptr_new();
#line 2422 "src/parser.tr"
            List_ptr_append(items, e);
#line 2423 "src/parser.tr"
            while ((({ __auto_type _ord_t1435 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1435.tag != Token_make_RParen().tag)); _wr; }) && ({ __auto_type _ord_t1436 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1436.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2424 "src/parser.tr"
                List_ptr_append(items, Parser_parse_expr(self));
#line 2425 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2426 "src/parser.tr"
                if (({ __auto_type _ord_t1437 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1437.tag == Token_make_Comma().tag)); _wr; })) {
#line 2427 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2428 "src/parser.tr"
                    Parser_skip_newlines(self);
                } else {
#line 2430 "src/parser.tr"
                    break;
                }
            }
#line 2431 "src/parser.tr"
            Parser_expect_rparen(self, p_oln, p_ocol, _tr_str_lit_len("this tuple", 10LL));
#line 2432 "src/parser.tr"
            { Expr* _pr_ret_t1438 = (box_expr(Expr_ctor_ETuple(items))); _tr_drop_val((void*)(items), ({ static const _TrDropDesc _tdd_t1434 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1434; })); return _pr_ret_t1438; }
        } else {
#line 2434 "src/parser.tr"
            Parser_expect_rparen(self, p_oln, p_ocol, _tr_str_lit_len("this parenthesized expression", 29LL));
#line 2435 "src/parser.tr"
            return e;
        }
    } else if (_t1410.tag == Token_LBracket) {
#line 2437 "src/parser.tr"
        long long lb_oln = Parser_cur_line(self);
#line 2438 "src/parser.tr"
        long long lb_ocol = Parser_cur_col(self);
#line 2439 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2440 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2441 "src/parser.tr"
        if (({ __auto_type _ord_t1439 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1439.tag == Token_make_RBracket().tag)); _wr; })) {
#line 2442 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2443 "src/parser.tr"
            return ({ List_ptr* _act_t1441 = ((void*)List_ptr_new()); __auto_type _wr = (box_expr(Expr_ctor_EList(_act_t1441))); _tr_drop_val((void*)_act_t1441, ({ static const _TrDropDesc _tdd_t1442 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1442; })); _wr; });
        }
#line 2444 "src/parser.tr"
        Expr* first = Parser_parse_or_expr(self);
#line 2445 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2446 "src/parser.tr"
        if (({ __auto_type _ord_t1443 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1443.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2447 "src/parser.tr"
            List_ptr* generators = (void*)List_ptr_new();
#line 2448 "src/parser.tr"
            while (({ __auto_type _ord_t1445 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1445.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2449 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2450 "src/parser.tr"
                TrStr target = Parser_consume_ident(self);
#line 2451 "src/parser.tr"
                __auto_type _t1446 = Parser_peek(self);
                if (_t1446.tag == Token_KwIn) {
#line 2453 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else if (1) {
                    __auto_type _ = _t1446;
#line 2455 "src/parser.tr"
                    /* pass */
                }
#line 2456 "src/parser.tr"
                Expr* iter = Parser_parse_or_expr(self);
#line 2457 "src/parser.tr"
                List_ptr* ifs = (void*)List_ptr_new();
#line 2458 "src/parser.tr"
                while (({ __auto_type _ord_t1448 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1448.tag == Token_make_KwIf().tag)); _wr; })) {
#line 2459 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2460 "src/parser.tr"
                    List_ptr_append(ifs, Parser_parse_or_expr(self));
                }
#line 2461 "src/parser.tr"
                Comprehension* c = Comprehension_init(target, iter);
#line 2462 "src/parser.tr"
                { void* _cfn_t1450 = (void*)(((List_ptr*)_tr_coll_retain(ifs))); void* _cfo_t1450 = (void*)(c->ifs); c->ifs = (List_ptr*)_cfn_t1450; _tr_ar_coll(_cfo_t1450, ({ static const _TrDropDesc _tdd_t1449 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1449; })); }
#line 2463 "src/parser.tr"
                { /* unsafe block */
#line 2464 "src/parser.tr"
                    Comprehension** c_ptr = ((Comprehension**)_tr_c_calloc((size_t)(1LL), sizeof(Comprehension*)));
#line 2465 "src/parser.tr"
                    (_TR_PTR_DEREF(c_ptr) = c);
#line 2466 "src/parser.tr"
                    List_ptr_append(generators, c_ptr);
                }
                _tr_str_release(target);
                List_ptr_free(ifs);
            }
#line 2467 "src/parser.tr"
            Parser_expect_rbracket(self, lb_oln, lb_ocol, _tr_str_lit_len("this list comprehension", 23LL));
#line 2468 "src/parser.tr"
            { Expr* _pr_ret_t1451 = (box_expr(Expr_ctor_EListComp(first, generators))); _tr_drop_val((void*)(generators), ({ static const _TrDropDesc _tdd_t1444 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1444; })); return _pr_ret_t1451; }
        }
#line 2469 "src/parser.tr"
        List_ptr* items = (void*)List_ptr_new();
#line 2470 "src/parser.tr"
        List_ptr_append(items, first);
#line 2471 "src/parser.tr"
        if (({ __auto_type _ord_t1453 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1453.tag == Token_make_Comma().tag)); _wr; })) {
#line 2472 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2473 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2474 "src/parser.tr"
            while ((({ __auto_type _ord_t1454 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1454.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1455 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1455.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2475 "src/parser.tr"
                List_ptr_append(items, Parser_parse_expr(self));
#line 2476 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2477 "src/parser.tr"
                if (({ __auto_type _ord_t1456 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1456.tag == Token_make_Comma().tag)); _wr; })) {
#line 2478 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 2479 "src/parser.tr"
                    Parser_skip_newlines(self);
                } else {
#line 2481 "src/parser.tr"
                    break;
                }
            }
        }
#line 2482 "src/parser.tr"
        Parser_expect_rbracket(self, lb_oln, lb_ocol, _tr_str_lit_len("this list", 9LL));
#line 2483 "src/parser.tr"
        { Expr* _pr_ret_t1457 = (box_expr(Expr_ctor_EList(items))); _tr_drop_val((void*)(items), ({ static const _TrDropDesc _tdd_t1452 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1452; })); return _pr_ret_t1457; }
    } else if (_t1410.tag == Token_LBrace) {
#line 2485 "src/parser.tr"
        long long br_oln = Parser_cur_line(self);
#line 2486 "src/parser.tr"
        long long br_ocol = Parser_cur_col(self);
#line 2487 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2488 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2489 "src/parser.tr"
        List_ptr* keys = (void*)List_ptr_new();
#line 2490 "src/parser.tr"
        List_ptr* vals = (void*)List_ptr_new();
#line 2491 "src/parser.tr"
        List_ptr* set_items = (void*)List_ptr_new();
#line 2492 "src/parser.tr"
        bool is_set = false;
#line 2493 "src/parser.tr"
        if (({ __auto_type _ord_t1461 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1461.tag != Token_make_RBrace().tag)); _wr; })) {
#line 2494 "src/parser.tr"
            Expr* first = Parser_parse_expr(self);
#line 2495 "src/parser.tr"
            Parser_skip_newlines(self);
#line 2496 "src/parser.tr"
            if (({ __auto_type _ord_t1462 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1462.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2497 "src/parser.tr"
                List_ptr* sgens = Parser_parse_comp_generators(self);
#line 2498 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2499 "src/parser.tr"
                Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this set comprehension", 22LL));
#line 2500 "src/parser.tr"
                return Parser_desugar_collection_comp(self, first, (Expr*)(0LL), sgens);
            }
#line 2501 "src/parser.tr"
            if (({ __auto_type _ord_t1464 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1464.tag == Token_make_Colon().tag)); _wr; })) {
#line 2502 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2503 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2504 "src/parser.tr"
                Expr* value = Parser_parse_expr(self);
#line 2505 "src/parser.tr"
                if (({ __auto_type _ord_t1465 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1465.tag == Token_make_KwFor().tag)); _wr; })) {
#line 2506 "src/parser.tr"
                    List_ptr* dgens = Parser_parse_comp_generators(self);
#line 2507 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2508 "src/parser.tr"
                    Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this dict comprehension", 23LL));
#line 2509 "src/parser.tr"
                    return Parser_desugar_collection_comp(self, first, value, dgens);
                }
#line 2510 "src/parser.tr"
                List_ptr_append(keys, first);
#line 2511 "src/parser.tr"
                List_ptr_append(vals, value);
#line 2512 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2513 "src/parser.tr"
                if (({ __auto_type _ord_t1467 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1467.tag == Token_make_Comma().tag)); _wr; })) {
#line 2514 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 2515 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2516 "src/parser.tr"
                while ((({ __auto_type _ord_t1468 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1468.tag != Token_make_RBrace().tag)); _wr; }) && ({ __auto_type _ord_t1469 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1469.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2517 "src/parser.tr"
                    Expr* key = Parser_parse_expr(self);
#line 2518 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2519 "src/parser.tr"
                    __auto_type _t1470 = Parser_peek(self);
                    if (_t1470.tag == Token_Colon) {
#line 2521 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if (1) {
                        __auto_type _ = _t1470;
#line 2523 "src/parser.tr"
                        /* pass */
                    }
#line 2524 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2525 "src/parser.tr"
                    Expr* v = Parser_parse_expr(self);
#line 2526 "src/parser.tr"
                    List_ptr_append(keys, key);
#line 2527 "src/parser.tr"
                    List_ptr_append(vals, v);
#line 2528 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2529 "src/parser.tr"
                    if (({ __auto_type _ord_t1471 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1471.tag == Token_make_Comma().tag)); _wr; })) {
#line 2530 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 2532 "src/parser.tr"
                        break;
                    }
#line 2533 "src/parser.tr"
                    Parser_skip_newlines(self);
                }
            } else {
#line 2535 "src/parser.tr"
                is_set = true;
#line 2536 "src/parser.tr"
                List_ptr_append(set_items, first);
#line 2537 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2538 "src/parser.tr"
                if (({ __auto_type _ord_t1472 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1472.tag == Token_make_Comma().tag)); _wr; })) {
#line 2539 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                }
#line 2540 "src/parser.tr"
                Parser_skip_newlines(self);
#line 2541 "src/parser.tr"
                while ((({ __auto_type _ord_t1473 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1473.tag != Token_make_RBrace().tag)); _wr; }) && ({ __auto_type _ord_t1474 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1474.tag != Token_make_Eof().tag)); _wr; }))) {
#line 2542 "src/parser.tr"
                    List_ptr_append(set_items, Parser_parse_expr(self));
#line 2543 "src/parser.tr"
                    Parser_skip_newlines(self);
#line 2544 "src/parser.tr"
                    if (({ __auto_type _ord_t1475 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1475.tag == Token_make_Comma().tag)); _wr; })) {
#line 2545 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else {
#line 2547 "src/parser.tr"
                        break;
                    }
#line 2548 "src/parser.tr"
                    Parser_skip_newlines(self);
                }
            }
        }
#line 2549 "src/parser.tr"
        Parser_skip_newlines(self);
#line 2550 "src/parser.tr"
        Parser_expect_rbrace(self, br_oln, br_ocol, _tr_str_lit_len("this dict/set literal", 21LL));
#line 2551 "src/parser.tr"
        if (is_set) {
#line 2552 "src/parser.tr"
            { Expr* _pr_ret_t1476 = (box_expr(Expr_ctor_ESet(set_items))); _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1460 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1460; })); _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1459 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1459; })); _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1458 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1458; })); return _pr_ret_t1476; }
        } else {
#line 2554 "src/parser.tr"
            { Expr* _pr_ret_t1477 = (box_expr(Expr_ctor_EDict(keys, vals))); _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1460 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1460; })); _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1459 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1459; })); _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1458 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1458; })); return _pr_ret_t1477; }
        }
        _tr_drop_val((void*)(set_items), ({ static const _TrDropDesc _tdd_t1460 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1460; }));
        _tr_drop_val((void*)(vals), ({ static const _TrDropDesc _tdd_t1459 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1459; }));
        _tr_drop_val((void*)(keys), ({ static const _TrDropDesc _tdd_t1458 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1458; }));
    } else if (_t1410.tag == Token_KwTry) {
#line 2556 "src/parser.tr"
        Stmt* st = Parser_parse_try_stmt(self);
#line 2557 "src/parser.tr"
        __auto_type _t1478 = _TR_PTR_DEREF(st);
        if (_t1478.tag == Stmt_STry) {
            __auto_type try_body = _t1478.data.STry.try_body;
__auto_type catches = _t1478.data.STry.catches;
__auto_type finally_b = _t1478.data.STry.finally_b;
#line 2559 "src/parser.tr"
            Expr* _trret62 = box_expr(Expr_ctor_ETry(try_body, catches, finally_b));
            return _trret62;
        } else if (1) {
            __auto_type _ = _t1478;
#line 2561 "src/parser.tr"
            /* pass */
        }
    } else if (_t1410.tag == Token_KwAwait) {
#line 2563 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2564 "src/parser.tr"
        return box_expr(Expr_ctor_EAwait(Parser_parse_expr(self)));
    } else if (_t1410.tag == Token_KwYield) {
#line 2566 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2567 "src/parser.tr"
        return box_expr(Expr_ctor_EYield(Parser_parse_expr(self)));
    } else if ((_t1410.tag == Token_KwDef || _t1410.tag == Token_KwAsync)) {
#line 2569 "src/parser.tr"
        bool is_async = false;
#line 2570 "src/parser.tr"
        if (({ __auto_type _ord_t1479 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1479.tag == Token_make_KwAsync().tag)); _wr; })) {
#line 2571 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2572 "src/parser.tr"
            is_async = true;
        }
#line 2573 "src/parser.tr"
        __auto_type _t1480 = Parser_peek(self);
        if (_t1480.tag == Token_KwDef) {
#line 2575 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1480;
#line 2577 "src/parser.tr"
            /* pass */
        }
#line 2578 "src/parser.tr"
        __auto_type _t1481 = Parser_peek(self);
        if (_t1481.tag == Token_LParen) {
#line 2580 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1481;
#line 2582 "src/parser.tr"
            /* pass */
        }
#line 2583 "src/parser.tr"
        List_ptr* params = Parser_parse_param_list(self);
#line 2584 "src/parser.tr"
        Parser_close_params(self);
#line 2585 "src/parser.tr"
        AstType** return_type = (AstType**)(0LL);
#line 2586 "src/parser.tr"
        AstType** clo_throws = (AstType**)(0LL);
#line 2587 "src/parser.tr"
        if (({ __auto_type _ord_t1484 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1484.tag == Token_make_KwThrows().tag)); _wr; })) {
#line 2588 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2589 "src/parser.tr"
            clo_throws = box_asttype(Parser_parse_type(self));
        }
#line 2590 "src/parser.tr"
        if (({ __auto_type _ord_t1485 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1485.tag == Token_make_Arrow().tag)); _wr; })) {
#line 2591 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2592 "src/parser.tr"
            return_type = box_asttype(Parser_parse_type(self));
        }
#line 2593 "src/parser.tr"
        if ((((unsigned long long)(clo_throws)) != ((unsigned long long)(0LL)))) {
#line 2594 "src/parser.tr"
            AstType* clo_rt = AstType_init(_tr_str_lit_len("void", 4LL));
#line 2595 "src/parser.tr"
            if ((((unsigned long long)(return_type)) != ((unsigned long long)(0LL)))) {
#line 2595 "src/parser.tr"
                clo_rt = _TR_PTR_DEREF(return_type);
            }
#line 2596 "src/parser.tr"
            return_type = box_asttype(throws_result_type(clo_rt, clo_throws));
        }
#line 2597 "src/parser.tr"
        __auto_type _t1486 = Parser_peek(self);
        if (_t1486.tag == Token_Colon) {
#line 2599 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1486;
#line 2601 "src/parser.tr"
            /* pass */
        }
#line 2602 "src/parser.tr"
        Block* body = Parser_parse_block(self);
#line 2603 "src/parser.tr"
        Expr* _trret63 = box_expr(Expr_ctor_EClosure(params, return_type, body, is_async));
        List_ptr_free_obj(params, _trdrop_Param);
        return _trret63;
    } else if (_t1410.tag == Token_KwLambda) {
#line 2607 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2608 "src/parser.tr"
        List_ptr* lparams = (void*)List_ptr_new();
#line 2609 "src/parser.tr"
        while (((({ __auto_type _ord_t1489 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1489.tag != Token_make_Colon().tag)); _wr; }) && ({ __auto_type _ord_t1490 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1490.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1491 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1491.tag != Token_make_Newline().tag)); _wr; }))) {
#line 2610 "src/parser.tr"
            TrStr lpn = Parser_consume_ident(self);
#line 2611 "src/parser.tr"
            if (_tr_str_eqv((lpn), (_tr_str_lit_len("", 0LL)))) {
#line 2611 "src/parser.tr"
                _tr_str_release(lpn);
                break;
            }
#line 2612 "src/parser.tr"
            List_ptr_append(lparams, Param_init(lpn, (AstType**)(0LL)));
#line 2613 "src/parser.tr"
            if (({ __auto_type _ord_t1492 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1492.tag == Token_make_Comma().tag)); _wr; })) {
#line 2614 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(lpn);
        }
#line 2615 "src/parser.tr"
        __auto_type _t1493 = Parser_peek(self);
        if (_t1493.tag == Token_Colon) {
#line 2617 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1493;
#line 2619 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("expected ':' after the parameters of a 'lambda'", 47LL), _tr_str_lit_len("write `lambda x, y: expr`", 25LL));
        }
#line 2620 "src/parser.tr"
        Expr* lbody_e = Parser_parse_expr(self);
#line 2621 "src/parser.tr"
        Block* lbody = Block_init();
#line 2622 "src/parser.tr"
        Block_push(lbody, box_stmt(Stmt_ctor_SReturn(lbody_e)));
#line 2623 "src/parser.tr"
        Expr* _trret64 = box_expr(Expr_ctor_EClosure(lparams, (AstType**)(0LL), lbody, false));
        List_ptr_free_obj(lparams, _trdrop_Param);
        return _trret64;
    } else if (_t1410.tag == Token_FStrLit) {
        __auto_type raw = _t1410.data.FStrLit.val;
__auto_type raw_blen = _t1410.data.FStrLit.blen;
#line 2625 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2626 "src/parser.tr"
        Expr* _trret65 = Parser_parse_fstring(self, raw, raw_blen);
        return _trret65;
    } else if (1) {
        __auto_type _ = _t1410;
#line 2628 "src/parser.tr"
        /* pass */
    }
#line 2629 "src/parser.tr"
    if ((!Parser_at_end(self))) {
#line 2630 "src/parser.tr"
        TrStr tok_desc = _tr_str_lit_len("token", 5LL);
#line 2631 "src/parser.tr"
        TrStr hint = _tr_str_lit_len("check for a typo, a missing ':' or unbalanced parentheses/brackets near this point.", 83LL);
#line 2632 "src/parser.tr"
        __auto_type _t1494 = Parser_peek(self);
        if (_t1494.tag == Token_Newline) {
#line 2634 "src/parser.tr"
            TrStr _strtmp_t1495 = _tr_str_lit_len("end of line", 11LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1495;
#line 2635 "src/parser.tr"
            TrStr _strtmp_t1496 = _tr_str_lit_len("an expression was expected before the end of this line - check for a missing value or trailing operator.", 104LL);
            _tr_str_release(hint);
            hint = _strtmp_t1496;
        } else if (_t1494.tag == Token_Indent) {
#line 2637 "src/parser.tr"
            TrStr _strtmp_t1497 = _tr_str_lit_len("indentation", 11LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1497;
#line 2638 "src/parser.tr"
            TrStr _strtmp_t1498 = _tr_str_lit_len("check that this line's indentation matches the surrounding block.", 65LL);
            _tr_str_release(hint);
            hint = _strtmp_t1498;
        } else if (_t1494.tag == Token_Dedent) {
#line 2640 "src/parser.tr"
            TrStr _strtmp_t1499 = _tr_str_lit_len("dedent", 6LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1499;
#line 2641 "src/parser.tr"
            TrStr _strtmp_t1500 = _tr_str_lit_len("check that this block is properly indented and closed.", 54LL);
            _tr_str_release(hint);
            hint = _strtmp_t1500;
        } else if (_t1494.tag == Token_Ident) {
            __auto_type n = _t1494.data.Ident.name;
#line 2643 "src/parser.tr"
            TrStr _strtmp_t1501 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("identifier '", 12LL)), (n))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1501;
#line 2644 "src/parser.tr"
            TrStr _strtmp_t1502 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("an operator, ':' or end of statement was expected before '", 58LL)), (n))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'.", 2LL))); _tr_str_release(_tr_cl); _tr_cres; });
            _tr_str_release(hint);
            hint = _strtmp_t1502;
        } else if (_t1494.tag == Token_KwMut) {
            TrStr _strtmp_t1503 = _tr_str_lit_len("keyword 'mut'", 13LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1503;
        } else if (_t1494.tag == Token_KwConst) {
            TrStr _strtmp_t1504 = _tr_str_lit_len("keyword 'const'", 15LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1504;
        } else if (_t1494.tag == Token_KwPub) {
            TrStr _strtmp_t1505 = _tr_str_lit_len("keyword 'pub'", 13LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1505;
        } else if (_t1494.tag == Token_KwReturn) {
            TrStr _strtmp_t1506 = _tr_str_lit_len("keyword 'return'", 16LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1506;
        } else if (_t1494.tag == Token_KwIf) {
            TrStr _strtmp_t1507 = _tr_str_lit_len("keyword 'if'", 12LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1507;
        } else if (_t1494.tag == Token_KwWhile) {
            TrStr _strtmp_t1508 = _tr_str_lit_len("keyword 'while'", 15LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1508;
        } else if (_t1494.tag == Token_Comma) {
#line 2652 "src/parser.tr"
            TrStr _strtmp_t1509 = _tr_str_lit_len("','", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1509;
#line 2653 "src/parser.tr"
            TrStr _strtmp_t1510 = _tr_str_lit_len("remove the extra ',' or add the missing item before it.", 55LL);
            _tr_str_release(hint);
            hint = _strtmp_t1510;
        } else if (_t1494.tag == Token_Colon) {
#line 2655 "src/parser.tr"
            TrStr _strtmp_t1511 = _tr_str_lit_len("':'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1511;
#line 2656 "src/parser.tr"
            TrStr _strtmp_t1512 = _tr_str_lit_len("remove the extra ':' or check the statement before it is complete.", 66LL);
            _tr_str_release(hint);
            hint = _strtmp_t1512;
        } else if (_t1494.tag == Token_RParen) {
#line 2658 "src/parser.tr"
            TrStr _strtmp_t1513 = _tr_str_lit_len("')'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1513;
#line 2659 "src/parser.tr"
            TrStr _strtmp_t1514 = _tr_str_lit_len("check for an extra ')' or a missing matching '('.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1514;
        } else if (_t1494.tag == Token_RBracket) {
#line 2661 "src/parser.tr"
            TrStr _strtmp_t1515 = _tr_str_lit_len("']'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1515;
#line 2662 "src/parser.tr"
            TrStr _strtmp_t1516 = _tr_str_lit_len("check for an extra ']' or a missing matching '['.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1516;
        } else if (_t1494.tag == Token_RBrace) {
#line 2664 "src/parser.tr"
            TrStr _strtmp_t1517 = _tr_str_lit_len("'}'", 3LL);
            _tr_str_release(tok_desc);
            tok_desc = _strtmp_t1517;
#line 2665 "src/parser.tr"
            TrStr _strtmp_t1518 = _tr_str_lit_len("check for an extra '}' or a missing matching '{'.", 49LL);
            _tr_str_release(hint);
            hint = _strtmp_t1518;
        } else if (_t1494.tag == Token_Error) {
            __auto_type em = _t1494.data.Error.msg;
#line 2670 "src/parser.tr"
            if ((!_tr_str_eqv((em), (_tr_str_lit_len("?", 1LL))))) {
#line 2670 "src/parser.tr"
                Parser_emit_diag(self, em, _tr_str_lit_len("", 0LL));
            }
#line 2671 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2672 "src/parser.tr"
            Expr* _trret66 = box_expr(Expr_make_ELitNone());
            { Expr* _pr_ret_t1519 = (_trret66); _tr_str_release(hint); _tr_str_release(tok_desc); return _pr_ret_t1519; }
        } else if (1) {
            __auto_type _ = _t1494;
            /* pass */
        }
#line 2674 "src/parser.tr"
        if (_tr_str_eqv((tok_desc), (_tr_str_lit_len("token", 5LL)))) {
#line 2677 "src/parser.tr"
            TrStr kw = _tr_str_lit_len("", 0LL);
#line 2678 "src/parser.tr"
            long long kln = Parser_cur_line(self);
#line 2679 "src/parser.tr"
            long long kcol = Parser_cur_col(self);
#line 2680 "src/parser.tr"
            if ((((_tr_str_lenv((self->src_text)) > 0LL) && (kln > 0LL)) && (kcol > 0LL))) {
#line 2681 "src/parser.tr"
                TrStr ksrc = ({ TrStr _apt_t1520 = _tr_str_retain(self->src_text); __auto_type _wr = (_nth_source_line(_apt_t1520, kln)); _tr_str_release(_apt_t1520); _wr; });
#line 2682 "src/parser.tr"
                long long kend = (kcol - 1LL);
#line 2683 "src/parser.tr"
                while (((kend < _tr_str_lenv((ksrc))) && (((_tr_str_char_at_codev((ksrc), kend) >= 97LL) && (_tr_str_char_at_codev((ksrc), kend) <= 122LL)) || (_tr_str_char_at_codev((ksrc), kend) == 95LL)))) {
#line 2684 "src/parser.tr"
                    kend = (kend + 1LL);
                }
#line 2685 "src/parser.tr"
                if ((kend > (kcol - 1LL))) {
#line 2685 "src/parser.tr"
                    TrStr _strtmp_t1521 = _tr_str_slicev((ksrc), (kcol - 1LL), kend);
                    _tr_str_release(kw);
                    kw = _strtmp_t1521;
                }
                _tr_str_release(ksrc);
            }
#line 2686 "src/parser.tr"
            bool kw_ok = ((_tr_str_lenv((kw)) > 1LL) && (_tr_str_lenv((kw)) < 16LL));
#line 2687 "src/parser.tr"
            long long ki = 0LL;
#line 2688 "src/parser.tr"
            while ((kw_ok && (ki < _tr_str_lenv((kw))))) {
#line 2689 "src/parser.tr"
                long long kc = _tr_str_char_at_codev((kw), ki);
#line 2690 "src/parser.tr"
                if ((!(((kc >= 97LL) && (kc <= 122LL)) || (kc == 95LL)))) {
#line 2690 "src/parser.tr"
                    kw_ok = false;
                }
#line 2691 "src/parser.tr"
                ki = (ki + 1LL);
            }
#line 2692 "src/parser.tr"
            if (kw_ok) {
#line 2693 "src/parser.tr"
                TrStr _strtmp_t1522 = ({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("keyword '", 9LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(tok_desc);
                tok_desc = _strtmp_t1522;
#line 2694 "src/parser.tr"
                TrStr _strtmp_t1523 = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("'", 1LL)), (kw))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is a reserved word and cannot be used as a name or value here - rename it (for example '", 90LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (kw)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("_').", 4LL))); _tr_str_release(_tr_cl); _tr_cres; });
                _tr_str_release(hint);
                hint = _strtmp_t1523;
            }
            _tr_str_release(kw);
        }
#line 2695 "src/parser.tr"
        ({ TrStr _at_t1524 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unexpected ", 11LL)), (tok_desc))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" in expression", 14LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1524, hint); _tr_str_release(_at_t1524); });
#line 2696 "src/parser.tr"
        self->pos = (self->pos + 1LL);
        _tr_str_release(tok_desc);
        _tr_str_release(hint);
    }
#line 2697 "src/parser.tr"
    return box_expr(Expr_make_ELitNone());
}

__attribute__((hot)) Expr* Parser_parse_fstring(Parser* self, TrStr raw, long long raw_blen) {
#line 2719 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 2720 "src/parser.tr"
    char* p = ((char*)(_tr_strz(raw)));
#line 2721 "src/parser.tr"
    long long i = 0LL;
#line 2722 "src/parser.tr"
    StringBuilder* sb = StringBuilder_init(64LL);
#line 2724 "src/parser.tr"
    while ((i < raw_blen)) {
#line 2725 "src/parser.tr"
        long long c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2726 "src/parser.tr"
        long long c_next = 0LL;
#line 2727 "src/parser.tr"
        if (((i + 1LL) < raw_blen)) {
#line 2727 "src/parser.tr"
            c_next = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (i + 1LL)))));
        }
#line 2729 "src/parser.tr"
        if ((((c == 123LL) && (c_next == 123LL)) || ((c == 125LL) && (c_next == 125LL)))) {
#line 2731 "src/parser.tr"
            StringBuilder_append_char(sb, c);
#line 2732 "src/parser.tr"
            i = (i + 2LL);
        } else if ((c == 123LL)) {
#line 2735 "src/parser.tr"
            if ((sb->buf->len > 0LL)) {
#line 2736 "src/parser.tr"
                ({ TrStr _ord_t1527 = (StringBuilder_to_owned(sb)); __auto_type _ord_t1528 = (sb->buf->len); List_ptr_append(fl, FStringPart_init_text(_ord_t1527, _ord_t1528)); _tr_str_release(_ord_t1527); });
#line 2737 "src/parser.tr"
                sb = StringBuilder_init(64LL);
            }
#line 2739 "src/parser.tr"
            i = (i + 1LL);
#line 2740 "src/parser.tr"
            StringBuilder* expr_sb = StringBuilder_init(64LL);
#line 2741 "src/parser.tr"
            long long depth = 1LL;
#line 2742 "src/parser.tr"
            while (((depth > 0LL) && (i < raw_blen))) {
#line 2743 "src/parser.tr"
                long long ec = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2744 "src/parser.tr"
                if (((ec == 34LL) || (ec == 39LL))) {
#line 2747 "src/parser.tr"
                    StringBuilder_append_char(expr_sb, ec);
#line 2748 "src/parser.tr"
                    i = (i + 1LL);
#line 2749 "src/parser.tr"
                    while (((i < raw_blen) && (((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))) != ec))) {
#line 2750 "src/parser.tr"
                        long long sc = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 2751 "src/parser.tr"
                        StringBuilder_append_char(expr_sb, sc);
#line 2752 "src/parser.tr"
                        i = (i + 1LL);
#line 2753 "src/parser.tr"
                        if (((sc == 92LL) && (i < raw_blen))) {
#line 2754 "src/parser.tr"
                            StringBuilder_append_char(expr_sb, ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i)))));
#line 2755 "src/parser.tr"
                            i = (i + 1LL);
                        }
                    }
#line 2756 "src/parser.tr"
                    if ((i < raw_blen)) {
#line 2757 "src/parser.tr"
                        StringBuilder_append_char(expr_sb, ec);
#line 2758 "src/parser.tr"
                        i = (i + 1LL);
                    }
#line 2759 "src/parser.tr"
                    continue;
                }
#line 2760 "src/parser.tr"
                if ((ec == 123LL)) {
#line 2760 "src/parser.tr"
                    depth = (depth + 1LL);
                }
#line 2761 "src/parser.tr"
                if ((ec == 125LL)) {
#line 2761 "src/parser.tr"
                    depth = (depth - 1LL);
                }
#line 2762 "src/parser.tr"
                if ((depth > 0LL)) {
#line 2762 "src/parser.tr"
                    StringBuilder_append_char(expr_sb, ec);
                }
#line 2763 "src/parser.tr"
                i = (i + 1LL);
            }
#line 2767 "src/parser.tr"
            TrStr expr_str = StringObj_as_str(StringBuilder_to_string(expr_sb));
#line 2768 "src/parser.tr"
            TrStr fmt_spec = _tr_str_lit_len("", 0LL);
#line 2769 "src/parser.tr"
            long long colon_pos = _find_fmt_colon(expr_str);
#line 2770 "src/parser.tr"
            if ((colon_pos >= 0LL)) {
#line 2771 "src/parser.tr"
                TrStr _fs = _tr_str_slicev((expr_str), (colon_pos + 1LL), _tr_str_lenv((expr_str)));
#line 2772 "src/parser.tr"
                TrStr _strtmp_t1529 = _tr_str_stripv((_fs));
                _tr_str_release(fmt_spec);
                fmt_spec = _strtmp_t1529;
#line 2773 "src/parser.tr"
                TrStr _es = _tr_str_slicev((expr_str), 0LL, colon_pos);
#line 2774 "src/parser.tr"
                TrStr _strtmp_t1530 = _tr_str_stripv((_es));
                _tr_str_release(expr_str);
                expr_str = _strtmp_t1530;
                _tr_str_release(_fs);
                _tr_str_release(_es);
            }
#line 2775 "src/parser.tr"
            Lexer* lexer = Lexer_init(expr_str);
#line 2776 "src/parser.tr"
            List_Token* _fstr_tokens = Lexer_tokenize(lexer);
#line 2777 "src/parser.tr"
            if ((_fstr_tokens->len > 0LL)) {
#line 2778 "src/parser.tr"
                Parser* parser = Parser_init(_fstr_tokens, lexer->token_lines);
#line 2779 "src/parser.tr"
                Expr* e = Parser_parse_expr(parser);
#line 2780 "src/parser.tr"
                if ((_tr_str_lenv((fmt_spec)) > 0LL)) {
#line 2781 "src/parser.tr"
                    FStringPart* fpart = FStringPart_init_expr_fmt(e, fmt_spec);
#line 2783 "src/parser.tr"
                    long long sk = 0LL;
#line 2784 "src/parser.tr"
                    while ((sk < _tr_str_lenv((fmt_spec)))) {
#line 2785 "src/parser.tr"
                        if ((_tr_str_char_at_codev((fmt_spec), sk) == 123LL)) {
#line 2786 "src/parser.tr"
                            long long se = (sk + 1LL);
#line 2787 "src/parser.tr"
                            while (((se < _tr_str_lenv((fmt_spec))) && (_tr_str_char_at_codev((fmt_spec), se) != 125LL))) {
#line 2787 "src/parser.tr"
                                se = (se + 1LL);
                            }
#line 2788 "src/parser.tr"
                            if ((se >= _tr_str_lenv((fmt_spec)))) {
#line 2788 "src/parser.tr"
                                break;
                            }
#line 2789 "src/parser.tr"
                            TrStr sub_raw = _tr_str_slicev((fmt_spec), (sk + 1LL), se);
#line 2790 "src/parser.tr"
                            TrStr sub_src = _tr_str_stripv((sub_raw));
#line 2791 "src/parser.tr"
                            Lexer* slex = Lexer_init(sub_src);
#line 2792 "src/parser.tr"
                            List_Token* stoks = Lexer_tokenize(slex);
#line 2793 "src/parser.tr"
                            if ((stoks->len > 0LL)) {
#line 2794 "src/parser.tr"
                                Parser* sparser = Parser_init(stoks, slex->token_lines);
#line 2795 "src/parser.tr"
                                ({ __auto_type _ord_t1531 = (Parser_parse_expr(sparser)); List_ptr_append(fpart->spec_args, _ord_t1531); });
                                _tr_obj_release(sparser, _trdrop_Parser);
                            }
#line 2796 "src/parser.tr"
                            sk = (se + 1LL);
                            _tr_str_release(sub_raw);
                            _tr_str_release(sub_src);
                            _tr_obj_release(slex, _trdrop_Lexer);
                            List_Token_free(stoks);
                        } else {
#line 2798 "src/parser.tr"
                            sk = (sk + 1LL);
                        }
                    }
#line 2799 "src/parser.tr"
                    List_ptr_append(fl, _tr_obj_retain(fpart));
                    _tr_obj_release(fpart, _trdrop_FStringPart);
                } else {
#line 2801 "src/parser.tr"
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
#line 2803 "src/parser.tr"
            long long esc = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (i + 1LL)))));
#line 2804 "src/parser.tr"
            if ((esc == 110LL)) {
#line 2804 "src/parser.tr"
                StringBuilder_append_char(sb, 10LL);
            } else if ((esc == 116LL)) {
#line 2805 "src/parser.tr"
                StringBuilder_append_char(sb, 9LL);
            } else if ((esc == 114LL)) {
#line 2806 "src/parser.tr"
                StringBuilder_append_char(sb, 13LL);
            } else if ((esc == 92LL)) {
#line 2807 "src/parser.tr"
                StringBuilder_append_char(sb, 92LL);
            } else if ((esc == 39LL)) {
#line 2808 "src/parser.tr"
                StringBuilder_append_char(sb, 39LL);
            } else if ((esc == 34LL)) {
#line 2809 "src/parser.tr"
                StringBuilder_append_char(sb, 34LL);
            } else if ((esc == 48LL)) {
#line 2810 "src/parser.tr"
                StringBuilder_append_char(sb, 0LL);
            } else if (((((esc == 120LL) || (esc == 117LL)) || (esc == 85LL)) && _fstr_hex_ok(p, (i + 2LL), raw_blen, esc))) {
#line 2813 "src/parser.tr"
                long long fnd = 2LL;
#line 2814 "src/parser.tr"
                if ((esc == 117LL)) {
#line 2814 "src/parser.tr"
                    fnd = 4LL;
                }
#line 2815 "src/parser.tr"
                if ((esc == 85LL)) {
#line 2815 "src/parser.tr"
                    fnd = 8LL;
                }
#line 2816 "src/parser.tr"
                long long fhv = 0LL;
#line 2817 "src/parser.tr"
                long long fk = 0LL;
#line 2818 "src/parser.tr"
                while ((fk < fnd)) {
#line 2819 "src/parser.tr"
                    fhv = ((fhv * 16LL) + lex_hex_val(((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, ((i + 2LL) + fk)))))));
#line 2820 "src/parser.tr"
                    fk = (fk + 1LL);
                }
#line 2821 "src/parser.tr"
                if ((esc == 120LL)) {
#line 2821 "src/parser.tr"
                    StringBuilder_append_char(sb, fhv);
                } else {
#line 2822 "src/parser.tr"
                    lex_append_utf8(sb, fhv);
                }
#line 2823 "src/parser.tr"
                i = (i + fnd);
            } else {
#line 2827 "src/parser.tr"
                StringBuilder_append_char(sb, 92LL);
#line 2828 "src/parser.tr"
                StringBuilder_append_char(sb, esc);
            }
#line 2829 "src/parser.tr"
            i = (i + 2LL);
        } else {
#line 2831 "src/parser.tr"
            StringBuilder_append_char(sb, c);
#line 2832 "src/parser.tr"
            i = (i + 1LL);
        }
    }
#line 2834 "src/parser.tr"
    if ((sb->buf->len > 0LL)) {
#line 2835 "src/parser.tr"
        ({ TrStr _ord_t1532 = (StringBuilder_to_owned(sb)); __auto_type _ord_t1533 = (sb->buf->len); List_ptr_append(fl, FStringPart_init_text(_ord_t1532, _ord_t1533)); _tr_str_release(_ord_t1532); });
    }
#line 2837 "src/parser.tr"
    StringBuilder__tr_fn_free(sb);
    { Expr* _pr_ret_t1534 = (box_expr(Expr_ctor_EFString(fl))); _tr_drop_val((void*)(fl), ({ static const _TrDropDesc _tdd_t1525 = {_TR_DK_OBJ, 0, _trdrop_FStringPart}; static const _TrDropDesc _tdd_t1526 = {_TR_DK_LIST_PTR, &_tdd_t1525, 0}; &_tdd_t1526; })); return _pr_ret_t1534; }
}

__attribute__((hot)) long long Parser_nesting_too_deep(Parser* self) {
#line 2843 "src/parser.tr"
    long long depth = 0LL;
#line 2844 "src/parser.tr"
    long long indent = 0LL;
#line 2845 "src/parser.tr"
    long long run = 0LL;
#line 2846 "src/parser.tr"
    long long lam = 0LL;
#line 2847 "src/parser.tr"
    bool prev_colon = false;
#line 2848 "src/parser.tr"
    long long i = 0LL;
#line 2849 "src/parser.tr"
    while ((i < self->tokens->len)) {
#line 2850 "src/parser.tr"
        bool is_prefix = false;
#line 2851 "src/parser.tr"
        __auto_type _t1535 = List_Token_get(self->tokens, i);
        if (_t1535.tag == Token_KwLambda) {
#line 2853 "src/parser.tr"
            if (prev_colon) {
#line 2853 "src/parser.tr"
                lam = (lam + 1LL);
            } else {
#line 2854 "src/parser.tr"
                lam = 0LL;
            }
        } else if (_t1535.tag == Token_Colon) {
            /* pass */
        } else if ((_t1535.tag == Token_Newline || _t1535.tag == Token_Comma || _t1535.tag == Token_RParen || _t1535.tag == Token_RBracket || _t1535.tag == Token_RBrace)) {
            lam = 0LL;
        } else if (1) {
            __auto_type _ = _t1535;
            /* pass */
        }
#line 2858 "src/parser.tr"
        prev_colon = ({ __auto_type _ord_t1536 = (List_Token_get(self->tokens, i)); __auto_type _wr = ((_ord_t1536.tag == Token_make_Colon().tag)); _wr; });
#line 2859 "src/parser.tr"
        __auto_type _t1537 = List_Token_get(self->tokens, i);
        if ((_t1537.tag == Token_LParen || _t1537.tag == Token_LBracket || _t1537.tag == Token_LBrace)) {
#line 2861 "src/parser.tr"
            depth = (depth + 1LL);
        } else if ((_t1537.tag == Token_RParen || _t1537.tag == Token_RBracket || _t1537.tag == Token_RBrace)) {
#line 2863 "src/parser.tr"
            if ((depth > 0LL)) {
#line 2863 "src/parser.tr"
                depth = (depth - 1LL);
            }
        } else if (_t1537.tag == Token_Indent) {
#line 2865 "src/parser.tr"
            indent = (indent + 1LL);
        } else if (_t1537.tag == Token_Dedent) {
#line 2867 "src/parser.tr"
            if ((indent > 0LL)) {
#line 2867 "src/parser.tr"
                indent = (indent - 1LL);
            }
        } else if ((_t1537.tag == Token_Minus || _t1537.tag == Token_Tilde || _t1537.tag == Token_KwNot || _t1537.tag == Token_KwAwait || _t1537.tag == Token_Bang)) {
#line 2869 "src/parser.tr"
            is_prefix = true;
        } else if (1) {
            __auto_type _ = _t1537;
#line 2871 "src/parser.tr"
            /* pass */
        }
#line 2872 "src/parser.tr"
        if (is_prefix) {
#line 2872 "src/parser.tr"
            run = (run + 1LL);
        } else {
#line 2873 "src/parser.tr"
            run = 0LL;
        }
#line 2874 "src/parser.tr"
        if (((((depth > 120LL) || (indent > 100LL)) || (run > 120LL)) || (lam > 100LL))) {
#line 2874 "src/parser.tr"
            return i;
        }
#line 2875 "src/parser.tr"
        i = (i + 1LL);
    }
#line 2876 "src/parser.tr"
    return (-1LL);
}

__attribute__((hot)) Program* Parser_parse_program(Parser* self) {
#line 2879 "src/parser.tr"
    Program* prog = Program_init();
#line 2880 "src/parser.tr"
    long long deep_at = Parser_nesting_too_deep(self);
#line 2881 "src/parser.tr"
    if ((deep_at >= 0LL)) {
#line 2882 "src/parser.tr"
        self->pos = deep_at;
#line 2883 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("this construct is nested too deeply", 35LL), _tr_str_lit_len("the compiler supports at most 120 nested brackets, 100 nested blocks or 120 chained prefix operators - split the expression or move the inner part into a helper function.", 170LL));
#line 2884 "src/parser.tr"
        self->pos = self->tokens->len;
#line 2885 "src/parser.tr"
        return prog;
    }
#line 2888 "src/parser.tr"
    long long ue_saved = self->pos;
#line 2889 "src/parser.tr"
    long long ue = 0LL;
#line 2890 "src/parser.tr"
    while ((ue < self->tokens->len)) {
#line 2891 "src/parser.tr"
        __auto_type _t1538 = List_Token_get(self->tokens, ue);
        if (_t1538.tag == Token_Error) {
            __auto_type uem = _t1538.data.Error.msg;
#line 2893 "src/parser.tr"
            if (_tr_str_eqv((uem), (_tr_str_lit_len("?", 1LL)))) {
#line 2894 "src/parser.tr"
                self->pos = ue;
#line 2895 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("[LEX-2] unexpected character in the source", 42LL), _tr_str_lit_len("remove it, or check the encoding (a stray byte from a bad copy/paste is the usual cause); only identifiers, operators and punctuation may appear outside strings and comments.", 174LL));
            }
        } else if (1) {
            __auto_type _ = _t1538;
            /* pass */
        }
#line 2897 "src/parser.tr"
        ue = (ue + 1LL);
    }
#line 2898 "src/parser.tr"
    self->pos = ue_saved;
#line 2899 "src/parser.tr"
    Parser_skip_newlines_and_indent(self);
#line 2900 "src/parser.tr"
    while ((!Parser_at_end(self))) {
#line 2905 "src/parser.tr"
        bool sk = true;
#line 2906 "src/parser.tr"
        while (sk) {
#line 2907 "src/parser.tr"
            sk = false;
#line 2908 "src/parser.tr"
            __auto_type _t1539 = Parser_peek(self);
            if ((_t1539.tag == Token_Newline || _t1539.tag == Token_Dedent)) {
#line 2910 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2911 "src/parser.tr"
                sk = true;
            } else if (_t1539.tag == Token_Indent) {
#line 2913 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("unexpected indentation", 22LL), _tr_str_lit_len("this line is indented but no block was opened above it (a statement ending in ':' and its own line) — remove the extra indentation.", 133LL));
#line 2914 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2915 "src/parser.tr"
                sk = true;
            } else if (1) {
                __auto_type _ = _t1539;
#line 2917 "src/parser.tr"
                /* pass */
            }
        }
#line 2918 "src/parser.tr"
        if ((!Parser_at_end(self))) {
#line 2919 "src/parser.tr"
            ({ __auto_type _ord_t1540 = (Parser_cur_line(self)); List_i64_append(self->decl_lines, _ord_t1540); });
#line 2920 "src/parser.tr"
            Program_push(prog, Parser_parse_decl(self));
        }
    }
#line 2921 "src/parser.tr"
    return prog;
}

__attribute__((hot)) Decl* Parser_parse_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 2924 "src/parser.tr"
    List_ptr* decorators = (void*)List_ptr_new();
#line 2925 "src/parser.tr"
    while (({ __auto_type _ord_t1543 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1543.tag == Token_make_At().tag)); _wr; })) {
#line 2926 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 2927 "src/parser.tr"
        TrStr name = Parser_consume_ident(self);
#line 2928 "src/parser.tr"
        Decorator* d = Decorator_init(name);
#line 2929 "src/parser.tr"
        if (({ __auto_type _ord_t1544 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1544.tag == Token_make_LParen().tag)); _wr; })) {
#line 2930 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2931 "src/parser.tr"
            { void* _cfn_t1546 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1546 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1546; _tr_ar_coll(_cfo_t1546, ({ static const _TrDropDesc _tdd_t1545 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1545; })); }
        }
#line 2932 "src/parser.tr"
        List_ptr_append(decorators, _tr_obj_retain(d));
#line 2933 "src/parser.tr"
        Parser_expect_newline(self);
        _tr_str_release(name);
        _tr_obj_release(d, _trdrop_Decorator);
    }
#line 2935 "src/parser.tr"
    bool is_public = false;
#line 2936 "src/parser.tr"
    bool is_export = false;
#line 2939 "src/parser.tr"
    bool _scan_mods = true;
#line 2940 "src/parser.tr"
    while (_scan_mods) {
#line 2941 "src/parser.tr"
        _scan_mods = false;
#line 2942 "src/parser.tr"
        __auto_type _t1547 = Parser_peek(self);
        if (_t1547.tag == Token_KwPub) {
#line 2944 "src/parser.tr"
            is_public = true;
#line 2945 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2946 "src/parser.tr"
            _scan_mods = true;
        } else if (_t1547.tag == Token_KwExport) {
#line 2948 "src/parser.tr"
            is_export = true;
#line 2949 "src/parser.tr"
            is_public = true;
#line 2950 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2951 "src/parser.tr"
            _scan_mods = true;
        } else if (1) {
            __auto_type _ = _t1547;
#line 2953 "src/parser.tr"
            /* pass */
        }
    }
#line 2954 "src/parser.tr"
    Parser_take_unsafe_def(self);
#line 2955 "src/parser.tr"
    __auto_type _t1548 = Parser_peek(self);
    if (_t1548.tag == Token_KwFrom) {
#line 2957 "src/parser.tr"
        Decl* _trret67 = Parser_parse_from_import(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret67;
    } else if (_t1548.tag == Token_KwImport) {
#line 2959 "src/parser.tr"
        Decl* _trret68 = Parser_parse_import(self);
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret68;
    } else if (_t1548.tag == Token_Ident) {
        __auto_type type_kw = _t1548.data.Ident.name;
#line 2964 "src/parser.tr"
        if ((_tr_str_eqv((type_kw), (_tr_str_lit_len("newtype", 7LL))) && ((self->pos + 2LL) < self->tokens->len))) {
#line 2965 "src/parser.tr"
            __auto_type _t1549 = List_Token_get(self->tokens, (self->pos + 1LL));
            if (_t1549.tag == Token_Ident) {
                __auto_type _ntpk = _t1549.data.Ident.name;
#line 2967 "src/parser.tr"
                if (({ __auto_type _ord_t1550 = (List_Token_get(self->tokens, (self->pos + 2LL))); __auto_type _wr = ((_ord_t1550.tag == Token_make_Eq().tag)); _wr; })) {
#line 2968 "src/parser.tr"
                    Decl* _trret69 = Parser_parse_newtype_decl(self, is_public, decorators);
                    List_ptr_free_obj(decorators, _trdrop_Decorator);
                    return _trret69;
                }
            } else if (1) {
                __auto_type _ = _t1549;
                /* pass */
            }
        }
#line 2971 "src/parser.tr"
        if (_tr_str_eqv((type_kw), (_tr_str_lit_len("type", 4LL)))) {
#line 2972 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 2973 "src/parser.tr"
            TrStr alias_name = Parser_consume_ident(self);
#line 2974 "src/parser.tr"
            if (({ __auto_type _ord_t1551 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1551.tag == Token_make_Eq().tag)); _wr; })) {
#line 2975 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 2976 "src/parser.tr"
                AstType* target_ty = Parser_parse_type(self);
#line 2977 "src/parser.tr"
                Parser_expect_newline(self);
#line 2978 "src/parser.tr"
                Decl* _trret70 = box_decl(Decl_ctor_DTypeAlias(alias_name, box_asttype(target_ty)));
                _tr_str_release(alias_name);
                List_ptr_free_obj(decorators, _trdrop_Decorator);
                return _trret70;
            }
            _tr_str_release(alias_name);
        }
    } else if (_t1548.tag == Token_KwDef) {
#line 2980 "src/parser.tr"
        long long _fline = Parser_cur_line(self);
#line 2981 "src/parser.tr"
        long long _fpos = (self->pos + 1LL);
#line 2982 "src/parser.tr"
        FunctionDef* f = Parser_parse_function_def(self, false);
#line 2983 "src/parser.tr"
        if (((f->body->stmts->len == 0LL) && (!_tr_str_eqv((f->name), (_tr_str_lit_len("", 0LL)))))) {
#line 2986 "src/parser.tr"
            long long _fend = self->pos;
#line 2987 "src/parser.tr"
            self->pos = _fpos;
#line 2988 "src/parser.tr"
            ({ TrStr _at_t1552 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("function '", 10LL)), (f->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' has no body", 13LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1552, _tr_str_lit_len("add ':' and an indented body (use 'pass' for an empty one), or declare it inside an 'extern \"C\":' block if it is defined in C.", 126LL)); _tr_str_release(_at_t1552); });
#line 2989 "src/parser.tr"
            self->pos = _fend;
        }
#line 2990 "src/parser.tr"
        f->line = _fline;
#line 2991 "src/parser.tr"
        f->is_public = is_public;
#line 2992 "src/parser.tr"
        f->is_export = is_export;
#line 2993 "src/parser.tr"
        { void* _cfn_t1555 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1555 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t1555; _tr_ar_coll(_cfo_t1555, ({ static const _TrDropDesc _tdd_t1553 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1554 = {_TR_DK_LIST_PTR, &_tdd_t1553, 0}; &_tdd_t1554; })); }
#line 2994 "src/parser.tr"
        Decl* _trret71 = box_decl(Decl_ctor_DFunction(f));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret71;
    } else if (_t1548.tag == Token_KwClass) {
#line 2996 "src/parser.tr"
        long long _cline = Parser_cur_line(self);
#line 2997 "src/parser.tr"
        Decl* c_ptr = Parser_parse_class_decl(self);
#line 2998 "src/parser.tr"
        __auto_type _t1556 = _TR_PTR_DEREF(c_ptr);
        if (_t1556.tag == Decl_DClass) {
            __auto_type c = _t1556.data.DClass.cls;
#line 3000 "src/parser.tr"
            c->line = _cline;
#line 3001 "src/parser.tr"
            c->is_public = is_public;
#line 3008 "src/parser.tr"
            bool _is_vt = false;
#line 3009 "src/parser.tr"
            long long _dvi = 0LL;
#line 3010 "src/parser.tr"
            while ((_dvi < decorators->len)) {
#line 3011 "src/parser.tr"
                TrStr _dvn = _tr_str_retain(((Decorator*)List_ptr_get(decorators, _dvi))->name);
#line 3012 "src/parser.tr"
                if ((((_tr_str_eqv((_dvn), (_tr_str_lit_len("value_type", 10LL))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("packed", 6LL)))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("aligned", 7LL)))) || _tr_str_eqv((_dvn), (_tr_str_lit_len("union", 5LL))))) {
#line 3012 "src/parser.tr"
                    _is_vt = true;
                }
#line 3013 "src/parser.tr"
                _dvi = (_dvi + 1LL);
                _tr_str_release(_dvn);
            }
#line 3014 "src/parser.tr"
            c->is_class = (!_is_vt);
#line 3015 "src/parser.tr"
            { void* _cfn_t1559 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1559 = (void*)(c->decorators); c->decorators = (List_ptr*)_cfn_t1559; _tr_ar_coll(_cfo_t1559, ({ static const _TrDropDesc _tdd_t1557 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1558 = {_TR_DK_LIST_PTR, &_tdd_t1557, 0}; &_tdd_t1558; })); }
#line 3016 "src/parser.tr"
            { /* unsafe block */
#line 3016 "src/parser.tr"
                (_TR_PTR_DEREF(c_ptr) = Decl_ctor_DClass(c));
            }
        } else if (1) {
            __auto_type _ = _t1556;
#line 3018 "src/parser.tr"
            /* pass */
        }
#line 3019 "src/parser.tr"
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return c_ptr;
    } else if (_t1548.tag == Token_KwEnum) {
#line 3021 "src/parser.tr"
        long long _eline = Parser_cur_line(self);
#line 3022 "src/parser.tr"
        Decl* e_ptr = Parser_parse_enum_decl(self);
#line 3023 "src/parser.tr"
        __auto_type _t1560 = _TR_PTR_DEREF(e_ptr);
        if (_t1560.tag == Decl_DEnum) {
            __auto_type e = _t1560.data.DEnum.enm;
#line 3025 "src/parser.tr"
            e->line = _eline;
#line 3026 "src/parser.tr"
            e->is_public = is_public;
#line 3027 "src/parser.tr"
            { void* _cfn_t1563 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1563 = (void*)(e->decorators); e->decorators = (List_ptr*)_cfn_t1563; _tr_ar_coll(_cfo_t1563, ({ static const _TrDropDesc _tdd_t1561 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1562 = {_TR_DK_LIST_PTR, &_tdd_t1561, 0}; &_tdd_t1562; })); }
#line 3028 "src/parser.tr"
            { /* unsafe block */
#line 3028 "src/parser.tr"
                (_TR_PTR_DEREF(e_ptr) = Decl_ctor_DEnum(e));
            }
        } else if (1) {
            __auto_type _ = _t1560;
#line 3030 "src/parser.tr"
            /* pass */
        }
#line 3031 "src/parser.tr"
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return e_ptr;
    } else if (_t1548.tag == Token_KwInterface) {
#line 3033 "src/parser.tr"
        long long _iline = Parser_cur_line(self);
#line 3034 "src/parser.tr"
        Decl* i_ptr = Parser_parse_interface_decl(self);
#line 3035 "src/parser.tr"
        __auto_type _t1564 = _TR_PTR_DEREF(i_ptr);
        if (_t1564.tag == Decl_DInterface) {
            __auto_type i = _t1564.data.DInterface.iface;
#line 3037 "src/parser.tr"
            i->line = _iline;
#line 3038 "src/parser.tr"
            i->is_public = is_public;
#line 3039 "src/parser.tr"
            { void* _cfn_t1567 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1567 = (void*)(i->decorators); i->decorators = (List_ptr*)_cfn_t1567; _tr_ar_coll(_cfo_t1567, ({ static const _TrDropDesc _tdd_t1565 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1566 = {_TR_DK_LIST_PTR, &_tdd_t1565, 0}; &_tdd_t1566; })); }
#line 3040 "src/parser.tr"
            { /* unsafe block */
#line 3040 "src/parser.tr"
                (_TR_PTR_DEREF(i_ptr) = Decl_ctor_DInterface(i));
            }
        } else if (1) {
            __auto_type _ = _t1564;
#line 3042 "src/parser.tr"
            /* pass */
        }
#line 3043 "src/parser.tr"
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return i_ptr;
    } else if (_t1548.tag == Token_KwExtend) {
#line 3045 "src/parser.tr"
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return Parser_parse_extend_decl(self);
    } else if (_t1548.tag == Token_KwDecorator) {
#line 3047 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3048 "src/parser.tr"
        long long _dl = Parser_cur_line(self);
#line 3049 "src/parser.tr"
        FunctionDef* _df = Parser_parse_function_def(self, false);
#line 3050 "src/parser.tr"
        _df->line = _dl;
#line 3051 "src/parser.tr"
        _df->is_public = is_public;
#line 3052 "src/parser.tr"
        Decl* _trret72 = box_decl(Decl_ctor_DDecoratorDef(_df));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret72;
    } else if (_t1548.tag == Token_KwMacro) {
#line 3057 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3058 "src/parser.tr"
        long long _ml = Parser_cur_line(self);
#line 3059 "src/parser.tr"
        FunctionDef* _mf = Parser_parse_function_def(self, false);
#line 3060 "src/parser.tr"
        _mf->line = _ml;
#line 3061 "src/parser.tr"
        _mf->is_public = is_public;
#line 3062 "src/parser.tr"
        _mf->is_macro = true;
#line 3063 "src/parser.tr"
        Decl* _trret73 = box_decl(Decl_ctor_DDecoratorDef(_mf));
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return _trret73;
    } else if (_t1548.tag == Token_KwExtern) {
#line 3065 "src/parser.tr"
        List_ptr_free_obj(decorators, _trdrop_Decorator);
        return Parser_parse_extern_decl(self);
    } else if (_t1548.tag == Token_KwAsync) {
#line 3067 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3068 "src/parser.tr"
        __auto_type _t1568 = Parser_peek(self);
        if (_t1568.tag == Token_KwDef) {
#line 3070 "src/parser.tr"
            FunctionDef* f = Parser_parse_function_def(self, false);
#line 3071 "src/parser.tr"
            f->is_async = true;
#line 3072 "src/parser.tr"
            f->is_public = is_public;
#line 3073 "src/parser.tr"
            f->is_export = is_export;
#line 3074 "src/parser.tr"
            { void* _cfn_t1571 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1571 = (void*)(f->decorators); f->decorators = (List_ptr*)_cfn_t1571; _tr_ar_coll(_cfo_t1571, ({ static const _TrDropDesc _tdd_t1569 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1570 = {_TR_DK_LIST_PTR, &_tdd_t1569, 0}; &_tdd_t1570; })); }
#line 3075 "src/parser.tr"
            Decl* _trret74 = box_decl(Decl_ctor_DFunction(f));
            List_ptr_free_obj(decorators, _trdrop_Decorator);
            return _trret74;
        } else if (1) {
            __auto_type _ = _t1568;
#line 3077 "src/parser.tr"
            /* pass */
        }
    } else if (1) {
        __auto_type _ = _t1548;
#line 3079 "src/parser.tr"
        /* pass */
    }
#line 3080 "src/parser.tr"
    Stmt* tl_stmt = Parser_parse_stmt(self);
#line 3081 "src/parser.tr"
    if ((is_public && (((unsigned long long)(tl_stmt)) != ((unsigned long long)(0LL))))) {
#line 3082 "src/parser.tr"
        __auto_type _t1572 = _TR_PTR_DEREF(tl_stmt);
        if (_t1572.tag == Stmt_SLet) {
            __auto_type pg_name = _t1572.data.SLet.name;
            List_TrStr_append(self->pub_globals, pg_name);
        } else if (_t1572.tag == Stmt_SAssign) {
            __auto_type pg_t = _t1572.data.SAssign.target;
#line 3085 "src/parser.tr"
            __auto_type _t1573 = _TR_PTR_DEREF(pg_t);
            if (_t1573.tag == Expr_EIdent) {
                __auto_type pg_n = _t1573.data.EIdent.name;
                List_TrStr_append(self->pub_globals, pg_n);
            } else if (1) {
                __auto_type _ = _t1573;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t1572;
            /* pass */
        }
    }
#line 3089 "src/parser.tr"
    List_ptr_free_obj(decorators, _trdrop_Decorator);
    return box_decl(Decl_ctor_DTopLevelStmt(tl_stmt));
}

__attribute__((hot)) Decl* Parser_parse_from_import(Parser* self) {
#line 3102 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3103 "src/parser.tr"
    TrStr path = Parser_consume_module_ident(self);
#line 3104 "src/parser.tr"
    while (({ __auto_type _ord_t1574 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1574.tag == Token_make_Dot().tag)); _wr; })) {
#line 3105 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3106 "src/parser.tr"
        ({ TrStr _ap_t1575 = (_tr_str_lit_len(".", 1LL)); TrStr _ap_t1576 = (Parser_consume_module_ident(self)); _tr_str_append(&path, _ap_t1575); _tr_str_append(&path, _ap_t1576); _tr_str_release(_ap_t1576); });
    }
#line 3107 "src/parser.tr"
    __auto_type _t1577 = Parser_peek(self);
    if (_t1577.tag == Token_KwImport) {
#line 3109 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1577;
#line 3112 "src/parser.tr"
        ({ TrStr _at_t1578 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write `from ", 12LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" import Name`.", 14LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _tr_str_lit_len("expected 'import' after the module path in a 'from' import", 58LL), _at_t1578); _tr_str_release(_at_t1578); });
    }
#line 3113 "src/parser.tr"
    List_ptr* il = (void*)List_ptr_new();
#line 3114 "src/parser.tr"
    bool multi = false;
#line 3115 "src/parser.tr"
    __auto_type _t1581 = Parser_peek(self);
    if ((_t1581.tag == Token_LParen || _t1581.tag == Token_LBracket)) {
#line 3117 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3118 "src/parser.tr"
        multi = true;
    } else if (1) {
        __auto_type _ = _t1581;
#line 3120 "src/parser.tr"
        /* pass */
    }
#line 3121 "src/parser.tr"
    bool going = true;
#line 3122 "src/parser.tr"
    while (going) {
#line 3125 "src/parser.tr"
        if (multi) {
#line 3126 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
        } else {
#line 3128 "src/parser.tr"
            Parser_skip_newlines(self);
        }
#line 3129 "src/parser.tr"
        __auto_type _t1582 = Parser_peek(self);
        if ((_t1582.tag == Token_RParen || _t1582.tag == Token_RBracket || _t1582.tag == Token_Eof)) {
#line 3131 "src/parser.tr"
            going = false;
        } else if ((_t1582.tag == Token_Newline || _t1582.tag == Token_Dedent)) {
#line 3133 "src/parser.tr"
            if ((!multi)) {
#line 3134 "src/parser.tr"
                going = false;
            }
        } else if (1) {
            __auto_type _ = _t1582;
#line 3136 "src/parser.tr"
            /* pass */
        }
#line 3137 "src/parser.tr"
        if (going) {
#line 3141 "src/parser.tr"
            if (({ __auto_type _ord_t1583 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1583.tag == Token_make_Star().tag)); _wr; })) {
#line 3142 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3143 "src/parser.tr"
                List_ptr_append(il, ImportItem_init(_tr_str_lit_len("*", 1LL)));
#line 3144 "src/parser.tr"
                if (({ __auto_type _ord_t1584 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1584.tag == Token_make_Comma().tag)); _wr; })) {
#line 3145 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else if ((!multi)) {
#line 3147 "src/parser.tr"
                    going = false;
                }
            } else {
#line 3149 "src/parser.tr"
                TrStr item_name = Parser_consume_ident(self);
#line 3150 "src/parser.tr"
                if ((!_tr_str_eqv((item_name), (_tr_str_lit_len("", 0LL))))) {
#line 3151 "src/parser.tr"
                    ImportItem* item = ImportItem_init(item_name);
#line 3153 "src/parser.tr"
                    if (({ __auto_type _ord_t1585 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1585.tag == Token_make_KwAs().tag)); _wr; })) {
#line 3154 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 3155 "src/parser.tr"
                        TrStr _sfo_t1586 = item->alias;
                        item->alias = Parser_consume_ident(self);
                        _tr_str_release(_sfo_t1586);
#line 3156 "src/parser.tr"
                        if ((!_tr_str_eqv((item->alias), (_tr_str_lit_len("", 0LL))))) {
#line 3159 "src/parser.tr"
                            _tr_dict_set_str(self->import_aliases, _tr_strz(item->alias), _tr_str_box(_tr_str_retain(item->name)));
                        }
                    }
#line 3160 "src/parser.tr"
                    List_ptr_append(il, _tr_obj_retain(item));
#line 3161 "src/parser.tr"
                    if (({ __auto_type _ord_t1587 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1587.tag == Token_make_Comma().tag)); _wr; })) {
#line 3162 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    } else if ((!multi)) {
#line 3164 "src/parser.tr"
                        going = false;
                    }
                    _tr_obj_release(item, _trdrop_ImportItem);
                } else {
#line 3166 "src/parser.tr"
                    going = false;
                }
                _tr_str_release(item_name);
            }
        }
    }
#line 3168 "src/parser.tr"
    if (multi) {
#line 3169 "src/parser.tr"
        __auto_type _t1588 = Parser_peek(self);
        if ((_t1588.tag == Token_RParen || _t1588.tag == Token_RBracket)) {
#line 3171 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1588;
#line 3173 "src/parser.tr"
            /* pass */
        }
    }
#line 3174 "src/parser.tr"
    Parser_expect_newline(self);
#line 3175 "src/parser.tr"
    Decl* _trret75 = box_decl(Decl_ctor_DFromImport(path, il));
    _tr_str_release(path);
    List_ptr_free_obj(il, _trdrop_ImportItem);
    return _trret75;
}

__attribute__((hot)) Decl* Parser_parse_import(Parser* self) {
#line 3178 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3179 "src/parser.tr"
    TrStr path = Parser_consume_module_ident(self);
#line 3180 "src/parser.tr"
    while (({ __auto_type _ord_t1589 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1589.tag == Token_make_Dot().tag)); _wr; })) {
#line 3181 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3184 "src/parser.tr"
        if (({ __auto_type _ord_t1590 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1590.tag == Token_make_Star().tag)); _wr; })) {
#line 3185 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3186 "src/parser.tr"
            Parser_expect_newline(self);
#line 3187 "src/parser.tr"
            List_ptr* ils = (void*)List_ptr_new();
#line 3188 "src/parser.tr"
            List_ptr_append(ils, ImportItem_init(_tr_str_lit_len("*", 1LL)));
#line 3189 "src/parser.tr"
            Decl* _trret76 = box_decl(Decl_ctor_DFromImport(path, ils));
            _tr_str_release(path);
            List_ptr_free_obj(ils, _trdrop_ImportItem);
            return _trret76;
        }
#line 3190 "src/parser.tr"
        ({ TrStr _ap_t1593 = (_tr_str_lit_len(".", 1LL)); TrStr _ap_t1594 = (Parser_consume_module_ident(self)); _tr_str_append(&path, _ap_t1593); _tr_str_append(&path, _ap_t1594); _tr_str_release(_ap_t1594); });
    }
#line 3191 "src/parser.tr"
    TrStr alias = _tr_str_lit_len("", 0LL);
#line 3192 "src/parser.tr"
    if (({ __auto_type _ord_t1595 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1595.tag == Token_make_KwAs().tag)); _wr; })) {
#line 3193 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3194 "src/parser.tr"
        TrStr _strtmp_t1596 = Parser_consume_ident(self);
        _tr_str_release(alias);
        alias = _strtmp_t1596;
    }
#line 3195 "src/parser.tr"
    Parser_expect_newline(self);
#line 3196 "src/parser.tr"
    Decl* _trret77 = box_decl(Decl_ctor_DImport(path, alias));
    _tr_str_release(path);
    _tr_str_release(alias);
    return _trret77;
}

__attribute__((hot)) void Parser_parse_generic_bound(Parser* self, TrStr gname, List_ptr* constraints) {
#line 3202 "src/parser.tr"
    if (({ __auto_type _ord_t1597 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1597.tag == Token_make_Colon().tag)); _wr; })) {
#line 3203 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3204 "src/parser.tr"
        GenericConstraint* gc = GenericConstraint_init(gname);
#line 3205 "src/parser.tr"
        ({ __auto_type _ord_t1598 = (box_asttype(Parser_parse_type(self))); List_ptr_append(gc->bounds, _ord_t1598); });
#line 3206 "src/parser.tr"
        while (({ __auto_type _ord_t1599 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1599.tag == Token_make_Plus().tag)); _wr; })) {
#line 3207 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3208 "src/parser.tr"
            ({ __auto_type _ord_t1600 = (box_asttype(Parser_parse_type(self))); List_ptr_append(gc->bounds, _ord_t1600); });
        }
#line 3209 "src/parser.tr"
        List_ptr_append(constraints, _tr_obj_retain(gc));
        _tr_obj_release(gc, _trdrop_GenericConstraint);
    }
}

__attribute__((hot)) FunctionDef* Parser_parse_function_def(Parser* self, bool is_method) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3212 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3213 "src/parser.tr"
    if ((!is_method)) {
#line 3214 "src/parser.tr"
        __auto_type _t1601 = Parser_peek(self);
        if (_t1601.tag == Token_Ident) {
            __auto_type _ = _t1601.data.Ident.name;
            /* pass */
        } else if (1) {
            __auto_type _ = _t1601;
#line 3217 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("expected a function name after 'def'", 36LL), _tr_str_lit_len("write 'def name(params) -> Type:' - the name must be an identifier, not a keyword or symbol.", 92LL));
        }
    }
#line 3218 "src/parser.tr"
    TrStr name = ((is_method) ? (({
#line 3218 "src/parser.tr"
__auto_type _dores = (Parser_consume_method_ident(self));
_dores;
})) : (({
#line 3218 "src/parser.tr"
__auto_type _dores = (Parser_consume_ident(self));
_dores;
})));
#line 3219 "src/parser.tr"
    FunctionDef* f = FunctionDef_init(name);
#line 3220 "src/parser.tr"
    f->is_unsafe = self->pending_unsafe;
#line 3221 "src/parser.tr"
    self->pending_unsafe = false;
#line 3222 "src/parser.tr"
    if (({ __auto_type _ord_t1602 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1602.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3223 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3224 "src/parser.tr"
        while ((((({ __auto_type _ord_t1603 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1603.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1604 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1604.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1605 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1605.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1606 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1606.tag != Token_make_LParen().tag)); _wr; }))) {
#line 3225 "src/parser.tr"
            TrStr _gpn = Parser_consume_ident(self);
#line 3226 "src/parser.tr"
            if (_tr_str_eqv((_gpn), (_tr_str_lit_len("", 0LL)))) {
#line 3227 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'def f[T](...)'.", 34LL));
#line 3228 "src/parser.tr"
                _tr_str_release(_gpn);
                break;
            }
#line 3229 "src/parser.tr"
            List_TrStr_append(f->generics, _gpn);
#line 3230 "src/parser.tr"
            Parser_parse_generic_bound(self, _gpn, f->constraints);
#line 3231 "src/parser.tr"
            if (({ __auto_type _ord_t1607 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1607.tag == Token_make_Comma().tag)); _wr; })) {
#line 3232 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(_gpn);
        }
#line 3233 "src/parser.tr"
        if (({ __auto_type _ord_t1608 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1608.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3234 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3236 "src/parser.tr"
            ({ TrStr _at_t1609 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of '", 47LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1609, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1609); });
        }
    }
#line 3237 "src/parser.tr"
    if (({ __auto_type _ord_t1610 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1610.tag == Token_make_LParen().tag)); _wr; })) {
#line 3238 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3239 "src/parser.tr"
        { void* _cfn_t1613 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1613 = (void*)(f->params); f->params = (List_ptr*)_cfn_t1613; _tr_ar_coll(_cfo_t1613, ({ static const _TrDropDesc _tdd_t1611 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1612 = {_TR_DK_LIST_PTR, &_tdd_t1611, 0}; &_tdd_t1612; })); }
#line 3240 "src/parser.tr"
        Parser_close_params(self);
    }
#line 3241 "src/parser.tr"
    __auto_type _t1614 = Parser_peek(self);
    if (_t1614.tag == Token_KwThrows) {
#line 3243 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3244 "src/parser.tr"
        f->throws_ty = box_asttype(Parser_parse_type(self));
    } else if (1) {
        __auto_type _ = _t1614;
#line 3246 "src/parser.tr"
        /* pass */
    }
#line 3247 "src/parser.tr"
    if (({ __auto_type _ord_t1615 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1615.tag == Token_make_Arrow().tag)); _wr; })) {
#line 3248 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3249 "src/parser.tr"
        AstType* ret_t = Parser_parse_type(self);
#line 3250 "src/parser.tr"
        if (({ __auto_type _ord_t1616 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1616.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3254 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3255 "src/parser.tr"
            ret_t->from_param = Parser_consume_ident(self);
#line 3256 "src/parser.tr"
            ({ TrStr _apt_t1617 = _tr_str_retain(ret_t->from_param); List_TrStr_append(ret_t->from_regions, _apt_t1617); _tr_str_release(_apt_t1617); });
#line 3257 "src/parser.tr"
            while (({ __auto_type _ord_t1618 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1618.tag == Token_make_Comma().tag)); _wr; })) {
#line 3258 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3259 "src/parser.tr"
                TrStr rgn2 = Parser_consume_ident(self);
#line 3260 "src/parser.tr"
                ret_t->from_param = ({ TrStr _tr_cl = (_tr_strx_concatv((ret_t->from_param), (_tr_str_lit_len(",", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (rgn2)); _tr_str_release(_tr_cl); _tr_cres; });
#line 3261 "src/parser.tr"
                List_TrStr_append(ret_t->from_regions, rgn2);
                _tr_str_release(rgn2);
            }
        }
#line 3262 "src/parser.tr"
        f->ret_ty = box_asttype(ret_t);
    }
#line 3270 "src/parser.tr"
    bool w_is = false;
#line 3271 "src/parser.tr"
    __auto_type _t1619 = Parser_peek(self);
    if (_t1619.tag == Token_Ident) {
        __auto_type wkw0 = _t1619.data.Ident.name;
#line 3273 "src/parser.tr"
        if (_tr_str_eqv((wkw0), (_tr_str_lit_len("where", 5LL)))) {
#line 3273 "src/parser.tr"
            w_is = true;
        }
    } else if (1) {
        __auto_type _ = _t1619;
        /* pass */
    }
#line 3275 "src/parser.tr"
    if (((!w_is) && ({ __auto_type _ord_t1620 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1620.tag == Token_make_Newline().tag)); _wr; }))) {
#line 3279 "src/parser.tr"
        long long scan = self->pos;
#line 3280 "src/parser.tr"
        bool scanning = true;
#line 3281 "src/parser.tr"
        while (scanning) {
#line 3282 "src/parser.tr"
            __auto_type _t1621 = List_Token_get(self->tokens, scan);
            if ((_t1621.tag == Token_Newline || _t1621.tag == Token_Indent)) {
#line 3284 "src/parser.tr"
                scan = (scan + 1LL);
            } else if (1) {
                __auto_type _ = _t1621;
#line 3286 "src/parser.tr"
                scanning = false;
            }
        }
#line 3287 "src/parser.tr"
        __auto_type _t1622 = List_Token_get(self->tokens, scan);
        if (_t1622.tag == Token_Ident) {
            __auto_type wkw1 = _t1622.data.Ident.name;
#line 3289 "src/parser.tr"
            if (_tr_str_eqv((wkw1), (_tr_str_lit_len("where", 5LL)))) {
#line 3290 "src/parser.tr"
                w_is = true;
#line 3291 "src/parser.tr"
                self->pos = scan;
            }
        } else if (1) {
            __auto_type _ = _t1622;
            /* pass */
        }
    }
#line 3293 "src/parser.tr"
    if (w_is) {
#line 3294 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3295 "src/parser.tr"
        bool w_paren = false;
#line 3296 "src/parser.tr"
        if (({ __auto_type _ord_t1623 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1623.tag == Token_make_LParen().tag)); _wr; })) {
#line 3297 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3298 "src/parser.tr"
            w_paren = true;
#line 3299 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
        }
#line 3300 "src/parser.tr"
        bool w_more = true;
#line 3301 "src/parser.tr"
        while (w_more) {
#line 3302 "src/parser.tr"
            if (w_paren) {
#line 3302 "src/parser.tr"
                Parser_skip_newlines_and_indent(self);
            }
#line 3303 "src/parser.tr"
            if ((w_paren && ({ __auto_type _ord_t1624 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1624.tag == Token_make_RParen().tag)); _wr; }))) {
#line 3304 "src/parser.tr"
                w_more = false;
            } else {
#line 3306 "src/parser.tr"
                TrStr w_a = Parser_consume_ident(self);
#line 3307 "src/parser.tr"
                TrStr w_kw = Parser_consume_ident(self);
#line 3308 "src/parser.tr"
                TrStr w_b = Parser_consume_ident(self);
#line 3309 "src/parser.tr"
                List_TrStr_append(f->outlives_a, w_a);
#line 3310 "src/parser.tr"
                List_TrStr_append(f->outlives_b, w_b);
#line 3311 "src/parser.tr"
                if (w_paren) {
#line 3311 "src/parser.tr"
                    Parser_skip_newlines_and_indent(self);
                }
#line 3312 "src/parser.tr"
                if ((w_paren && ({ __auto_type _ord_t1625 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1625.tag == Token_make_Comma().tag)); _wr; }))) {
#line 3313 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else {
#line 3315 "src/parser.tr"
                    w_more = false;
                }
                _tr_str_release(w_a);
                _tr_str_release(w_kw);
                _tr_str_release(w_b);
            }
        }
#line 3316 "src/parser.tr"
        if (w_paren) {
#line 3317 "src/parser.tr"
            Parser_skip_newlines_and_indent(self);
#line 3318 "src/parser.tr"
            if (({ __auto_type _ord_t1626 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1626.tag == Token_make_RParen().tag)); _wr; })) {
#line 3319 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3320 "src/parser.tr"
    if (({ __auto_type _ord_t1627 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1627.tag == Token_make_Colon().tag)); _wr; })) {
#line 3321 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3322 "src/parser.tr"
        f->body = Parser_parse_block(self);
    } else {
#line 3324 "src/parser.tr"
        if (((({ __auto_type _ord_t1628 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1628.tag == Token_make_Newline().tag)); _wr; }) && ((self->pos + 1LL) < self->tokens->len)) && ({ __auto_type _ord_t1629 = (List_Token_get(self->tokens, (self->pos + 1LL))); __auto_type _wr = ((_ord_t1629.tag == Token_make_Indent().tag)); _wr; }))) {
#line 3325 "src/parser.tr"
            ({ TrStr _at_t1630 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("add ':' after the parameter list / return type, e.g. `def ", 58LL)), (f->name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(...) -> int:`.", 15LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_prev(self, _tr_str_lit_len("missing ':' at the end of this function header", 46LL), _at_t1630); _tr_str_release(_at_t1630); });
        }
#line 3326 "src/parser.tr"
        Parser_expect_newline(self);
#line 3327 "src/parser.tr"
        f->body = Block_init();
    }
#line 3328 "src/parser.tr"
    _tr_str_release(name);
    return f;
}

__attribute__((hot)) Decl* Parser_parse_newtype_decl(Parser* self, bool is_public, List_ptr* decorators) {
#line 3333 "src/parser.tr"
    long long ntl = Parser_cur_line(self);
#line 3334 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3335 "src/parser.tr"
    TrStr nn = Parser_consume_ident(self);
#line 3336 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3337 "src/parser.tr"
    AstType* nty = Parser_parse_type(self);
#line 3338 "src/parser.tr"
    Parser_expect_newline(self);
#line 3339 "src/parser.tr"
    ClassDef* c = ClassDef_init(nn);
#line 3340 "src/parser.tr"
    c->line = ntl;
#line 3341 "src/parser.tr"
    c->is_public = is_public;
#line 3342 "src/parser.tr"
    c->is_class = false;
#line 3343 "src/parser.tr"
    long long ndi = 0LL;
#line 3344 "src/parser.tr"
    while ((ndi < decorators->len)) {
#line 3345 "src/parser.tr"
        ({ __auto_type _ord_t1631 = (((Decorator*)List_ptr_get(decorators, ndi))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1631)); });
#line 3346 "src/parser.tr"
        ndi = (ndi + 1LL);
    }
#line 3347 "src/parser.tr"
    ({ Decorator* _ord_t1632 = (Decorator_init(_tr_str_lit_len("value_type", 10LL))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1632)); _tr_obj_release(_ord_t1632, _trdrop_Decorator); });
#line 3348 "src/parser.tr"
    ({ Decorator* _ord_t1633 = (Decorator_init(_tr_str_lit_len("newtype", 7LL))); List_ptr_append(c->decorators, _tr_obj_retain(_ord_t1633)); _tr_obj_release(_ord_t1633, _trdrop_Decorator); });
#line 3349 "src/parser.tr"
    FieldDef* fld = FieldDef_init(_tr_str_lit_len("value", 5LL), box_asttype(nty));
#line 3350 "src/parser.tr"
    fld->is_public = true;
#line 3351 "src/parser.tr"
    List_ptr_append(c->fields, _tr_obj_retain(fld));
#line 3353 "src/parser.tr"
    FunctionDef* fi = FunctionDef_init(_tr_str_lit_len("init", 4LL));
#line 3354 "src/parser.tr"
    fi->line = ntl;
#line 3355 "src/parser.tr"
    fi->is_public = is_public;
#line 3356 "src/parser.tr"
    ({ Param* _ord_t1634 = (Param_init(_tr_str_lit_len("value", 5LL), box_asttype(nty))); List_ptr_append(fi->params, _tr_obj_retain(_ord_t1634)); _tr_obj_release(_ord_t1634, _trdrop_Param); });
#line 3357 "src/parser.tr"
    fi->ret_ty = box_asttype(AstType_init(nn));
#line 3358 "src/parser.tr"
    ({ __auto_type _ord_t1635 = (Ownership_make_Own()); __auto_type _ord_t1636 = ((AstType**)(0LL)); __auto_type _ord_t1637 = (box_expr(Expr_ctor_EIdent(nn))); __auto_type _ordc_t1639 = ((void*)List_ptr_new()); List_ptr* _act_t1641 = (_ordc_t1639); __auto_type _ord_t1643 = (box_expr(Expr_ctor_ECall(_ord_t1637, _act_t1641))); __auto_type _ord_t1644 = (box_stmt(Stmt_ctor_SLet(_tr_str_lit_len("_nt", 3LL), _ord_t1635, true, false, false, _ord_t1636, _ord_t1643))); List_ptr_append(fi->body->stmts, _ord_t1644); _tr_drop_val((void*)_act_t1641, ({ static const _TrDropDesc _tdd_t1642 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1642; })); });
#line 3359 "src/parser.tr"
    ({ __auto_type _ord_t1645 = (box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("_nt", 3LL))), _tr_str_lit_len("value", 5LL)))); __auto_type _ord_t1646 = (box_expr(Expr_ctor_EIdent(_tr_str_lit_len("value", 5LL)))); __auto_type _ord_t1647 = (box_stmt(Stmt_ctor_SAssign(_ord_t1645, _ord_t1646))); List_ptr_append(fi->body->stmts, _ord_t1647); });
#line 3360 "src/parser.tr"
    ({ __auto_type _ord_t1648 = (box_stmt(Stmt_ctor_SReturn(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("_nt", 3LL)))))); List_ptr_append(fi->body->stmts, _ord_t1648); });
#line 3361 "src/parser.tr"
    List_ptr_append(c->methods, fi);
#line 3362 "src/parser.tr"
    TrStr tn = _tr_str_retain(nty->name);
#line 3363 "src/parser.tr"
    bool is_num = ((nty->args->len == 0LL) && ((((((((((((((_tr_str_eqv((tn), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((tn), (_tr_str_lit_len("i8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("i64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u8", 2LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u16", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("u64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("usize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("isize", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("float", 5LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f32", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("f64", 3LL)))) || _tr_str_eqv((tn), (_tr_str_lit_len("char", 4LL)))));
#line 3364 "src/parser.tr"
    List_TrStr* ops = (void*)List_TrStr_new();
#line 3365 "src/parser.tr"
    if ((is_num || ((nty->args->len == 0LL) && _tr_str_eqv((tn), (_tr_str_lit_len("bool", 4LL)))))) {
#line 3366 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("==", 2LL));
#line 3367 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("!=", 2LL));
    }
#line 3368 "src/parser.tr"
    if (is_num) {
#line 3369 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("<", 1LL));
#line 3370 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len("<=", 2LL));
#line 3371 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len(">", 1LL));
#line 3372 "src/parser.tr"
        List_TrStr_append(ops, _tr_str_lit_len(">=", 2LL));
    }
#line 3373 "src/parser.tr"
    long long oi = 0LL;
#line 3374 "src/parser.tr"
    while ((oi < ops->len)) {
#line 3375 "src/parser.tr"
        TrStr op = List_TrStr_get(ops, oi);
#line 3376 "src/parser.tr"
        TrStr dn = _tr_str_lit_len("__eq__", 6LL);
#line 3377 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("!=", 2LL)))) {
#line 3377 "src/parser.tr"
            TrStr _strtmp_t1650 = _tr_str_lit_len("__ne__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1650;
        }
#line 3378 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("<", 1LL)))) {
#line 3378 "src/parser.tr"
            TrStr _strtmp_t1651 = _tr_str_lit_len("__lt__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1651;
        }
#line 3379 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len("<=", 2LL)))) {
#line 3379 "src/parser.tr"
            TrStr _strtmp_t1652 = _tr_str_lit_len("__le__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1652;
        }
#line 3380 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len(">", 1LL)))) {
#line 3380 "src/parser.tr"
            TrStr _strtmp_t1653 = _tr_str_lit_len("__gt__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1653;
        }
#line 3381 "src/parser.tr"
        if (_tr_str_eqv((op), (_tr_str_lit_len(">=", 2LL)))) {
#line 3381 "src/parser.tr"
            TrStr _strtmp_t1654 = _tr_str_lit_len("__ge__", 6LL);
            _tr_str_release(dn);
            dn = _strtmp_t1654;
        }
#line 3382 "src/parser.tr"
        FunctionDef* fm = FunctionDef_init(dn);
#line 3383 "src/parser.tr"
        fm->line = ntl;
#line 3384 "src/parser.tr"
        fm->is_public = is_public;
#line 3385 "src/parser.tr"
        ({ Param* _ord_t1655 = (Param_init(_tr_str_lit_len("self", 4LL), (AstType**)(0LL))); List_ptr_append(fm->params, _tr_obj_retain(_ord_t1655)); _tr_obj_release(_ord_t1655, _trdrop_Param); });
#line 3386 "src/parser.tr"
        ({ Param* _ord_t1656 = (Param_init(_tr_str_lit_len("other", 5LL), box_asttype(AstType_init(nn)))); List_ptr_append(fm->params, _tr_obj_retain(_ord_t1656)); _tr_obj_release(_ord_t1656, _trdrop_Param); });
#line 3387 "src/parser.tr"
        fm->ret_ty = box_asttype(AstType_init(_tr_str_lit_len("bool", 4LL)));
#line 3388 "src/parser.tr"
        Expr* lhs = box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("self", 4LL))), _tr_str_lit_len("value", 5LL)));
#line 3389 "src/parser.tr"
        Expr* rhs = box_expr(Expr_ctor_EPropAccess(box_expr(Expr_ctor_EIdent(_tr_str_lit_len("other", 5LL))), _tr_str_lit_len("value", 5LL)));
#line 3390 "src/parser.tr"
        ({ __auto_type _ord_t1657 = (box_stmt(Stmt_ctor_SReturn(box_expr(Expr_ctor_EBinOp(op, lhs, rhs))))); List_ptr_append(fm->body->stmts, _ord_t1657); });
#line 3391 "src/parser.tr"
        List_ptr_append(c->methods, fm);
#line 3392 "src/parser.tr"
        oi = (oi + 1LL);
        _tr_str_release(op);
        _tr_str_release(dn);
    }
#line 3393 "src/parser.tr"
    Decl* _trret78 = box_decl(Decl_ctor_DClass(c));
    _tr_str_release(nn);
    _tr_obj_release(c, _trdrop_ClassDef);
    _tr_obj_release(fld, _trdrop_FieldDef);
    _tr_str_release(tn);
    List_TrStr_free(ops);
    return _trret78;
}

__attribute__((hot)) Decl* Parser_parse_class_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3396 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3397 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3398 "src/parser.tr"
    if (_tr_str_eqv((name), (_tr_str_lit_len("", 0LL)))) {
#line 3398 "src/parser.tr"
        Parser_emit_diag(self, _tr_str_lit_len("expected a class name after 'class'", 35LL), _tr_str_lit_len("write 'class Name:'.", 20LL));
    }
#line 3399 "src/parser.tr"
    ClassDef* c = ClassDef_init(name);
#line 3400 "src/parser.tr"
    if (({ __auto_type _ord_t1658 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1658.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3401 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3402 "src/parser.tr"
        while ((((({ __auto_type _ord_t1659 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1659.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1660 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1660.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1661 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1661.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1662 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1662.tag != Token_make_Colon().tag)); _wr; }))) {
#line 3403 "src/parser.tr"
            TrStr _cgpn = Parser_consume_ident(self);
#line 3404 "src/parser.tr"
            if (_tr_str_eqv((_cgpn), (_tr_str_lit_len("", 0LL)))) {
#line 3405 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'class Box[T]:'.", 34LL));
#line 3406 "src/parser.tr"
                _tr_str_release(_cgpn);
                break;
            }
#line 3407 "src/parser.tr"
            List_TrStr_append(c->generics, _cgpn);
#line 3408 "src/parser.tr"
            Parser_parse_generic_bound(self, _cgpn, c->constraints);
#line 3409 "src/parser.tr"
            if (({ __auto_type _ord_t1663 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1663.tag == Token_make_Comma().tag)); _wr; })) {
#line 3410 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(_cgpn);
        }
#line 3411 "src/parser.tr"
        if (({ __auto_type _ord_t1664 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1664.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3412 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3414 "src/parser.tr"
            ({ TrStr _at_t1665 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of class '", 53LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1665, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1665); });
        }
    }
#line 3418 "src/parser.tr"
    if (({ __auto_type _ord_t1666 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1666.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3419 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3420 "src/parser.tr"
        ({ TrStr _ord_t1667 = (Parser_consume_ident(self)); List_TrStr_append(c->region_params, _ord_t1667); _tr_str_release(_ord_t1667); });
#line 3421 "src/parser.tr"
        while (({ __auto_type _ord_t1668 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1668.tag == Token_make_Comma().tag)); _wr; })) {
#line 3422 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3423 "src/parser.tr"
            ({ TrStr _ord_t1669 = (Parser_consume_ident(self)); List_TrStr_append(c->region_params, _ord_t1669); _tr_str_release(_ord_t1669); });
        }
    }
#line 3425 "src/parser.tr"
    if (({ __auto_type _ord_t1670 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1670.tag == Token_make_LParen().tag)); _wr; })) {
#line 3426 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3427 "src/parser.tr"
        ({ TrStr _ord_t1671 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1671); _tr_str_release(_ord_t1671); });
#line 3428 "src/parser.tr"
        while (({ __auto_type _ord_t1672 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1672.tag == Token_make_Comma().tag)); _wr; })) {
#line 3429 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3430 "src/parser.tr"
            ({ TrStr _ord_t1673 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1673); _tr_str_release(_ord_t1673); });
        }
#line 3431 "src/parser.tr"
        if (({ __auto_type _ord_t1674 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1674.tag == Token_make_RParen().tag)); _wr; })) {
#line 3432 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
    }
#line 3433 "src/parser.tr"
    if (({ __auto_type _ord_t1675 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1675.tag == Token_make_KwExtends().tag)); _wr; })) {
#line 3434 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3435 "src/parser.tr"
        ({ TrStr _ord_t1676 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1676); _tr_str_release(_ord_t1676); });
#line 3436 "src/parser.tr"
        while (({ __auto_type _ord_t1677 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1677.tag == Token_make_Comma().tag)); _wr; })) {
#line 3437 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3438 "src/parser.tr"
            ({ TrStr _ord_t1678 = (Parser_consume_ident(self)); List_TrStr_append(c->base_classes, _ord_t1678); _tr_str_release(_ord_t1678); });
        }
    }
#line 3439 "src/parser.tr"
    if (({ __auto_type _ord_t1679 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1679.tag == Token_make_KwImplements().tag)); _wr; })) {
#line 3440 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3441 "src/parser.tr"
        while (true) {
#line 3442 "src/parser.tr"
            TrStr _im_name = Parser_consume_ident(self);
#line 3443 "src/parser.tr"
            List_TrStr_append(c->iface_names, _im_name);
#line 3444 "src/parser.tr"
            AstType* _im_ty = AstType_init(_im_name);
#line 3445 "src/parser.tr"
            if (({ __auto_type _ord_t1680 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1680.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3446 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3447 "src/parser.tr"
                while ((({ __auto_type _ord_t1681 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1681.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1682 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1682.tag != Token_make_Eof().tag)); _wr; }))) {
#line 3448 "src/parser.tr"
                    long long _impos0 = self->pos;
#line 3449 "src/parser.tr"
                    ({ __auto_type _ord_t1683 = (box_asttype(Parser_parse_type(self))); List_ptr_append(_im_ty->args, _ord_t1683); });
#line 3450 "src/parser.tr"
                    if (({ __auto_type _ord_t1684 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1684.tag == Token_make_Comma().tag)); _wr; })) {
#line 3450 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
                    }
#line 3451 "src/parser.tr"
                    if ((self->pos == _impos0)) {
#line 3451 "src/parser.tr"
                        break;
                    }
                }
#line 3452 "src/parser.tr"
                if (({ __auto_type _ord_t1685 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1685.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3452 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
                } else {
#line 3453 "src/parser.tr"
                    Parser_emit_diag(self, _tr_str_lit_len("unclosed '[' in the type arguments of an 'implements' clause", 60LL), _tr_str_lit_len("add the matching ']'.", 21LL));
                }
            }
#line 3454 "src/parser.tr"
            ({ __auto_type _ord_t1686 = (box_asttype(_im_ty)); List_ptr_append(c->iface_targs, _ord_t1686); });
#line 3455 "src/parser.tr"
            if (({ __auto_type _ord_t1687 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1687.tag == Token_make_Comma().tag)); _wr; })) {
#line 3456 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else {
#line 3457 "src/parser.tr"
                _tr_str_release(_im_name);
                break;
            }
            _tr_str_release(_im_name);
        }
    }
#line 3462 "src/parser.tr"
    bool inline_body = false;
#line 3463 "src/parser.tr"
    if (({ __auto_type _ord_t1688 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1688.tag == Token_make_Colon().tag)); _wr; })) {
#line 3464 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3465 "src/parser.tr"
        __auto_type _t1689 = Parser_peek(self);
        if ((_t1689.tag == Token_Newline || _t1689.tag == Token_Eof)) {
#line 3467 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1689;
#line 3469 "src/parser.tr"
            inline_body = true;
        }
    } else {
#line 3471 "src/parser.tr"
        ({ TrStr _at_t1690 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after the header of class '", 40LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1690, _tr_str_lit_len("a class header is 'class Name[T]:' (optionally followed by '(Base)'), with the members indented on the following lines.", 119LL)); _tr_str_release(_at_t1690); });
#line 3472 "src/parser.tr"
        while (true) {
#line 3473 "src/parser.tr"
            __auto_type _t1691 = Parser_peek(self);
            if ((_t1691.tag == Token_Newline || _t1691.tag == Token_Eof || _t1691.tag == Token_Colon)) {
                break;
            } else if (1) {
                __auto_type _ = _t1691;
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3476 "src/parser.tr"
    if (inline_body) {
#line 3477 "src/parser.tr"
        bool inl = true;
#line 3478 "src/parser.tr"
        while (inl) {
#line 3479 "src/parser.tr"
            bool in_pub = false;
#line 3480 "src/parser.tr"
            __auto_type _t1692 = Parser_peek(self);
            if (_t1692.tag == Token_KwPub) {
#line 3482 "src/parser.tr"
                in_pub = true;
#line 3483 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1692;
#line 3485 "src/parser.tr"
                /* pass */
            }
#line 3486 "src/parser.tr"
            __auto_type _t1693 = Parser_peek(self);
            if (_t1693.tag == Token_KwPass) {
#line 3488 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1693.tag == Token_KwDef) {
#line 3490 "src/parser.tr"
                long long _iml = Parser_cur_line(self);
#line 3491 "src/parser.tr"
                FunctionDef* im = Parser_parse_function_def(self, true);
#line 3492 "src/parser.tr"
                im->line = _iml;
#line 3493 "src/parser.tr"
                im->is_public = in_pub;
#line 3494 "src/parser.tr"
                List_ptr_append(c->methods, im);
            } else if (_t1693.tag == Token_Ident) {
                __auto_type ifn = _t1693.data.Ident.name;
#line 3496 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3497 "src/parser.tr"
                AstType** ity = (AstType**)(0LL);
#line 3498 "src/parser.tr"
                if (({ __auto_type _ord_t1694 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1694.tag == Token_make_Colon().tag)); _wr; })) {
#line 3499 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3500 "src/parser.tr"
                    ity = box_asttype(Parser_parse_type(self));
                }
#line 3501 "src/parser.tr"
                FieldDef* ifd = FieldDef_init(ifn, ity);
#line 3502 "src/parser.tr"
                ifd->is_public = in_pub;
#line 3503 "src/parser.tr"
                List_ptr_append(c->fields, _tr_obj_retain(ifd));
                _tr_obj_release(ifd, _trdrop_FieldDef);
            } else if (1) {
                __auto_type _ = _t1693;
#line 3505 "src/parser.tr"
                inl = false;
            }
#line 3506 "src/parser.tr"
            __auto_type _t1695 = Parser_peek(self);
            if (_t1695.tag == Token_Semicolon) {
#line 3508 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1695;
#line 3510 "src/parser.tr"
                inl = false;
            }
        }
#line 3511 "src/parser.tr"
        if (({ __auto_type _ord_t1696 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1696.tag == Token_make_Newline().tag)); _wr; })) {
#line 3512 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3513 "src/parser.tr"
        Decl* _trret79 = box_decl(Decl_ctor_DClass(c));
        _tr_str_release(name);
        _tr_obj_release(c, _trdrop_ClassDef);
        return _trret79;
    }
#line 3514 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3515 "src/parser.tr"
    __auto_type _t1697 = Parser_peek(self);
    if (_t1697.tag == Token_Indent) {
#line 3517 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1697;
#line 3519 "src/parser.tr"
        /* pass */
    }
#line 3520 "src/parser.tr"
    bool going = true;
#line 3521 "src/parser.tr"
    while (going) {
#line 3522 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3525 "src/parser.tr"
        if (_tr_str_eqv((c->docstring), (_tr_str_lit_len("", 0LL)))) {
#line 3526 "src/parser.tr"
            __auto_type _t1698 = Parser_peek(self);
            if (_t1698.tag == Token_TripleStrLit) {
                __auto_type _ds = _t1698.data.TripleStrLit.val;
#line 3528 "src/parser.tr"
                TrStr _sfo_t1699 = c->docstring;
                c->docstring = _tr_str_retain(_ds);
                _tr_str_release(_sfo_t1699);
#line 3529 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3530 "src/parser.tr"
                Parser_skip_newlines(self);
            } else if (1) {
                __auto_type _ = _t1698;
#line 3532 "src/parser.tr"
                /* pass */
            }
        }
#line 3533 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3534 "src/parser.tr"
        while (({ __auto_type _ord_t1702 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1702.tag == Token_make_At().tag)); _wr; })) {
#line 3535 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3536 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3537 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3538 "src/parser.tr"
            if (({ __auto_type _ord_t1703 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1703.tag == Token_make_LParen().tag)); _wr; })) {
#line 3539 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3540 "src/parser.tr"
                { void* _cfn_t1705 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1705 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1705; _tr_ar_coll(_cfo_t1705, ({ static const _TrDropDesc _tdd_t1704 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1704; })); }
            }
#line 3541 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3542 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3544 "src/parser.tr"
        bool is_p = false;
#line 3545 "src/parser.tr"
        __auto_type _t1706 = Parser_peek(self);
        if (_t1706.tag == Token_KwPub) {
#line 3547 "src/parser.tr"
            is_p = true;
#line 3548 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1706;
#line 3550 "src/parser.tr"
            /* pass */
        }
#line 3551 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3552 "src/parser.tr"
        __auto_type _t1707 = Parser_peek(self);
        if ((_t1707.tag == Token_Dedent || _t1707.tag == Token_Eof)) {
#line 3554 "src/parser.tr"
            going = false;
        } else if (_t1707.tag == Token_KwDef) {
#line 3556 "src/parser.tr"
            long long _mline = Parser_cur_line(self);
#line 3557 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3558 "src/parser.tr"
            m->line = _mline;
#line 3559 "src/parser.tr"
            m->is_public = is_p;
#line 3560 "src/parser.tr"
            { void* _cfn_t1710 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1710 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1710; _tr_ar_coll(_cfo_t1710, ({ static const _TrDropDesc _tdd_t1708 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1709 = {_TR_DK_LIST_PTR, &_tdd_t1708, 0}; &_tdd_t1709; })); }
#line 3561 "src/parser.tr"
            List_ptr_append(c->methods, m);
        } else if (_t1707.tag == Token_KwAsync) {
#line 3563 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3564 "src/parser.tr"
            __auto_type _t1711 = Parser_peek(self);
            if (_t1711.tag == Token_KwDef) {
#line 3566 "src/parser.tr"
                long long _mline = Parser_cur_line(self);
#line 3567 "src/parser.tr"
                FunctionDef* m = Parser_parse_function_def(self, true);
#line 3568 "src/parser.tr"
                m->line = _mline;
#line 3569 "src/parser.tr"
                m->is_async = true;
#line 3570 "src/parser.tr"
                m->is_public = is_p;
#line 3571 "src/parser.tr"
                { void* _cfn_t1714 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1714 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1714; _tr_ar_coll(_cfo_t1714, ({ static const _TrDropDesc _tdd_t1712 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1713 = {_TR_DK_LIST_PTR, &_tdd_t1712, 0}; &_tdd_t1713; })); }
#line 3572 "src/parser.tr"
                List_ptr_append(c->methods, m);
            } else if (1) {
                __auto_type _ = _t1711;
#line 3574 "src/parser.tr"
                /* pass */
            }
        } else if (_t1707.tag == Token_Ident) {
            __auto_type fname = _t1707.data.Ident.name;
#line 3576 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3577 "src/parser.tr"
            AstType** ty_ptr = (AstType**)(0LL);
#line 3578 "src/parser.tr"
            if (({ __auto_type _ord_t1715 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1715.tag == Token_make_Colon().tag)); _wr; })) {
#line 3579 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3580 "src/parser.tr"
                AstType* fty = Parser_parse_type(self);
#line 3585 "src/parser.tr"
                if (({ __auto_type _ord_t1716 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1716.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3586 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3587 "src/parser.tr"
                    fty->from_param = Parser_consume_ident(self);
#line 3588 "src/parser.tr"
                    ({ TrStr _apt_t1717 = _tr_str_retain(fty->from_param); List_TrStr_append(fty->from_regions, _apt_t1717); _tr_str_release(_apt_t1717); });
#line 3589 "src/parser.tr"
                    while (({ __auto_type _ord_t1718 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1718.tag == Token_make_Comma().tag)); _wr; })) {
#line 3590 "src/parser.tr"
                        self->pos = (self->pos + 1LL);
#line 3591 "src/parser.tr"
                        TrStr frgn2 = Parser_consume_ident(self);
#line 3592 "src/parser.tr"
                        fty->from_param = ({ TrStr _tr_cl = (_tr_strx_concatv((fty->from_param), (_tr_str_lit_len(",", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (frgn2)); _tr_str_release(_tr_cl); _tr_cres; });
#line 3593 "src/parser.tr"
                        List_TrStr_append(fty->from_regions, frgn2);
                        _tr_str_release(frgn2);
                    }
                }
#line 3594 "src/parser.tr"
                ty_ptr = box_asttype(fty);
            }
#line 3595 "src/parser.tr"
            FieldDef* fld = FieldDef_init(fname, ty_ptr);
#line 3596 "src/parser.tr"
            fld->is_public = is_p;
#line 3597 "src/parser.tr"
            List_ptr_append(c->fields, _tr_obj_retain(fld));
#line 3598 "src/parser.tr"
            __auto_type _t1719 = Parser_peek(self);
            if ((_t1719.tag == Token_RParen || _t1719.tag == Token_RBracket || _t1719.tag == Token_RBrace)) {
#line 3601 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("unexpected closing bracket in a field type", 42LL), _tr_str_lit_len("write the field as `name: Type[Arg]` on its own line.", 53LL));
            } else if (1) {
                __auto_type _ = _t1719;
                /* pass */
            }
#line 3603 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_obj_release(fld, _trdrop_FieldDef);
        } else if (_t1707.tag == Token_KwPass) {
#line 3605 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3606 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1707;
#line 3608 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3609 "src/parser.tr"
    if (({ __auto_type _ord_t1720 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1720.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3610 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3611 "src/parser.tr"
    Decl* _trret80 = box_decl(Decl_ctor_DClass(c));
    _tr_str_release(name);
    _tr_obj_release(c, _trdrop_ClassDef);
    return _trret80;
}

__attribute__((hot)) Decl* Parser_parse_enum_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3614 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3615 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3616 "src/parser.tr"
    EnumDef* e = EnumDef_init(name);
#line 3620 "src/parser.tr"
    if (({ __auto_type _ord_t1721 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1721.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3621 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3622 "src/parser.tr"
        ({ TrStr _ord_t1722 = (Parser_consume_ident(self)); List_TrStr_append(e->region_params, _ord_t1722); _tr_str_release(_ord_t1722); });
#line 3623 "src/parser.tr"
        while (({ __auto_type _ord_t1723 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1723.tag == Token_make_Comma().tag)); _wr; })) {
#line 3624 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3625 "src/parser.tr"
            ({ TrStr _ord_t1724 = (Parser_consume_ident(self)); List_TrStr_append(e->region_params, _ord_t1724); _tr_str_release(_ord_t1724); });
        }
    }
#line 3626 "src/parser.tr"
    if (({ __auto_type _ord_t1725 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1725.tag == Token_make_KwImplements().tag)); _wr; })) {
#line 3627 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3628 "src/parser.tr"
        while (true) {
#line 3629 "src/parser.tr"
            ({ TrStr _ord_t1726 = (Parser_consume_ident(self)); List_TrStr_append(e->iface_names, _ord_t1726); _tr_str_release(_ord_t1726); });
#line 3630 "src/parser.tr"
            if (({ __auto_type _ord_t1727 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1727.tag == Token_make_Comma().tag)); _wr; })) {
#line 3631 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else {
#line 3632 "src/parser.tr"
                break;
            }
        }
    }
#line 3636 "src/parser.tr"
    bool e_inline = false;
#line 3637 "src/parser.tr"
    if (({ __auto_type _ord_t1728 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1728.tag == Token_make_Colon().tag)); _wr; })) {
#line 3638 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3639 "src/parser.tr"
        __auto_type _t1729 = Parser_peek(self);
        if ((_t1729.tag == Token_Newline || _t1729.tag == Token_Eof)) {
#line 3641 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1729;
#line 3643 "src/parser.tr"
            e_inline = true;
        }
    }
#line 3644 "src/parser.tr"
    if (e_inline) {
#line 3645 "src/parser.tr"
        bool einl = true;
#line 3646 "src/parser.tr"
        while (einl) {
#line 3647 "src/parser.tr"
            __auto_type _t1730 = Parser_peek(self);
            if (_t1730.tag == Token_KwPass) {
#line 3649 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1730.tag == Token_Ident) {
                __auto_type evn = _t1730.data.Ident.name;
#line 3651 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3652 "src/parser.tr"
                VariantDef* evd = VariantDef_init(evn);
#line 3653 "src/parser.tr"
                if (({ __auto_type _ord_t1731 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1731.tag == Token_make_LParen().tag)); _wr; })) {
#line 3654 "src/parser.tr"
                    self->pos = (self->pos + 1LL);
#line 3655 "src/parser.tr"
                    { void* _cfn_t1734 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1734 = (void*)(evd->fields); evd->fields = (List_ptr*)_cfn_t1734; _tr_ar_coll(_cfo_t1734, ({ static const _TrDropDesc _tdd_t1732 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1733 = {_TR_DK_LIST_PTR, &_tdd_t1732, 0}; &_tdd_t1733; })); }
#line 3656 "src/parser.tr"
                    Parser_close_params(self);
                }
#line 3657 "src/parser.tr"
                List_ptr_append(e->variants, _tr_obj_retain(evd));
                _tr_obj_release(evd, _trdrop_VariantDef);
            } else if (1) {
                __auto_type _ = _t1730;
#line 3659 "src/parser.tr"
                einl = false;
            }
#line 3660 "src/parser.tr"
            __auto_type _t1735 = Parser_peek(self);
            if ((_t1735.tag == Token_Comma || _t1735.tag == Token_Semicolon)) {
#line 3662 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1735;
#line 3664 "src/parser.tr"
                einl = false;
            }
        }
#line 3665 "src/parser.tr"
        if (({ __auto_type _ord_t1736 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1736.tag == Token_make_Newline().tag)); _wr; })) {
#line 3666 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3667 "src/parser.tr"
        Decl* _trret81 = box_decl(Decl_ctor_DEnum(e));
        _tr_str_release(name);
        _tr_obj_release(e, _trdrop_EnumDef);
        return _trret81;
    }
#line 3668 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3669 "src/parser.tr"
    __auto_type _t1737 = Parser_peek(self);
    if (_t1737.tag == Token_Indent) {
#line 3671 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1737;
#line 3673 "src/parser.tr"
        /* pass */
    }
#line 3674 "src/parser.tr"
    bool going = true;
#line 3675 "src/parser.tr"
    while (going) {
#line 3676 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3677 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3678 "src/parser.tr"
        while (({ __auto_type _ord_t1740 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1740.tag == Token_make_At().tag)); _wr; })) {
#line 3679 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3680 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3681 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3682 "src/parser.tr"
            if (({ __auto_type _ord_t1741 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1741.tag == Token_make_LParen().tag)); _wr; })) {
#line 3683 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3684 "src/parser.tr"
                { void* _cfn_t1743 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1743 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1743; _tr_ar_coll(_cfo_t1743, ({ static const _TrDropDesc _tdd_t1742 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1742; })); }
            }
#line 3685 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3686 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3688 "src/parser.tr"
        bool is_p = false;
#line 3689 "src/parser.tr"
        __auto_type _t1744 = Parser_peek(self);
        if (_t1744.tag == Token_KwPub) {
#line 3691 "src/parser.tr"
            is_p = true;
#line 3692 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1744;
#line 3694 "src/parser.tr"
            /* pass */
        }
#line 3695 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3696 "src/parser.tr"
        __auto_type _t1745 = Parser_peek(self);
        if ((_t1745.tag == Token_Dedent || _t1745.tag == Token_Eof)) {
#line 3698 "src/parser.tr"
            going = false;
        } else if (_t1745.tag == Token_Ident) {
            __auto_type vname = _t1745.data.Ident.name;
#line 3700 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3701 "src/parser.tr"
            VariantDef* vd = VariantDef_init(vname);
#line 3702 "src/parser.tr"
            if (({ __auto_type _ord_t1746 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1746.tag == Token_make_LParen().tag)); _wr; })) {
#line 3703 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3704 "src/parser.tr"
                { void* _cfn_t1749 = (void*)(Parser_parse_param_list(self)); void* _cfo_t1749 = (void*)(vd->fields); vd->fields = (List_ptr*)_cfn_t1749; _tr_ar_coll(_cfo_t1749, ({ static const _TrDropDesc _tdd_t1747 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t1748 = {_TR_DK_LIST_PTR, &_tdd_t1747, 0}; &_tdd_t1748; })); }
#line 3705 "src/parser.tr"
                Parser_close_params(self);
            }
#line 3706 "src/parser.tr"
            List_ptr_append(e->variants, _tr_obj_retain(vd));
#line 3707 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_obj_release(vd, _trdrop_VariantDef);
        } else if (_t1745.tag == Token_KwDef) {
#line 3709 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3710 "src/parser.tr"
            m->is_public = is_p;
#line 3711 "src/parser.tr"
            { void* _cfn_t1752 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1752 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1752; _tr_ar_coll(_cfo_t1752, ({ static const _TrDropDesc _tdd_t1750 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1751 = {_TR_DK_LIST_PTR, &_tdd_t1750, 0}; &_tdd_t1751; })); }
#line 3712 "src/parser.tr"
            List_ptr_append(e->methods, m);
        } else if (_t1745.tag == Token_KwPass) {
#line 3714 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3715 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1745;
#line 3717 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3718 "src/parser.tr"
    if (({ __auto_type _ord_t1753 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1753.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3719 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3720 "src/parser.tr"
    Decl* _trret82 = box_decl(Decl_ctor_DEnum(e));
    _tr_str_release(name);
    _tr_obj_release(e, _trdrop_EnumDef);
    return _trret82;
}

__attribute__((hot)) Decl* Parser_parse_interface_decl(Parser* self) {
#line 3723 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3724 "src/parser.tr"
    TrStr name = Parser_consume_ident(self);
#line 3725 "src/parser.tr"
    InterfaceDef* i = InterfaceDef_init(name);
#line 3727 "src/parser.tr"
    if (({ __auto_type _ord_t1754 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1754.tag == Token_make_LBracket().tag)); _wr; })) {
#line 3728 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3729 "src/parser.tr"
        while ((((({ __auto_type _ord_t1755 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1755.tag != Token_make_RBracket().tag)); _wr; }) && ({ __auto_type _ord_t1756 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1756.tag != Token_make_Eof().tag)); _wr; })) && ({ __auto_type _ord_t1757 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1757.tag != Token_make_Newline().tag)); _wr; })) && ({ __auto_type _ord_t1758 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1758.tag != Token_make_Colon().tag)); _wr; }))) {
#line 3730 "src/parser.tr"
            TrStr gname = Parser_consume_ident(self);
#line 3731 "src/parser.tr"
            if (_tr_str_eqv((gname), (_tr_str_lit_len("", 0LL)))) {
#line 3732 "src/parser.tr"
                Parser_emit_diag(self, _tr_str_lit_len("expected a generic parameter name", 33LL), _tr_str_lit_len("write generics as 'interface Iter[T]:'.", 39LL));
#line 3733 "src/parser.tr"
                _tr_str_release(gname);
                break;
            }
#line 3734 "src/parser.tr"
            List_TrStr_append(i->generics, gname);
#line 3735 "src/parser.tr"
            if (({ __auto_type _ord_t1759 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1759.tag == Token_make_Comma().tag)); _wr; })) {
#line 3735 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
            _tr_str_release(gname);
        }
#line 3736 "src/parser.tr"
        if (({ __auto_type _ord_t1760 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1760.tag == Token_make_RBracket().tag)); _wr; })) {
#line 3736 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else {
#line 3737 "src/parser.tr"
            ({ TrStr _at_t1761 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unclosed '[' in the generic parameter list of interface '", 57LL)), (name))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1761, _tr_str_lit_len("add the matching ']'.", 21LL)); _tr_str_release(_at_t1761); });
        }
    }
#line 3740 "src/parser.tr"
    if (({ __auto_type _ord_t1762 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1762.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3741 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3742 "src/parser.tr"
        ({ TrStr _ord_t1763 = (Parser_consume_ident(self)); List_TrStr_append(i->region_params, _ord_t1763); _tr_str_release(_ord_t1763); });
#line 3743 "src/parser.tr"
        while (({ __auto_type _ord_t1764 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1764.tag == Token_make_Comma().tag)); _wr; })) {
#line 3744 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3745 "src/parser.tr"
            ({ TrStr _ord_t1765 = (Parser_consume_ident(self)); List_TrStr_append(i->region_params, _ord_t1765); _tr_str_release(_ord_t1765); });
        }
    }
#line 3748 "src/parser.tr"
    bool i_inline = false;
#line 3749 "src/parser.tr"
    if (({ __auto_type _ord_t1766 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1766.tag == Token_make_Colon().tag)); _wr; })) {
#line 3750 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3751 "src/parser.tr"
        __auto_type _t1767 = Parser_peek(self);
        if ((_t1767.tag == Token_Newline || _t1767.tag == Token_Eof)) {
#line 3753 "src/parser.tr"
            /* pass */
        } else if (1) {
            __auto_type _ = _t1767;
#line 3755 "src/parser.tr"
            i_inline = true;
        }
    }
#line 3756 "src/parser.tr"
    if (i_inline) {
#line 3757 "src/parser.tr"
        bool iinl = true;
#line 3758 "src/parser.tr"
        while (iinl) {
#line 3759 "src/parser.tr"
            bool i_pub = false;
#line 3760 "src/parser.tr"
            __auto_type _t1768 = Parser_peek(self);
            if (_t1768.tag == Token_KwPub) {
#line 3762 "src/parser.tr"
                i_pub = true;
#line 3763 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1768;
#line 3765 "src/parser.tr"
                /* pass */
            }
#line 3766 "src/parser.tr"
            __auto_type _t1769 = Parser_peek(self);
            if (_t1769.tag == Token_KwPass) {
#line 3768 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (_t1769.tag == Token_KwDef) {
#line 3770 "src/parser.tr"
                FunctionDef* im2 = Parser_parse_function_def(self, true);
#line 3771 "src/parser.tr"
                im2->is_public = i_pub;
#line 3772 "src/parser.tr"
                List_ptr_append(i->methods, im2);
            } else if (1) {
                __auto_type _ = _t1769;
#line 3774 "src/parser.tr"
                iinl = false;
            }
#line 3775 "src/parser.tr"
            __auto_type _t1770 = Parser_peek(self);
            if (_t1770.tag == Token_Semicolon) {
#line 3777 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            } else if (1) {
                __auto_type _ = _t1770;
#line 3779 "src/parser.tr"
                iinl = false;
            }
        }
#line 3780 "src/parser.tr"
        if (({ __auto_type _ord_t1771 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1771.tag == Token_make_Newline().tag)); _wr; })) {
#line 3781 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
#line 3782 "src/parser.tr"
        Decl* _trret83 = box_decl(Decl_ctor_DInterface(i));
        _tr_str_release(name);
        _tr_obj_release(i, _trdrop_InterfaceDef);
        return _trret83;
    }
#line 3783 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3784 "src/parser.tr"
    __auto_type _t1772 = Parser_peek(self);
    if (_t1772.tag == Token_Indent) {
#line 3786 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1772;
#line 3788 "src/parser.tr"
        /* pass */
    }
#line 3789 "src/parser.tr"
    bool going = true;
#line 3790 "src/parser.tr"
    while (going) {
#line 3791 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3792 "src/parser.tr"
        bool is_p = false;
#line 3793 "src/parser.tr"
        __auto_type _t1773 = Parser_peek(self);
        if (_t1773.tag == Token_KwPub) {
#line 3795 "src/parser.tr"
            is_p = true;
#line 3796 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1773;
#line 3798 "src/parser.tr"
            /* pass */
        }
#line 3799 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3800 "src/parser.tr"
        __auto_type _t1774 = Parser_peek(self);
        if ((_t1774.tag == Token_Dedent || _t1774.tag == Token_Eof)) {
#line 3802 "src/parser.tr"
            going = false;
        } else if (_t1774.tag == Token_KwDef) {
#line 3804 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3805 "src/parser.tr"
            m->is_public = is_p;
#line 3806 "src/parser.tr"
            List_ptr_append(i->methods, m);
        } else if (_t1774.tag == Token_KwPass) {
#line 3808 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3809 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (1) {
            __auto_type _ = _t1774;
#line 3811 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
    }
#line 3812 "src/parser.tr"
    if (({ __auto_type _ord_t1775 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1775.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3813 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3814 "src/parser.tr"
    Decl* _trret84 = box_decl(Decl_ctor_DInterface(i));
    _tr_str_release(name);
    _tr_obj_release(i, _trdrop_InterfaceDef);
    return _trret84;
}

__attribute__((hot)) Decl* Parser_parse_extend_decl(Parser* self) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 3817 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3818 "src/parser.tr"
    TrStr target = Parser_consume_ident(self);
#line 3823 "src/parser.tr"
    if (({ __auto_type _ord_t1776 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1776.tag == Token_make_KwFrom().tag)); _wr; })) {
#line 3824 "src/parser.tr"
        self->pos = (self->pos + 1LL);
#line 3825 "src/parser.tr"
        TrStr _erg = Parser_consume_ident(self);
#line 3826 "src/parser.tr"
        while (({ __auto_type _ord_t1777 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1777.tag == Token_make_Comma().tag)); _wr; })) {
#line 3827 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3828 "src/parser.tr"
            TrStr _strtmp_t1778 = Parser_consume_ident(self);
            _tr_str_release(_erg);
            _erg = _strtmp_t1778;
        }
        _tr_str_release(_erg);
    }
#line 3829 "src/parser.tr"
    if (({ __auto_type _ord_t1779 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1779.tag == Token_make_Colon().tag)); _wr; })) {
#line 3830 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (({ __auto_type _ord_t1780 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1780.tag != Token_make_LBracket().tag)); _wr; })) {
#line 3832 "src/parser.tr"
        ({ __auto_type _ord_t1782 = (Parser_cur_line(self)); TrStr _at_t1781 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected ':' after 'extend ", 27LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1783 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'extend ", 14LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":' followed by an indented block of methods.", 44LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag_at(self, _ord_t1782, 0LL, _at_t1781, _at_t1783); _tr_str_release(_at_t1781); _tr_str_release(_at_t1783); });
    }
#line 3833 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3834 "src/parser.tr"
    __auto_type _t1784 = Parser_peek(self);
    if (_t1784.tag == Token_Indent) {
#line 3836 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1784;
#line 3838 "src/parser.tr"
        /* pass */
    }
#line 3839 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 3840 "src/parser.tr"
    bool going = true;
#line 3841 "src/parser.tr"
    while (going) {
#line 3842 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3843 "src/parser.tr"
        List_ptr* decorators = (void*)List_ptr_new();
#line 3844 "src/parser.tr"
        while (({ __auto_type _ord_t1788 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1788.tag == Token_make_At().tag)); _wr; })) {
#line 3845 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3846 "src/parser.tr"
            TrStr dname = Parser_consume_ident(self);
#line 3847 "src/parser.tr"
            Decorator* d = Decorator_init(dname);
#line 3848 "src/parser.tr"
            if (({ __auto_type _ord_t1789 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1789.tag == Token_make_LParen().tag)); _wr; })) {
#line 3849 "src/parser.tr"
                self->pos = (self->pos + 1LL);
#line 3850 "src/parser.tr"
                { void* _cfn_t1791 = (void*)(Parser_parse_arg_list(self)); void* _cfo_t1791 = (void*)(d->args); d->args = (List_ptr*)_cfn_t1791; _tr_ar_coll(_cfo_t1791, ({ static const _TrDropDesc _tdd_t1790 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1790; })); }
            }
#line 3851 "src/parser.tr"
            List_ptr_append(decorators, _tr_obj_retain(d));
#line 3852 "src/parser.tr"
            Parser_expect_newline(self);
            _tr_str_release(dname);
            _tr_obj_release(d, _trdrop_Decorator);
        }
#line 3854 "src/parser.tr"
        bool is_p = false;
#line 3855 "src/parser.tr"
        __auto_type _t1792 = Parser_peek(self);
        if (_t1792.tag == Token_KwPub) {
#line 3857 "src/parser.tr"
            is_p = true;
#line 3858 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1792;
#line 3860 "src/parser.tr"
            /* pass */
        }
#line 3861 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3862 "src/parser.tr"
        __auto_type _t1793 = Parser_peek(self);
        if ((_t1793.tag == Token_Dedent || _t1793.tag == Token_Eof)) {
#line 3864 "src/parser.tr"
            going = false;
        } else if (_t1793.tag == Token_KwDef) {
#line 3866 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, true);
#line 3867 "src/parser.tr"
            m->is_public = is_p;
#line 3868 "src/parser.tr"
            { void* _cfn_t1796 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1796 = (void*)(m->decorators); m->decorators = (List_ptr*)_cfn_t1796; _tr_ar_coll(_cfo_t1796, ({ static const _TrDropDesc _tdd_t1794 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1795 = {_TR_DK_LIST_PTR, &_tdd_t1794, 0}; &_tdd_t1795; })); }
#line 3869 "src/parser.tr"
            List_ptr_append(fl, m);
        } else if (_t1793.tag == Token_KwAsync) {
#line 3882 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3883 "src/parser.tr"
            __auto_type _t1797 = Parser_peek(self);
            if (_t1797.tag == Token_KwDef) {
#line 3885 "src/parser.tr"
                FunctionDef* am = Parser_parse_function_def(self, true);
#line 3886 "src/parser.tr"
                am->is_async = true;
#line 3887 "src/parser.tr"
                am->is_public = is_p;
#line 3888 "src/parser.tr"
                { void* _cfn_t1800 = (void*)(((List_ptr*)_tr_coll_retain(decorators))); void* _cfo_t1800 = (void*)(am->decorators); am->decorators = (List_ptr*)_cfn_t1800; _tr_ar_coll(_cfo_t1800, ({ static const _TrDropDesc _tdd_t1798 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t1799 = {_TR_DK_LIST_PTR, &_tdd_t1798, 0}; &_tdd_t1799; })); }
#line 3889 "src/parser.tr"
                List_ptr_append(fl, am);
            } else if (1) {
                __auto_type _ = _t1797;
#line 3891 "src/parser.tr"
                /* pass */
            }
        } else if (_t1793.tag == Token_KwPass) {
#line 3893 "src/parser.tr"
            self->pos = (self->pos + 1LL);
#line 3894 "src/parser.tr"
            Parser_expect_newline(self);
        } else if (_t1793.tag == Token_Ident) {
            __auto_type _xn = _t1793.data.Ident.name;
#line 3896 "src/parser.tr"
            if (is_p) {
#line 3897 "src/parser.tr"
                ({ TrStr _at_t1801 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("expected 'def' to declare a method of '", 39LL)), (target))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', found '", 10LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_xn)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _at_t1802 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("write 'pub def ", 15LL)), (_xn))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("(self, ...)'; an extend block holds only methods.", 49LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1801, _at_t1802); _tr_str_release(_at_t1801); _tr_str_release(_at_t1802); });
            }
#line 3898 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1793;
#line 3900 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        }
        List_ptr_free_obj(decorators, _trdrop_Decorator);
    }
#line 3901 "src/parser.tr"
    if (({ __auto_type _ord_t1803 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1803.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3902 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3903 "src/parser.tr"
    Decl d = Decl_ctor_DExtend(target, fl);
#line 3904 "src/parser.tr"
    Decl* _trret85 = box_decl(d);
    _tr_str_release(target);
    List_ptr_free(fl);
    return _trret85;
}

__attribute__((hot)) Decl* Parser_parse_extern_decl(Parser* self) {
#line 3907 "src/parser.tr"
    self->pos = (self->pos + 1LL);
#line 3908 "src/parser.tr"
    TrStr abi = _tr_str_lit_len("C", 1LL);
#line 3909 "src/parser.tr"
    __auto_type _t1804 = Parser_peek(self);
    if (_t1804.tag == Token_StrLit) {
        __auto_type s = _t1804.data.StrLit.val;
#line 3911 "src/parser.tr"
        TrStr _strtmp_t1805 = _tr_str_retain(s);
        _tr_str_release(abi);
        abi = _strtmp_t1805;
#line 3912 "src/parser.tr"
        if ((((((!_tr_str_eqv((abi), (_tr_str_lit_len("C", 1LL)))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("C++", 3LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("CPP", 3LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("c", 1LL))))) && (!_tr_str_eqv((abi), (_tr_str_lit_len("cpp", 3LL)))))) {
#line 3913 "src/parser.tr"
            ({ TrStr _at_t1806 = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("unknown extern ABI \"", 20LL)), (abi))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("\"", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); Parser_emit_diag(self, _at_t1806, _tr_str_lit_len("only extern \"C\" (and \"C++\"/\"CPP\", which also bind through C) are supported - expose the function with a C ABI.", 110LL)); _tr_str_release(_at_t1806); });
        }
#line 3914 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1804;
#line 3916 "src/parser.tr"
        /* pass */
    }
#line 3917 "src/parser.tr"
    if (({ __auto_type _ord_t1807 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1807.tag == Token_make_Colon().tag)); _wr; })) {
#line 3918 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3919 "src/parser.tr"
    Parser_skip_newlines(self);
#line 3920 "src/parser.tr"
    __auto_type _t1808 = Parser_peek(self);
    if (_t1808.tag == Token_Indent) {
#line 3922 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    } else if (1) {
        __auto_type _ = _t1808;
#line 3924 "src/parser.tr"
        /* pass */
    }
#line 3925 "src/parser.tr"
    List_ptr* fl = (void*)List_ptr_new();
#line 3926 "src/parser.tr"
    bool going = true;
#line 3927 "src/parser.tr"
    while (going) {
#line 3928 "src/parser.tr"
        Parser_skip_newlines(self);
#line 3929 "src/parser.tr"
        bool is_p = false;
#line 3930 "src/parser.tr"
        __auto_type _t1810 = Parser_peek(self);
        if (_t1810.tag == Token_KwPub) {
#line 3932 "src/parser.tr"
            is_p = true;
#line 3933 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1810;
#line 3935 "src/parser.tr"
            /* pass */
        }
#line 3936 "src/parser.tr"
        Parser_take_unsafe_def(self);
#line 3937 "src/parser.tr"
        __auto_type _t1811 = Parser_peek(self);
        if ((_t1811.tag == Token_Dedent || _t1811.tag == Token_Eof)) {
#line 3939 "src/parser.tr"
            going = false;
        } else if (_t1811.tag == Token_KwDef) {
#line 3941 "src/parser.tr"
            FunctionDef* m = Parser_parse_function_def(self, false);
#line 3942 "src/parser.tr"
            m->is_public = is_p;
#line 3946 "src/parser.tr"
            if ((m->params->len > 0LL)) {
#line 3947 "src/parser.tr"
                Param* _ext_last = ((Param*)List_ptr_get(m->params, (m->params->len - 1LL)));
#line 3948 "src/parser.tr"
                if (_ext_last->is_variadic) {
#line 3949 "src/parser.tr"
                    ((Param*)List_ptr_pop(m->params));
#line 3950 "src/parser.tr"
                    m->is_variadic = true;
                }
            }
#line 3951 "src/parser.tr"
            List_ptr_append(fl, m);
        } else if (_t1811.tag == Token_StrLit) {
#line 3953 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if ((_t1811.tag == Token_KwPass || _t1811.tag == Token_Newline || _t1811.tag == Token_Indent)) {
#line 3955 "src/parser.tr"
            self->pos = (self->pos + 1LL);
        } else if (1) {
            __auto_type _ = _t1811;
#line 3959 "src/parser.tr"
            Parser_emit_diag(self, _tr_str_lit_len("[LEX-3] unexpected token in an `extern` block", 45LL), _tr_str_lit_len("each line declares one C function: `def name(param: Type, ...) -> Type` - check for an extra ')' or a missing ':'.", 114LL));
#line 3960 "src/parser.tr"
            while (((({ __auto_type _ord_t1812 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1812.tag != Token_make_Newline().tag)); _wr; }) && ({ __auto_type _ord_t1813 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1813.tag != Token_make_Dedent().tag)); _wr; })) && ({ __auto_type _ord_t1814 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1814.tag != Token_make_Eof().tag)); _wr; }))) {
#line 3961 "src/parser.tr"
                self->pos = (self->pos + 1LL);
            }
        }
    }
#line 3962 "src/parser.tr"
    if (({ __auto_type _ord_t1815 = (Parser_peek(self)); __auto_type _wr = ((_ord_t1815.tag == Token_make_Dedent().tag)); _wr; })) {
#line 3963 "src/parser.tr"
        self->pos = (self->pos + 1LL);
    }
#line 3964 "src/parser.tr"
    Decl* _trret86 = box_decl(Decl_ctor_DExtern(abi, fl));
    _tr_str_release(abi);
    List_ptr_free(fl);
    return _trret86;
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
    ({ __auto_type _ord_t1816 = (box_asttype(ret)); List_ptr_append(rt->args, _ord_t1816); });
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
        TrStr _strtmp_t1817 = _tr_strx_concatv((_tr_str_lit_len("...", 3LL)), (out));
        _tr_str_release(out);
        out = _strtmp_t1817;
    }
#line 82 "src/parser.tr"
    if ((en < _tr_str_lenv((line)))) {
#line 82 "src/parser.tr"
        ({ TrStr _ap_t1818 = (_tr_str_lit_len("...", 3LL)); _tr_str_append(&out, _ap_t1818); });
    }
#line 83 "src/parser.tr"
    TrStr _trret15 = _tr_str_retain(out);
    _tr_str_release(out);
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
#line 3971 "src/parser.tr"
    long long nd = 2LL;
#line 3972 "src/parser.tr"
    if ((esc == 117LL)) {
#line 3972 "src/parser.tr"
        nd = 4LL;
    }
#line 3973 "src/parser.tr"
    if ((esc == 85LL)) {
#line 3973 "src/parser.tr"
        nd = 8LL;
    }
#line 3974 "src/parser.tr"
    if (((at + nd) > n)) {
#line 3974 "src/parser.tr"
        return false;
    }
#line 3975 "src/parser.tr"
    long long v = 0LL;
#line 3976 "src/parser.tr"
    long long k = 0LL;
#line 3977 "src/parser.tr"
    while ((k < nd)) {
#line 3978 "src/parser.tr"
        long long h = lex_hex_val(((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, (at + k))))));
#line 3979 "src/parser.tr"
        if ((h < 0LL)) {
#line 3979 "src/parser.tr"
            return false;
        }
#line 3980 "src/parser.tr"
        v = ((v * 16LL) + h);
#line 3981 "src/parser.tr"
        k = (k + 1LL);
    }
#line 3982 "src/parser.tr"
    if (((esc != 120LL) && (v > 1114111LL))) {
#line 3982 "src/parser.tr"
        return false;
    }
#line 3983 "src/parser.tr"
    return true;
}

__attribute__((hot)) long long _find_fmt_colon(TrStr s) {
#line 3986 "src/parser.tr"
    long long i = 0LL;
#line 3987 "src/parser.tr"
    long long n = _tr_str_lenv((s));
#line 3988 "src/parser.tr"
    long long depth = 0LL;
#line 3989 "src/parser.tr"
    while ((i < n)) {
#line 3990 "src/parser.tr"
        long long c = _tr_str_char_at_codev((s), i);
#line 3991 "src/parser.tr"
        if (((c == 34LL) || (c == 39LL))) {
#line 3993 "src/parser.tr"
            long long qc = c;
#line 3994 "src/parser.tr"
            i = (i + 1LL);
#line 3995 "src/parser.tr"
            while (((i < n) && (_tr_str_char_at_codev((s), i) != qc))) {
#line 3996 "src/parser.tr"
                if ((_tr_str_char_at_codev((s), i) == 92LL)) {
#line 3996 "src/parser.tr"
                    i = (i + 1LL);
                }
#line 3997 "src/parser.tr"
                i = (i + 1LL);
            }
        } else if ((((c == 40LL) || (c == 91LL)) || (c == 123LL))) {
#line 3998 "src/parser.tr"
            depth = (depth + 1LL);
        } else if ((((c == 41LL) || (c == 93LL)) || (c == 125LL))) {
#line 3999 "src/parser.tr"
            depth = (depth - 1LL);
        } else if (((c == 58LL) && (depth == 0LL))) {
#line 4000 "src/parser.tr"
            return i;
        }
#line 4001 "src/parser.tr"
        i = (i + 1LL);
    }
#line 4002 "src/parser.tr"
    return (-1LL);
}

