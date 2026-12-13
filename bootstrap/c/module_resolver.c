#include "tauraro_types.h"


__attribute__((malloc,returns_nonnull,hot)) ModuleResolver* ModuleResolver_init() {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 93 "src/resolver.tr"
    ModuleResolver* r = ((ModuleResolver*)_tr_obj_alloc(sizeof(ModuleResolver)));
#line 94 "src/resolver.tr"
    { void* _cfn_t1588 = (void*)(_tr_dict_new(128LL)); void* _cfo_t1588 = (void*)(r->visited); r->visited = (TrMap*)_cfn_t1588; _tr_ar_coll(_cfo_t1588, ({ static const _TrDropDesc _tdd_t1587 = {_TR_DK_DICT, 0, 0}; &_tdd_t1587; })); }
#line 95 "src/resolver.tr"
    { void* _cfn_t1590 = (void*)((void*)List_ptr_new()); void* _cfo_t1590 = (void*)(r->all_decls); r->all_decls = (List_ptr*)_cfn_t1590; _tr_ar_coll(_cfo_t1590, ({ static const _TrDropDesc _tdd_t1589 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t1589; })); }
#line 96 "src/resolver.tr"
    { void* _cfn_t1592 = (void*)((void*)List_TrStr_new()); void* _cfo_t1592 = (void*)(r->search_paths); r->search_paths = (List_TrStr*)_cfn_t1592; _tr_ar_coll(_cfo_t1592, ({ static const _TrDropDesc _tdd_t1591 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1591; })); }
#line 97 "src/resolver.tr"
    { void* _cfn_t1594 = (void*)((void*)List_TrStr_new()); void* _cfo_t1594 = (void*)(r->mod_dot_paths); r->mod_dot_paths = (List_TrStr*)_cfn_t1594; _tr_ar_coll(_cfo_t1594, ({ static const _TrDropDesc _tdd_t1593 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1593; })); }
#line 98 "src/resolver.tr"
    { void* _cfn_t1596 = (void*)((void*)List_TrStr_new()); void* _cfo_t1596 = (void*)(r->mod_file_paths); r->mod_file_paths = (List_TrStr*)_cfn_t1596; _tr_ar_coll(_cfo_t1596, ({ static const _TrDropDesc _tdd_t1595 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1595; })); }
#line 99 "src/resolver.tr"
    { void* _cfn_t1598 = (void*)((void*)List_TrStr_new()); void* _cfo_t1598 = (void*)(r->all_decl_modules); r->all_decl_modules = (List_TrStr*)_cfn_t1598; _tr_ar_coll(_cfo_t1598, ({ static const _TrDropDesc _tdd_t1597 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1597; })); }
#line 100 "src/resolver.tr"
    TrStr _sfo_t1599 = r->current_mod;
    r->current_mod = _tr_str_lit_len("", 0LL);
    _tr_str_release(_sfo_t1599);
#line 101 "src/resolver.tr"
    r->parse_errors = 0LL;
#line 102 "src/resolver.tr"
    { void* _cfn_t1602 = (void*)(_tr_dict_new(256LL)); void* _cfo_t1602 = (void*)(r->fn_owner); r->fn_owner = (TrMap*)_cfn_t1602; _tr_ar_coll(_cfo_t1602, ({ static const _TrDropDesc _tdd_t1600 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t1601 = {_TR_DK_DICT, &_tdd_t1600, 0}; &_tdd_t1601; })); }
#line 103 "src/resolver.tr"
    { void* _cfn_t1604 = (void*)((void*)List_TrStr_new()); void* _cfo_t1604 = (void*)(r->import_errors); r->import_errors = (List_TrStr*)_cfn_t1604; _tr_ar_coll(_cfo_t1604, ({ static const _TrDropDesc _tdd_t1603 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1603; })); }
#line 104 "src/resolver.tr"
    { void* _cfn_t1606 = (void*)((void*)List_TrStr_new()); void* _cfo_t1606 = (void*)(r->pending_syms); r->pending_syms = (List_TrStr*)_cfn_t1606; _tr_ar_coll(_cfo_t1606, ({ static const _TrDropDesc _tdd_t1605 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1605; })); }
#line 105 "src/resolver.tr"
    r->last_found = true;
#line 106 "src/resolver.tr"
    { void* _cfn_t1608 = (void*)((void*)List_TrStr_new()); void* _cfo_t1608 = (void*)(r->allow_trusted); r->allow_trusted = (List_TrStr*)_cfn_t1608; _tr_ar_coll(_cfo_t1608, ({ static const _TrDropDesc _tdd_t1607 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1607; })); }
#line 107 "src/resolver.tr"
    r->audit_root = false;
#line 108 "src/resolver.tr"
    { void* _cfn_t1610 = (void*)((void*)List_bool_new()); void* _cfo_t1610 = (void*)(r->allow_used); r->allow_used = (List_bool*)_cfn_t1610; _tr_ar_coll(_cfo_t1610, ({ static const _TrDropDesc _tdd_t1609 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1609; })); }
#line 109 "src/resolver.tr"
    { void* _cfn_t1612 = (void*)((void*)List_TrStr_new()); void* _cfo_t1612 = (void*)(r->trust_notes); r->trust_notes = (List_TrStr*)_cfn_t1612; _tr_ar_coll(_cfo_t1612, ({ static const _TrDropDesc _tdd_t1611 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1611; })); }
#line 110 "src/resolver.tr"
    { void* _cfn_t1614 = (void*)((void*)List_TrStr_new()); void* _cfo_t1614 = (void*)(r->trust_warnings); r->trust_warnings = (List_TrStr*)_cfn_t1614; _tr_ar_coll(_cfo_t1614, ({ static const _TrDropDesc _tdd_t1613 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1613; })); }
#line 111 "src/resolver.tr"
    { void* _cfn_t1616 = (void*)(_tr_dict_new(8LL)); void* _cfo_t1616 = (void*)(r->root_cache); r->root_cache = (TrMap*)_cfn_t1616; _tr_ar_coll(_cfo_t1616, ({ static const _TrDropDesc _tdd_t1615 = {_TR_DK_DICT, 0, 0}; &_tdd_t1615; })); }
#line 112 "src/resolver.tr"
    { void* _cfn_t1618 = (void*)((void*)List_TrStr_new()); void* _cfo_t1618 = (void*)(r->pub_globals); r->pub_globals = (List_TrStr*)_cfn_t1618; _tr_ar_coll(_cfo_t1618, ({ static const _TrDropDesc _tdd_t1617 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1617; })); }
#line 113 "src/resolver.tr"
    { void* _cfn_t1620 = (void*)((void*)List_TrStr_new()); void* _cfo_t1620 = (void*)(r->loaded_paths); r->loaded_paths = (List_TrStr*)_cfn_t1620; _tr_ar_coll(_cfo_t1620, ({ static const _TrDropDesc _tdd_t1619 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1619; })); }
#line 114 "src/resolver.tr"
    { void* _cfn_t1622 = (void*)((void*)List_TrStr_new()); void* _cfo_t1622 = (void*)(r->loaded_mods); r->loaded_mods = (List_TrStr*)_cfn_t1622; _tr_ar_coll(_cfo_t1622, ({ static const _TrDropDesc _tdd_t1621 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t1621; })); }
#line 115 "src/resolver.tr"
    { void* _cfn_t1624 = (void*)((void*)List_bool_new()); void* _cfo_t1624 = (void*)(r->loaded_trusted); r->loaded_trusted = (List_bool*)_cfn_t1624; _tr_ar_coll(_cfo_t1624, ({ static const _TrDropDesc _tdd_t1623 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1623; })); }
#line 116 "src/resolver.tr"
    List_TrStr_append(r->search_paths, _tr_str_lit_len(".", 1LL));
#line 117 "src/resolver.tr"
    List_TrStr_append(r->search_paths, _tr_str_lit_len("tauraro", 7LL));
#line 118 "src/resolver.tr"
    List_TrStr_append(r->search_paths, _tr_str_lit_len("..", 2LL));
#line 119 "src/resolver.tr"
    List_TrStr_append(r->search_paths, _tr_str_lit_len("../..", 5LL));
#line 120 "src/resolver.tr"
    List_TrStr_append(r->search_paths, _tr_str_lit_len("std", 3LL));
#line 121 "src/resolver.tr"
    return r;
}

__attribute__((hot)) void ModuleResolver_add_search_path(ModuleResolver* self, TrStr p) {
#line 124 "src/resolver.tr"
    if (_tr_str_eqv((p), (_tr_str_lit_len("", 0LL)))) {
#line 124 "src/resolver.tr"
        return;
    }
#line 125 "src/resolver.tr"
    long long i = 0LL;
#line 126 "src/resolver.tr"
    while ((i < self->search_paths->len)) {
#line 127 "src/resolver.tr"
        if (({ TrStr _cmpa_t1625 = (List_TrStr_get(self->search_paths, i)); TrStr _cmpb_t1626 = (p); _Bool _cmpr_t1627 = _tr_str_eqv(_cmpa_t1625, _cmpb_t1626); _tr_str_release(_cmpa_t1625); _cmpr_t1627; })) {
#line 127 "src/resolver.tr"
            return;
        }
#line 128 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 129 "src/resolver.tr"
    List_TrStr_append(self->search_paths, p);
}

__attribute__((hot)) TrStr ModuleResolver_dir_of_path(ModuleResolver* self, TrStr path) {
#line 133 "src/resolver.tr"
    char* p = ((char*)(_tr_strz(path)));
#line 134 "src/resolver.tr"
    long long n = 0LL;
#line 135 "src/resolver.tr"
    while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, n)))) != 0LL)) {
#line 135 "src/resolver.tr"
        n = (n + 1LL);
    }
#line 136 "src/resolver.tr"
    long long last = (0LL - 1LL);
#line 137 "src/resolver.tr"
    long long i = 0LL;
#line 138 "src/resolver.tr"
    while ((i < n)) {
#line 139 "src/resolver.tr"
        long long c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 140 "src/resolver.tr"
        if (((c == 47LL) || (c == 92LL))) {
#line 140 "src/resolver.tr"
            last = i;
        }
#line 141 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 142 "src/resolver.tr"
    if ((last < 0LL)) {
#line 142 "src/resolver.tr"
        return _tr_str_lit_len("", 0LL);
    }
#line 143 "src/resolver.tr"
    return _tr_str_slicev((path), 0LL, last);
}

__attribute__((hot)) TrStr ModuleResolver_base_of_path(ModuleResolver* self, TrStr path) {
#line 147 "src/resolver.tr"
    char* p = ((char*)(_tr_strz(path)));
#line 148 "src/resolver.tr"
    long long n = 0LL;
#line 149 "src/resolver.tr"
    while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, n)))) != 0LL)) {
#line 149 "src/resolver.tr"
        n = (n + 1LL);
    }
#line 150 "src/resolver.tr"
    long long last = (0LL - 1LL);
#line 151 "src/resolver.tr"
    long long i = 0LL;
#line 152 "src/resolver.tr"
    while ((i < n)) {
#line 153 "src/resolver.tr"
        long long c = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, i))));
#line 154 "src/resolver.tr"
        if (((c == 47LL) || (c == 92LL))) {
#line 154 "src/resolver.tr"
            last = i;
        }
#line 155 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 156 "src/resolver.tr"
    return _tr_str_slicev((path), (last + 1LL), n);
}

__attribute__((hot)) Program* ModuleResolver_resolve_main(ModuleResolver* self, TrStr main_path) {
#line 166 "src/resolver.tr"
    long long dir_end = 0LL;
#line 167 "src/resolver.tr"
    long long ci = 0LL;
#line 168 "src/resolver.tr"
    char* mp = ((char*)(_tr_strz(main_path)));
#line 169 "src/resolver.tr"
    while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(mp, ci)))) != 0LL)) {
#line 170 "src/resolver.tr"
        long long ch = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(mp, ci))));
#line 171 "src/resolver.tr"
        if (((ch == 47LL) || (ch == 92LL))) {
#line 172 "src/resolver.tr"
            dir_end = ci;
        }
#line 173 "src/resolver.tr"
        ci = (ci + 1LL);
    }
#line 174 "src/resolver.tr"
    if ((dir_end > 0LL)) {
#line 176 "src/resolver.tr"
        TrStr dir_str = _tr_str_lit_len("", 0LL);
#line 177 "src/resolver.tr"
        { /* unsafe block */
#line 178 "src/resolver.tr"
            TrStr _strtmp_t1628 = _tr_str_slicev((main_path), 0LL, dir_end);
            _tr_str_release(dir_str);
            dir_str = _strtmp_t1628;
        }
#line 179 "src/resolver.tr"
        List_TrStr_append(self->search_paths, dir_str);
#line 183 "src/resolver.tr"
        long long par_end = 0LL;
#line 184 "src/resolver.tr"
        long long pj = 0LL;
#line 185 "src/resolver.tr"
        char* dp = ((char*)(_tr_strz(dir_str)));
#line 186 "src/resolver.tr"
        while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(dp, pj)))) != 0LL)) {
#line 187 "src/resolver.tr"
            long long dch = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(dp, pj))));
#line 188 "src/resolver.tr"
            if (((dch == 47LL) || (dch == 92LL))) {
#line 188 "src/resolver.tr"
                par_end = pj;
            }
#line 189 "src/resolver.tr"
            pj = (pj + 1LL);
        }
#line 195 "src/resolver.tr"
        TrStr parent_dir = _tr_str_lit_len(".", 1LL);
#line 196 "src/resolver.tr"
        if ((par_end > 0LL)) {
#line 197 "src/resolver.tr"
            { /* unsafe block */
#line 198 "src/resolver.tr"
                TrStr _strtmp_t1629 = _tr_str_slicev((dir_str), 0LL, par_end);
                _tr_str_release(parent_dir);
                parent_dir = _strtmp_t1629;
            }
#line 199 "src/resolver.tr"
            List_TrStr_append(self->search_paths, parent_dir);
#line 200 "src/resolver.tr"
            long long gp_end = 0LL;
#line 201 "src/resolver.tr"
            long long gj = 0LL;
#line 202 "src/resolver.tr"
            char* gp_p = ((char*)(_tr_strz(parent_dir)));
#line 203 "src/resolver.tr"
            while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(gp_p, gj)))) != 0LL)) {
#line 204 "src/resolver.tr"
                long long gch = ((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(gp_p, gj))));
#line 205 "src/resolver.tr"
                if (((gch == 47LL) || (gch == 92LL))) {
#line 205 "src/resolver.tr"
                    gp_end = gj;
                }
#line 206 "src/resolver.tr"
                gj = (gj + 1LL);
            }
#line 207 "src/resolver.tr"
            if ((gp_end > 0LL)) {
#line 208 "src/resolver.tr"
                TrStr gp_dir = _tr_str_lit_len("", 0LL);
#line 209 "src/resolver.tr"
                { /* unsafe block */
#line 210 "src/resolver.tr"
                    TrStr _strtmp_t1630 = _tr_str_slicev((parent_dir), 0LL, gp_end);
                    _tr_str_release(gp_dir);
                    gp_dir = _strtmp_t1630;
                }
#line 211 "src/resolver.tr"
                List_TrStr_append(self->search_paths, gp_dir);
                _tr_str_release(gp_dir);
            }
        }
#line 219 "src/resolver.tr"
        void* vh = _tr_opendir(_tr_strz(parent_dir));
#line 220 "src/resolver.tr"
        if ((((unsigned long long)(vh)) != ((unsigned long long)(0LL)))) {
#line 221 "src/resolver.tr"
            TrStr vname = _tr_str_wrap(_tr_readdir(vh));
#line 222 "src/resolver.tr"
            while ((!_tr_str_eqv((vname), (_tr_str_lit_len("", 0LL))))) {
#line 223 "src/resolver.tr"
                if (((!_tr_str_eqv((vname), (_tr_str_lit_len(".", 1LL)))) && (!_tr_str_eqv((vname), (_tr_str_lit_len("..", 2LL)))))) {
#line 224 "src/resolver.tr"
                    TrStr vpkg_src = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((parent_dir), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (vname)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/src", 4LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 225 "src/resolver.tr"
                    if (_tr_dir_exists(_tr_strz(vpkg_src))) {
#line 226 "src/resolver.tr"
                        List_TrStr_append(self->search_paths, vpkg_src);
                    }
                    _tr_str_release(vpkg_src);
                }
#line 227 "src/resolver.tr"
                TrStr _strtmp_t1631 = _tr_str_wrap(_tr_readdir(vh));
                _tr_str_release(vname);
                vname = _strtmp_t1631;
            }
#line 228 "src/resolver.tr"
            _tr_closedir(vh);
            _tr_str_release(vname);
        }
        _tr_str_release(dir_str);
        _tr_str_release(parent_dir);
    }
#line 229 "src/resolver.tr"
    ModuleResolver_resolve_file(self, main_path, true);
#line 230 "src/resolver.tr"
    Program* p = Program_init();
#line 231 "src/resolver.tr"
    long long i = 0LL;
#line 232 "src/resolver.tr"
    while ((i < self->all_decls->len)) {
#line 233 "src/resolver.tr"
        Program_push(p, ((Decl*)List_ptr_get(self->all_decls, i)));
#line 234 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 235 "src/resolver.tr"
    return p;
}

__attribute__((hot)) long long ModuleResolver__import_line(ModuleResolver* self, TrStr source, TrStr mod_path) {
#line 239 "src/resolver.tr"
    long long n = _tr_str_lenv((source));
#line 240 "src/resolver.tr"
    long long start = 0LL;
#line 241 "src/resolver.tr"
    long long line_no = 1LL;
#line 242 "src/resolver.tr"
    long long i = 0LL;
#line 243 "src/resolver.tr"
    while ((i <= n)) {
#line 244 "src/resolver.tr"
        if (((i == n) || ({ TrStr _cmpa_t1632 = (_tr_str_slicev((source), i, (i + 1LL))); TrStr _cmpb_t1633 = (_tr_str_lit_len("\n", 1LL)); _Bool _cmpr_t1634 = _tr_str_eqv(_cmpa_t1632, _cmpb_t1633); _tr_str_release(_cmpa_t1632); _cmpr_t1634; }))) {
#line 245 "src/resolver.tr"
            TrStr l = _tr_str_stripv((_tr_str_slicev((source), start, i)));
#line 246 "src/resolver.tr"
            if (((_tr_str_starts_withv((l), (_tr_str_lit_len("import ", 7LL))) || _tr_str_starts_withv((l), (_tr_str_lit_len("from ", 5LL)))) && (_tr_str_index_ofv((l), (mod_path)) >= 0LL))) {
#line 246 "src/resolver.tr"
                long long _trret163 = line_no;
                _tr_str_release(l);
                return _trret163;
            }
#line 247 "src/resolver.tr"
            start = (i + 1LL);
#line 248 "src/resolver.tr"
            line_no = (line_no + 1LL);
            _tr_str_release(l);
        }
#line 249 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 250 "src/resolver.tr"
    return 0LL;
}

__attribute__((hot)) bool ModuleResolver__program_declares(ModuleResolver* self, TrStr name) {
#line 254 "src/resolver.tr"
    long long k = 0LL;
#line 255 "src/resolver.tr"
    while ((k < self->all_decls->len)) {
#line 256 "src/resolver.tr"
        __auto_type _t1635 = _TR_PTR_DEREF(((Decl*)List_ptr_get(self->all_decls, k)));
        if (_t1635.tag == Decl_DFunction) {
            __auto_type f = _t1635.data.DFunction.func;
#line 258 "src/resolver.tr"
            if (_tr_str_eqv((f->name), (name))) {
#line 258 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DClass) {
            __auto_type c = _t1635.data.DClass.cls;
#line 260 "src/resolver.tr"
            if (_tr_str_eqv((c->name), (name))) {
#line 260 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DActor) {
            __auto_type c = _t1635.data.DActor.cls;
#line 262 "src/resolver.tr"
            if (_tr_str_eqv((c->name), (name))) {
#line 262 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DEnum) {
            __auto_type e = _t1635.data.DEnum.enm;
#line 264 "src/resolver.tr"
            if (_tr_str_eqv((e->name), (name))) {
#line 264 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DInterface) {
            __auto_type i = _t1635.data.DInterface.iface;
#line 266 "src/resolver.tr"
            if (_tr_str_eqv((i->name), (name))) {
#line 266 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DTypeAlias) {
            __auto_type an = _t1635.data.DTypeAlias.name;
#line 268 "src/resolver.tr"
            if (_tr_str_eqv((an), (name))) {
#line 268 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DDecoratorDef) {
            __auto_type f = _t1635.data.DDecoratorDef.func;
#line 270 "src/resolver.tr"
            if (_tr_str_eqv((f->name), (name))) {
#line 270 "src/resolver.tr"
                return true;
            }
        } else if (_t1635.tag == Decl_DExtern) {
            __auto_type fns = _t1635.data.DExtern.functions;
#line 272 "src/resolver.tr"
            long long ei = 0LL;
#line 273 "src/resolver.tr"
            while ((ei < fns->len)) {
#line 274 "src/resolver.tr"
                if (_tr_str_eqv((((FunctionDef*)List_ptr_get(fns, ei))->name), (name))) {
#line 274 "src/resolver.tr"
                    return true;
                }
#line 275 "src/resolver.tr"
                ei = (ei + 1LL);
            }
        } else if (_t1635.tag == Decl_DTopLevelStmt) {
            __auto_type gs = _t1635.data.DTopLevelStmt.stmt;
#line 277 "src/resolver.tr"
            __auto_type _t1636 = _TR_PTR_DEREF(gs);
            if (_t1636.tag == Stmt_SLet) {
                __auto_type gn = _t1636.data.SLet.name;
#line 279 "src/resolver.tr"
                if (_tr_str_eqv((gn), (name))) {
#line 279 "src/resolver.tr"
                    return true;
                }
            } else if (1) {
                __auto_type _ = _t1636;
                /* pass */
            }
        } else if (1) {
            __auto_type _ = _t1635;
            /* pass */
        }
#line 282 "src/resolver.tr"
        k = (k + 1LL);
    }
#line 283 "src/resolver.tr"
    return false;
}

__attribute__((hot)) bool ModuleResolver__import_builtin_word(ModuleResolver* self, TrStr n) {
#line 287 "src/resolver.tr"
    if (((((((((((((((_tr_str_eqv((n), (_tr_str_lit_len("int", 3LL))) || _tr_str_eqv((n), (_tr_str_lit_len("float", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("bool", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("char", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("str", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("List", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Vec", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Dict", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Map", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Set", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Option", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Result", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Tuple", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Array", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Pointer", 7LL))))) {
#line 287 "src/resolver.tr"
        return true;
    }
#line 288 "src/resolver.tr"
    if (((((((((((((((((((_tr_str_eqv((n), (_tr_str_lit_len("Shared", 6LL))) || _tr_str_eqv((n), (_tr_str_lit_len("Weak", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Chan", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Channel", 7LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Atomic", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Mutex", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("RwLock", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Thread", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("ThreadPool", 10LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("ThreadLocal", 11LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("StringBuilder", 13LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("StringObj", 9LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Bytes", 5LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("String", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Any", 3LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Future", 6LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("Task", 4LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("AsyncTask", 9LL)))) || _tr_str_eqv((n), (_tr_str_lit_len("AsyncPool", 9LL))))) {
#line 288 "src/resolver.tr"
        return true;
    }
#line 289 "src/resolver.tr"
    return false;
}

__attribute__((hot)) long long ModuleResolver__import_visibility(ModuleResolver* self, TrStr mod, TrStr name) {
#line 294 "src/resolver.tr"
    TrStr mfile = _tr_str_lit_len("", 0LL);
#line 295 "src/resolver.tr"
    long long mi = 0LL;
#line 296 "src/resolver.tr"
    while ((mi < self->mod_dot_paths->len)) {
#line 297 "src/resolver.tr"
        if ((({ TrStr _cmpa_t1637 = (List_TrStr_get(self->mod_dot_paths, mi)); TrStr _cmpb_t1638 = (mod); _Bool _cmpr_t1639 = _tr_str_eqv(_cmpa_t1637, _cmpb_t1638); _tr_str_release(_cmpa_t1637); _cmpr_t1639; }) && (mi < self->mod_file_paths->len))) {
#line 297 "src/resolver.tr"
            TrStr _strtmp_t1640 = List_TrStr_get(self->mod_file_paths, mi);
            _tr_str_release(mfile);
            mfile = _strtmp_t1640;
        }
#line 298 "src/resolver.tr"
        mi = (mi + 1LL);
    }
#line 299 "src/resolver.tr"
    long long res = (0LL - 1LL);
#line 300 "src/resolver.tr"
    long long k = 0LL;
#line 301 "src/resolver.tr"
    while (((k < self->all_decls->len) && (k < self->all_decl_modules->len))) {
#line 302 "src/resolver.tr"
        if (({ TrStr _cmpa_t1641 = (List_TrStr_get(self->all_decl_modules, k)); TrStr _cmpb_t1642 = (mod); _Bool _cmpr_t1643 = _tr_str_eqv(_cmpa_t1641, _cmpb_t1642); _tr_str_release(_cmpa_t1641); _cmpr_t1643; })) {
#line 303 "src/resolver.tr"
            long long hit = (0LL - 1LL);
#line 304 "src/resolver.tr"
            __auto_type _t1644 = _TR_PTR_DEREF(((Decl*)List_ptr_get(self->all_decls, k)));
            if (_t1644.tag == Decl_DFunction) {
                __auto_type f = _t1644.data.DFunction.func;
#line 306 "src/resolver.tr"
                if (_tr_str_eqv((f->name), (name))) {
#line 307 "src/resolver.tr"
                    hit = 0LL;
#line 308 "src/resolver.tr"
                    if (f->is_public) {
#line 308 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DClass) {
                __auto_type c = _t1644.data.DClass.cls;
#line 310 "src/resolver.tr"
                if (_tr_str_eqv((c->name), (name))) {
#line 311 "src/resolver.tr"
                    hit = 0LL;
#line 312 "src/resolver.tr"
                    if (c->is_public) {
#line 312 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DActor) {
                __auto_type c2 = _t1644.data.DActor.cls;
#line 314 "src/resolver.tr"
                if (_tr_str_eqv((c2->name), (name))) {
#line 315 "src/resolver.tr"
                    hit = 0LL;
#line 316 "src/resolver.tr"
                    if (c2->is_public) {
#line 316 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DEnum) {
                __auto_type e = _t1644.data.DEnum.enm;
#line 318 "src/resolver.tr"
                if (_tr_str_eqv((e->name), (name))) {
#line 319 "src/resolver.tr"
                    hit = 0LL;
#line 320 "src/resolver.tr"
                    if (e->is_public) {
#line 320 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DInterface) {
                __auto_type it = _t1644.data.DInterface.iface;
#line 322 "src/resolver.tr"
                if (_tr_str_eqv((it->name), (name))) {
#line 323 "src/resolver.tr"
                    hit = 0LL;
#line 324 "src/resolver.tr"
                    if (it->is_public) {
#line 324 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DDecoratorDef) {
                __auto_type df = _t1644.data.DDecoratorDef.func;
#line 326 "src/resolver.tr"
                if (_tr_str_eqv((df->name), (name))) {
#line 327 "src/resolver.tr"
                    hit = 0LL;
#line 328 "src/resolver.tr"
                    if (df->is_public) {
#line 328 "src/resolver.tr"
                        hit = 1LL;
                    }
                }
            } else if (_t1644.tag == Decl_DTypeAlias) {
                __auto_type an = _t1644.data.DTypeAlias.name;
#line 330 "src/resolver.tr"
                if (_tr_str_eqv((an), (name))) {
#line 330 "src/resolver.tr"
                    hit = 1LL;
                }
            } else if (_t1644.tag == Decl_DExtern) {
                __auto_type efs = _t1644.data.DExtern.functions;
#line 332 "src/resolver.tr"
                long long ei = 0LL;
#line 333 "src/resolver.tr"
                while ((ei < efs->len)) {
#line 334 "src/resolver.tr"
                    if (_tr_str_eqv((((FunctionDef*)List_ptr_get(efs, ei))->name), (name))) {
#line 334 "src/resolver.tr"
                        hit = 1LL;
                    }
#line 335 "src/resolver.tr"
                    ei = (ei + 1LL);
                }
            } else if (_t1644.tag == Decl_DTopLevelStmt) {
                __auto_type gs = _t1644.data.DTopLevelStmt.stmt;
#line 337 "src/resolver.tr"
                __auto_type _t1645 = _TR_PTR_DEREF(gs);
                if (_t1645.tag == Stmt_SLet) {
                    __auto_type gn = _t1645.data.SLet.name;
#line 339 "src/resolver.tr"
                    if (_tr_str_eqv((gn), (name))) {
#line 340 "src/resolver.tr"
                        hit = 0LL;
#line 341 "src/resolver.tr"
                        if ((_tr_str_eqv((mfile), (_tr_str_lit_len("", 0LL))) || ({ __auto_type _ord_t1647 = (self->pub_globals); TrStr _at_t1646 = (({ TrStr _tr_cl = (_tr_strx_concatv((mfile), (_tr_str_lit_len("|", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (gn)); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (ModuleResolver__has_str(self, _ord_t1647, _at_t1646)); _tr_str_release(_at_t1646); _wr; }))) {
#line 341 "src/resolver.tr"
                            hit = 1LL;
                        }
                    }
                } else if (1) {
                    __auto_type _ = _t1645;
                    /* pass */
                }
            } else if (1) {
                __auto_type _ = _t1644;
                /* pass */
            }
#line 344 "src/resolver.tr"
            if ((hit == 1LL)) {
#line 344 "src/resolver.tr"
                _tr_str_release(mfile);
                return 1LL;
            }
#line 345 "src/resolver.tr"
            if ((hit == 0LL)) {
#line 345 "src/resolver.tr"
                res = 0LL;
            }
        }
#line 346 "src/resolver.tr"
        k = (k + 1LL);
    }
#line 347 "src/resolver.tr"
    long long _trret164 = res;
    _tr_str_release(mfile);
    return _trret164;
}

__attribute__((hot)) bool ModuleResolver__has_str(ModuleResolver* self, List_TrStr* v, TrStr s) {
#line 350 "src/resolver.tr"
    long long i = 0LL;
#line 351 "src/resolver.tr"
    while ((i < v->len)) {
#line 352 "src/resolver.tr"
        if (({ TrStr _cmpa_t1648 = (List_TrStr_get(v, i)); TrStr _cmpb_t1649 = (s); _Bool _cmpr_t1650 = _tr_str_eqv(_cmpa_t1648, _cmpb_t1649); _tr_str_release(_cmpa_t1648); _cmpr_t1650; })) {
#line 352 "src/resolver.tr"
            return true;
        }
#line 353 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 354 "src/resolver.tr"
    return false;
}

__attribute__((hot)) void ModuleResolver_check_imported_symbols(ModuleResolver* self) {
#line 359 "src/resolver.tr"
    long long k = 0LL;
#line 360 "src/resolver.tr"
    while ((k < self->pending_syms->len)) {
#line 361 "src/resolver.tr"
        List_TrStr* parts = _tr_str_splitv((List_TrStr_get(self->pending_syms, k)), (_tr_str_lit_len("|", 1LL)));
#line 362 "src/resolver.tr"
        if ((parts->len == 4LL)) {
#line 363 "src/resolver.tr"
            TrStr nm = List_TrStr_get(parts, 3LL);
#line 364 "src/resolver.tr"
            if ((((!_tr_str_eqv((nm), (_tr_str_lit_len("*", 1LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL))))) && ({ TrStr _at_t1651 = (List_TrStr_get(parts, 2LL)); __auto_type _wr = ((ModuleResolver__import_visibility(self, _at_t1651, nm) == 0LL)); _tr_str_release(_at_t1651); _wr; }))) {
#line 365 "src/resolver.tr"
                ({ __auto_type _ord_t1652 = (({ TrStr _tr_cl = (List_TrStr_get(parts, 0LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1653 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1652); TrStr _tr_cr = (List_TrStr_get(parts, 1LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [V-1] '", 9LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' is private to module '", 24LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1654 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1653); TrStr _tr_cr = (List_TrStr_get(parts, 2LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("': it is declared without `pub`, so it cannot be imported.\n      FIX: add `pub` to its declaration if it is part of '", 117LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t1655 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1654); TrStr _tr_cr = (List_TrStr_get(parts, 2LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("''s API, or use one of the module's public names instead.", 57LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->import_errors, _ord_t1655); _tr_str_release(_ord_t1655); });
            }
#line 366 "src/resolver.tr"
            if (((((!_tr_str_eqv((nm), (_tr_str_lit_len("*", 1LL)))) && (!_tr_str_eqv((nm), (_tr_str_lit_len("", 0LL))))) && (!ModuleResolver__import_builtin_word(self, nm))) && (!ModuleResolver__program_declares(self, nm)))) {
#line 367 "src/resolver.tr"
                TrStr sub = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_str_replacev((List_TrStr_get(parts, 2LL)), (_tr_str_lit_len(".", 1LL)), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; });
#line 368 "src/resolver.tr"
                bool found_sub = false;
#line 369 "src/resolver.tr"
                long long si = 0LL;
#line 370 "src/resolver.tr"
                while ((si < self->search_paths->len)) {
#line 371 "src/resolver.tr"
                    if ((({ TrStr _at_t1656 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (List_TrStr_get(self->search_paths, si)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (sub)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".tr", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (file_exists(_at_t1656)); _tr_str_release(_at_t1656); _wr; }) || ({ TrStr _at_t1657 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (List_TrStr_get(self->search_paths, si)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (sub)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/mod.tr", 7LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _wr = (file_exists(_at_t1657)); _tr_str_release(_at_t1657); _wr; }))) {
#line 371 "src/resolver.tr"
                        found_sub = true;
                    }
#line 372 "src/resolver.tr"
                    si = (si + 1LL);
                }
#line 373 "src/resolver.tr"
                if ((!found_sub)) {
#line 374 "src/resolver.tr"
                    ({ __auto_type _ord_t1658 = (({ TrStr _tr_cl = (List_TrStr_get(parts, 0LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(":", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); __auto_type _ord_t1659 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1658); TrStr _tr_cr = (List_TrStr_get(parts, 1LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [N-7] Module '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t1660 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1659); TrStr _tr_cr = (List_TrStr_get(parts, 2LL)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' has no symbol '", 17LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("'.\n      FIX: check the spelling of '", 37LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (nm)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("', or the module it is imported from.", 37LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->import_errors, _ord_t1660); _tr_str_release(_ord_t1660); });
                }
                _tr_str_release(sub);
            }
            _tr_str_release(nm);
        }
#line 375 "src/resolver.tr"
        k = (k + 1LL);
        List_TrStr_free(parts);
    }
}

__attribute__((hot)) void ModuleResolver_resolve_file(ModuleResolver* self, TrStr path, bool is_root) {
    size_t _tr_armark __attribute__((cleanup(_tr_ar_cleanup))) = _tr_ar_mark();
#line 381 "src/resolver.tr"
    if (_tr_dict_contains(self->visited, _tr_strz(path))) {
#line 381 "src/resolver.tr"
        return;
    }
#line 382 "src/resolver.tr"
    _tr_dict_set(self->visited, _tr_strz(path), true);
#line 384 "src/resolver.tr"
    TrStr source = read_file(path);
#line 385 "src/resolver.tr"
    if (_tr_str_eqv((source), (_tr_str_lit_len("", 0LL)))) {
#line 387 "src/resolver.tr"
        char* p_ptr = ((char*)(_tr_strz(path)));
#line 388 "src/resolver.tr"
        long long slen = 0LL;
#line 389 "src/resolver.tr"
        while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p_ptr, slen)))) != 0LL)) {
#line 390 "src/resolver.tr"
            slen = (slen + 1LL);
        }
#line 391 "src/resolver.tr"
        bool has_tr = false;
#line 392 "src/resolver.tr"
        if ((slen >= 3LL)) {
#line 393 "src/resolver.tr"
            if ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p_ptr, (slen - 3LL))))) == 46LL)) {
#line 394 "src/resolver.tr"
                if ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p_ptr, (slen - 2LL))))) == 116LL)) {
#line 395 "src/resolver.tr"
                    if ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p_ptr, (slen - 1LL))))) == 114LL)) {
#line 396 "src/resolver.tr"
                        has_tr = true;
                    }
                }
            }
        }
#line 397 "src/resolver.tr"
        if ((!has_tr)) {
#line 398 "src/resolver.tr"
            TrStr _strtmp_t1662 = ({ TrStr _at_t1661 = (_tr_strx_concatv((path), (_tr_str_lit_len(".tr", 3LL)))); __auto_type _wr = (read_file(_at_t1661)); _tr_str_release(_at_t1661); _wr; });
            _tr_str_release(source);
            source = _strtmp_t1662;
        }
#line 399 "src/resolver.tr"
        if (_tr_str_eqv((source), (_tr_str_lit_len("", 0LL)))) {
#line 399 "src/resolver.tr"
            _tr_str_release(source);
            return;
        }
    }
#line 402 "src/resolver.tr"
    char* nul_p = ((char*)(_tr_strz(source)));
#line 403 "src/resolver.tr"
    long long nul_n = _tr_str_lenv((source));
#line 404 "src/resolver.tr"
    long long nul_at = (-1LL);
#line 405 "src/resolver.tr"
    long long nul_i = 0LL;
#line 406 "src/resolver.tr"
    while ((nul_i < nul_n)) {
#line 407 "src/resolver.tr"
        if ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(nul_p, nul_i)))) == 0LL)) {
#line 408 "src/resolver.tr"
            nul_at = nul_i;
#line 409 "src/resolver.tr"
            break;
        }
#line 410 "src/resolver.tr"
        nul_i = (nul_i + 1LL);
    }
#line 411 "src/resolver.tr"
    if (((((nul_at < 0LL) && (_tr_file_size(_tr_strz(path)) > (nul_n + 0LL))) && (_tr_file_size(_tr_strz(path)) > 0LL)) && (nul_n < _tr_file_size(_tr_strz(path))))) {
#line 412 "src/resolver.tr"
        nul_at = nul_n;
    }
#line 413 "src/resolver.tr"
    if ((nul_at >= 0LL)) {
#line 414 "src/resolver.tr"
        self->parse_errors = (self->parse_errors + 1LL);
#line 415 "src/resolver.tr"
        ({ ({ TrStr _ps = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("error: [LEX-1] ", 15LL)), (path))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(" contains a NUL byte (offset ", 29LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(nul_at)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("); source files must be text.", 29LL))); _tr_str_release(_tr_cl); _tr_cres; }); printf("%s", _tr_strz(_ps)); _tr_str_release(_ps); }); printf("\n"); });
#line 416 "src/resolver.tr"
        ({ printf("%s", _tr_strz(_tr_str_lit_len("  = help: remove the stray NUL (0x00) byte - it would silently truncate the rest of the file.", 93LL))); printf("\n"); });
#line 417 "src/resolver.tr"
        _tr_str_release(source);
        return;
    }
#line 424 "src/resolver.tr"
    bool file_trusted = (ModuleResolver__path_is_lib(self, path) || ModuleResolver__trust_pragma_honoured(self, path, source));
#line 425 "src/resolver.tr"
    if ((is_root && self->audit_root)) {
#line 425 "src/resolver.tr"
        file_trusted = false;
    }
#line 426 "src/resolver.tr"
    List_TrStr_append(self->loaded_paths, path);
#line 427 "src/resolver.tr"
    ({ TrStr _apt_t1663 = _tr_str_retain(self->current_mod); List_TrStr_append(self->loaded_mods, _apt_t1663); _tr_str_release(_apt_t1663); });
#line 428 "src/resolver.tr"
    List_bool_append(self->loaded_trusted, file_trusted);
#line 430 "src/resolver.tr"
    ({ TrStr _aet_t1664 = (_tr_strx_concatv((_tr_str_lit_len("parsing ", 8LL)), (path))); _tr_set_ice_ctx(_aet_t1664.data); _tr_str_release(_aet_t1664); });
#line 431 "src/resolver.tr"
    Lexer* lexer = Lexer_init(source);
#line 432 "src/resolver.tr"
    List_Token* tokens = Lexer_tokenize(lexer);
#line 433 "src/resolver.tr"
    ModuleResolver__dedupe_private_fns(self, tokens, path, is_root, file_trusted);
#line 434 "src/resolver.tr"
    Parser* parser = Parser_init(tokens, lexer->token_lines);
#line 435 "src/resolver.tr"
    TrStr _sfo_t1665 = parser->current_file;
    parser->current_file = _tr_str_retain(path);
    _tr_str_release(_sfo_t1665);
#line 436 "src/resolver.tr"
    { void* _cfn_t1667 = (void*)(((List_i64*)_tr_coll_retain(lexer->token_cols))); void* _cfo_t1667 = (void*)(parser->cols); parser->cols = (List_i64*)_cfn_t1667; _tr_ar_coll(_cfo_t1667, ({ static const _TrDropDesc _tdd_t1666 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t1666; })); }
#line 437 "src/resolver.tr"
    TrStr _sfo_t1668 = parser->src_text;
    parser->src_text = _tr_str_retain(source);
    _tr_str_release(_sfo_t1668);
#line 438 "src/resolver.tr"
    Program* prog = Parser_parse_program(parser);
#line 439 "src/resolver.tr"
    self->parse_errors = (self->parse_errors + parser->error_count);
#line 440 "src/resolver.tr"
    long long pgi = 0LL;
#line 441 "src/resolver.tr"
    while ((pgi < parser->pub_globals->len)) {
#line 442 "src/resolver.tr"
        ({ TrStr _ord_t1669 = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len("|", 1LL)))); TrStr _tr_cr = (List_TrStr_get(parser->pub_globals, pgi)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); List_TrStr_append(self->pub_globals, _ord_t1669); _tr_str_release(_ord_t1669); });
#line 443 "src/resolver.tr"
        pgi = (pgi + 1LL);
    }
#line 446 "src/resolver.tr"
    long long i = 0LL;
#line 447 "src/resolver.tr"
    while ((i < Program_len(prog))) {
#line 448 "src/resolver.tr"
        Decl* decl_ptr = Program_get(prog, i);
#line 449 "src/resolver.tr"
        __auto_type _t1670 = _TR_PTR_DEREF(decl_ptr);
        if (_t1670.tag == Decl_DImport) {
            __auto_type mod_path = _t1670.data.DImport.path;
__auto_type alias = _t1670.data.DImport.alias;
#line 451 "src/resolver.tr"
            ModuleResolver_resolve_module_path(self, mod_path);
#line 452 "src/resolver.tr"
            if ((!self->last_found)) {
#line 453 "src/resolver.tr"
                ({ TrStr _ord_t1671 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ModuleResolver__import_line(self, source, mod_path))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [N-7] Module '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mod_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was not found.\n      FIX: check the module path (dots for directories), or add its directory to TAURARO_PATH.", 111LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->import_errors, _ord_t1671); _tr_str_release(_ord_t1671); });
            }
        } else if (_t1670.tag == Decl_DFromImport) {
            __auto_type mod_path = _t1670.data.DFromImport.path;
__auto_type items = _t1670.data.DFromImport.items;
#line 455 "src/resolver.tr"
            ModuleResolver_resolve_module_path(self, mod_path);
#line 456 "src/resolver.tr"
            if ((!self->last_found)) {
#line 457 "src/resolver.tr"
                ({ TrStr _ord_t1672 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ModuleResolver__import_line(self, source, mod_path))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [N-7] Module '", 16LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mod_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' was not found.\n      FIX: check the module path (dots for directories), or add its directory to TAURARO_PATH.", 111LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->import_errors, _ord_t1672); _tr_str_release(_ord_t1672); });
            } else {
#line 459 "src/resolver.tr"
                long long ii = 0LL;
#line 460 "src/resolver.tr"
                while ((ii < items->len)) {
#line 461 "src/resolver.tr"
                    ({ __auto_type _ord_t1673 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len("|", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(ModuleResolver__import_line(self, source, mod_path))))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("|", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (mod_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("|", 1LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t1674 = (({ TrStr _tr_cl = (_ord_t1673); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (((ImportItem*)List_ptr_get(items, ii))->name)); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->pending_syms, _ord_t1674); _tr_str_release(_ord_t1674); });
#line 462 "src/resolver.tr"
                    ii = (ii + 1LL);
                }
            }
        } else if (1) {
            __auto_type _ = _t1670;
#line 472 "src/resolver.tr"
            if (file_trusted) {
#line 473 "src/resolver.tr"
                ModuleResolver__mark_decl_lib(self, decl_ptr);
            }
#line 474 "src/resolver.tr"
            List_ptr_append(self->all_decls, decl_ptr);
#line 475 "src/resolver.tr"
            ({ TrStr _apt_t1675 = _tr_str_retain(self->current_mod); List_TrStr_append(self->all_decl_modules, _apt_t1675); _tr_str_release(_apt_t1675); });
        }
#line 476 "src/resolver.tr"
        i = (i + 1LL);
    }
    _tr_str_release(source);
    _tr_obj_release(lexer, _trdrop_Lexer);
    _tr_obj_release(parser, _trdrop_Parser);
    _tr_obj_release(prog, _trdrop_Program);
}

__attribute__((hot)) void ModuleResolver__dedupe_private_fns(ModuleResolver* self, List_Token* tokens, TrStr path, bool is_root, bool trusted) {
#line 485 "src/resolver.tr"
    bool exempt = (((is_root || trusted) || ModuleResolver__contains(self, path, _tr_str_lit_len("core/", 5LL))) || ModuleResolver__contains(self, path, _tr_str_lit_len("core\\", 5LL)));
#line 486 "src/resolver.tr"
    TrMap* renames = _tr_dict_new(8LL);
#line 487 "src/resolver.tr"
    long long depth = 0LL;
#line 488 "src/resolver.tr"
    long long i = 0LL;
#line 489 "src/resolver.tr"
    while ((i < tokens->len)) {
#line 490 "src/resolver.tr"
        long long nxt = 0LL;
#line 491 "src/resolver.tr"
        __auto_type _t1676 = List_Token_get(tokens, i);
        if (_t1676.tag == Token_Indent) {
            depth = (depth + 1LL);
        } else if (_t1676.tag == Token_Dedent) {
            depth = (depth - 1LL);
        } else if (_t1676.tag == Token_KwDef) {
#line 495 "src/resolver.tr"
            if (((depth == 0LL) && ((i + 1LL) < tokens->len))) {
#line 496 "src/resolver.tr"
                bool is_pub = false;
#line 497 "src/resolver.tr"
                if ((i > 0LL)) {
#line 498 "src/resolver.tr"
                    __auto_type _t1677 = List_Token_get(tokens, (i - 1LL));
                    if (_t1677.tag == Token_KwPub) {
                        is_pub = true;
                    } else if (1) {
                        __auto_type _ = _t1677;
                        /* pass */
                    }
                }
#line 501 "src/resolver.tr"
                if ((!is_pub)) {
#line 502 "src/resolver.tr"
                    __auto_type _t1678 = List_Token_get(tokens, (i + 1LL));
                    if (_t1678.tag == Token_Ident) {
                        __auto_type nm = _t1678.data.Ident.name;
#line 504 "src/resolver.tr"
                        if (((!_tr_str_eqv((nm), (_tr_str_lit_len("main", 4LL)))) && (!_tr_str_starts_withv((nm), (_tr_str_lit_len("_tr", 3LL)))))) {
#line 505 "src/resolver.tr"
                            if (_tr_dict_contains(self->fn_owner, _tr_strz(nm))) {
#line 506 "src/resolver.tr"
                                if ((({ TrStr _cmpa_t1679 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(self->fn_owner, _tr_strz(nm))))); TrStr _cmpb_t1680 = (path); _Bool _cmpr_t1681 = !_tr_str_eqv(_cmpa_t1679, _cmpb_t1680); _tr_str_release(_cmpa_t1679); _cmpr_t1681; }) && (!exempt))) {
#line 507 "src/resolver.tr"
                                    ({ TrStr _dvt_t1682 = (({ TrStr _tr_cl = (_tr_strx_concatv((nm), (_tr_str_lit_len("__", 2LL)))); TrStr _tr_cr = (ModuleResolver__path_tag(self, path)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); _tr_dict_set_str(renames, _tr_strz(nm), _tr_str_box(_tr_str_retain(_dvt_t1682))); _tr_str_release(_dvt_t1682); });
                                }
                            } else {
#line 509 "src/resolver.tr"
                                _tr_dict_set_str(self->fn_owner, _tr_strz(nm), _tr_str_box(_tr_str_retain(path)));
                            }
                        }
                    } else if (1) {
                        __auto_type _ = _t1678;
                        /* pass */
                    }
                }
            }
        } else if (1) {
            __auto_type _ = _t1676;
            /* pass */
        }
#line 512 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 513 "src/resolver.tr"
    if ((((long long)renames->len) == 0LL)) {
#line 513 "src/resolver.tr"
        Dict_free_strval(renames);
        return;
    }
#line 514 "src/resolver.tr"
    depth = 0LL;
#line 515 "src/resolver.tr"
    i = 0LL;
#line 516 "src/resolver.tr"
    while ((i < tokens->len)) {
#line 517 "src/resolver.tr"
        Token tk = List_Token_get(tokens, i);
#line 518 "src/resolver.tr"
        __auto_type _t1683 = tk;
        if (_t1683.tag == Token_Indent) {
            depth = (depth + 1LL);
        } else if (_t1683.tag == Token_Dedent) {
            depth = (depth - 1LL);
        } else if (_t1683.tag == Token_Ident) {
            __auto_type nm = _t1683.data.Ident.name;
#line 522 "src/resolver.tr"
            if (_tr_dict_contains(renames, _tr_strz(nm))) {
#line 523 "src/resolver.tr"
                bool prev_dot = false;
#line 524 "src/resolver.tr"
                bool prev_def = false;
#line 525 "src/resolver.tr"
                bool prev_open = false;
#line 526 "src/resolver.tr"
                if ((i > 0LL)) {
#line 527 "src/resolver.tr"
                    __auto_type _t1684 = List_Token_get(tokens, (i - 1LL));
                    if (_t1684.tag == Token_Dot) {
                        prev_dot = true;
                    } else if (_t1684.tag == Token_KwDef) {
                        prev_def = true;
                    } else if (_t1684.tag == Token_LParen) {
                        prev_open = true;
                    } else if (_t1684.tag == Token_Comma) {
                        prev_open = true;
                    } else if (1) {
                        __auto_type _ = _t1684;
                        /* pass */
                    }
                }
#line 533 "src/resolver.tr"
                bool next_call = false;
#line 534 "src/resolver.tr"
                bool next_arg_end = false;
#line 535 "src/resolver.tr"
                if (((i + 1LL) < tokens->len)) {
#line 536 "src/resolver.tr"
                    __auto_type _t1685 = List_Token_get(tokens, (i + 1LL));
                    if (_t1685.tag == Token_LParen) {
                        next_call = true;
                    } else if (_t1685.tag == Token_Comma) {
                        next_arg_end = true;
                    } else if (_t1685.tag == Token_RParen) {
                        next_arg_end = true;
                    } else if (1) {
                        __auto_type _ = _t1685;
                        /* pass */
                    }
                }
#line 541 "src/resolver.tr"
                bool hit = false;
#line 542 "src/resolver.tr"
                if ((!prev_dot)) {
#line 543 "src/resolver.tr"
                    if (prev_def) {
#line 544 "src/resolver.tr"
                        hit = ((depth == 0LL) && next_call);
                    } else if (next_call) {
#line 546 "src/resolver.tr"
                        hit = true;
                    } else if ((prev_open && next_arg_end)) {
#line 548 "src/resolver.tr"
                        hit = true;
                    }
                }
#line 549 "src/resolver.tr"
                if (hit) {
#line 549 "src/resolver.tr"
                    tokens->data[(_tr_bounds_check(i, tokens->len), i)] = ({ TrStr _at_t1686 = (_tr_str_retain(_tr_str_unbox(_tr_dict_get(renames, _tr_strz(nm))))); __auto_type _wr = (Token_ctor_Ident(_at_t1686)); _tr_str_release(_at_t1686); _wr; });
                }
            }
        } else if (1) {
            __auto_type _ = _t1683;
            /* pass */
        }
#line 551 "src/resolver.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) TrStr ModuleResolver__path_tag(ModuleResolver* self, TrStr path) {
#line 555 "src/resolver.tr"
    StringBuilder* sb = StringBuilder_init((_tr_str_lenv((path)) + 1LL));
#line 556 "src/resolver.tr"
    long long i = 0LL;
#line 557 "src/resolver.tr"
    while ((i < _tr_str_lenv((path)))) {
#line 558 "src/resolver.tr"
        long long c = _tr_str_char_at_codev((path), i);
#line 559 "src/resolver.tr"
        if (((((c >= 48LL) && (c <= 57LL)) || ((c >= 65LL) && (c <= 90LL))) || ((c >= 97LL) && (c <= 122LL)))) {
#line 560 "src/resolver.tr"
            StringBuilder_append_char(sb, c);
        } else {
#line 562 "src/resolver.tr"
            StringBuilder_append_char(sb, 95LL);
        }
#line 563 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 564 "src/resolver.tr"
    TrStr out = StringBuilder_to_owned(sb);
#line 565 "src/resolver.tr"
    StringBuilder__tr_fn_free(sb);
#line 566 "src/resolver.tr"
    TrStr _trret165 = _tr_str_retain(out);
    _tr_str_release(out);
    return _trret165;
}

__attribute__((hot)) bool ModuleResolver__path_is_lib(ModuleResolver* self, TrStr path) {
#line 574 "src/resolver.tr"
    return ModuleResolver__under_tauraro_dir(self, path, _tr_str_lit_len("std", 3LL));
}

__attribute__((hot)) bool ModuleResolver__under_tauraro_dir(ModuleResolver* self, TrStr path, TrStr seg) {
#line 578 "src/resolver.tr"
    long long n = _tr_str_lenv((path));
#line 579 "src/resolver.tr"
    long long start = 0LL;
#line 580 "src/resolver.tr"
    long long i = 0LL;
#line 581 "src/resolver.tr"
    while ((i < n)) {
#line 582 "src/resolver.tr"
        long long c = _tr_str_char_at_codev((path), i);
#line 583 "src/resolver.tr"
        if (((c == 47LL) || (c == 92LL))) {
#line 584 "src/resolver.tr"
            if (((i > start) && ({ TrStr _cmpa_t1687 = (_tr_str_slicev((path), start, i)); TrStr _cmpb_t1688 = (seg); _Bool _cmpr_t1689 = _tr_str_eqv(_cmpa_t1687, _cmpb_t1688); _tr_str_release(_cmpa_t1687); _cmpr_t1689; }))) {
#line 585 "src/resolver.tr"
                TrStr parent = _tr_str_lit_len(".", 1LL);
#line 586 "src/resolver.tr"
                if ((start > 0LL)) {
#line 586 "src/resolver.tr"
                    TrStr _strtmp_t1690 = _tr_str_slicev((path), 0LL, (start - 1LL));
                    _tr_str_release(parent);
                    parent = _strtmp_t1690;
                }
#line 587 "src/resolver.tr"
                if (ModuleResolver__is_tauraro_root(self, parent)) {
#line 587 "src/resolver.tr"
                    _tr_str_release(parent);
                    return true;
                }
                _tr_str_release(parent);
            }
#line 588 "src/resolver.tr"
            start = (i + 1LL);
        }
#line 589 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 590 "src/resolver.tr"
    return false;
}

__attribute__((hot)) bool ModuleResolver__is_tauraro_root(ModuleResolver* self, TrStr dir) {
#line 593 "src/resolver.tr"
    if (_tr_dict_contains(self->root_cache, _tr_strz(dir))) {
#line 593 "src/resolver.tr"
        return ((bool)(uintptr_t)_tr_dict_get(self->root_cache, _tr_strz(dir)));
    }
#line 594 "src/resolver.tr"
    bool ok = ({ TrStr _at_t1691 = (_tr_strx_concatv((dir), (_tr_str_lit_len("/runtime/tauraro_rt.h", 21LL)))); __auto_type _wr = (file_exists(_at_t1691)); _tr_str_release(_at_t1691); _wr; });
#line 595 "src/resolver.tr"
    _tr_dict_set(self->root_cache, _tr_strz(dir), ok);
#line 596 "src/resolver.tr"
    return ok;
}

__attribute__((hot)) bool ModuleResolver__trust_pragma_honoured(ModuleResolver* self, TrStr path, TrStr source) {
#line 603 "src/resolver.tr"
    if ((!ModuleResolver__source_is_trusted(self, source))) {
#line 603 "src/resolver.tr"
        return false;
    }
#line 604 "src/resolver.tr"
    if (((ModuleResolver__path_is_lib(self, path) || ModuleResolver__under_tauraro_dir(self, path, _tr_str_lit_len("src", 3LL))) || ModuleResolver__under_tauraro_dir(self, path, _tr_str_lit_len("tools", 5LL)))) {
#line 604 "src/resolver.tr"
        return true;
    }
#line 605 "src/resolver.tr"
    TrStr base = ModuleResolver_base_of_path(self, path);
#line 606 "src/resolver.tr"
    if (_tr_str_ends_withv((base), (_tr_str_lit_len(".tr", 3LL)))) {
#line 606 "src/resolver.tr"
        TrStr _strtmp_t1692 = _tr_str_slicev((base), 0LL, (_tr_str_lenv((base)) - 3LL));
        _tr_str_release(base);
        base = _strtmp_t1692;
    }
#line 607 "src/resolver.tr"
    TrStr noext = _tr_str_retain(path);
#line 608 "src/resolver.tr"
    if (_tr_str_ends_withv((noext), (_tr_str_lit_len(".tr", 3LL)))) {
#line 608 "src/resolver.tr"
        TrStr _strtmp_t1693 = _tr_str_slicev((noext), 0LL, (_tr_str_lenv((noext)) - 3LL));
        _tr_str_release(noext);
        noext = _strtmp_t1693;
    }
#line 609 "src/resolver.tr"
    long long ai = 0LL;
#line 610 "src/resolver.tr"
    while ((ai < self->allow_trusted->len)) {
#line 611 "src/resolver.tr"
        TrStr want = List_TrStr_get(self->allow_trusted, ai);
#line 612 "src/resolver.tr"
        if ((((_tr_str_eqv((want), (path)) || _tr_str_eqv((want), (noext))) || ((!_tr_str_eqv((self->current_mod), (_tr_str_lit_len("", 0LL)))) && _tr_str_eqv((want), (self->current_mod)))) || (_tr_str_eqv((self->current_mod), (_tr_str_lit_len("", 0LL))) && _tr_str_eqv((want), (base))))) {
#line 613 "src/resolver.tr"
            List_bool_set(self->allow_used, ai, true);
#line 614 "src/resolver.tr"
            ({ TrStr _at_t1694 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((_tr_str_lit_len("module '", 8LL)), (want))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("' (", 3LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(") is trusted by --allow-trusted: its raw-pointer code is exempt from [P-2] and from the --strict checks.", 104LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->trust_notes, _at_t1694); _tr_str_release(_at_t1694); });
#line 615 "src/resolver.tr"
            _tr_str_release(base);
            _tr_str_release(noext);
            _tr_str_release(want);
            return true;
        }
#line 616 "src/resolver.tr"
        ai = (ai + 1LL);
        _tr_str_release(want);
    }
#line 617 "src/resolver.tr"
    long long tl = ModuleResolver__line_of(self, source, _tr_str_lit_len("@trusted", 8LL));
#line 618 "src/resolver.tr"
    ({ __auto_type _ord_t1695 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((path), (_tr_str_lit_len(":", 1LL)))); TrStr _tr_cr = (_tr_str_wrap(_tr_int_to_str((long long)(tl)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(": [U-2] the `# @trusted` pragma of this module is ignored: only the standard library and the compiler's own modules may declare themselves trusted, so its raw-pointer code is still checked ([P-2], and the --strict checks).\n      FIX: put raw-pointer operations in `unsafe:` blocks, or vouch for the module explicitly with `--allow-trusted=", 339LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _ord_t1696 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_ord_t1695); TrStr _tr_cr = (ModuleResolver__mod_label(self, path)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("`.", 2LL))); _tr_str_release(_tr_cl); _tr_cres; })); List_TrStr_append(self->trust_warnings, _ord_t1696); _tr_str_release(_ord_t1696); });
#line 619 "src/resolver.tr"
    _tr_str_release(base);
    _tr_str_release(noext);
    return false;
}

__attribute__((hot)) TrStr ModuleResolver__mod_label(ModuleResolver* self, TrStr path) {
#line 622 "src/resolver.tr"
    if ((!_tr_str_eqv((self->current_mod), (_tr_str_lit_len("", 0LL))))) {
#line 622 "src/resolver.tr"
        return _tr_str_retain(self->current_mod);
    }
#line 623 "src/resolver.tr"
    TrStr base = ModuleResolver_base_of_path(self, path);
#line 624 "src/resolver.tr"
    if (_tr_str_ends_withv((base), (_tr_str_lit_len(".tr", 3LL)))) {
#line 624 "src/resolver.tr"
        TrStr _strtmp_t1697 = _tr_str_slicev((base), 0LL, (_tr_str_lenv((base)) - 3LL));
        _tr_str_release(base);
        base = _strtmp_t1697;
    }
#line 625 "src/resolver.tr"
    TrStr _trret166 = _tr_str_retain(base);
    _tr_str_release(base);
    return _trret166;
}

__attribute__((hot)) long long ModuleResolver__line_of(ModuleResolver* self, TrStr source, TrStr needle) {
#line 629 "src/resolver.tr"
    long long at = _tr_str_index_ofv((source), (needle));
#line 630 "src/resolver.tr"
    if ((at < 0LL)) {
#line 630 "src/resolver.tr"
        return 1LL;
    }
#line 631 "src/resolver.tr"
    long long ln = 1LL;
#line 632 "src/resolver.tr"
    long long i = 0LL;
#line 633 "src/resolver.tr"
    while ((i < at)) {
#line 634 "src/resolver.tr"
        if ((_tr_str_char_at_codev((source), i) == 10LL)) {
#line 634 "src/resolver.tr"
            ln = (ln + 1LL);
        }
#line 635 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 636 "src/resolver.tr"
    return ln;
}

__attribute__((hot)) bool ModuleResolver__source_is_trusted(ModuleResolver* self, TrStr source) {
#line 640 "src/resolver.tr"
    long long n = _tr_str_lenv((source));
#line 641 "src/resolver.tr"
    long long lim = 400LL;
#line 642 "src/resolver.tr"
    if ((n < lim)) {
#line 642 "src/resolver.tr"
        lim = n;
    }
#line 643 "src/resolver.tr"
    if ((lim <= 0LL)) {
#line 643 "src/resolver.tr"
        return false;
    }
#line 644 "src/resolver.tr"
    return ({ TrStr _at_t1698 = (_tr_str_slicev((source), 0LL, lim)); __auto_type _wr = (ModuleResolver__contains(self, _at_t1698, _tr_str_lit_len("@trusted", 8LL))); _tr_str_release(_at_t1698); _wr; });
}

__attribute__((hot)) bool ModuleResolver__contains(ModuleResolver* self, TrStr hay, TrStr needle) {
#line 647 "src/resolver.tr"
    long long hl = _tr_str_lenv((hay));
#line 648 "src/resolver.tr"
    long long nl = _tr_str_lenv((needle));
#line 649 "src/resolver.tr"
    if (((nl == 0LL) || (nl > hl))) {
#line 649 "src/resolver.tr"
        return false;
    }
#line 650 "src/resolver.tr"
    long long i = 0LL;
#line 651 "src/resolver.tr"
    while (((i + nl) <= hl)) {
#line 652 "src/resolver.tr"
        if (({ TrStr _cmpa_t1699 = (_tr_str_slicev((hay), i, (i + nl))); TrStr _cmpb_t1700 = (needle); _Bool _cmpr_t1701 = _tr_str_eqv(_cmpa_t1699, _cmpb_t1700); _tr_str_release(_cmpa_t1699); _cmpr_t1701; })) {
#line 652 "src/resolver.tr"
            return true;
        }
#line 653 "src/resolver.tr"
        i = (i + 1LL);
    }
#line 654 "src/resolver.tr"
    return false;
}

__attribute__((hot)) void ModuleResolver__mark_decl_lib(ModuleResolver* self, Decl* dp) {
#line 658 "src/resolver.tr"
    if ((((unsigned long long)(dp)) == ((unsigned long long)(0LL)))) {
#line 658 "src/resolver.tr"
        return;
    }
#line 659 "src/resolver.tr"
    __auto_type _t1702 = _TR_PTR_DEREF(dp);
    if (_t1702.tag == Decl_DFunction) {
        __auto_type f = _t1702.data.DFunction.func;
        f->is_lib = true;
    } else if (_t1702.tag == Decl_DClass) {
        __auto_type c = _t1702.data.DClass.cls;
        ModuleResolver__mark_methods_lib(self, c);
    } else if (_t1702.tag == Decl_DActor) {
        __auto_type c = _t1702.data.DActor.cls;
        ModuleResolver__mark_methods_lib(self, c);
    } else if (_t1702.tag == Decl_DExtend) {
        __auto_type ms = _t1702.data.DExtend.methods;
#line 664 "src/resolver.tr"
        long long i = 0LL;
#line 665 "src/resolver.tr"
        while ((i < ms->len)) {
#line 666 "src/resolver.tr"
            ((FunctionDef*)List_ptr_get(ms, i))->is_lib = true;
#line 667 "src/resolver.tr"
            i = (i + 1LL);
        }
    } else if (1) {
        __auto_type _ = _t1702;
        /* pass */
    }
}

__attribute__((hot)) void ModuleResolver__mark_methods_lib(ModuleResolver* self, ClassDef* c) {
#line 671 "src/resolver.tr"
    long long i = 0LL;
#line 672 "src/resolver.tr"
    while ((i < c->methods->len)) {
#line 673 "src/resolver.tr"
        ((FunctionDef*)List_ptr_get(c->methods, i))->is_lib = true;
#line 674 "src/resolver.tr"
        i = (i + 1LL);
    }
}

__attribute__((hot)) void ModuleResolver_resolve_recursive(ModuleResolver* self, TrStr path) {
#line 678 "src/resolver.tr"
    ModuleResolver_resolve_file(self, path, false);
}

__attribute__((hot)) void ModuleResolver_resolve_module_path(ModuleResolver* self, TrStr mod_path) {
#line 688 "src/resolver.tr"
    long long n = 0LL;
#line 689 "src/resolver.tr"
    char* p = ((char*)(_tr_strz(mod_path)));
#line 690 "src/resolver.tr"
    while ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(p, n)))) != 0LL)) {
#line 690 "src/resolver.tr"
        n = (n + 1LL);
    }
#line 691 "src/resolver.tr"
    TrStr dir_path = _tr_str_slicev((mod_path), 0LL, n);
#line 692 "src/resolver.tr"
    char* bp = ((char*)(_tr_strz(dir_path)));
#line 693 "src/resolver.tr"
    long long j = 0LL;
#line 694 "src/resolver.tr"
    while ((j < n)) {
#line 695 "src/resolver.tr"
        if ((((long long)(_TR_PTR_DEREF(_TR_PTR_OFF(bp, j)))) == 46LL)) {
#line 696 "src/resolver.tr"
            { /* unsafe block */
#line 696 "src/resolver.tr"
                (_TR_PTR_DEREF(_TR_PTR_OFF(bp, j)) = ((char)(47LL)));
            }
        }
#line 697 "src/resolver.tr"
        j = (j + 1LL);
    }
#line 700 "src/resolver.tr"
    TrStr saved_mod = _tr_str_retain(self->current_mod);
#line 701 "src/resolver.tr"
    TrStr _sfo_t1703 = self->current_mod;
    self->current_mod = _tr_str_retain(mod_path);
    _tr_str_release(_sfo_t1703);
#line 704 "src/resolver.tr"
    long long sidx = 0LL;
#line 705 "src/resolver.tr"
    while ((sidx < self->search_paths->len)) {
#line 706 "src/resolver.tr"
        TrStr base = List_TrStr_get(self->search_paths, sidx);
#line 709 "src/resolver.tr"
        TrStr pkg_path = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/mod.tr", 7LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 710 "src/resolver.tr"
        if (file_exists(pkg_path)) {
#line 717 "src/resolver.tr"
            ({ TrStr _at_t1704 = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); ModuleResolver_add_search_path(self, _at_t1704); _tr_str_release(_at_t1704); });
#line 718 "src/resolver.tr"
            ({ TrStr _at_t1705 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/src", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); ModuleResolver_add_search_path(self, _at_t1705); _tr_str_release(_at_t1705); });
#line 719 "src/resolver.tr"
            __auto_type already = _tr_dict_contains(self->visited, _tr_strz(pkg_path));
#line 720 "src/resolver.tr"
            ModuleResolver_resolve_file(self, pkg_path, false);
#line 721 "src/resolver.tr"
            if ((!already)) {
#line 722 "src/resolver.tr"
                List_TrStr_append(self->mod_dot_paths, mod_path);
#line 723 "src/resolver.tr"
                List_TrStr_append(self->mod_file_paths, pkg_path);
            }
#line 724 "src/resolver.tr"
            TrStr _sfo_t1706 = self->current_mod;
            self->current_mod = _tr_str_retain(saved_mod);
            _tr_str_release(_sfo_t1706);
#line 725 "src/resolver.tr"
            self->last_found = true;
#line 726 "src/resolver.tr"
            _tr_str_release(dir_path);
            _tr_str_release(saved_mod);
            _tr_str_release(base);
            _tr_str_release(pkg_path);
            return;
        }
#line 729 "src/resolver.tr"
        TrStr flat_path = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".tr", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 730 "src/resolver.tr"
        if (file_exists(flat_path)) {
#line 731 "src/resolver.tr"
            __auto_type already = _tr_dict_contains(self->visited, _tr_strz(flat_path));
#line 732 "src/resolver.tr"
            ModuleResolver_resolve_file(self, flat_path, false);
#line 733 "src/resolver.tr"
            if ((!already)) {
#line 734 "src/resolver.tr"
                List_TrStr_append(self->mod_dot_paths, mod_path);
#line 735 "src/resolver.tr"
                List_TrStr_append(self->mod_file_paths, flat_path);
            }
#line 736 "src/resolver.tr"
            TrStr _sfo_t1707 = self->current_mod;
            self->current_mod = _tr_str_retain(saved_mod);
            _tr_str_release(_sfo_t1707);
#line 737 "src/resolver.tr"
            self->last_found = true;
#line 738 "src/resolver.tr"
            _tr_str_release(dir_path);
            _tr_str_release(saved_mod);
            _tr_str_release(base);
            _tr_str_release(pkg_path);
            _tr_str_release(flat_path);
            return;
        }
#line 746 "src/resolver.tr"
        TrStr pkg_src_path = ({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/src/", 5LL))); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cr = (ModuleResolver_base_of_path(self, dir_path)); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, _tr_cr); _tr_str_release(_tr_cl); _tr_str_release(_tr_cr); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len(".tr", 3LL))); _tr_str_release(_tr_cl); _tr_cres; });
#line 747 "src/resolver.tr"
        if (file_exists(pkg_src_path)) {
#line 753 "src/resolver.tr"
            ({ TrStr _at_t1708 = (({ TrStr _tr_cl = (({ TrStr _tr_cl = (_tr_strx_concatv((base), (_tr_str_lit_len("/", 1LL)))); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (dir_path)); _tr_str_release(_tr_cl); _tr_cres; })); TrStr _tr_cres = _tr_strx_concatv(_tr_cl, (_tr_str_lit_len("/src", 4LL))); _tr_str_release(_tr_cl); _tr_cres; })); ModuleResolver_add_search_path(self, _at_t1708); _tr_str_release(_at_t1708); });
#line 754 "src/resolver.tr"
            __auto_type already3 = _tr_dict_contains(self->visited, _tr_strz(pkg_src_path));
#line 755 "src/resolver.tr"
            ModuleResolver_resolve_file(self, pkg_src_path, false);
#line 756 "src/resolver.tr"
            if ((!already3)) {
#line 757 "src/resolver.tr"
                List_TrStr_append(self->mod_dot_paths, mod_path);
#line 758 "src/resolver.tr"
                List_TrStr_append(self->mod_file_paths, pkg_src_path);
            }
#line 759 "src/resolver.tr"
            TrStr _sfo_t1709 = self->current_mod;
            self->current_mod = _tr_str_retain(saved_mod);
            _tr_str_release(_sfo_t1709);
#line 760 "src/resolver.tr"
            self->last_found = true;
#line 761 "src/resolver.tr"
            _tr_str_release(dir_path);
            _tr_str_release(saved_mod);
            _tr_str_release(base);
            _tr_str_release(pkg_path);
            _tr_str_release(flat_path);
            _tr_str_release(pkg_src_path);
            return;
        }
#line 763 "src/resolver.tr"
        sidx = (sidx + 1LL);
        _tr_str_release(base);
        _tr_str_release(pkg_path);
        _tr_str_release(flat_path);
        _tr_str_release(pkg_src_path);
    }
#line 765 "src/resolver.tr"
    TrStr _sfo_t1710 = self->current_mod;
    self->current_mod = _tr_str_retain(saved_mod);
    _tr_str_release(_sfo_t1710);
#line 766 "src/resolver.tr"
    self->last_found = false;
    _tr_str_release(dir_path);
    _tr_str_release(saved_mod);
}

__attribute__((hot)) bool decl_is_pub(Decl d) {
#line 38 "src/resolver.tr"
    __auto_type _t1711 = d;
    if (_t1711.tag == Decl_DFunction) {
        __auto_type f = _t1711.data.DFunction.func;
#line 40 "src/resolver.tr"
        bool _trret157 = f->is_public;
        return _trret157;
    } else if (_t1711.tag == Decl_DClass) {
        __auto_type c = _t1711.data.DClass.cls;
#line 42 "src/resolver.tr"
        bool _trret158 = c->is_public;
        return _trret158;
    } else if (_t1711.tag == Decl_DEnum) {
        __auto_type e = _t1711.data.DEnum.enm;
#line 44 "src/resolver.tr"
        bool _trret159 = e->is_public;
        return _trret159;
    } else if (_t1711.tag == Decl_DInterface) {
        __auto_type i = _t1711.data.DInterface.iface;
#line 46 "src/resolver.tr"
        bool _trret160 = i->is_public;
        return _trret160;
    } else if (_t1711.tag == Decl_DActor) {
        __auto_type c = _t1711.data.DActor.cls;
#line 48 "src/resolver.tr"
        bool _trret161 = c->is_public;
        return _trret161;
    } else if (_t1711.tag == Decl_DExtern) {
        __auto_type abi = _t1711.data.DExtern.abi;
__auto_type funcs = _t1711.data.DExtern.functions;
#line 50 "src/resolver.tr"
        return true;
    } else if (_t1711.tag == Decl_DExtend) {
        __auto_type target = _t1711.data.DExtend.target;
__auto_type methods = _t1711.data.DExtend.methods;
#line 52 "src/resolver.tr"
        return true;
    } else if (_t1711.tag == Decl_DDecoratorDef) {
        __auto_type f = _t1711.data.DDecoratorDef.func;
#line 54 "src/resolver.tr"
        bool _trret162 = f->is_public;
        return _trret162;
    } else if (1) {
        __auto_type _ = _t1711;
#line 56 "src/resolver.tr"
        return false;
    }
}

