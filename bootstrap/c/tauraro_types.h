#pragma once
#define TAURARO_RT_NO_STRINGBUILDER
#define TAURARO_RT_NO_FILEIO
#include "tauraro_rt.h"

#ifndef TAURARO_RT_NO_STRINGBUILDER
typedef struct core_string_StringObj core_string_StringObj;
typedef core_string_StringObj StringObj;
typedef struct core_string_StringBuilder core_string_StringBuilder;
typedef core_string_StringBuilder StringBuilder;
#endif

typedef struct StringObj StringObj;
typedef struct StringBuilder StringBuilder;
typedef struct Lexer Lexer;
typedef struct AstType AstType;
typedef struct GenericConstraint GenericConstraint;
typedef struct Decorator Decorator;
typedef struct Comprehension Comprehension;
typedef struct CatchClause CatchClause;
typedef struct MatchArm MatchArm;
typedef struct FStringPart FStringPart;
typedef struct ChanSelectArm ChanSelectArm;
typedef struct Block Block;
typedef struct ElifClause ElifClause;
typedef struct Param Param;
typedef struct FunctionDef FunctionDef;
typedef struct FieldDef FieldDef;
typedef struct ClassDef ClassDef;
typedef struct VariantDef VariantDef;
typedef struct EnumDef EnumDef;
typedef struct InterfaceDef InterfaceDef;
typedef struct ImportItem ImportItem;
typedef struct Program Program;
typedef struct Parser Parser;
typedef struct ModuleResolver ModuleResolver;
typedef struct PJob PJob;
typedef struct PendingShims PendingShims;
typedef struct LintConfig LintConfig;
typedef struct Linter Linter;
typedef struct AuditRow AuditRow;
typedef struct HirComprehension HirComprehension;
typedef struct HirCatchClause HirCatchClause;
typedef struct HirFStringPart HirFStringPart;
typedef struct HirMatchArm HirMatchArm;
typedef struct HirChanSelectArm HirChanSelectArm;
typedef struct HirBlock HirBlock;
typedef struct HirParam HirParam;
typedef struct HirFunction HirFunction;
typedef struct HirField HirField;
typedef struct HirClass HirClass;
typedef struct HirVariant HirVariant;
typedef struct HirEnum HirEnum;
typedef struct HirInterface HirInterface;
typedef struct HirProgram HirProgram;
typedef struct MirBlock MirBlock;
typedef struct BorrowEdge BorrowEdge;
typedef struct PWrite PWrite;
typedef struct MirFunction MirFunction;
typedef struct MirProgram MirProgram;
typedef struct MirBuilder MirBuilder;
typedef struct LiveSet LiveSet;
typedef struct MirSummary MirSummary;
typedef struct PerceusEdgeDrop PerceusEdgeDrop;
typedef struct PerceusBlock PerceusBlock;
typedef struct PerceusFunction PerceusFunction;
typedef struct PerceusProgram PerceusProgram;
typedef struct PfState PfState;
typedef struct PfCtx PfCtx;
typedef struct MvSig MvSig;
typedef struct MvState MvState;
typedef struct MvCtx MvCtx;
typedef struct Symbol Symbol;
typedef struct Scope Scope;
typedef struct PendingFnOwn PendingFnOwn;
typedef struct Sema Sema;
typedef struct RcSite RcSite;
typedef struct RcFn RcFn;
typedef struct RcCk RcCk;
typedef struct TxVar TxVar;
typedef struct TxCk TxCk;
typedef struct Formatter Formatter;
typedef struct DocItem DocItem;
typedef struct DocModule DocModule;
typedef struct CTok CTok;
typedef struct Bindgen Bindgen;
typedef struct CppType CppType;
typedef struct NameSnap NameSnap;
typedef struct WrapSave WrapSave;
typedef struct CGenerator CGenerator;
typedef struct CppExporter CppExporter;
typedef struct LBlock LBlock;
typedef struct LFunc LFunc;
typedef struct ClassLayout ClassLayout;
typedef struct VariantLayout VariantLayout;
typedef struct EnumLayout EnumLayout;
typedef struct LModule LModule;
typedef struct LlvmEmitter LlvmEmitter;
typedef struct LlvmGenerator LlvmGenerator;
typedef struct ByteBuf ByteBuf;
typedef struct Reloc Reloc;
typedef struct Jump Jump;
typedef struct EncodedFunc EncodedFunc;
typedef struct TextReloc TextReloc;
typedef struct NativeGenerator NativeGenerator;
typedef struct GVal GVal;
typedef struct GpuEmitter GpuEmitter;
typedef struct GpuGenerator GpuGenerator;
typedef struct MacroCtx MacroCtx;
typedef struct FnMacroExpander FnMacroExpander;
typedef struct Token Token;
typedef struct Pattern Pattern;
typedef struct Ownership Ownership;
typedef struct Expr Expr;
typedef struct Stmt Stmt;
typedef struct Decl Decl;
typedef struct HirExpr HirExpr;
typedef struct HirStmt HirStmt;
typedef struct MirStmt MirStmt;
typedef struct MirTerm MirTerm;
typedef struct SymbolKind SymbolKind;
typedef struct LType LType;
typedef struct LInst LInst;
typedef struct LTerm LTerm;
typedef struct MacroVal MacroVal;
typedef struct List_Token List_Token;
typedef struct List_Pattern List_Pattern;

extern long long LINT_ALLOW;
extern long long LINT_WARN;
extern long long LINT_DENY;

static void _trdrop_StringObj(void* vp);
static const TrTypeInfo _trti_StringObj;
static void _trdrop_Lexer(void* vp);
static const TrTypeInfo _trti_Lexer;
static void _trdrop_AstType(void* vp);
static const TrTypeInfo _trti_AstType;
static void _trdrop_GenericConstraint(void* vp);
static const TrTypeInfo _trti_GenericConstraint;
static void _trdrop_Decorator(void* vp);
static const TrTypeInfo _trti_Decorator;
static void _trdrop_Comprehension(void* vp);
static const TrTypeInfo _trti_Comprehension;
static void _trdrop_CatchClause(void* vp);
static const TrTypeInfo _trti_CatchClause;
static void _trdrop_MatchArm(void* vp);
static const TrTypeInfo _trti_MatchArm;
static void _trdrop_FStringPart(void* vp);
static const TrTypeInfo _trti_FStringPart;
static void _trdrop_ChanSelectArm(void* vp);
static const TrTypeInfo _trti_ChanSelectArm;
static void _trdrop_Block(void* vp);
static const TrTypeInfo _trti_Block;
static void _trdrop_ElifClause(void* vp);
static const TrTypeInfo _trti_ElifClause;
static void _trdrop_Param(void* vp);
static const TrTypeInfo _trti_Param;
static void _trdrop_FunctionDef(void* vp);
static const TrTypeInfo _trti_FunctionDef;
static void _trdrop_FieldDef(void* vp);
static const TrTypeInfo _trti_FieldDef;
static void _trdrop_ClassDef(void* vp);
static const TrTypeInfo _trti_ClassDef;
static void _trdrop_VariantDef(void* vp);
static const TrTypeInfo _trti_VariantDef;
static void _trdrop_EnumDef(void* vp);
static const TrTypeInfo _trti_EnumDef;
static void _trdrop_InterfaceDef(void* vp);
static const TrTypeInfo _trti_InterfaceDef;
static void _trdrop_ImportItem(void* vp);
static const TrTypeInfo _trti_ImportItem;
static void _trdrop_Program(void* vp);
static const TrTypeInfo _trti_Program;
static void _trdrop_Parser(void* vp);
static const TrTypeInfo _trti_Parser;
static void _trdrop_ModuleResolver(void* vp);
static const TrTypeInfo _trti_ModuleResolver;
static void _trdrop_PJob(void* vp);
static const TrTypeInfo _trti_PJob;
static void _trdrop_PendingShims(void* vp);
static const TrTypeInfo _trti_PendingShims;
static void _trdrop_LintConfig(void* vp);
static const TrTypeInfo _trti_LintConfig;
static void _trdrop_Linter(void* vp);
static const TrTypeInfo _trti_Linter;
static void _trdrop_AuditRow(void* vp);
static const TrTypeInfo _trti_AuditRow;
static void _trdrop_HirComprehension(void* vp);
static const TrTypeInfo _trti_HirComprehension;
static void _trdrop_HirCatchClause(void* vp);
static const TrTypeInfo _trti_HirCatchClause;
static void _trdrop_HirFStringPart(void* vp);
static const TrTypeInfo _trti_HirFStringPart;
static void _trdrop_HirMatchArm(void* vp);
static const TrTypeInfo _trti_HirMatchArm;
static void _trdrop_HirChanSelectArm(void* vp);
static const TrTypeInfo _trti_HirChanSelectArm;
static void _trdrop_HirBlock(void* vp);
static const TrTypeInfo _trti_HirBlock;
static void _trdrop_HirParam(void* vp);
static const TrTypeInfo _trti_HirParam;
static void _trdrop_HirFunction(void* vp);
static const TrTypeInfo _trti_HirFunction;
static void _trdrop_HirField(void* vp);
static const TrTypeInfo _trti_HirField;
static void _trdrop_HirClass(void* vp);
static const TrTypeInfo _trti_HirClass;
static void _trdrop_HirVariant(void* vp);
static const TrTypeInfo _trti_HirVariant;
static void _trdrop_HirEnum(void* vp);
static const TrTypeInfo _trti_HirEnum;
static void _trdrop_HirInterface(void* vp);
static const TrTypeInfo _trti_HirInterface;
static void _trdrop_HirProgram(void* vp);
static const TrTypeInfo _trti_HirProgram;
static void _trdrop_MirBlock(void* vp);
static const TrTypeInfo _trti_MirBlock;
static void _trdrop_BorrowEdge(void* vp);
static const TrTypeInfo _trti_BorrowEdge;
static void _trdrop_PWrite(void* vp);
static const TrTypeInfo _trti_PWrite;
static void _trdrop_MirFunction(void* vp);
static const TrTypeInfo _trti_MirFunction;
static void _trdrop_MirProgram(void* vp);
static const TrTypeInfo _trti_MirProgram;
static void _trdrop_MirBuilder(void* vp);
static const TrTypeInfo _trti_MirBuilder;
static void _trdrop_LiveSet(void* vp);
static const TrTypeInfo _trti_LiveSet;
static void _trdrop_MirSummary(void* vp);
static const TrTypeInfo _trti_MirSummary;
static void _trdrop_PerceusEdgeDrop(void* vp);
static const TrTypeInfo _trti_PerceusEdgeDrop;
static void _trdrop_PerceusBlock(void* vp);
static const TrTypeInfo _trti_PerceusBlock;
static void _trdrop_PerceusFunction(void* vp);
static const TrTypeInfo _trti_PerceusFunction;
static void _trdrop_PerceusProgram(void* vp);
static const TrTypeInfo _trti_PerceusProgram;
static void _trdrop_PfState(void* vp);
static const TrTypeInfo _trti_PfState;
static void _trdrop_PfCtx(void* vp);
static const TrTypeInfo _trti_PfCtx;
static void _trdrop_MvSig(void* vp);
static const TrTypeInfo _trti_MvSig;
static void _trdrop_MvState(void* vp);
static const TrTypeInfo _trti_MvState;
static void _trdrop_MvCtx(void* vp);
static const TrTypeInfo _trti_MvCtx;
static void _trdrop_Symbol(void* vp);
static const TrTypeInfo _trti_Symbol;
static void _trdrop_Scope(void* vp);
static const TrTypeInfo _trti_Scope;
static void _trdrop_PendingFnOwn(void* vp);
static const TrTypeInfo _trti_PendingFnOwn;
static void _trdrop_Sema(void* vp);
static const TrTypeInfo _trti_Sema;
static void _trdrop_RcSite(void* vp);
static const TrTypeInfo _trti_RcSite;
static void _trdrop_RcFn(void* vp);
static const TrTypeInfo _trti_RcFn;
static void _trdrop_RcCk(void* vp);
static const TrTypeInfo _trti_RcCk;
static void _trdrop_TxVar(void* vp);
static const TrTypeInfo _trti_TxVar;
static void _trdrop_TxCk(void* vp);
static const TrTypeInfo _trti_TxCk;
static void _trdrop_Formatter(void* vp);
static const TrTypeInfo _trti_Formatter;
static void _trdrop_DocItem(void* vp);
static const TrTypeInfo _trti_DocItem;
static void _trdrop_DocModule(void* vp);
static const TrTypeInfo _trti_DocModule;
static void _trdrop_CTok(void* vp);
static const TrTypeInfo _trti_CTok;
static void _trdrop_Bindgen(void* vp);
static const TrTypeInfo _trti_Bindgen;
static void _trdrop_CppType(void* vp);
static const TrTypeInfo _trti_CppType;
static void _trdrop_NameSnap(void* vp);
static const TrTypeInfo _trti_NameSnap;
static void _trdrop_WrapSave(void* vp);
static const TrTypeInfo _trti_WrapSave;
static void _trdrop_CGenerator(void* vp);
static const TrTypeInfo _trti_CGenerator;
static void _trdrop_CppExporter(void* vp);
static const TrTypeInfo _trti_CppExporter;
static void _trdrop_LBlock(void* vp);
static const TrTypeInfo _trti_LBlock;
static void _trdrop_LFunc(void* vp);
static const TrTypeInfo _trti_LFunc;
static void _trdrop_ClassLayout(void* vp);
static const TrTypeInfo _trti_ClassLayout;
static void _trdrop_VariantLayout(void* vp);
static const TrTypeInfo _trti_VariantLayout;
static void _trdrop_EnumLayout(void* vp);
static const TrTypeInfo _trti_EnumLayout;
static void _trdrop_LModule(void* vp);
static const TrTypeInfo _trti_LModule;
static void _trdrop_LlvmEmitter(void* vp);
static const TrTypeInfo _trti_LlvmEmitter;
static void _trdrop_LlvmGenerator(void* vp);
static const TrTypeInfo _trti_LlvmGenerator;
static void _trdrop_ByteBuf(void* vp);
static const TrTypeInfo _trti_ByteBuf;
static void _trdrop_Reloc(void* vp);
static const TrTypeInfo _trti_Reloc;
static void _trdrop_Jump(void* vp);
static const TrTypeInfo _trti_Jump;
static void _trdrop_EncodedFunc(void* vp);
static const TrTypeInfo _trti_EncodedFunc;
static void _trdrop_TextReloc(void* vp);
static const TrTypeInfo _trti_TextReloc;
static void _trdrop_NativeGenerator(void* vp);
static const TrTypeInfo _trti_NativeGenerator;
static void _trdrop_GVal(void* vp);
static const TrTypeInfo _trti_GVal;
static void _trdrop_GpuEmitter(void* vp);
static const TrTypeInfo _trti_GpuEmitter;
static void _trdrop_GpuGenerator(void* vp);
static const TrTypeInfo _trti_GpuGenerator;
static void _trdrop_MacroCtx(void* vp);
static const TrTypeInfo _trti_MacroCtx;
static void _trdrop_FnMacroExpander(void* vp);
static const TrTypeInfo _trti_FnMacroExpander;

typedef enum {
    Token_IntLit,
    Token_FloatLit,
    Token_StrLit,
    Token_TripleStrLit,
    Token_ByteStrLit,
    Token_RawStrLit,
    Token_CharLit,
    Token_FStrLit,
    Token_BoolLit,
    Token_Ident,
    Token_KwDef,
    Token_KwClass,
    Token_KwEnum,
    Token_KwInterface,
    Token_KwExtend,
    Token_KwStruct,
    Token_KwIf,
    Token_KwElif,
    Token_KwElse,
    Token_KwFor,
    Token_KwWhile,
    Token_KwLoop,
    Token_KwReturn,
    Token_KwBreak,
    Token_KwContinue,
    Token_KwMatch,
    Token_KwCase,
    Token_KwTry,
    Token_KwAssert,
    Token_KwWith,
    Token_KwDefer,
    Token_KwAsm,
    Token_KwTaskGroup,
    Token_KwGpu,
    Token_KwSizeOf,
    Token_KwExcept,
    Token_KwFinally,
    Token_KwRaise,
    Token_KwPass,
    Token_KwImplements,
    Token_KwImport,
    Token_KwFrom,
    Token_KwAs,
    Token_KwIn,
    Token_KwMut,
    Token_KwShared,
    Token_KwExtern,
    Token_KwUnsafe,
    Token_KwSpawn,
    Token_KwAsync,
    Token_KwThrows,
    Token_KwExtends,
    Token_KwAwait,
    Token_KwYield,
    Token_KwPub,
    Token_KwWhere,
    Token_KwStatic,
    Token_KwStack,
    Token_KwOwn,
    Token_KwBorrow,
    Token_KwMove,
    Token_KwConst,
    Token_KwActor,
    Token_KwSuper,
    Token_KwExport,
    Token_KwLambda,
    Token_KwDecorator,
    Token_KwMacro,
    Token_KwDo,
    Token_KwTrue,
    Token_KwFalse,
    Token_KwNone,
    Token_KwAnd,
    Token_KwOr,
    Token_KwNot,
    Token_KwIs,
    Token_KwInt,
    Token_KwFloat,
    Token_KwBool,
    Token_KwI8,
    Token_KwI16,
    Token_KwI32,
    Token_KwI64,
    Token_KwI128,
    Token_KwISize,
    Token_KwU8,
    Token_KwU16,
    Token_KwU32,
    Token_KwU64,
    Token_KwU128,
    Token_KwUSize,
    Token_KwF32,
    Token_KwF64,
    Token_KwBoolTy,
    Token_KwChar,
    Token_KwStr,
    Token_KwString,
    Token_KwVoid,
    Token_Plus,
    Token_Minus,
    Token_Star,
    Token_Slash,
    Token_Percent,
    Token_StarStar,
    Token_FloorDiv,
    Token_FloorDivEq,
    Token_StarStarEq,
    Token_EqEq,
    Token_NotEq,
    Token_Bang,
    Token_Lt,
    Token_Gt,
    Token_LtEq,
    Token_GtEq,
    Token_Amp,
    Token_Pipe,
    Token_Caret,
    Token_Tilde,
    Token_LtLt,
    Token_GtGt,
    Token_Eq,
    Token_PlusEq,
    Token_MinusEq,
    Token_StarEq,
    Token_SlashEq,
    Token_PercentEq,
    Token_AmpEq,
    Token_PipeEq,
    Token_CaretEq,
    Token_LtLtEq,
    Token_GtGtEq,
    Token_Arrow,
    Token_FatArrow,
    Token_Question,
    Token_At,
    Token_Dot,
    Token_DotDot,
    Token_DotDotEq,
    Token_DotDotDot,
    Token_LParen,
    Token_RParen,
    Token_LBracket,
    Token_RBracket,
    Token_LBrace,
    Token_RBrace,
    Token_Colon,
    Token_Comma,
    Token_Semicolon,
    Token_Hash,
    Token_Indent,
    Token_Dedent,
    Token_Newline,
    Token_Eof,
    Token_Error
} Token_tag;

typedef struct Token {
    Token_tag tag;
    union {
        struct {
            long long val;
        } IntLit;
        struct {
            double val;
        } FloatLit;
        struct {
            TrStr val;
            long long blen;
        } StrLit;
        struct {
            TrStr val;
            long long blen;
        } TripleStrLit;
        struct {
            TrStr val;
            long long blen;
        } ByteStrLit;
        struct {
            TrStr val;
            long long blen;
        } RawStrLit;
        struct {
            long long val;
        } CharLit;
        struct {
            TrStr val;
            long long blen;
        } FStrLit;
        struct {
            bool val;
        } BoolLit;
        struct {
            TrStr name;
        } Ident;
        struct {
            TrStr msg;
        } Error;
    } data;
} Token;

static inline __attribute__((always_inline)) Token Token_ctor_IntLit(long long val) { Token _r = {.tag=Token_IntLit}; _r.data.IntLit.val = val; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_FloatLit(double val) { Token _r = {.tag=Token_FloatLit}; _r.data.FloatLit.val = val; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_StrLit(TrStr val, long long blen) { Token _r = {.tag=Token_StrLit}; _r.data.StrLit.val = _tr_str_retain(val); _r.data.StrLit.blen = blen; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_TripleStrLit(TrStr val, long long blen) { Token _r = {.tag=Token_TripleStrLit}; _r.data.TripleStrLit.val = _tr_str_retain(val); _r.data.TripleStrLit.blen = blen; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_ByteStrLit(TrStr val, long long blen) { Token _r = {.tag=Token_ByteStrLit}; _r.data.ByteStrLit.val = _tr_str_retain(val); _r.data.ByteStrLit.blen = blen; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_RawStrLit(TrStr val, long long blen) { Token _r = {.tag=Token_RawStrLit}; _r.data.RawStrLit.val = _tr_str_retain(val); _r.data.RawStrLit.blen = blen; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_CharLit(long long val) { Token _r = {.tag=Token_CharLit}; _r.data.CharLit.val = val; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_FStrLit(TrStr val, long long blen) { Token _r = {.tag=Token_FStrLit}; _r.data.FStrLit.val = _tr_str_retain(val); _r.data.FStrLit.blen = blen; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_BoolLit(bool val) { Token _r = {.tag=Token_BoolLit}; _r.data.BoolLit.val = val; return _r; }
static inline __attribute__((always_inline)) Token Token_ctor_Ident(TrStr name) { Token _r = {.tag=Token_Ident}; _r.data.Ident.name = _tr_str_retain(name); return _r; }
#define Token_make_KwDef() ((Token){.tag=Token_KwDef})
#define Token_make_KwClass() ((Token){.tag=Token_KwClass})
#define Token_make_KwEnum() ((Token){.tag=Token_KwEnum})
#define Token_make_KwInterface() ((Token){.tag=Token_KwInterface})
#define Token_make_KwExtend() ((Token){.tag=Token_KwExtend})
#define Token_make_KwStruct() ((Token){.tag=Token_KwStruct})
#define Token_make_KwIf() ((Token){.tag=Token_KwIf})
#define Token_make_KwElif() ((Token){.tag=Token_KwElif})
#define Token_make_KwElse() ((Token){.tag=Token_KwElse})
#define Token_make_KwFor() ((Token){.tag=Token_KwFor})
#define Token_make_KwWhile() ((Token){.tag=Token_KwWhile})
#define Token_make_KwLoop() ((Token){.tag=Token_KwLoop})
#define Token_make_KwReturn() ((Token){.tag=Token_KwReturn})
#define Token_make_KwBreak() ((Token){.tag=Token_KwBreak})
#define Token_make_KwContinue() ((Token){.tag=Token_KwContinue})
#define Token_make_KwMatch() ((Token){.tag=Token_KwMatch})
#define Token_make_KwCase() ((Token){.tag=Token_KwCase})
#define Token_make_KwTry() ((Token){.tag=Token_KwTry})
#define Token_make_KwAssert() ((Token){.tag=Token_KwAssert})
#define Token_make_KwWith() ((Token){.tag=Token_KwWith})
#define Token_make_KwDefer() ((Token){.tag=Token_KwDefer})
#define Token_make_KwAsm() ((Token){.tag=Token_KwAsm})
#define Token_make_KwTaskGroup() ((Token){.tag=Token_KwTaskGroup})
#define Token_make_KwGpu() ((Token){.tag=Token_KwGpu})
#define Token_make_KwSizeOf() ((Token){.tag=Token_KwSizeOf})
#define Token_make_KwExcept() ((Token){.tag=Token_KwExcept})
#define Token_make_KwFinally() ((Token){.tag=Token_KwFinally})
#define Token_make_KwRaise() ((Token){.tag=Token_KwRaise})
#define Token_make_KwPass() ((Token){.tag=Token_KwPass})
#define Token_make_KwImplements() ((Token){.tag=Token_KwImplements})
#define Token_make_KwImport() ((Token){.tag=Token_KwImport})
#define Token_make_KwFrom() ((Token){.tag=Token_KwFrom})
#define Token_make_KwAs() ((Token){.tag=Token_KwAs})
#define Token_make_KwIn() ((Token){.tag=Token_KwIn})
#define Token_make_KwMut() ((Token){.tag=Token_KwMut})
#define Token_make_KwShared() ((Token){.tag=Token_KwShared})
#define Token_make_KwExtern() ((Token){.tag=Token_KwExtern})
#define Token_make_KwUnsafe() ((Token){.tag=Token_KwUnsafe})
#define Token_make_KwSpawn() ((Token){.tag=Token_KwSpawn})
#define Token_make_KwAsync() ((Token){.tag=Token_KwAsync})
#define Token_make_KwThrows() ((Token){.tag=Token_KwThrows})
#define Token_make_KwExtends() ((Token){.tag=Token_KwExtends})
#define Token_make_KwAwait() ((Token){.tag=Token_KwAwait})
#define Token_make_KwYield() ((Token){.tag=Token_KwYield})
#define Token_make_KwPub() ((Token){.tag=Token_KwPub})
#define Token_make_KwWhere() ((Token){.tag=Token_KwWhere})
#define Token_make_KwStatic() ((Token){.tag=Token_KwStatic})
#define Token_make_KwStack() ((Token){.tag=Token_KwStack})
#define Token_make_KwOwn() ((Token){.tag=Token_KwOwn})
#define Token_make_KwBorrow() ((Token){.tag=Token_KwBorrow})
#define Token_make_KwMove() ((Token){.tag=Token_KwMove})
#define Token_make_KwConst() ((Token){.tag=Token_KwConst})
#define Token_make_KwActor() ((Token){.tag=Token_KwActor})
#define Token_make_KwSuper() ((Token){.tag=Token_KwSuper})
#define Token_make_KwExport() ((Token){.tag=Token_KwExport})
#define Token_make_KwLambda() ((Token){.tag=Token_KwLambda})
#define Token_make_KwDecorator() ((Token){.tag=Token_KwDecorator})
#define Token_make_KwMacro() ((Token){.tag=Token_KwMacro})
#define Token_make_KwDo() ((Token){.tag=Token_KwDo})
#define Token_make_KwTrue() ((Token){.tag=Token_KwTrue})
#define Token_make_KwFalse() ((Token){.tag=Token_KwFalse})
#define Token_make_KwNone() ((Token){.tag=Token_KwNone})
#define Token_make_KwAnd() ((Token){.tag=Token_KwAnd})
#define Token_make_KwOr() ((Token){.tag=Token_KwOr})
#define Token_make_KwNot() ((Token){.tag=Token_KwNot})
#define Token_make_KwIs() ((Token){.tag=Token_KwIs})
#define Token_make_KwInt() ((Token){.tag=Token_KwInt})
#define Token_make_KwFloat() ((Token){.tag=Token_KwFloat})
#define Token_make_KwBool() ((Token){.tag=Token_KwBool})
#define Token_make_KwI8() ((Token){.tag=Token_KwI8})
#define Token_make_KwI16() ((Token){.tag=Token_KwI16})
#define Token_make_KwI32() ((Token){.tag=Token_KwI32})
#define Token_make_KwI64() ((Token){.tag=Token_KwI64})
#define Token_make_KwI128() ((Token){.tag=Token_KwI128})
#define Token_make_KwISize() ((Token){.tag=Token_KwISize})
#define Token_make_KwU8() ((Token){.tag=Token_KwU8})
#define Token_make_KwU16() ((Token){.tag=Token_KwU16})
#define Token_make_KwU32() ((Token){.tag=Token_KwU32})
#define Token_make_KwU64() ((Token){.tag=Token_KwU64})
#define Token_make_KwU128() ((Token){.tag=Token_KwU128})
#define Token_make_KwUSize() ((Token){.tag=Token_KwUSize})
#define Token_make_KwF32() ((Token){.tag=Token_KwF32})
#define Token_make_KwF64() ((Token){.tag=Token_KwF64})
#define Token_make_KwBoolTy() ((Token){.tag=Token_KwBoolTy})
#define Token_make_KwChar() ((Token){.tag=Token_KwChar})
#define Token_make_KwStr() ((Token){.tag=Token_KwStr})
#define Token_make_KwString() ((Token){.tag=Token_KwString})
#define Token_make_KwVoid() ((Token){.tag=Token_KwVoid})
#define Token_make_Plus() ((Token){.tag=Token_Plus})
#define Token_make_Minus() ((Token){.tag=Token_Minus})
#define Token_make_Star() ((Token){.tag=Token_Star})
#define Token_make_Slash() ((Token){.tag=Token_Slash})
#define Token_make_Percent() ((Token){.tag=Token_Percent})
#define Token_make_StarStar() ((Token){.tag=Token_StarStar})
#define Token_make_FloorDiv() ((Token){.tag=Token_FloorDiv})
#define Token_make_FloorDivEq() ((Token){.tag=Token_FloorDivEq})
#define Token_make_StarStarEq() ((Token){.tag=Token_StarStarEq})
#define Token_make_EqEq() ((Token){.tag=Token_EqEq})
#define Token_make_NotEq() ((Token){.tag=Token_NotEq})
#define Token_make_Bang() ((Token){.tag=Token_Bang})
#define Token_make_Lt() ((Token){.tag=Token_Lt})
#define Token_make_Gt() ((Token){.tag=Token_Gt})
#define Token_make_LtEq() ((Token){.tag=Token_LtEq})
#define Token_make_GtEq() ((Token){.tag=Token_GtEq})
#define Token_make_Amp() ((Token){.tag=Token_Amp})
#define Token_make_Pipe() ((Token){.tag=Token_Pipe})
#define Token_make_Caret() ((Token){.tag=Token_Caret})
#define Token_make_Tilde() ((Token){.tag=Token_Tilde})
#define Token_make_LtLt() ((Token){.tag=Token_LtLt})
#define Token_make_GtGt() ((Token){.tag=Token_GtGt})
#define Token_make_Eq() ((Token){.tag=Token_Eq})
#define Token_make_PlusEq() ((Token){.tag=Token_PlusEq})
#define Token_make_MinusEq() ((Token){.tag=Token_MinusEq})
#define Token_make_StarEq() ((Token){.tag=Token_StarEq})
#define Token_make_SlashEq() ((Token){.tag=Token_SlashEq})
#define Token_make_PercentEq() ((Token){.tag=Token_PercentEq})
#define Token_make_AmpEq() ((Token){.tag=Token_AmpEq})
#define Token_make_PipeEq() ((Token){.tag=Token_PipeEq})
#define Token_make_CaretEq() ((Token){.tag=Token_CaretEq})
#define Token_make_LtLtEq() ((Token){.tag=Token_LtLtEq})
#define Token_make_GtGtEq() ((Token){.tag=Token_GtGtEq})
#define Token_make_Arrow() ((Token){.tag=Token_Arrow})
#define Token_make_FatArrow() ((Token){.tag=Token_FatArrow})
#define Token_make_Question() ((Token){.tag=Token_Question})
#define Token_make_At() ((Token){.tag=Token_At})
#define Token_make_Dot() ((Token){.tag=Token_Dot})
#define Token_make_DotDot() ((Token){.tag=Token_DotDot})
#define Token_make_DotDotEq() ((Token){.tag=Token_DotDotEq})
#define Token_make_DotDotDot() ((Token){.tag=Token_DotDotDot})
#define Token_make_LParen() ((Token){.tag=Token_LParen})
#define Token_make_RParen() ((Token){.tag=Token_RParen})
#define Token_make_LBracket() ((Token){.tag=Token_LBracket})
#define Token_make_RBracket() ((Token){.tag=Token_RBracket})
#define Token_make_LBrace() ((Token){.tag=Token_LBrace})
#define Token_make_RBrace() ((Token){.tag=Token_RBrace})
#define Token_make_Colon() ((Token){.tag=Token_Colon})
#define Token_make_Comma() ((Token){.tag=Token_Comma})
#define Token_make_Semicolon() ((Token){.tag=Token_Semicolon})
#define Token_make_Hash() ((Token){.tag=Token_Hash})
#define Token_make_Indent() ((Token){.tag=Token_Indent})
#define Token_make_Dedent() ((Token){.tag=Token_Dedent})
#define Token_make_Newline() ((Token){.tag=Token_Newline})
#define Token_make_Eof() ((Token){.tag=Token_Eof})
static inline __attribute__((always_inline)) Token Token_ctor_Error(TrStr msg) { Token _r = {.tag=Token_Error}; _r.data.Error.msg = _tr_str_retain(msg); return _r; }

static inline void Token_drop(Token* _e) { switch (_e->tag) { case Token_StrLit: _tr_str_release(_e->data.StrLit.val); break; case Token_TripleStrLit: _tr_str_release(_e->data.TripleStrLit.val); break; case Token_ByteStrLit: _tr_str_release(_e->data.ByteStrLit.val); break; case Token_RawStrLit: _tr_str_release(_e->data.RawStrLit.val); break; case Token_FStrLit: _tr_str_release(_e->data.FStrLit.val); break; case Token_Ident: _tr_str_release(_e->data.Ident.name); break; case Token_Error: _tr_str_release(_e->data.Error.msg); break; default: break; } }
static inline void Token_retain(Token* _e) { switch (_e->tag) { case Token_StrLit: _tr_str_retain(_e->data.StrLit.val); break; case Token_TripleStrLit: _tr_str_retain(_e->data.TripleStrLit.val); break; case Token_ByteStrLit: _tr_str_retain(_e->data.ByteStrLit.val); break; case Token_RawStrLit: _tr_str_retain(_e->data.RawStrLit.val); break; case Token_FStrLit: _tr_str_retain(_e->data.FStrLit.val); break; case Token_Ident: _tr_str_retain(_e->data.Ident.name); break; case Token_Error: _tr_str_retain(_e->data.Error.msg); break; default: break; } }

typedef enum {
    Pattern_PWild,
    Pattern_PBind,
    Pattern_PLitInt,
    Pattern_PLitStr,
    Pattern_PLitBool,
    Pattern_PVariant,
    Pattern_PVariantBind,
    Pattern_PVariantBindMany,
    Pattern_PTuple,
    Pattern_POr,
    Pattern_PVariantNested
} Pattern_tag;

typedef struct Pattern {
    Pattern_tag tag;
    union {
        struct {
            TrStr name;
        } PBind;
        struct {
            long long val;
        } PLitInt;
        struct {
            TrStr val;
            long long blen;
        } PLitStr;
        struct {
            bool val;
        } PLitBool;
        struct {
            TrStr type_name;
            TrStr variant;
        } PVariant;
        struct {
            TrStr type_name;
            TrStr variant;
            TrStr field;
        } PVariantBind;
        struct {
            TrStr type_name;
            TrStr variant;
            List_TrStr* fields;
        } PVariantBindMany;
        struct {
            TrStr first;
            TrStr second;
        } PTuple;
        struct {
            List_Pattern* patterns;
        } POr;
        struct {
            TrStr type_name;
            TrStr variant;
            List_Pattern* subs;
        } PVariantNested;
    } data;
} Pattern;

#define Pattern_make_PWild() ((Pattern){.tag=Pattern_PWild})
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PBind(TrStr name) { Pattern _r = {.tag=Pattern_PBind}; _r.data.PBind.name = _tr_str_retain(name); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PLitInt(long long val) { Pattern _r = {.tag=Pattern_PLitInt}; _r.data.PLitInt.val = val; return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PLitStr(TrStr val, long long blen) { Pattern _r = {.tag=Pattern_PLitStr}; _r.data.PLitStr.val = _tr_str_retain(val); _r.data.PLitStr.blen = blen; return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PLitBool(bool val) { Pattern _r = {.tag=Pattern_PLitBool}; _r.data.PLitBool.val = val; return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PVariant(TrStr type_name, TrStr variant) { Pattern _r = {.tag=Pattern_PVariant}; _r.data.PVariant.type_name = _tr_str_retain(type_name); _r.data.PVariant.variant = _tr_str_retain(variant); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PVariantBind(TrStr type_name, TrStr variant, TrStr field) { Pattern _r = {.tag=Pattern_PVariantBind}; _r.data.PVariantBind.type_name = _tr_str_retain(type_name); _r.data.PVariantBind.variant = _tr_str_retain(variant); _r.data.PVariantBind.field = _tr_str_retain(field); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PVariantBindMany(TrStr type_name, TrStr variant, List_TrStr* fields) { Pattern _r = {.tag=Pattern_PVariantBindMany}; _r.data.PVariantBindMany.type_name = _tr_str_retain(type_name); _r.data.PVariantBindMany.variant = _tr_str_retain(variant); _r.data.PVariantBindMany.fields = (List_TrStr*)_tr_coll_retain(fields); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PTuple(TrStr first, TrStr second) { Pattern _r = {.tag=Pattern_PTuple}; _r.data.PTuple.first = _tr_str_retain(first); _r.data.PTuple.second = _tr_str_retain(second); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_POr(List_Pattern* patterns) { Pattern _r = {.tag=Pattern_POr}; _r.data.POr.patterns = (List_Pattern*)_tr_coll_retain(patterns); return _r; }
static inline __attribute__((always_inline)) Pattern Pattern_ctor_PVariantNested(TrStr type_name, TrStr variant, List_Pattern* subs) { Pattern _r = {.tag=Pattern_PVariantNested}; _r.data.PVariantNested.type_name = _tr_str_retain(type_name); _r.data.PVariantNested.variant = _tr_str_retain(variant); _r.data.PVariantNested.subs = (List_Pattern*)_tr_coll_retain(subs); return _r; }

static inline void Pattern_drop(Pattern* _e) { switch (_e->tag) { case Pattern_PBind: _tr_str_release(_e->data.PBind.name); break; case Pattern_PLitStr: _tr_str_release(_e->data.PLitStr.val); break; case Pattern_PVariant: _tr_str_release(_e->data.PVariant.type_name); _tr_str_release(_e->data.PVariant.variant); break; case Pattern_PVariantBind: _tr_str_release(_e->data.PVariantBind.type_name); _tr_str_release(_e->data.PVariantBind.variant); _tr_str_release(_e->data.PVariantBind.field); break; case Pattern_PVariantBindMany: _tr_str_release(_e->data.PVariantBindMany.type_name); _tr_str_release(_e->data.PVariantBindMany.variant); _tr_drop_val((void*)(_e->data.PVariantBindMany.fields), ({ static const _TrDropDesc _tdd_t2 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t2; })); break; case Pattern_PTuple: _tr_str_release(_e->data.PTuple.first); _tr_str_release(_e->data.PTuple.second); break; case Pattern_PVariantNested: _tr_str_release(_e->data.PVariantNested.type_name); _tr_str_release(_e->data.PVariantNested.variant); break; default: break; } }
static inline void Pattern_retain(Pattern* _e) { switch (_e->tag) { case Pattern_PBind: _tr_str_retain(_e->data.PBind.name); break; case Pattern_PLitStr: _tr_str_retain(_e->data.PLitStr.val); break; case Pattern_PVariant: _tr_str_retain(_e->data.PVariant.type_name); _tr_str_retain(_e->data.PVariant.variant); break; case Pattern_PVariantBind: _tr_str_retain(_e->data.PVariantBind.type_name); _tr_str_retain(_e->data.PVariantBind.variant); _tr_str_retain(_e->data.PVariantBind.field); break; case Pattern_PVariantBindMany: _tr_str_retain(_e->data.PVariantBindMany.type_name); _tr_str_retain(_e->data.PVariantBindMany.variant); _tr_coll_retain(_e->data.PVariantBindMany.fields); break; case Pattern_PTuple: _tr_str_retain(_e->data.PTuple.first); _tr_str_retain(_e->data.PTuple.second); break; case Pattern_PVariantNested: _tr_str_retain(_e->data.PVariantNested.type_name); _tr_str_retain(_e->data.PVariantNested.variant); break; default: break; } }

typedef enum {
    Ownership_Own,
    Ownership_Shared
} Ownership_tag;

typedef struct Ownership {
    Ownership_tag tag;
} Ownership;

#define Ownership_make_Own() ((Ownership){.tag=Ownership_Own})
#define Ownership_make_Shared() ((Ownership){.tag=Ownership_Shared})

typedef enum {
    Expr_ELitInt,
    Expr_ELitFloat,
    Expr_ELitStr,
    Expr_ELitBool,
    Expr_ELitChar,
    Expr_ELitBytes,
    Expr_ERawStr,
    Expr_ELitNone,
    Expr_EIdent,
    Expr_EBinOp,
    Expr_EUnaryOp,
    Expr_ECall,
    Expr_EMethodCall,
    Expr_EPropAccess,
    Expr_EIndex,
    Expr_ECast,
    Expr_EFString,
    Expr_ETryExpr,
    Expr_EClosure,
    Expr_ESuperMethodCall,
    Expr_ESuperPropAccess,
    Expr_EList,
    Expr_ESet,
    Expr_EDict,
    Expr_ETuple,
    Expr_EListComp,
    Expr_EGeneratorExpr,
    Expr_ESlice,
    Expr_EAwait,
    Expr_EYield,
    Expr_ETry,
    Expr_ERange,
    Expr_ESizeOf,
    Expr_EIfElse,
    Expr_ETypeArg,
    Expr_EDo,
    Expr_EMatch,
    Expr_EMacroCall,
    Expr_ELoop,
    Expr_EWhileExpr
} Expr_tag;

typedef struct Expr {
    Expr_tag tag;
    union {
        struct {
            long long val;
        } ELitInt;
        struct {
            double val;
        } ELitFloat;
        struct {
            TrStr val;
            long long blen;
        } ELitStr;
        struct {
            bool val;
        } ELitBool;
        struct {
            long long val;
        } ELitChar;
        struct {
            TrStr val;
            long long blen;
        } ELitBytes;
        struct {
            TrStr val;
            long long blen;
        } ERawStr;
        struct {
            TrStr name;
        } EIdent;
        struct {
            TrStr op;
            Expr* left;
            Expr* right;
        } EBinOp;
        struct {
            TrStr op;
            Expr* expr;
        } EUnaryOp;
        struct {
            Expr* callee;
            List_ptr* args;
        } ECall;
        struct {
            Expr* obj;
            TrStr method;
            List_ptr* args;
        } EMethodCall;
        struct {
            Expr* obj;
            TrStr prop;
        } EPropAccess;
        struct {
            Expr* obj;
            Expr* _tr_v_index;
        } EIndex;
        struct {
            Expr* expr;
            AstType** ty;
        } ECast;
        struct {
            List_ptr* parts;
        } EFString;
        struct {
            Expr* expr;
        } ETryExpr;
        struct {
            List_ptr* params;
            AstType** ret_ty;
            Block* body;
            bool is_async;
        } EClosure;
        struct {
            TrStr base_class;
            TrStr method;
            List_ptr* args;
        } ESuperMethodCall;
        struct {
            TrStr base_class;
            TrStr prop;
        } ESuperPropAccess;
        struct {
            List_ptr* items;
        } EList;
        struct {
            List_ptr* items;
        } ESet;
        struct {
            List_ptr* keys;
            List_ptr* vals;
        } EDict;
        struct {
            List_ptr* items;
        } ETuple;
        struct {
            Expr* element;
            List_ptr* generators;
        } EListComp;
        struct {
            Expr* element;
            List_ptr* generators;
        } EGeneratorExpr;
        struct {
            Expr* start;
            Expr* stop;
            Expr* step;
        } ESlice;
        struct {
            Expr* expr;
        } EAwait;
        struct {
            Expr* expr;
        } EYield;
        struct {
            Block* try_body;
            List_ptr* catches;
            Block* finally_b;
        } ETry;
        struct {
            Expr* start;
            Expr* end;
            bool inclusive;
        } ERange;
        struct {
            AstType** ty;
        } ESizeOf;
        struct {
            Expr* cond;
            Expr* then_expr;
            Expr* else_expr;
        } EIfElse;
        struct {
            AstType** ty;
        } ETypeArg;
        struct {
            Block* body;
        } EDo;
        struct {
            Expr* subj;
            List_ptr* arms;
        } EMatch;
        struct {
            TrStr name;
            List_ptr* args;
        } EMacroCall;
        struct {
            Block* body;
        } ELoop;
        struct {
            Expr* cond;
            Block* body;
            Block* else_body;
        } EWhileExpr;
    } data;
} Expr;

static inline __attribute__((always_inline)) Expr Expr_ctor_ELitInt(long long val) { Expr _r = {.tag=Expr_ELitInt}; _r.data.ELitInt.val = val; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELitFloat(double val) { Expr _r = {.tag=Expr_ELitFloat}; _r.data.ELitFloat.val = val; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELitStr(TrStr val, long long blen) { Expr _r = {.tag=Expr_ELitStr}; _r.data.ELitStr.val = _tr_str_retain(val); _r.data.ELitStr.blen = blen; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELitBool(bool val) { Expr _r = {.tag=Expr_ELitBool}; _r.data.ELitBool.val = val; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELitChar(long long val) { Expr _r = {.tag=Expr_ELitChar}; _r.data.ELitChar.val = val; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELitBytes(TrStr val, long long blen) { Expr _r = {.tag=Expr_ELitBytes}; _r.data.ELitBytes.val = _tr_str_retain(val); _r.data.ELitBytes.blen = blen; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ERawStr(TrStr val, long long blen) { Expr _r = {.tag=Expr_ERawStr}; _r.data.ERawStr.val = _tr_str_retain(val); _r.data.ERawStr.blen = blen; return _r; }
#define Expr_make_ELitNone() ((Expr){.tag=Expr_ELitNone})
static inline __attribute__((always_inline)) Expr Expr_ctor_EIdent(TrStr name) { Expr _r = {.tag=Expr_EIdent}; _r.data.EIdent.name = _tr_str_retain(name); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EBinOp(TrStr op, Expr* left, Expr* right) { Expr _r = {.tag=Expr_EBinOp}; _r.data.EBinOp.op = _tr_str_retain(op); _r.data.EBinOp.left = left; _r.data.EBinOp.right = right; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EUnaryOp(TrStr op, Expr* expr) { Expr _r = {.tag=Expr_EUnaryOp}; _r.data.EUnaryOp.op = _tr_str_retain(op); _r.data.EUnaryOp.expr = expr; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ECall(Expr* callee, List_ptr* args) { Expr _r = {.tag=Expr_ECall}; _r.data.ECall.callee = callee; _r.data.ECall.args = (List_ptr*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EMethodCall(Expr* obj, TrStr method, List_ptr* args) { Expr _r = {.tag=Expr_EMethodCall}; _r.data.EMethodCall.obj = obj; _r.data.EMethodCall.method = _tr_str_retain(method); _r.data.EMethodCall.args = (List_ptr*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EPropAccess(Expr* obj, TrStr prop) { Expr _r = {.tag=Expr_EPropAccess}; _r.data.EPropAccess.obj = obj; _r.data.EPropAccess.prop = _tr_str_retain(prop); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EIndex(Expr* obj, Expr* _tr_v_index) { Expr _r = {.tag=Expr_EIndex}; _r.data.EIndex.obj = obj; _r.data.EIndex._tr_v_index = _tr_v_index; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ECast(Expr* expr, AstType** ty) { Expr _r = {.tag=Expr_ECast}; _r.data.ECast.expr = expr; _r.data.ECast.ty = ty; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EFString(List_ptr* parts) { Expr _r = {.tag=Expr_EFString}; _r.data.EFString.parts = (List_ptr*)_tr_coll_retain(parts); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ETryExpr(Expr* expr) { Expr _r = {.tag=Expr_ETryExpr}; _r.data.ETryExpr.expr = expr; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EClosure(List_ptr* params, AstType** ret_ty, Block* body, bool is_async) { Expr _r = {.tag=Expr_EClosure}; _r.data.EClosure.params = (List_ptr*)_tr_coll_retain(params); _r.data.EClosure.ret_ty = ret_ty; _r.data.EClosure.body = body; _r.data.EClosure.is_async = is_async; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ESuperMethodCall(TrStr base_class, TrStr method, List_ptr* args) { Expr _r = {.tag=Expr_ESuperMethodCall}; _r.data.ESuperMethodCall.base_class = _tr_str_retain(base_class); _r.data.ESuperMethodCall.method = _tr_str_retain(method); _r.data.ESuperMethodCall.args = (List_ptr*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ESuperPropAccess(TrStr base_class, TrStr prop) { Expr _r = {.tag=Expr_ESuperPropAccess}; _r.data.ESuperPropAccess.base_class = _tr_str_retain(base_class); _r.data.ESuperPropAccess.prop = _tr_str_retain(prop); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EList(List_ptr* items) { Expr _r = {.tag=Expr_EList}; _r.data.EList.items = (List_ptr*)_tr_coll_retain(items); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ESet(List_ptr* items) { Expr _r = {.tag=Expr_ESet}; _r.data.ESet.items = (List_ptr*)_tr_coll_retain(items); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EDict(List_ptr* keys, List_ptr* vals) { Expr _r = {.tag=Expr_EDict}; _r.data.EDict.keys = (List_ptr*)_tr_coll_retain(keys); _r.data.EDict.vals = (List_ptr*)_tr_coll_retain(vals); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ETuple(List_ptr* items) { Expr _r = {.tag=Expr_ETuple}; _r.data.ETuple.items = (List_ptr*)_tr_coll_retain(items); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EListComp(Expr* element, List_ptr* generators) { Expr _r = {.tag=Expr_EListComp}; _r.data.EListComp.element = element; _r.data.EListComp.generators = (List_ptr*)_tr_coll_retain(generators); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EGeneratorExpr(Expr* element, List_ptr* generators) { Expr _r = {.tag=Expr_EGeneratorExpr}; _r.data.EGeneratorExpr.element = element; _r.data.EGeneratorExpr.generators = (List_ptr*)_tr_coll_retain(generators); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ESlice(Expr* start, Expr* stop, Expr* step) { Expr _r = {.tag=Expr_ESlice}; _r.data.ESlice.start = start; _r.data.ESlice.stop = stop; _r.data.ESlice.step = step; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EAwait(Expr* expr) { Expr _r = {.tag=Expr_EAwait}; _r.data.EAwait.expr = expr; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EYield(Expr* expr) { Expr _r = {.tag=Expr_EYield}; _r.data.EYield.expr = expr; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ETry(Block* try_body, List_ptr* catches, Block* finally_b) { Expr _r = {.tag=Expr_ETry}; _r.data.ETry.try_body = try_body; _r.data.ETry.catches = (List_ptr*)_tr_coll_retain(catches); _r.data.ETry.finally_b = finally_b; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ERange(Expr* start, Expr* end, bool inclusive) { Expr _r = {.tag=Expr_ERange}; _r.data.ERange.start = start; _r.data.ERange.end = end; _r.data.ERange.inclusive = inclusive; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ESizeOf(AstType** ty) { Expr _r = {.tag=Expr_ESizeOf}; _r.data.ESizeOf.ty = ty; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EIfElse(Expr* cond, Expr* then_expr, Expr* else_expr) { Expr _r = {.tag=Expr_EIfElse}; _r.data.EIfElse.cond = cond; _r.data.EIfElse.then_expr = then_expr; _r.data.EIfElse.else_expr = else_expr; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ETypeArg(AstType** ty) { Expr _r = {.tag=Expr_ETypeArg}; _r.data.ETypeArg.ty = ty; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EDo(Block* body) { Expr _r = {.tag=Expr_EDo}; _r.data.EDo.body = body; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EMatch(Expr* subj, List_ptr* arms) { Expr _r = {.tag=Expr_EMatch}; _r.data.EMatch.subj = subj; _r.data.EMatch.arms = (List_ptr*)_tr_coll_retain(arms); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EMacroCall(TrStr name, List_ptr* args) { Expr _r = {.tag=Expr_EMacroCall}; _r.data.EMacroCall.name = _tr_str_retain(name); _r.data.EMacroCall.args = (List_ptr*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_ELoop(Block* body) { Expr _r = {.tag=Expr_ELoop}; _r.data.ELoop.body = body; return _r; }
static inline __attribute__((always_inline)) Expr Expr_ctor_EWhileExpr(Expr* cond, Block* body, Block* else_body) { Expr _r = {.tag=Expr_EWhileExpr}; _r.data.EWhileExpr.cond = cond; _r.data.EWhileExpr.body = body; _r.data.EWhileExpr.else_body = else_body; return _r; }

static inline void Expr_drop(Expr* _e) { switch (_e->tag) { case Expr_ELitStr: _tr_str_release(_e->data.ELitStr.val); break; case Expr_ELitBytes: _tr_str_release(_e->data.ELitBytes.val); break; case Expr_ERawStr: _tr_str_release(_e->data.ERawStr.val); break; case Expr_EIdent: _tr_str_release(_e->data.EIdent.name); break; case Expr_EBinOp: _tr_str_release(_e->data.EBinOp.op); break; case Expr_EUnaryOp: _tr_str_release(_e->data.EUnaryOp.op); break; case Expr_ECall: _tr_drop_val((void*)(_e->data.ECall.args), ({ static const _TrDropDesc _tdd_t5 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t5; })); break; case Expr_EMethodCall: _tr_str_release(_e->data.EMethodCall.method); _tr_drop_val((void*)(_e->data.EMethodCall.args), ({ static const _TrDropDesc _tdd_t7 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t7; })); break; case Expr_EPropAccess: _tr_str_release(_e->data.EPropAccess.prop); break; case Expr_EFString: _tr_drop_val((void*)(_e->data.EFString.parts), ({ static const _TrDropDesc _tdd_t10 = {_TR_DK_OBJ, 0, _trdrop_FStringPart}; static const _TrDropDesc _tdd_t11 = {_TR_DK_LIST_PTR, &_tdd_t10, 0}; &_tdd_t11; })); break; case Expr_EClosure: _tr_drop_val((void*)(_e->data.EClosure.params), ({ static const _TrDropDesc _tdd_t14 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t15 = {_TR_DK_LIST_PTR, &_tdd_t14, 0}; &_tdd_t15; })); break; case Expr_ESuperMethodCall: _tr_str_release(_e->data.ESuperMethodCall.base_class); _tr_str_release(_e->data.ESuperMethodCall.method); _tr_drop_val((void*)(_e->data.ESuperMethodCall.args), ({ static const _TrDropDesc _tdd_t17 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t17; })); break; case Expr_ESuperPropAccess: _tr_str_release(_e->data.ESuperPropAccess.base_class); _tr_str_release(_e->data.ESuperPropAccess.prop); break; case Expr_EList: _tr_drop_val((void*)(_e->data.EList.items), ({ static const _TrDropDesc _tdd_t19 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t19; })); break; case Expr_ESet: _tr_drop_val((void*)(_e->data.ESet.items), ({ static const _TrDropDesc _tdd_t21 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t21; })); break; case Expr_EDict: _tr_drop_val((void*)(_e->data.EDict.keys), ({ static const _TrDropDesc _tdd_t23 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t23; })); _tr_drop_val((void*)(_e->data.EDict.vals), ({ static const _TrDropDesc _tdd_t25 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t25; })); break; case Expr_ETuple: _tr_drop_val((void*)(_e->data.ETuple.items), ({ static const _TrDropDesc _tdd_t27 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t27; })); break; case Expr_EListComp: _tr_drop_val((void*)(_e->data.EListComp.generators), ({ static const _TrDropDesc _tdd_t29 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t29; })); break; case Expr_EGeneratorExpr: _tr_drop_val((void*)(_e->data.EGeneratorExpr.generators), ({ static const _TrDropDesc _tdd_t31 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t31; })); break; case Expr_ETry: _tr_drop_val((void*)(_e->data.ETry.catches), ({ static const _TrDropDesc _tdd_t33 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t33; })); break; case Expr_EMatch: _tr_drop_val((void*)(_e->data.EMatch.arms), ({ static const _TrDropDesc _tdd_t36 = {_TR_DK_OBJ, 0, _trdrop_MatchArm}; static const _TrDropDesc _tdd_t37 = {_TR_DK_LIST_PTR, &_tdd_t36, 0}; &_tdd_t37; })); break; case Expr_EMacroCall: _tr_str_release(_e->data.EMacroCall.name); _tr_drop_val((void*)(_e->data.EMacroCall.args), ({ static const _TrDropDesc _tdd_t39 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t39; })); break; default: break; } }
static inline void Expr_retain(Expr* _e) { switch (_e->tag) { case Expr_ELitStr: _tr_str_retain(_e->data.ELitStr.val); break; case Expr_ELitBytes: _tr_str_retain(_e->data.ELitBytes.val); break; case Expr_ERawStr: _tr_str_retain(_e->data.ERawStr.val); break; case Expr_EIdent: _tr_str_retain(_e->data.EIdent.name); break; case Expr_EBinOp: _tr_str_retain(_e->data.EBinOp.op); break; case Expr_EUnaryOp: _tr_str_retain(_e->data.EUnaryOp.op); break; case Expr_ECall: _tr_coll_retain(_e->data.ECall.args); break; case Expr_EMethodCall: _tr_str_retain(_e->data.EMethodCall.method); _tr_coll_retain(_e->data.EMethodCall.args); break; case Expr_EPropAccess: _tr_str_retain(_e->data.EPropAccess.prop); break; case Expr_EFString: _tr_coll_retain(_e->data.EFString.parts); break; case Expr_EClosure: _tr_coll_retain(_e->data.EClosure.params); break; case Expr_ESuperMethodCall: _tr_str_retain(_e->data.ESuperMethodCall.base_class); _tr_str_retain(_e->data.ESuperMethodCall.method); _tr_coll_retain(_e->data.ESuperMethodCall.args); break; case Expr_ESuperPropAccess: _tr_str_retain(_e->data.ESuperPropAccess.base_class); _tr_str_retain(_e->data.ESuperPropAccess.prop); break; case Expr_EList: _tr_coll_retain(_e->data.EList.items); break; case Expr_ESet: _tr_coll_retain(_e->data.ESet.items); break; case Expr_EDict: _tr_coll_retain(_e->data.EDict.keys); _tr_coll_retain(_e->data.EDict.vals); break; case Expr_ETuple: _tr_coll_retain(_e->data.ETuple.items); break; case Expr_EListComp: _tr_coll_retain(_e->data.EListComp.generators); break; case Expr_EGeneratorExpr: _tr_coll_retain(_e->data.EGeneratorExpr.generators); break; case Expr_ETry: _tr_coll_retain(_e->data.ETry.catches); break; case Expr_EMatch: _tr_coll_retain(_e->data.EMatch.arms); break; case Expr_EMacroCall: _tr_str_retain(_e->data.EMacroCall.name); _tr_coll_retain(_e->data.EMacroCall.args); break; default: break; } }
static inline void _trtrace_enum_Expr(Expr* _e, _TrTraceVisit _v, void* _cx) { (void)_v; (void)_cx; switch (_e->tag) { case Expr_EFString: { if (_e->data.EFString.parts && _e->data.EFString.parts->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EFString.parts->len; _ti++) _v(_cx, _e->data.EFString.parts->data[_ti], 0); }
} break; case Expr_EClosure: { if (_e->data.EClosure.params && _e->data.EClosure.params->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EClosure.params->len; _ti++) _v(_cx, _e->data.EClosure.params->data[_ti], 0); }
} break; case Expr_EMatch: { if (_e->data.EMatch.arms && _e->data.EMatch.arms->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EMatch.arms->len; _ti++) _v(_cx, _e->data.EMatch.arms->data[_ti], 0); }
} break; default: break; } }

typedef enum {
    Stmt_SExpr,
    Stmt_SLet,
    Stmt_SMultiLet,
    Stmt_SAssign,
    Stmt_SReturn,
    Stmt_SBreak,
    Stmt_SContinue,
    Stmt_SPass,
    Stmt_SRaise,
    Stmt_SUnsafe,
    Stmt_SIf,
    Stmt_SWhile,
    Stmt_SFor,
    Stmt_SForUnpack,
    Stmt_SMatch,
    Stmt_STry,
    Stmt_SAssert,
    Stmt_SWith,
    Stmt_SAsm,
    Stmt_SSpawn,
    Stmt_STaskGroup,
    Stmt_SGpuBlock,
    Stmt_SChanSelect,
    Stmt_SDefer,
    Stmt_SLine,
    Stmt_SLocalDecl
} Stmt_tag;

typedef struct Stmt {
    Stmt_tag tag;
    union {
        struct {
            Expr* expr;
        } SExpr;
        struct {
            TrStr name;
            Ownership ownership;
            bool is_mut;
            bool is_const;
            bool is_shared;
            AstType** ty;
            Expr* val;
        } SLet;
        struct {
            List_TrStr* names;
            bool is_mut;
            Expr* val;
        } SMultiLet;
        struct {
            Expr* target;
            Expr* val;
        } SAssign;
        struct {
            Expr* val;
        } SReturn;
        struct {
            Expr* val;
        } SBreak;
        struct {
            Expr* val;
        } SRaise;
        struct {
            Block* body;
        } SUnsafe;
        struct {
            Expr* cond;
            Block* then_b;
            List_ptr* elifs;
            Block* else_b;
        } SIf;
        struct {
            Expr* cond;
            Block* body;
            List_ptr* decorators;
        } SWhile;
        struct {
            TrStr var;
            Expr* iter;
            Block* body;
            List_ptr* decorators;
            bool is_ref;
        } SFor;
        struct {
            List_TrStr* vars;
            Expr* iter;
            Block* body;
        } SForUnpack;
        struct {
            Expr* expr;
            List_ptr* arms;
        } SMatch;
        struct {
            Block* try_body;
            List_ptr* catches;
            Block* finally_b;
        } STry;
        struct {
            Expr* cond;
            Expr* msg;
        } SAssert;
        struct {
            List_ptr* items;
            List_TrStr* aliases;
            Block* body;
        } SWith;
        struct {
            TrStr code;
            TrStr outputs;
            TrStr inputs;
            TrStr clobbers;
        } SAsm;
        struct {
            Expr* expr;
        } SSpawn;
        struct {
            Block* body;
        } STaskGroup;
        struct {
            Block* body;
        } SGpuBlock;
        struct {
            List_ptr* cases;
        } SChanSelect;
        struct {
            Stmt* stmt;
        } SDefer;
        struct {
            long long n;
        } SLine;
        struct {
            Decl* decl;
        } SLocalDecl;
    } data;
} Stmt;

static inline __attribute__((always_inline)) Stmt Stmt_ctor_SExpr(Expr* expr) { Stmt _r = {.tag=Stmt_SExpr}; _r.data.SExpr.expr = expr; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SLet(TrStr name, Ownership ownership, bool is_mut, bool is_const, bool is_shared, AstType** ty, Expr* val) { Stmt _r = {.tag=Stmt_SLet}; _r.data.SLet.name = _tr_str_retain(name); _r.data.SLet.ownership = ownership; _r.data.SLet.is_mut = is_mut; _r.data.SLet.is_const = is_const; _r.data.SLet.is_shared = is_shared; _r.data.SLet.ty = ty; _r.data.SLet.val = val; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SMultiLet(List_TrStr* names, bool is_mut, Expr* val) { Stmt _r = {.tag=Stmt_SMultiLet}; _r.data.SMultiLet.names = (List_TrStr*)_tr_coll_retain(names); _r.data.SMultiLet.is_mut = is_mut; _r.data.SMultiLet.val = val; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SAssign(Expr* target, Expr* val) { Stmt _r = {.tag=Stmt_SAssign}; _r.data.SAssign.target = target; _r.data.SAssign.val = val; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SReturn(Expr* val) { Stmt _r = {.tag=Stmt_SReturn}; _r.data.SReturn.val = val; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SBreak(Expr* val) { Stmt _r = {.tag=Stmt_SBreak}; _r.data.SBreak.val = val; return _r; }
#define Stmt_make_SContinue() ((Stmt){.tag=Stmt_SContinue})
#define Stmt_make_SPass() ((Stmt){.tag=Stmt_SPass})
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SRaise(Expr* val) { Stmt _r = {.tag=Stmt_SRaise}; _r.data.SRaise.val = val; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SUnsafe(Block* body) { Stmt _r = {.tag=Stmt_SUnsafe}; _r.data.SUnsafe.body = body; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SIf(Expr* cond, Block* then_b, List_ptr* elifs, Block* else_b) { Stmt _r = {.tag=Stmt_SIf}; _r.data.SIf.cond = cond; _r.data.SIf.then_b = then_b; _r.data.SIf.elifs = (List_ptr*)_tr_coll_retain(elifs); _r.data.SIf.else_b = else_b; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SWhile(Expr* cond, Block* body, List_ptr* decorators) { Stmt _r = {.tag=Stmt_SWhile}; _r.data.SWhile.cond = cond; _r.data.SWhile.body = body; _r.data.SWhile.decorators = (List_ptr*)_tr_coll_retain(decorators); return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SFor(TrStr var, Expr* iter, Block* body, List_ptr* decorators, bool is_ref) { Stmt _r = {.tag=Stmt_SFor}; _r.data.SFor.var = _tr_str_retain(var); _r.data.SFor.iter = iter; _r.data.SFor.body = body; _r.data.SFor.decorators = (List_ptr*)_tr_coll_retain(decorators); _r.data.SFor.is_ref = is_ref; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SForUnpack(List_TrStr* vars, Expr* iter, Block* body) { Stmt _r = {.tag=Stmt_SForUnpack}; _r.data.SForUnpack.vars = (List_TrStr*)_tr_coll_retain(vars); _r.data.SForUnpack.iter = iter; _r.data.SForUnpack.body = body; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SMatch(Expr* expr, List_ptr* arms) { Stmt _r = {.tag=Stmt_SMatch}; _r.data.SMatch.expr = expr; _r.data.SMatch.arms = (List_ptr*)_tr_coll_retain(arms); return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_STry(Block* try_body, List_ptr* catches, Block* finally_b) { Stmt _r = {.tag=Stmt_STry}; _r.data.STry.try_body = try_body; _r.data.STry.catches = (List_ptr*)_tr_coll_retain(catches); _r.data.STry.finally_b = finally_b; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SAssert(Expr* cond, Expr* msg) { Stmt _r = {.tag=Stmt_SAssert}; _r.data.SAssert.cond = cond; _r.data.SAssert.msg = msg; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SWith(List_ptr* items, List_TrStr* aliases, Block* body) { Stmt _r = {.tag=Stmt_SWith}; _r.data.SWith.items = (List_ptr*)_tr_coll_retain(items); _r.data.SWith.aliases = (List_TrStr*)_tr_coll_retain(aliases); _r.data.SWith.body = body; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SAsm(TrStr code, TrStr outputs, TrStr inputs, TrStr clobbers) { Stmt _r = {.tag=Stmt_SAsm}; _r.data.SAsm.code = _tr_str_retain(code); _r.data.SAsm.outputs = _tr_str_retain(outputs); _r.data.SAsm.inputs = _tr_str_retain(inputs); _r.data.SAsm.clobbers = _tr_str_retain(clobbers); return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SSpawn(Expr* expr) { Stmt _r = {.tag=Stmt_SSpawn}; _r.data.SSpawn.expr = expr; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_STaskGroup(Block* body) { Stmt _r = {.tag=Stmt_STaskGroup}; _r.data.STaskGroup.body = body; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SGpuBlock(Block* body) { Stmt _r = {.tag=Stmt_SGpuBlock}; _r.data.SGpuBlock.body = body; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SChanSelect(List_ptr* cases) { Stmt _r = {.tag=Stmt_SChanSelect}; _r.data.SChanSelect.cases = (List_ptr*)_tr_coll_retain(cases); return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SDefer(Stmt* stmt) { Stmt _r = {.tag=Stmt_SDefer}; _r.data.SDefer.stmt = stmt; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SLine(long long n) { Stmt _r = {.tag=Stmt_SLine}; _r.data.SLine.n = n; return _r; }
static inline __attribute__((always_inline)) Stmt Stmt_ctor_SLocalDecl(Decl* decl) { Stmt _r = {.tag=Stmt_SLocalDecl}; _r.data.SLocalDecl.decl = decl; return _r; }

static inline void Stmt_drop(Stmt* _e) { switch (_e->tag) { case Stmt_SLet: _tr_str_release(_e->data.SLet.name); break; case Stmt_SMultiLet: _tr_drop_val((void*)(_e->data.SMultiLet.names), ({ static const _TrDropDesc _tdd_t59 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t59; })); break; case Stmt_SIf: _tr_drop_val((void*)(_e->data.SIf.elifs), ({ static const _TrDropDesc _tdd_t62 = {_TR_DK_OBJ, 0, _trdrop_ElifClause}; static const _TrDropDesc _tdd_t63 = {_TR_DK_LIST_PTR, &_tdd_t62, 0}; &_tdd_t63; })); break; case Stmt_SWhile: _tr_drop_val((void*)(_e->data.SWhile.decorators), ({ static const _TrDropDesc _tdd_t66 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t67 = {_TR_DK_LIST_PTR, &_tdd_t66, 0}; &_tdd_t67; })); break; case Stmt_SFor: _tr_str_release(_e->data.SFor.var); _tr_drop_val((void*)(_e->data.SFor.decorators), ({ static const _TrDropDesc _tdd_t70 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t71 = {_TR_DK_LIST_PTR, &_tdd_t70, 0}; &_tdd_t71; })); break; case Stmt_SForUnpack: _tr_drop_val((void*)(_e->data.SForUnpack.vars), ({ static const _TrDropDesc _tdd_t73 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t73; })); break; case Stmt_SMatch: _tr_drop_val((void*)(_e->data.SMatch.arms), ({ static const _TrDropDesc _tdd_t76 = {_TR_DK_OBJ, 0, _trdrop_MatchArm}; static const _TrDropDesc _tdd_t77 = {_TR_DK_LIST_PTR, &_tdd_t76, 0}; &_tdd_t77; })); break; case Stmt_STry: _tr_drop_val((void*)(_e->data.STry.catches), ({ static const _TrDropDesc _tdd_t79 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t79; })); break; case Stmt_SWith: _tr_drop_val((void*)(_e->data.SWith.items), ({ static const _TrDropDesc _tdd_t81 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t81; })); _tr_drop_val((void*)(_e->data.SWith.aliases), ({ static const _TrDropDesc _tdd_t83 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t83; })); break; case Stmt_SAsm: _tr_str_release(_e->data.SAsm.code); _tr_str_release(_e->data.SAsm.outputs); _tr_str_release(_e->data.SAsm.inputs); _tr_str_release(_e->data.SAsm.clobbers); break; case Stmt_SChanSelect: _tr_drop_val((void*)(_e->data.SChanSelect.cases), ({ static const _TrDropDesc _tdd_t85 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t85; })); break; default: break; } }
static inline void Stmt_retain(Stmt* _e) { switch (_e->tag) { case Stmt_SLet: _tr_str_retain(_e->data.SLet.name); break; case Stmt_SMultiLet: _tr_coll_retain(_e->data.SMultiLet.names); break; case Stmt_SIf: _tr_coll_retain(_e->data.SIf.elifs); break; case Stmt_SWhile: _tr_coll_retain(_e->data.SWhile.decorators); break; case Stmt_SFor: _tr_str_retain(_e->data.SFor.var); _tr_coll_retain(_e->data.SFor.decorators); break; case Stmt_SForUnpack: _tr_coll_retain(_e->data.SForUnpack.vars); break; case Stmt_SMatch: _tr_coll_retain(_e->data.SMatch.arms); break; case Stmt_STry: _tr_coll_retain(_e->data.STry.catches); break; case Stmt_SWith: _tr_coll_retain(_e->data.SWith.items); _tr_coll_retain(_e->data.SWith.aliases); break; case Stmt_SAsm: _tr_str_retain(_e->data.SAsm.code); _tr_str_retain(_e->data.SAsm.outputs); _tr_str_retain(_e->data.SAsm.inputs); _tr_str_retain(_e->data.SAsm.clobbers); break; case Stmt_SChanSelect: _tr_coll_retain(_e->data.SChanSelect.cases); break; default: break; } }
static inline void _trtrace_enum_Stmt(Stmt* _e, _TrTraceVisit _v, void* _cx) { (void)_v; (void)_cx; switch (_e->tag) { case Stmt_SIf: { if (_e->data.SIf.elifs && _e->data.SIf.elifs->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.SIf.elifs->len; _ti++) _v(_cx, _e->data.SIf.elifs->data[_ti], 0); }
} break; case Stmt_SWhile: { if (_e->data.SWhile.decorators && _e->data.SWhile.decorators->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.SWhile.decorators->len; _ti++) _v(_cx, _e->data.SWhile.decorators->data[_ti], 0); }
} break; case Stmt_SFor: { if (_e->data.SFor.decorators && _e->data.SFor.decorators->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.SFor.decorators->len; _ti++) _v(_cx, _e->data.SFor.decorators->data[_ti], 0); }
} break; case Stmt_SMatch: { if (_e->data.SMatch.arms && _e->data.SMatch.arms->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.SMatch.arms->len; _ti++) _v(_cx, _e->data.SMatch.arms->data[_ti], 0); }
} break; default: break; } }

typedef enum {
    Decl_DFunction,
    Decl_DClass,
    Decl_DEnum,
    Decl_DInterface,
    Decl_DExtend,
    Decl_DImport,
    Decl_DFromImport,
    Decl_DExtern,
    Decl_DTopLevelStmt,
    Decl_DActor,
    Decl_DDecoratorDef,
    Decl_DTypeAlias
} Decl_tag;

typedef struct Decl {
    Decl_tag tag;
    union {
        struct {
            FunctionDef* func;
        } DFunction;
        struct {
            ClassDef* cls;
        } DClass;
        struct {
            EnumDef* enm;
        } DEnum;
        struct {
            InterfaceDef* iface;
        } DInterface;
        struct {
            TrStr target;
            List_ptr* methods;
        } DExtend;
        struct {
            TrStr path;
            TrStr alias;
        } DImport;
        struct {
            TrStr path;
            List_ptr* items;
        } DFromImport;
        struct {
            TrStr abi;
            List_ptr* functions;
        } DExtern;
        struct {
            Stmt* stmt;
        } DTopLevelStmt;
        struct {
            ClassDef* cls;
        } DActor;
        struct {
            FunctionDef* func;
        } DDecoratorDef;
        struct {
            TrStr name;
            AstType** target;
        } DTypeAlias;
    } data;
} Decl;

static inline __attribute__((always_inline)) Decl Decl_ctor_DFunction(FunctionDef* func) { Decl _r = {.tag=Decl_DFunction}; _r.data.DFunction.func = func; return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DClass(ClassDef* cls) { Decl _r = {.tag=Decl_DClass}; _r.data.DClass.cls = _tr_obj_retain(cls); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DEnum(EnumDef* enm) { Decl _r = {.tag=Decl_DEnum}; _r.data.DEnum.enm = _tr_obj_retain(enm); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DInterface(InterfaceDef* iface) { Decl _r = {.tag=Decl_DInterface}; _r.data.DInterface.iface = _tr_obj_retain(iface); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DExtend(TrStr target, List_ptr* methods) { Decl _r = {.tag=Decl_DExtend}; _r.data.DExtend.target = _tr_str_retain(target); _r.data.DExtend.methods = (List_ptr*)_tr_coll_retain(methods); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DImport(TrStr path, TrStr alias) { Decl _r = {.tag=Decl_DImport}; _r.data.DImport.path = _tr_str_retain(path); _r.data.DImport.alias = _tr_str_retain(alias); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DFromImport(TrStr path, List_ptr* items) { Decl _r = {.tag=Decl_DFromImport}; _r.data.DFromImport.path = _tr_str_retain(path); _r.data.DFromImport.items = (List_ptr*)_tr_coll_retain(items); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DExtern(TrStr abi, List_ptr* functions) { Decl _r = {.tag=Decl_DExtern}; _r.data.DExtern.abi = _tr_str_retain(abi); _r.data.DExtern.functions = (List_ptr*)_tr_coll_retain(functions); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DTopLevelStmt(Stmt* stmt) { Decl _r = {.tag=Decl_DTopLevelStmt}; _r.data.DTopLevelStmt.stmt = stmt; return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DActor(ClassDef* cls) { Decl _r = {.tag=Decl_DActor}; _r.data.DActor.cls = _tr_obj_retain(cls); return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DDecoratorDef(FunctionDef* func) { Decl _r = {.tag=Decl_DDecoratorDef}; _r.data.DDecoratorDef.func = func; return _r; }
static inline __attribute__((always_inline)) Decl Decl_ctor_DTypeAlias(TrStr name, AstType** target) { Decl _r = {.tag=Decl_DTypeAlias}; _r.data.DTypeAlias.name = _tr_str_retain(name); _r.data.DTypeAlias.target = target; return _r; }

static inline void Decl_drop(Decl* _e) { switch (_e->tag) { case Decl_DClass: _tr_obj_release(_e->data.DClass.cls, _trdrop_ClassDef); break; case Decl_DEnum: _tr_obj_release(_e->data.DEnum.enm, _trdrop_EnumDef); break; case Decl_DInterface: _tr_obj_release(_e->data.DInterface.iface, _trdrop_InterfaceDef); break; case Decl_DExtend: _tr_str_release(_e->data.DExtend.target); _tr_drop_val((void*)(_e->data.DExtend.methods), ({ static const _TrDropDesc _tdd_t101 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t101; })); break; case Decl_DImport: _tr_str_release(_e->data.DImport.path); _tr_str_release(_e->data.DImport.alias); break; case Decl_DFromImport: _tr_str_release(_e->data.DFromImport.path); _tr_drop_val((void*)(_e->data.DFromImport.items), ({ static const _TrDropDesc _tdd_t104 = {_TR_DK_OBJ, 0, _trdrop_ImportItem}; static const _TrDropDesc _tdd_t105 = {_TR_DK_LIST_PTR, &_tdd_t104, 0}; &_tdd_t105; })); break; case Decl_DExtern: _tr_str_release(_e->data.DExtern.abi); _tr_drop_val((void*)(_e->data.DExtern.functions), ({ static const _TrDropDesc _tdd_t107 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t107; })); break; case Decl_DActor: _tr_obj_release(_e->data.DActor.cls, _trdrop_ClassDef); break; case Decl_DTypeAlias: _tr_str_release(_e->data.DTypeAlias.name); break; default: break; } }
static inline void Decl_retain(Decl* _e) { switch (_e->tag) { case Decl_DClass: _tr_obj_retain(_e->data.DClass.cls); break; case Decl_DEnum: _tr_obj_retain(_e->data.DEnum.enm); break; case Decl_DInterface: _tr_obj_retain(_e->data.DInterface.iface); break; case Decl_DExtend: _tr_str_retain(_e->data.DExtend.target); _tr_coll_retain(_e->data.DExtend.methods); break; case Decl_DImport: _tr_str_retain(_e->data.DImport.path); _tr_str_retain(_e->data.DImport.alias); break; case Decl_DFromImport: _tr_str_retain(_e->data.DFromImport.path); _tr_coll_retain(_e->data.DFromImport.items); break; case Decl_DExtern: _tr_str_retain(_e->data.DExtern.abi); _tr_coll_retain(_e->data.DExtern.functions); break; case Decl_DActor: _tr_obj_retain(_e->data.DActor.cls); break; case Decl_DTypeAlias: _tr_str_retain(_e->data.DTypeAlias.name); break; default: break; } }
static inline void _trtrace_enum_Decl(Decl* _e, _TrTraceVisit _v, void* _cx) { (void)_v; (void)_cx; switch (_e->tag) { case Decl_DClass: { _v(_cx, (void*)_e->data.DClass.cls, 0);
} break; case Decl_DEnum: { _v(_cx, (void*)_e->data.DEnum.enm, 0);
} break; case Decl_DInterface: { _v(_cx, (void*)_e->data.DInterface.iface, 0);
} break; case Decl_DFromImport: { if (_e->data.DFromImport.items && _e->data.DFromImport.items->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.DFromImport.items->len; _ti++) _v(_cx, _e->data.DFromImport.items->data[_ti], 0); }
} break; case Decl_DActor: { _v(_cx, (void*)_e->data.DActor.cls, 0);
} break; default: break; } }

typedef enum {
    HirExpr_ELitInt,
    HirExpr_ELitFloat,
    HirExpr_ELitStr,
    HirExpr_ELitBytes,
    HirExpr_ERawStr,
    HirExpr_ELitChar,
    HirExpr_ELitBool,
    HirExpr_ELitNone,
    HirExpr_EIdent,
    HirExpr_EBinOp,
    HirExpr_EUnaryOp,
    HirExpr_ECall,
    HirExpr_EMethodCall,
    HirExpr_EPropAccess,
    HirExpr_EIndex,
    HirExpr_ECast,
    HirExpr_EFString,
    HirExpr_ETryExpr,
    HirExpr_EClosure,
    HirExpr_ESuperMethodCall,
    HirExpr_ESuperPropAccess,
    HirExpr_EList,
    HirExpr_ESet,
    HirExpr_EDict,
    HirExpr_ETuple,
    HirExpr_EListComp,
    HirExpr_EGeneratorExpr,
    HirExpr_ESlice,
    HirExpr_EAwait,
    HirExpr_EAwaitTimeout,
    HirExpr_EYield,
    HirExpr_ETry,
    HirExpr_ERange,
    HirExpr_ESizeOf,
    HirExpr_EIfElse,
    HirExpr_EDo,
    HirExpr_EMatchExpr,
    HirExpr_ELoop,
    HirExpr_EWhileExpr
} HirExpr_tag;

typedef struct HirExpr {
    HirExpr_tag tag;
    union {
        struct {
            long long val;
            AstType* ty;
        } ELitInt;
        struct {
            double val;
            AstType* ty;
        } ELitFloat;
        struct {
            TrStr val;
            long long blen;
            AstType* ty;
        } ELitStr;
        struct {
            TrStr val;
            long long blen;
            AstType* ty;
        } ELitBytes;
        struct {
            TrStr val;
            long long blen;
            AstType* ty;
        } ERawStr;
        struct {
            long long val;
            AstType* ty;
        } ELitChar;
        struct {
            bool val;
            AstType* ty;
        } ELitBool;
        struct {
            AstType* ty;
        } ELitNone;
        struct {
            TrStr name;
            AstType* ty;
            bool is_move;
        } EIdent;
        struct {
            TrStr op;
            HirExpr* left;
            HirExpr* right;
            AstType* ty;
        } EBinOp;
        struct {
            TrStr op;
            HirExpr* expr;
            AstType* ty;
        } EUnaryOp;
        struct {
            HirExpr* callee;
            List_ptr* args;
            AstType* ty;
        } ECall;
        struct {
            HirExpr* obj;
            TrStr method;
            List_ptr* args;
            AstType* ty;
        } EMethodCall;
        struct {
            HirExpr* obj;
            TrStr prop;
            AstType* ty;
        } EPropAccess;
        struct {
            HirExpr* obj;
            HirExpr* _tr_v_index;
            AstType* ty;
        } EIndex;
        struct {
            HirExpr* expr;
            AstType* target_ty;
        } ECast;
        struct {
            List_ptr* parts;
            AstType* ty;
        } EFString;
        struct {
            HirExpr* expr;
            AstType* ty;
        } ETryExpr;
        struct {
            List_ptr* params;
            AstType* ret_ty;
            HirBlock* body;
            bool is_async;
            List_ptr* captures;
        } EClosure;
        struct {
            TrStr base_class;
            TrStr method;
            List_ptr* args;
            AstType* ty;
        } ESuperMethodCall;
        struct {
            TrStr base_class;
            TrStr prop;
            AstType* ty;
        } ESuperPropAccess;
        struct {
            List_ptr* items;
            AstType* ty;
        } EList;
        struct {
            List_ptr* items;
            AstType* ty;
        } ESet;
        struct {
            List_ptr* keys;
            List_ptr* vals;
            AstType* ty;
        } EDict;
        struct {
            List_ptr* items;
            AstType* ty;
        } ETuple;
        struct {
            HirExpr* element;
            List_ptr* generators;
            AstType* ty;
        } EListComp;
        struct {
            HirExpr* element;
            List_ptr* generators;
            AstType* ty;
        } EGeneratorExpr;
        struct {
            HirExpr* start;
            HirExpr* stop;
            HirExpr* step;
            AstType* ty;
        } ESlice;
        struct {
            HirExpr* expr;
            AstType* ty;
        } EAwait;
        struct {
            HirExpr* expr;
            HirExpr* timeout_ms;
            AstType* ty;
        } EAwaitTimeout;
        struct {
            HirExpr* expr;
            AstType* ty;
        } EYield;
        struct {
            HirBlock* try_body;
            List_ptr* catches;
            HirBlock* finally_b;
            AstType* ty;
        } ETry;
        struct {
            HirExpr* start;
            HirExpr* end;
            bool inclusive;
            AstType* ty;
        } ERange;
        struct {
            AstType* target_ty;
            AstType* ty;
        } ESizeOf;
        struct {
            HirExpr* cond;
            HirExpr* then_e;
            HirExpr* else_e;
            AstType* ty;
        } EIfElse;
        struct {
            HirBlock* body;
            AstType* ty;
        } EDo;
        struct {
            HirExpr* subj;
            List_ptr* arms;
            AstType* ty;
        } EMatchExpr;
        struct {
            HirBlock* body;
            AstType* ty;
        } ELoop;
        struct {
            HirExpr* cond;
            HirBlock* body;
            HirBlock* else_body;
            AstType* ty;
        } EWhileExpr;
    } data;
} HirExpr;

static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitInt(long long val, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitInt}; _r.data.ELitInt.val = val; _r.data.ELitInt.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitFloat(double val, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitFloat}; _r.data.ELitFloat.val = val; _r.data.ELitFloat.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitStr(TrStr val, long long blen, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitStr}; _r.data.ELitStr.val = _tr_str_retain(val); _r.data.ELitStr.blen = blen; _r.data.ELitStr.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitBytes(TrStr val, long long blen, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitBytes}; _r.data.ELitBytes.val = _tr_str_retain(val); _r.data.ELitBytes.blen = blen; _r.data.ELitBytes.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ERawStr(TrStr val, long long blen, AstType* ty) { HirExpr _r = {.tag=HirExpr_ERawStr}; _r.data.ERawStr.val = _tr_str_retain(val); _r.data.ERawStr.blen = blen; _r.data.ERawStr.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitChar(long long val, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitChar}; _r.data.ELitChar.val = val; _r.data.ELitChar.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitBool(bool val, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitBool}; _r.data.ELitBool.val = val; _r.data.ELitBool.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELitNone(AstType* ty) { HirExpr _r = {.tag=HirExpr_ELitNone}; _r.data.ELitNone.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EIdent(TrStr name, AstType* ty, bool is_move) { HirExpr _r = {.tag=HirExpr_EIdent}; _r.data.EIdent.name = _tr_str_retain(name); _r.data.EIdent.ty = ty; _r.data.EIdent.is_move = is_move; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EBinOp(TrStr op, HirExpr* left, HirExpr* right, AstType* ty) { HirExpr _r = {.tag=HirExpr_EBinOp}; _r.data.EBinOp.op = _tr_str_retain(op); _r.data.EBinOp.left = left; _r.data.EBinOp.right = right; _r.data.EBinOp.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EUnaryOp(TrStr op, HirExpr* expr, AstType* ty) { HirExpr _r = {.tag=HirExpr_EUnaryOp}; _r.data.EUnaryOp.op = _tr_str_retain(op); _r.data.EUnaryOp.expr = expr; _r.data.EUnaryOp.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ECall(HirExpr* callee, List_ptr* args, AstType* ty) { HirExpr _r = {.tag=HirExpr_ECall}; _r.data.ECall.callee = callee; _r.data.ECall.args = (List_ptr*)_tr_coll_retain(args); _r.data.ECall.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EMethodCall(HirExpr* obj, TrStr method, List_ptr* args, AstType* ty) { HirExpr _r = {.tag=HirExpr_EMethodCall}; _r.data.EMethodCall.obj = obj; _r.data.EMethodCall.method = _tr_str_retain(method); _r.data.EMethodCall.args = (List_ptr*)_tr_coll_retain(args); _r.data.EMethodCall.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EPropAccess(HirExpr* obj, TrStr prop, AstType* ty) { HirExpr _r = {.tag=HirExpr_EPropAccess}; _r.data.EPropAccess.obj = obj; _r.data.EPropAccess.prop = _tr_str_retain(prop); _r.data.EPropAccess.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EIndex(HirExpr* obj, HirExpr* _tr_v_index, AstType* ty) { HirExpr _r = {.tag=HirExpr_EIndex}; _r.data.EIndex.obj = obj; _r.data.EIndex._tr_v_index = _tr_v_index; _r.data.EIndex.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ECast(HirExpr* expr, AstType* target_ty) { HirExpr _r = {.tag=HirExpr_ECast}; _r.data.ECast.expr = expr; _r.data.ECast.target_ty = target_ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EFString(List_ptr* parts, AstType* ty) { HirExpr _r = {.tag=HirExpr_EFString}; _r.data.EFString.parts = (List_ptr*)_tr_coll_retain(parts); _r.data.EFString.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ETryExpr(HirExpr* expr, AstType* ty) { HirExpr _r = {.tag=HirExpr_ETryExpr}; _r.data.ETryExpr.expr = expr; _r.data.ETryExpr.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EClosure(List_ptr* params, AstType* ret_ty, HirBlock* body, bool is_async, List_ptr* captures) { HirExpr _r = {.tag=HirExpr_EClosure}; _r.data.EClosure.params = (List_ptr*)_tr_coll_retain(params); _r.data.EClosure.ret_ty = ret_ty; _r.data.EClosure.body = _tr_obj_retain(body); _r.data.EClosure.is_async = is_async; _r.data.EClosure.captures = (List_ptr*)_tr_coll_retain(captures); return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ESuperMethodCall(TrStr base_class, TrStr method, List_ptr* args, AstType* ty) { HirExpr _r = {.tag=HirExpr_ESuperMethodCall}; _r.data.ESuperMethodCall.base_class = _tr_str_retain(base_class); _r.data.ESuperMethodCall.method = _tr_str_retain(method); _r.data.ESuperMethodCall.args = (List_ptr*)_tr_coll_retain(args); _r.data.ESuperMethodCall.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ESuperPropAccess(TrStr base_class, TrStr prop, AstType* ty) { HirExpr _r = {.tag=HirExpr_ESuperPropAccess}; _r.data.ESuperPropAccess.base_class = _tr_str_retain(base_class); _r.data.ESuperPropAccess.prop = _tr_str_retain(prop); _r.data.ESuperPropAccess.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EList(List_ptr* items, AstType* ty) { HirExpr _r = {.tag=HirExpr_EList}; _r.data.EList.items = (List_ptr*)_tr_coll_retain(items); _r.data.EList.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ESet(List_ptr* items, AstType* ty) { HirExpr _r = {.tag=HirExpr_ESet}; _r.data.ESet.items = (List_ptr*)_tr_coll_retain(items); _r.data.ESet.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EDict(List_ptr* keys, List_ptr* vals, AstType* ty) { HirExpr _r = {.tag=HirExpr_EDict}; _r.data.EDict.keys = (List_ptr*)_tr_coll_retain(keys); _r.data.EDict.vals = (List_ptr*)_tr_coll_retain(vals); _r.data.EDict.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ETuple(List_ptr* items, AstType* ty) { HirExpr _r = {.tag=HirExpr_ETuple}; _r.data.ETuple.items = (List_ptr*)_tr_coll_retain(items); _r.data.ETuple.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EListComp(HirExpr* element, List_ptr* generators, AstType* ty) { HirExpr _r = {.tag=HirExpr_EListComp}; _r.data.EListComp.element = element; _r.data.EListComp.generators = (List_ptr*)_tr_coll_retain(generators); _r.data.EListComp.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EGeneratorExpr(HirExpr* element, List_ptr* generators, AstType* ty) { HirExpr _r = {.tag=HirExpr_EGeneratorExpr}; _r.data.EGeneratorExpr.element = element; _r.data.EGeneratorExpr.generators = (List_ptr*)_tr_coll_retain(generators); _r.data.EGeneratorExpr.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ESlice(HirExpr* start, HirExpr* stop, HirExpr* step, AstType* ty) { HirExpr _r = {.tag=HirExpr_ESlice}; _r.data.ESlice.start = start; _r.data.ESlice.stop = stop; _r.data.ESlice.step = step; _r.data.ESlice.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EAwait(HirExpr* expr, AstType* ty) { HirExpr _r = {.tag=HirExpr_EAwait}; _r.data.EAwait.expr = expr; _r.data.EAwait.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EAwaitTimeout(HirExpr* expr, HirExpr* timeout_ms, AstType* ty) { HirExpr _r = {.tag=HirExpr_EAwaitTimeout}; _r.data.EAwaitTimeout.expr = expr; _r.data.EAwaitTimeout.timeout_ms = timeout_ms; _r.data.EAwaitTimeout.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EYield(HirExpr* expr, AstType* ty) { HirExpr _r = {.tag=HirExpr_EYield}; _r.data.EYield.expr = expr; _r.data.EYield.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ETry(HirBlock* try_body, List_ptr* catches, HirBlock* finally_b, AstType* ty) { HirExpr _r = {.tag=HirExpr_ETry}; _r.data.ETry.try_body = _tr_obj_retain(try_body); _r.data.ETry.catches = (List_ptr*)_tr_coll_retain(catches); _r.data.ETry.finally_b = _tr_obj_retain(finally_b); _r.data.ETry.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ERange(HirExpr* start, HirExpr* end, bool inclusive, AstType* ty) { HirExpr _r = {.tag=HirExpr_ERange}; _r.data.ERange.start = start; _r.data.ERange.end = end; _r.data.ERange.inclusive = inclusive; _r.data.ERange.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ESizeOf(AstType* target_ty, AstType* ty) { HirExpr _r = {.tag=HirExpr_ESizeOf}; _r.data.ESizeOf.target_ty = target_ty; _r.data.ESizeOf.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EIfElse(HirExpr* cond, HirExpr* then_e, HirExpr* else_e, AstType* ty) { HirExpr _r = {.tag=HirExpr_EIfElse}; _r.data.EIfElse.cond = cond; _r.data.EIfElse.then_e = then_e; _r.data.EIfElse.else_e = else_e; _r.data.EIfElse.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EDo(HirBlock* body, AstType* ty) { HirExpr _r = {.tag=HirExpr_EDo}; _r.data.EDo.body = _tr_obj_retain(body); _r.data.EDo.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EMatchExpr(HirExpr* subj, List_ptr* arms, AstType* ty) { HirExpr _r = {.tag=HirExpr_EMatchExpr}; _r.data.EMatchExpr.subj = subj; _r.data.EMatchExpr.arms = (List_ptr*)_tr_coll_retain(arms); _r.data.EMatchExpr.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_ELoop(HirBlock* body, AstType* ty) { HirExpr _r = {.tag=HirExpr_ELoop}; _r.data.ELoop.body = _tr_obj_retain(body); _r.data.ELoop.ty = ty; return _r; }
static inline __attribute__((always_inline)) HirExpr HirExpr_ctor_EWhileExpr(HirExpr* cond, HirBlock* body, HirBlock* else_body, AstType* ty) { HirExpr _r = {.tag=HirExpr_EWhileExpr}; _r.data.EWhileExpr.cond = cond; _r.data.EWhileExpr.body = _tr_obj_retain(body); _r.data.EWhileExpr.else_body = _tr_obj_retain(else_body); _r.data.EWhileExpr.ty = ty; return _r; }

static inline void HirExpr_drop(HirExpr* _e) { switch (_e->tag) { case HirExpr_ELitStr: _tr_str_release(_e->data.ELitStr.val); break; case HirExpr_ELitBytes: _tr_str_release(_e->data.ELitBytes.val); break; case HirExpr_ERawStr: _tr_str_release(_e->data.ERawStr.val); break; case HirExpr_EIdent: _tr_str_release(_e->data.EIdent.name); break; case HirExpr_EBinOp: _tr_str_release(_e->data.EBinOp.op); break; case HirExpr_EUnaryOp: _tr_str_release(_e->data.EUnaryOp.op); break; case HirExpr_ECall: _tr_drop_val((void*)(_e->data.ECall.args), ({ static const _TrDropDesc _tdd_t113 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t113; })); break; case HirExpr_EMethodCall: _tr_str_release(_e->data.EMethodCall.method); _tr_drop_val((void*)(_e->data.EMethodCall.args), ({ static const _TrDropDesc _tdd_t115 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t115; })); break; case HirExpr_EPropAccess: _tr_str_release(_e->data.EPropAccess.prop); break; case HirExpr_EFString: _tr_drop_val((void*)(_e->data.EFString.parts), ({ static const _TrDropDesc _tdd_t118 = {_TR_DK_OBJ, 0, _trdrop_HirFStringPart}; static const _TrDropDesc _tdd_t119 = {_TR_DK_LIST_PTR, &_tdd_t118, 0}; &_tdd_t119; })); break; case HirExpr_EClosure: _tr_drop_val((void*)(_e->data.EClosure.params), ({ static const _TrDropDesc _tdd_t122 = {_TR_DK_OBJ, 0, _trdrop_HirParam}; static const _TrDropDesc _tdd_t123 = {_TR_DK_LIST_PTR, &_tdd_t122, 0}; &_tdd_t123; })); _tr_obj_release(_e->data.EClosure.body, _trdrop_HirBlock); _tr_drop_val((void*)(_e->data.EClosure.captures), ({ static const _TrDropDesc _tdd_t126 = {_TR_DK_OBJ, 0, _trdrop_HirParam}; static const _TrDropDesc _tdd_t127 = {_TR_DK_LIST_PTR, &_tdd_t126, 0}; &_tdd_t127; })); break; case HirExpr_ESuperMethodCall: _tr_str_release(_e->data.ESuperMethodCall.base_class); _tr_str_release(_e->data.ESuperMethodCall.method); _tr_drop_val((void*)(_e->data.ESuperMethodCall.args), ({ static const _TrDropDesc _tdd_t129 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t129; })); break; case HirExpr_ESuperPropAccess: _tr_str_release(_e->data.ESuperPropAccess.base_class); _tr_str_release(_e->data.ESuperPropAccess.prop); break; case HirExpr_EList: _tr_drop_val((void*)(_e->data.EList.items), ({ static const _TrDropDesc _tdd_t131 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t131; })); break; case HirExpr_ESet: _tr_drop_val((void*)(_e->data.ESet.items), ({ static const _TrDropDesc _tdd_t133 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t133; })); break; case HirExpr_EDict: _tr_drop_val((void*)(_e->data.EDict.keys), ({ static const _TrDropDesc _tdd_t135 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t135; })); _tr_drop_val((void*)(_e->data.EDict.vals), ({ static const _TrDropDesc _tdd_t137 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t137; })); break; case HirExpr_ETuple: _tr_drop_val((void*)(_e->data.ETuple.items), ({ static const _TrDropDesc _tdd_t139 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t139; })); break; case HirExpr_EListComp: _tr_drop_val((void*)(_e->data.EListComp.generators), ({ static const _TrDropDesc _tdd_t141 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t141; })); break; case HirExpr_EGeneratorExpr: _tr_drop_val((void*)(_e->data.EGeneratorExpr.generators), ({ static const _TrDropDesc _tdd_t143 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t143; })); break; case HirExpr_ETry: _tr_obj_release(_e->data.ETry.try_body, _trdrop_HirBlock); _tr_drop_val((void*)(_e->data.ETry.catches), ({ static const _TrDropDesc _tdd_t145 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t145; })); _tr_obj_release(_e->data.ETry.finally_b, _trdrop_HirBlock); break; case HirExpr_EDo: _tr_obj_release(_e->data.EDo.body, _trdrop_HirBlock); break; case HirExpr_EMatchExpr: _tr_drop_val((void*)(_e->data.EMatchExpr.arms), ({ static const _TrDropDesc _tdd_t148 = {_TR_DK_OBJ, 0, _trdrop_HirMatchArm}; static const _TrDropDesc _tdd_t149 = {_TR_DK_LIST_PTR, &_tdd_t148, 0}; &_tdd_t149; })); break; case HirExpr_ELoop: _tr_obj_release(_e->data.ELoop.body, _trdrop_HirBlock); break; case HirExpr_EWhileExpr: _tr_obj_release(_e->data.EWhileExpr.body, _trdrop_HirBlock); _tr_obj_release(_e->data.EWhileExpr.else_body, _trdrop_HirBlock); break; default: break; } }
static inline void HirExpr_retain(HirExpr* _e) { switch (_e->tag) { case HirExpr_ELitStr: _tr_str_retain(_e->data.ELitStr.val); break; case HirExpr_ELitBytes: _tr_str_retain(_e->data.ELitBytes.val); break; case HirExpr_ERawStr: _tr_str_retain(_e->data.ERawStr.val); break; case HirExpr_EIdent: _tr_str_retain(_e->data.EIdent.name); break; case HirExpr_EBinOp: _tr_str_retain(_e->data.EBinOp.op); break; case HirExpr_EUnaryOp: _tr_str_retain(_e->data.EUnaryOp.op); break; case HirExpr_ECall: _tr_coll_retain(_e->data.ECall.args); break; case HirExpr_EMethodCall: _tr_str_retain(_e->data.EMethodCall.method); _tr_coll_retain(_e->data.EMethodCall.args); break; case HirExpr_EPropAccess: _tr_str_retain(_e->data.EPropAccess.prop); break; case HirExpr_EFString: _tr_coll_retain(_e->data.EFString.parts); break; case HirExpr_EClosure: _tr_coll_retain(_e->data.EClosure.params); _tr_obj_retain(_e->data.EClosure.body); _tr_coll_retain(_e->data.EClosure.captures); break; case HirExpr_ESuperMethodCall: _tr_str_retain(_e->data.ESuperMethodCall.base_class); _tr_str_retain(_e->data.ESuperMethodCall.method); _tr_coll_retain(_e->data.ESuperMethodCall.args); break; case HirExpr_ESuperPropAccess: _tr_str_retain(_e->data.ESuperPropAccess.base_class); _tr_str_retain(_e->data.ESuperPropAccess.prop); break; case HirExpr_EList: _tr_coll_retain(_e->data.EList.items); break; case HirExpr_ESet: _tr_coll_retain(_e->data.ESet.items); break; case HirExpr_EDict: _tr_coll_retain(_e->data.EDict.keys); _tr_coll_retain(_e->data.EDict.vals); break; case HirExpr_ETuple: _tr_coll_retain(_e->data.ETuple.items); break; case HirExpr_EListComp: _tr_coll_retain(_e->data.EListComp.generators); break; case HirExpr_EGeneratorExpr: _tr_coll_retain(_e->data.EGeneratorExpr.generators); break; case HirExpr_ETry: _tr_obj_retain(_e->data.ETry.try_body); _tr_coll_retain(_e->data.ETry.catches); _tr_obj_retain(_e->data.ETry.finally_b); break; case HirExpr_EDo: _tr_obj_retain(_e->data.EDo.body); break; case HirExpr_EMatchExpr: _tr_coll_retain(_e->data.EMatchExpr.arms); break; case HirExpr_ELoop: _tr_obj_retain(_e->data.ELoop.body); break; case HirExpr_EWhileExpr: _tr_obj_retain(_e->data.EWhileExpr.body); _tr_obj_retain(_e->data.EWhileExpr.else_body); break; default: break; } }
static inline void _trtrace_enum_HirExpr(HirExpr* _e, _TrTraceVisit _v, void* _cx) { (void)_v; (void)_cx; switch (_e->tag) { case HirExpr_EFString: { if (_e->data.EFString.parts && _e->data.EFString.parts->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EFString.parts->len; _ti++) _v(_cx, _e->data.EFString.parts->data[_ti], 0); }
} break; case HirExpr_EClosure: { if (_e->data.EClosure.params && _e->data.EClosure.params->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EClosure.params->len; _ti++) _v(_cx, _e->data.EClosure.params->data[_ti], 0); }
_v(_cx, (void*)_e->data.EClosure.body, 0);
if (_e->data.EClosure.captures && _e->data.EClosure.captures->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EClosure.captures->len; _ti++) _v(_cx, _e->data.EClosure.captures->data[_ti], 0); }
} break; case HirExpr_ETry: { _v(_cx, (void*)_e->data.ETry.try_body, 0);
_v(_cx, (void*)_e->data.ETry.finally_b, 0);
} break; case HirExpr_EDo: { _v(_cx, (void*)_e->data.EDo.body, 0);
} break; case HirExpr_EMatchExpr: { if (_e->data.EMatchExpr.arms && _e->data.EMatchExpr.arms->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.EMatchExpr.arms->len; _ti++) _v(_cx, _e->data.EMatchExpr.arms->data[_ti], 0); }
} break; case HirExpr_ELoop: { _v(_cx, (void*)_e->data.ELoop.body, 0);
} break; case HirExpr_EWhileExpr: { _v(_cx, (void*)_e->data.EWhileExpr.body, 0);
_v(_cx, (void*)_e->data.EWhileExpr.else_body, 0);
} break; default: break; } }

typedef enum {
    HirStmt_SExpr,
    HirStmt_SLet,
    HirStmt_SAssign,
    HirStmt_SReturn,
    HirStmt_SBreak,
    HirStmt_SContinue,
    HirStmt_SPass,
    HirStmt_SRaise,
    HirStmt_SUnsafe,
    HirStmt_SIf,
    HirStmt_SWhile,
    HirStmt_SFor,
    HirStmt_SForUnpack,
    HirStmt_SMatch,
    HirStmt_STry,
    HirStmt_SAssert,
    HirStmt_SWith,
    HirStmt_SAsm,
    HirStmt_SSpawn,
    HirStmt_STaskGroup,
    HirStmt_SGpuBlock,
    HirStmt_SFree,
    HirStmt_SMultiLet,
    HirStmt_SChanSelect,
    HirStmt_SDefer,
    HirStmt_SAutoDrop,
    HirStmt_SLineMarker
} HirStmt_tag;

typedef struct HirStmt {
    HirStmt_tag tag;
    union {
        struct {
            HirExpr* expr;
        } SExpr;
        struct {
            TrStr name;
            Ownership ownership;
            bool is_mut;
            bool is_const;
            bool is_shared;
            AstType* ty;
            HirExpr* val;
        } SLet;
        struct {
            HirExpr* target;
            HirExpr* val;
        } SAssign;
        struct {
            HirExpr* val;
        } SReturn;
        struct {
            HirExpr* val;
        } SBreak;
        struct {
            HirExpr* val;
        } SRaise;
        struct {
            HirBlock* body;
        } SUnsafe;
        struct {
            HirExpr* cond;
            HirBlock* then_b;
            HirBlock* else_b;
        } SIf;
        struct {
            HirExpr* cond;
            HirBlock* body;
        } SWhile;
        struct {
            TrStr var;
            HirExpr* iter;
            HirBlock* body;
        } SFor;
        struct {
            List_TrStr* vars;
            HirExpr* iter;
            HirBlock* body;
        } SForUnpack;
        struct {
            HirExpr* expr;
            List_ptr* arms;
        } SMatch;
        struct {
            HirBlock* try_body;
            List_ptr* catches;
            HirBlock* finally_b;
        } STry;
        struct {
            HirExpr* cond;
            HirExpr* msg;
        } SAssert;
        struct {
            List_ptr* items;
            List_TrStr* aliases;
            HirBlock* body;
        } SWith;
        struct {
            TrStr code;
            TrStr outputs;
            TrStr inputs;
            TrStr clobbers;
        } SAsm;
        struct {
            HirExpr* expr;
        } SSpawn;
        struct {
            HirBlock* body;
        } STaskGroup;
        struct {
            HirBlock* body;
        } SGpuBlock;
        struct {
            TrStr name;
        } SFree;
        struct {
            List_TrStr* names;
            bool is_mut;
            HirExpr* val;
        } SMultiLet;
        struct {
            List_ptr* cases;
        } SChanSelect;
        struct {
            HirStmt* stmt;
        } SDefer;
        struct {
            TrStr name;
            TrStr class_name;
        } SAutoDrop;
        struct {
            long long n;
        } SLineMarker;
    } data;
} HirStmt;

static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SExpr(HirExpr* expr) { HirStmt _r = {.tag=HirStmt_SExpr}; _r.data.SExpr.expr = expr; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SLet(TrStr name, Ownership ownership, bool is_mut, bool is_const, bool is_shared, AstType* ty, HirExpr* val) { HirStmt _r = {.tag=HirStmt_SLet}; _r.data.SLet.name = _tr_str_retain(name); _r.data.SLet.ownership = ownership; _r.data.SLet.is_mut = is_mut; _r.data.SLet.is_const = is_const; _r.data.SLet.is_shared = is_shared; _r.data.SLet.ty = ty; _r.data.SLet.val = val; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SAssign(HirExpr* target, HirExpr* val) { HirStmt _r = {.tag=HirStmt_SAssign}; _r.data.SAssign.target = target; _r.data.SAssign.val = val; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SReturn(HirExpr* val) { HirStmt _r = {.tag=HirStmt_SReturn}; _r.data.SReturn.val = val; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SBreak(HirExpr* val) { HirStmt _r = {.tag=HirStmt_SBreak}; _r.data.SBreak.val = val; return _r; }
#define HirStmt_make_SContinue() ((HirStmt){.tag=HirStmt_SContinue})
#define HirStmt_make_SPass() ((HirStmt){.tag=HirStmt_SPass})
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SRaise(HirExpr* val) { HirStmt _r = {.tag=HirStmt_SRaise}; _r.data.SRaise.val = val; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SUnsafe(HirBlock* body) { HirStmt _r = {.tag=HirStmt_SUnsafe}; _r.data.SUnsafe.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SIf(HirExpr* cond, HirBlock* then_b, HirBlock* else_b) { HirStmt _r = {.tag=HirStmt_SIf}; _r.data.SIf.cond = cond; _r.data.SIf.then_b = _tr_obj_retain(then_b); _r.data.SIf.else_b = _tr_obj_retain(else_b); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SWhile(HirExpr* cond, HirBlock* body) { HirStmt _r = {.tag=HirStmt_SWhile}; _r.data.SWhile.cond = cond; _r.data.SWhile.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SFor(TrStr var, HirExpr* iter, HirBlock* body) { HirStmt _r = {.tag=HirStmt_SFor}; _r.data.SFor.var = _tr_str_retain(var); _r.data.SFor.iter = iter; _r.data.SFor.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SForUnpack(List_TrStr* vars, HirExpr* iter, HirBlock* body) { HirStmt _r = {.tag=HirStmt_SForUnpack}; _r.data.SForUnpack.vars = (List_TrStr*)_tr_coll_retain(vars); _r.data.SForUnpack.iter = iter; _r.data.SForUnpack.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SMatch(HirExpr* expr, List_ptr* arms) { HirStmt _r = {.tag=HirStmt_SMatch}; _r.data.SMatch.expr = expr; _r.data.SMatch.arms = (List_ptr*)_tr_coll_retain(arms); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_STry(HirBlock* try_body, List_ptr* catches, HirBlock* finally_b) { HirStmt _r = {.tag=HirStmt_STry}; _r.data.STry.try_body = _tr_obj_retain(try_body); _r.data.STry.catches = (List_ptr*)_tr_coll_retain(catches); _r.data.STry.finally_b = _tr_obj_retain(finally_b); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SAssert(HirExpr* cond, HirExpr* msg) { HirStmt _r = {.tag=HirStmt_SAssert}; _r.data.SAssert.cond = cond; _r.data.SAssert.msg = msg; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SWith(List_ptr* items, List_TrStr* aliases, HirBlock* body) { HirStmt _r = {.tag=HirStmt_SWith}; _r.data.SWith.items = (List_ptr*)_tr_coll_retain(items); _r.data.SWith.aliases = (List_TrStr*)_tr_coll_retain(aliases); _r.data.SWith.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SAsm(TrStr code, TrStr outputs, TrStr inputs, TrStr clobbers) { HirStmt _r = {.tag=HirStmt_SAsm}; _r.data.SAsm.code = _tr_str_retain(code); _r.data.SAsm.outputs = _tr_str_retain(outputs); _r.data.SAsm.inputs = _tr_str_retain(inputs); _r.data.SAsm.clobbers = _tr_str_retain(clobbers); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SSpawn(HirExpr* expr) { HirStmt _r = {.tag=HirStmt_SSpawn}; _r.data.SSpawn.expr = expr; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_STaskGroup(HirBlock* body) { HirStmt _r = {.tag=HirStmt_STaskGroup}; _r.data.STaskGroup.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SGpuBlock(HirBlock* body) { HirStmt _r = {.tag=HirStmt_SGpuBlock}; _r.data.SGpuBlock.body = _tr_obj_retain(body); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SFree(TrStr name) { HirStmt _r = {.tag=HirStmt_SFree}; _r.data.SFree.name = _tr_str_retain(name); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SMultiLet(List_TrStr* names, bool is_mut, HirExpr* val) { HirStmt _r = {.tag=HirStmt_SMultiLet}; _r.data.SMultiLet.names = (List_TrStr*)_tr_coll_retain(names); _r.data.SMultiLet.is_mut = is_mut; _r.data.SMultiLet.val = val; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SChanSelect(List_ptr* cases) { HirStmt _r = {.tag=HirStmt_SChanSelect}; _r.data.SChanSelect.cases = (List_ptr*)_tr_coll_retain(cases); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SDefer(HirStmt* stmt) { HirStmt _r = {.tag=HirStmt_SDefer}; _r.data.SDefer.stmt = stmt; return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SAutoDrop(TrStr name, TrStr class_name) { HirStmt _r = {.tag=HirStmt_SAutoDrop}; _r.data.SAutoDrop.name = _tr_str_retain(name); _r.data.SAutoDrop.class_name = _tr_str_retain(class_name); return _r; }
static inline __attribute__((always_inline)) HirStmt HirStmt_ctor_SLineMarker(long long n) { HirStmt _r = {.tag=HirStmt_SLineMarker}; _r.data.SLineMarker.n = n; return _r; }

static inline void HirStmt_drop(HirStmt* _e) { switch (_e->tag) { case HirStmt_SLet: _tr_str_release(_e->data.SLet.name); break; case HirStmt_SUnsafe: _tr_obj_release(_e->data.SUnsafe.body, _trdrop_HirBlock); break; case HirStmt_SIf: _tr_obj_release(_e->data.SIf.then_b, _trdrop_HirBlock); _tr_obj_release(_e->data.SIf.else_b, _trdrop_HirBlock); break; case HirStmt_SWhile: _tr_obj_release(_e->data.SWhile.body, _trdrop_HirBlock); break; case HirStmt_SFor: _tr_str_release(_e->data.SFor.var); _tr_obj_release(_e->data.SFor.body, _trdrop_HirBlock); break; case HirStmt_SForUnpack: _tr_drop_val((void*)(_e->data.SForUnpack.vars), ({ static const _TrDropDesc _tdd_t170 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t170; })); _tr_obj_release(_e->data.SForUnpack.body, _trdrop_HirBlock); break; case HirStmt_SMatch: _tr_drop_val((void*)(_e->data.SMatch.arms), ({ static const _TrDropDesc _tdd_t173 = {_TR_DK_OBJ, 0, _trdrop_HirMatchArm}; static const _TrDropDesc _tdd_t174 = {_TR_DK_LIST_PTR, &_tdd_t173, 0}; &_tdd_t174; })); break; case HirStmt_STry: _tr_obj_release(_e->data.STry.try_body, _trdrop_HirBlock); _tr_drop_val((void*)(_e->data.STry.catches), ({ static const _TrDropDesc _tdd_t176 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t176; })); _tr_obj_release(_e->data.STry.finally_b, _trdrop_HirBlock); break; case HirStmt_SWith: _tr_drop_val((void*)(_e->data.SWith.items), ({ static const _TrDropDesc _tdd_t178 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t178; })); _tr_drop_val((void*)(_e->data.SWith.aliases), ({ static const _TrDropDesc _tdd_t180 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t180; })); _tr_obj_release(_e->data.SWith.body, _trdrop_HirBlock); break; case HirStmt_SAsm: _tr_str_release(_e->data.SAsm.code); _tr_str_release(_e->data.SAsm.outputs); _tr_str_release(_e->data.SAsm.inputs); _tr_str_release(_e->data.SAsm.clobbers); break; case HirStmt_STaskGroup: _tr_obj_release(_e->data.STaskGroup.body, _trdrop_HirBlock); break; case HirStmt_SGpuBlock: _tr_obj_release(_e->data.SGpuBlock.body, _trdrop_HirBlock); break; case HirStmt_SFree: _tr_str_release(_e->data.SFree.name); break; case HirStmt_SMultiLet: _tr_drop_val((void*)(_e->data.SMultiLet.names), ({ static const _TrDropDesc _tdd_t182 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t182; })); break; case HirStmt_SChanSelect: _tr_drop_val((void*)(_e->data.SChanSelect.cases), ({ static const _TrDropDesc _tdd_t184 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t184; })); break; case HirStmt_SAutoDrop: _tr_str_release(_e->data.SAutoDrop.name); _tr_str_release(_e->data.SAutoDrop.class_name); break; default: break; } }
static inline void HirStmt_retain(HirStmt* _e) { switch (_e->tag) { case HirStmt_SLet: _tr_str_retain(_e->data.SLet.name); break; case HirStmt_SUnsafe: _tr_obj_retain(_e->data.SUnsafe.body); break; case HirStmt_SIf: _tr_obj_retain(_e->data.SIf.then_b); _tr_obj_retain(_e->data.SIf.else_b); break; case HirStmt_SWhile: _tr_obj_retain(_e->data.SWhile.body); break; case HirStmt_SFor: _tr_str_retain(_e->data.SFor.var); _tr_obj_retain(_e->data.SFor.body); break; case HirStmt_SForUnpack: _tr_coll_retain(_e->data.SForUnpack.vars); _tr_obj_retain(_e->data.SForUnpack.body); break; case HirStmt_SMatch: _tr_coll_retain(_e->data.SMatch.arms); break; case HirStmt_STry: _tr_obj_retain(_e->data.STry.try_body); _tr_coll_retain(_e->data.STry.catches); _tr_obj_retain(_e->data.STry.finally_b); break; case HirStmt_SWith: _tr_coll_retain(_e->data.SWith.items); _tr_coll_retain(_e->data.SWith.aliases); _tr_obj_retain(_e->data.SWith.body); break; case HirStmt_SAsm: _tr_str_retain(_e->data.SAsm.code); _tr_str_retain(_e->data.SAsm.outputs); _tr_str_retain(_e->data.SAsm.inputs); _tr_str_retain(_e->data.SAsm.clobbers); break; case HirStmt_STaskGroup: _tr_obj_retain(_e->data.STaskGroup.body); break; case HirStmt_SGpuBlock: _tr_obj_retain(_e->data.SGpuBlock.body); break; case HirStmt_SFree: _tr_str_retain(_e->data.SFree.name); break; case HirStmt_SMultiLet: _tr_coll_retain(_e->data.SMultiLet.names); break; case HirStmt_SChanSelect: _tr_coll_retain(_e->data.SChanSelect.cases); break; case HirStmt_SAutoDrop: _tr_str_retain(_e->data.SAutoDrop.name); _tr_str_retain(_e->data.SAutoDrop.class_name); break; default: break; } }
static inline void _trtrace_enum_HirStmt(HirStmt* _e, _TrTraceVisit _v, void* _cx) { (void)_v; (void)_cx; switch (_e->tag) { case HirStmt_SUnsafe: { _v(_cx, (void*)_e->data.SUnsafe.body, 0);
} break; case HirStmt_SIf: { _v(_cx, (void*)_e->data.SIf.then_b, 0);
_v(_cx, (void*)_e->data.SIf.else_b, 0);
} break; case HirStmt_SWhile: { _v(_cx, (void*)_e->data.SWhile.body, 0);
} break; case HirStmt_SFor: { _v(_cx, (void*)_e->data.SFor.body, 0);
} break; case HirStmt_SForUnpack: { _v(_cx, (void*)_e->data.SForUnpack.body, 0);
} break; case HirStmt_SMatch: { if (_e->data.SMatch.arms && _e->data.SMatch.arms->__rc == 0) { for (size_t _ti = 0; _ti < _e->data.SMatch.arms->len; _ti++) _v(_cx, _e->data.SMatch.arms->data[_ti], 0); }
} break; case HirStmt_STry: { _v(_cx, (void*)_e->data.STry.try_body, 0);
_v(_cx, (void*)_e->data.STry.finally_b, 0);
} break; case HirStmt_SWith: { _v(_cx, (void*)_e->data.SWith.body, 0);
} break; case HirStmt_STaskGroup: { _v(_cx, (void*)_e->data.STaskGroup.body, 0);
} break; case HirStmt_SGpuBlock: { _v(_cx, (void*)_e->data.SGpuBlock.body, 0);
} break; default: break; } }

typedef enum {
    MirStmt_MDeclare,
    MirStmt_MAssign,
    MirStmt_MEval,
    MirStmt_MDup,
    MirStmt_MDrop
} MirStmt_tag;

typedef struct MirStmt {
    MirStmt_tag tag;
    union {
        struct {
            TrStr place;
            HirExpr* value;
        } MDeclare;
        struct {
            TrStr place;
            HirExpr* value;
        } MAssign;
        struct {
            HirExpr* value;
        } MEval;
        struct {
            TrStr place;
        } MDup;
        struct {
            TrStr place;
        } MDrop;
    } data;
} MirStmt;

static inline __attribute__((always_inline)) MirStmt MirStmt_ctor_MDeclare(TrStr place, HirExpr* value) { MirStmt _r = {.tag=MirStmt_MDeclare}; _r.data.MDeclare.place = _tr_str_retain(place); _r.data.MDeclare.value = value; return _r; }
static inline __attribute__((always_inline)) MirStmt MirStmt_ctor_MAssign(TrStr place, HirExpr* value) { MirStmt _r = {.tag=MirStmt_MAssign}; _r.data.MAssign.place = _tr_str_retain(place); _r.data.MAssign.value = value; return _r; }
static inline __attribute__((always_inline)) MirStmt MirStmt_ctor_MEval(HirExpr* value) { MirStmt _r = {.tag=MirStmt_MEval}; _r.data.MEval.value = value; return _r; }
static inline __attribute__((always_inline)) MirStmt MirStmt_ctor_MDup(TrStr place) { MirStmt _r = {.tag=MirStmt_MDup}; _r.data.MDup.place = _tr_str_retain(place); return _r; }
static inline __attribute__((always_inline)) MirStmt MirStmt_ctor_MDrop(TrStr place) { MirStmt _r = {.tag=MirStmt_MDrop}; _r.data.MDrop.place = _tr_str_retain(place); return _r; }

static inline void MirStmt_drop(MirStmt* _e) { switch (_e->tag) { case MirStmt_MDeclare: _tr_str_release(_e->data.MDeclare.place); break; case MirStmt_MAssign: _tr_str_release(_e->data.MAssign.place); break; case MirStmt_MDup: _tr_str_release(_e->data.MDup.place); break; case MirStmt_MDrop: _tr_str_release(_e->data.MDrop.place); break; default: break; } }
static inline void MirStmt_retain(MirStmt* _e) { switch (_e->tag) { case MirStmt_MDeclare: _tr_str_retain(_e->data.MDeclare.place); break; case MirStmt_MAssign: _tr_str_retain(_e->data.MAssign.place); break; case MirStmt_MDup: _tr_str_retain(_e->data.MDup.place); break; case MirStmt_MDrop: _tr_str_retain(_e->data.MDrop.place); break; default: break; } }

typedef enum {
    MirTerm_TGoto,
    MirTerm_TBranch,
    MirTerm_TReturn,
    MirTerm_TReturnVoid,
    MirTerm_TRaise,
    MirTerm_TUnwindBranch,
    MirTerm_TUnset
} MirTerm_tag;

typedef struct MirTerm {
    MirTerm_tag tag;
    union {
        struct {
            long long target;
        } TGoto;
        struct {
            HirExpr* cond;
            long long t;
            long long e;
        } TBranch;
        struct {
            HirExpr* value;
        } TReturn;
        struct {
            HirExpr* value;
        } TRaise;
        struct {
            HirExpr* expr;
            long long ok_bb;
            long long err_bb;
        } TUnwindBranch;
    } data;
} MirTerm;

static inline __attribute__((always_inline)) MirTerm MirTerm_ctor_TGoto(long long target) { MirTerm _r = {.tag=MirTerm_TGoto}; _r.data.TGoto.target = target; return _r; }
static inline __attribute__((always_inline)) MirTerm MirTerm_ctor_TBranch(HirExpr* cond, long long t, long long e) { MirTerm _r = {.tag=MirTerm_TBranch}; _r.data.TBranch.cond = cond; _r.data.TBranch.t = t; _r.data.TBranch.e = e; return _r; }
static inline __attribute__((always_inline)) MirTerm MirTerm_ctor_TReturn(HirExpr* value) { MirTerm _r = {.tag=MirTerm_TReturn}; _r.data.TReturn.value = value; return _r; }
#define MirTerm_make_TReturnVoid() ((MirTerm){.tag=MirTerm_TReturnVoid})
static inline __attribute__((always_inline)) MirTerm MirTerm_ctor_TRaise(HirExpr* value) { MirTerm _r = {.tag=MirTerm_TRaise}; _r.data.TRaise.value = value; return _r; }
static inline __attribute__((always_inline)) MirTerm MirTerm_ctor_TUnwindBranch(HirExpr* expr, long long ok_bb, long long err_bb) { MirTerm _r = {.tag=MirTerm_TUnwindBranch}; _r.data.TUnwindBranch.expr = expr; _r.data.TUnwindBranch.ok_bb = ok_bb; _r.data.TUnwindBranch.err_bb = err_bb; return _r; }
#define MirTerm_make_TUnset() ((MirTerm){.tag=MirTerm_TUnset})

typedef enum {
    SymbolKind_SFunction,
    SymbolKind_SClass,
    SymbolKind_SEnum,
    SymbolKind_SVariable,
    SymbolKind_SInterface
} SymbolKind_tag;

typedef struct SymbolKind {
    SymbolKind_tag tag;
} SymbolKind;

#define SymbolKind_make_SFunction() ((SymbolKind){.tag=SymbolKind_SFunction})
#define SymbolKind_make_SClass() ((SymbolKind){.tag=SymbolKind_SClass})
#define SymbolKind_make_SEnum() ((SymbolKind){.tag=SymbolKind_SEnum})
#define SymbolKind_make_SVariable() ((SymbolKind){.tag=SymbolKind_SVariable})
#define SymbolKind_make_SInterface() ((SymbolKind){.tag=SymbolKind_SInterface})

typedef enum {
    LType_LVoid,
    LType_LI64,
    LType_LPtr
} LType_tag;

typedef struct LType {
    LType_tag tag;
} LType;

#define LType_make_LVoid() ((LType){.tag=LType_LVoid})
#define LType_make_LI64() ((LType){.tag=LType_LI64})
#define LType_make_LPtr() ((LType){.tag=LType_LPtr})

typedef enum {
    LInst_IConst,
    LInst_IStr,
    LInst_IBinOp,
    LInst_ILoadVar,
    LInst_IStoreVar,
    LInst_ILoadGlobal,
    LInst_IStoreGlobal,
    LInst_ICall,
    LInst_IFBinOp,
    LInst_IIToF,
    LInst_IFToI,
    LInst_IFCall1,
    LInst_IFCallF,
    LInst_IFCall2F,
    LInst_IBitsF,
    LInst_IFBits,
    LInst_IAddrVar,
    LInst_IAddrGlobal,
    LInst_IFuncAddr,
    LInst_ICallInd,
    LInst_IAsm,
    LInst_ILoad,
    LInst_IStore,
    LInst_ILoadB,
    LInst_IStoreB
} LInst_tag;

typedef struct LInst {
    LInst_tag tag;
    union {
        struct {
            long long dst;
            long long v;
        } IConst;
        struct {
            long long dst;
            long long str_idx;
        } IStr;
        struct {
            long long dst;
            TrStr op;
            long long a;
            long long b;
        } IBinOp;
        struct {
            long long dst;
            TrStr name;
        } ILoadVar;
        struct {
            TrStr name;
            long long src;
        } IStoreVar;
        struct {
            long long dst;
            long long gidx;
        } ILoadGlobal;
        struct {
            long long gidx;
            long long src;
        } IStoreGlobal;
        struct {
            long long dst;
            TrStr callee;
            List_i64* args;
        } ICall;
        struct {
            long long dst;
            TrStr op;
            long long a;
            long long b;
        } IFBinOp;
        struct {
            long long dst;
            long long src;
        } IIToF;
        struct {
            long long dst;
            long long src;
        } IFToI;
        struct {
            long long dst;
            TrStr callee;
            long long arg;
        } IFCall1;
        struct {
            long long dst;
            TrStr callee;
            long long arg;
        } IFCallF;
        struct {
            long long dst;
            TrStr callee;
            long long a;
            long long b;
        } IFCall2F;
        struct {
            long long dst;
            long long src;
        } IBitsF;
        struct {
            long long dst;
            long long src;
        } IFBits;
        struct {
            long long dst;
            TrStr name;
        } IAddrVar;
        struct {
            long long dst;
            long long gidx;
        } IAddrGlobal;
        struct {
            long long dst;
            TrStr fname;
        } IFuncAddr;
        struct {
            long long dst;
            long long fnreg;
            List_i64* args;
        } ICallInd;
        struct {
            TrStr code;
            TrStr cons;
        } IAsm;
        struct {
            long long dst;
            long long base;
            long long off;
            long long aclass;
        } ILoad;
        struct {
            long long base;
            long long off;
            long long src;
            long long aclass;
        } IStore;
        struct {
            long long dst;
            long long base;
            long long off;
        } ILoadB;
        struct {
            long long base;
            long long off;
            long long src;
        } IStoreB;
    } data;
} LInst;

static inline __attribute__((always_inline)) LInst LInst_ctor_IConst(long long dst, long long v) { LInst _r = {.tag=LInst_IConst}; _r.data.IConst.dst = dst; _r.data.IConst.v = v; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IStr(long long dst, long long str_idx) { LInst _r = {.tag=LInst_IStr}; _r.data.IStr.dst = dst; _r.data.IStr.str_idx = str_idx; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IBinOp(long long dst, TrStr op, long long a, long long b) { LInst _r = {.tag=LInst_IBinOp}; _r.data.IBinOp.dst = dst; _r.data.IBinOp.op = _tr_str_retain(op); _r.data.IBinOp.a = a; _r.data.IBinOp.b = b; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ILoadVar(long long dst, TrStr name) { LInst _r = {.tag=LInst_ILoadVar}; _r.data.ILoadVar.dst = dst; _r.data.ILoadVar.name = _tr_str_retain(name); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IStoreVar(TrStr name, long long src) { LInst _r = {.tag=LInst_IStoreVar}; _r.data.IStoreVar.name = _tr_str_retain(name); _r.data.IStoreVar.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ILoadGlobal(long long dst, long long gidx) { LInst _r = {.tag=LInst_ILoadGlobal}; _r.data.ILoadGlobal.dst = dst; _r.data.ILoadGlobal.gidx = gidx; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IStoreGlobal(long long gidx, long long src) { LInst _r = {.tag=LInst_IStoreGlobal}; _r.data.IStoreGlobal.gidx = gidx; _r.data.IStoreGlobal.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ICall(long long dst, TrStr callee, List_i64* args) { LInst _r = {.tag=LInst_ICall}; _r.data.ICall.dst = dst; _r.data.ICall.callee = _tr_str_retain(callee); _r.data.ICall.args = (List_i64*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFBinOp(long long dst, TrStr op, long long a, long long b) { LInst _r = {.tag=LInst_IFBinOp}; _r.data.IFBinOp.dst = dst; _r.data.IFBinOp.op = _tr_str_retain(op); _r.data.IFBinOp.a = a; _r.data.IFBinOp.b = b; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IIToF(long long dst, long long src) { LInst _r = {.tag=LInst_IIToF}; _r.data.IIToF.dst = dst; _r.data.IIToF.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFToI(long long dst, long long src) { LInst _r = {.tag=LInst_IFToI}; _r.data.IFToI.dst = dst; _r.data.IFToI.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFCall1(long long dst, TrStr callee, long long arg) { LInst _r = {.tag=LInst_IFCall1}; _r.data.IFCall1.dst = dst; _r.data.IFCall1.callee = _tr_str_retain(callee); _r.data.IFCall1.arg = arg; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFCallF(long long dst, TrStr callee, long long arg) { LInst _r = {.tag=LInst_IFCallF}; _r.data.IFCallF.dst = dst; _r.data.IFCallF.callee = _tr_str_retain(callee); _r.data.IFCallF.arg = arg; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFCall2F(long long dst, TrStr callee, long long a, long long b) { LInst _r = {.tag=LInst_IFCall2F}; _r.data.IFCall2F.dst = dst; _r.data.IFCall2F.callee = _tr_str_retain(callee); _r.data.IFCall2F.a = a; _r.data.IFCall2F.b = b; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IBitsF(long long dst, long long src) { LInst _r = {.tag=LInst_IBitsF}; _r.data.IBitsF.dst = dst; _r.data.IBitsF.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFBits(long long dst, long long src) { LInst _r = {.tag=LInst_IFBits}; _r.data.IFBits.dst = dst; _r.data.IFBits.src = src; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IAddrVar(long long dst, TrStr name) { LInst _r = {.tag=LInst_IAddrVar}; _r.data.IAddrVar.dst = dst; _r.data.IAddrVar.name = _tr_str_retain(name); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IAddrGlobal(long long dst, long long gidx) { LInst _r = {.tag=LInst_IAddrGlobal}; _r.data.IAddrGlobal.dst = dst; _r.data.IAddrGlobal.gidx = gidx; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IFuncAddr(long long dst, TrStr fname) { LInst _r = {.tag=LInst_IFuncAddr}; _r.data.IFuncAddr.dst = dst; _r.data.IFuncAddr.fname = _tr_str_retain(fname); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ICallInd(long long dst, long long fnreg, List_i64* args) { LInst _r = {.tag=LInst_ICallInd}; _r.data.ICallInd.dst = dst; _r.data.ICallInd.fnreg = fnreg; _r.data.ICallInd.args = (List_i64*)_tr_coll_retain(args); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IAsm(TrStr code, TrStr cons) { LInst _r = {.tag=LInst_IAsm}; _r.data.IAsm.code = _tr_str_retain(code); _r.data.IAsm.cons = _tr_str_retain(cons); return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ILoad(long long dst, long long base, long long off, long long aclass) { LInst _r = {.tag=LInst_ILoad}; _r.data.ILoad.dst = dst; _r.data.ILoad.base = base; _r.data.ILoad.off = off; _r.data.ILoad.aclass = aclass; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IStore(long long base, long long off, long long src, long long aclass) { LInst _r = {.tag=LInst_IStore}; _r.data.IStore.base = base; _r.data.IStore.off = off; _r.data.IStore.src = src; _r.data.IStore.aclass = aclass; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_ILoadB(long long dst, long long base, long long off) { LInst _r = {.tag=LInst_ILoadB}; _r.data.ILoadB.dst = dst; _r.data.ILoadB.base = base; _r.data.ILoadB.off = off; return _r; }
static inline __attribute__((always_inline)) LInst LInst_ctor_IStoreB(long long base, long long off, long long src) { LInst _r = {.tag=LInst_IStoreB}; _r.data.IStoreB.base = base; _r.data.IStoreB.off = off; _r.data.IStoreB.src = src; return _r; }

static inline void LInst_drop(LInst* _e) { switch (_e->tag) { case LInst_IBinOp: _tr_str_release(_e->data.IBinOp.op); break; case LInst_ILoadVar: _tr_str_release(_e->data.ILoadVar.name); break; case LInst_IStoreVar: _tr_str_release(_e->data.IStoreVar.name); break; case LInst_ICall: _tr_str_release(_e->data.ICall.callee); _tr_drop_val((void*)(_e->data.ICall.args), ({ static const _TrDropDesc _tdd_t194 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t194; })); break; case LInst_IFBinOp: _tr_str_release(_e->data.IFBinOp.op); break; case LInst_IFCall1: _tr_str_release(_e->data.IFCall1.callee); break; case LInst_IFCallF: _tr_str_release(_e->data.IFCallF.callee); break; case LInst_IFCall2F: _tr_str_release(_e->data.IFCall2F.callee); break; case LInst_IAddrVar: _tr_str_release(_e->data.IAddrVar.name); break; case LInst_IFuncAddr: _tr_str_release(_e->data.IFuncAddr.fname); break; case LInst_ICallInd: _tr_drop_val((void*)(_e->data.ICallInd.args), ({ static const _TrDropDesc _tdd_t196 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t196; })); break; case LInst_IAsm: _tr_str_release(_e->data.IAsm.code); _tr_str_release(_e->data.IAsm.cons); break; default: break; } }
static inline void LInst_retain(LInst* _e) { switch (_e->tag) { case LInst_IBinOp: _tr_str_retain(_e->data.IBinOp.op); break; case LInst_ILoadVar: _tr_str_retain(_e->data.ILoadVar.name); break; case LInst_IStoreVar: _tr_str_retain(_e->data.IStoreVar.name); break; case LInst_ICall: _tr_str_retain(_e->data.ICall.callee); _tr_coll_retain(_e->data.ICall.args); break; case LInst_IFBinOp: _tr_str_retain(_e->data.IFBinOp.op); break; case LInst_IFCall1: _tr_str_retain(_e->data.IFCall1.callee); break; case LInst_IFCallF: _tr_str_retain(_e->data.IFCallF.callee); break; case LInst_IFCall2F: _tr_str_retain(_e->data.IFCall2F.callee); break; case LInst_IAddrVar: _tr_str_retain(_e->data.IAddrVar.name); break; case LInst_IFuncAddr: _tr_str_retain(_e->data.IFuncAddr.fname); break; case LInst_ICallInd: _tr_coll_retain(_e->data.ICallInd.args); break; case LInst_IAsm: _tr_str_retain(_e->data.IAsm.code); _tr_str_retain(_e->data.IAsm.cons); break; default: break; } }

typedef enum {
    LTerm_TRetInt,
    LTerm_TRetVal,
    LTerm_TRetVoid,
    LTerm_TBr,
    LTerm_TCondBr,
    LTerm_TUnset
} LTerm_tag;

typedef struct LTerm {
    LTerm_tag tag;
    union {
        struct {
            long long v;
        } TRetInt;
        struct {
            long long v;
        } TRetVal;
        struct {
            long long target;
        } TBr;
        struct {
            long long cond;
            long long then_b;
            long long else_b;
        } TCondBr;
    } data;
} LTerm;

static inline __attribute__((always_inline)) LTerm LTerm_ctor_TRetInt(long long v) { LTerm _r = {.tag=LTerm_TRetInt}; _r.data.TRetInt.v = v; return _r; }
static inline __attribute__((always_inline)) LTerm LTerm_ctor_TRetVal(long long v) { LTerm _r = {.tag=LTerm_TRetVal}; _r.data.TRetVal.v = v; return _r; }
#define LTerm_make_TRetVoid() ((LTerm){.tag=LTerm_TRetVoid})
static inline __attribute__((always_inline)) LTerm LTerm_ctor_TBr(long long target) { LTerm _r = {.tag=LTerm_TBr}; _r.data.TBr.target = target; return _r; }
static inline __attribute__((always_inline)) LTerm LTerm_ctor_TCondBr(long long cond, long long then_b, long long else_b) { LTerm _r = {.tag=LTerm_TCondBr}; _r.data.TCondBr.cond = cond; _r.data.TCondBr.then_b = then_b; _r.data.TCondBr.else_b = else_b; return _r; }
#define LTerm_make_TUnset() ((LTerm){.tag=LTerm_TUnset})

typedef enum {
    MacroVal_MStr,
    MacroVal_MInt,
    MacroVal_MBool,
    MacroVal_MList,
    MacroVal_MRec,
    MacroVal_MNil
} MacroVal_tag;

typedef struct MacroVal {
    MacroVal_tag tag;
    union {
        struct {
            TrStr s;
        } MStr;
        struct {
            long long n;
        } MInt;
        struct {
            bool b;
        } MBool;
        struct {
            List_ptr* items;
        } MList;
        struct {
            List_TrStr* keys;
            List_ptr* vals;
        } MRec;
    } data;
} MacroVal;

static inline __attribute__((always_inline)) MacroVal MacroVal_ctor_MStr(TrStr s) { MacroVal _r = {.tag=MacroVal_MStr}; _r.data.MStr.s = _tr_str_retain(s); return _r; }
static inline __attribute__((always_inline)) MacroVal MacroVal_ctor_MInt(long long n) { MacroVal _r = {.tag=MacroVal_MInt}; _r.data.MInt.n = n; return _r; }
static inline __attribute__((always_inline)) MacroVal MacroVal_ctor_MBool(bool b) { MacroVal _r = {.tag=MacroVal_MBool}; _r.data.MBool.b = b; return _r; }
static inline __attribute__((always_inline)) MacroVal MacroVal_ctor_MList(List_ptr* items) { MacroVal _r = {.tag=MacroVal_MList}; _r.data.MList.items = (List_ptr*)_tr_coll_retain(items); return _r; }
static inline __attribute__((always_inline)) MacroVal MacroVal_ctor_MRec(List_TrStr* keys, List_ptr* vals) { MacroVal _r = {.tag=MacroVal_MRec}; _r.data.MRec.keys = (List_TrStr*)_tr_coll_retain(keys); _r.data.MRec.vals = (List_ptr*)_tr_coll_retain(vals); return _r; }
#define MacroVal_make_MNil() ((MacroVal){.tag=MacroVal_MNil})

static inline void MacroVal_drop(MacroVal* _e) { switch (_e->tag) { case MacroVal_MStr: _tr_str_release(_e->data.MStr.s); break; case MacroVal_MList: _tr_drop_val((void*)(_e->data.MList.items), ({ static const _TrDropDesc _tdd_t200 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t200; })); break; case MacroVal_MRec: _tr_drop_val((void*)(_e->data.MRec.keys), ({ static const _TrDropDesc _tdd_t202 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t202; })); _tr_drop_val((void*)(_e->data.MRec.vals), ({ static const _TrDropDesc _tdd_t204 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t204; })); break; default: break; } }
static inline void MacroVal_retain(MacroVal* _e) { switch (_e->tag) { case MacroVal_MStr: _tr_str_retain(_e->data.MStr.s); break; case MacroVal_MList: _tr_coll_retain(_e->data.MList.items); break; case MacroVal_MRec: _tr_coll_retain(_e->data.MRec.keys); _tr_coll_retain(_e->data.MRec.vals); break; default: break; } }

#ifndef StringObj_STRUCT_DEFINED
#define StringObj_STRUCT_DEFINED
typedef struct StringObj {
    size_t __rc;
    char* data;
    long long len;
    long long capacity;
} StringObj;
static void _trdrop_StringObj(void* vp) {
    StringObj* self = (StringObj*)vp; (void)self;
}
static void _trrel_StringObj(void* vp) { _tr_obj_release(vp, _trdrop_StringObj); }
static const TrTypeInfo _trti_StringObj = { "StringObj", _tr_obj_retain, _trrel_StringObj, _trdrop_StringObj, NULL, TR_TI_NONE, (uint32_t)sizeof(StringObj) };
#endif

#ifndef StringBuilder_STRUCT_DEFINED
#define StringBuilder_STRUCT_DEFINED
typedef struct StringBuilder {
    size_t __rc;
    StringObj* buf;
} StringBuilder;
#endif

#ifndef Lexer_STRUCT_DEFINED
#define Lexer_STRUCT_DEFINED
typedef struct Lexer {
    size_t __rc;
    char* src;
    long long len;
    long long pos;
    long long line;
    long long line_start;
    long long tok_col;
    List_i64* indent_stack;
    long long pending_dedents;
    List_i64* token_lines;
    List_i64* token_cols;
    bool record_comments;
    List_i64* comment_lines;
    List_TrStr* comment_texts;
    List_bool* comment_trailing;
} Lexer;
static void _trdrop_Lexer(void* vp) {
    Lexer* self = (Lexer*)vp; (void)self;
    _tr_drop_val((void*)(self->indent_stack), ({ static const _TrDropDesc _tdd_t208 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t208; }));
    _tr_drop_val((void*)(self->token_lines), ({ static const _TrDropDesc _tdd_t209 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t209; }));
    _tr_drop_val((void*)(self->token_cols), ({ static const _TrDropDesc _tdd_t210 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t210; }));
    _tr_drop_val((void*)(self->comment_lines), ({ static const _TrDropDesc _tdd_t211 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t211; }));
    _tr_drop_val((void*)(self->comment_texts), ({ static const _TrDropDesc _tdd_t212 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t212; }));
    _tr_drop_val((void*)(self->comment_trailing), ({ static const _TrDropDesc _tdd_t213 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t213; }));
}
static void _trrel_Lexer(void* vp) { _tr_obj_release(vp, _trdrop_Lexer); }
static const TrTypeInfo _trti_Lexer = { "Lexer", _tr_obj_retain, _trrel_Lexer, _trdrop_Lexer, NULL, TR_TI_NONE, (uint32_t)sizeof(Lexer) };
#endif

#ifndef AstType_STRUCT_DEFINED
#define AstType_STRUCT_DEFINED
typedef struct AstType {
    size_t __rc;
    TrStr name;
    List_ptr* args;
    TrStr from_param;
    List_TrStr* from_regions;
    long long from_index;
    bool is_borrow;
    bool is_mut_borrow;
    bool is_unique;
    long long array_size;
    bool is_throws;
} AstType;
static void _trdrop_AstType(void* vp) {
    AstType* self = (AstType*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->from_param);
}
static void _trrel_AstType(void* vp) { _tr_obj_release(vp, _trdrop_AstType); }
static const TrTypeInfo _trti_AstType = { "AstType", _tr_obj_retain, _trrel_AstType, _trdrop_AstType, NULL, TR_TI_NONE, (uint32_t)sizeof(AstType) };
#endif

#ifndef GenericConstraint_STRUCT_DEFINED
#define GenericConstraint_STRUCT_DEFINED
typedef struct GenericConstraint {
    size_t __rc;
    TrStr target;
    List_ptr* bounds;
} GenericConstraint;
static void _trdrop_GenericConstraint(void* vp) {
    GenericConstraint* self = (GenericConstraint*)vp; (void)self;
    _tr_str_release(self->target);
    _tr_drop_val((void*)(self->bounds), ({ static const _TrDropDesc _tdd_t214 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t214; }));
}
static void _trrel_GenericConstraint(void* vp) { _tr_obj_release(vp, _trdrop_GenericConstraint); }
static const TrTypeInfo _trti_GenericConstraint = { "GenericConstraint", _tr_obj_retain, _trrel_GenericConstraint, _trdrop_GenericConstraint, NULL, TR_TI_NONE, (uint32_t)sizeof(GenericConstraint) };
#endif

#ifndef Decorator_STRUCT_DEFINED
#define Decorator_STRUCT_DEFINED
typedef struct Decorator {
    size_t __rc;
    TrStr name;
    List_ptr* args;
} Decorator;
static void _trdrop_Decorator(void* vp) {
    Decorator* self = (Decorator*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->args), ({ static const _TrDropDesc _tdd_t215 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t215; }));
}
static void _trrel_Decorator(void* vp) { _tr_obj_release(vp, _trdrop_Decorator); }
static const TrTypeInfo _trti_Decorator = { "Decorator", _tr_obj_retain, _trrel_Decorator, _trdrop_Decorator, NULL, TR_TI_NONE, (uint32_t)sizeof(Decorator) };
#endif

#ifndef Comprehension_STRUCT_DEFINED
#define Comprehension_STRUCT_DEFINED
typedef struct Comprehension {
    size_t __rc;
    TrStr target;
    Expr* iter;
    List_ptr* ifs;
    bool is_async;
} Comprehension;
static void _trdrop_Comprehension(void* vp) {
    Comprehension* self = (Comprehension*)vp; (void)self;
    _tr_str_release(self->target);
}
static void _trrel_Comprehension(void* vp) { _tr_obj_release(vp, _trdrop_Comprehension); }
static const TrTypeInfo _trti_Comprehension = { "Comprehension", _tr_obj_retain, _trrel_Comprehension, _trdrop_Comprehension, NULL, TR_TI_NONE, (uint32_t)sizeof(Comprehension) };
#endif

#ifndef CatchClause_STRUCT_DEFINED
#define CatchClause_STRUCT_DEFINED
typedef struct CatchClause {
    size_t __rc;
    TrStr err_name;
    AstType** err_type;
    Block** body;
} CatchClause;
static void _trdrop_CatchClause(void* vp) {
    CatchClause* self = (CatchClause*)vp; (void)self;
    _tr_str_release(self->err_name);
}
static void _trrel_CatchClause(void* vp) { _tr_obj_release(vp, _trdrop_CatchClause); }
static const TrTypeInfo _trti_CatchClause = { "CatchClause", _tr_obj_retain, _trrel_CatchClause, _trdrop_CatchClause, NULL, TR_TI_NONE, (uint32_t)sizeof(CatchClause) };
#endif

#ifndef MatchArm_STRUCT_DEFINED
#define MatchArm_STRUCT_DEFINED
typedef struct MatchArm {
    size_t __rc;
    Pattern pat;
    Expr* guard;
    Block** body;
} MatchArm;
static void _trdrop_MatchArm(void* vp) {
    MatchArm* self = (MatchArm*)vp; (void)self;
    Pattern_drop(&self->pat);
}
static void _trrel_MatchArm(void* vp) { _tr_obj_release(vp, _trdrop_MatchArm); }
static const TrTypeInfo _trti_MatchArm = { "MatchArm", _tr_obj_retain, _trrel_MatchArm, _trdrop_MatchArm, NULL, TR_TI_NONE, (uint32_t)sizeof(MatchArm) };
#endif

#ifndef FStringPart_STRUCT_DEFINED
#define FStringPart_STRUCT_DEFINED
typedef struct FStringPart {
    size_t __rc;
    bool is_expr;
    TrStr text;
    long long text_len;
    Expr* expr;
    TrStr fmt_spec;
    List_ptr* spec_args;
} FStringPart;
static void _trdrop_FStringPart(void* vp) {
    FStringPart* self = (FStringPart*)vp; (void)self;
    _tr_str_release(self->text);
    _tr_str_release(self->fmt_spec);
    _tr_drop_val((void*)(self->spec_args), ({ static const _TrDropDesc _tdd_t216 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t216; }));
}
static void _trrel_FStringPart(void* vp) { _tr_obj_release(vp, _trdrop_FStringPart); }
static const TrTypeInfo _trti_FStringPart = { "FStringPart", _tr_obj_retain, _trrel_FStringPart, _trdrop_FStringPart, NULL, TR_TI_NONE, (uint32_t)sizeof(FStringPart) };
#endif

#ifndef ChanSelectArm_STRUCT_DEFINED
#define ChanSelectArm_STRUCT_DEFINED
typedef struct ChanSelectArm {
    size_t __rc;
    long long kind;
    Expr* chan_expr;
    Expr* val_expr;
    TrStr var_name;
    Expr* timeout_ms;
    Block* body;
} ChanSelectArm;
static void _trdrop_ChanSelectArm(void* vp) {
    ChanSelectArm* self = (ChanSelectArm*)vp; (void)self;
    _tr_str_release(self->var_name);
}
static void _trrel_ChanSelectArm(void* vp) { _tr_obj_release(vp, _trdrop_ChanSelectArm); }
static const TrTypeInfo _trti_ChanSelectArm = { "ChanSelectArm", _tr_obj_retain, _trrel_ChanSelectArm, _trdrop_ChanSelectArm, NULL, TR_TI_NONE, (uint32_t)sizeof(ChanSelectArm) };
#endif

#ifndef Block_STRUCT_DEFINED
#define Block_STRUCT_DEFINED
typedef struct Block {
    size_t __rc;
    List_ptr* stmts;
} Block;
static void _trdrop_Block(void* vp) {
    Block* self = (Block*)vp; (void)self;
}
static void _trrel_Block(void* vp) { _tr_obj_release(vp, _trdrop_Block); }
static const TrTypeInfo _trti_Block = { "Block", _tr_obj_retain, _trrel_Block, _trdrop_Block, NULL, TR_TI_NONE, (uint32_t)sizeof(Block) };
#endif

#ifndef ElifClause_STRUCT_DEFINED
#define ElifClause_STRUCT_DEFINED
typedef struct ElifClause {
    size_t __rc;
    Expr* cond;
    Block** body;
} ElifClause;
static void _trdrop_ElifClause(void* vp) {
    ElifClause* self = (ElifClause*)vp; (void)self;
}
static void _trrel_ElifClause(void* vp) { _tr_obj_release(vp, _trdrop_ElifClause); }
static const TrTypeInfo _trti_ElifClause = { "ElifClause", _tr_obj_retain, _trrel_ElifClause, _trdrop_ElifClause, NULL, TR_TI_NONE, (uint32_t)sizeof(ElifClause) };
#endif

#ifndef Param_STRUCT_DEFINED
#define Param_STRUCT_DEFINED
typedef struct Param {
    size_t __rc;
    TrStr name;
    AstType** ty;
    bool is_ref;
    bool is_mut_ref;
    bool is_variadic;
} Param;
static void _trdrop_Param(void* vp) {
    Param* self = (Param*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_Param(void* vp) { _tr_obj_release(vp, _trdrop_Param); }
static const TrTypeInfo _trti_Param = { "Param", _tr_obj_retain, _trrel_Param, _trdrop_Param, NULL, TR_TI_NONE, (uint32_t)sizeof(Param) };
#endif

#ifndef FunctionDef_STRUCT_DEFINED
#define FunctionDef_STRUCT_DEFINED
typedef struct FunctionDef {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_ptr* params;
    AstType** ret_ty;
    AstType** throws_ty;
    List_ptr* decorators;
    List_ptr* constraints;
    bool is_variadic;
    bool is_async;
    bool is_extern;
    bool is_public;
    bool is_export;
    bool is_macro;
    bool is_lib;
    bool is_unsafe;
    Block* body;
    long long line;
    List_TrStr* outlives_a;
    List_TrStr* outlives_b;
} FunctionDef;
static void _trdrop_FunctionDef(void* vp) {
    FunctionDef* self = (FunctionDef*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_FunctionDef(void* vp) { _tr_obj_release(vp, _trdrop_FunctionDef); }
static const TrTypeInfo _trti_FunctionDef = { "FunctionDef", _tr_obj_retain, _trrel_FunctionDef, _trdrop_FunctionDef, NULL, TR_TI_NONE, (uint32_t)sizeof(FunctionDef) };
#endif

#ifndef FieldDef_STRUCT_DEFINED
#define FieldDef_STRUCT_DEFINED
typedef struct FieldDef {
    size_t __rc;
    TrStr name;
    AstType** ty;
    Expr* default_val;
    bool is_public;
} FieldDef;
static void _trdrop_FieldDef(void* vp) {
    FieldDef* self = (FieldDef*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_FieldDef(void* vp) { _tr_obj_release(vp, _trdrop_FieldDef); }
static const TrTypeInfo _trti_FieldDef = { "FieldDef", _tr_obj_retain, _trrel_FieldDef, _trdrop_FieldDef, NULL, TR_TI_NONE, (uint32_t)sizeof(FieldDef) };
#endif

#ifndef ClassDef_STRUCT_DEFINED
#define ClassDef_STRUCT_DEFINED
typedef struct ClassDef {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_TrStr* base_classes;
    List_TrStr* iface_names;
    List_ptr* iface_targs;
    List_ptr* fields;
    List_ptr* methods;
    List_ptr* decorators;
    List_ptr* constraints;
    bool is_public;
    bool is_class;
    long long line;
    TrStr docstring;
    List_TrStr* region_params;
} ClassDef;
static void _trdrop_ClassDef(void* vp) {
    ClassDef* self = (ClassDef*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t217 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t217; }));
    _tr_drop_val((void*)(self->base_classes), ({ static const _TrDropDesc _tdd_t218 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t218; }));
    _tr_drop_val((void*)(self->iface_names), ({ static const _TrDropDesc _tdd_t219 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t219; }));
    _tr_drop_val((void*)(self->iface_targs), ({ static const _TrDropDesc _tdd_t220 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t220; }));
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t221 = {_TR_DK_OBJ, 0, _trdrop_FieldDef}; static const _TrDropDesc _tdd_t222 = {_TR_DK_LIST_PTR, &_tdd_t221, 0}; &_tdd_t222; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t223 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t223; }));
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t224 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t225 = {_TR_DK_LIST_PTR, &_tdd_t224, 0}; &_tdd_t225; }));
    _tr_drop_val((void*)(self->constraints), ({ static const _TrDropDesc _tdd_t226 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t227 = {_TR_DK_LIST_PTR, &_tdd_t226, 0}; &_tdd_t227; }));
    _tr_str_release(self->docstring);
    _tr_drop_val((void*)(self->region_params), ({ static const _TrDropDesc _tdd_t228 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t228; }));
}
static void _trrel_ClassDef(void* vp) { _tr_obj_release(vp, _trdrop_ClassDef); }
static const TrTypeInfo _trti_ClassDef = { "ClassDef", _tr_obj_retain, _trrel_ClassDef, _trdrop_ClassDef, NULL, TR_TI_NONE, (uint32_t)sizeof(ClassDef) };
#endif

#ifndef VariantDef_STRUCT_DEFINED
#define VariantDef_STRUCT_DEFINED
typedef struct VariantDef {
    size_t __rc;
    TrStr name;
    List_ptr* fields;
} VariantDef;
static void _trdrop_VariantDef(void* vp) {
    VariantDef* self = (VariantDef*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t229 = {_TR_DK_OBJ, 0, _trdrop_Param}; static const _TrDropDesc _tdd_t230 = {_TR_DK_LIST_PTR, &_tdd_t229, 0}; &_tdd_t230; }));
}
static void _trrel_VariantDef(void* vp) { _tr_obj_release(vp, _trdrop_VariantDef); }
static const TrTypeInfo _trti_VariantDef = { "VariantDef", _tr_obj_retain, _trrel_VariantDef, _trdrop_VariantDef, NULL, TR_TI_NONE, (uint32_t)sizeof(VariantDef) };
#endif

#ifndef EnumDef_STRUCT_DEFINED
#define EnumDef_STRUCT_DEFINED
typedef struct EnumDef {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_TrStr* iface_names;
    List_ptr* variants;
    List_ptr* methods;
    List_ptr* decorators;
    bool is_public;
    long long line;
    List_TrStr* region_params;
} EnumDef;
static void _trdrop_EnumDef(void* vp) {
    EnumDef* self = (EnumDef*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t231 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t231; }));
    _tr_drop_val((void*)(self->iface_names), ({ static const _TrDropDesc _tdd_t232 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t232; }));
    _tr_drop_val((void*)(self->variants), ({ static const _TrDropDesc _tdd_t233 = {_TR_DK_OBJ, 0, _trdrop_VariantDef}; static const _TrDropDesc _tdd_t234 = {_TR_DK_LIST_PTR, &_tdd_t233, 0}; &_tdd_t234; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t235 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t235; }));
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t236 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t237 = {_TR_DK_LIST_PTR, &_tdd_t236, 0}; &_tdd_t237; }));
    _tr_drop_val((void*)(self->region_params), ({ static const _TrDropDesc _tdd_t238 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t238; }));
}
static void _trrel_EnumDef(void* vp) { _tr_obj_release(vp, _trdrop_EnumDef); }
static const TrTypeInfo _trti_EnumDef = { "EnumDef", _tr_obj_retain, _trrel_EnumDef, _trdrop_EnumDef, NULL, TR_TI_NONE, (uint32_t)sizeof(EnumDef) };
#endif

#ifndef InterfaceDef_STRUCT_DEFINED
#define InterfaceDef_STRUCT_DEFINED
typedef struct InterfaceDef {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_ptr* methods;
    bool is_public;
    long long line;
    List_ptr* decorators;
    List_TrStr* region_params;
} InterfaceDef;
static void _trdrop_InterfaceDef(void* vp) {
    InterfaceDef* self = (InterfaceDef*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t239 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t239; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t240 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t240; }));
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t241 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t242 = {_TR_DK_LIST_PTR, &_tdd_t241, 0}; &_tdd_t242; }));
    _tr_drop_val((void*)(self->region_params), ({ static const _TrDropDesc _tdd_t243 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t243; }));
}
static void _trrel_InterfaceDef(void* vp) { _tr_obj_release(vp, _trdrop_InterfaceDef); }
static const TrTypeInfo _trti_InterfaceDef = { "InterfaceDef", _tr_obj_retain, _trrel_InterfaceDef, _trdrop_InterfaceDef, NULL, TR_TI_NONE, (uint32_t)sizeof(InterfaceDef) };
#endif

#ifndef ImportItem_STRUCT_DEFINED
#define ImportItem_STRUCT_DEFINED
typedef struct ImportItem {
    size_t __rc;
    TrStr name;
    TrStr alias;
} ImportItem;
static void _trdrop_ImportItem(void* vp) {
    ImportItem* self = (ImportItem*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->alias);
}
static void _trrel_ImportItem(void* vp) { _tr_obj_release(vp, _trdrop_ImportItem); }
static const TrTypeInfo _trti_ImportItem = { "ImportItem", _tr_obj_retain, _trrel_ImportItem, _trdrop_ImportItem, NULL, TR_TI_NONE, (uint32_t)sizeof(ImportItem) };
#endif

#ifndef Program_STRUCT_DEFINED
#define Program_STRUCT_DEFINED
typedef struct Program {
    size_t __rc;
    List_ptr* decls;
} Program;
static void _trdrop_Program(void* vp) {
    Program* self = (Program*)vp; (void)self;
    _tr_drop_val((void*)(self->decls), ({ static const _TrDropDesc _tdd_t244 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t244; }));
}
static void _trrel_Program(void* vp) { _tr_obj_release(vp, _trdrop_Program); }
static const TrTypeInfo _trti_Program = { "Program", _tr_obj_retain, _trrel_Program, _trdrop_Program, NULL, TR_TI_NONE, (uint32_t)sizeof(Program) };
#endif

#ifndef Parser_STRUCT_DEFINED
#define Parser_STRUCT_DEFINED
typedef struct Parser {
    size_t __rc;
    List_Token* tokens;
    long long pos;
    List_i64* lines;
    List_i64* cols;
    TrStr src_text;
    long long error_count;
    long long aug_ctr;
    TrStr current_file;
    List_i64* decl_lines;
    TrMap* import_aliases;
    bool user_box;
    bool pending_unsafe;
    List_TrStr* pub_globals;
} Parser;
static void _trdrop_Parser(void* vp) {
    Parser* self = (Parser*)vp; (void)self;
    _tr_drop_val((void*)(self->lines), ({ static const _TrDropDesc _tdd_t245 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t245; }));
    _tr_drop_val((void*)(self->cols), ({ static const _TrDropDesc _tdd_t246 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t246; }));
    _tr_str_release(self->src_text);
    _tr_str_release(self->current_file);
    _tr_drop_val((void*)(self->decl_lines), ({ static const _TrDropDesc _tdd_t247 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t247; }));
    _tr_drop_val((void*)(self->import_aliases), ({ static const _TrDropDesc _tdd_t248 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t249 = {_TR_DK_DICT, &_tdd_t248, 0}; &_tdd_t249; }));
    _tr_drop_val((void*)(self->pub_globals), ({ static const _TrDropDesc _tdd_t250 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t250; }));
}
static void _trrel_Parser(void* vp) { _tr_obj_release(vp, _trdrop_Parser); }
static const TrTypeInfo _trti_Parser = { "Parser", _tr_obj_retain, _trrel_Parser, _trdrop_Parser, NULL, TR_TI_NONE, (uint32_t)sizeof(Parser) };
#endif

#ifndef ModuleResolver_STRUCT_DEFINED
#define ModuleResolver_STRUCT_DEFINED
typedef struct ModuleResolver {
    size_t __rc;
    TrMap* visited;
    List_ptr* all_decls;
    List_TrStr* search_paths;
    List_TrStr* mod_dot_paths;
    List_TrStr* mod_file_paths;
    List_TrStr* all_decl_modules;
    TrStr current_mod;
    long long parse_errors;
    TrMap* fn_owner;
    List_TrStr* import_errors;
    List_TrStr* pending_syms;
    bool last_found;
    List_TrStr* allow_trusted;
    bool audit_root;
    List_bool* allow_used;
    List_TrStr* trust_notes;
    List_TrStr* trust_warnings;
    TrMap* root_cache;
    List_TrStr* pub_globals;
    List_TrStr* loaded_paths;
    List_TrStr* loaded_mods;
    List_bool* loaded_trusted;
} ModuleResolver;
static void _trdrop_ModuleResolver(void* vp) {
    ModuleResolver* self = (ModuleResolver*)vp; (void)self;
    _tr_drop_val((void*)(self->visited), ({ static const _TrDropDesc _tdd_t251 = {_TR_DK_DICT, 0, 0}; &_tdd_t251; }));
    _tr_drop_val((void*)(self->all_decls), ({ static const _TrDropDesc _tdd_t252 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t252; }));
    _tr_drop_val((void*)(self->search_paths), ({ static const _TrDropDesc _tdd_t253 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t253; }));
    _tr_drop_val((void*)(self->mod_dot_paths), ({ static const _TrDropDesc _tdd_t254 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t254; }));
    _tr_drop_val((void*)(self->mod_file_paths), ({ static const _TrDropDesc _tdd_t255 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t255; }));
    _tr_drop_val((void*)(self->all_decl_modules), ({ static const _TrDropDesc _tdd_t256 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t256; }));
    _tr_str_release(self->current_mod);
    _tr_drop_val((void*)(self->fn_owner), ({ static const _TrDropDesc _tdd_t257 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t258 = {_TR_DK_DICT, &_tdd_t257, 0}; &_tdd_t258; }));
    _tr_drop_val((void*)(self->import_errors), ({ static const _TrDropDesc _tdd_t259 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t259; }));
    _tr_drop_val((void*)(self->pending_syms), ({ static const _TrDropDesc _tdd_t260 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t260; }));
    _tr_drop_val((void*)(self->allow_trusted), ({ static const _TrDropDesc _tdd_t261 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t261; }));
    _tr_drop_val((void*)(self->allow_used), ({ static const _TrDropDesc _tdd_t262 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t262; }));
    _tr_drop_val((void*)(self->trust_notes), ({ static const _TrDropDesc _tdd_t263 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t263; }));
    _tr_drop_val((void*)(self->trust_warnings), ({ static const _TrDropDesc _tdd_t264 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t264; }));
    _tr_drop_val((void*)(self->root_cache), ({ static const _TrDropDesc _tdd_t265 = {_TR_DK_DICT, 0, 0}; &_tdd_t265; }));
    _tr_drop_val((void*)(self->pub_globals), ({ static const _TrDropDesc _tdd_t266 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t266; }));
    _tr_drop_val((void*)(self->loaded_paths), ({ static const _TrDropDesc _tdd_t267 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t267; }));
    _tr_drop_val((void*)(self->loaded_mods), ({ static const _TrDropDesc _tdd_t268 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t268; }));
    _tr_drop_val((void*)(self->loaded_trusted), ({ static const _TrDropDesc _tdd_t269 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t269; }));
}
static void _trrel_ModuleResolver(void* vp) { _tr_obj_release(vp, _trdrop_ModuleResolver); }
static const TrTypeInfo _trti_ModuleResolver = { "ModuleResolver", _tr_obj_retain, _trrel_ModuleResolver, _trdrop_ModuleResolver, NULL, TR_TI_NONE, (uint32_t)sizeof(ModuleResolver) };
#endif

#ifndef PJob_STRUCT_DEFINED
#define PJob_STRUCT_DEFINED
typedef struct PJob {
    size_t __rc;
    _TrAtomic* next;
    _TrAtomic* total;
    TrStr blob;
    TrStr base;
    _TrAtomic* done;
} PJob;
static void _trdrop_PJob(void* vp) {
    PJob* self = (PJob*)vp; (void)self;
    _tr_atomic_release(self->next);
    _tr_atomic_release(self->total);
    _tr_str_release(self->blob);
    _tr_str_release(self->base);
    _tr_atomic_release(self->done);
}
static void _trrel_PJob(void* vp) { _tr_obj_release(vp, _trdrop_PJob); }
static const TrTypeInfo _trti_PJob = { "PJob", _tr_obj_retain, _trrel_PJob, _trdrop_PJob, NULL, TR_TI_NONE, (uint32_t)sizeof(PJob) };
#endif

#ifndef PendingShims_STRUCT_DEFINED
#define PendingShims_STRUCT_DEFINED
typedef struct PendingShims {
    size_t __rc;
    List_TrStr* cmds;
    List_TrStr* names;
    List_TrStr* logs;
    List_TrStr* sidecars;
    List_TrStr* keys;
} PendingShims;
static void _trdrop_PendingShims(void* vp) {
    PendingShims* self = (PendingShims*)vp; (void)self;
    _tr_drop_val((void*)(self->cmds), ({ static const _TrDropDesc _tdd_t270 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t270; }));
    _tr_drop_val((void*)(self->names), ({ static const _TrDropDesc _tdd_t271 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t271; }));
    _tr_drop_val((void*)(self->logs), ({ static const _TrDropDesc _tdd_t272 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t272; }));
    _tr_drop_val((void*)(self->sidecars), ({ static const _TrDropDesc _tdd_t273 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t273; }));
    _tr_drop_val((void*)(self->keys), ({ static const _TrDropDesc _tdd_t274 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t274; }));
}
static void _trrel_PendingShims(void* vp) { _tr_obj_release(vp, _trdrop_PendingShims); }
static const TrTypeInfo _trti_PendingShims = { "PendingShims", _tr_obj_retain, _trrel_PendingShims, _trdrop_PendingShims, NULL, TR_TI_NONE, (uint32_t)sizeof(PendingShims) };
#endif

#ifndef LintConfig_STRUCT_DEFINED
#define LintConfig_STRUCT_DEFINED
typedef struct LintConfig {
    size_t __rc;
    TrMap* levels;
} LintConfig;
static void _trdrop_LintConfig(void* vp) {
    LintConfig* self = (LintConfig*)vp; (void)self;
    _tr_drop_val((void*)(self->levels), ({ static const _TrDropDesc _tdd_t275 = {_TR_DK_DICT, 0, 0}; &_tdd_t275; }));
}
static void _trrel_LintConfig(void* vp) { _tr_obj_release(vp, _trdrop_LintConfig); }
static const TrTypeInfo _trti_LintConfig = { "LintConfig", _tr_obj_retain, _trrel_LintConfig, _trdrop_LintConfig, NULL, TR_TI_NONE, (uint32_t)sizeof(LintConfig) };
#endif

#ifndef Linter_STRUCT_DEFINED
#define Linter_STRUCT_DEFINED
typedef struct Linter {
    size_t __rc;
    TrStr path;
    LintConfig* cfg;
    TrMap* line_allow;
    List_TrStr* out;
    long long warn_count;
    long long deny_count;
    TrMap* globals;
    TrMap* result_fns;
    TrMap* result_methods;
    TrMap* other_methods;
    TrMap* params;
    TrMap* bound;
    TrMap* bkind;
    TrMap* reads;
    TrMap* last_read;
    TrMap* last_read_n;
    TrMap* captured;
    List_TrStr* clone_names;
    List_i64* clone_lines;
    long long cur_line;
    long long loop_depth;
    long long closure_depth;
    bool has_asm;
} Linter;
static void _trdrop_Linter(void* vp) {
    Linter* self = (Linter*)vp; (void)self;
    _tr_str_release(self->path);
    _tr_obj_release(self->cfg, _trdrop_LintConfig);
    _tr_drop_val((void*)(self->line_allow), ({ static const _TrDropDesc _tdd_t276 = {_TR_DK_DICT, 0, 0}; &_tdd_t276; }));
    _tr_drop_val((void*)(self->out), ({ static const _TrDropDesc _tdd_t277 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t277; }));
    _tr_drop_val((void*)(self->globals), ({ static const _TrDropDesc _tdd_t278 = {_TR_DK_DICT, 0, 0}; &_tdd_t278; }));
    _tr_drop_val((void*)(self->result_fns), ({ static const _TrDropDesc _tdd_t279 = {_TR_DK_DICT, 0, 0}; &_tdd_t279; }));
    _tr_drop_val((void*)(self->result_methods), ({ static const _TrDropDesc _tdd_t280 = {_TR_DK_DICT, 0, 0}; &_tdd_t280; }));
    _tr_drop_val((void*)(self->other_methods), ({ static const _TrDropDesc _tdd_t281 = {_TR_DK_DICT, 0, 0}; &_tdd_t281; }));
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t282 = {_TR_DK_DICT, 0, 0}; &_tdd_t282; }));
    _tr_drop_val((void*)(self->bound), ({ static const _TrDropDesc _tdd_t283 = {_TR_DK_DICT, 0, 0}; &_tdd_t283; }));
    _tr_drop_val((void*)(self->bkind), ({ static const _TrDropDesc _tdd_t284 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t285 = {_TR_DK_DICT, &_tdd_t284, 0}; &_tdd_t285; }));
    _tr_drop_val((void*)(self->reads), ({ static const _TrDropDesc _tdd_t286 = {_TR_DK_DICT, 0, 0}; &_tdd_t286; }));
    _tr_drop_val((void*)(self->last_read), ({ static const _TrDropDesc _tdd_t287 = {_TR_DK_DICT, 0, 0}; &_tdd_t287; }));
    _tr_drop_val((void*)(self->last_read_n), ({ static const _TrDropDesc _tdd_t288 = {_TR_DK_DICT, 0, 0}; &_tdd_t288; }));
    _tr_drop_val((void*)(self->captured), ({ static const _TrDropDesc _tdd_t289 = {_TR_DK_DICT, 0, 0}; &_tdd_t289; }));
    _tr_drop_val((void*)(self->clone_names), ({ static const _TrDropDesc _tdd_t290 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t290; }));
    _tr_drop_val((void*)(self->clone_lines), ({ static const _TrDropDesc _tdd_t291 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t291; }));
}
static void _trrel_Linter(void* vp) { _tr_obj_release(vp, _trdrop_Linter); }
static const TrTypeInfo _trti_Linter = { "Linter", _tr_obj_retain, _trrel_Linter, _trdrop_Linter, NULL, TR_TI_NONE, (uint32_t)sizeof(Linter) };
#endif

#ifndef AuditRow_STRUCT_DEFINED
#define AuditRow_STRUCT_DEFINED
typedef struct AuditRow {
    size_t __rc;
    TrStr module;
    TrStr path;
    TrStr kind;
    bool trusted;
    bool pragma;
    long long unsafe_blocks;
    long long unsafe_defs;
    long long unsafe_sendable;
    long long extern_blocks;
    long long extern_fns;
    long long pointer_sites;
    long long asm_sites;
    long long c_shims;
    long long lines;
    List_TrStr* sites;
} AuditRow;
static void _trdrop_AuditRow(void* vp) {
    AuditRow* self = (AuditRow*)vp; (void)self;
    _tr_str_release(self->module);
    _tr_str_release(self->path);
    _tr_str_release(self->kind);
    _tr_drop_val((void*)(self->sites), ({ static const _TrDropDesc _tdd_t292 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t292; }));
}
static void _trrel_AuditRow(void* vp) { _tr_obj_release(vp, _trdrop_AuditRow); }
static const TrTypeInfo _trti_AuditRow = { "AuditRow", _tr_obj_retain, _trrel_AuditRow, _trdrop_AuditRow, NULL, TR_TI_NONE, (uint32_t)sizeof(AuditRow) };
#endif

#ifndef HirComprehension_STRUCT_DEFINED
#define HirComprehension_STRUCT_DEFINED
typedef struct HirComprehension {
    size_t __rc;
    TrStr target;
    HirExpr* iter;
    List_ptr* ifs;
    bool is_async;
} HirComprehension;
static void _trdrop_HirComprehension(void* vp) {
    HirComprehension* self = (HirComprehension*)vp; (void)self;
    _tr_str_release(self->target);
}
static void _trrel_HirComprehension(void* vp) { _tr_obj_release(vp, _trdrop_HirComprehension); }
static const TrTypeInfo _trti_HirComprehension = { "HirComprehension", _tr_obj_retain, _trrel_HirComprehension, _trdrop_HirComprehension, NULL, TR_TI_NONE, (uint32_t)sizeof(HirComprehension) };
#endif

#ifndef HirCatchClause_STRUCT_DEFINED
#define HirCatchClause_STRUCT_DEFINED
typedef struct HirCatchClause {
    size_t __rc;
    TrStr err_name;
    AstType* err_type;
    HirBlock* body;
} HirCatchClause;
static void _trdrop_HirCatchClause(void* vp) {
    HirCatchClause* self = (HirCatchClause*)vp; (void)self;
    _tr_str_release(self->err_name);
    _tr_obj_release(self->body, _trdrop_HirBlock);
}
static void _trrel_HirCatchClause(void* vp) { _tr_obj_release(vp, _trdrop_HirCatchClause); }
static const TrTypeInfo _trti_HirCatchClause = { "HirCatchClause", _tr_obj_retain, _trrel_HirCatchClause, _trdrop_HirCatchClause, NULL, TR_TI_NONE, (uint32_t)sizeof(HirCatchClause) };
#endif

#ifndef HirFStringPart_STRUCT_DEFINED
#define HirFStringPart_STRUCT_DEFINED
typedef struct HirFStringPart {
    size_t __rc;
    bool is_expr;
    TrStr text;
    long long text_len;
    HirExpr* expr;
    TrStr fmt_spec;
    List_ptr* spec_args;
} HirFStringPart;
static void _trdrop_HirFStringPart(void* vp) {
    HirFStringPart* self = (HirFStringPart*)vp; (void)self;
    _tr_str_release(self->text);
    _tr_str_release(self->fmt_spec);
    _tr_drop_val((void*)(self->spec_args), ({ static const _TrDropDesc _tdd_t293 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t293; }));
}
static void _trrel_HirFStringPart(void* vp) { _tr_obj_release(vp, _trdrop_HirFStringPart); }
static const TrTypeInfo _trti_HirFStringPart = { "HirFStringPart", _tr_obj_retain, _trrel_HirFStringPart, _trdrop_HirFStringPart, NULL, TR_TI_NONE, (uint32_t)sizeof(HirFStringPart) };
#endif

#ifndef HirMatchArm_STRUCT_DEFINED
#define HirMatchArm_STRUCT_DEFINED
typedef struct HirMatchArm {
    size_t __rc;
    Pattern pat;
    HirBlock* body;
    HirExpr* guard;
} HirMatchArm;
static void _trdrop_HirMatchArm(void* vp) {
    HirMatchArm* self = (HirMatchArm*)vp; (void)self;
    Pattern_drop(&self->pat);
    _tr_obj_release(self->body, _trdrop_HirBlock);
}
static void _trrel_HirMatchArm(void* vp) { _tr_obj_release(vp, _trdrop_HirMatchArm); }
static const TrTypeInfo _trti_HirMatchArm = { "HirMatchArm", _tr_obj_retain, _trrel_HirMatchArm, _trdrop_HirMatchArm, NULL, TR_TI_NONE, (uint32_t)sizeof(HirMatchArm) };
#endif

#ifndef HirChanSelectArm_STRUCT_DEFINED
#define HirChanSelectArm_STRUCT_DEFINED
typedef struct HirChanSelectArm {
    size_t __rc;
    long long kind;
    HirExpr* chan_expr;
    HirExpr* val_expr;
    TrStr var_name;
    HirExpr* timeout_ms;
    HirBlock* body;
} HirChanSelectArm;
static void _trdrop_HirChanSelectArm(void* vp) {
    HirChanSelectArm* self = (HirChanSelectArm*)vp; (void)self;
    _tr_str_release(self->var_name);
    _tr_obj_release(self->body, _trdrop_HirBlock);
}
static void _trrel_HirChanSelectArm(void* vp) { _tr_obj_release(vp, _trdrop_HirChanSelectArm); }
static const TrTypeInfo _trti_HirChanSelectArm = { "HirChanSelectArm", _tr_obj_retain, _trrel_HirChanSelectArm, _trdrop_HirChanSelectArm, NULL, TR_TI_NONE, (uint32_t)sizeof(HirChanSelectArm) };
#endif

#ifndef HirBlock_STRUCT_DEFINED
#define HirBlock_STRUCT_DEFINED
typedef struct HirBlock {
    size_t __rc;
    List_ptr* stmts;
} HirBlock;
static void _trdrop_HirBlock(void* vp) {
    HirBlock* self = (HirBlock*)vp; (void)self;
    _tr_drop_val((void*)(self->stmts), ({ static const _TrDropDesc _tdd_t294 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t294; }));
}
static void _trrel_HirBlock(void* vp) { _tr_obj_release(vp, _trdrop_HirBlock); }
static const TrTypeInfo _trti_HirBlock = { "HirBlock", _tr_obj_retain, _trrel_HirBlock, _trdrop_HirBlock, NULL, TR_TI_NONE, (uint32_t)sizeof(HirBlock) };
#endif

#ifndef HirParam_STRUCT_DEFINED
#define HirParam_STRUCT_DEFINED
typedef struct HirParam {
    size_t __rc;
    TrStr name;
    AstType* ty;
    bool by_val;
} HirParam;
static void _trdrop_HirParam(void* vp) {
    HirParam* self = (HirParam*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_HirParam(void* vp) { _tr_obj_release(vp, _trdrop_HirParam); }
static const TrTypeInfo _trti_HirParam = { "HirParam", _tr_obj_retain, _trrel_HirParam, _trdrop_HirParam, NULL, TR_TI_NONE, (uint32_t)sizeof(HirParam) };
#endif

#ifndef HirFunction_STRUCT_DEFINED
#define HirFunction_STRUCT_DEFINED
typedef struct HirFunction {
    size_t __rc;
    TrStr name;
    TrStr class_name;
    List_TrStr* generics;
    List_ptr* constraints;
    List_ptr* params;
    AstType* ret_ty;
    AstType* throws_ty;
    HirBlock* body;
    List_ptr* decorators;
    bool is_async;
    bool is_extern;
    bool is_public;
    bool is_export;
    bool is_static;
    bool is_variadic;
    bool is_decorator;
    bool is_lib;
    bool is_unsafe;
    List_TrStr* borrow_borrowers;
    List_TrStr* borrow_sources;
    List_TrStr* proven_borrows;
    bool returns_owned;
    bool returns_plus1;
    bool returns_fresh_coll;
    bool returns_opt_owned;
    bool returns_fresh_tuple;
    bool returns_fresh_clo;
} HirFunction;
static void _trdrop_HirFunction(void* vp) {
    HirFunction* self = (HirFunction*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->class_name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t295 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t295; }));
    _tr_drop_val((void*)(self->constraints), ({ static const _TrDropDesc _tdd_t296 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t297 = {_TR_DK_LIST_PTR, &_tdd_t296, 0}; &_tdd_t297; }));
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t298 = {_TR_DK_OBJ, 0, _trdrop_HirParam}; static const _TrDropDesc _tdd_t299 = {_TR_DK_LIST_PTR, &_tdd_t298, 0}; &_tdd_t299; }));
    _tr_obj_release(self->body, _trdrop_HirBlock);
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t300 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t301 = {_TR_DK_LIST_PTR, &_tdd_t300, 0}; &_tdd_t301; }));
    _tr_drop_val((void*)(self->borrow_borrowers), ({ static const _TrDropDesc _tdd_t302 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t302; }));
    _tr_drop_val((void*)(self->borrow_sources), ({ static const _TrDropDesc _tdd_t303 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t303; }));
    _tr_drop_val((void*)(self->proven_borrows), ({ static const _TrDropDesc _tdd_t304 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t304; }));
}
static void _trrel_HirFunction(void* vp) { _tr_obj_release(vp, _trdrop_HirFunction); }
static const TrTypeInfo _trti_HirFunction = { "HirFunction", _tr_obj_retain, _trrel_HirFunction, _trdrop_HirFunction, NULL, TR_TI_NONE, (uint32_t)sizeof(HirFunction) };
#endif

#ifndef HirField_STRUCT_DEFINED
#define HirField_STRUCT_DEFINED
typedef struct HirField {
    size_t __rc;
    TrStr name;
    AstType* ty;
    bool is_public;
} HirField;
static void _trdrop_HirField(void* vp) {
    HirField* self = (HirField*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_HirField(void* vp) { _tr_obj_release(vp, _trdrop_HirField); }
static const TrTypeInfo _trti_HirField = { "HirField", _tr_obj_retain, _trrel_HirField, _trdrop_HirField, NULL, TR_TI_NONE, (uint32_t)sizeof(HirField) };
#endif

#ifndef HirClass_STRUCT_DEFINED
#define HirClass_STRUCT_DEFINED
typedef struct HirClass {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_TrStr* base_classes;
    List_TrStr* iface_names;
    List_ptr* iface_targs;
    List_ptr* fields;
    List_ptr* methods;
    List_ptr* decorators;
    bool is_public;
    bool is_class;
} HirClass;
static void _trdrop_HirClass(void* vp) {
    HirClass* self = (HirClass*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t305 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t305; }));
    _tr_drop_val((void*)(self->base_classes), ({ static const _TrDropDesc _tdd_t306 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t306; }));
    _tr_drop_val((void*)(self->iface_names), ({ static const _TrDropDesc _tdd_t307 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t307; }));
    _tr_drop_val((void*)(self->iface_targs), ({ static const _TrDropDesc _tdd_t308 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t308; }));
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t309 = {_TR_DK_OBJ, 0, _trdrop_HirField}; static const _TrDropDesc _tdd_t310 = {_TR_DK_LIST_PTR, &_tdd_t309, 0}; &_tdd_t310; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t311 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t312 = {_TR_DK_LIST_PTR, &_tdd_t311, 0}; &_tdd_t312; }));
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t313 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t314 = {_TR_DK_LIST_PTR, &_tdd_t313, 0}; &_tdd_t314; }));
}
static void _trrel_HirClass(void* vp) { _tr_obj_release(vp, _trdrop_HirClass); }
static const TrTypeInfo _trti_HirClass = { "HirClass", _tr_obj_retain, _trrel_HirClass, _trdrop_HirClass, NULL, TR_TI_NONE, (uint32_t)sizeof(HirClass) };
#endif

#ifndef HirVariant_STRUCT_DEFINED
#define HirVariant_STRUCT_DEFINED
typedef struct HirVariant {
    size_t __rc;
    TrStr name;
    List_ptr* fields;
} HirVariant;
static void _trdrop_HirVariant(void* vp) {
    HirVariant* self = (HirVariant*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t315 = {_TR_DK_OBJ, 0, _trdrop_HirParam}; static const _TrDropDesc _tdd_t316 = {_TR_DK_LIST_PTR, &_tdd_t315, 0}; &_tdd_t316; }));
}
static void _trrel_HirVariant(void* vp) { _tr_obj_release(vp, _trdrop_HirVariant); }
static const TrTypeInfo _trti_HirVariant = { "HirVariant", _tr_obj_retain, _trrel_HirVariant, _trdrop_HirVariant, NULL, TR_TI_NONE, (uint32_t)sizeof(HirVariant) };
#endif

#ifndef HirEnum_STRUCT_DEFINED
#define HirEnum_STRUCT_DEFINED
typedef struct HirEnum {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_TrStr* iface_names;
    List_ptr* variants;
    List_ptr* methods;
    List_ptr* decorators;
    bool is_public;
} HirEnum;
static void _trdrop_HirEnum(void* vp) {
    HirEnum* self = (HirEnum*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t317 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t317; }));
    _tr_drop_val((void*)(self->iface_names), ({ static const _TrDropDesc _tdd_t318 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t318; }));
    _tr_drop_val((void*)(self->variants), ({ static const _TrDropDesc _tdd_t319 = {_TR_DK_OBJ, 0, _trdrop_HirVariant}; static const _TrDropDesc _tdd_t320 = {_TR_DK_LIST_PTR, &_tdd_t319, 0}; &_tdd_t320; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t321 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t322 = {_TR_DK_LIST_PTR, &_tdd_t321, 0}; &_tdd_t322; }));
    _tr_drop_val((void*)(self->decorators), ({ static const _TrDropDesc _tdd_t323 = {_TR_DK_OBJ, 0, _trdrop_Decorator}; static const _TrDropDesc _tdd_t324 = {_TR_DK_LIST_PTR, &_tdd_t323, 0}; &_tdd_t324; }));
}
static void _trrel_HirEnum(void* vp) { _tr_obj_release(vp, _trdrop_HirEnum); }
static const TrTypeInfo _trti_HirEnum = { "HirEnum", _tr_obj_retain, _trrel_HirEnum, _trdrop_HirEnum, NULL, TR_TI_NONE, (uint32_t)sizeof(HirEnum) };
#endif

#ifndef HirInterface_STRUCT_DEFINED
#define HirInterface_STRUCT_DEFINED
typedef struct HirInterface {
    size_t __rc;
    TrStr name;
    List_TrStr* generics;
    List_ptr* methods;
    bool is_public;
} HirInterface;
static void _trdrop_HirInterface(void* vp) {
    HirInterface* self = (HirInterface*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->generics), ({ static const _TrDropDesc _tdd_t325 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t325; }));
    _tr_drop_val((void*)(self->methods), ({ static const _TrDropDesc _tdd_t326 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t327 = {_TR_DK_LIST_PTR, &_tdd_t326, 0}; &_tdd_t327; }));
}
static void _trrel_HirInterface(void* vp) { _tr_obj_release(vp, _trdrop_HirInterface); }
static const TrTypeInfo _trti_HirInterface = { "HirInterface", _tr_obj_retain, _trrel_HirInterface, _trdrop_HirInterface, NULL, TR_TI_NONE, (uint32_t)sizeof(HirInterface) };
#endif

#ifndef HirProgram_STRUCT_DEFINED
#define HirProgram_STRUCT_DEFINED
typedef struct HirProgram {
    size_t __rc;
    List_ptr* functions;
    List_ptr* classes;
    List_ptr* enums;
    List_ptr* interfaces;
    List_ptr* top_level_stmts;
    List_ptr* extern_funcs;
    List_ptr* decorator_defs;
    List_TrStr* type_alias_names;
    List_ptr* type_alias_types;
    List_TrStr* freed_arg_locals;
    List_TrStr* ret_owned_locals;
    List_TrStr* borrow_params;
} HirProgram;
static void _trdrop_HirProgram(void* vp) {
    HirProgram* self = (HirProgram*)vp; (void)self;
    _tr_drop_val((void*)(self->functions), ({ static const _TrDropDesc _tdd_t328 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t329 = {_TR_DK_LIST_PTR, &_tdd_t328, 0}; &_tdd_t329; }));
    _tr_drop_val((void*)(self->classes), ({ static const _TrDropDesc _tdd_t330 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t331 = {_TR_DK_LIST_PTR, &_tdd_t330, 0}; &_tdd_t331; }));
    _tr_drop_val((void*)(self->enums), ({ static const _TrDropDesc _tdd_t332 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t333 = {_TR_DK_LIST_PTR, &_tdd_t332, 0}; &_tdd_t333; }));
    _tr_drop_val((void*)(self->interfaces), ({ static const _TrDropDesc _tdd_t334 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t335 = {_TR_DK_LIST_PTR, &_tdd_t334, 0}; &_tdd_t335; }));
    _tr_drop_val((void*)(self->top_level_stmts), ({ static const _TrDropDesc _tdd_t336 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t336; }));
    _tr_drop_val((void*)(self->extern_funcs), ({ static const _TrDropDesc _tdd_t337 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t338 = {_TR_DK_LIST_PTR, &_tdd_t337, 0}; &_tdd_t338; }));
    _tr_drop_val((void*)(self->decorator_defs), ({ static const _TrDropDesc _tdd_t339 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t340 = {_TR_DK_LIST_PTR, &_tdd_t339, 0}; &_tdd_t340; }));
    _tr_drop_val((void*)(self->type_alias_names), ({ static const _TrDropDesc _tdd_t341 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t341; }));
    _tr_drop_val((void*)(self->type_alias_types), ({ static const _TrDropDesc _tdd_t342 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t342; }));
    _tr_drop_val((void*)(self->freed_arg_locals), ({ static const _TrDropDesc _tdd_t343 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t343; }));
    _tr_drop_val((void*)(self->ret_owned_locals), ({ static const _TrDropDesc _tdd_t344 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t344; }));
    _tr_drop_val((void*)(self->borrow_params), ({ static const _TrDropDesc _tdd_t345 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t345; }));
}
static void _trrel_HirProgram(void* vp) { _tr_obj_release(vp, _trdrop_HirProgram); }
static const TrTypeInfo _trti_HirProgram = { "HirProgram", _tr_obj_retain, _trrel_HirProgram, _trdrop_HirProgram, NULL, TR_TI_NONE, (uint32_t)sizeof(HirProgram) };
#endif

#ifndef MirBlock_STRUCT_DEFINED
#define MirBlock_STRUCT_DEFINED
typedef struct MirBlock {
    size_t __rc;
    long long id;
    List_ptr* stmts;
    MirTerm* term;
    HirBlock* hir_block;
} MirBlock;
static void _trdrop_MirBlock(void* vp) {
    MirBlock* self = (MirBlock*)vp; (void)self;
    _tr_drop_val((void*)(self->stmts), ({ static const _TrDropDesc _tdd_t346 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t346; }));
    _tr_obj_release(self->hir_block, _trdrop_HirBlock);
}
static void _trrel_MirBlock(void* vp) { _tr_obj_release(vp, _trdrop_MirBlock); }
static const TrTypeInfo _trti_MirBlock = { "MirBlock", _tr_obj_retain, _trrel_MirBlock, _trdrop_MirBlock, NULL, TR_TI_NONE, (uint32_t)sizeof(MirBlock) };
#endif

#ifndef BorrowEdge_STRUCT_DEFINED
#define BorrowEdge_STRUCT_DEFINED
typedef struct BorrowEdge {
    size_t __rc;
    TrStr borrower;
    TrStr source;
    long long decl_block;
    bool is_exclusive;
    long long decl_idx;
    TrStr path;
    bool check_only;
    TrStr chk_path;
    bool via_collection;
} BorrowEdge;
static void _trdrop_BorrowEdge(void* vp) {
    BorrowEdge* self = (BorrowEdge*)vp; (void)self;
    _tr_str_release(self->borrower);
    _tr_str_release(self->source);
    _tr_str_release(self->path);
    _tr_str_release(self->chk_path);
}
static void _trrel_BorrowEdge(void* vp) { _tr_obj_release(vp, _trdrop_BorrowEdge); }
static const TrTypeInfo _trti_BorrowEdge = { "BorrowEdge", _tr_obj_retain, _trrel_BorrowEdge, _trdrop_BorrowEdge, NULL, TR_TI_NONE, (uint32_t)sizeof(BorrowEdge) };
#endif

#ifndef PWrite_STRUCT_DEFINED
#define PWrite_STRUCT_DEFINED
typedef struct PWrite {
    size_t __rc;
    long long block;
    long long idx;
    TrStr root;
    TrStr path;
} PWrite;
static void _trdrop_PWrite(void* vp) {
    PWrite* self = (PWrite*)vp; (void)self;
    _tr_str_release(self->root);
    _tr_str_release(self->path);
}
static void _trrel_PWrite(void* vp) { _tr_obj_release(vp, _trdrop_PWrite); }
static const TrTypeInfo _trti_PWrite = { "PWrite", _tr_obj_retain, _trrel_PWrite, _trdrop_PWrite, NULL, TR_TI_NONE, (uint32_t)sizeof(PWrite) };
#endif

#ifndef MirFunction_STRUCT_DEFINED
#define MirFunction_STRUCT_DEFINED
typedef struct MirFunction {
    size_t __rc;
    TrStr name;
    List_TrStr* params;
    List_ptr* blocks;
    LiveSet* unsafe_pinned;
    List_ptr* borrows;
    List_ptr* pwrites;
    bool complete;
    TrStr unchecked;
    bool total;
    TrStr non_total_reason;
    bool total_mode;
    TrMap* place_rc;
    LiveSet* raii_pinned;
} MirFunction;
static void _trdrop_MirFunction(void* vp) {
    MirFunction* self = (MirFunction*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t347 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t347; }));
    _tr_drop_val((void*)(self->blocks), ({ static const _TrDropDesc _tdd_t348 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t349 = {_TR_DK_LIST_PTR, &_tdd_t348, 0}; &_tdd_t349; }));
    _tr_obj_release(self->unsafe_pinned, _trdrop_LiveSet);
    _tr_drop_val((void*)(self->borrows), ({ static const _TrDropDesc _tdd_t350 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t351 = {_TR_DK_LIST_PTR, &_tdd_t350, 0}; &_tdd_t351; }));
    _tr_drop_val((void*)(self->pwrites), ({ static const _TrDropDesc _tdd_t352 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t353 = {_TR_DK_LIST_PTR, &_tdd_t352, 0}; &_tdd_t353; }));
    _tr_str_release(self->unchecked);
    _tr_str_release(self->non_total_reason);
    _tr_drop_val((void*)(self->place_rc), ({ static const _TrDropDesc _tdd_t354 = {_TR_DK_DICT, 0, 0}; &_tdd_t354; }));
    _tr_obj_release(self->raii_pinned, _trdrop_LiveSet);
}
static void _trrel_MirFunction(void* vp) { _tr_obj_release(vp, _trdrop_MirFunction); }
static const TrTypeInfo _trti_MirFunction = { "MirFunction", _tr_obj_retain, _trrel_MirFunction, _trdrop_MirFunction, NULL, TR_TI_NONE, (uint32_t)sizeof(MirFunction) };
#endif

#ifndef MirProgram_STRUCT_DEFINED
#define MirProgram_STRUCT_DEFINED
typedef struct MirProgram {
    size_t __rc;
    List_ptr* functions;
} MirProgram;
static void _trdrop_MirProgram(void* vp) {
    MirProgram* self = (MirProgram*)vp; (void)self;
    _tr_drop_val((void*)(self->functions), ({ static const _TrDropDesc _tdd_t355 = {_TR_DK_OBJ, 0, _trdrop_MirFunction}; static const _TrDropDesc _tdd_t356 = {_TR_DK_LIST_PTR, &_tdd_t355, 0}; &_tdd_t356; }));
}
static void _trrel_MirProgram(void* vp) { _tr_obj_release(vp, _trdrop_MirProgram); }
static const TrTypeInfo _trti_MirProgram = { "MirProgram", _tr_obj_retain, _trrel_MirProgram, _trdrop_MirProgram, NULL, TR_TI_NONE, (uint32_t)sizeof(MirProgram) };
#endif

#ifndef MirBuilder_STRUCT_DEFINED
#define MirBuilder_STRUCT_DEFINED
typedef struct MirBuilder {
    size_t __rc;
    List_ptr* blocks;
    long long cur;
    bool complete;
    HirBlock* cur_hb;
    long long in_unsafe;
    LiveSet* unsafe_pinned;
    List_i64* loop_continue;
    List_i64* loop_break;
    List_ptr* borrows;
    List_ptr* pwrites;
    List_ptr* defers;
    long long in_defer;
    List_i64* try_catch_targets;
    List_ptr* try_finally_blocks;
    List_i64* try_loop_depth;
    long long in_finally;
    long long anf_count;
    TrStr unchecked;
    bool total;
    TrStr non_total_reason;
    bool total_mode;
    TrMap* place_rc;
    LiveSet* raii_pinned;
    TrMap* ix_canon;
    TrMap* ix_stable;
    List_TrStr* ix_facts;
    long long ix_off;
    TrMap* ix_loopvar;
    TrMap* ix_act;
    long long ix_loop_ok;
} MirBuilder;
static void _trdrop_MirBuilder(void* vp) {
    MirBuilder* self = (MirBuilder*)vp; (void)self;
    _tr_drop_val((void*)(self->blocks), ({ static const _TrDropDesc _tdd_t357 = {_TR_DK_OBJ, 0, _trdrop_MirBlock}; static const _TrDropDesc _tdd_t358 = {_TR_DK_LIST_PTR, &_tdd_t357, 0}; &_tdd_t358; }));
    _tr_obj_release(self->cur_hb, _trdrop_HirBlock);
    _tr_obj_release(self->unsafe_pinned, _trdrop_LiveSet);
    _tr_drop_val((void*)(self->loop_continue), ({ static const _TrDropDesc _tdd_t359 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t359; }));
    _tr_drop_val((void*)(self->loop_break), ({ static const _TrDropDesc _tdd_t360 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t360; }));
    _tr_drop_val((void*)(self->borrows), ({ static const _TrDropDesc _tdd_t361 = {_TR_DK_OBJ, 0, _trdrop_BorrowEdge}; static const _TrDropDesc _tdd_t362 = {_TR_DK_LIST_PTR, &_tdd_t361, 0}; &_tdd_t362; }));
    _tr_drop_val((void*)(self->pwrites), ({ static const _TrDropDesc _tdd_t363 = {_TR_DK_OBJ, 0, _trdrop_PWrite}; static const _TrDropDesc _tdd_t364 = {_TR_DK_LIST_PTR, &_tdd_t363, 0}; &_tdd_t364; }));
    _tr_drop_val((void*)(self->defers), ({ static const _TrDropDesc _tdd_t365 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t365; }));
    _tr_drop_val((void*)(self->try_catch_targets), ({ static const _TrDropDesc _tdd_t366 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t366; }));
    _tr_drop_val((void*)(self->try_finally_blocks), ({ static const _TrDropDesc _tdd_t367 = {_TR_DK_OBJ, 0, _trdrop_HirBlock}; static const _TrDropDesc _tdd_t368 = {_TR_DK_LIST_PTR, &_tdd_t367, 0}; &_tdd_t368; }));
    _tr_drop_val((void*)(self->try_loop_depth), ({ static const _TrDropDesc _tdd_t369 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t369; }));
    _tr_str_release(self->unchecked);
    _tr_str_release(self->non_total_reason);
    _tr_drop_val((void*)(self->place_rc), ({ static const _TrDropDesc _tdd_t370 = {_TR_DK_DICT, 0, 0}; &_tdd_t370; }));
    _tr_obj_release(self->raii_pinned, _trdrop_LiveSet);
    _tr_drop_val((void*)(self->ix_canon), ({ static const _TrDropDesc _tdd_t371 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t372 = {_TR_DK_DICT, &_tdd_t371, 0}; &_tdd_t372; }));
    _tr_drop_val((void*)(self->ix_stable), ({ static const _TrDropDesc _tdd_t373 = {_TR_DK_DICT, 0, 0}; &_tdd_t373; }));
    _tr_drop_val((void*)(self->ix_facts), ({ static const _TrDropDesc _tdd_t374 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t374; }));
    _tr_drop_val((void*)(self->ix_loopvar), ({ static const _TrDropDesc _tdd_t375 = {_TR_DK_DICT, 0, 0}; &_tdd_t375; }));
    _tr_drop_val((void*)(self->ix_act), ({ static const _TrDropDesc _tdd_t376 = {_TR_DK_DICT, 0, 0}; &_tdd_t376; }));
}
static void _trrel_MirBuilder(void* vp) { _tr_obj_release(vp, _trdrop_MirBuilder); }
static const TrTypeInfo _trti_MirBuilder = { "MirBuilder", _tr_obj_retain, _trrel_MirBuilder, _trdrop_MirBuilder, NULL, TR_TI_NONE, (uint32_t)sizeof(MirBuilder) };
#endif

#ifndef LiveSet_STRUCT_DEFINED
#define LiveSet_STRUCT_DEFINED
typedef struct LiveSet {
    size_t __rc;
    List_TrStr* items;
} LiveSet;
static void _trdrop_LiveSet(void* vp) {
    LiveSet* self = (LiveSet*)vp; (void)self;
    _tr_drop_val((void*)(self->items), ({ static const _TrDropDesc _tdd_t377 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t377; }));
}
static void _trrel_LiveSet(void* vp) { _tr_obj_release(vp, _trdrop_LiveSet); }
static const TrTypeInfo _trti_LiveSet = { "LiveSet", _tr_obj_retain, _trrel_LiveSet, _trdrop_LiveSet, NULL, TR_TI_NONE, (uint32_t)sizeof(LiveSet) };
#endif

#ifndef MirSummary_STRUCT_DEFINED
#define MirSummary_STRUCT_DEFINED
typedef struct MirSummary {
    size_t __rc;
    TrMap* consumes;
    TrMap* returns_owned;
    long long param_count;
    long long borrowed_count;
    long long consumed_count;
    long long owned_ret_count;
} MirSummary;
static void _trdrop_MirSummary(void* vp) {
    MirSummary* self = (MirSummary*)vp; (void)self;
    _tr_drop_val((void*)(self->consumes), ({ static const _TrDropDesc _tdd_t378 = {_TR_DK_DICT, 0, 0}; &_tdd_t378; }));
    _tr_drop_val((void*)(self->returns_owned), ({ static const _TrDropDesc _tdd_t379 = {_TR_DK_DICT, 0, 0}; &_tdd_t379; }));
}
static void _trrel_MirSummary(void* vp) { _tr_obj_release(vp, _trdrop_MirSummary); }
static const TrTypeInfo _trti_MirSummary = { "MirSummary", _tr_obj_retain, _trrel_MirSummary, _trdrop_MirSummary, NULL, TR_TI_NONE, (uint32_t)sizeof(MirSummary) };
#endif

#ifndef PerceusEdgeDrop_STRUCT_DEFINED
#define PerceusEdgeDrop_STRUCT_DEFINED
typedef struct PerceusEdgeDrop {
    size_t __rc;
    long long from_bb;
    long long to_bb;
    bool is_err_edge;
    List_TrStr* places;
} PerceusEdgeDrop;
static void _trdrop_PerceusEdgeDrop(void* vp) {
    PerceusEdgeDrop* self = (PerceusEdgeDrop*)vp; (void)self;
    _tr_drop_val((void*)(self->places), ({ static const _TrDropDesc _tdd_t380 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t380; }));
}
static void _trrel_PerceusEdgeDrop(void* vp) { _tr_obj_release(vp, _trdrop_PerceusEdgeDrop); }
static const TrTypeInfo _trti_PerceusEdgeDrop = { "PerceusEdgeDrop", _tr_obj_retain, _trrel_PerceusEdgeDrop, _trdrop_PerceusEdgeDrop, NULL, TR_TI_NONE, (uint32_t)sizeof(PerceusEdgeDrop) };
#endif

#ifndef PerceusBlock_STRUCT_DEFINED
#define PerceusBlock_STRUCT_DEFINED
typedef struct PerceusBlock {
    size_t __rc;
    long long id;
    List_ptr* stmts;
    MirTerm* term;
} PerceusBlock;
static void _trdrop_PerceusBlock(void* vp) {
    PerceusBlock* self = (PerceusBlock*)vp; (void)self;
    _tr_drop_val((void*)(self->stmts), ({ static const _TrDropDesc _tdd_t381 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t381; }));
}
static void _trrel_PerceusBlock(void* vp) { _tr_obj_release(vp, _trdrop_PerceusBlock); }
static const TrTypeInfo _trti_PerceusBlock = { "PerceusBlock", _tr_obj_retain, _trrel_PerceusBlock, _trdrop_PerceusBlock, NULL, TR_TI_NONE, (uint32_t)sizeof(PerceusBlock) };
#endif

#ifndef PerceusFunction_STRUCT_DEFINED
#define PerceusFunction_STRUCT_DEFINED
typedef struct PerceusFunction {
    size_t __rc;
    TrStr name;
    bool total;
    TrStr non_total_reason;
    List_TrStr* params;
    LiveSet* borrowed_params;
    LiveSet* consumed_params;
    LiveSet* rc_places;
    LiveSet* raii_pinned;
    List_ptr* blocks;
    List_ptr* edge_drops;
    long long n_dups;
    long long n_drops;
    long long n_edge_drops;
    long long n_err_edge_drops;
    long long n_last_use_moves;
    List_TrStr* violations;
} PerceusFunction;
static void _trdrop_PerceusFunction(void* vp) {
    PerceusFunction* self = (PerceusFunction*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->non_total_reason);
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t382 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t382; }));
    _tr_obj_release(self->borrowed_params, _trdrop_LiveSet);
    _tr_obj_release(self->consumed_params, _trdrop_LiveSet);
    _tr_obj_release(self->rc_places, _trdrop_LiveSet);
    _tr_obj_release(self->raii_pinned, _trdrop_LiveSet);
    _tr_drop_val((void*)(self->blocks), ({ static const _TrDropDesc _tdd_t383 = {_TR_DK_OBJ, 0, _trdrop_PerceusBlock}; static const _TrDropDesc _tdd_t384 = {_TR_DK_LIST_PTR, &_tdd_t383, 0}; &_tdd_t384; }));
    _tr_drop_val((void*)(self->edge_drops), ({ static const _TrDropDesc _tdd_t385 = {_TR_DK_OBJ, 0, _trdrop_PerceusEdgeDrop}; static const _TrDropDesc _tdd_t386 = {_TR_DK_LIST_PTR, &_tdd_t385, 0}; &_tdd_t386; }));
    _tr_drop_val((void*)(self->violations), ({ static const _TrDropDesc _tdd_t387 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t387; }));
}
static void _trrel_PerceusFunction(void* vp) { _tr_obj_release(vp, _trdrop_PerceusFunction); }
static const TrTypeInfo _trti_PerceusFunction = { "PerceusFunction", _tr_obj_retain, _trrel_PerceusFunction, _trdrop_PerceusFunction, NULL, TR_TI_NONE, (uint32_t)sizeof(PerceusFunction) };
#endif

#ifndef PerceusProgram_STRUCT_DEFINED
#define PerceusProgram_STRUCT_DEFINED
typedef struct PerceusProgram {
    size_t __rc;
    List_ptr* functions;
    long long total_fns;
    long long non_total_fns;
    long long total_dups;
    long long total_drops;
    long long total_edge_drops;
    long long total_err_edge_drops;
    long long total_last_use_moves;
    long long total_violations;
} PerceusProgram;
static void _trdrop_PerceusProgram(void* vp) {
    PerceusProgram* self = (PerceusProgram*)vp; (void)self;
    _tr_drop_val((void*)(self->functions), ({ static const _TrDropDesc _tdd_t388 = {_TR_DK_OBJ, 0, _trdrop_PerceusFunction}; static const _TrDropDesc _tdd_t389 = {_TR_DK_LIST_PTR, &_tdd_t388, 0}; &_tdd_t389; }));
}
static void _trrel_PerceusProgram(void* vp) { _tr_obj_release(vp, _trdrop_PerceusProgram); }
static const TrTypeInfo _trti_PerceusProgram = { "PerceusProgram", _tr_obj_retain, _trrel_PerceusProgram, _trdrop_PerceusProgram, NULL, TR_TI_NONE, (uint32_t)sizeof(PerceusProgram) };
#endif

#ifndef PfState_STRUCT_DEFINED
#define PfState_STRUCT_DEFINED
typedef struct PfState {
    size_t __rc;
    List_TrStr* freed;
    List_TrStr* pa;
    List_TrStr* pb;
    List_TrStr* stk;
    List_TrStr* inval;
    List_TrStr* own;
    List_TrStr* nul;
    List_TrStr* sz;
    bool dead;
} PfState;
static void _trdrop_PfState(void* vp) {
    PfState* self = (PfState*)vp; (void)self;
    _tr_drop_val((void*)(self->freed), ({ static const _TrDropDesc _tdd_t390 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t390; }));
    _tr_drop_val((void*)(self->pa), ({ static const _TrDropDesc _tdd_t391 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t391; }));
    _tr_drop_val((void*)(self->pb), ({ static const _TrDropDesc _tdd_t392 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t392; }));
    _tr_drop_val((void*)(self->stk), ({ static const _TrDropDesc _tdd_t393 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t393; }));
    _tr_drop_val((void*)(self->inval), ({ static const _TrDropDesc _tdd_t394 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t394; }));
    _tr_drop_val((void*)(self->own), ({ static const _TrDropDesc _tdd_t395 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t395; }));
    _tr_drop_val((void*)(self->nul), ({ static const _TrDropDesc _tdd_t396 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t396; }));
    _tr_drop_val((void*)(self->sz), ({ static const _TrDropDesc _tdd_t397 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t397; }));
}
static void _trrel_PfState(void* vp) { _tr_obj_release(vp, _trdrop_PfState); }
static const TrTypeInfo _trti_PfState = { "PfState", _tr_obj_retain, _trrel_PfState, _trdrop_PfState, NULL, TR_TI_NONE, (uint32_t)sizeof(PfState) };
#endif

#ifndef PfCtx_STRUCT_DEFINED
#define PfCtx_STRUCT_DEFINED
typedef struct PfCtx {
    size_t __rc;
    List_TrStr* errs;
    long long line;
    TrStr fn_name;
    bool ret_from;
    bool is_main;
    List_TrStr* params;
    List_TrStr* locals;
    TrMap* summaries;
    PfState* ret_acc;
    bool ret_seen;
    List_ptr* brk;
    List_i64* brk_base;
    List_ptr* cnt;
    List_i64* cnt_base;
    bool report;
    TrMap* alloc_line;
    bool noesc;
    bool in_defer;
    long long unsafe_depth;
    TrMap* origin;
    TrMap* externs;
} PfCtx;
static void _trdrop_PfCtx(void* vp) {
    PfCtx* self = (PfCtx*)vp; (void)self;
    _tr_drop_val((void*)(self->errs), ({ static const _TrDropDesc _tdd_t398 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t398; }));
    _tr_str_release(self->fn_name);
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t399 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t399; }));
    _tr_drop_val((void*)(self->locals), ({ static const _TrDropDesc _tdd_t400 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t400; }));
    _tr_drop_val((void*)(self->summaries), ({ static const _TrDropDesc _tdd_t401 = {_TR_DK_LIST_FLAT, 0, 0}; static const _TrDropDesc _tdd_t402 = {_TR_DK_DICT, &_tdd_t401, 0}; &_tdd_t402; }));
    _tr_obj_release(self->ret_acc, _trdrop_PfState);
    _tr_drop_val((void*)(self->brk), ({ static const _TrDropDesc _tdd_t403 = {_TR_DK_OBJ, 0, _trdrop_PfState}; static const _TrDropDesc _tdd_t404 = {_TR_DK_LIST_PTR, &_tdd_t403, 0}; &_tdd_t404; }));
    _tr_drop_val((void*)(self->brk_base), ({ static const _TrDropDesc _tdd_t405 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t405; }));
    _tr_drop_val((void*)(self->cnt), ({ static const _TrDropDesc _tdd_t406 = {_TR_DK_OBJ, 0, _trdrop_PfState}; static const _TrDropDesc _tdd_t407 = {_TR_DK_LIST_PTR, &_tdd_t406, 0}; &_tdd_t407; }));
    _tr_drop_val((void*)(self->cnt_base), ({ static const _TrDropDesc _tdd_t408 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t408; }));
    _tr_drop_val((void*)(self->alloc_line), ({ static const _TrDropDesc _tdd_t409 = {_TR_DK_DICT, 0, 0}; &_tdd_t409; }));
    _tr_drop_val((void*)(self->origin), ({ static const _TrDropDesc _tdd_t410 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t411 = {_TR_DK_DICT, &_tdd_t410, 0}; &_tdd_t411; }));
    _tr_drop_val((void*)(self->externs), ({ static const _TrDropDesc _tdd_t412 = {_TR_DK_DICT, 0, 0}; &_tdd_t412; }));
}
static void _trrel_PfCtx(void* vp) { _tr_obj_release(vp, _trdrop_PfCtx); }
static const TrTypeInfo _trti_PfCtx = { "PfCtx", _tr_obj_retain, _trrel_PfCtx, _trdrop_PfCtx, NULL, TR_TI_NONE, (uint32_t)sizeof(PfCtx) };
#endif

#ifndef MvSig_STRUCT_DEFINED
#define MvSig_STRUCT_DEFINED
typedef struct MvSig {
    size_t __rc;
    HirFunction* f;
    bool lib;
    List_TrStr* gens;
} MvSig;
static void _trdrop_MvSig(void* vp) {
    MvSig* self = (MvSig*)vp; (void)self;
    _tr_obj_release(self->f, _trdrop_HirFunction);
    _tr_drop_val((void*)(self->gens), ({ static const _TrDropDesc _tdd_t413 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t413; }));
}
static void _trrel_MvSig(void* vp) { _tr_obj_release(vp, _trdrop_MvSig); }
static const TrTypeInfo _trti_MvSig = { "MvSig", _tr_obj_retain, _trrel_MvSig, _trdrop_MvSig, NULL, TR_TI_NONE, (uint32_t)sizeof(MvSig) };
#endif

#ifndef MvState_STRUCT_DEFINED
#define MvState_STRUCT_DEFINED
typedef struct MvState {
    size_t __rc;
    List_TrStr* any;
    List_TrStr* all;
    List_TrStr* lp;
    bool dead;
} MvState;
static void _trdrop_MvState(void* vp) {
    MvState* self = (MvState*)vp; (void)self;
    _tr_drop_val((void*)(self->any), ({ static const _TrDropDesc _tdd_t414 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t414; }));
    _tr_drop_val((void*)(self->all), ({ static const _TrDropDesc _tdd_t415 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t415; }));
    _tr_drop_val((void*)(self->lp), ({ static const _TrDropDesc _tdd_t416 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t416; }));
}
static void _trrel_MvState(void* vp) { _tr_obj_release(vp, _trdrop_MvState); }
static const TrTypeInfo _trti_MvState = { "MvState", _tr_obj_retain, _trrel_MvState, _trdrop_MvState, NULL, TR_TI_NONE, (uint32_t)sizeof(MvState) };
#endif

#ifndef MvCtx_STRUCT_DEFINED
#define MvCtx_STRUCT_DEFINED
typedef struct MvCtx {
    size_t __rc;
    List_TrStr* errs;
    long long line;
    TrStr fn_name;
    TrMap* mv;
    TrMap* old;
    TrMap* sigs;
    TrMap* amb;
    List_TrStr* declared;
    TrMap* mline;
    TrMap* clcaps;
    List_TrStr* defers;
    List_ptr* brk;
    List_i64* brk_base;
    List_ptr* cnt;
    List_i64* cnt_base;
    long long unsafe_depth;
    bool in_defer;
    List_TrStr* sh_name;
    List_i64* sh_bits;
    List_i64* sh_base;
    List_TrStr* try_acc;
    long long try_depth;
    TrStr site;
    TrStr callee;
    TrMap* msite;
    bool exiting;
    List_TrStr* ex_nm;
    List_i64* ex_line;
    List_TrStr* ex_site;
} MvCtx;
static void _trdrop_MvCtx(void* vp) {
    MvCtx* self = (MvCtx*)vp; (void)self;
    _tr_drop_val((void*)(self->errs), ({ static const _TrDropDesc _tdd_t417 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t417; }));
    _tr_str_release(self->fn_name);
    _tr_drop_val((void*)(self->mv), ({ static const _TrDropDesc _tdd_t418 = {_TR_DK_DICT, 0, 0}; &_tdd_t418; }));
    _tr_drop_val((void*)(self->old), ({ static const _TrDropDesc _tdd_t419 = {_TR_DK_DICT, 0, 0}; &_tdd_t419; }));
    _tr_drop_val((void*)(self->sigs), ({ static const _TrDropDesc _tdd_t420 = {_TR_DK_OBJ, 0, _trdrop_MvSig}; static const _TrDropDesc _tdd_t421 = {_TR_DK_DICT, &_tdd_t420, 0}; &_tdd_t421; }));
    _tr_drop_val((void*)(self->amb), ({ static const _TrDropDesc _tdd_t422 = {_TR_DK_DICT, 0, 0}; &_tdd_t422; }));
    _tr_drop_val((void*)(self->declared), ({ static const _TrDropDesc _tdd_t423 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t423; }));
    _tr_drop_val((void*)(self->mline), ({ static const _TrDropDesc _tdd_t424 = {_TR_DK_DICT, 0, 0}; &_tdd_t424; }));
    _tr_drop_val((void*)(self->clcaps), ({ static const _TrDropDesc _tdd_t425 = {_TR_DK_LIST_STR, 0, 0}; static const _TrDropDesc _tdd_t426 = {_TR_DK_DICT, &_tdd_t425, 0}; &_tdd_t426; }));
    _tr_drop_val((void*)(self->defers), ({ static const _TrDropDesc _tdd_t427 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t427; }));
    _tr_drop_val((void*)(self->brk), ({ static const _TrDropDesc _tdd_t428 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t429 = {_TR_DK_LIST_PTR, &_tdd_t428, 0}; &_tdd_t429; }));
    _tr_drop_val((void*)(self->brk_base), ({ static const _TrDropDesc _tdd_t430 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t430; }));
    _tr_drop_val((void*)(self->cnt), ({ static const _TrDropDesc _tdd_t431 = {_TR_DK_OBJ, 0, _trdrop_MvState}; static const _TrDropDesc _tdd_t432 = {_TR_DK_LIST_PTR, &_tdd_t431, 0}; &_tdd_t432; }));
    _tr_drop_val((void*)(self->cnt_base), ({ static const _TrDropDesc _tdd_t433 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t433; }));
    _tr_drop_val((void*)(self->sh_name), ({ static const _TrDropDesc _tdd_t434 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t434; }));
    _tr_drop_val((void*)(self->sh_bits), ({ static const _TrDropDesc _tdd_t435 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t435; }));
    _tr_drop_val((void*)(self->sh_base), ({ static const _TrDropDesc _tdd_t436 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t436; }));
    _tr_drop_val((void*)(self->try_acc), ({ static const _TrDropDesc _tdd_t437 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t437; }));
    _tr_str_release(self->site);
    _tr_str_release(self->callee);
    _tr_drop_val((void*)(self->msite), ({ static const _TrDropDesc _tdd_t438 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t439 = {_TR_DK_DICT, &_tdd_t438, 0}; &_tdd_t439; }));
    _tr_drop_val((void*)(self->ex_nm), ({ static const _TrDropDesc _tdd_t440 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t440; }));
    _tr_drop_val((void*)(self->ex_line), ({ static const _TrDropDesc _tdd_t441 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t441; }));
    _tr_drop_val((void*)(self->ex_site), ({ static const _TrDropDesc _tdd_t442 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t442; }));
}
static void _trrel_MvCtx(void* vp) { _tr_obj_release(vp, _trdrop_MvCtx); }
static const TrTypeInfo _trti_MvCtx = { "MvCtx", _tr_obj_retain, _trrel_MvCtx, _trdrop_MvCtx, NULL, TR_TI_NONE, (uint32_t)sizeof(MvCtx) };
#endif

#ifndef Symbol_STRUCT_DEFINED
#define Symbol_STRUCT_DEFINED
typedef struct Symbol {
    size_t __rc;
    TrStr name;
    SymbolKind kind;
    AstType** ty;
    long long scope_depth;
    bool is_mut;
    bool is_const;
    bool is_shared;
    bool is_moved;
    long long active_borrows;
    List_TrStr* borrowed_by;
    bool is_init;
    bool is_param;
    bool is_maybe_moved;
    bool is_maybe_init;
    bool spawn_moved;
    bool alias_moved;
    long long ptr_region;
    bool is_freed;
    long long decl_block_depth;
    long long decl_block_id;
    bool defer_used;
    bool atomic_handle;
    bool shared_handle;
    bool coll_escaped;
    AstType* firm_ty;
    TrStr firm_cls;
    TrStr firm;
    Expr* lam_expr;
    HirExpr* lam_ptr;
    TrStr open_key;
    bool open_coll;
    TrStr dangling_src;
    TrStr borrows_region;
} Symbol;
static void _trdrop_Symbol(void* vp) {
    Symbol* self = (Symbol*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->firm_cls);
    _tr_str_release(self->firm);
    _tr_str_release(self->open_key);
    _tr_str_release(self->dangling_src);
    _tr_str_release(self->borrows_region);
}
static void _trrel_Symbol(void* vp) { _tr_obj_release(vp, _trdrop_Symbol); }
static const TrTypeInfo _trti_Symbol = { "Symbol", _tr_obj_retain, _trrel_Symbol, _trdrop_Symbol, NULL, TR_TI_NONE, (uint32_t)sizeof(Symbol) };
#endif

#ifndef Scope_STRUCT_DEFINED
#define Scope_STRUCT_DEFINED
typedef struct Scope {
    size_t __rc;
    TrMap* variables;
    List_TrStr* decl_order;
} Scope;
static void _trdrop_Scope(void* vp) {
    Scope* self = (Scope*)vp; (void)self;
    _tr_drop_val((void*)(self->variables), ({ static const _TrDropDesc _tdd_t443 = {_TR_DK_DICT, 0, 0}; &_tdd_t443; }));
    _tr_drop_val((void*)(self->decl_order), ({ static const _TrDropDesc _tdd_t444 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t444; }));
}
static void _trrel_Scope(void* vp) { _tr_obj_release(vp, _trdrop_Scope); }
static const TrTypeInfo _trti_Scope = { "Scope", _tr_obj_retain, _trrel_Scope, _trdrop_Scope, NULL, TR_TI_NONE, (uint32_t)sizeof(Scope) };
#endif

#ifndef PendingFnOwn_STRUCT_DEFINED
#define PendingFnOwn_STRUCT_DEFINED
typedef struct PendingFnOwn {
    size_t __rc;
    HirFunction* hf;
    TrMap* move_stmts;
    TrMap* drop_flag_names;
} PendingFnOwn;
static void _trdrop_PendingFnOwn(void* vp) {
    PendingFnOwn* self = (PendingFnOwn*)vp; (void)self;
    _tr_obj_release(self->hf, _trdrop_HirFunction);
    _tr_drop_val((void*)(self->move_stmts), ({ static const _TrDropDesc _tdd_t445 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t446 = {_TR_DK_DICT, &_tdd_t445, 0}; &_tdd_t446; }));
    _tr_drop_val((void*)(self->drop_flag_names), ({ static const _TrDropDesc _tdd_t447 = {_TR_DK_DICT, 0, 0}; &_tdd_t447; }));
}
static void _trrel_PendingFnOwn(void* vp) { _tr_obj_release(vp, _trdrop_PendingFnOwn); }
static const TrTypeInfo _trti_PendingFnOwn = { "PendingFnOwn", _tr_obj_retain, _trrel_PendingFnOwn, _trdrop_PendingFnOwn, NULL, TR_TI_NONE, (uint32_t)sizeof(PendingFnOwn) };
#endif

#ifndef Sema_STRUCT_DEFINED
#define Sema_STRUCT_DEFINED
typedef struct Sema {
    size_t __rc;
    long long pn_ctr;
    List_TrStr* pn_lits;
    TrMap* gen_reqs;
    List_TrStr* gen_edges;
    List_TrStr* gen_insts;
    List_TrStr* sendable_tparams;
    TrMap* lib_classes;
    TrMap* auto_send_memo;
    TrMap* send_memo;
    TrMap* transfers;
    TrMap* disc_transfers;
    TrMap* post_writes;
    TrMap* t3_done;
    long long tg_depth;
    TrMap* unset_fields;
    List_TrStr* esc_keep;
    List_TrStr* esc_src;
    TrStr unset_skip;
    bool in_defer;
    TrMap* defer_names;
    TrMap* move_stmts;
    TrMap* drop_flag_names;
    List_ptr* pending_own;
    TrMap* alias_assigned;
    TrMap* c_freed_strs;
    TrMap* globals;
    List_ptr* scopes;
    List_TrStr* errors;
    List_TrStr* warnings;
    TrMap* classes;
    TrMap* enums;
    TrMap* interfaces;
    TrMap* type_aliases;
    TrMap* type_alias_elem;
    TrStr current_file;
    List_TrStr* tr_calls;
    List_TrStr* tr_call_where;
    List_TrStr* decl_files;
    TrMap* priv_owner;
    TrMap* priv_seen;
    TrMap* priv_pub_globals;
    bool priv_on;
    TrStr current_func_name;
    List_TrStr* ret_owned_acc;
    TrStr current_class_name;
    TrMap* none_globals;
    TrMap* assigned_names;
    List_TrStr* none_read_names;
    List_TrStr* none_read_msgs;
    TrMap* real_assigned;
    List_TrStr* none_arith_names;
    List_TrStr* none_arith_msgs;
    TrMap* global_firm;
    TrMap* extern_defs;
    TrMap* ambiguous_classes;
    long long current_scope_depth;
    bool in_async_fn;
    AstType** cur_fn_err_ty;
    TrMap* warn_seen;
    bool cur_fn_throws;
    long long try_catch_depth;
    bool fn_try_ok;
    long long closure_depth;
    bool infer_mode;
    long long unk_events;
    List_ptr* infer_ret_all;
    List_ptr* infer_ret_clean;
    List_ptr* infer_res_fn;
    List_i64* infer_res_state;
    List_ptr* infer_res_ty;
    bool self_rec_seen;
    TrMap* open_seq;
    TrMap* open_hints;
    TrMap* open_filled;
    List_TrStr* open_def_keys;
    List_TrStr* open_def_msgs;
    List_i64* open_def_lines;
    bool open_pass2;
    bool lam_int_ok;
    TrMap* extern_files;
    List_TrStr* pending_lams;
    AstType** cur_fn_ret;
    TrMap* assign_froms;
    TrMap* fn_sigs;
    AstType** closure_hint;
    AstType** list_hint;
    TrMap* extern_names;
    List_ptr* nested_classes;
    List_ptr* nested_functions;
    List_ptr* nested_enums;
    List_ptr* nested_interfaces;
    long long current_line;
    List_TrStr* current_func_generics;
    List_ptr* current_func_constraints;
    long long closure_boundary;
    List_ptr* closure_caps;
    TrMap* closure_cap_set;
    bool in_assign_target;
    bool in_assign_target_plain;
    bool in_callee_pos;
    bool in_recv_pos;
    TrMap* container_borrows;
    TrMap* holds_regions;
    bool capturing_moves;
    List_TrStr* branch_moved_buf;
    List_ptr* pf_fns;
    List_TrStr* pf_files;
    List_i64* pf_lines;
    TrMap* extern_ptr_names;
    bool pf_trigger;
    bool capturing_inits;
    List_TrStr* branch_init_buf;
    TrMap* copy_classes;
    bool in_unsafe;
    bool ctor_call;
    bool cur_fn_is_lib;
    TrStr current_func_ret_from;
    TrStr current_func_ret_family;
    bool current_func_ret_borrow_str;
    List_TrStr* current_func_ret_regions;
    List_TrStr* current_func_outlives_a;
    List_TrStr* current_func_outlives_b;
    List_TrStr* current_region_params;
    List_TrStr* cur_func_borrowers;
    List_TrStr* cur_func_sources;
    List_TrStr* cur_func_chk_borrowers;
    List_TrStr* cur_func_chk_sources;
    bool strict_mode;
    bool no_heap;
    bool heap_boxes_tuples;
    TrMap* mutating_methods;
    TrMap* enum_method_arity;
    TrMap* enum_method_ret;
    TrMap* fn_coll_fresh;
    TrStr pc_ret_ok_name;
    TrMap* fn_tuple_fresh;
    TrMap* fn_ret_owned;
    TrMap* fn_clo_fresh;
    TrStr ret_retain_fn;
    List_TrStr* pc_cur_tparams;
    bool pc_ret_retained;
    TrMap* fn_param_consumes_c;
    TrMap* dispose_manual_cache;
    TrStr dm_cur_class;
    TrMap* pc_param_frees;
    TrMap* pc_self_frees;
    bool pc_coll_mode;
    TrMap* fn_param_consumes;
    TrMap* ptr_aliased;
    TrMap* decorator_names;
    TrMap* variadic_fns;
    TrMap* variadic_elem_ty;
    TrMap* fn_defs;
    List_TrStr* clo_let_names;
    List_ptr* clo_let_ptrs;
    List_i64* clo_let_scopes;
    List_i64* loop_blk_floor;
    List_i64* loop_blk_scope;
    long long fu_nest;
    List_i64* loop_scope_base;
    List_i64* fn_scope_base;
    long long block_depth;
    List_i64* block_depth_stack;
    long long next_block_id;
    List_i64* block_stack;
    List_TrStr* shadow_names;
    List_ptr* shadow_prevs;
    List_i64* shadow_blocks;
    List_i64* shadow_scopes;
    List_i64* block_stack_base;
    long long do_temp_ctr;
    bool pc_strict;
    TrMap* gen_drop_ok;
    TrStr cb_opt_pn;
    bool pc_rc_store_ok;
    bool pc_alias_consumes;
} Sema;
static void _trdrop_Sema(void* vp) {
    Sema* self = (Sema*)vp; (void)self;
    _tr_drop_val((void*)(self->pn_lits), ({ static const _TrDropDesc _tdd_t448 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t448; }));
    _tr_drop_val((void*)(self->gen_reqs), ({ static const _TrDropDesc _tdd_t449 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t450 = {_TR_DK_DICT, &_tdd_t449, 0}; &_tdd_t450; }));
    _tr_drop_val((void*)(self->gen_edges), ({ static const _TrDropDesc _tdd_t451 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t451; }));
    _tr_drop_val((void*)(self->gen_insts), ({ static const _TrDropDesc _tdd_t452 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t452; }));
    _tr_drop_val((void*)(self->sendable_tparams), ({ static const _TrDropDesc _tdd_t453 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t453; }));
    _tr_drop_val((void*)(self->lib_classes), ({ static const _TrDropDesc _tdd_t454 = {_TR_DK_DICT, 0, 0}; &_tdd_t454; }));
    _tr_drop_val((void*)(self->auto_send_memo), ({ static const _TrDropDesc _tdd_t455 = {_TR_DK_DICT, 0, 0}; &_tdd_t455; }));
    _tr_drop_val((void*)(self->send_memo), ({ static const _TrDropDesc _tdd_t456 = {_TR_DK_DICT, 0, 0}; &_tdd_t456; }));
    _tr_drop_val((void*)(self->transfers), ({ static const _TrDropDesc _tdd_t457 = {_TR_DK_DICT, 0, 0}; &_tdd_t457; }));
    _tr_drop_val((void*)(self->disc_transfers), ({ static const _TrDropDesc _tdd_t458 = {_TR_DK_DICT, 0, 0}; &_tdd_t458; }));
    _tr_drop_val((void*)(self->post_writes), ({ static const _TrDropDesc _tdd_t459 = {_TR_DK_DICT, 0, 0}; &_tdd_t459; }));
    _tr_drop_val((void*)(self->t3_done), ({ static const _TrDropDesc _tdd_t460 = {_TR_DK_DICT, 0, 0}; &_tdd_t460; }));
    _tr_drop_val((void*)(self->unset_fields), ({ static const _TrDropDesc _tdd_t461 = {_TR_DK_DICT, 0, 0}; &_tdd_t461; }));
    _tr_drop_val((void*)(self->esc_keep), ({ static const _TrDropDesc _tdd_t462 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t462; }));
    _tr_drop_val((void*)(self->esc_src), ({ static const _TrDropDesc _tdd_t463 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t463; }));
    _tr_str_release(self->unset_skip);
    _tr_drop_val((void*)(self->defer_names), ({ static const _TrDropDesc _tdd_t464 = {_TR_DK_DICT, 0, 0}; &_tdd_t464; }));
    _tr_drop_val((void*)(self->move_stmts), ({ static const _TrDropDesc _tdd_t465 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t466 = {_TR_DK_DICT, &_tdd_t465, 0}; &_tdd_t466; }));
    _tr_drop_val((void*)(self->drop_flag_names), ({ static const _TrDropDesc _tdd_t467 = {_TR_DK_DICT, 0, 0}; &_tdd_t467; }));
    _tr_drop_val((void*)(self->pending_own), ({ static const _TrDropDesc _tdd_t468 = {_TR_DK_OBJ, 0, _trdrop_PendingFnOwn}; static const _TrDropDesc _tdd_t469 = {_TR_DK_LIST_PTR, &_tdd_t468, 0}; &_tdd_t469; }));
    _tr_drop_val((void*)(self->alias_assigned), ({ static const _TrDropDesc _tdd_t470 = {_TR_DK_DICT, 0, 0}; &_tdd_t470; }));
    _tr_drop_val((void*)(self->c_freed_strs), ({ static const _TrDropDesc _tdd_t471 = {_TR_DK_DICT, 0, 0}; &_tdd_t471; }));
    _tr_drop_val((void*)(self->globals), ({ static const _TrDropDesc _tdd_t472 = {_TR_DK_DICT, 0, 0}; &_tdd_t472; }));
    _tr_drop_val((void*)(self->scopes), ({ static const _TrDropDesc _tdd_t473 = {_TR_DK_OBJ, 0, _trdrop_Scope}; static const _TrDropDesc _tdd_t474 = {_TR_DK_LIST_PTR, &_tdd_t473, 0}; &_tdd_t474; }));
    _tr_drop_val((void*)(self->errors), ({ static const _TrDropDesc _tdd_t475 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t475; }));
    _tr_drop_val((void*)(self->warnings), ({ static const _TrDropDesc _tdd_t476 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t476; }));
    _tr_drop_val((void*)(self->classes), ({ static const _TrDropDesc _tdd_t477 = {_TR_DK_OBJ, 0, _trdrop_ClassDef}; static const _TrDropDesc _tdd_t478 = {_TR_DK_DICT, &_tdd_t477, 0}; &_tdd_t478; }));
    _tr_drop_val((void*)(self->enums), ({ static const _TrDropDesc _tdd_t479 = {_TR_DK_OBJ, 0, _trdrop_EnumDef}; static const _TrDropDesc _tdd_t480 = {_TR_DK_DICT, &_tdd_t479, 0}; &_tdd_t480; }));
    _tr_drop_val((void*)(self->interfaces), ({ static const _TrDropDesc _tdd_t481 = {_TR_DK_OBJ, 0, _trdrop_InterfaceDef}; static const _TrDropDesc _tdd_t482 = {_TR_DK_DICT, &_tdd_t481, 0}; &_tdd_t482; }));
    _tr_drop_val((void*)(self->type_aliases), ({ static const _TrDropDesc _tdd_t483 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t484 = {_TR_DK_DICT, &_tdd_t483, 0}; &_tdd_t484; }));
    _tr_drop_val((void*)(self->type_alias_elem), ({ static const _TrDropDesc _tdd_t485 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t486 = {_TR_DK_DICT, &_tdd_t485, 0}; &_tdd_t486; }));
    _tr_str_release(self->current_file);
    _tr_drop_val((void*)(self->tr_calls), ({ static const _TrDropDesc _tdd_t487 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t487; }));
    _tr_drop_val((void*)(self->tr_call_where), ({ static const _TrDropDesc _tdd_t488 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t488; }));
    _tr_drop_val((void*)(self->decl_files), ({ static const _TrDropDesc _tdd_t489 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t489; }));
    _tr_drop_val((void*)(self->priv_owner), ({ static const _TrDropDesc _tdd_t490 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t491 = {_TR_DK_DICT, &_tdd_t490, 0}; &_tdd_t491; }));
    _tr_drop_val((void*)(self->priv_seen), ({ static const _TrDropDesc _tdd_t492 = {_TR_DK_DICT, 0, 0}; &_tdd_t492; }));
    _tr_drop_val((void*)(self->priv_pub_globals), ({ static const _TrDropDesc _tdd_t493 = {_TR_DK_DICT, 0, 0}; &_tdd_t493; }));
    _tr_str_release(self->current_func_name);
    _tr_drop_val((void*)(self->ret_owned_acc), ({ static const _TrDropDesc _tdd_t494 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t494; }));
    _tr_str_release(self->current_class_name);
    _tr_drop_val((void*)(self->none_globals), ({ static const _TrDropDesc _tdd_t495 = {_TR_DK_DICT, 0, 0}; &_tdd_t495; }));
    _tr_drop_val((void*)(self->assigned_names), ({ static const _TrDropDesc _tdd_t496 = {_TR_DK_DICT, 0, 0}; &_tdd_t496; }));
    _tr_drop_val((void*)(self->none_read_names), ({ static const _TrDropDesc _tdd_t497 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t497; }));
    _tr_drop_val((void*)(self->none_read_msgs), ({ static const _TrDropDesc _tdd_t498 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t498; }));
    _tr_drop_val((void*)(self->real_assigned), ({ static const _TrDropDesc _tdd_t499 = {_TR_DK_DICT, 0, 0}; &_tdd_t499; }));
    _tr_drop_val((void*)(self->none_arith_names), ({ static const _TrDropDesc _tdd_t500 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t500; }));
    _tr_drop_val((void*)(self->none_arith_msgs), ({ static const _TrDropDesc _tdd_t501 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t501; }));
    _tr_drop_val((void*)(self->global_firm), ({ static const _TrDropDesc _tdd_t502 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t503 = {_TR_DK_DICT, &_tdd_t502, 0}; &_tdd_t503; }));
    _tr_drop_val((void*)(self->extern_defs), ({ static const _TrDropDesc _tdd_t504 = {_TR_DK_DICT, 0, 0}; &_tdd_t504; }));
    _tr_drop_val((void*)(self->ambiguous_classes), ({ static const _TrDropDesc _tdd_t505 = {_TR_DK_DICT, 0, 0}; &_tdd_t505; }));
    _tr_drop_val((void*)(self->warn_seen), ({ static const _TrDropDesc _tdd_t506 = {_TR_DK_DICT, 0, 0}; &_tdd_t506; }));
    _tr_drop_val((void*)(self->infer_ret_all), ({ static const _TrDropDesc _tdd_t507 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t507; }));
    _tr_drop_val((void*)(self->infer_ret_clean), ({ static const _TrDropDesc _tdd_t508 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t508; }));
    _tr_drop_val((void*)(self->infer_res_fn), ({ static const _TrDropDesc _tdd_t509 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t509; }));
    _tr_drop_val((void*)(self->infer_res_state), ({ static const _TrDropDesc _tdd_t510 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t510; }));
    _tr_drop_val((void*)(self->infer_res_ty), ({ static const _TrDropDesc _tdd_t511 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t511; }));
    _tr_drop_val((void*)(self->open_seq), ({ static const _TrDropDesc _tdd_t512 = {_TR_DK_DICT, 0, 0}; &_tdd_t512; }));
    _tr_drop_val((void*)(self->open_hints), ({ static const _TrDropDesc _tdd_t513 = {_TR_DK_DICT, 0, 0}; &_tdd_t513; }));
    _tr_drop_val((void*)(self->open_filled), ({ static const _TrDropDesc _tdd_t514 = {_TR_DK_DICT, 0, 0}; &_tdd_t514; }));
    _tr_drop_val((void*)(self->open_def_keys), ({ static const _TrDropDesc _tdd_t515 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t515; }));
    _tr_drop_val((void*)(self->open_def_msgs), ({ static const _TrDropDesc _tdd_t516 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t516; }));
    _tr_drop_val((void*)(self->open_def_lines), ({ static const _TrDropDesc _tdd_t517 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t517; }));
    _tr_drop_val((void*)(self->extern_files), ({ static const _TrDropDesc _tdd_t518 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t519 = {_TR_DK_DICT, &_tdd_t518, 0}; &_tdd_t519; }));
    _tr_drop_val((void*)(self->pending_lams), ({ static const _TrDropDesc _tdd_t520 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t520; }));
    _tr_drop_val((void*)(self->assign_froms), ({ static const _TrDropDesc _tdd_t521 = {_TR_DK_DICT, 0, 0}; &_tdd_t521; }));
    _tr_drop_val((void*)(self->fn_sigs), ({ static const _TrDropDesc _tdd_t522 = {_TR_DK_DICT, 0, 0}; &_tdd_t522; }));
    _tr_drop_val((void*)(self->extern_names), ({ static const _TrDropDesc _tdd_t523 = {_TR_DK_DICT, 0, 0}; &_tdd_t523; }));
    _tr_drop_val((void*)(self->nested_classes), ({ static const _TrDropDesc _tdd_t524 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t525 = {_TR_DK_LIST_PTR, &_tdd_t524, 0}; &_tdd_t525; }));
    _tr_drop_val((void*)(self->nested_functions), ({ static const _TrDropDesc _tdd_t526 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t527 = {_TR_DK_LIST_PTR, &_tdd_t526, 0}; &_tdd_t527; }));
    _tr_drop_val((void*)(self->nested_enums), ({ static const _TrDropDesc _tdd_t528 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t529 = {_TR_DK_LIST_PTR, &_tdd_t528, 0}; &_tdd_t529; }));
    _tr_drop_val((void*)(self->nested_interfaces), ({ static const _TrDropDesc _tdd_t530 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t531 = {_TR_DK_LIST_PTR, &_tdd_t530, 0}; &_tdd_t531; }));
    _tr_drop_val((void*)(self->current_func_generics), ({ static const _TrDropDesc _tdd_t532 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t532; }));
    _tr_drop_val((void*)(self->current_func_constraints), ({ static const _TrDropDesc _tdd_t533 = {_TR_DK_OBJ, 0, _trdrop_GenericConstraint}; static const _TrDropDesc _tdd_t534 = {_TR_DK_LIST_PTR, &_tdd_t533, 0}; &_tdd_t534; }));
    _tr_drop_val((void*)(self->closure_caps), ({ static const _TrDropDesc _tdd_t535 = {_TR_DK_OBJ, 0, _trdrop_HirParam}; static const _TrDropDesc _tdd_t536 = {_TR_DK_LIST_PTR, &_tdd_t535, 0}; &_tdd_t536; }));
    _tr_drop_val((void*)(self->closure_cap_set), ({ static const _TrDropDesc _tdd_t537 = {_TR_DK_DICT, 0, 0}; &_tdd_t537; }));
    _tr_drop_val((void*)(self->container_borrows), ({ static const _TrDropDesc _tdd_t538 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t539 = {_TR_DK_DICT, &_tdd_t538, 0}; &_tdd_t539; }));
    _tr_drop_val((void*)(self->holds_regions), ({ static const _TrDropDesc _tdd_t540 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t541 = {_TR_DK_DICT, &_tdd_t540, 0}; &_tdd_t541; }));
    _tr_drop_val((void*)(self->branch_moved_buf), ({ static const _TrDropDesc _tdd_t542 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t542; }));
    _tr_drop_val((void*)(self->pf_fns), ({ static const _TrDropDesc _tdd_t543 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t544 = {_TR_DK_LIST_PTR, &_tdd_t543, 0}; &_tdd_t544; }));
    _tr_drop_val((void*)(self->pf_files), ({ static const _TrDropDesc _tdd_t545 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t545; }));
    _tr_drop_val((void*)(self->pf_lines), ({ static const _TrDropDesc _tdd_t546 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t546; }));
    _tr_drop_val((void*)(self->extern_ptr_names), ({ static const _TrDropDesc _tdd_t547 = {_TR_DK_DICT, 0, 0}; &_tdd_t547; }));
    _tr_drop_val((void*)(self->branch_init_buf), ({ static const _TrDropDesc _tdd_t548 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t548; }));
    _tr_drop_val((void*)(self->copy_classes), ({ static const _TrDropDesc _tdd_t549 = {_TR_DK_DICT, 0, 0}; &_tdd_t549; }));
    _tr_str_release(self->current_func_ret_from);
    _tr_str_release(self->current_func_ret_family);
    _tr_drop_val((void*)(self->current_func_ret_regions), ({ static const _TrDropDesc _tdd_t550 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t550; }));
    _tr_drop_val((void*)(self->current_func_outlives_a), ({ static const _TrDropDesc _tdd_t551 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t551; }));
    _tr_drop_val((void*)(self->current_func_outlives_b), ({ static const _TrDropDesc _tdd_t552 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t552; }));
    _tr_drop_val((void*)(self->current_region_params), ({ static const _TrDropDesc _tdd_t553 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t553; }));
    _tr_drop_val((void*)(self->cur_func_borrowers), ({ static const _TrDropDesc _tdd_t554 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t554; }));
    _tr_drop_val((void*)(self->cur_func_sources), ({ static const _TrDropDesc _tdd_t555 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t555; }));
    _tr_drop_val((void*)(self->cur_func_chk_borrowers), ({ static const _TrDropDesc _tdd_t556 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t556; }));
    _tr_drop_val((void*)(self->cur_func_chk_sources), ({ static const _TrDropDesc _tdd_t557 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t557; }));
    _tr_drop_val((void*)(self->mutating_methods), ({ static const _TrDropDesc _tdd_t558 = {_TR_DK_DICT, 0, 0}; &_tdd_t558; }));
    _tr_drop_val((void*)(self->enum_method_arity), ({ static const _TrDropDesc _tdd_t559 = {_TR_DK_DICT, 0, 0}; &_tdd_t559; }));
    _tr_drop_val((void*)(self->enum_method_ret), ({ static const _TrDropDesc _tdd_t560 = {_TR_DK_DICT, 0, 0}; &_tdd_t560; }));
    _tr_drop_val((void*)(self->fn_coll_fresh), ({ static const _TrDropDesc _tdd_t561 = {_TR_DK_DICT, 0, 0}; &_tdd_t561; }));
    _tr_str_release(self->pc_ret_ok_name);
    _tr_drop_val((void*)(self->fn_tuple_fresh), ({ static const _TrDropDesc _tdd_t562 = {_TR_DK_DICT, 0, 0}; &_tdd_t562; }));
    _tr_drop_val((void*)(self->fn_ret_owned), ({ static const _TrDropDesc _tdd_t563 = {_TR_DK_DICT, 0, 0}; &_tdd_t563; }));
    _tr_drop_val((void*)(self->fn_clo_fresh), ({ static const _TrDropDesc _tdd_t564 = {_TR_DK_DICT, 0, 0}; &_tdd_t564; }));
    _tr_str_release(self->ret_retain_fn);
    _tr_drop_val((void*)(self->pc_cur_tparams), ({ static const _TrDropDesc _tdd_t565 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t565; }));
    _tr_drop_val((void*)(self->fn_param_consumes_c), ({ static const _TrDropDesc _tdd_t566 = {_TR_DK_DICT, 0, 0}; &_tdd_t566; }));
    _tr_drop_val((void*)(self->dispose_manual_cache), ({ static const _TrDropDesc _tdd_t567 = {_TR_DK_DICT, 0, 0}; &_tdd_t567; }));
    _tr_str_release(self->dm_cur_class);
    _tr_drop_val((void*)(self->pc_param_frees), ({ static const _TrDropDesc _tdd_t568 = {_TR_DK_DICT, 0, 0}; &_tdd_t568; }));
    _tr_drop_val((void*)(self->pc_self_frees), ({ static const _TrDropDesc _tdd_t569 = {_TR_DK_DICT, 0, 0}; &_tdd_t569; }));
    _tr_drop_val((void*)(self->fn_param_consumes), ({ static const _TrDropDesc _tdd_t570 = {_TR_DK_DICT, 0, 0}; &_tdd_t570; }));
    _tr_drop_val((void*)(self->ptr_aliased), ({ static const _TrDropDesc _tdd_t571 = {_TR_DK_DICT, 0, 0}; &_tdd_t571; }));
    _tr_drop_val((void*)(self->decorator_names), ({ static const _TrDropDesc _tdd_t572 = {_TR_DK_DICT, 0, 0}; &_tdd_t572; }));
    _tr_drop_val((void*)(self->variadic_fns), ({ static const _TrDropDesc _tdd_t573 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t574 = {_TR_DK_DICT, &_tdd_t573, 0}; &_tdd_t574; }));
    _tr_drop_val((void*)(self->variadic_elem_ty), ({ static const _TrDropDesc _tdd_t575 = {_TR_DK_DICT, 0, 0}; &_tdd_t575; }));
    _tr_drop_val((void*)(self->fn_defs), ({ static const _TrDropDesc _tdd_t576 = {_TR_DK_DICT, 0, 0}; &_tdd_t576; }));
    _tr_drop_val((void*)(self->clo_let_names), ({ static const _TrDropDesc _tdd_t577 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t577; }));
    _tr_drop_val((void*)(self->clo_let_ptrs), ({ static const _TrDropDesc _tdd_t578 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t578; }));
    _tr_drop_val((void*)(self->clo_let_scopes), ({ static const _TrDropDesc _tdd_t579 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t579; }));
    _tr_drop_val((void*)(self->loop_blk_floor), ({ static const _TrDropDesc _tdd_t580 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t580; }));
    _tr_drop_val((void*)(self->loop_blk_scope), ({ static const _TrDropDesc _tdd_t581 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t581; }));
    _tr_drop_val((void*)(self->loop_scope_base), ({ static const _TrDropDesc _tdd_t582 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t582; }));
    _tr_drop_val((void*)(self->fn_scope_base), ({ static const _TrDropDesc _tdd_t583 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t583; }));
    _tr_drop_val((void*)(self->block_depth_stack), ({ static const _TrDropDesc _tdd_t584 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t584; }));
    _tr_drop_val((void*)(self->block_stack), ({ static const _TrDropDesc _tdd_t585 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t585; }));
    _tr_drop_val((void*)(self->shadow_names), ({ static const _TrDropDesc _tdd_t586 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t586; }));
    _tr_drop_val((void*)(self->shadow_prevs), ({ static const _TrDropDesc _tdd_t587 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t587; }));
    _tr_drop_val((void*)(self->shadow_blocks), ({ static const _TrDropDesc _tdd_t588 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t588; }));
    _tr_drop_val((void*)(self->shadow_scopes), ({ static const _TrDropDesc _tdd_t589 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t589; }));
    _tr_drop_val((void*)(self->block_stack_base), ({ static const _TrDropDesc _tdd_t590 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t590; }));
    _tr_drop_val((void*)(self->gen_drop_ok), ({ static const _TrDropDesc _tdd_t591 = {_TR_DK_DICT, 0, 0}; &_tdd_t591; }));
    _tr_str_release(self->cb_opt_pn);
}
static void _trrel_Sema(void* vp) { _tr_obj_release(vp, _trdrop_Sema); }
static const TrTypeInfo _trti_Sema = { "Sema", _tr_obj_retain, _trrel_Sema, _trdrop_Sema, NULL, TR_TI_NONE, (uint32_t)sizeof(Sema) };
#endif

#ifndef RcSite_STRUCT_DEFINED
#define RcSite_STRUCT_DEFINED
typedef struct RcSite {
    size_t __rc;
    TrStr target;
    List_ptr* args;
    long long line;
    bool in_loop;
    long long depth;
    TrStr recv;
    TrStr meth;
} RcSite;
static void _trdrop_RcSite(void* vp) {
    RcSite* self = (RcSite*)vp; (void)self;
    _tr_str_release(self->target);
    _tr_drop_val((void*)(self->args), ({ static const _TrDropDesc _tdd_t592 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t592; }));
    _tr_str_release(self->recv);
    _tr_str_release(self->meth);
}
static void _trrel_RcSite(void* vp) { _tr_obj_release(vp, _trdrop_RcSite); }
static const TrTypeInfo _trti_RcSite = { "RcSite", _tr_obj_retain, _trrel_RcSite, _trdrop_RcSite, NULL, TR_TI_NONE, (uint32_t)sizeof(RcSite) };
#endif

#ifndef RcFn_STRUCT_DEFINED
#define RcFn_STRUCT_DEFINED
typedef struct RcFn {
    size_t __rc;
    TrStr name;
    TrStr file;
    long long line;
    bool is_lib;
    List_TrStr* params;
    List_TrStr* ptypes;
    List_TrStr* pinner;
    List_TrStr* locals;
    List_TrStr* ltn;
    List_TrStr* ltt;
    List_TrStr* ltarg;
    List_i64* ldepth;
    List_bool* wafter;
    List_TrStr* ca_fn;
    List_i64* ca_idx;
    List_TrStr* ca_name;
    List_i64* ca_line;
    List_TrStr* acq;
    List_TrStr* pend_held;
    List_TrStr* pend_fn;
    List_TrStr* pend_args;
    List_TrStr* mca_recv;
    List_TrStr* mca_m;
    List_i64* mca_idx;
    List_TrStr* mca_name;
    List_TrStr* fvb_name;
    List_TrStr* fvb_val;
    List_TrStr* idents;
    List_TrStr* thr_made;
    List_i64* thr_line;
    List_TrStr* pairs_a;
    List_TrStr* pairs_b;
    List_TrStr* touched;
    List_bool* touched_w;
    List_bool* touched_after;
    List_i64* touched_line;
    List_TrStr* calls;
    List_TrStr* vcalls;
    List_ptr* sites;
    List_TrStr* closures;
    List_TrStr* shvars;
    List_TrStr* wroot;
    List_TrStr* wprop;
    List_TrStr* mcrecv;
    List_TrStr* mcname;
    List_TrStr* msgs;
    long long awaits;
} RcFn;
static void _trdrop_RcFn(void* vp) {
    RcFn* self = (RcFn*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->file);
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t593 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t593; }));
    _tr_drop_val((void*)(self->ptypes), ({ static const _TrDropDesc _tdd_t594 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t594; }));
    _tr_drop_val((void*)(self->pinner), ({ static const _TrDropDesc _tdd_t595 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t595; }));
    _tr_drop_val((void*)(self->locals), ({ static const _TrDropDesc _tdd_t596 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t596; }));
    _tr_drop_val((void*)(self->ltn), ({ static const _TrDropDesc _tdd_t597 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t597; }));
    _tr_drop_val((void*)(self->ltt), ({ static const _TrDropDesc _tdd_t598 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t598; }));
    _tr_drop_val((void*)(self->ltarg), ({ static const _TrDropDesc _tdd_t599 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t599; }));
    _tr_drop_val((void*)(self->ldepth), ({ static const _TrDropDesc _tdd_t600 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t600; }));
    _tr_drop_val((void*)(self->wafter), ({ static const _TrDropDesc _tdd_t601 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t601; }));
    _tr_drop_val((void*)(self->ca_fn), ({ static const _TrDropDesc _tdd_t602 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t602; }));
    _tr_drop_val((void*)(self->ca_idx), ({ static const _TrDropDesc _tdd_t603 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t603; }));
    _tr_drop_val((void*)(self->ca_name), ({ static const _TrDropDesc _tdd_t604 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t604; }));
    _tr_drop_val((void*)(self->ca_line), ({ static const _TrDropDesc _tdd_t605 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t605; }));
    _tr_drop_val((void*)(self->acq), ({ static const _TrDropDesc _tdd_t606 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t606; }));
    _tr_drop_val((void*)(self->pend_held), ({ static const _TrDropDesc _tdd_t607 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t607; }));
    _tr_drop_val((void*)(self->pend_fn), ({ static const _TrDropDesc _tdd_t608 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t608; }));
    _tr_drop_val((void*)(self->pend_args), ({ static const _TrDropDesc _tdd_t609 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t609; }));
    _tr_drop_val((void*)(self->mca_recv), ({ static const _TrDropDesc _tdd_t610 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t610; }));
    _tr_drop_val((void*)(self->mca_m), ({ static const _TrDropDesc _tdd_t611 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t611; }));
    _tr_drop_val((void*)(self->mca_idx), ({ static const _TrDropDesc _tdd_t612 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t612; }));
    _tr_drop_val((void*)(self->mca_name), ({ static const _TrDropDesc _tdd_t613 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t613; }));
    _tr_drop_val((void*)(self->fvb_name), ({ static const _TrDropDesc _tdd_t614 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t614; }));
    _tr_drop_val((void*)(self->fvb_val), ({ static const _TrDropDesc _tdd_t615 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t615; }));
    _tr_drop_val((void*)(self->idents), ({ static const _TrDropDesc _tdd_t616 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t616; }));
    _tr_drop_val((void*)(self->thr_made), ({ static const _TrDropDesc _tdd_t617 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t617; }));
    _tr_drop_val((void*)(self->thr_line), ({ static const _TrDropDesc _tdd_t618 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t618; }));
    _tr_drop_val((void*)(self->pairs_a), ({ static const _TrDropDesc _tdd_t619 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t619; }));
    _tr_drop_val((void*)(self->pairs_b), ({ static const _TrDropDesc _tdd_t620 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t620; }));
    _tr_drop_val((void*)(self->touched), ({ static const _TrDropDesc _tdd_t621 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t621; }));
    _tr_drop_val((void*)(self->touched_w), ({ static const _TrDropDesc _tdd_t622 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t622; }));
    _tr_drop_val((void*)(self->touched_after), ({ static const _TrDropDesc _tdd_t623 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t623; }));
    _tr_drop_val((void*)(self->touched_line), ({ static const _TrDropDesc _tdd_t624 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t624; }));
    _tr_drop_val((void*)(self->calls), ({ static const _TrDropDesc _tdd_t625 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t625; }));
    _tr_drop_val((void*)(self->vcalls), ({ static const _TrDropDesc _tdd_t626 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t626; }));
    _tr_drop_val((void*)(self->sites), ({ static const _TrDropDesc _tdd_t627 = {_TR_DK_OBJ, 0, _trdrop_RcSite}; static const _TrDropDesc _tdd_t628 = {_TR_DK_LIST_PTR, &_tdd_t627, 0}; &_tdd_t628; }));
    _tr_drop_val((void*)(self->closures), ({ static const _TrDropDesc _tdd_t629 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t629; }));
    _tr_drop_val((void*)(self->shvars), ({ static const _TrDropDesc _tdd_t630 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t630; }));
    _tr_drop_val((void*)(self->wroot), ({ static const _TrDropDesc _tdd_t631 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t631; }));
    _tr_drop_val((void*)(self->wprop), ({ static const _TrDropDesc _tdd_t632 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t632; }));
    _tr_drop_val((void*)(self->mcrecv), ({ static const _TrDropDesc _tdd_t633 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t633; }));
    _tr_drop_val((void*)(self->mcname), ({ static const _TrDropDesc _tdd_t634 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t634; }));
    _tr_drop_val((void*)(self->msgs), ({ static const _TrDropDesc _tdd_t635 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t635; }));
}
static void _trrel_RcFn(void* vp) { _tr_obj_release(vp, _trdrop_RcFn); }
static const TrTypeInfo _trti_RcFn = { "RcFn", _tr_obj_retain, _trrel_RcFn, _trdrop_RcFn, NULL, TR_TI_NONE, (uint32_t)sizeof(RcFn) };
#endif

#ifndef RcCk_STRUCT_DEFINED
#define RcCk_STRUCT_DEFINED
typedef struct RcCk {
    size_t __rc;
    TrMap* held_for;
    List_ptr* fns;
    List_ptr* classes;
    List_bool* class_lib;
    List_TrStr* gnames;
    List_TrStr* gfiles;
    List_bool* gsync;
    List_TrStr* gtn;
    List_TrStr* gtarg;
    RcFn* cur;
    long long cur_line;
    long long loop_depth;
    bool seen_spawn;
    bool strict;
    List_TrStr* msgs;
    List_TrStr* rnote;
    List_i64* vtaken;
    bool vtaken_ok;
    TrMap* fnmap;
    List_TrStr* top_idents;
    TrMap* tparam;
    TrMap* fa_seen;
    List_TrStr* fvs_key;
    List_TrStr* fvs_val;
    bool fv_unknown;
    TrStr lk_kind;
} RcCk;
static void _trdrop_RcCk(void* vp) {
    RcCk* self = (RcCk*)vp; (void)self;
    _tr_drop_val((void*)(self->held_for), ({ static const _TrDropDesc _tdd_t636 = {_TR_DK_LIST_STR, 0, 0}; static const _TrDropDesc _tdd_t637 = {_TR_DK_DICT, &_tdd_t636, 0}; &_tdd_t637; }));
    _tr_drop_val((void*)(self->fns), ({ static const _TrDropDesc _tdd_t638 = {_TR_DK_OBJ, 0, _trdrop_RcFn}; static const _TrDropDesc _tdd_t639 = {_TR_DK_LIST_PTR, &_tdd_t638, 0}; &_tdd_t639; }));
    _tr_drop_val((void*)(self->classes), ({ static const _TrDropDesc _tdd_t640 = {_TR_DK_OBJ, 0, _trdrop_ClassDef}; static const _TrDropDesc _tdd_t641 = {_TR_DK_LIST_PTR, &_tdd_t640, 0}; &_tdd_t641; }));
    _tr_drop_val((void*)(self->class_lib), ({ static const _TrDropDesc _tdd_t642 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t642; }));
    _tr_drop_val((void*)(self->gnames), ({ static const _TrDropDesc _tdd_t643 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t643; }));
    _tr_drop_val((void*)(self->gfiles), ({ static const _TrDropDesc _tdd_t644 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t644; }));
    _tr_drop_val((void*)(self->gsync), ({ static const _TrDropDesc _tdd_t645 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t645; }));
    _tr_drop_val((void*)(self->gtn), ({ static const _TrDropDesc _tdd_t646 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t646; }));
    _tr_drop_val((void*)(self->gtarg), ({ static const _TrDropDesc _tdd_t647 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t647; }));
    _tr_obj_release(self->cur, _trdrop_RcFn);
    _tr_drop_val((void*)(self->msgs), ({ static const _TrDropDesc _tdd_t648 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t648; }));
    _tr_drop_val((void*)(self->rnote), ({ static const _TrDropDesc _tdd_t649 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t649; }));
    _tr_drop_val((void*)(self->vtaken), ({ static const _TrDropDesc _tdd_t650 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t650; }));
    _tr_drop_val((void*)(self->fnmap), ({ static const _TrDropDesc _tdd_t651 = {_TR_DK_DICT, 0, 0}; &_tdd_t651; }));
    _tr_drop_val((void*)(self->top_idents), ({ static const _TrDropDesc _tdd_t652 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t652; }));
    _tr_drop_val((void*)(self->tparam), ({ static const _TrDropDesc _tdd_t653 = {_TR_DK_DICT, 0, 0}; &_tdd_t653; }));
    _tr_drop_val((void*)(self->fa_seen), ({ static const _TrDropDesc _tdd_t654 = {_TR_DK_DICT, 0, 0}; &_tdd_t654; }));
    _tr_drop_val((void*)(self->fvs_key), ({ static const _TrDropDesc _tdd_t655 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t655; }));
    _tr_drop_val((void*)(self->fvs_val), ({ static const _TrDropDesc _tdd_t656 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t656; }));
    _tr_str_release(self->lk_kind);
}
static void _trrel_RcCk(void* vp) { _tr_obj_release(vp, _trdrop_RcCk); }
static const TrTypeInfo _trti_RcCk = { "RcCk", _tr_obj_retain, _trrel_RcCk, _trdrop_RcCk, NULL, TR_TI_NONE, (uint32_t)sizeof(RcCk) };
#endif

#ifndef TxVar_STRUCT_DEFINED
#define TxVar_STRUCT_DEFINED
typedef struct TxVar {
    size_t __rc;
    TrStr name;
    long long depth;
    bool fresh;
    bool coll;
    bool conn;
    long long last;
    long long nlast;
} TxVar;
static void _trdrop_TxVar(void* vp) {
    TxVar* self = (TxVar*)vp; (void)self;
    _tr_str_release(self->name);
}
static void _trrel_TxVar(void* vp) { _tr_obj_release(vp, _trdrop_TxVar); }
static const TrTypeInfo _trti_TxVar = { "TxVar", _tr_obj_retain, _trrel_TxVar, _trdrop_TxVar, NULL, TR_TI_NONE, (uint32_t)sizeof(TxVar) };
#endif

#ifndef TxCk_STRUCT_DEFINED
#define TxCk_STRUCT_DEFINED
typedef struct TxCk {
    size_t __rc;
    TrStr file;
    long long line;
    long long depth;
    List_ptr* vars;
    List_TrStr* sites;
    List_i64* slines;
    List_i64* sdepth;
    TrMap* out;
    TrMap* disc;
} TxCk;
static void _trdrop_TxCk(void* vp) {
    TxCk* self = (TxCk*)vp; (void)self;
    _tr_str_release(self->file);
    _tr_drop_val((void*)(self->vars), ({ static const _TrDropDesc _tdd_t657 = {_TR_DK_OBJ, 0, _trdrop_TxVar}; static const _TrDropDesc _tdd_t658 = {_TR_DK_LIST_PTR, &_tdd_t657, 0}; &_tdd_t658; }));
    _tr_drop_val((void*)(self->sites), ({ static const _TrDropDesc _tdd_t659 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t659; }));
    _tr_drop_val((void*)(self->slines), ({ static const _TrDropDesc _tdd_t660 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t660; }));
    _tr_drop_val((void*)(self->sdepth), ({ static const _TrDropDesc _tdd_t661 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t661; }));
    _tr_drop_val((void*)(self->out), ({ static const _TrDropDesc _tdd_t662 = {_TR_DK_DICT, 0, 0}; &_tdd_t662; }));
    _tr_drop_val((void*)(self->disc), ({ static const _TrDropDesc _tdd_t663 = {_TR_DK_DICT, 0, 0}; &_tdd_t663; }));
}
static void _trrel_TxCk(void* vp) { _tr_obj_release(vp, _trdrop_TxCk); }
static const TrTypeInfo _trti_TxCk = { "TxCk", _tr_obj_retain, _trrel_TxCk, _trdrop_TxCk, NULL, TR_TI_NONE, (uint32_t)sizeof(TxCk) };
#endif

#ifndef Formatter_STRUCT_DEFINED
#define Formatter_STRUCT_DEFINED
typedef struct Formatter {
    size_t __rc;
    StringBuilder* out;
    long long indent;
    List_i64* c_lines;
    List_TrStr* c_texts;
    List_bool* c_trailing;
    long long ci;
    bool unsupported;
    bool in_fstring;
    List_i64* decl_lines;
} Formatter;
static void _trdrop_Formatter(void* vp) {
    Formatter* self = (Formatter*)vp; (void)self;
    if (self->out) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->out); }
    _tr_drop_val((void*)(self->c_lines), ({ static const _TrDropDesc _tdd_t664 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t664; }));
    _tr_drop_val((void*)(self->c_texts), ({ static const _TrDropDesc _tdd_t665 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t665; }));
    _tr_drop_val((void*)(self->c_trailing), ({ static const _TrDropDesc _tdd_t666 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t666; }));
    _tr_drop_val((void*)(self->decl_lines), ({ static const _TrDropDesc _tdd_t667 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t667; }));
}
static void _trrel_Formatter(void* vp) { _tr_obj_release(vp, _trdrop_Formatter); }
static const TrTypeInfo _trti_Formatter = { "Formatter", _tr_obj_retain, _trrel_Formatter, _trdrop_Formatter, NULL, TR_TI_NONE, (uint32_t)sizeof(Formatter) };
#endif

#ifndef DocItem_STRUCT_DEFINED
#define DocItem_STRUCT_DEFINED
typedef struct DocItem {
    size_t __rc;
    TrStr kind;
    TrStr name;
    TrStr sig;
    TrStr doc;
    TrStr owner;
} DocItem;
static void _trdrop_DocItem(void* vp) {
    DocItem* self = (DocItem*)vp; (void)self;
    _tr_str_release(self->kind);
    _tr_str_release(self->name);
    _tr_str_release(self->sig);
    _tr_str_release(self->doc);
    _tr_str_release(self->owner);
}
static void _trrel_DocItem(void* vp) { _tr_obj_release(vp, _trdrop_DocItem); }
static const TrTypeInfo _trti_DocItem = { "DocItem", _tr_obj_retain, _trrel_DocItem, _trdrop_DocItem, NULL, TR_TI_NONE, (uint32_t)sizeof(DocItem) };
#endif

#ifndef DocModule_STRUCT_DEFINED
#define DocModule_STRUCT_DEFINED
typedef struct DocModule {
    size_t __rc;
    TrStr name;
    TrStr path;
    TrStr doc;
    List_ptr* items;
} DocModule;
static void _trdrop_DocModule(void* vp) {
    DocModule* self = (DocModule*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->path);
    _tr_str_release(self->doc);
    _tr_drop_val((void*)(self->items), ({ static const _TrDropDesc _tdd_t668 = {_TR_DK_OBJ, 0, _trdrop_DocItem}; static const _TrDropDesc _tdd_t669 = {_TR_DK_LIST_PTR, &_tdd_t668, 0}; &_tdd_t669; }));
}
static void _trrel_DocModule(void* vp) { _tr_obj_release(vp, _trdrop_DocModule); }
static const TrTypeInfo _trti_DocModule = { "DocModule", _tr_obj_retain, _trrel_DocModule, _trdrop_DocModule, NULL, TR_TI_NONE, (uint32_t)sizeof(DocModule) };
#endif

#ifndef CTok_STRUCT_DEFINED
#define CTok_STRUCT_DEFINED
typedef struct CTok {
    size_t __rc;
    long long kind;
    TrStr text;
} CTok;
static void _trdrop_CTok(void* vp) {
    CTok* self = (CTok*)vp; (void)self;
    _tr_str_release(self->text);
}
static void _trrel_CTok(void* vp) { _tr_obj_release(vp, _trdrop_CTok); }
static const TrTypeInfo _trti_CTok = { "CTok", _tr_obj_retain, _trrel_CTok, _trdrop_CTok, NULL, TR_TI_NONE, (uint32_t)sizeof(CTok) };
#endif

#ifndef Bindgen_STRUCT_DEFINED
#define Bindgen_STRUCT_DEFINED
typedef struct Bindgen {
    size_t __rc;
    List_ptr* toks;
    long long pos;
    StringBuilder* funcs;
    StringBuilder* structs;
    StringBuilder* types;
    StringBuilder* consts;
    long long n_funcs;
    long long n_structs;
    TrMap* seen;
    List_TrStr* defined;
    TrMap* skip_syms;
    long long n_skipped;
} Bindgen;
static void _trdrop_Bindgen(void* vp) {
    Bindgen* self = (Bindgen*)vp; (void)self;
    _tr_drop_val((void*)(self->toks), ({ static const _TrDropDesc _tdd_t670 = {_TR_DK_OBJ, 0, _trdrop_CTok}; static const _TrDropDesc _tdd_t671 = {_TR_DK_LIST_PTR, &_tdd_t670, 0}; &_tdd_t671; }));
    if (self->funcs) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->funcs); }
    if (self->structs) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->structs); }
    if (self->types) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->types); }
    if (self->consts) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->consts); }
    _tr_drop_val((void*)(self->seen), ({ static const _TrDropDesc _tdd_t672 = {_TR_DK_DICT, 0, 0}; &_tdd_t672; }));
    _tr_drop_val((void*)(self->defined), ({ static const _TrDropDesc _tdd_t673 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t673; }));
    _tr_drop_val((void*)(self->skip_syms), ({ static const _TrDropDesc _tdd_t674 = {_TR_DK_DICT, 0, 0}; &_tdd_t674; }));
}
static void _trrel_Bindgen(void* vp) { _tr_obj_release(vp, _trdrop_Bindgen); }
static const TrTypeInfo _trti_Bindgen = { "Bindgen", _tr_obj_retain, _trrel_Bindgen, _trdrop_Bindgen, NULL, TR_TI_NONE, (uint32_t)sizeof(Bindgen) };
#endif

#ifndef CppType_STRUCT_DEFINED
#define CppType_STRUCT_DEFINED
typedef struct CppType {
    size_t __rc;
    TrStr base;
    long long ptr;
    bool was_ptr;
    bool was_ref;
    bool is_prim;
} CppType;
static void _trdrop_CppType(void* vp) {
    CppType* self = (CppType*)vp; (void)self;
    _tr_str_release(self->base);
}
static void _trrel_CppType(void* vp) { _tr_obj_release(vp, _trdrop_CppType); }
static const TrTypeInfo _trti_CppType = { "CppType", _tr_obj_retain, _trrel_CppType, _trdrop_CppType, NULL, TR_TI_NONE, (uint32_t)sizeof(CppType) };
#endif

#ifndef NameSnap_STRUCT_DEFINED
#define NameSnap_STRUCT_DEFINED
typedef struct NameSnap {
    size_t __rc;
    TrStr name;
    bool decl;
    bool str_l;
    bool cls;
    bool coll_own;
    bool idict;
    bool strval;
    bool has_mono;
    TrStr mono;
    bool has_sfx;
    TrStr sfx;
    bool has_vtc;
    TrStr vtc;
    bool has_sh;
    TrStr sh;
} NameSnap;
static void _trdrop_NameSnap(void* vp) {
    NameSnap* self = (NameSnap*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->mono);
    _tr_str_release(self->sfx);
    _tr_str_release(self->vtc);
    _tr_str_release(self->sh);
}
static void _trrel_NameSnap(void* vp) { _tr_obj_release(vp, _trdrop_NameSnap); }
static const TrTypeInfo _trti_NameSnap = { "NameSnap", _tr_obj_retain, _trrel_NameSnap, _trdrop_NameSnap, NULL, TR_TI_NONE, (uint32_t)sizeof(NameSnap) };
#endif

#ifndef WrapSave_STRUCT_DEFINED
#define WrapSave_STRUCT_DEFINED
typedef struct WrapSave {
    size_t __rc;
    List_TrStr* d;
    List_TrStr* n;
    List_TrStr* o;
    List_TrStr* r;
} WrapSave;
static void _trdrop_WrapSave(void* vp) {
    WrapSave* self = (WrapSave*)vp; (void)self;
    _tr_drop_val((void*)(self->d), ({ static const _TrDropDesc _tdd_t675 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t675; }));
    _tr_drop_val((void*)(self->n), ({ static const _TrDropDesc _tdd_t676 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t676; }));
    _tr_drop_val((void*)(self->o), ({ static const _TrDropDesc _tdd_t677 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t677; }));
    _tr_drop_val((void*)(self->r), ({ static const _TrDropDesc _tdd_t678 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t678; }));
}
static void _trrel_WrapSave(void* vp) { _tr_obj_release(vp, _trdrop_WrapSave); }
static const TrTypeInfo _trti_WrapSave = { "WrapSave", _tr_obj_retain, _trrel_WrapSave, _trdrop_WrapSave, NULL, TR_TI_NONE, (uint32_t)sizeof(WrapSave) };
#endif

#ifndef CGenerator_STRUCT_DEFINED
#define CGenerator_STRUCT_DEFINED
typedef struct CGenerator {
    size_t __rc;
    StringBuilder* buf;
    StringBuilder* fwd_buf;
    StringBuilder* struct_buf;
    StringBuilder* list_types_buf;
    StringBuilder* proto_buf;
    StringBuilder* mono_buf;
    TrMap* mtxcd_emitted;
    List_TrStr* mtx_cd_specs;
    StringBuilder* fn_mono_body;
    long long temp_count;
    TrMap* classes;
    TrMap* enums;
    TrMap* interfaces;
    TrMap* functions;
    TrMap* method_owners;
    TrMap* decl_vars;
    TrMap* str_local_names;
    TrMap* enum_owning;
    TrMap* enum_local_names;
    TrMap* class_local_names;
    TrMap* class_local_mono;
    TrMap* coll_local_ty;
    TrMap* coll_owned_locals;
    TrMap* coll_fresh_bound;
    TrMap* coll_fresh;
    TrMap* tuple_fresh;
    TrMap* fn_plus1;
    TrMap* opt_owned;
    TrMap* clo_fresh;
    unsigned long long res_ret_arg;
    unsigned long long tup_ret_addr;
    TrMap* fn_owned;
    TrMap* raw_aliased;
    TrMap* coll_field_owned;
    TrMap* freed_arg;
    TrMap* ret_owned;
    TrStr cur_fn_key;
    TrMap* borrow_param;
    TrStr call_fn_args;
    TrMap* ffree_owned;
    TrMap* ffree_disq;
    TrMap* coll_field_disq;
    TrMap* cur_proven_borrows;
    bool cur_ret_is_borrow;
    AstType* cur_ret_ty;
    bool eliding_get_retain;
    bool cur_fn_is_lib;
    bool overflow_trap;
    bool debug_leaks;
    TrMap* debug_meta;
    TrMap* cyclic_types;
    bool cyclic_done;
    TrMap* enum_traceable;
    bool no_elide;
    bool ub_oracle;
    TrMap* ubo_kind;
    TrMap* ubo_site;
    long long ubo_line;
    TrStr ubo_skip;
    TrStr tier_define;
    TrStr bare_arch;
    bool cur_self_is_ptr;
    TrMap* coll_local_sfx;
    TrMap* coll_local_idict;
    TrMap* coll_local_strval;
    TrMap* coll_local_vtcoll;
    TrMap* type_subst;
    TrMap* mono_done;
    TrMap* cty_ast;
    List_ptr* mono_targ_tys;
    TrMap* mono_tmpl;
    TrStr emit_fn_name;
    TrMap* list_type_done;
    TrMap* list_fwd_done;
    TrMap* elem_fmt_done;
    TrStr cur_class;
    TrStr cur_func;
    long long closure_count;
    TrMap* emitted_fns;
    TrMap* spawn_wrappers;
    TrMap* async_wrappers;
    TrMap* prescanned_fns;
    TrMap* shared_vars;
    TrStr cur_throws_ty;
    long long in_task_group;
    long long in_gpu_block;
    TrMap* value_types;
    List_TrStr* value_list_elems;
    List_TrStr* value_dict_elems;
    List_TrStr* value_set_elems;
    TrMap* main_globals;
    TrMap* global_vars;
    TrMap* closure_cap_set;
    TrStr closure_env_var;
    StringBuilder* closure_buf;
    TrStr last_clo_cname;
    TrStr last_clo_estruct;
    TrStr last_clo_ptypes;
    TrStr last_clo_ret;
    TrMap* free_self_cache;
    TrMap* libc_names_cache;
    bool closure_heap_env;
    TrStr last_clo_init;
    TrMap* decorator_defs;
    TrMap* overloaded_sigs;
    TrMap* type_alias_map;
    TrMap* type_alias_tr;
    bool fn_uses_ar;
    List_TrStr* defer_stack;
    bool defers_pre_flushed;
    unsigned long long func_body_blk;
    List_TrStr* wrap_temp_decls;
    List_TrStr* wrap_temp_names;
    List_TrStr* wrap_obj_names;
    List_TrStr* wrap_obj_drops;
    List_TrStr* loop_res_stack;
    List_TrStr* loop_done_stack;
    bool emit_line_info;
    TrStr cur_src_file;
    bool enable_prof;
    bool prog_has_raise;
    TrMap* fn_can_raise;
    TrMap* method_can_raise;
    TrStr cur_ret_c_type;
    bool cur_is_main;
    TrStr uw_target;
    TrStr cur_fn_uw_label;
    TrMap* uw_used;
    bool in_unwind_cleanup;
    MirSummary* perceus_summary;
    bool perceus_ready;
    bool cur_perceus_active;
    PerceusFunction* cur_perceus_fn;
    List_TrStr* p_live_names;
    List_TrStr* p_live_rels;
    List_i64* p_live_depths;
    List_bool* p_live_dropped;
    long long uw_floor;
    TrMap* uw_pad_active;
    HirStmt* cur_stmt_ptr;
    long long p_depth;
    long long perceus_total_fns;
    long long perceus_switched_fns;
    long long perceus_unwind_drops;
    long long perceus_ret_borrow_drops;
    long long perceus_scope_drops;
    List_TrStr* gw_decls;
    bool gw_next_unbraced;
} CGenerator;
static void _trdrop_CGenerator(void* vp) {
    CGenerator* self = (CGenerator*)vp; (void)self;
    if (self->fwd_buf) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->fwd_buf); }
    _tr_drop_val((void*)(self->mtxcd_emitted), ({ static const _TrDropDesc _tdd_t679 = {_TR_DK_DICT, 0, 0}; &_tdd_t679; }));
    _tr_drop_val((void*)(self->mtx_cd_specs), ({ static const _TrDropDesc _tdd_t680 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t680; }));
    _tr_drop_val((void*)(self->classes), ({ static const _TrDropDesc _tdd_t681 = {_TR_DK_OBJ, 0, _trdrop_HirClass}; static const _TrDropDesc _tdd_t682 = {_TR_DK_DICT, &_tdd_t681, 0}; &_tdd_t682; }));
    _tr_drop_val((void*)(self->enums), ({ static const _TrDropDesc _tdd_t683 = {_TR_DK_OBJ, 0, _trdrop_HirEnum}; static const _TrDropDesc _tdd_t684 = {_TR_DK_DICT, &_tdd_t683, 0}; &_tdd_t684; }));
    _tr_drop_val((void*)(self->interfaces), ({ static const _TrDropDesc _tdd_t685 = {_TR_DK_OBJ, 0, _trdrop_HirInterface}; static const _TrDropDesc _tdd_t686 = {_TR_DK_DICT, &_tdd_t685, 0}; &_tdd_t686; }));
    _tr_drop_val((void*)(self->functions), ({ static const _TrDropDesc _tdd_t687 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t688 = {_TR_DK_DICT, &_tdd_t687, 0}; &_tdd_t688; }));
    _tr_drop_val((void*)(self->method_owners), ({ static const _TrDropDesc _tdd_t689 = {_TR_DK_DICT, 0, 0}; &_tdd_t689; }));
    _tr_drop_val((void*)(self->decl_vars), ({ static const _TrDropDesc _tdd_t690 = {_TR_DK_DICT, 0, 0}; &_tdd_t690; }));
    _tr_drop_val((void*)(self->str_local_names), ({ static const _TrDropDesc _tdd_t691 = {_TR_DK_DICT, 0, 0}; &_tdd_t691; }));
    _tr_drop_val((void*)(self->enum_owning), ({ static const _TrDropDesc _tdd_t692 = {_TR_DK_DICT, 0, 0}; &_tdd_t692; }));
    _tr_drop_val((void*)(self->enum_local_names), ({ static const _TrDropDesc _tdd_t693 = {_TR_DK_DICT, 0, 0}; &_tdd_t693; }));
    _tr_drop_val((void*)(self->class_local_names), ({ static const _TrDropDesc _tdd_t694 = {_TR_DK_DICT, 0, 0}; &_tdd_t694; }));
    _tr_drop_val((void*)(self->class_local_mono), ({ static const _TrDropDesc _tdd_t695 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t696 = {_TR_DK_DICT, &_tdd_t695, 0}; &_tdd_t696; }));
    _tr_drop_val((void*)(self->coll_local_ty), ({ static const _TrDropDesc _tdd_t697 = {_TR_DK_DICT, 0, 0}; &_tdd_t697; }));
    _tr_drop_val((void*)(self->coll_owned_locals), ({ static const _TrDropDesc _tdd_t698 = {_TR_DK_DICT, 0, 0}; &_tdd_t698; }));
    _tr_drop_val((void*)(self->coll_fresh_bound), ({ static const _TrDropDesc _tdd_t699 = {_TR_DK_DICT, 0, 0}; &_tdd_t699; }));
    _tr_drop_val((void*)(self->coll_fresh), ({ static const _TrDropDesc _tdd_t700 = {_TR_DK_DICT, 0, 0}; &_tdd_t700; }));
    _tr_drop_val((void*)(self->tuple_fresh), ({ static const _TrDropDesc _tdd_t701 = {_TR_DK_DICT, 0, 0}; &_tdd_t701; }));
    _tr_drop_val((void*)(self->fn_plus1), ({ static const _TrDropDesc _tdd_t702 = {_TR_DK_DICT, 0, 0}; &_tdd_t702; }));
    _tr_drop_val((void*)(self->opt_owned), ({ static const _TrDropDesc _tdd_t703 = {_TR_DK_DICT, 0, 0}; &_tdd_t703; }));
    _tr_drop_val((void*)(self->clo_fresh), ({ static const _TrDropDesc _tdd_t704 = {_TR_DK_DICT, 0, 0}; &_tdd_t704; }));
    _tr_drop_val((void*)(self->fn_owned), ({ static const _TrDropDesc _tdd_t705 = {_TR_DK_DICT, 0, 0}; &_tdd_t705; }));
    _tr_drop_val((void*)(self->raw_aliased), ({ static const _TrDropDesc _tdd_t706 = {_TR_DK_DICT, 0, 0}; &_tdd_t706; }));
    _tr_drop_val((void*)(self->coll_field_owned), ({ static const _TrDropDesc _tdd_t707 = {_TR_DK_DICT, 0, 0}; &_tdd_t707; }));
    _tr_drop_val((void*)(self->freed_arg), ({ static const _TrDropDesc _tdd_t708 = {_TR_DK_DICT, 0, 0}; &_tdd_t708; }));
    _tr_drop_val((void*)(self->ret_owned), ({ static const _TrDropDesc _tdd_t709 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t710 = {_TR_DK_DICT, &_tdd_t709, 0}; &_tdd_t710; }));
    _tr_str_release(self->cur_fn_key);
    _tr_drop_val((void*)(self->borrow_param), ({ static const _TrDropDesc _tdd_t711 = {_TR_DK_DICT, 0, 0}; &_tdd_t711; }));
    _tr_str_release(self->call_fn_args);
    _tr_drop_val((void*)(self->ffree_owned), ({ static const _TrDropDesc _tdd_t712 = {_TR_DK_DICT, 0, 0}; &_tdd_t712; }));
    _tr_drop_val((void*)(self->ffree_disq), ({ static const _TrDropDesc _tdd_t713 = {_TR_DK_DICT, 0, 0}; &_tdd_t713; }));
    _tr_drop_val((void*)(self->coll_field_disq), ({ static const _TrDropDesc _tdd_t714 = {_TR_DK_DICT, 0, 0}; &_tdd_t714; }));
    _tr_drop_val((void*)(self->cur_proven_borrows), ({ static const _TrDropDesc _tdd_t715 = {_TR_DK_DICT, 0, 0}; &_tdd_t715; }));
    _tr_drop_val((void*)(self->debug_meta), ({ static const _TrDropDesc _tdd_t716 = {_TR_DK_DICT, 0, 0}; &_tdd_t716; }));
    _tr_drop_val((void*)(self->cyclic_types), ({ static const _TrDropDesc _tdd_t717 = {_TR_DK_DICT, 0, 0}; &_tdd_t717; }));
    _tr_drop_val((void*)(self->enum_traceable), ({ static const _TrDropDesc _tdd_t718 = {_TR_DK_DICT, 0, 0}; &_tdd_t718; }));
    _tr_drop_val((void*)(self->ubo_kind), ({ static const _TrDropDesc _tdd_t719 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t720 = {_TR_DK_DICT, &_tdd_t719, 0}; &_tdd_t720; }));
    _tr_drop_val((void*)(self->ubo_site), ({ static const _TrDropDesc _tdd_t721 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t722 = {_TR_DK_DICT, &_tdd_t721, 0}; &_tdd_t722; }));
    _tr_str_release(self->ubo_skip);
    _tr_str_release(self->tier_define);
    _tr_str_release(self->bare_arch);
    _tr_drop_val((void*)(self->coll_local_sfx), ({ static const _TrDropDesc _tdd_t723 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t724 = {_TR_DK_DICT, &_tdd_t723, 0}; &_tdd_t724; }));
    _tr_drop_val((void*)(self->coll_local_idict), ({ static const _TrDropDesc _tdd_t725 = {_TR_DK_DICT, 0, 0}; &_tdd_t725; }));
    _tr_drop_val((void*)(self->coll_local_strval), ({ static const _TrDropDesc _tdd_t726 = {_TR_DK_DICT, 0, 0}; &_tdd_t726; }));
    _tr_drop_val((void*)(self->coll_local_vtcoll), ({ static const _TrDropDesc _tdd_t727 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t728 = {_TR_DK_DICT, &_tdd_t727, 0}; &_tdd_t728; }));
    _tr_drop_val((void*)(self->type_subst), ({ static const _TrDropDesc _tdd_t729 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t730 = {_TR_DK_DICT, &_tdd_t729, 0}; &_tdd_t730; }));
    _tr_drop_val((void*)(self->mono_done), ({ static const _TrDropDesc _tdd_t731 = {_TR_DK_DICT, 0, 0}; &_tdd_t731; }));
    _tr_drop_val((void*)(self->cty_ast), ({ static const _TrDropDesc _tdd_t732 = {_TR_DK_DICT, 0, 0}; &_tdd_t732; }));
    _tr_drop_val((void*)(self->mono_targ_tys), ({ static const _TrDropDesc _tdd_t733 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t733; }));
    _tr_drop_val((void*)(self->mono_tmpl), ({ static const _TrDropDesc _tdd_t734 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t735 = {_TR_DK_DICT, &_tdd_t734, 0}; &_tdd_t735; }));
    _tr_str_release(self->emit_fn_name);
    _tr_drop_val((void*)(self->list_type_done), ({ static const _TrDropDesc _tdd_t736 = {_TR_DK_DICT, 0, 0}; &_tdd_t736; }));
    _tr_drop_val((void*)(self->list_fwd_done), ({ static const _TrDropDesc _tdd_t737 = {_TR_DK_DICT, 0, 0}; &_tdd_t737; }));
    _tr_drop_val((void*)(self->elem_fmt_done), ({ static const _TrDropDesc _tdd_t738 = {_TR_DK_DICT, 0, 0}; &_tdd_t738; }));
    _tr_str_release(self->cur_class);
    _tr_str_release(self->cur_func);
    _tr_drop_val((void*)(self->emitted_fns), ({ static const _TrDropDesc _tdd_t739 = {_TR_DK_DICT, 0, 0}; &_tdd_t739; }));
    _tr_drop_val((void*)(self->spawn_wrappers), ({ static const _TrDropDesc _tdd_t740 = {_TR_DK_DICT, 0, 0}; &_tdd_t740; }));
    _tr_drop_val((void*)(self->async_wrappers), ({ static const _TrDropDesc _tdd_t741 = {_TR_DK_DICT, 0, 0}; &_tdd_t741; }));
    _tr_drop_val((void*)(self->prescanned_fns), ({ static const _TrDropDesc _tdd_t742 = {_TR_DK_DICT, 0, 0}; &_tdd_t742; }));
    _tr_drop_val((void*)(self->shared_vars), ({ static const _TrDropDesc _tdd_t743 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t744 = {_TR_DK_DICT, &_tdd_t743, 0}; &_tdd_t744; }));
    _tr_str_release(self->cur_throws_ty);
    _tr_drop_val((void*)(self->value_types), ({ static const _TrDropDesc _tdd_t745 = {_TR_DK_DICT, 0, 0}; &_tdd_t745; }));
    _tr_drop_val((void*)(self->value_list_elems), ({ static const _TrDropDesc _tdd_t746 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t746; }));
    _tr_drop_val((void*)(self->value_dict_elems), ({ static const _TrDropDesc _tdd_t747 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t747; }));
    _tr_drop_val((void*)(self->value_set_elems), ({ static const _TrDropDesc _tdd_t748 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t748; }));
    _tr_drop_val((void*)(self->main_globals), ({ static const _TrDropDesc _tdd_t749 = {_TR_DK_DICT, 0, 0}; &_tdd_t749; }));
    _tr_drop_val((void*)(self->global_vars), ({ static const _TrDropDesc _tdd_t750 = {_TR_DK_DICT, 0, 0}; &_tdd_t750; }));
    _tr_drop_val((void*)(self->closure_cap_set), ({ static const _TrDropDesc _tdd_t751 = {_TR_DK_DICT, 0, 0}; &_tdd_t751; }));
    _tr_str_release(self->closure_env_var);
    if (self->closure_buf) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->closure_buf); }
    _tr_str_release(self->last_clo_cname);
    _tr_str_release(self->last_clo_estruct);
    _tr_str_release(self->last_clo_ptypes);
    _tr_str_release(self->last_clo_ret);
    _tr_drop_val((void*)(self->free_self_cache), ({ static const _TrDropDesc _tdd_t752 = {_TR_DK_DICT, 0, 0}; &_tdd_t752; }));
    _tr_drop_val((void*)(self->libc_names_cache), ({ static const _TrDropDesc _tdd_t753 = {_TR_DK_DICT, 0, 0}; &_tdd_t753; }));
    _tr_str_release(self->last_clo_init);
    _tr_drop_val((void*)(self->decorator_defs), ({ static const _TrDropDesc _tdd_t754 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t755 = {_TR_DK_DICT, &_tdd_t754, 0}; &_tdd_t755; }));
    _tr_drop_val((void*)(self->overloaded_sigs), ({ static const _TrDropDesc _tdd_t756 = {_TR_DK_DICT, 0, 0}; &_tdd_t756; }));
    _tr_drop_val((void*)(self->type_alias_map), ({ static const _TrDropDesc _tdd_t757 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t758 = {_TR_DK_DICT, &_tdd_t757, 0}; &_tdd_t758; }));
    _tr_drop_val((void*)(self->type_alias_tr), ({ static const _TrDropDesc _tdd_t759 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t760 = {_TR_DK_DICT, &_tdd_t759, 0}; &_tdd_t760; }));
    _tr_drop_val((void*)(self->defer_stack), ({ static const _TrDropDesc _tdd_t761 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t761; }));
    _tr_drop_val((void*)(self->wrap_temp_decls), ({ static const _TrDropDesc _tdd_t762 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t762; }));
    _tr_drop_val((void*)(self->wrap_temp_names), ({ static const _TrDropDesc _tdd_t763 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t763; }));
    _tr_drop_val((void*)(self->wrap_obj_names), ({ static const _TrDropDesc _tdd_t764 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t764; }));
    _tr_drop_val((void*)(self->wrap_obj_drops), ({ static const _TrDropDesc _tdd_t765 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t765; }));
    _tr_drop_val((void*)(self->loop_res_stack), ({ static const _TrDropDesc _tdd_t766 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t766; }));
    _tr_drop_val((void*)(self->loop_done_stack), ({ static const _TrDropDesc _tdd_t767 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t767; }));
    _tr_str_release(self->cur_src_file);
    _tr_drop_val((void*)(self->fn_can_raise), ({ static const _TrDropDesc _tdd_t768 = {_TR_DK_DICT, 0, 0}; &_tdd_t768; }));
    _tr_drop_val((void*)(self->method_can_raise), ({ static const _TrDropDesc _tdd_t769 = {_TR_DK_DICT, 0, 0}; &_tdd_t769; }));
    _tr_str_release(self->cur_ret_c_type);
    _tr_str_release(self->uw_target);
    _tr_str_release(self->cur_fn_uw_label);
    _tr_drop_val((void*)(self->uw_used), ({ static const _TrDropDesc _tdd_t770 = {_TR_DK_DICT, 0, 0}; &_tdd_t770; }));
    _tr_obj_release(self->perceus_summary, _trdrop_MirSummary);
    _tr_obj_release(self->cur_perceus_fn, _trdrop_PerceusFunction);
    _tr_drop_val((void*)(self->p_live_names), ({ static const _TrDropDesc _tdd_t771 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t771; }));
    _tr_drop_val((void*)(self->p_live_rels), ({ static const _TrDropDesc _tdd_t772 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t772; }));
    _tr_drop_val((void*)(self->p_live_depths), ({ static const _TrDropDesc _tdd_t773 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t773; }));
    _tr_drop_val((void*)(self->p_live_dropped), ({ static const _TrDropDesc _tdd_t774 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t774; }));
    _tr_drop_val((void*)(self->uw_pad_active), ({ static const _TrDropDesc _tdd_t775 = {_TR_DK_DICT, 0, 0}; &_tdd_t775; }));
    _tr_drop_val((void*)(self->gw_decls), ({ static const _TrDropDesc _tdd_t776 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t776; }));
}
static void _trrel_CGenerator(void* vp) { _tr_obj_release(vp, _trdrop_CGenerator); }
static const TrTypeInfo _trti_CGenerator = { "CGenerator", _tr_obj_retain, _trrel_CGenerator, _trdrop_CGenerator, NULL, TR_TI_NONE, (uint32_t)sizeof(CGenerator) };
#endif

#ifndef CppExporter_STRUCT_DEFINED
#define CppExporter_STRUCT_DEFINED
typedef struct CppExporter {
    size_t __rc;
    CGenerator* gen;
    TrMap* cls_set;
    TrMap* list_elems;
    TrMap* dict_variants;
    bool needs_tuple;
    bool needs_list_ptr;
} CppExporter;
static void _trdrop_CppExporter(void* vp) {
    CppExporter* self = (CppExporter*)vp; (void)self;
    _tr_obj_release(self->gen, _trdrop_CGenerator);
    _tr_drop_val((void*)(self->cls_set), ({ static const _TrDropDesc _tdd_t777 = {_TR_DK_DICT, 0, 0}; &_tdd_t777; }));
    _tr_drop_val((void*)(self->list_elems), ({ static const _TrDropDesc _tdd_t778 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t779 = {_TR_DK_DICT, &_tdd_t778, 0}; &_tdd_t779; }));
    _tr_drop_val((void*)(self->dict_variants), ({ static const _TrDropDesc _tdd_t780 = {_TR_DK_STRBOX, 0, 0}; static const _TrDropDesc _tdd_t781 = {_TR_DK_DICT, &_tdd_t780, 0}; &_tdd_t781; }));
}
static void _trrel_CppExporter(void* vp) { _tr_obj_release(vp, _trdrop_CppExporter); }
static const TrTypeInfo _trti_CppExporter = { "CppExporter", _tr_obj_retain, _trrel_CppExporter, _trdrop_CppExporter, NULL, TR_TI_NONE, (uint32_t)sizeof(CppExporter) };
#endif

#ifndef LBlock_STRUCT_DEFINED
#define LBlock_STRUCT_DEFINED
typedef struct LBlock {
    size_t __rc;
    long long id;
    List_ptr* insts;
    LTerm term;
} LBlock;
static void _trdrop_LBlock(void* vp) {
    LBlock* self = (LBlock*)vp; (void)self;
    _tr_drop_val((void*)(self->insts), ({ static const _TrDropDesc _tdd_t782 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t782; }));
}
static void _trrel_LBlock(void* vp) { _tr_obj_release(vp, _trdrop_LBlock); }
static const TrTypeInfo _trti_LBlock = { "LBlock", _tr_obj_retain, _trrel_LBlock, _trdrop_LBlock, NULL, TR_TI_NONE, (uint32_t)sizeof(LBlock) };
#endif

#ifndef LFunc_STRUCT_DEFINED
#define LFunc_STRUCT_DEFINED
typedef struct LFunc {
    size_t __rc;
    TrStr name;
    bool is_main;
    List_ptr* blocks;
    long long cur;
    long long n_vregs;
    List_i64* vreg_types;
    List_TrStr* vars;
    List_i64* var_types;
    List_TrStr* var_cls;
    List_i64* var_arr;
    List_TrStr* params;
    long long tmp_ctr;
    List_i64* loop_cont;
    List_i64* loop_brk;
    List_i64* fresh_strs;
    List_i64* fresh_objs;
    List_TrStr* captures;
    List_i64* cap_tags;
    List_i64* var_xret;
    List_i64* vreg_xret;
    List_i64* try_blks;
    List_TrStr* try_msgs;
    List_ptr* defers;
    List_TrStr* mutex_unlocks;
    long long blk_depth;
    bool in_defer;
    bool is_throws;
    long long throws_ok_tag;
    long long throws_err_tag;
    long long in_taskgroup;
} LFunc;
static void _trdrop_LFunc(void* vp) {
    LFunc* self = (LFunc*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->blocks), ({ static const _TrDropDesc _tdd_t783 = {_TR_DK_OBJ, 0, _trdrop_LBlock}; static const _TrDropDesc _tdd_t784 = {_TR_DK_LIST_PTR, &_tdd_t783, 0}; &_tdd_t784; }));
    _tr_drop_val((void*)(self->vreg_types), ({ static const _TrDropDesc _tdd_t785 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t785; }));
    _tr_drop_val((void*)(self->vars), ({ static const _TrDropDesc _tdd_t786 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t786; }));
    _tr_drop_val((void*)(self->var_types), ({ static const _TrDropDesc _tdd_t787 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t787; }));
    _tr_drop_val((void*)(self->var_cls), ({ static const _TrDropDesc _tdd_t788 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t788; }));
    _tr_drop_val((void*)(self->var_arr), ({ static const _TrDropDesc _tdd_t789 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t789; }));
    _tr_drop_val((void*)(self->params), ({ static const _TrDropDesc _tdd_t790 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t790; }));
    _tr_drop_val((void*)(self->loop_cont), ({ static const _TrDropDesc _tdd_t791 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t791; }));
    _tr_drop_val((void*)(self->loop_brk), ({ static const _TrDropDesc _tdd_t792 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t792; }));
    _tr_drop_val((void*)(self->fresh_strs), ({ static const _TrDropDesc _tdd_t793 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t793; }));
    _tr_drop_val((void*)(self->fresh_objs), ({ static const _TrDropDesc _tdd_t794 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t794; }));
    _tr_drop_val((void*)(self->captures), ({ static const _TrDropDesc _tdd_t795 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t795; }));
    _tr_drop_val((void*)(self->cap_tags), ({ static const _TrDropDesc _tdd_t796 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t796; }));
    _tr_drop_val((void*)(self->var_xret), ({ static const _TrDropDesc _tdd_t797 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t797; }));
    _tr_drop_val((void*)(self->vreg_xret), ({ static const _TrDropDesc _tdd_t798 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t798; }));
    _tr_drop_val((void*)(self->try_blks), ({ static const _TrDropDesc _tdd_t799 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t799; }));
    _tr_drop_val((void*)(self->try_msgs), ({ static const _TrDropDesc _tdd_t800 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t800; }));
    _tr_drop_val((void*)(self->defers), ({ static const _TrDropDesc _tdd_t801 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t801; }));
    _tr_drop_val((void*)(self->mutex_unlocks), ({ static const _TrDropDesc _tdd_t802 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t802; }));
}
static void _trrel_LFunc(void* vp) { _tr_obj_release(vp, _trdrop_LFunc); }
static const TrTypeInfo _trti_LFunc = { "LFunc", _tr_obj_retain, _trrel_LFunc, _trdrop_LFunc, NULL, TR_TI_NONE, (uint32_t)sizeof(LFunc) };
#endif

#ifndef ClassLayout_STRUCT_DEFINED
#define ClassLayout_STRUCT_DEFINED
typedef struct ClassLayout {
    size_t __rc;
    TrStr name;
    TrStr base;
    List_TrStr* fields;
    List_i64* ftags;
    List_TrStr* fcls;
    bool is_value;
} ClassLayout;
static void _trdrop_ClassLayout(void* vp) {
    ClassLayout* self = (ClassLayout*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_str_release(self->base);
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t803 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t803; }));
    _tr_drop_val((void*)(self->ftags), ({ static const _TrDropDesc _tdd_t804 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t804; }));
    _tr_drop_val((void*)(self->fcls), ({ static const _TrDropDesc _tdd_t805 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t805; }));
}
static void _trrel_ClassLayout(void* vp) { _tr_obj_release(vp, _trdrop_ClassLayout); }
static const TrTypeInfo _trti_ClassLayout = { "ClassLayout", _tr_obj_retain, _trrel_ClassLayout, _trdrop_ClassLayout, NULL, TR_TI_NONE, (uint32_t)sizeof(ClassLayout) };
#endif

#ifndef VariantLayout_STRUCT_DEFINED
#define VariantLayout_STRUCT_DEFINED
typedef struct VariantLayout {
    size_t __rc;
    TrStr name;
    List_TrStr* fields;
    List_i64* ftags;
    List_TrStr* fcls;
} VariantLayout;
static void _trdrop_VariantLayout(void* vp) {
    VariantLayout* self = (VariantLayout*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->fields), ({ static const _TrDropDesc _tdd_t806 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t806; }));
    _tr_drop_val((void*)(self->ftags), ({ static const _TrDropDesc _tdd_t807 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t807; }));
    _tr_drop_val((void*)(self->fcls), ({ static const _TrDropDesc _tdd_t808 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t808; }));
}
static void _trrel_VariantLayout(void* vp) { _tr_obj_release(vp, _trdrop_VariantLayout); }
static const TrTypeInfo _trti_VariantLayout = { "VariantLayout", _tr_obj_retain, _trrel_VariantLayout, _trdrop_VariantLayout, NULL, TR_TI_NONE, (uint32_t)sizeof(VariantLayout) };
#endif

#ifndef EnumLayout_STRUCT_DEFINED
#define EnumLayout_STRUCT_DEFINED
typedef struct EnumLayout {
    size_t __rc;
    TrStr name;
    List_ptr* variants;
} EnumLayout;
static void _trdrop_EnumLayout(void* vp) {
    EnumLayout* self = (EnumLayout*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_drop_val((void*)(self->variants), ({ static const _TrDropDesc _tdd_t809 = {_TR_DK_OBJ, 0, _trdrop_VariantLayout}; static const _TrDropDesc _tdd_t810 = {_TR_DK_LIST_PTR, &_tdd_t809, 0}; &_tdd_t810; }));
}
static void _trrel_EnumLayout(void* vp) { _tr_obj_release(vp, _trdrop_EnumLayout); }
static const TrTypeInfo _trti_EnumLayout = { "EnumLayout", _tr_obj_retain, _trrel_EnumLayout, _trdrop_EnumLayout, NULL, TR_TI_NONE, (uint32_t)sizeof(EnumLayout) };
#endif

#ifndef LModule_STRUCT_DEFINED
#define LModule_STRUCT_DEFINED
typedef struct LModule {
    size_t __rc;
    List_ptr* funcs;
    List_ptr* classes;
    List_ptr* enums;
    List_TrStr* ifaces;
    List_TrStr* externs;
    List_TrStr* fn_names;
    List_i64* fn_ret;
    List_TrStr* strings;
    List_i64* string_lens;
    List_TrStr* globals;
    List_i64* global_types;
    List_i64* global_arr;
    List_ptr* global_inits;
    HirProgram* hir_prog;
    bool ok;
    TrStr fail_note;
    List_TrStr* unavail_names;
    List_TrStr* unavail_notes;
    List_TrStr* subst_names;
    List_ptr* subst_tys;
    List_TrStr* extfn_names;
    List_i64* extfn_ret;
    List_TrStr* fn_owned_names;
    List_TrStr* overloaded_sigs;
    bool target_llvm;
    bool no_heap;
} LModule;
static void _trdrop_LModule(void* vp) {
    LModule* self = (LModule*)vp; (void)self;
    _tr_drop_val((void*)(self->funcs), ({ static const _TrDropDesc _tdd_t811 = {_TR_DK_OBJ, 0, _trdrop_LFunc}; static const _TrDropDesc _tdd_t812 = {_TR_DK_LIST_PTR, &_tdd_t811, 0}; &_tdd_t812; }));
    _tr_drop_val((void*)(self->classes), ({ static const _TrDropDesc _tdd_t813 = {_TR_DK_OBJ, 0, _trdrop_ClassLayout}; static const _TrDropDesc _tdd_t814 = {_TR_DK_LIST_PTR, &_tdd_t813, 0}; &_tdd_t814; }));
    _tr_drop_val((void*)(self->enums), ({ static const _TrDropDesc _tdd_t815 = {_TR_DK_OBJ, 0, _trdrop_EnumLayout}; static const _TrDropDesc _tdd_t816 = {_TR_DK_LIST_PTR, &_tdd_t815, 0}; &_tdd_t816; }));
    _tr_drop_val((void*)(self->ifaces), ({ static const _TrDropDesc _tdd_t817 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t817; }));
    _tr_drop_val((void*)(self->externs), ({ static const _TrDropDesc _tdd_t818 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t818; }));
    _tr_drop_val((void*)(self->fn_names), ({ static const _TrDropDesc _tdd_t819 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t819; }));
    _tr_drop_val((void*)(self->fn_ret), ({ static const _TrDropDesc _tdd_t820 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t820; }));
    _tr_drop_val((void*)(self->strings), ({ static const _TrDropDesc _tdd_t821 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t821; }));
    _tr_drop_val((void*)(self->string_lens), ({ static const _TrDropDesc _tdd_t822 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t822; }));
    _tr_drop_val((void*)(self->globals), ({ static const _TrDropDesc _tdd_t823 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t823; }));
    _tr_drop_val((void*)(self->global_types), ({ static const _TrDropDesc _tdd_t824 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t824; }));
    _tr_drop_val((void*)(self->global_arr), ({ static const _TrDropDesc _tdd_t825 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t825; }));
    _tr_drop_val((void*)(self->global_inits), ({ static const _TrDropDesc _tdd_t826 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t826; }));
    _tr_obj_release(self->hir_prog, _trdrop_HirProgram);
    _tr_str_release(self->fail_note);
    _tr_drop_val((void*)(self->unavail_names), ({ static const _TrDropDesc _tdd_t827 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t827; }));
    _tr_drop_val((void*)(self->unavail_notes), ({ static const _TrDropDesc _tdd_t828 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t828; }));
    _tr_drop_val((void*)(self->subst_names), ({ static const _TrDropDesc _tdd_t829 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t829; }));
    _tr_drop_val((void*)(self->subst_tys), ({ static const _TrDropDesc _tdd_t830 = {_TR_DK_LIST_PTR, 0, 0}; &_tdd_t830; }));
    _tr_drop_val((void*)(self->extfn_names), ({ static const _TrDropDesc _tdd_t831 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t831; }));
    _tr_drop_val((void*)(self->extfn_ret), ({ static const _TrDropDesc _tdd_t832 = {_TR_DK_LIST_FLAT, 0, 0}; &_tdd_t832; }));
    _tr_drop_val((void*)(self->fn_owned_names), ({ static const _TrDropDesc _tdd_t833 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t833; }));
    _tr_drop_val((void*)(self->overloaded_sigs), ({ static const _TrDropDesc _tdd_t834 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t834; }));
}
static void _trrel_LModule(void* vp) { _tr_obj_release(vp, _trdrop_LModule); }
static const TrTypeInfo _trti_LModule = { "LModule", _tr_obj_retain, _trrel_LModule, _trdrop_LModule, NULL, TR_TI_NONE, (uint32_t)sizeof(LModule) };
#endif

#ifndef LlvmEmitter_STRUCT_DEFINED
#define LlvmEmitter_STRUCT_DEFINED
typedef struct LlvmEmitter {
    size_t __rc;
    StringBuilder* out;
    LModule* m;
    long long tmp;
    LFunc* cur;
    TrStr cur_ret;
    bool cur_main;
} LlvmEmitter;
static void _trdrop_LlvmEmitter(void* vp) {
    LlvmEmitter* self = (LlvmEmitter*)vp; (void)self;
    if (self->out) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->out); }
    _tr_obj_release(self->m, _trdrop_LModule);
    _tr_obj_release(self->cur, _trdrop_LFunc);
    _tr_str_release(self->cur_ret);
}
static void _trrel_LlvmEmitter(void* vp) { _tr_obj_release(vp, _trdrop_LlvmEmitter); }
static const TrTypeInfo _trti_LlvmEmitter = { "LlvmEmitter", _tr_obj_retain, _trrel_LlvmEmitter, _trdrop_LlvmEmitter, NULL, TR_TI_NONE, (uint32_t)sizeof(LlvmEmitter) };
#endif

#ifndef LlvmGenerator_STRUCT_DEFINED
#define LlvmGenerator_STRUCT_DEFINED
typedef struct LlvmGenerator {
    size_t __rc;
    bool ok;
    TrStr fail_note;
} LlvmGenerator;
static void _trdrop_LlvmGenerator(void* vp) {
    LlvmGenerator* self = (LlvmGenerator*)vp; (void)self;
    _tr_str_release(self->fail_note);
}
static void _trrel_LlvmGenerator(void* vp) { _tr_obj_release(vp, _trdrop_LlvmGenerator); }
static const TrTypeInfo _trti_LlvmGenerator = { "LlvmGenerator", _tr_obj_retain, _trrel_LlvmGenerator, _trdrop_LlvmGenerator, NULL, TR_TI_NONE, (uint32_t)sizeof(LlvmGenerator) };
#endif

#ifndef ByteBuf_STRUCT_DEFINED
#define ByteBuf_STRUCT_DEFINED
typedef struct ByteBuf {
    size_t __rc;
    unsigned char* data;
    long long len;
    long long cap;
} ByteBuf;
static void _trdrop_ByteBuf(void* vp) {
    ByteBuf* self = (ByteBuf*)vp; (void)self;
}
static void _trrel_ByteBuf(void* vp) { _tr_obj_release(vp, _trdrop_ByteBuf); }
static const TrTypeInfo _trti_ByteBuf = { "ByteBuf", _tr_obj_retain, _trrel_ByteBuf, _trdrop_ByteBuf, NULL, TR_TI_NONE, (uint32_t)sizeof(ByteBuf) };
#endif

#ifndef Reloc_STRUCT_DEFINED
#define Reloc_STRUCT_DEFINED
typedef struct Reloc {
    size_t __rc;
    long long offset;
    TrStr symbol;
    long long kind;
    long long str_idx;
} Reloc;
static void _trdrop_Reloc(void* vp) {
    Reloc* self = (Reloc*)vp; (void)self;
    _tr_str_release(self->symbol);
}
static void _trrel_Reloc(void* vp) { _tr_obj_release(vp, _trdrop_Reloc); }
static const TrTypeInfo _trti_Reloc = { "Reloc", _tr_obj_retain, _trrel_Reloc, _trdrop_Reloc, NULL, TR_TI_NONE, (uint32_t)sizeof(Reloc) };
#endif

#ifndef Jump_STRUCT_DEFINED
#define Jump_STRUCT_DEFINED
typedef struct Jump {
    size_t __rc;
    long long patch_off;
    long long target;
} Jump;
static void _trdrop_Jump(void* vp) {
    Jump* self = (Jump*)vp; (void)self;
}
static void _trrel_Jump(void* vp) { _tr_obj_release(vp, _trdrop_Jump); }
static const TrTypeInfo _trti_Jump = { "Jump", _tr_obj_retain, _trrel_Jump, _trdrop_Jump, NULL, TR_TI_NONE, (uint32_t)sizeof(Jump) };
#endif

#ifndef EncodedFunc_STRUCT_DEFINED
#define EncodedFunc_STRUCT_DEFINED
typedef struct EncodedFunc {
    size_t __rc;
    TrStr name;
    bool is_main;
    ByteBuf* code;
    List_ptr* relocs;
} EncodedFunc;
static void _trdrop_EncodedFunc(void* vp) {
    EncodedFunc* self = (EncodedFunc*)vp; (void)self;
    _tr_str_release(self->name);
    _tr_obj_release(self->code, _trdrop_ByteBuf);
    _tr_drop_val((void*)(self->relocs), ({ static const _TrDropDesc _tdd_t835 = {_TR_DK_OBJ, 0, _trdrop_Reloc}; static const _TrDropDesc _tdd_t836 = {_TR_DK_LIST_PTR, &_tdd_t835, 0}; &_tdd_t836; }));
}
static void _trrel_EncodedFunc(void* vp) { _tr_obj_release(vp, _trdrop_EncodedFunc); }
static const TrTypeInfo _trti_EncodedFunc = { "EncodedFunc", _tr_obj_retain, _trrel_EncodedFunc, _trdrop_EncodedFunc, NULL, TR_TI_NONE, (uint32_t)sizeof(EncodedFunc) };
#endif

#ifndef TextReloc_STRUCT_DEFINED
#define TextReloc_STRUCT_DEFINED
typedef struct TextReloc {
    size_t __rc;
    long long roff;
    TrStr sym;
    long long kind;
    long long str_idx;
} TextReloc;
static void _trdrop_TextReloc(void* vp) {
    TextReloc* self = (TextReloc*)vp; (void)self;
    _tr_str_release(self->sym);
}
static void _trrel_TextReloc(void* vp) { _tr_obj_release(vp, _trdrop_TextReloc); }
static const TrTypeInfo _trti_TextReloc = { "TextReloc", _tr_obj_retain, _trrel_TextReloc, _trdrop_TextReloc, NULL, TR_TI_NONE, (uint32_t)sizeof(TextReloc) };
#endif

#ifndef NativeGenerator_STRUCT_DEFINED
#define NativeGenerator_STRUCT_DEFINED
typedef struct NativeGenerator {
    size_t __rc;
    TrStr target;
    bool ready;
    TrStr fail_note;
} NativeGenerator;
static void _trdrop_NativeGenerator(void* vp) {
    NativeGenerator* self = (NativeGenerator*)vp; (void)self;
    _tr_str_release(self->target);
    _tr_str_release(self->fail_note);
}
static void _trrel_NativeGenerator(void* vp) { _tr_obj_release(vp, _trdrop_NativeGenerator); }
static const TrTypeInfo _trti_NativeGenerator = { "NativeGenerator", _tr_obj_retain, _trrel_NativeGenerator, _trdrop_NativeGenerator, NULL, TR_TI_NONE, (uint32_t)sizeof(NativeGenerator) };
#endif

#ifndef GVal_STRUCT_DEFINED
#define GVal_STRUCT_DEFINED
typedef struct GVal {
    size_t __rc;
    TrStr ty;
    TrStr val;
} GVal;
static void _trdrop_GVal(void* vp) {
    GVal* self = (GVal*)vp; (void)self;
    _tr_str_release(self->ty);
    _tr_str_release(self->val);
}
static void _trrel_GVal(void* vp) { _tr_obj_release(vp, _trdrop_GVal); }
static const TrTypeInfo _trti_GVal = { "GVal", _tr_obj_retain, _trrel_GVal, _trdrop_GVal, NULL, TR_TI_NONE, (uint32_t)sizeof(GVal) };
#endif

#ifndef GpuEmitter_STRUCT_DEFINED
#define GpuEmitter_STRUCT_DEFINED
typedef struct GpuEmitter {
    size_t __rc;
    StringBuilder* sb;
    TrStr target;
    long long tmp;
    long long lbl;
    bool ok;
    TrStr fail_note;
    List_TrStr* var_names;
    List_TrStr* var_ll;
    List_TrStr* var_elem;
    TrStr ret_llty;
    List_ptr* dev_fns;
} GpuEmitter;
static void _trdrop_GpuEmitter(void* vp) {
    GpuEmitter* self = (GpuEmitter*)vp; (void)self;
    if (self->sb) { void StringBuilder__tr_fn_free(StringBuilder*); StringBuilder__tr_fn_free(self->sb); }
    _tr_str_release(self->target);
    _tr_str_release(self->fail_note);
    _tr_drop_val((void*)(self->var_names), ({ static const _TrDropDesc _tdd_t837 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t837; }));
    _tr_drop_val((void*)(self->var_ll), ({ static const _TrDropDesc _tdd_t838 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t838; }));
    _tr_drop_val((void*)(self->var_elem), ({ static const _TrDropDesc _tdd_t839 = {_TR_DK_LIST_STR, 0, 0}; &_tdd_t839; }));
    _tr_str_release(self->ret_llty);
    _tr_drop_val((void*)(self->dev_fns), ({ static const _TrDropDesc _tdd_t840 = {_TR_DK_OBJ, 0, _trdrop_HirFunction}; static const _TrDropDesc _tdd_t841 = {_TR_DK_LIST_PTR, &_tdd_t840, 0}; &_tdd_t841; }));
}
static void _trrel_GpuEmitter(void* vp) { _tr_obj_release(vp, _trdrop_GpuEmitter); }
static const TrTypeInfo _trti_GpuEmitter = { "GpuEmitter", _tr_obj_retain, _trrel_GpuEmitter, _trdrop_GpuEmitter, NULL, TR_TI_NONE, (uint32_t)sizeof(GpuEmitter) };
#endif

#ifndef GpuGenerator_STRUCT_DEFINED
#define GpuGenerator_STRUCT_DEFINED
typedef struct GpuGenerator {
    size_t __rc;
    bool ok;
    TrStr fail_note;
    long long n_kernels;
} GpuGenerator;
static void _trdrop_GpuGenerator(void* vp) {
    GpuGenerator* self = (GpuGenerator*)vp; (void)self;
    _tr_str_release(self->fail_note);
}
static void _trrel_GpuGenerator(void* vp) { _tr_obj_release(vp, _trdrop_GpuGenerator); }
static const TrTypeInfo _trti_GpuGenerator = { "GpuGenerator", _tr_obj_retain, _trrel_GpuGenerator, _trdrop_GpuGenerator, NULL, TR_TI_NONE, (uint32_t)sizeof(GpuGenerator) };
#endif

#ifndef MacroCtx_STRUCT_DEFINED
#define MacroCtx_STRUCT_DEFINED
typedef struct MacroCtx {
    size_t __rc;
    TrMap* env;
    bool returned;
    TrStr result;
    bool has_error;
    TrStr error_msg;
    long long gensym_ctr;
} MacroCtx;
static void _trdrop_MacroCtx(void* vp) {
    MacroCtx* self = (MacroCtx*)vp; (void)self;
    _tr_drop_val((void*)(self->env), ({ static const _TrDropDesc _tdd_t842 = {_TR_DK_DICT, 0, 0}; &_tdd_t842; }));
    _tr_str_release(self->result);
    _tr_str_release(self->error_msg);
}
static void _trrel_MacroCtx(void* vp) { _tr_obj_release(vp, _trdrop_MacroCtx); }
static const TrTypeInfo _trti_MacroCtx = { "MacroCtx", _tr_obj_retain, _trrel_MacroCtx, _trdrop_MacroCtx, NULL, TR_TI_NONE, (uint32_t)sizeof(MacroCtx) };
#endif

#ifndef FnMacroExpander_STRUCT_DEFINED
#define FnMacroExpander_STRUCT_DEFINED
typedef struct FnMacroExpander {
    size_t __rc;
    TrMap* macros;
    long long errors;
    long long depth;
    long long gensym_base;
} FnMacroExpander;
static void _trdrop_FnMacroExpander(void* vp) {
    FnMacroExpander* self = (FnMacroExpander*)vp; (void)self;
    _tr_drop_val((void*)(self->macros), ({ static const _TrDropDesc _tdd_t843 = {_TR_DK_DICT, 0, 0}; &_tdd_t843; }));
}
static void _trrel_FnMacroExpander(void* vp) { _tr_obj_release(vp, _trdrop_FnMacroExpander); }
static const TrTypeInfo _trti_FnMacroExpander = { "FnMacroExpander", _tr_obj_retain, _trrel_FnMacroExpander, _trdrop_FnMacroExpander, NULL, TR_TI_NONE, (uint32_t)sizeof(FnMacroExpander) };
#endif

typedef struct List_Token { Token* data; size_t len; size_t capacity; size_t __rc; } List_Token;
static inline List_Token* List_Token_new(void) { List_Token* l=(List_Token*)malloc(sizeof(List_Token)); l->__rc=0; l->data=(Token*)malloc(sizeof(Token)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Token_append(List_Token* l, Token val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Token*)realloc(l->data,sizeof(Token)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Token_reserve(List_Token* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Token*)realloc(l->data,sizeof(Token)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Token List_Token_get(List_Token* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Token List_Token_pop(List_Token* l) { if(!l||l->len==0) return (Token){0}; l->len--; return l->data[l->len]; }
static inline void List_Token_free(List_Token* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_Pattern { Pattern* data; size_t len; size_t capacity; size_t __rc; } List_Pattern;
static inline List_Pattern* List_Pattern_new(void) { List_Pattern* l=(List_Pattern*)malloc(sizeof(List_Pattern)); l->__rc=0; l->data=(Pattern*)malloc(sizeof(Pattern)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Pattern_append(List_Pattern* l, Pattern val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Pattern*)realloc(l->data,sizeof(Pattern)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Pattern_reserve(List_Pattern* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Pattern*)realloc(l->data,sizeof(Pattern)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Pattern List_Pattern_get(List_Pattern* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Pattern List_Pattern_pop(List_Pattern* l) { if(!l||l->len==0) return (Pattern){0}; l->len--; return l->data[l->len]; }
static inline void List_Pattern_free(List_Pattern* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_Ownership { Ownership* data; size_t len; size_t capacity; size_t __rc; } List_Ownership;
static inline List_Ownership* List_Ownership_new(void) { List_Ownership* l=(List_Ownership*)malloc(sizeof(List_Ownership)); l->__rc=0; l->data=(Ownership*)malloc(sizeof(Ownership)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Ownership_append(List_Ownership* l, Ownership val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Ownership*)realloc(l->data,sizeof(Ownership)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Ownership_reserve(List_Ownership* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Ownership*)realloc(l->data,sizeof(Ownership)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Ownership List_Ownership_get(List_Ownership* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Ownership List_Ownership_pop(List_Ownership* l) { if(!l||l->len==0) return (Ownership){0}; l->len--; return l->data[l->len]; }
static inline void List_Ownership_free(List_Ownership* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_Expr { Expr* data; size_t len; size_t capacity; size_t __rc; } List_Expr;
static inline List_Expr* List_Expr_new(void) { List_Expr* l=(List_Expr*)malloc(sizeof(List_Expr)); l->__rc=0; l->data=(Expr*)malloc(sizeof(Expr)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Expr_append(List_Expr* l, Expr val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Expr*)realloc(l->data,sizeof(Expr)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Expr_reserve(List_Expr* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Expr*)realloc(l->data,sizeof(Expr)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Expr List_Expr_get(List_Expr* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Expr List_Expr_pop(List_Expr* l) { if(!l||l->len==0) return (Expr){0}; l->len--; return l->data[l->len]; }
static inline void List_Expr_free(List_Expr* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_Stmt { Stmt* data; size_t len; size_t capacity; size_t __rc; } List_Stmt;
static inline List_Stmt* List_Stmt_new(void) { List_Stmt* l=(List_Stmt*)malloc(sizeof(List_Stmt)); l->__rc=0; l->data=(Stmt*)malloc(sizeof(Stmt)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Stmt_append(List_Stmt* l, Stmt val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Stmt*)realloc(l->data,sizeof(Stmt)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Stmt_reserve(List_Stmt* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Stmt*)realloc(l->data,sizeof(Stmt)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Stmt List_Stmt_get(List_Stmt* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Stmt List_Stmt_pop(List_Stmt* l) { if(!l||l->len==0) return (Stmt){0}; l->len--; return l->data[l->len]; }
static inline void List_Stmt_free(List_Stmt* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_Decl { Decl* data; size_t len; size_t capacity; size_t __rc; } List_Decl;
static inline List_Decl* List_Decl_new(void) { List_Decl* l=(List_Decl*)malloc(sizeof(List_Decl)); l->__rc=0; l->data=(Decl*)malloc(sizeof(Decl)*8); l->len=0; l->capacity=8; return l; }
static inline void List_Decl_append(List_Decl* l, Decl val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(Decl*)realloc(l->data,sizeof(Decl)*l->capacity); } l->data[l->len++]=val; }
static inline void List_Decl_reserve(List_Decl* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(Decl*)realloc(l->data,sizeof(Decl)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline Decl List_Decl_get(List_Decl* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline Decl List_Decl_pop(List_Decl* l) { if(!l||l->len==0) return (Decl){0}; l->len--; return l->data[l->len]; }
static inline void List_Decl_free(List_Decl* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_HirExpr { HirExpr* data; size_t len; size_t capacity; size_t __rc; } List_HirExpr;
static inline List_HirExpr* List_HirExpr_new(void) { List_HirExpr* l=(List_HirExpr*)malloc(sizeof(List_HirExpr)); l->__rc=0; l->data=(HirExpr*)malloc(sizeof(HirExpr)*8); l->len=0; l->capacity=8; return l; }
static inline void List_HirExpr_append(List_HirExpr* l, HirExpr val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(HirExpr*)realloc(l->data,sizeof(HirExpr)*l->capacity); } l->data[l->len++]=val; }
static inline void List_HirExpr_reserve(List_HirExpr* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(HirExpr*)realloc(l->data,sizeof(HirExpr)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline HirExpr List_HirExpr_get(List_HirExpr* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline HirExpr List_HirExpr_pop(List_HirExpr* l) { if(!l||l->len==0) return (HirExpr){0}; l->len--; return l->data[l->len]; }
static inline void List_HirExpr_free(List_HirExpr* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_HirStmt { HirStmt* data; size_t len; size_t capacity; size_t __rc; } List_HirStmt;
static inline List_HirStmt* List_HirStmt_new(void) { List_HirStmt* l=(List_HirStmt*)malloc(sizeof(List_HirStmt)); l->__rc=0; l->data=(HirStmt*)malloc(sizeof(HirStmt)*8); l->len=0; l->capacity=8; return l; }
static inline void List_HirStmt_append(List_HirStmt* l, HirStmt val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(HirStmt*)realloc(l->data,sizeof(HirStmt)*l->capacity); } l->data[l->len++]=val; }
static inline void List_HirStmt_reserve(List_HirStmt* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(HirStmt*)realloc(l->data,sizeof(HirStmt)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline HirStmt List_HirStmt_get(List_HirStmt* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline HirStmt List_HirStmt_pop(List_HirStmt* l) { if(!l||l->len==0) return (HirStmt){0}; l->len--; return l->data[l->len]; }
static inline void List_HirStmt_free(List_HirStmt* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_MirStmt { MirStmt* data; size_t len; size_t capacity; size_t __rc; } List_MirStmt;
static inline List_MirStmt* List_MirStmt_new(void) { List_MirStmt* l=(List_MirStmt*)malloc(sizeof(List_MirStmt)); l->__rc=0; l->data=(MirStmt*)malloc(sizeof(MirStmt)*8); l->len=0; l->capacity=8; return l; }
static inline void List_MirStmt_append(List_MirStmt* l, MirStmt val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(MirStmt*)realloc(l->data,sizeof(MirStmt)*l->capacity); } l->data[l->len++]=val; }
static inline void List_MirStmt_reserve(List_MirStmt* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(MirStmt*)realloc(l->data,sizeof(MirStmt)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline MirStmt List_MirStmt_get(List_MirStmt* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline MirStmt List_MirStmt_pop(List_MirStmt* l) { if(!l||l->len==0) return (MirStmt){0}; l->len--; return l->data[l->len]; }
static inline void List_MirStmt_free(List_MirStmt* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_MirTerm { MirTerm* data; size_t len; size_t capacity; size_t __rc; } List_MirTerm;
static inline List_MirTerm* List_MirTerm_new(void) { List_MirTerm* l=(List_MirTerm*)malloc(sizeof(List_MirTerm)); l->__rc=0; l->data=(MirTerm*)malloc(sizeof(MirTerm)*8); l->len=0; l->capacity=8; return l; }
static inline void List_MirTerm_append(List_MirTerm* l, MirTerm val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(MirTerm*)realloc(l->data,sizeof(MirTerm)*l->capacity); } l->data[l->len++]=val; }
static inline void List_MirTerm_reserve(List_MirTerm* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(MirTerm*)realloc(l->data,sizeof(MirTerm)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline MirTerm List_MirTerm_get(List_MirTerm* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline MirTerm List_MirTerm_pop(List_MirTerm* l) { if(!l||l->len==0) return (MirTerm){0}; l->len--; return l->data[l->len]; }
static inline void List_MirTerm_free(List_MirTerm* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_SymbolKind { SymbolKind* data; size_t len; size_t capacity; size_t __rc; } List_SymbolKind;
static inline List_SymbolKind* List_SymbolKind_new(void) { List_SymbolKind* l=(List_SymbolKind*)malloc(sizeof(List_SymbolKind)); l->__rc=0; l->data=(SymbolKind*)malloc(sizeof(SymbolKind)*8); l->len=0; l->capacity=8; return l; }
static inline void List_SymbolKind_append(List_SymbolKind* l, SymbolKind val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(SymbolKind*)realloc(l->data,sizeof(SymbolKind)*l->capacity); } l->data[l->len++]=val; }
static inline void List_SymbolKind_reserve(List_SymbolKind* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(SymbolKind*)realloc(l->data,sizeof(SymbolKind)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline SymbolKind List_SymbolKind_get(List_SymbolKind* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline SymbolKind List_SymbolKind_pop(List_SymbolKind* l) { if(!l||l->len==0) return (SymbolKind){0}; l->len--; return l->data[l->len]; }
static inline void List_SymbolKind_free(List_SymbolKind* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_LType { LType* data; size_t len; size_t capacity; size_t __rc; } List_LType;
static inline List_LType* List_LType_new(void) { List_LType* l=(List_LType*)malloc(sizeof(List_LType)); l->__rc=0; l->data=(LType*)malloc(sizeof(LType)*8); l->len=0; l->capacity=8; return l; }
static inline void List_LType_append(List_LType* l, LType val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(LType*)realloc(l->data,sizeof(LType)*l->capacity); } l->data[l->len++]=val; }
static inline void List_LType_reserve(List_LType* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(LType*)realloc(l->data,sizeof(LType)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline LType List_LType_get(List_LType* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline LType List_LType_pop(List_LType* l) { if(!l||l->len==0) return (LType){0}; l->len--; return l->data[l->len]; }
static inline void List_LType_free(List_LType* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_LInst { LInst* data; size_t len; size_t capacity; size_t __rc; } List_LInst;
static inline List_LInst* List_LInst_new(void) { List_LInst* l=(List_LInst*)malloc(sizeof(List_LInst)); l->__rc=0; l->data=(LInst*)malloc(sizeof(LInst)*8); l->len=0; l->capacity=8; return l; }
static inline void List_LInst_append(List_LInst* l, LInst val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(LInst*)realloc(l->data,sizeof(LInst)*l->capacity); } l->data[l->len++]=val; }
static inline void List_LInst_reserve(List_LInst* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(LInst*)realloc(l->data,sizeof(LInst)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline LInst List_LInst_get(List_LInst* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline LInst List_LInst_pop(List_LInst* l) { if(!l||l->len==0) return (LInst){0}; l->len--; return l->data[l->len]; }
static inline void List_LInst_free(List_LInst* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_LTerm { LTerm* data; size_t len; size_t capacity; size_t __rc; } List_LTerm;
static inline List_LTerm* List_LTerm_new(void) { List_LTerm* l=(List_LTerm*)malloc(sizeof(List_LTerm)); l->__rc=0; l->data=(LTerm*)malloc(sizeof(LTerm)*8); l->len=0; l->capacity=8; return l; }
static inline void List_LTerm_append(List_LTerm* l, LTerm val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(LTerm*)realloc(l->data,sizeof(LTerm)*l->capacity); } l->data[l->len++]=val; }
static inline void List_LTerm_reserve(List_LTerm* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(LTerm*)realloc(l->data,sizeof(LTerm)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline LTerm List_LTerm_get(List_LTerm* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline LTerm List_LTerm_pop(List_LTerm* l) { if(!l||l->len==0) return (LTerm){0}; l->len--; return l->data[l->len]; }
static inline void List_LTerm_free(List_LTerm* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }
typedef struct List_MacroVal { MacroVal* data; size_t len; size_t capacity; size_t __rc; } List_MacroVal;
static inline List_MacroVal* List_MacroVal_new(void) { List_MacroVal* l=(List_MacroVal*)malloc(sizeof(List_MacroVal)); l->__rc=0; l->data=(MacroVal*)malloc(sizeof(MacroVal)*8); l->len=0; l->capacity=8; return l; }
static inline void List_MacroVal_append(List_MacroVal* l, MacroVal val) { if(l->len==l->capacity){ l->capacity*=2; l->data=(MacroVal*)realloc(l->data,sizeof(MacroVal)*l->capacity); } l->data[l->len++]=val; }
static inline void List_MacroVal_reserve(List_MacroVal* l, long long cap) { if(l && (size_t)cap > l->capacity){ l->data=(MacroVal*)realloc(l->data,sizeof(MacroVal)*(size_t)cap); l->capacity=(size_t)cap; } }
static inline MacroVal List_MacroVal_get(List_MacroVal* l, long long i) { _tr_bounds_check(i, l->len); return l->data[i]; }
static inline MacroVal List_MacroVal_pop(List_MacroVal* l) { if(!l||l->len==0) return (MacroVal){0}; l->len--; return l->data[l->len]; }
static inline void List_MacroVal_free(List_MacroVal* l) { if(l && _tr_coll_last_ref(&l->__rc)){ free(l->data); free(l); } }

__attribute__((hot)) TrStr read_file(TrStr path);
__attribute__((hot)) bool file_exists(TrStr path);
__attribute__((hot)) bool write_file(TrStr path, TrStr content);
__attribute__((hot)) bool append_file(TrStr path, TrStr content);
__attribute__((malloc,returns_nonnull,hot)) StringObj* StringObj_init(TrStr s);
__attribute__((hot)) TrStr StringObj_as_str(StringObj* self);
__attribute__((hot)) void StringObj_append(StringObj* self, TrStr other);
__attribute__((hot)) void StringObj_destroy(StringObj* self);
__attribute__((malloc,returns_nonnull,hot)) StringBuilder* StringBuilder_init(long long initial_capacity);
__attribute__((hot)) void StringBuilder_append(StringBuilder* self, TrStr s);
__attribute__((hot)) void StringBuilder_append_char(StringBuilder* self, long long c);
__attribute__((hot)) void StringBuilder_append_int(StringBuilder* self, long long n);
__attribute__((hot)) void StringBuilder_append_float(StringBuilder* self, double f);
__attribute__((hot)) long long StringBuilder_len(StringBuilder* self);
__attribute__((hot)) StringObj* StringBuilder_to_string(StringBuilder* self);
__attribute__((hot)) TrStr StringBuilder_to_owned(StringBuilder* self);
__attribute__((hot)) TrStr StringBuilder_as_str(StringBuilder* self);
__attribute__((hot)) void StringBuilder_clear(StringBuilder* self);
__attribute__((hot)) void StringBuilder__tr_fn_free(StringBuilder* self);
__attribute__((hot)) bool Token_is_eof(Token self);
__attribute__((hot)) bool Token_is_newline(Token self);
__attribute__((hot)) bool Token_is_keyword(Token self);
__attribute__((hot)) TrStr Token_debug(Token self);
__attribute__((hot)) Token keyword_to_token(TrStr s);
__attribute__((hot)) long long lex_hex_val(long long c);
__attribute__((hot)) void lex_append_utf8(StringBuilder* sb, long long cp);
__attribute__((hot)) bool char_is_digit(long long c);
__attribute__((hot)) bool char_is_alpha(long long c);
__attribute__((hot)) bool char_is_alnum(long long c);
__attribute__((hot)) bool char_is_space(long long c);
__attribute__((hot)) bool char_is_newline(long long c);
__attribute__((hot)) bool char_is_hex(long long c);
__attribute__((hot)) bool _peek_next_line_dot(char* src, long long pos, long long src_len);
__attribute__((hot)) bool _last_tok_is_dot(List_Token* tokens);
__attribute__((hot)) char* raw_alloc(long long size);
__attribute__((hot)) char* raw_realloc(char* ptr, long long size);
__attribute__((hot)) void raw_free(char* ptr);
__attribute__((hot)) void raw_copy(char* dst, char* src, long long n);
__attribute__((hot)) void raw_zero(char* ptr, long long n);
__attribute__((hot)) void raw_move(char* dst, char* src, long long n);
__attribute__((hot)) bool color_enabled();
__attribute__((hot)) TrStr esc();
__attribute__((hot)) TrStr paint(TrStr s, TrStr code);
__attribute__((hot)) TrStr c_red(TrStr s);
__attribute__((hot)) TrStr c_yellow(TrStr s);
__attribute__((hot)) TrStr c_green(TrStr s);
__attribute__((hot)) TrStr c_cyan(TrStr s);
__attribute__((hot)) TrStr c_dim(TrStr s);
__attribute__((hot)) TrStr c_bold(TrStr s);
__attribute__((hot)) TrStr spaces(long long n);
__attribute__((hot)) TrStr repeat_char(TrStr ch, long long n);
__attribute__((hot)) TrStr first_quoted(TrStr msg);
__attribute__((hot)) long long col_of(TrStr line, TrStr needle);
__attribute__((hot)) TrStr loc_file(TrStr head);
__attribute__((hot)) long long loc_line(TrStr head);
__attribute__((malloc,returns_nonnull,hot)) AstType* AstType_init(TrStr name);
__attribute__((hot)) AstType* AstType_init_generic(TrStr name, AstType** arg);
__attribute__((malloc,returns_nonnull,hot)) GenericConstraint* GenericConstraint_init(TrStr target);
__attribute__((malloc,returns_nonnull,hot)) Decorator* Decorator_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) Comprehension* Comprehension_init(TrStr target, Expr* iter);
__attribute__((malloc,returns_nonnull,hot)) CatchClause* CatchClause_init(TrStr err_name, Block** body);
__attribute__((malloc,returns_nonnull,hot)) MatchArm* MatchArm_init(Pattern pat, Block** body);
__attribute__((hot)) FStringPart* FStringPart_init_text(TrStr s, long long blen);
__attribute__((hot)) FStringPart* FStringPart_init_expr(Expr* e);
__attribute__((hot)) FStringPart* FStringPart_init_expr_fmt(Expr* e, TrStr spec);
__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_recv(Expr* chan, TrStr var, Block* body);
__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_send(Expr* chan, Expr* val, Block* body);
__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_timeout(Expr* ms, Block* body);
__attribute__((hot)) ChanSelectArm* ChanSelectArm_init_default(Block* body);
__attribute__((malloc,returns_nonnull,hot)) Block* Block_init();
__attribute__((hot)) void Block_push(Block* self, Stmt* s);
__attribute__((hot)) long long Block_len(Block* self);
__attribute__((hot)) Stmt* Block_get(Block* self, long long i);
__attribute__((malloc,returns_nonnull,hot)) ElifClause* ElifClause_init(Expr* cond, Block** body);
__attribute__((malloc,returns_nonnull,hot)) Param* Param_init(TrStr name, AstType** ty);
__attribute__((malloc,returns_nonnull,hot)) FunctionDef* FunctionDef_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) FieldDef* FieldDef_init(TrStr name, AstType** ty);
__attribute__((malloc,returns_nonnull,hot)) ClassDef* ClassDef_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) VariantDef* VariantDef_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) EnumDef* EnumDef_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) InterfaceDef* InterfaceDef_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) ImportItem* ImportItem_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) Program* Program_init();
__attribute__((hot)) void Program_push(Program* self, Decl* d);
__attribute__((hot)) long long Program_len(Program* self);
__attribute__((hot)) Decl* Program_get(Program* self, long long i);
__attribute__((hot)) TrStr unify_generic(AstType* pty, AstType* aty, TrStr gp);
__attribute__((hot)) AstType** _aty_box(AstType* t);
__attribute__((hot)) AstType* unify_generic_ty(AstType* pty, AstType* aty, TrStr gp);
__attribute__((hot)) AstType* subst_type_param(AstType* ty, TrStr gp, AstType* repl);
__attribute__((hot)) TrStr mangle_targ(AstType* ty);
__attribute__((hot)) List_TrStr* split_targs(TrStr s);
__attribute__((hot)) AstType* decode_targ(TrStr s);
__attribute__((hot)) bool type_mentions(AstType* ty, TrStr gp);
__attribute__((hot)) void _dummy_instantiations();
__attribute__((hot)) Expr* box_expr(Expr e);
__attribute__((hot)) AstType* throws_result_type(AstType* ret, AstType** err);
__attribute__((hot)) Stmt* box_stmt(Stmt s);
__attribute__((hot)) Decl* box_decl(Decl d);
__attribute__((hot)) AstType** box_asttype(AstType* t);
__attribute__((hot)) TrStr _nth_source_line(TrStr src, long long n);
__attribute__((hot)) long long _clip_start(TrStr line, long long col);
__attribute__((hot)) TrStr _clip_line(TrStr line, long long col);
__attribute__((hot)) long long _clip_col(TrStr line, long long col);
__attribute__((hot)) TrStr _spaces(long long n);
__attribute__((malloc,returns_nonnull,hot)) Parser* Parser_init(List_Token* tokens, List_i64* lines);
__attribute__((hot)) void Parser_take_unsafe_def(Parser* self);
__attribute__((hot)) Token Parser_peek(Parser* self);
__attribute__((hot)) Token Parser_advance(Parser* self);
__attribute__((hot)) void Parser_skip_newlines(Parser* self);
__attribute__((hot)) void Parser_skip_newlines_and_indent(Parser* self);
__attribute__((hot)) void Parser_expect_newline(Parser* self);
__attribute__((hot)) void Parser_close_params(Parser* self);
__attribute__((hot)) void Parser_emit_diag_prev(Parser* self, TrStr msg, TrStr hint);
__attribute__((hot)) bool Parser_at_end(Parser* self);
__attribute__((hot)) long long Parser_cur_line(Parser* self);
__attribute__((hot)) long long Parser_cur_col(Parser* self);
__attribute__((hot)) void Parser_emit_diag(Parser* self, TrStr msg, TrStr hint);
__attribute__((hot)) TrStr Parser_consume_ident(Parser* self);
__attribute__((hot)) TrStr Parser_consume_method_ident(Parser* self);
__attribute__((hot)) TrStr Parser_consume_module_ident(Parser* self);
__attribute__((hot)) AstType* Parser_parse_type(Parser* self);
__attribute__((hot)) List_ptr* Parser_parse_param_list(Parser* self);
__attribute__((hot)) Block* Parser_parse_block(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_try_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_assert_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_with_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_asm_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_spawn_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_taskgroup_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_chan_select_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_gpu_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_let_stmt(Parser* self, bool is_mut);
__attribute__((hot)) Stmt* Parser_parse_shared_let_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_const_let_stmt(Parser* self);
__attribute__((hot)) void Parser_require_colon_after_cond(Parser* self, TrStr kw);
__attribute__((hot)) Stmt* Parser_parse_if_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_while_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_loop_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_for_stmt(Parser* self);
__attribute__((hot)) Stmt* Parser_parse_match_stmt(Parser* self);
__attribute__((hot)) List_ptr* Parser_parse_match_arms(Parser* self);
__attribute__((hot)) Pattern Parser_parse_pattern(Parser* self);
__attribute__((hot)) Pattern Parser_parse_sub_pattern(Parser* self);
__attribute__((hot)) bool Parser__ast_simple(Parser* self, Expr* e);
__attribute__((hot)) Stmt* Parser_mk_aug(Parser* self, Expr* lhs, TrStr op, Expr* rhs);
__attribute__((hot)) List_ptr* Parser_parse_comp_generators(Parser* self);
__attribute__((hot)) Expr* Parser_desugar_collection_comp(Parser* self, Expr* key, Expr* val, List_ptr* gens);
__attribute__((hot)) Stmt* Parser_parse_assign_or_expr_stmt(Parser* self);
__attribute__((hot)) Expr* Parser_parse_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_match_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_if_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_ternary(Parser* self);
__attribute__((hot)) Expr* Parser_parse_or_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_and_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_not_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_comparison(Parser* self);
__attribute__((hot)) TrStr Parser__peek_cmp_op(Parser* self);
__attribute__((hot)) Expr* Parser_parse_bitor_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_bitxor_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_bitand_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_shift_expr(Parser* self);
__attribute__((hot)) Expr* Parser_parse_additive(Parser* self);
__attribute__((hot)) Expr* Parser_parse_multiplicative(Parser* self);
__attribute__((hot)) Expr* Parser_parse_power(Parser* self);
__attribute__((hot)) Expr* Parser_parse_unary(Parser* self);
__attribute__((hot)) Expr* Parser_parse_postfix(Parser* self);
__attribute__((hot)) void Parser_emit_diag_at(Parser* self, long long ln, long long col, TrStr msg, TrStr hint);
__attribute__((hot)) void Parser_expect_rparen(Parser* self, long long oln, long long ocol, TrStr what);
__attribute__((hot)) void Parser_expect_rbracket(Parser* self, long long oln, long long ocol, TrStr what);
__attribute__((hot)) void Parser_expect_rbrace(Parser* self, long long oln, long long ocol, TrStr what);
__attribute__((hot)) List_ptr* Parser_parse_arg_list(Parser* self);
__attribute__((hot)) Expr* Parser_parse_primary(Parser* self);
__attribute__((hot)) Expr* Parser_parse_fstring(Parser* self, TrStr raw, long long raw_blen);
__attribute__((hot)) long long Parser_nesting_too_deep(Parser* self);
__attribute__((hot)) Program* Parser_parse_program(Parser* self);
__attribute__((hot)) Decl* Parser_parse_decl(Parser* self);
__attribute__((hot)) Decl* Parser_parse_from_import(Parser* self);
__attribute__((hot)) Decl* Parser_parse_import(Parser* self);
__attribute__((hot)) void Parser_parse_generic_bound(Parser* self, TrStr gname, List_ptr* constraints);
__attribute__((hot)) FunctionDef* Parser_parse_function_def(Parser* self, bool is_method);
__attribute__((hot)) Decl* Parser_parse_newtype_decl(Parser* self, bool is_public, List_ptr* decorators);
__attribute__((hot)) Decl* Parser_parse_class_decl(Parser* self);
__attribute__((hot)) Decl* Parser_parse_enum_decl(Parser* self);
__attribute__((hot)) Decl* Parser_parse_interface_decl(Parser* self);
__attribute__((hot)) Decl* Parser_parse_extend_decl(Parser* self);
__attribute__((hot)) Decl* Parser_parse_extern_decl(Parser* self);
__attribute__((hot)) bool _fstr_hex_ok(char* p, long long at, long long n, long long esc);
__attribute__((hot)) long long _find_fmt_colon(TrStr s);
__attribute__((hot)) bool decl_is_pub(Decl d);
__attribute__((malloc,returns_nonnull,hot)) ModuleResolver* ModuleResolver_init();
__attribute__((hot)) void ModuleResolver_add_search_path(ModuleResolver* self, TrStr p);
__attribute__((hot)) TrStr ModuleResolver_dir_of_path(ModuleResolver* self, TrStr path);
__attribute__((hot)) TrStr ModuleResolver_base_of_path(ModuleResolver* self, TrStr path);
__attribute__((hot)) Program* ModuleResolver_resolve_main(ModuleResolver* self, TrStr main_path);
__attribute__((hot)) long long ModuleResolver__import_line(ModuleResolver* self, TrStr source, TrStr mod_path);
__attribute__((hot)) bool ModuleResolver__program_declares(ModuleResolver* self, TrStr name);
__attribute__((hot)) bool ModuleResolver__import_builtin_word(ModuleResolver* self, TrStr n);
__attribute__((hot)) long long ModuleResolver__import_visibility(ModuleResolver* self, TrStr mod, TrStr name);
__attribute__((hot)) bool ModuleResolver__has_str(ModuleResolver* self, List_TrStr* v, TrStr s);
__attribute__((hot)) void ModuleResolver_check_imported_symbols(ModuleResolver* self);
__attribute__((hot)) void ModuleResolver_resolve_file(ModuleResolver* self, TrStr path, bool is_root);
__attribute__((hot)) void ModuleResolver__dedupe_private_fns(ModuleResolver* self, List_Token* tokens, TrStr path, bool is_root, bool trusted);
__attribute__((hot)) TrStr ModuleResolver__path_tag(ModuleResolver* self, TrStr path);
__attribute__((hot)) bool ModuleResolver__path_is_lib(ModuleResolver* self, TrStr path);
__attribute__((hot)) bool ModuleResolver__under_tauraro_dir(ModuleResolver* self, TrStr path, TrStr seg);
__attribute__((hot)) bool ModuleResolver__is_tauraro_root(ModuleResolver* self, TrStr dir);
__attribute__((hot)) bool ModuleResolver__trust_pragma_honoured(ModuleResolver* self, TrStr path, TrStr source);
__attribute__((hot)) TrStr ModuleResolver__mod_label(ModuleResolver* self, TrStr path);
__attribute__((hot)) long long ModuleResolver__line_of(ModuleResolver* self, TrStr source, TrStr needle);
__attribute__((hot)) bool ModuleResolver__source_is_trusted(ModuleResolver* self, TrStr source);
__attribute__((hot)) bool ModuleResolver__contains(ModuleResolver* self, TrStr hay, TrStr needle);
__attribute__((hot)) void ModuleResolver__mark_decl_lib(ModuleResolver* self, Decl* dp);
__attribute__((hot)) void ModuleResolver__mark_methods_lib(ModuleResolver* self, ClassDef* c);
__attribute__((hot)) void ModuleResolver_resolve_recursive(ModuleResolver* self, TrStr path);
__attribute__((hot)) void ModuleResolver_resolve_module_path(ModuleResolver* self, TrStr mod_path);
__attribute__((hot)) TrStr pj_line(TrStr blob, long long idx);
__attribute__((hot)) void pj_worker(_TrSharedBox* job);
__attribute__((hot)) long long pj_parse_int(TrStr s);
__attribute__((hot)) long long pjobs_workers(long long njobs);
__attribute__((hot)) List_i64* pjobs_run(List_TrStr* cmds, long long workers, TrStr rcbase);
__attribute__((malloc,returns_nonnull,hot)) PendingShims* PendingShims_init();
__attribute__((hot)) TrStr explain_code(TrStr code);
__attribute__((hot)) TrStr explain_all_codes();
__attribute__((hot)) List_TrStr* lint_names();
__attribute__((hot)) TrStr lint_describe(TrStr name);
__attribute__((hot)) long long lint_default_level(TrStr name);
__attribute__((hot)) LintConfig* lint_config_new();
__attribute__((hot)) bool lint_is_known(TrStr name);
__attribute__((hot)) bool lint_set(LintConfig* c, TrStr name, long long level);
__attribute__((hot)) TrStr lint_list_text();
__attribute__((hot)) Linter* linter_new(TrStr path, LintConfig* cfg);
__attribute__((hot)) void Linter_report(Linter* self, TrStr name, long long line, TrStr msg, TrStr help);
__attribute__((hot)) void Linter_read_pragmas(Linter* self, TrStr src);
__attribute__((hot)) void Linter_apply_pragma(Linter* self, TrStr spec, bool standalone, long long line);
__attribute__((hot)) void Linter_report_unknown(Linter* self, TrStr nm, long long line);
__attribute__((hot)) void Linter_reset_fn(Linter* self);
__attribute__((hot)) void Linter_note_read(Linter* self, TrStr name);
__attribute__((hot)) void Linter__tr_fn_bind(Linter* self, TrStr name, TrStr kind);
__attribute__((hot)) void Linter_check_shadow(Linter* self, TrStr name, TrStr what);
__attribute__((hot)) void Linter_walk_block(Linter* self, Block* b);
__attribute__((hot)) void Linter_walk_stmt(Linter* self, Stmt* sp);
__attribute__((hot)) void Linter_walk_arms(Linter* self, List_ptr* arms);
__attribute__((hot)) void Linter_walk_exprs(Linter* self, List_ptr* v);
__attribute__((hot)) void Linter_walk_expr(Linter* self, Expr* ep);
__attribute__((hot)) void Linter_walk_comp(Linter* self, Expr* elem, List_ptr* gens);
__attribute__((hot)) void Linter_check_unused_result(Linter* self, Expr* ep);
__attribute__((hot)) void Linter_note_method(Linter* self, FunctionDef* f);
__attribute__((hot)) void Linter_lint_function(Linter* self, FunctionDef* f);
__attribute__((hot)) void Linter_collect_globals(Linter* self, Program* prog);
__attribute__((hot)) long long _line_starting(TrStr src, TrStr prefix);
__attribute__((hot)) bool _is_ident_char(long long c);
__attribute__((hot)) bool _has_word(TrStr s, TrStr name);
__attribute__((hot)) bool _type_is_result(AstType** t);
__attribute__((hot)) Linter* run_lints(TrStr path, LintConfig* cfg, Program* all_prog);
__attribute__((hot)) bool _sync_type(AstType** ty, Expr* val);
__attribute__((hot)) long long _import_line_of(TrStr src, TrStr mpath, TrStr name);
__attribute__((hot)) AuditRow* audit_new_row(TrStr module, TrStr path, TrStr kind, bool trusted);
__attribute__((hot)) long long audit_row_unsafe(AuditRow* r);
__attribute__((hot)) long long _count_lines(TrStr src);
__attribute__((hot)) bool _has_trusted_pragma(TrStr src);
__attribute__((hot)) long long _count_shims(TrStr src);
__attribute__((hot)) void _site(AuditRow* r, long long line, TrStr what);
__attribute__((hot)) void audit_scan_source(AuditRow* r, TrStr src);
__attribute__((hot)) TrStr _json_str(TrStr s);
__attribute__((hot)) TrStr _b(bool v);
__attribute__((hot)) TrStr _counts_json(long long blocks, long long defs, long long usend, long long eblocks, long long efns, long long ptr, long long asm_n, long long shims, long long trusted, long long modules, long long lines);
__attribute__((hot)) TrStr _kind_total_json(List_ptr* rows, TrStr kind);
__attribute__((hot)) TrStr audit_json(TrStr root, List_ptr* rows, bool with_sites);
__attribute__((hot)) TrStr _pad(TrStr s, long long w);
__attribute__((hot)) TrStr _padr(TrStr s, long long w);
__attribute__((hot)) TrStr _row_line(long long blocks, long long defs, long long usend, long long efns, long long ptr, long long asm_n, long long shims, TrStr trust, TrStr kind, TrStr name);
__attribute__((hot)) TrStr audit_table(TrStr root, List_ptr* rows, bool show_std);
__attribute__((hot)) bool _str_lt(TrStr a, TrStr b);
__attribute__((hot)) void audit_collect_dir(TrStr dir, List_TrStr* out);
__attribute__((malloc,returns_nonnull,hot)) HirFStringPart* HirFStringPart_init();
__attribute__((malloc,returns_nonnull,hot)) HirMatchArm* HirMatchArm_init(Pattern pat, HirBlock* body);
__attribute__((malloc,returns_nonnull,hot)) HirBlock* HirBlock_init();
__attribute__((hot)) void HirBlock_push(HirBlock* self, HirStmt* s);
__attribute__((malloc,returns_nonnull,hot)) HirProgram* HirProgram_init();
__attribute__((hot)) HirExpr* box_hirexpr(HirExpr e);
__attribute__((hot)) HirStmt* box_hirstmt(HirStmt s);
__attribute__((hot)) AstType* hir_expr_type(HirExpr* e);
__attribute__((hot)) long long _tr_str_len(TrStr s);
__attribute__((hot)) TrStr _pl_root(HirExpr* e);
__attribute__((hot)) TrStr _pl_path(HirExpr* e);
__attribute__((hot)) TrStr _pl_index_seg(HirExpr* ix);
__attribute__((hot)) bool _ix_loop_active(MirBuilder* b, TrStr n);
__attribute__((hot)) TrStr _ix_name_key(MirBuilder* b, TrStr n);
__attribute__((hot)) TrStr _pl_index_key_b(MirBuilder* b, HirExpr* ix);
__attribute__((hot)) TrStr _pl_index_seg_b(MirBuilder* b, HirExpr* ix);
__attribute__((hot)) TrStr _pl_path_b(MirBuilder* b, HirExpr* e);
__attribute__((hot)) TrStr _pl_path_bl(MirBuilder* b, HirExpr* e);
__attribute__((hot)) void _ix_range_facts(MirBuilder* b, TrStr v, HirExpr* it);
__attribute__((hot)) void _ix_cond_facts(MirBuilder* b, HirExpr* c, bool want);
__attribute__((hot)) bool _pl_sym_distinct(TrStr a, TrStr b);
__attribute__((hot)) bool _pl_seg_may_alias(TrStr a, TrStr b);
__attribute__((hot)) bool _pl_overlap(TrStr a, TrStr b);
__attribute__((hot)) bool _is_mutating_call_on(HirExpr* val, TrStr source, TrMap* mm, TrStr bpath);
__attribute__((hot)) MirStmt* box_mirstmt(MirStmt s);
__attribute__((hot)) MirTerm* box_mirterm(MirTerm t);
__attribute__((malloc,returns_nonnull,hot)) MirBuilder* MirBuilder_init();
__attribute__((hot)) void MirBuilder_mark_unchecked(MirBuilder* self, TrStr kind);
__attribute__((hot)) void MirBuilder_mark_non_total(MirBuilder* self, TrStr reason);
__attribute__((hot)) TrStr MirBuilder_new_anf_tmp(MirBuilder* self);
__attribute__((hot)) void MirBuilder_record_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive);
__attribute__((hot)) void MirBuilder_record_coll_borrow(MirBuilder* self, TrStr borrower, TrStr source, bool exclusive);
__attribute__((hot)) void MirBuilder_record_path_borrow(MirBuilder* self, TrStr borrower, TrStr source, TrStr path, bool exclusive);
__attribute__((hot)) void MirBuilder_record_pwrite(MirBuilder* self, TrStr root, TrStr path);
__attribute__((hot)) long long MirBuilder_cur_stmt_idx(MirBuilder* self);
__attribute__((hot)) long long MirBuilder_new_block(MirBuilder* self);
__attribute__((hot)) void MirBuilder_push_stmt(MirBuilder* self, MirStmt s);
__attribute__((hot)) void MirBuilder_set_term(MirBuilder* self, MirTerm t);
__attribute__((hot)) bool MirBuilder_terminated(MirBuilder* self);
__attribute__((malloc,returns_nonnull,hot)) MirProgram* MirProgram_init();
__attribute__((hot)) void _ix_count(MirBuilder* b, TrStr n);
__attribute__((hot)) void _ix_scan(MirBuilder* b, HirBlock* hb);
__attribute__((hot)) void _ix_scan_stmt(MirBuilder* b, HirStmt* sp);
__attribute__((hot)) bool _ix_block_exits(HirBlock* hb);
__attribute__((hot)) void lower_enclosing_finallies(MirBuilder* b, long long min_loop_depth);
__attribute__((hot)) bool _expr_has_cf(HirExpr* e);
__attribute__((hot)) void _lower_pat_bindings(MirBuilder* b, Pattern pat, HirExpr* subj);
__attribute__((hot)) void lower_try_total(MirBuilder* b, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b);
__attribute__((hot)) void lower_expr_effects(MirBuilder* b, HirExpr* e);
__attribute__((hot)) bool _needs_anf_temp(HirExpr* e);
__attribute__((hot)) void _anf_bind_operand(MirBuilder* b, HirExpr* e);
__attribute__((hot)) void anf_lower_children(MirBuilder* b, HirExpr* e);
__attribute__((hot)) void lower_stmts(MirBuilder* b, HirBlock* hb);
__attribute__((hot)) void lower_defers(MirBuilder* b);
__attribute__((hot)) MirFunction* lower_function(HirFunction* hf);
__attribute__((hot)) MirFunction* lower_function_total(HirFunction* hf);
__attribute__((hot)) MirFunction* lower_function_ex(HirFunction* hf, bool total_mode);
__attribute__((hot)) MirProgram* lower_program(HirProgram* hir);
__attribute__((hot)) bool set_contains(List_TrStr* v, TrStr s);
__attribute__((hot)) bool set_add(List_TrStr* v, TrStr s);
__attribute__((hot)) void collect_uses(HirExpr* e, List_TrStr* out);
__attribute__((hot)) void collect_uses_ex(HirExpr* e, List_TrStr* out, bool total_mode);
__attribute__((hot)) void collect_raw_borrows(HirExpr* e, LiveSet* out);
__attribute__((hot)) void add_exposed_ex(HirExpr* e, List_TrStr* gen, List_TrStr* kill, bool total_mode);
__attribute__((hot)) void block_use_def_ex(MirBlock* blk, List_TrStr* gen, List_TrStr* kill, bool total_mode);
__attribute__((hot)) void block_succs(MirBlock* blk, List_i64* out);
__attribute__((malloc,returns_nonnull,hot)) LiveSet* LiveSet_init();
__attribute__((hot)) bool LiveSet_has(LiveSet* self, TrStr s);
__attribute__((hot)) bool LiveSet_add(LiveSet* self, TrStr s);
__attribute__((hot)) bool LiveSet_union_in(LiveSet* self, LiveSet* other);
__attribute__((hot)) bool LiveSet_union_except(LiveSet* self, LiveSet* src, LiveSet* block);
__attribute__((hot)) LiveSet* LiveSet_clone(LiveSet* self);
__attribute__((hot)) void LiveSet_retain_common(LiveSet* self, LiveSet* other);
__attribute__((hot)) bool LiveSet_equals(LiveSet* self, LiveSet* other);
__attribute__((hot)) void LiveSet_set_to(LiveSet* self, LiveSet* other);
__attribute__((hot)) void LiveSet__tr_fn_remove(LiveSet* self, TrStr s);
__attribute__((hot)) LiveSet* LiveSet_minus(LiveSet* self, LiveSet* other);
__attribute__((hot)) List_ptr* compute_liveness(MirFunction* mf);
__attribute__((hot)) void collect_moves(HirExpr* e, List_TrStr* out);
__attribute__((hot)) void collect_moves_ex(HirExpr* e, List_TrStr* out, bool total_mode);
__attribute__((hot)) bool is_free_fn(TrStr n);
__attribute__((hot)) TrStr free_target(HirExpr* arg);
__attribute__((hot)) void collect_frees(HirExpr* e, List_TrStr* out);
__attribute__((hot)) void block_gen_own(MirBlock* blk, List_TrStr* out);
__attribute__((hot)) void block_moves(MirBlock* blk, List_TrStr* out);
__attribute__((hot)) void block_moves_ex(MirBlock* blk, List_TrStr* out, bool total_mode);
__attribute__((hot)) void preds_of(MirFunction* mf, long long b, List_i64* out);
__attribute__((hot)) List_ptr* compute_drops(MirFunction* mf, List_ptr* live_out);
__attribute__((hot)) long long last_use_in_block(MirBlock* blk, TrStr name);
__attribute__((hot)) List_bool* compute_borrow_outlives(MirFunction* mf, List_ptr* live_out);
__attribute__((hot)) List_TrStr* mir_proven_borrows(HirFunction* hf);
__attribute__((hot)) bool _pwrite_hits(List_ptr* pws, long long blk, long long idx, TrStr root, TrStr bpath);
__attribute__((hot)) List_bool* _reach_from(MirFunction* mf, long long start);
__attribute__((hot)) long long _decl_index(MirBlock* blk, TrStr name);
__attribute__((hot)) bool borrower_live_after(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo);
__attribute__((hot)) bool borrower_live_after_k(MirBlock* blk, long long after_idx, TrStr name, LiveSet* lo);
__attribute__((hot)) bool _borrow_live_at_creation(MirFunction* mf, List_ptr* live, BorrowEdge* a, BorrowEdge* c);
__attribute__((hot)) TrStr mir_unchecked_kind(HirFunction* hf);
__attribute__((hot)) void _add_ref_store_edges(MirFunction* mf, TrMap* mm);
__attribute__((hot)) void _add_reborrow_edges(MirFunction* mf);
__attribute__((hot)) List_TrStr* mir_borrow_conflicts(HirFunction* hf, TrMap* mutating_methods);
__attribute__((hot)) List_TrStr* mir_shared_ref_param_violations(HirFunction* hf, TrMap* mutating_methods);
__attribute__((hot)) TrStr _b3_root_ident(HirExpr* e);
__attribute__((hot)) bool _b3_is_plain_ident(HirExpr* e);
__attribute__((hot)) bool _b3_nested_mut_call(HirExpr* e, TrStr pn, TrMap* mm);
__attribute__((hot)) void _b3_block(HirBlock* b, TrStr pn, TrMap* mm, List_TrStr* out);
__attribute__((hot)) void _b3_stmt(HirStmt* s, TrStr pn, TrMap* mm, List_TrStr* out);
__attribute__((hot)) bool _b3_pass_to_mut(HirExpr* e, TrStr pn, TrMap* sigs);
__attribute__((hot)) void _b3_stmt_pass(HirStmt* s, TrStr pn, TrMap* sigs, List_TrStr* out);
__attribute__((hot)) void _b3_block_pass(HirBlock* b, TrStr pn, TrMap* sigs, List_TrStr* out);
__attribute__((hot)) void _b3_aliases(HirBlock* b, List_TrStr* names);
__attribute__((hot)) void _b3_alias_mut(HirBlock* b, TrStr an, TrMap* mm, List_TrStr* out, TrStr pn);
__attribute__((hot)) List_TrStr* mir_shared_ref_param_field_writes(HirFunction* hf, TrMap* mm, TrMap* sigs);
__attribute__((hot)) TrStr set_str(List_TrStr* v);
__attribute__((hot)) TrStr term_str(MirTerm* t);
__attribute__((hot)) TrStr stmt_str(MirStmt* s);
__attribute__((malloc,returns_nonnull,hot)) MirSummary* MirSummary_init();
__attribute__((hot)) bool _mir_expr_consumes_name(HirExpr* e, TrStr nm, TrMap* consumes);
__attribute__((hot)) bool _mir_fn_consumes_param(MirFunction* f, TrStr pname, TrMap* consumes);
__attribute__((hot)) bool _mir_ret_expr_owned(HirExpr* e, TrMap* returns_owned);
__attribute__((hot)) MirSummary* compute_mir_summaries(MirProgram* mp);
__attribute__((hot)) TrStr dump_mir(MirProgram* mp);
__attribute__((hot)) bool _is_scalar_tyname(TrStr tn);
__attribute__((hot)) bool _is_rc_ty(AstType* ty);
__attribute__((hot)) bool _is_raii_ty(AstType* ty);
__attribute__((hot)) List_bool* _perceus_reachable(MirFunction* mf);
__attribute__((hot)) bool _is_storing_method(TrStr m);
__attribute__((hot)) void _perceus_expr_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed);
__attribute__((hot)) void _perceus_val_uses(HirExpr* e, MirSummary* sum, LiveSet* rc_places, List_TrStr* consumed, List_TrStr* borrowed);
__attribute__((hot)) long long _perceus_find_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb);
__attribute__((hot)) void _perceus_add_edge_drop(PerceusFunction* pf, long long from_bb, long long to_bb, bool is_err, TrStr place);
__attribute__((hot)) PerceusFunction* perceus_insert_fn(MirFunction* mf, MirSummary* sum);
__attribute__((hot)) bool _take_one_dup(List_TrStr* buf, TrStr name);
__attribute__((hot)) List_TrStr* verify_perceus_fn(PerceusFunction* pf, MirSummary* sum);
__attribute__((hot)) PerceusProgram* perceus_program(MirProgram* mp, MirSummary* sum);
__attribute__((hot)) TrStr dump_perceus(PerceusProgram* pp);
__attribute__((hot)) bool perceus_drops_place(PerceusFunction* pf, TrStr name);
__attribute__((hot)) PerceusFunction* perceus_fn_info(HirFunction* hf, MirSummary* sum);
__attribute__((malloc,returns_nonnull,hot)) PfState* PfState_init();
__attribute__((hot)) PfState* PfState_copy(PfState* self);
__attribute__((hot)) bool pf_has(List_TrStr* v, TrStr s);
__attribute__((hot)) void pf_add(List_TrStr* v, TrStr s);
__attribute__((hot)) bool pf_under(TrStr p, TrStr n);
__attribute__((hot)) List_TrStr* pf_vcopy(List_TrStr* v);
__attribute__((hot)) List_TrStr* pf_inter(List_TrStr* a, List_TrStr* b);
__attribute__((hot)) void pf_assign_from(PfState* into, PfState* o);
__attribute__((hot)) bool pf_has_pair(PfState* st, TrStr a, TrStr b);
__attribute__((hot)) void pf_merge(PfState* into, PfState* o);
__attribute__((malloc,returns_nonnull,hot)) PfCtx* PfCtx_init(TrMap* summaries);
__attribute__((hot)) void PfCtx_err(PfCtx* self, TrStr msg);
__attribute__((hot)) bool pf_null(HirExpr* e);
__attribute__((hot)) TrStr pf_path(HirExpr* e);
__attribute__((hot)) TrStr pf_root(HirExpr* e);
__attribute__((hot)) bool pf_is_dealloc(HirExpr* callee);
__attribute__((hot)) TrStr pf_callee_name(HirExpr* callee);
__attribute__((hot)) TrStr pf_stack_src(HirExpr* e, PfState* st, PfCtx* cx);
__attribute__((hot)) long long pf_lit(HirExpr* e);
__attribute__((hot)) bool pf_is_lit(HirExpr* e);
__attribute__((hot)) bool pf_named_call(HirExpr* callee, TrStr want);
__attribute__((hot)) bool pf_is_alloc(HirExpr* val);
__attribute__((hot)) long long pf_alloc_n(HirExpr* val);
__attribute__((hot)) bool pf_is_null_lit(HirExpr* val);
__attribute__((hot)) long long pf_size_of(PfState* st, TrStr path);
__attribute__((hot)) void pf_kill(PfState* st, TrStr path);
__attribute__((hot)) void pf_kill_consts(PfState* st);
__attribute__((hot)) long long pf_val(PfState* st, HirExpr* e);
__attribute__((hot)) List_TrStr* pf_drop_under(List_TrStr* v, TrStr path);
__attribute__((hot)) void pf_kill_fields(PfState* st, TrStr path);
__attribute__((hot)) void pf_link(PfState* st, TrStr a, TrStr b);
__attribute__((hot)) void pf_free(PfState* st, TrStr path);
__attribute__((hot)) TrStr pf_is_freed(PfState* st, TrStr path);
__attribute__((hot)) bool pf_zeroish(HirExpr* e);
__attribute__((hot)) TrStr pf_nulltest(HirExpr* cond);
__attribute__((hot)) void pf_refine(PfState* st, TrStr test, bool taken);
__attribute__((hot)) void pf_block(PfCtx* cx, HirBlock* b, PfState* st);
__attribute__((hot)) void pf_use_msg(PfCtx* cx, TrStr name);
__attribute__((hot)) void pf_exprs(PfCtx* cx, List_ptr* v, PfState* st);
__attribute__((hot)) void pf_branchy_block(PfCtx* cx, HirBlock* b, PfState* st);
__attribute__((hot)) void pf_ptr_checks(PfCtx* cx, PfState* st, HirExpr* o, TrStr m, List_ptr* args);
__attribute__((hot)) void pf_expr(PfCtx* cx, HirExpr* e, PfState* st);
__attribute__((hot)) void pf_leak_warn(PfCtx* cx, TrStr name, TrStr why);
__attribute__((hot)) void pf_leak_check(PfCtx* cx, PfState* st, TrStr why);
__attribute__((hot)) void pf_bind(PfCtx* cx, PfState* st, TrStr path, HirExpr* val, bool simple);
__attribute__((hot)) long long pf_interior_size(PfState* st, HirExpr* val);
__attribute__((hot)) void pf_declare(PfCtx* cx, PfState* st, TrStr name, HirExpr* val);
__attribute__((hot)) void pf_assign(PfCtx* cx, PfState* st, HirExpr* tgt, HirExpr* val);
__attribute__((hot)) void pf_exit_loop_ctx(PfCtx* cx, PfState* brk_out, PfState* cnt_out);
__attribute__((hot)) void pf_loop(PfCtx* cx, PfState* st, HirExpr* cond, TrStr lv, HirBlock* body, bool always);
__attribute__((hot)) void pf_stmt(PfCtx* cx, HirStmt* sp, PfState* st);
__attribute__((hot)) List_i64* pf_run_fn(HirFunction* hf, TrMap* summaries, TrMap* externs, bool report, List_TrStr* errs);
__attribute__((hot)) List_TrStr* ptrflow_check(List_ptr* fns, TrMap* externs);
__attribute__((malloc,returns_nonnull,hot)) MvState* MvState_init();
__attribute__((hot)) MvState* MvState_copy(MvState* self);
__attribute__((hot)) bool mv_has(List_TrStr* v, TrStr s);
__attribute__((hot)) void mv_add(List_TrStr* v, TrStr s);
__attribute__((hot)) List_TrStr* mv_without(List_TrStr* v, TrStr s);
__attribute__((hot)) List_TrStr* mv_inter(List_TrStr* a, List_TrStr* b);
__attribute__((hot)) void mv_assign_from(MvState* into, MvState* o);
__attribute__((hot)) void mv_merge(MvState* into, MvState* o);
__attribute__((malloc,returns_nonnull,hot)) MvCtx* MvCtx_init();
__attribute__((hot)) void MvCtx_err(MvCtx* self, TrStr msg);
__attribute__((hot)) bool mv_null(HirExpr* e);
__attribute__((hot)) bool mv_scalar(TrStr n);
__attribute__((hot)) bool mv_is_move(MvCtx* cx, AstType* t);
__attribute__((hot)) bool mv_tracked(MvCtx* cx, TrStr nm);
__attribute__((hot)) void mv_use(MvCtx* cx, TrStr nm, MvState* st);
__attribute__((hot)) void mv_reinit_name_quiet(MvState* st, TrStr nm);
__attribute__((hot)) void mv_mark(MvCtx* cx, TrStr nm, MvState* st);
__attribute__((hot)) void mv_exit_begin(MvCtx* cx);
__attribute__((hot)) void mv_exit_end(MvCtx* cx);
__attribute__((hot)) void mv_reinit(MvCtx* cx, TrStr nm, MvState* st);
__attribute__((hot)) void mv_declare(MvCtx* cx, TrStr nm, MvState* st);
__attribute__((hot)) void mv_idents(HirExpr* e, List_TrStr* out);
__attribute__((hot)) TrStr mv_strip(TrStr n);
__attribute__((hot)) List_i64* mv_all_mask(long long n, long long v);
__attribute__((hot)) List_i64* mv_sig_mask(MvCtx* cx, TrStr key, long long n, bool skip_self);
__attribute__((hot)) bool mv_coll_type(TrStr t);
__attribute__((hot)) bool mv_store_method(TrStr m);
__attribute__((hot)) bool mv_ctor_type(TrStr t);
__attribute__((hot)) TrStr mv_callee_name(HirExpr* c);
__attribute__((hot)) TrStr mv_static_base(MvCtx* cx, HirExpr* o);
__attribute__((hot)) List_i64* mv_mask_static(MvCtx* cx, TrStr tn, TrStr v, long long n);
__attribute__((hot)) List_i64* mv_mask_method(MvCtx* cx, TrStr rt, TrStr m, long long n);
__attribute__((hot)) void mv_block(MvCtx* cx, HirBlock* b, MvState* st);
__attribute__((hot)) void mv_exprs(MvCtx* cx, List_ptr* v, MvState* st);
__attribute__((hot)) void mv_branchy_block(MvCtx* cx, HirBlock* b, MvState* st);
__attribute__((hot)) void mv_consume_caps(MvCtx* cx, List_TrStr* caps, MvState* st);
__attribute__((hot)) List_TrStr* mv_closure_caps(MvCtx* cx, List_ptr* caps);
__attribute__((hot)) void mv_consume(MvCtx* cx, HirExpr* e, MvState* st, long long mode);
__attribute__((hot)) void mv_args(MvCtx* cx, List_ptr* args, List_i64* mask, MvState* st, TrStr cname);
__attribute__((hot)) void mv_items(MvCtx* cx, List_ptr* items, MvState* st);
__attribute__((hot)) void mv_expr(MvCtx* cx, HirExpr* e, MvState* st);
__attribute__((hot)) void mv_pat_names(Pattern p, List_TrStr* out);
__attribute__((hot)) void mv_pat(MvCtx* cx, Pattern p, MvState* st);
__attribute__((hot)) void mv_exit_loop_ctx(MvCtx* cx, MvState* brk_out, MvState* cnt_out);
__attribute__((hot)) void mv_loop(MvCtx* cx, MvState* st, HirExpr* cond, List_TrStr* lvs, HirBlock* body, bool always);
__attribute__((hot)) void mv_bind_rhs(MvCtx* cx, HirExpr* val, MvState* st);
__attribute__((hot)) void mv_note_closure(MvCtx* cx, TrStr nm, HirExpr* val);
__attribute__((hot)) void mv_stmt(MvCtx* cx, HirStmt* sp, MvState* st);
__attribute__((hot)) List_TrStr* mv_run_fn(MvCtx* cx, HirFunction* hf);
__attribute__((hot)) void mv_add_sig(MvCtx* cx, HirFunction* f, TrStr key, List_TrStr* cgens);
__attribute__((hot)) List_TrStr* movecheck_check(List_ptr* fns, HirProgram* hp, TrMap* mvt, TrMap* oldt);
__attribute__((hot)) bool _is_neg_int_lit(Expr* e);
__attribute__((hot)) bool _is_builtin_type_word(TrStr n);
__attribute__((hot)) bool _is_c_top_collision(TrStr n);
__attribute__((malloc,returns_nonnull,hot)) Symbol* Symbol_init(TrStr name, SymbolKind kind, AstType** ty);
__attribute__((malloc,returns_nonnull,hot)) Scope* Scope_init();
__attribute__((hot)) bool _expr_is_self_field(Expr* e);
__attribute__((hot)) void _self_field_stores(Block* b, List_TrStr* out);
__attribute__((hot)) void _self_field_stores_stmt(Stmt* s, List_TrStr* out);
__attribute__((hot)) bool _binop_is_float_name(TrStr n);
__attribute__((hot)) bool _hl_has_float(List_ptr* hl);
__attribute__((hot)) bool _block_mutates_self(Block* b);
__attribute__((hot)) bool _pblock_mutates_self(Block** pb);
__attribute__((hot)) bool _stmt_mutates_self(Stmt* s);
__attribute__((hot)) bool _dtor_self_value(Expr* e);
__attribute__((hot)) bool _dtor_any_self(List_ptr* items);
__attribute__((hot)) bool _dtor_mentions_self(Expr* e);
__attribute__((hot)) bool _dtor_any_mention(List_ptr* items);
__attribute__((hot)) bool _dtor_storing_method(TrStr m);
__attribute__((hot)) void _self_call_of(Expr* e, List_TrStr* out);
__attribute__((hot)) void _block_self_calls(Block* b, List_TrStr* out);
__attribute__((hot)) void _pblock_self_calls(Block** pb, List_TrStr* out);
__attribute__((hot)) void _stmt_self_calls(Stmt* s, List_TrStr* out);
__attribute__((hot)) bool _rhs_is_alias(Expr* e);
__attribute__((hot)) void _block_alias_assigns(Block* b, TrMap* out);
__attribute__((hot)) void _pblock_alias_assigns(Block** pb, TrMap* out);
__attribute__((hot)) void _bind_count(TrMap* out, TrStr n);
__attribute__((hot)) void _stmt_alias_assigns(Stmt* s, TrMap* out);
__attribute__((hot)) bool _is_coll_mutator(TrStr m);
__attribute__((hot)) bool _expr_is_mut_call_on(Expr* e, TrStr name);
__attribute__((hot)) bool _expr_passes_to_mut_ref(Expr* e, TrStr name, TrMap* sg);
__attribute__((hot)) bool _stmt_is_direct_mutation(Stmt* s, TrStr name, TrMap* sg);
__attribute__((hot)) bool _stmt_ends_iteration(Stmt* s);
__attribute__((hot)) bool _is_panic_call(Expr* e);
__attribute__((hot)) bool _block_invalidates_iter(Block* b, TrStr name, TrMap* sg);
__attribute__((hot)) bool _pblock_invalidates_iter(Block** pb, TrStr name, TrMap* sg);
__attribute__((hot)) bool _stmt_nested_invalidates_iter(Stmt* s, TrStr name, TrMap* sg);
__attribute__((hot)) bool _ty_has_borrow(AstType* t, long long depth);
__attribute__((hot)) List_ptr* _single_hir(HirExpr* e);
__attribute__((hot)) TrStr _ast_place_root(Expr* e);
__attribute__((hot)) TrStr _ast_place_path(Expr* e);
__attribute__((hot)) bool _ast_paths_overlap(TrStr a, TrStr b);
__attribute__((hot)) AstType** Sema_build_ast_type(Sema* self, Expr* e);
__attribute__((hot)) void Sema__push_tuple_targs(Sema* self, AstType* ty, List_ptr* es);
__attribute__((hot)) AstType** Sema__targ_of(Sema* self, Expr* e);
__attribute__((malloc,returns_nonnull,hot)) Sema* Sema_init();
__attribute__((hot)) TrStr Sema_io_ty_str(Sema* self, AstType* ty);
__attribute__((hot)) TrStr Sema_io_doc_of(Sema* self, Block* body);
__attribute__((hot)) TrStr Sema_io_func_sig(Sema* self, FunctionDef* f);
__attribute__((hot)) TrStr Sema_build_inspect_str(Sema* self, TrStr name);
__attribute__((hot)) void Sema_priv_set(Sema* self, TrStr key, TrStr file);
__attribute__((hot)) void Sema_priv_set_pub(Sema* self, TrStr key);
__attribute__((hot)) void Sema_priv_class(Sema* self, ClassDef* c, TrStr df);
__attribute__((hot)) void Sema_priv_method(Sema* self, TrStr cn, FunctionDef* m, TrStr df);
__attribute__((hot)) void Sema_build_privacy(Sema* self, Program* prog);
__attribute__((hot)) void Sema_check_sealed(Sema* self, Program* prog);
__attribute__((hot)) TrStr Sema_priv_violation(Sema* self, TrStr key);
__attribute__((hot)) void Sema_priv_use_name(Sema* self, TrStr n, bool is_call);
__attribute__((hot)) TrStr Sema_priv_field_list(Sema* self, TrStr cn);
__attribute__((hot)) TrStr Sema_priv_member_owner(Sema* self, TrStr kind, TrStr cn, TrStr m, long long depth);
__attribute__((hot)) void Sema_priv_use_field(Sema* self, TrStr cn0, TrStr prop);
__attribute__((hot)) void Sema_priv_use_method(Sema* self, TrStr cn0, TrStr m);
__attribute__((hot)) bool Sema_priv_iface_method(Sema* self, TrStr cn, TrStr m);
__attribute__((hot)) bool Sema__wl_is_path(Sema* self, Expr* e);
__attribute__((hot)) TrStr Sema__wl_root(Sema* self, Expr* e);
__attribute__((hot)) TrStr Sema__wl_path_ty(Sema* self, Expr* e, List_TrStr* guards, List_TrStr* gtys);
__attribute__((hot)) bool Sema__wl_guardish(Sema* self, Expr* e, List_TrStr* guards, List_TrStr* gtys);
__attribute__((hot)) bool Sema__wl_has(Sema* self, List_TrStr* v, TrStr n);
__attribute__((hot)) void Sema__wl_scan(Sema* self, Block* b, List_TrStr* guards, List_TrStr* gtys, List_TrStr* locals, long long depth, TrStr g, TrStr mx);
__attribute__((hot)) HirStmt* Sema__lower_with_lock(Sema* self, Expr* obj, TrStr g, Block* body);
__attribute__((hot)) void Sema__hoist_match_call(Sema* self, Block* b, long long i);
__attribute__((hot)) void Sema__hoist_return_field(Sema* self, Block* b, long long i);
__attribute__((hot)) bool Sema__err_ty_concrete(Sema* self, AstType* t);
__attribute__((hot)) List_TrStr* Sema__from_error_hooks(Sema* self, TrStr tn, TrStr e1s);
__attribute__((hot)) HirExpr* Sema__try_err_convert(Sema* self, HirExpr* hinner, AstType* inner_ty);
__attribute__((hot)) void Sema_warn_here(Sema* self, TrStr msg);
__attribute__((hot)) bool Sema__has_must_use(Sema* self, List_ptr* ds);
__attribute__((hot)) FunctionDef** Sema__class_method_def(Sema* self, TrStr cn, TrStr mn, long long depth);
__attribute__((hot)) void Sema_check_must_use(Sema* self, HirExpr* he);
__attribute__((hot)) void Sema_error(Sema* self, TrStr msg);
__attribute__((hot)) bool Sema_is_sendable_type(Sema* self, TrStr ty_name);
__attribute__((hot)) bool Sema_is_sendable_ty(Sema* self, AstType* ty);
__attribute__((hot)) bool Sema__class_auto_sendable(Sema* self, TrStr n);
__attribute__((hot)) bool Sema_is_send_ty(Sema* self, AstType* ty);
__attribute__((hot)) bool Sema_is_known_nonsend_name(Sema* self, TrStr n);
__attribute__((hot)) TrStr Sema_decl_family(Sema* self, AstType* ty);
__attribute__((hot)) void Sema_set_symbol_firm(Sema* self, TrStr name, TrStr fam, TrStr cls);
__attribute__((hot)) bool Sema_is_global_symbol(Sema* self, TrStr name);
__attribute__((hot)) void Sema_set_symbol_firm_ty(Sema* self, TrStr name, TrStr fam, TrStr cls, AstType* ty);
__attribute__((hot)) FunctionDef* Sema_find_unique_method(Sema* self, TrStr cls, TrStr m);
__attribute__((hot)) AstType* Sema_find_field_type(Sema* self, TrStr cls, TrStr f);
__attribute__((hot)) TrStr Sema_firm_class(Sema* self, HirExpr* e);
__attribute__((hot)) TrStr Sema_method_receiver_class(Sema* self, HirExpr* mo);
__attribute__((hot)) AstType* Sema_firm_type(Sema* self, HirExpr* e);
__attribute__((hot)) AstType* Sema_type_from_hir_arg(Sema* self, HirExpr* a);
__attribute__((hot)) TrStr Sema_firm_family(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema_family_mismatch(Sema* self, TrStr exp, TrStr act);
__attribute__((hot)) void Sema_check_bool_ctx(Sema* self, HirExpr* h, TrStr what);
__attribute__((hot)) void Sema_check_iterable(Sema* self, HirExpr* h);
__attribute__((hot)) void Sema_check_bare_method_stmt(Sema* self, HirStmt* hs);
__attribute__((hot)) void Sema_check_not_void_call(Sema* self, HirExpr* h, TrStr what);
__attribute__((hot)) void Sema_check_lit_pattern(Sema* self, TrStr sf, TrStr pf);
__attribute__((hot)) TrStr Sema_num_canon(Sema* self, TrStr n);
__attribute__((hot)) bool Sema_is_num_prim(Sema* self, TrStr n);
__attribute__((hot)) TrStr Sema_family_word(Sema* self, TrStr fam);
__attribute__((hot)) bool Sema_type_mentions_generic(Sema* self, AstType* ty, List_TrStr* gens);
__attribute__((hot)) bool Sema_is_nonnull_handle_type(Sema* self, AstType* ty);
__attribute__((hot)) void Sema_check_none_into_class(Sema* self, AstType* exp_ty, HirExpr* e, TrStr what);
__attribute__((hot)) bool Sema__is_ident_or_user_call(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_check_expr_assignable(Sema* self, AstType* exp_ty, HirExpr* e, TrStr what);
__attribute__((hot)) bool Sema__class_implements(Sema* self, TrStr cn, TrStr iface, long long depth);
__attribute__((hot)) void Sema_check_call_args(Sema* self, FunctionDef* fd, List_ptr* args, long long sk, TrStr what);
__attribute__((hot)) void Sema_check_callable_value_args(Sema* self, TrStr name, AstType* fty, List_ptr* hl);
__attribute__((hot)) void Sema_check_env_method(Sema* self, TrStr cls, TrStr method);
__attribute__((hot)) void Sema_check_str_receiver(Sema* self, Expr* obj, TrStr method);
__attribute__((hot)) void Sema_check_type_args_of_ctor(Sema* self, Expr* obj);
__attribute__((hot)) void Sema_check_type_arg_expr(Sema* self, Expr* idx);
__attribute__((hot)) void Sema_check_generic_method_args(Sema* self, AstType* rty, TrStr method, List_ptr* hl);
__attribute__((hot)) bool Sema_is_builtin_decorator(Sema* self, TrStr n);
__attribute__((hot)) void Sema_check_explicit_type_arg_count(Sema* self, TrStr gn, Expr* idx);
__attribute__((hot)) void Sema_check_str_method_arg_kinds(Sema* self, TrStr method, List_ptr* hl);
__attribute__((hot)) long long Sema_builtin_method_range(Sema* self, TrStr fam, TrStr method);
__attribute__((hot)) void Sema_check_builtin_method_arity(Sema* self, TrStr fam, TrStr method, long long nargs);
__attribute__((hot)) void Sema_close_mutating_methods(Sema* self, Program* prog);
__attribute__((hot)) bool Sema__self_call_mutates(Sema* self, TrStr cls, TrStr call);
__attribute__((hot)) bool Sema_class_has_field(Sema* self, TrStr cls_name, TrStr name);
__attribute__((hot)) bool Sema_class_has_field_d(Sema* self, TrStr cls_name, TrStr name, long long depth);
__attribute__((hot)) bool Sema_is_rt_builtin_class(Sema* self, TrStr n);
__attribute__((hot)) bool Sema_is_builtin_dispatch_class(Sema* self, TrStr n);
__attribute__((hot)) bool Sema_type_name_known(Sema* self, TrStr n);
__attribute__((hot)) void Sema_check_type_known(Sema* self, AstType** tp, TrStr where_);
__attribute__((hot)) void Sema_check_tuple_const_index(Sema* self, HirExpr* tobj, HirExpr* idx);
__attribute__((hot)) void Sema_check_scalar_method(Sema* self, TrStr fam, TrStr method, TrStr ty_name);
__attribute__((hot)) void Sema_check_static_call(Sema* self, TrStr type_name, TrStr variant, List_ptr* hl);
__attribute__((hot)) HirExpr* Sema_lower_index_operand(Sema* self, Expr* idx, HirExpr* base);
__attribute__((hot)) bool Sema_known_collection_method(Sema* self, TrStr fam, TrStr m);
__attribute__((hot)) long long Sema_builtin_class_method_arity(Sema* self, TrStr cls, TrStr m);
__attribute__((hot)) void Sema_check_builtin_class_method(Sema* self, TrStr cls, TrStr method, List_ptr* hl);
__attribute__((hot)) void Sema_check_user_method_call(Sema* self, TrStr cls, Expr* obj, TrStr method, List_ptr* hl);
__attribute__((hot)) bool Sema_known_number_method(Sema* self, TrStr m);
__attribute__((hot)) bool Sema_is_open_generic_name(Sema* self, TrStr n);
__attribute__((hot)) void Sema_check_collection_arg_types(Sema* self, AstType* ty, TrStr method, List_ptr* hl);
__attribute__((hot)) bool Sema__class_has_dec(Sema* self, TrStr cn, TrStr dn);
__attribute__((hot)) bool Sema__has_static_init(Sema* self, TrStr cn);
__attribute__((hot)) bool Sema__ctor_args_must_error(Sema* self, TrStr cn);
__attribute__((hot)) bool Sema_class_method_exists(Sema* self, TrStr cls_name, TrStr method);
__attribute__((hot)) bool Sema_class_method_exists_d(Sema* self, TrStr cls_name, TrStr method, long long depth);
__attribute__((hot)) bool Sema__user_class_lacks(Sema* self, TrStr cn, TrStr method);
__attribute__((hot)) bool Sema_is_universal_method(Sema* self, TrStr method);
__attribute__((hot)) bool Sema_expr_is_borrow(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__expr_is_shared(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_check_spawn_sendable(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema__check_spawn_arg(Sema* self, HirExpr* a);
__attribute__((hot)) bool Sema__t3_field(Sema* self, AstType* fty);
__attribute__((hot)) void Sema__t3_strict_crossing(Sema* self, TrStr cn);
__attribute__((hot)) bool Sema__is_fn_value_arg(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__expr_is_mut_borrow(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_check_class_sendable_fields(Sema* self, ClassDef* c);
__attribute__((hot)) HirExpr* Sema__patch_empty_dict_hint(Sema* self, HirExpr* hv, AstType* hint_ty);
__attribute__((hot)) bool Sema__m3_both_shared_ref(Sema* self, Expr* callee, long long i, long long j);
__attribute__((hot)) bool Sema_is_scoped_local(Sema* self, TrStr name);
__attribute__((hot)) List_TrStr* Sema__extra_call_borrow_sources(Sema* self, Expr* val);
__attribute__((hot)) void Sema__push_extra_chk_borrows(Sema* self, TrStr name, Expr* val);
__attribute__((hot)) List_TrStr* Sema__region_ctor_sources(Sema* self, Expr* val);
__attribute__((hot)) void Sema__ctor_arg_sources(Sema* self, AstType* ret, List_ptr* args, List_TrStr* out);
__attribute__((hot)) void Sema__record_ref_stores(Sema* self, TrStr cls, FunctionDef* m);
__attribute__((hot)) void Sema__check_unique_source(Sema* self, Expr* e, TrStr what);
__attribute__((hot)) bool Sema__is_region_class(Sema* self, TrStr n);
__attribute__((hot)) bool Sema__is_self_ident(Sema* self, Expr* e);
__attribute__((hot)) TrStr Sema__value_region(Sema* self, Expr* e);
__attribute__((hot)) bool Sema__region_declared(Sema* self, TrStr reg);
__attribute__((hot)) void Sema__check_ret_region_any(Sema* self, Expr* e);
__attribute__((hot)) void Sema__u3_unsafe_call(Sema* self, TrStr who);
__attribute__((hot)) void Sema__check_ret_local_borrow(Sema* self, Expr* e);
__attribute__((hot)) void Sema_check_loop_moves(Sema* self, List_TrStr* names, HirBlock* body, bool by_block, long long limit);
__attribute__((hot)) void Sema_check_defer_capture_moved(Sema* self, TrStr name);
__attribute__((hot)) bool Sema__null_init_field(Sema* self, FieldDef* f);
__attribute__((hot)) List_TrStr* Sema__ds_reads_fn(Sema* self, FunctionDef* fd, TrStr p, TrStr pcls, long long depth);
__attribute__((hot)) bool Sema__ds_vec_has(Sema* self, List_TrStr* v, TrStr x);
__attribute__((hot)) void Sema__ds_merge_call(Sema* self, FunctionDef* fd, TrStr pname, TrStr pcls, long long depth, List_TrStr* written, List_TrStr* out);
__attribute__((hot)) bool Sema__ds_reads_expr(Sema* self, Expr* e, TrStr p, TrStr pcls, long long depth, List_TrStr* written, List_TrStr* out);
__attribute__((hot)) void Sema_unset_call_check(Sema* self, Expr* e);
__attribute__((hot)) TrStr Sema_unset_class_of(Sema* self, TrStr xn);
__attribute__((hot)) void Sema_unset_report(Sema* self, TrStr xn, List_TrStr* reads, TrStr via);
__attribute__((hot)) void Sema_unset_clear(Sema* self, TrStr name);
__attribute__((hot)) TrStr Sema_unset_factory_class(Sema* self, TrStr g);
__attribute__((hot)) void Sema_unset_track(Sema* self, TrStr name, Expr* val);
__attribute__((hot)) void Sema_mark_moved(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_alias_moved(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_freed(Sema* self, TrStr name);
__attribute__((hot)) void Sema_check_not_moved(Sema* self, TrStr name, TrStr ty_name);
__attribute__((hot)) void Sema_mark_borrow(Sema* self, TrStr name);
__attribute__((hot)) void Sema_unmark_borrow(Sema* self, TrStr name);
__attribute__((hot)) void Sema_check_no_active_borrows(Sema* self, TrStr name, TrStr ty_name);
__attribute__((hot)) void Sema_mark_init(Sema* self, TrStr name);
__attribute__((hot)) void Sema_clear_container_borrow(Sema* self, TrStr var_name);
__attribute__((hot)) void Sema_unmark_moved(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_maybe_moved(Sema* self, TrStr name);
__attribute__((hot)) void Sema_revive_moved(Sema* self, TrStr name);
__attribute__((hot)) void Sema_unmark_init(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_maybe_init(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_vec_str_contains(Sema* self, List_TrStr* v, TrStr s);
__attribute__((hot)) bool Sema_has_copy_decorator(Sema* self, List_ptr* decs);
__attribute__((hot)) bool Sema_class_has_free(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_dispose_manual(Sema* self, TrStr name);
__attribute__((hot)) bool Sema__dm_mentions_self(Sema* self, Expr* e);
__attribute__((hot)) bool Sema__dm_expr(Sema* self, Expr* e);
__attribute__((hot)) bool Sema__dm_block(Sema* self, Block* b);
__attribute__((hot)) bool Sema_is_copy_class(Sema* self, TrStr name);
__attribute__((hot)) void Sema_enter_scope(Sema* self);
__attribute__((hot)) void Sema_exit_scope(Sema* self);
__attribute__((hot)) bool Sema__coll_elem_droppable(Sema* self, TrStr n);
__attribute__((hot)) void Sema__scan_ptr_aliased_ty(Sema* self, AstType* t);
__attribute__((hot)) bool Sema__is_rc_class(Sema* self, TrStr n);
__attribute__((hot)) bool Sema__ty_reaches_plain_rc(Sema* self, AstType* ft, long long depth);
__attribute__((hot)) bool Sema__sendable_reaches_plain_rc(Sema* self, TrStr tn, long long depth);
__attribute__((hot)) bool Sema__is_unsafe_sendable(Sema* self, TrStr n);
__attribute__((hot)) void Sema__check_chan_payload(Sema* self, AstType* et);
__attribute__((hot)) bool Sema__t7_direct(Sema* self, AstType* ty, HirExpr* e);
__attribute__((hot)) bool Sema__t7_scoped(Sema* self, AstType* ty, HirExpr* e);
__attribute__((hot)) bool Sema__is_transfer(Sema* self, HirExpr* e, bool disc);
__attribute__((hot)) bool Sema__is_local_name(Sema* self, TrStr nm);
__attribute__((hot)) void Sema__check_detached_arg(Sema* self, HirExpr* e, TrStr api);
__attribute__((hot)) void Sema__check_spawn_nested_rc(Sema* self, HirExpr* arg_expr);
__attribute__((hot)) void Sema__collect_strong_edge(Sema* self, AstType* ft, List_TrStr* out);
__attribute__((hot)) List_TrStr* Sema__node_edges(Sema* self, TrStr name);
__attribute__((hot)) List_TrStr* Sema__strong_owned(Sema* self, ClassDef* cd);
__attribute__((hot)) void Sema__cycle_dfs(Sema* self, TrStr cur, TrStr start, TrMap* on_path, TrMap* reported, long long depth);
__attribute__((hot)) void Sema_check_ownership_cycles(Sema* self, Program* prog);
__attribute__((hot)) void Sema__scan_class_ptrs(Sema* self, ClassDef* c);
__attribute__((hot)) void Sema__scan_fn_ptrs(Sema* self, FunctionDef* f);
__attribute__((hot)) bool Sema__drop_flag(Sema* self, Symbol* sym);
__attribute__((hot)) bool Sema__alias_moved_only(Sema* self, Symbol* sym, TrStr tn);
__attribute__((hot)) bool Sema_is_droppable_sym(Sema* self, Symbol* sym);
__attribute__((hot)) void Sema_open_block(Sema* self);
__attribute__((hot)) void Sema_close_block(Sema* self);
__attribute__((hot)) bool Sema_sym_out_of_scope(Sema* self, Symbol* sym);
__attribute__((hot)) bool Sema_block_stack_contains(Sema* self, long long id);
__attribute__((hot)) List_ptr* Sema_compute_scope_drops(Sema* self, long long scope_idx, bool is_innermost);
__attribute__((hot)) void Sema_append_drops_from(Sema* self, HirBlock* hb, long long from_idx);
__attribute__((hot)) void Sema_append_drops_from_excl(Sema* self, HirBlock* hb, long long from_idx, TrStr exclude);
__attribute__((hot)) void Sema_append_drops_from_excl_multi(Sema* self, HirBlock* hb, long long from_idx, List_TrStr* excludes);
__attribute__((hot)) AstType** Sema_closure_hint_for_fn(Sema* self, TrStr fname, long long k);
__attribute__((hot)) AstType** Sema_closure_hint_for_method(Sema* self, TrStr method, long long k);
__attribute__((hot)) AstType** Sema_list_hint_for_fn(Sema* self, TrStr fname, long long k);
__attribute__((hot)) AstType** Sema_list_hint_for_method(Sema* self, TrStr method, long long k);
__attribute__((hot)) void Sema_collect_idents(Sema* self, HirExpr* e, List_TrStr* out);
__attribute__((hot)) bool Sema_is_local_var(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_defer_used(Sema* self, HirStmt* st);
__attribute__((hot)) void Sema__mark_handle_borrow(Sema* self, TrStr name, Expr* val, HirExpr* hv);
__attribute__((hot)) void Sema_set_dangling(Sema* self, TrStr name, TrStr src);
__attribute__((hot)) void Sema__esc_assign(Sema* self, Expr* target, Expr* val);
__attribute__((hot)) void Sema__esc_end(Sema* self, long long block_id, bool whole_scope);
__attribute__((hot)) void Sema_set_borrows_region(Sema* self, TrStr name, TrStr region);
__attribute__((hot)) TrStr Sema_compute_region(Sema* self, Expr* e);
__attribute__((hot)) bool Sema_region_outlives(Sema* self, TrStr longer, TrStr shorter);
__attribute__((hot)) TrStr Sema__call_borrow_source(Sema* self, Expr* val);
__attribute__((hot)) TrStr Sema__method_borrow_source(Sema* self, Expr* val);
__attribute__((hot)) AstType* Sema__field_decl_type(Sema* self, Expr* obj, TrStr field);
__attribute__((hot)) bool Sema_field_is_borrow(Sema* self, Expr* obj, TrStr field);
__attribute__((hot)) void Sema_mark_coll_escaped(Sema* self, TrStr name);
__attribute__((hot)) void Sema_mark_coll_arg(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_mark_escaped_coll_args(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema_block_ends_in_jump(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema_append_block_local_drops(Sema* self, HirBlock* hb, long long block_id);
__attribute__((hot)) bool Sema__early_exit_drop_class_ok(Sema* self, TrStr tn);
__attribute__((hot)) bool Sema__early_exit_drop_ok(Sema* self, TrStr tn);
__attribute__((hot)) void Sema_append_while_exit_drops(Sema* self, HirBlock* hb);
__attribute__((hot)) void Sema_finalize_scope_drops(Sema* self, HirBlock* hb);
__attribute__((hot)) void Sema_declare(Sema* self, TrStr name, SymbolKind kind, AstType** ty, bool is_mut);
__attribute__((hot)) Symbol* Sema_resolve(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_is_known_name(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_is_type_name(Sema* self, TrStr nm);
__attribute__((hot)) TrStr Sema_type_ref_name(Sema* self, Expr* raw);
__attribute__((hot)) bool Sema_is_global_not_local(Sema* self, TrStr name);
__attribute__((hot)) HirProgram* Sema_analyze(Sema* self, Program* prog);
__attribute__((hot)) void Sema_phase2_compute_summaries(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_phase3_apply_ownership(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_phase4_verify(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_check_free_fn_method_c_name_collisions(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__local_owning_fresh_init(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) bool Sema__ident_rebound_unfresh(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) void Sema_compute_return_ownership(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__is_tuple_ty(Sema* self, AstType* t);
__attribute__((hot)) void Sema__tuple_and(Sema* self, TrStr key, bool v);
__attribute__((hot)) bool Sema__ret_yields_fresh_tuple(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__is_builtin_coll_ty(Sema* self, AstType* t);
__attribute__((hot)) bool Sema__coll_fresh_fn_ok(Sema* self, HirFunction* f);
__attribute__((hot)) bool Sema__coll_fresh_val(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema__coll_bind_scan(Sema* self, HirBlock* b, TrMap* fresh, TrMap* other);
__attribute__((hot)) void Sema__coll_bind_scan_stmt(Sema* self, HirStmt* sp, TrMap* fresh, TrMap* other);
__attribute__((hot)) void Sema__coll_pat_names(Sema* self, Pattern p, TrMap* other);
__attribute__((hot)) bool Sema__coll_ret_fresh(Sema* self, HirFunction* f, HirExpr* e);
__attribute__((hot)) bool Sema__coll_ret_fresh_old(Sema* self, HirFunction* f, HirExpr* e);
__attribute__((hot)) void Sema_compute_coll_fresh(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema__opt_ctor_fn_scan(Sema* self, HirFunction* of, TrStr key);
__attribute__((hot)) bool Sema__opt_obj_class_ok(Sema* self, TrStr pn);
__attribute__((hot)) HirExpr* Sema__opt_some_arg(Sema* self, HirExpr* v);
__attribute__((hot)) HirExpr* Sema__opt_find_let_init(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) void Sema__opt_obj_fn_scan(Sema* self, HirFunction* of, TrStr key);
__attribute__((hot)) bool Sema__opt_obj_call_owned(Sema* self, HirExpr* v, TrStr pn);
__attribute__((hot)) bool Sema__opt_bare_some(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__opt_ctor_call(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__opt_none_val(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__opt_fresh_call(Sema* self, HirExpr* v);
__attribute__((hot)) void Sema__tuple_refresh_names(Sema* self, HirProgram* hp, List_TrStr* keys, List_ptr* fns);
__attribute__((hot)) void Sema_compute_tuple_fresh(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__local_is_fresh_closure(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__ret_yields_fresh_closure_in(Sema* self, HirExpr* e, HirBlock* b);
__attribute__((hot)) bool Sema__ret_yields_fresh_closure(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_compute_closure_fresh(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__expr_casts_ident(Sema* self, HirExpr* e, TrStr nm);
__attribute__((hot)) bool Sema__blk_unsafe_mentions(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__blk_self_calls_freeing(Sema* self, HirBlock* b, TrStr cls);
__attribute__((hot)) void Sema__pc_note_param_frees(Sema* self, TrStr key, HirFunction* f);
__attribute__((hot)) bool Sema__expr_cfrees(Sema* self, HirExpr* e, TrStr nm);
__attribute__((hot)) bool Sema__blk_cfrees(Sema* self, HirBlock* b, TrStr nm, bool in_unsafe);
__attribute__((hot)) void Sema__freed_args_expr(Sema* self, HirExpr* e, List_TrStr* out);
__attribute__((hot)) TrStr Sema__freed_result_payload_local(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema__freed_args_block(Sema* self, HirBlock* b, List_TrStr* out);
__attribute__((hot)) void Sema__strip_drops_named(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) void Sema__strip_freed_arg_fn(Sema* self, HirProgram* hp, TrStr key, HirFunction* f);
__attribute__((hot)) bool Sema__ident_rebound_fresh(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) void Sema__rebind_owned_scan(Sema* self, HirProgram* hp, TrStr key, HirBlock* b, HirBlock* fbody);
__attribute__((hot)) bool Sema__blk_has_loop_exit(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema_mark_rebind_owned_locals(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema__ret_elab_consumed_colls(Sema* self, HirExpr* v, List_TrStr* out);
__attribute__((hot)) void Sema__fix_ret_elab_block(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema_fix_ret_elab_consumed_args(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_strip_freed_arg_drops(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_compute_param_ownership(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema__pc_fixpoint(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__is_pure_scalar(Sema* self, TrStr tn);
__attribute__((hot)) bool Sema__pc_owns_return(Sema* self, HirExpr* e);
__attribute__((hot)) long long Sema__gen_mark_drops(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) void Sema_apply_borrow_drops(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_strip_borrowed_free_drops(Sema* self, HirProgram* hp);
__attribute__((hot)) bool Sema__sbf_borrow_call(Sema* self, HirExpr* val);
__attribute__((hot)) void Sema__sbf_block(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema__sbf_recurse(Sema* self, HirStmt* sp);
__attribute__((hot)) void Sema__sbf_strip_stmt(Sema* self, HirStmt* sp, TrStr nm, TrStr cn);
__attribute__((hot)) void Sema__sbf_strip_block(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) TrStr Sema__om_move_src(Sema* self, HirBlock* b, long long i, TrStr nm, HirExpr* val);
__attribute__((hot)) TrStr Sema__om_top_drop_class(Sema* self, HirBlock* b, long long from_i, TrStr nm);
__attribute__((hot)) void Sema__om_drop_classes_from(Sema* self, HirBlock* b, long long from_i, TrStr nm, List_TrStr* out);
__attribute__((hot)) void Sema__om_strip_from(Sema* self, HirBlock* b, long long from_i, TrStr nm);
__attribute__((hot)) void Sema__om_strip_stmt(Sema* self, HirStmt* sp, TrStr nm);
__attribute__((hot)) bool Sema__om_expr_mentions(Sema* self, HirExpr* e, TrStr nm);
__attribute__((hot)) bool Sema__om_block_mentions_from(Sema* self, HirBlock* b, long long from_i, TrStr nm);
__attribute__((hot)) bool Sema__om_stmt_mentions(Sema* self, HirStmt* sp, TrStr nm);
__attribute__((hot)) bool Sema__hf_throws(Sema* self, HirFunction* f);
__attribute__((hot)) void Sema__borrow_drops_block(Sema* self, HirBlock* b);
__attribute__((hot)) bool Sema__fresh_closure_call(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__is_heap_closure_val(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__def_unsafe_expr(Sema* self, TrStr nm, HirExpr* e);
__attribute__((hot)) bool Sema__def_unsafe_to_drop(Sema* self, TrStr nm, HirBlock* b);
__attribute__((hot)) bool Sema__opt_boxed_payload(Sema* self, TrStr pn);
__attribute__((hot)) bool Sema__opt_some_fresh_obj(Sema* self, HirExpr* v, TrStr pn);
__attribute__((hot)) bool Sema__opt_obj_owned_val(Sema* self, HirExpr* v, TrStr pn);
__attribute__((hot)) bool Sema__opt_obj_rebinds_ok(Sema* self, HirBlock* b, TrStr nm, TrStr pn);
__attribute__((hot)) void Sema__opt_obj_rewrite_rebinds(Sema* self, HirBlock* b, TrStr nm, AstType* oty);
__attribute__((hot)) bool Sema__opt_some_fresh_arg(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__thread_spawn_val(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__shared_fresh_val(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__opt_some_ctor(Sema* self, HirExpr* v);
__attribute__((hot)) void Sema__unheap_closure_local(Sema* self, HirBlock* b, TrStr nm, HirExpr* val);
__attribute__((hot)) bool Sema__block_has_reassign(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__coll_alias_val(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__coll_name_dropped_deep(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__coll_stmt_dropped_deep(Sema* self, HirStmt* sp, TrStr nm);
__attribute__((hot)) bool Sema__coll_name_assigned_deep(Sema* self, HirBlock* b, TrStr nm, bool skip_first);
__attribute__((hot)) long long Sema__coll_count_binds(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) long long Sema__coll_count_binds_stmt(Sema* self, HirStmt* sp, TrStr nm);
__attribute__((hot)) void Sema_apply_coll_park(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema__coll_park_fn(Sema* self, HirFunction* f);
__attribute__((hot)) void Sema__coll_park_collect(Sema* self, HirBlock* b, List_TrStr* names, List_ptr* tys);
__attribute__((hot)) void Sema__coll_park_visit_blocks(Sema* self, HirStmt* sp, List_TrStr* names, List_ptr* tys);
__attribute__((hot)) long long Sema__coll_count_lets(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) long long Sema__coll_count_lets_b(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__coll_bound_by_pattern(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) long long Sema__coll_count_plain(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) void Sema__coll_park_wrap(Sema* self, HirExpr* val, AstType* ty);
__attribute__((hot)) void Sema__coll_park_rewrite(Sema* self, HirBlock* b, TrStr nm, AstType* ty);
__attribute__((hot)) void Sema_apply_coll_return_retain(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema__coll_ret_retain_fn(Sema* self, HirFunction* f);
__attribute__((hot)) List_TrStr* Sema__fn_tparams(Sema* self, HirFunction* f);
__attribute__((hot)) bool Sema__pc_index_of(Sema* self, HirExpr* e, TrStr pname);
__attribute__((hot)) bool Sema__gen_ret_retain_ok(Sema* self, HirFunction* f);
__attribute__((hot)) void Sema__coll_ret_retain_block(Sema* self, HirFunction* f, HirBlock* b, AstType* ty);
__attribute__((hot)) bool Sema__coll_ret_owned(Sema* self, HirFunction* f, HirExpr* rv);
__attribute__((hot)) bool Sema__coll_binds_owned(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__coll_owned_rhs(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__pc_is_any_ident(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__pc_is_coll_tn(Sema* self, TrStr tn);
__attribute__((hot)) bool Sema__pc_fresh_coll(Sema* self, HirExpr* v);
__attribute__((hot)) bool Sema__pc_coll_consumed(Sema* self, TrStr nm, HirBlock* b);
__attribute__((hot)) bool Sema__pc_name_captured(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) bool Sema__stmt_assigns_name(Sema* self, HirStmt* st, TrStr nm);
__attribute__((hot)) void Sema__insert_early_exit_drops(Sema* self, HirBlock* b, long long from_i, TrStr nm, TrStr cn, long long loop_depth);
__attribute__((hot)) bool Sema__ret_user_obj_call(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_user_coll_call(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_user_call_shape(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_arg_rc_local_ok(Sema* self, AstType* t);
__attribute__((hot)) bool Sema__ret_tuple_str_scalar_lit(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_tuple_scalar_reads(Sema* self, HirExpr* rv, TrStr nm);
__attribute__((hot)) TrStr Sema__ret_result_payload_name(Sema* self, HirExpr* rv);
__attribute__((hot)) TrStr Sema__ret_obj_field_read_name(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_scalar_arg_call(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__ret_elab_coll(Sema* self, HirExpr* rv, TrStr nm);
__attribute__((hot)) bool Sema__is_result_ok_read(Sema* self, HirExpr* val);
__attribute__((hot)) bool Sema__res_fresh_throws_call(Sema* self, HirExpr* val);
__attribute__((hot)) bool Sema__ret_call_borrows(Sema* self, HirExpr* rv, TrStr nm);
__attribute__((hot)) bool Sema__ret_call_borrows_in_mode(Sema* self, HirExpr* rv, TrStr nm);
__attribute__((hot)) bool Sema__ret_scalar_ctor(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__res_ctor_of(Sema* self, HirExpr* rv, TrStr nm);
__attribute__((hot)) bool Sema__raise_fresh_str(Sema* self, HirExpr* rv);
__attribute__((hot)) bool Sema__term_expr_ok(Sema* self, HirExpr* ev, TrStr nm);
__attribute__((hot)) bool Sema__block_assigns_before(Sema* self, HirBlock* b, long long upto, TrStr nm);
__attribute__((hot)) bool Sema__block_has_drop_or_reassign_after(Sema* self, HirBlock* b, long long from_i, TrStr nm);
__attribute__((hot)) void Sema__borrow_drops_recurse_stmt(Sema* self, HirStmt* sp);
__attribute__((hot)) bool Sema__is_fresh_owned_producer(Sema* self, HirExpr* val, TrStr cn);
__attribute__((hot)) bool Sema__is_owned_droppable_class(Sema* self, TrStr cn);
__attribute__((hot)) bool Sema__block_has_drop_or_reassign(Sema* self, HirBlock* b, TrStr nm);
__attribute__((hot)) void Sema__insert_drop_before_terminator(Sema* self, HirBlock* b, TrStr nm, TrStr cn);
__attribute__((hot)) bool Sema__pc_is_ident(Sema* self, HirExpr* ep, TrStr name);
__attribute__((hot)) TrStr Sema__pc_callee_name(Sema* self, HirExpr* callee);
__attribute__((hot)) TrStr Sema__pc_method_param_key(Sema* self, HirExpr* obj, TrStr method, long long j);
__attribute__((hot)) bool Sema__pc_scalar_elem_read(Sema* self, HirExpr* e, TrStr pname);
__attribute__((hot)) bool Sema__pc_stores_method(Sema* self, TrStr m);
__attribute__((hot)) bool Sema__coll_field_store_retains(Sema* self, HirExpr* tgt);
__attribute__((hot)) bool Sema__pc_is_field_target(Sema* self, HirExpr* tgt);
__attribute__((hot)) bool Sema__pc_is_some_of(Sema* self, HirExpr* e, TrStr name);
__attribute__((hot)) bool Sema__pc_is_store_target(Sema* self, HirExpr* tgt);
__attribute__((hot)) bool Sema__pc_refs(Sema* self, HirExpr* ep, TrStr name);
__attribute__((hot)) bool Sema__pc_bare_refs(Sema* self, HirExpr* ep, TrStr name);
__attribute__((hot)) bool Sema__pc_anyrefs(Sema* self, List_ptr* args, TrStr name);
__attribute__((hot)) bool Sema__param_consumed_in_block(Sema* self, TrStr pname, HirBlock* b);
__attribute__((hot)) bool Sema__param_consumed_in_stmt(Sema* self, TrStr pname, HirStmt* sp);
__attribute__((hot)) bool Sema__pc_owned_call_result(Sema* self, HirExpr* val);
__attribute__((hot)) bool Sema__param_consumed_in_expr(Sema* self, TrStr pname, HirExpr* ep);
__attribute__((hot)) bool Sema__pc_is_call_of(Sema* self, HirExpr* e, TrStr pname);
__attribute__((hot)) bool Sema__pc_result_payload_of(Sema* self, HirExpr* e, TrStr pname);
__attribute__((hot)) bool Sema__pc_call_args_ref(Sema* self, HirExpr* e, TrStr pname);
__attribute__((hot)) bool Sema__pc_readonly_builtin(Sema* self, TrStr n);
__attribute__((hot)) bool Sema__pc_coll_complex(Sema* self, TrStr pname, HirExpr* ep);
__attribute__((hot)) bool Sema__enum_owns_payload(Sema* self, TrStr en);
__attribute__((hot)) bool Sema__ret_yields_fresh_enum(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__ret_is_generic_param(Sema* self, HirFunction* f);
__attribute__((hot)) bool Sema__fn_ret_is_heap_class(Sema* self, HirFunction* f);
__attribute__((hot)) void Sema__collect_returns(Sema* self, HirBlock* b, List_ptr* out);
__attribute__((hot)) void Sema__collect_returns_stmt(Sema* self, HirStmt* sp, List_ptr* out);
__attribute__((hot)) bool Sema__owned_of(Sema* self, TrStr key);
__attribute__((hot)) bool Sema__ret_all_plus1(Sema* self, HirFunction* f);
__attribute__((hot)) bool Sema__ret_is_plus1(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema__ret_yields_owned(Sema* self, HirExpr* e);
__attribute__((hot)) bool Sema_is_known_type_name_strict(Sema* self, TrStr n);
__attribute__((hot)) bool Sema__is_declared_type_param(Sema* self, TrStr name);
__attribute__((hot)) bool Sema__is_type_param_in_scope(Sema* self, TrStr name);
__attribute__((hot)) bool Sema__type_satisfies_bound(Sema* self, TrStr type_name, TrStr iface_name);
__attribute__((hot)) bool Sema__bound_sig_ok(Sema* self, FunctionDef* cm, FunctionDef* im, List_TrStr* igens);
__attribute__((hot)) long long Sema__bound_declares_method(Sema* self, TrStr pname, TrStr method);
__attribute__((hot)) long long Sema__cons_declare_method(Sema* self, List_ptr* cons, TrStr pname, TrStr method);
__attribute__((hot)) TrStr Sema__bounds_text(Sema* self, TrStr pname);
__attribute__((hot)) AstType** Sema__resolve_generic_bound_method_ret(Sema* self, TrStr pname, TrStr method);
__attribute__((hot)) long long Sema_fn_value_throws_kind(Sema* self, AstType* ty);
__attribute__((hot)) void Sema_check_fn_value_throws(Sema* self, AstType** expected_p, AstType* actual, TrStr what);
__attribute__((hot)) void Sema_check_call_fn_args(Sema* self, TrStr fname, List_ptr* hargs);
__attribute__((hot)) AstType* Sema_closure_return_type(Sema* self, HirBlock* block);
__attribute__((hot)) void Sema_check_call_bounds(Sema* self, TrStr fname, List_ptr* hargs);
__attribute__((hot)) AstType* Sema__subst_ret_generics(Sema* self, AstType* ty, List_TrStr* generics, List_ptr* concrete);
__attribute__((hot)) void Sema_check_class_bounds(Sema* self, TrStr cls_name, List_ptr* arg_tys);
__attribute__((hot)) void Sema__check_ty_arity(Sema* self, AstType** tp, TrStr where_, long long line);
__attribute__((hot)) void Sema__check_fn_arities(Sema* self, FunctionDef* f, TrStr owner);
__attribute__((hot)) void Sema_check_type_arities(Sema* self, Program* prog);
__attribute__((hot)) long long Sema__second_decl_line(Sema* self, long long start, TrStr name, bool top, long long nth);
__attribute__((hot)) void Sema__dup_err(Sema* self, long long line, TrStr msg);
__attribute__((hot)) void Sema__check_dup_params(Sema* self, FunctionDef* f, TrStr owner);
__attribute__((hot)) void Sema__check_method_dups(Sema* self, TrMap* seen, TrStr file, TrStr owner, List_ptr* methods);
__attribute__((hot)) void Sema_check_duplicate_decls(Sema* self, Program* prog);
__attribute__((hot)) void Sema__check_type_name_dup(Sema* self, TrMap* types, TrMap* fns, TrStr file, TrStr name, TrStr kind, long long line);
__attribute__((hot)) void Sema_check_base_classes(Sema* self, Program* prog);
__attribute__((hot)) void Sema__check_overrides(Sema* self, ClassDef* c);
__attribute__((hot)) void Sema_run_movecheck(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_run_ptrflow(Sema* self, HirProgram* hp);
__attribute__((hot)) void Sema_check_not_type_value(Sema* self, Expr* e);
__attribute__((hot)) void Sema_check_not_fn_operand(Sema* self, Expr* e, TrStr op);
__attribute__((hot)) void Sema_register_decl(Sema* self, Decl* d);
__attribute__((hot)) void Sema_check_dtor(Sema* self, FunctionDef* f);
__attribute__((hot)) void Sema_dtor_scan_pblock(Sema* self, Block** pb, TrStr cn, long long in_try, List_TrStr* locals);
__attribute__((hot)) void Sema_dtor_scan_block(Sema* self, Block* b, TrStr cn, long long in_try, List_TrStr* locals);
__attribute__((hot)) void Sema_dtor_scan_stmt(Sema* self, Stmt* sp, TrStr cn, long long in_try, List_TrStr* locals);
__attribute__((hot)) void Sema_dtor_scan_expr(Sema* self, Expr* e, TrStr cn);
__attribute__((hot)) void Sema_dtor_error(Sema* self, TrStr msg);
__attribute__((hot)) HirFunction* Sema_lower_func(Sema* self, FunctionDef* f);
__attribute__((hot)) HirFunction* Sema_lower_func_once(Sema* self, FunctionDef* f);
__attribute__((hot)) AstType** Sema__merge_ret(Sema* self, AstType* a, AstType* b);
__attribute__((hot)) void Sema__infer_record(Sema* self, FunctionDef* f, long long ev0);
__attribute__((hot)) HirClass* Sema_lower_class(Sema* self, ClassDef* c);
__attribute__((hot)) HirEnum* Sema_lower_enum(Sema* self, EnumDef* e);
__attribute__((hot)) HirInterface* Sema_lower_interface(Sema* self, InterfaceDef* i_def);
__attribute__((hot)) bool Sema__is_class_move_stmt(Sema* self, HirStmt* st, HirExpr* v);
__attribute__((hot)) void Sema_apply_escape_marks(Sema* self, HirStmt* _hs);
__attribute__((hot)) bool Sema__for_iter_builtin_only(Sema* self, HirExpr* it);
__attribute__((hot)) HirBlock* Sema_lower_block(Sema* self, Block* b);
__attribute__((hot)) HirStmt* Sema_lower_stmt(Sema* self, Stmt* s_ptr);
__attribute__((hot)) AstType* Sema_variant_field_ty(Sema* self, TrStr type_name, TrStr variant_name, long long field_idx);
__attribute__((hot)) void Sema_declare_pattern_binds(Sema* self, Pattern pat);
__attribute__((hot)) bool Sema_enum_has_method(Sema* self, EnumDef* e, TrStr name);
__attribute__((hot)) void Sema_check_variant_pattern(Sema* self, TrStr type_name, TrStr variant, long long nbinds);
__attribute__((hot)) void Sema_declare_pattern_binds_typed(Sema* self, Pattern pat, AstType* subj_ty);
__attribute__((hot)) void Sema__check_untyped_empty_global(Sema* self, TrStr name, AstType** ty, Expr* val);
__attribute__((hot)) void Sema__firm_payload_bind(Sema* self, TrStr name, AstType* ty);
__attribute__((hot)) bool Sema__pat_bind_is_coll(Sema* self, AstType* t);
__attribute__((hot)) void Sema_check_pattern_subject(Sema* self, Pattern pat, HirExpr* hsubj);
__attribute__((hot)) void Sema_check_variant_subject(Sema* self, TrStr vt, TrStr vv, TrStr fam);
__attribute__((hot)) List_TrStr* Sema_match_variants_of(Sema* self, TrStr ty_name);
__attribute__((hot)) bool Sema__variant_covered(Sema* self, List_TrStr* covered, TrStr vn);
__attribute__((hot)) void Sema_gen_req_add(Sema* self, TrStr ty_n, TrStr kind, TrStr name);
__attribute__((hot)) List_ptr* Sema__tp_cons(Sema* self, TrStr t);
__attribute__((hot)) bool Sema__tp_has_bound(Sema* self, TrStr t);
__attribute__((hot)) bool Sema_any_type_has_method(Sema* self, TrStr m);
__attribute__((hot)) TrStr Sema__gen_caller_key(Sema* self, TrStr u);
__attribute__((hot)) bool Sema__iface_lacks(Sema* self, TrStr iname, TrStr m);
__attribute__((hot)) void Sema_gen_edge_add(Sema* self, TrStr callee, TrStr p, TrStr u);
__attribute__((hot)) void Sema_gen_inst_add(Sema* self, TrStr fname, List_ptr* hargs);
__attribute__((hot)) List_TrStr* Sema__gen_split(Sema* self, TrStr s, TrStr sep);
__attribute__((hot)) TrStr Sema_gen_use_missing(Sema* self, TrStr cn, TrStr kind, TrStr name);
__attribute__((hot)) void Sema_gen_close_edges(Sema* self);
__attribute__((hot)) void Sema_gen_edge_bound_check(Sema* self, List_TrStr* ep, List_TrStr* rq);
__attribute__((hot)) void Sema_check_generic_insts(Sema* self);
__attribute__((hot)) bool Sema_pn_arms_nested(Sema* self, List_ptr* arms);
__attribute__((hot)) bool Sema_pn_is_synth_subject(Sema* self, Expr* e);
__attribute__((hot)) Block** Sema_pn_block1(Sema* self, Stmt* st);
__attribute__((hot)) Expr* Sema_pn_test(Sema* self, TrStr nm, Pattern sub, Expr* g);
__attribute__((hot)) List_ptr* Sema_pn_desugar_arms(Sema* self, List_ptr* arms, bool is_expr);
__attribute__((hot)) TrStr Sema_pn_norm_variant(Sema* self, TrStr tn, TrStr vn);
__attribute__((hot)) TrStr Sema_pn_ser(Sema* self, Pattern p);
__attribute__((hot)) TrStr Sema_pn_head(Sema* self, TrStr c);
__attribute__((hot)) List_TrStr* Sema_pn_args(Sema* self, TrStr c);
__attribute__((hot)) List_TrStr* Sema_pn_split(Sema* self, TrStr row, long long n);
__attribute__((hot)) TrStr Sema_pn_join(Sema* self, List_TrStr* cells, long long from_i);
__attribute__((hot)) TrStr Sema_pn_head_type(Sema* self, TrStr h);
__attribute__((hot)) List_TrStr* Sema_pn_ctors_of(Sema* self, TrStr ty);
__attribute__((hot)) long long Sema_pn_decl_arity(Sema* self, TrStr head);
__attribute__((hot)) TrStr Sema_pn_ctor_cell(Sema* self, TrStr head, List_TrStr* args, long long a);
__attribute__((hot)) TrStr Sema_pn_useful(Sema* self, List_TrStr* rows, long long n, List_i64* fuel);
__attribute__((hot)) TrStr Sema_pn_show(Sema* self, TrStr c);
__attribute__((hot)) bool Sema_pn_check_exhaustive(Sema* self, TrStr ty_name, List_ptr* arms, bool is_expr);
__attribute__((hot)) void Sema_check_match_expr_exhaustive(Sema* self, TrStr ty_name, List_ptr* arms);
__attribute__((hot)) void Sema_check_match_expr_literal_cover(Sema* self, TrStr ty_name, List_ptr* arms);
__attribute__((hot)) HirExpr* Sema_retype_none(Sema* self, HirExpr* e, AstType* expected);
__attribute__((hot)) AstType* Sema_str_method_ret_ty(Sema* self, TrStr method);
__attribute__((hot)) bool Sema__cap_copy_safe(Sema* self, AstType* t);
__attribute__((hot)) void Sema__esc_closure_check(Sema* self, HirExpr* e);
__attribute__((hot)) void Sema_apply_drop_flags(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema__esc_closure_block(Sema* self, HirBlock* b);
__attribute__((hot)) void Sema__esc_closure_stmt(Sema* self, HirStmt* s);
__attribute__((hot)) void Sema_collect_block_assigns(Sema* self, HirBlock* b, List_TrStr* out);
__attribute__((hot)) void Sema_collect_stmt_assigns(Sema* self, HirStmt* s, List_TrStr* out);
__attribute__((hot)) void Sema_collect_block_refs(Sema* self, HirBlock* b, List_TrStr* out);
__attribute__((hot)) void Sema_collect_stmt_refs(Sema* self, HirStmt* s, List_TrStr* out);
__attribute__((hot)) HirExpr* Sema_lower_do_value(Sema* self, Block* do_body);
__attribute__((hot)) AstType* Sema_infer_break_type(Sema* self, HirBlock* hb);
__attribute__((hot)) AstType* Sema_infer_break_type_stmt(Sema* self, HirStmt* s);
__attribute__((hot)) void Sema_check_no_heap(Sema* self, TrStr what, TrStr fix);
__attribute__((hot)) bool Sema__closure_untyped(Sema* self, Expr* e);
__attribute__((hot)) long long Sema__lam_scope_of(Sema* self, TrStr name);
__attribute__((hot)) void Sema__resolve_lambda(Sema* self, TrStr name, List_ptr* argtys);
__attribute__((hot)) TrStr Sema__lam_pending_name(Sema* self, Expr* e);
__attribute__((hot)) void Sema__check_pending_lams(Sema* self, long long start);
__attribute__((hot)) void Sema__mark_open_if_empty(Sema* self, TrStr name, HirExpr* hv);
__attribute__((hot)) TrStr Sema__open_name(Sema* self, HirExpr* ho);
__attribute__((hot)) bool Sema__ty_usable(Sema* self, AstType* t);
__attribute__((hot)) void Sema__open_fill(Sema* self, TrStr nm, AstType* t1, AstType* t2, bool two);
__attribute__((hot)) void Sema__open_fill_from(Sema* self, TrStr nm, AstType* src);
__attribute__((hot)) void Sema__open_err(Sema* self, TrStr nm, TrStr what);
__attribute__((hot)) void Sema__open_close(Sema* self, TrStr nm);
__attribute__((hot)) TrStr Sema__open_msg(Sema* self, TrStr nm, TrStr what);
__attribute__((hot)) void Sema__open_uses(Sema* self, HirExpr* h);
__attribute__((hot)) void Sema__open_assign(Sema* self, HirExpr* htgt, HirExpr* hv);
__attribute__((hot)) HirExpr* Sema__lower_map_filter(Sema* self, TrStr kind, Expr* f, Expr* xs);
__attribute__((hot)) HirExpr* Sema__lower_sorted(Sema* self, TrStr kind, Expr* x);
__attribute__((hot)) HirExpr* Sema__lower_conv_builtin(Sema* self, TrStr n, List_ptr* args);
__attribute__((hot)) HirExpr* Sema_lower_expr(Sema* self, Expr* e_ptr);
__attribute__((hot)) HirExpr* Sema_lower_expr_inner(Sema* self, Expr* e_ptr);
__attribute__((hot)) TrStr Sema_is_reserved_error(Sema* self, TrStr name);
__attribute__((hot)) TrStr Sema_is_reserved_keyword(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_block_returns(Sema* self, Block* b);
__attribute__((hot)) void Sema_pattern_covers(Sema* self, Pattern p, List_TrStr* tnames, List_TrStr* vnames);
__attribute__((hot)) bool Sema_is_primitive(Sema* self, AstType* ty);
__attribute__((hot)) bool Sema__is_plain_local_callee(Sema* self, TrStr n);
__attribute__((hot)) bool Sema__is_known_type_name(Sema* self, TrStr name);
__attribute__((hot)) bool Sema_is_primitive_name(Sema* self, TrStr name);
__attribute__((hot)) Expr* box_astexpr(Expr e);
__attribute__((hot)) Stmt* box_astestmt(Stmt t);
__attribute__((hot)) Symbol** box_symbol(Symbol* s);
__attribute__((hot)) bool _str_method_known(TrStr m);
__attribute__((hot)) TrStr _op_dunder_name(TrStr op);
__attribute__((hot)) bool _ib_has_value_return(Block* b);
__attribute__((hot)) bool _ipb_has_value_return(Block** pb);
__attribute__((hot)) bool _is_has_value_return(Stmt* sp);
__attribute__((hot)) bool _i_candidate(FunctionDef* f);
__attribute__((hot)) void _i_collect(Program* prog, List_ptr* fns, List_TrStr* files, List_TrStr* decl_files, TrStr input_path);
__attribute__((hot)) AstType** _i_box(AstType* t);
__attribute__((hot)) List_TrStr* infer_return_types(Program* prog, List_TrStr* decl_files, bool strict_mode, bool no_heap, bool boxes, TrStr input_path);
__attribute__((hot)) TrStr _rc_ident_of(Expr* v);
__attribute__((hot)) bool _rc_spawned(RcCk* ck, TrStr name);
__attribute__((hot)) RcFn* _rc_new_fn(TrStr name, TrStr file, long long line, bool is_lib);
__attribute__((hot)) bool _rc_sync_ty(TrStr n);
__attribute__((hot)) bool _rc_mut_method(TrStr m);
__attribute__((hot)) bool _rc_idx_has(List_i64* v, long long x);
__attribute__((hot)) bool _rc_has(List_TrStr* v, TrStr s);
__attribute__((hot)) bool _rc_nul(Expr* p);
__attribute__((hot)) TrStr _rc_root(Expr* e);
__attribute__((hot)) TrStr _rc_first_prop(Expr* e);
__attribute__((hot)) TrStr _rc_ctor_name(Expr* v);
__attribute__((hot)) TrStr _rc_ctor_arg(Expr* v);
__attribute__((hot)) long long _rc_dot(TrStr n);
__attribute__((hot)) bool _rc_is_thread_spawn(Expr* v);
__attribute__((hot)) bool _rc_is_lambda(Expr* v);
__attribute__((hot)) void RcCk_ty_check(RcCk* self, AstType** t, TrStr file, long long line);
__attribute__((hot)) TrStr RcCk_where(RcCk* self, long long line);
__attribute__((hot)) TrStr RcCk_ltype(RcCk* self, RcFn* f, TrStr name);
__attribute__((hot)) TrStr RcCk_ltarg_of(RcCk* self, RcFn* f, TrStr name);
__attribute__((hot)) TrStr RcCk_lclass(RcCk* self, RcFn* f, TrStr name);
__attribute__((hot)) long long RcCk_ldepth_of(RcCk* self, RcFn* f, TrStr name);
__attribute__((hot)) bool RcCk_mentions(RcCk* self, Stmt* sp, TrStr name);
__attribute__((hot)) bool RcCk_stmt_awaits(RcCk* self, Stmt* sp);
__attribute__((hot)) void RcCk_note(RcCk* self, TrStr name, bool w);
__attribute__((hot)) void RcCk_wpath(RcCk* self, Expr* target);
__attribute__((hot)) void RcCk_block(RcCk* self, Block* b);
__attribute__((hot)) void RcCk_pblock(RcCk* self, Block** pb);
__attribute__((hot)) void RcCk_declare(RcCk* self, TrStr name);
__attribute__((hot)) void RcCk_inherit_held(RcCk* self, Stmt* sp, List_TrStr* held);
__attribute__((hot)) void RcCk_rescan_held(RcCk* self, Block* nb, List_TrStr* held);
__attribute__((hot)) TrStr RcCk_lock_key(RcCk* self, TrStr n);
__attribute__((hot)) void RcCk_add_pair(RcCk* self, TrStr lk_a, TrStr lk_b);
__attribute__((hot)) TrStr RcCk_lock_ref(RcCk* self, Expr* o);
__attribute__((hot)) bool RcCk_elem_is_lock(RcCk* self, Expr* o);
__attribute__((hot)) void RcCk_add_acq(RcCk* self, TrStr k);
__attribute__((hot)) TrStr RcCk_key_in(RcCk* self, RcFn* f, TrStr x);
__attribute__((hot)) void RcCk_lock_summaries(RcCk* self);
__attribute__((hot)) void RcCk_lock_scan(RcCk* self, Block* b);
__attribute__((hot)) void RcCk_stmt(RcCk* self, Stmt* sp);
__attribute__((hot)) void RcCk_spawn_expr(RcCk* self, Expr* e);
__attribute__((hot)) void RcCk_record_site(RcCk* self, TrStr target, List_ptr* args, long long skip);
__attribute__((hot)) void RcCk_exprs(RcCk* self, List_ptr* v);
__attribute__((hot)) void RcCk_comps(RcCk* self, Expr* element, List_ptr* gens);
__attribute__((hot)) void RcCk_expr(RcCk* self, Expr* e);
__attribute__((hot)) void RcCk_add_method(RcCk* self, FunctionDef* f, TrStr cls, TrStr file, bool lib);
__attribute__((hot)) void RcCk_add_fn(RcCk* self, FunctionDef* f, TrStr file, bool lib);
__attribute__((hot)) void RcCk_add_fn_named(RcCk* self, FunctionDef* f, TrStr nm, TrStr file, bool lib);
__attribute__((hot)) void RcCk_add_global(RcCk* self, TrStr name, bool is_mut, bool is_const, AstType** ty, Expr* v, TrStr df);
__attribute__((hot)) long long RcCk_find_fn(RcCk* self, TrStr name);
__attribute__((hot)) long long RcCk_find_class(RcCk* self, TrStr name);
__attribute__((hot)) bool RcCk_field_plain(RcCk* self, TrStr cn, TrStr prop);
__attribute__((hot)) long long RcCk_fn_index(RcCk* self, TrStr name);
__attribute__((hot)) List_i64* RcCk_value_taken(RcCk* self);
__attribute__((hot)) bool RcCk_has_field(RcCk* self, TrStr cn, TrStr m);
__attribute__((hot)) void RcCk_reach_add(RcCk* self, List_i64* seen, long long ni, TrStr note);
__attribute__((hot)) List_i64* RcCk_reach(RcCk* self, long long ti);
__attribute__((hot)) List_i64* RcCk_reach_from(RcCk* self, List_i64* seeds, TrStr note0);
__attribute__((hot)) void RcCk_analyze_site(RcCk* self, RcFn* f, RcSite* s);
__attribute__((hot)) void RcCk_analyze_method_site(RcCk* self, RcFn* f, RcSite* s);
__attribute__((hot)) void RcCk_check_parent_writes(RcCk* self, RcFn* f, RcSite* s, TrStr an);
__attribute__((hot)) void RcCk_check_globals(RcCk* self, RcFn* f, RcSite* s, long long ti, TrStr label);
__attribute__((hot)) void RcCk_check_globals_reach(RcCk* self, RcFn* f, RcSite* s, List_i64* reach, TrStr label);
__attribute__((hot)) TrStr RcCk_param_write_prop(RcCk* self, long long fi, TrStr pname, TrStr cn, long long depth);
__attribute__((hot)) void RcCk_check_shared_writes(RcCk* self, RcFn* f, RcSite* s, RcFn* tf, long long ai, TrStr an);
__attribute__((hot)) void RcCk_shared_msg(RcCk* self, RcFn* f, RcSite* s, RcFn* tf, TrStr cn, TrStr prop, TrStr an);
__attribute__((hot)) void RcCk_fv_note(RcCk* self, TrStr key, Expr* v);
__attribute__((hot)) void RcCk_fv_note_ident(RcCk* self, TrStr key, Expr* v);
__attribute__((hot)) void RcCk_fv_resolve(RcCk* self, TrStr val, List_i64* out, long long depth);
__attribute__((hot)) void RcCk_fv_resolve_arg(RcCk* self, RcFn* g, TrStr an, List_i64* out, long long depth);
__attribute__((hot)) List_i64* RcCk_fv_targets(RcCk* self, TrStr key);
__attribute__((hot)) List_i64* RcCk_fn_value_targets_exact(RcCk* self, RcFn* f, TrStr n);
__attribute__((hot)) TrStr RcCk_tp_key(RcCk* self, long long fi, long long idx);
__attribute__((hot)) bool RcCk_tp_mark(RcCk* self, long long fi, TrStr pname);
__attribute__((hot)) void RcCk_thread_params(RcCk* self);
__attribute__((hot)) List_i64* RcCk_fn_value_targets(RcCk* self, RcFn* f, TrStr n);
__attribute__((hot)) void RcCk_check_fn_arg(RcCk* self, RcFn* f, TrStr n, TrStr callee, long long line);
__attribute__((hot)) void RcCk_check_thread_fn_args(RcCk* self);
__attribute__((hot)) TrStr RcCk_where2(RcCk* self, RcFn* f, long long line);
__attribute__((hot)) bool _rc_path_lib(TrStr p);
__attribute__((hot)) bool _rc_ifaces_sendable(ClassDef* c);
__attribute__((hot)) List_TrStr* check_data_races(Program* prog, List_TrStr* decl_files, TrStr input_path, bool strict);
__attribute__((hot)) TrStr _rc_site_lock(RcCk* ck, RcFn* f, RcSite* s, TrStr key, long long off);
__attribute__((hot)) TrStr _rc_lock_show(TrStr n);
__attribute__((hot)) void _rc_param_lock_order(RcCk* ck);
__attribute__((hot)) long long TxCk_vi(TxCk* self, TrStr n);
__attribute__((hot)) void TxCk_mention(TxCk* self, TrStr n, bool bare);
__attribute__((hot)) void TxCk_exprs(TxCk* self, List_ptr* v);
__attribute__((hot)) void TxCk_expr(TxCk* self, Expr* e, bool bare);
__attribute__((hot)) void TxCk_spawn_args(TxCk* self, List_ptr* args, long long first);
__attribute__((hot)) void TxCk__tr_fn_bind(TxCk* self, TrStr n, Expr* v);
__attribute__((hot)) void TxCk_block(TxCk* self, Block* b);
__attribute__((hot)) void TxCk_pblock(TxCk* self, Block** pb);
__attribute__((hot)) void TxCk_stmt(TxCk* self, Stmt* sp);
__attribute__((hot)) void TxCk_func(TxCk* self, FunctionDef* f);
__attribute__((hot)) TrMap* spawn_transfers(Program* prog, List_TrStr* decl_files, TrStr input_path, bool disc);
__attribute__((hot)) TrMap* post_ctor_field_writes(Program* prog, List_TrStr* decl_files, TrStr input_path);
__attribute__((hot)) void _pcw_rt(TrMap* rt, TrStr key, FunctionDef* f);
__attribute__((hot)) void _pcw_fn(FunctionDef* f, TrStr cls, TrMap* out, TrMap* rt);
__attribute__((hot)) TrStr _pcw_cls(List_TrStr* vn, List_TrStr* vt, TrStr n);
__attribute__((hot)) void _pcw_bind(TrStr n, Expr* v, List_TrStr* fresh, List_TrStr* vn, List_TrStr* vt, TrMap* rt);
__attribute__((hot)) void _pcw_block(Block* b, List_TrStr* fresh, List_TrStr* vn, List_TrStr* vt, bool ctor, TrMap* out, TrMap* rt);
__attribute__((hot)) void _pcw_pblock(Block** pb, List_TrStr* fresh, List_TrStr* vn, List_TrStr* vt, bool ctor, TrMap* out, TrMap* rt);
__attribute__((hot)) void _pcw_stmt(Stmt* sp, List_TrStr* fresh, List_TrStr* vn, List_TrStr* vt, bool ctor, TrMap* out, TrMap* rt);
__attribute__((hot)) TrStr fmt_int_lit(long long v);
__attribute__((hot)) TrStr fmt_hex_escape(long long c);
__attribute__((malloc,returns_nonnull,hot)) Formatter* Formatter_init(List_i64* c_lines, List_TrStr* c_texts, List_bool* c_trailing);
__attribute__((hot)) TrStr Formatter_pad(Formatter* self);
__attribute__((hot)) void Formatter_line(Formatter* self, TrStr text);
__attribute__((hot)) void Formatter_flush_standalone_before(Formatter* self, long long line_no);
__attribute__((hot)) TrStr Formatter_trailing_for(Formatter* self, long long line_no);
__attribute__((hot)) void Formatter_flush_remaining(Formatter* self);
__attribute__((hot)) TrStr Formatter_escape_str(Formatter* self, TrStr s);
__attribute__((hot)) TrStr Formatter_escape_char(Formatter* self, long long v);
__attribute__((hot)) TrStr Formatter_escape_str_sq(Formatter* self, TrStr s);
__attribute__((hot)) TrStr Formatter_type_str(Formatter* self, AstType** t);
__attribute__((hot)) bool Formatter_needs_parens(Formatter* self, Expr* e);
__attribute__((hot)) TrStr Formatter_operand_str(Formatter* self, Expr* e);
__attribute__((hot)) TrStr Formatter_args_str(Formatter* self, List_ptr* args);
__attribute__((hot)) TrStr Formatter_expr_str(Formatter* self, Expr* e);
__attribute__((hot)) TrStr Formatter_fstring_str(Formatter* self, List_ptr* parts);
__attribute__((hot)) TrStr Formatter_dict_str(Formatter* self, List_ptr* keys, List_ptr* vals);
__attribute__((hot)) TrStr Formatter_comp_str(Formatter* self, Expr* elem, List_ptr* gens);
__attribute__((hot)) TrStr Formatter_slice_str(Formatter* self, Expr* a, Expr* b, Expr* c);
__attribute__((hot)) TrStr Formatter_closure_str(Formatter* self, List_ptr* params, AstType** ret_ty, Block* body, bool is_async);
__attribute__((hot)) TrStr Formatter_params_str(Formatter* self, List_ptr* params);
__attribute__((hot)) void Formatter_emit_decorators(Formatter* self, List_ptr* decs);
__attribute__((hot)) void Formatter_emit_block(Formatter* self, Block* b);
__attribute__((hot)) void Formatter_emit_simple(Formatter* self, TrStr text, long long src_line);
__attribute__((hot)) void Formatter_emit_stmt(Formatter* self, Stmt* sp, long long src_line);
__attribute__((hot)) void Formatter_emit_inline_stmt(Formatter* self, Stmt* sp);
__attribute__((hot)) TrStr Formatter_let_str(Formatter* self, TrStr name, Ownership own, bool is_mut, bool is_const, bool is_shared, AstType** ty, Expr* val);
__attribute__((hot)) TrStr Formatter_pattern_str(Formatter* self, Pattern p);
__attribute__((hot)) TrStr Formatter_fn_header(Formatter* self, FunctionDef* f);
__attribute__((hot)) void Formatter_emit_function(Formatter* self, FunctionDef* f);
__attribute__((hot)) void Formatter_emit_class(Formatter* self, ClassDef* c, TrStr kw);
__attribute__((hot)) void Formatter_emit_enum(Formatter* self, EnumDef* e);
__attribute__((hot)) void Formatter_emit_interface(Formatter* self, InterfaceDef* it);
__attribute__((hot)) void Formatter_emit_decl(Formatter* self, Decl* dp);
__attribute__((hot)) TrStr Formatter_fn_header_no_colon(Formatter* self, FunctionDef* f);
__attribute__((hot)) bool Formatter_is_block_decl(Formatter* self, Decl* dp);
__attribute__((hot)) TrStr Formatter_format_program(Formatter* self, Program* prog);
__attribute__((hot)) long long _indent_of(TrStr line);
__attribute__((hot)) TrStr _comment_text(TrStr line);
__attribute__((hot)) long long _bracket_depth(TrStr s);
__attribute__((hot)) TrStr _signature(TrStr decl);
__attribute__((hot)) TrStr _first_word_after(TrStr s, TrStr kw);
__attribute__((hot)) TrStr _join_doc(List_TrStr* lines);
__attribute__((hot)) DocItem* _new_item(TrStr kind, TrStr name, TrStr sig, TrStr doc, TrStr owner);
__attribute__((hot)) TrStr doc_module_name(TrStr path);
__attribute__((hot)) List_TrStr* _doc_lines(TrStr text);
__attribute__((hot)) DocModule* doc_parse(TrStr path, TrStr text);
__attribute__((hot)) bool _has_kind(DocModule* m, TrStr kind, TrStr owner);
__attribute__((hot)) TrStr _md_cell(TrStr s);
__attribute__((hot)) void _md_members(StringBuilder* sb, DocModule* m, TrStr owner);
__attribute__((hot)) TrStr doc_markdown(DocModule* m);
__attribute__((hot)) TrStr _html_esc(TrStr s);
__attribute__((hot)) TrStr _html_doc(TrStr s);
__attribute__((hot)) TrStr _html_anchor(TrStr s);
__attribute__((hot)) TrStr doc_html(DocModule* m);
__attribute__((hot)) TrStr doc_css();
__attribute__((hot)) TrStr doc_index_markdown(List_ptr* mods);
__attribute__((hot)) TrStr doc_index_html(List_ptr* mods);
__attribute__((hot)) TrStr _summary(TrStr doc);
__attribute__((hot)) List_TrStr* _doc_expand(TrStr path);
__attribute__((hot)) long long run_doc(List_TrStr* inputs, TrStr out_dir, bool html);
__attribute__((hot)) TrStr _cov_obj_base(TrStr c_path);
__attribute__((hot)) void _cov_rm(TrStr path);
__attribute__((hot)) void coverage_reset(List_TrStr* c_files);
__attribute__((hot)) TrStr _cov_tool(TrStr cc);
__attribute__((hot)) long long _cov_int(TrStr s);
__attribute__((hot)) bool _cov_is_std(TrStr path);
__attribute__((hot)) TrStr _cov_ranges(List_i64* lines);
__attribute__((hot)) TrStr _cov_pad(TrStr s, long long w);
__attribute__((hot)) TrStr _cov_lpad(TrStr s, long long w);
__attribute__((hot)) long long coverage_report(List_TrStr* c_files, TrStr cc, TrStr lcov_path, bool include_std);
__attribute__((malloc,returns_nonnull,hot)) CTok* CTok_init(long long kind, TrStr text);
__attribute__((hot)) bool _is_alpha(long long c);
__attribute__((hot)) bool _is_digit(long long c);
__attribute__((hot)) bool _is_alnum(long long c);
__attribute__((hot)) bool _is_space(long long c);
__attribute__((hot)) List_ptr* tokenize_c(TrStr src);
__attribute__((hot)) TrStr map_base(TrStr words);
__attribute__((hot)) TrStr map_type(TrStr words, long long stars);
__attribute__((hot)) TrMap* _runtime_symbols();
__attribute__((hot)) bool _is_prim_type_word(TrStr w);
__attribute__((hot)) bool _is_ignored_word(TrStr w);
__attribute__((hot)) bool _is_decl_term(long long kind, TrStr text);
__attribute__((hot)) TrStr _join_words(List_TrStr* words);
__attribute__((hot)) long long _to_int(TrStr s);
__attribute__((hot)) long long _skip_gnu_attrs(List_ptr* toks, long long pos);
__attribute__((hot)) TrStr _scan_typedef_name(List_ptr* toks, long long pos);
__attribute__((hot)) bool _typedef_is_fnptr(List_ptr* toks, long long pos);
__attribute__((hot)) TrStr _scan_fnptr_name(List_ptr* toks, long long pos);
__attribute__((malloc,returns_nonnull,hot)) Bindgen* Bindgen_init(List_ptr* toks);
__attribute__((hot)) bool Bindgen_fresh(Bindgen* self, TrStr name);
__attribute__((hot)) TrStr Bindgen_ct(Bindgen* self);
__attribute__((hot)) long long Bindgen_ck(Bindgen* self);
__attribute__((hot)) void Bindgen_adv(Bindgen* self);
__attribute__((hot)) bool Bindgen_is_punct(Bindgen* self, TrStr p);
__attribute__((hot)) long long Bindgen_nk(Bindgen* self);
__attribute__((hot)) TrStr Bindgen_nt(Bindgen* self);
__attribute__((hot)) void Bindgen_skip_balanced_parens(Bindgen* self);
__attribute__((hot)) void Bindgen_skip_struct_body(Bindgen* self);
__attribute__((hot)) void Bindgen_skip_to_semi(Bindgen* self);
__attribute__((hot)) void Bindgen_skip_braces(Bindgen* self);
__attribute__((hot)) void Bindgen_skip_attributes(Bindgen* self);
__attribute__((hot)) bool Bindgen_func_def_follows(Bindgen* self);
__attribute__((hot)) List_TrStr* Bindgen_read_type_words(Bindgen* self);
__attribute__((hot)) void Bindgen_emit_func(Bindgen* self, TrStr ret_words, long long ret_stars, TrStr name);
__attribute__((hot)) void Bindgen_emit_struct(Bindgen* self, TrStr name, bool is_union);
__attribute__((hot)) void Bindgen_skip_enum_expr(Bindgen* self);
__attribute__((hot)) void Bindgen_emit_enum(Bindgen* self, TrStr name);
__attribute__((hot)) void Bindgen_parse_decl(Bindgen* self);
__attribute__((hot)) void Bindgen_run(Bindgen* self);
__attribute__((hot)) bool _is_ident_byte(long long c);
__attribute__((hot)) TrStr _rename_word(TrStr text, TrStr old, TrStr new_);
__attribute__((hot)) TrStr _basename(TrStr p);
__attribute__((hot)) TrStr _marker_file(TrStr line);
__attribute__((hot)) bool _marker_is_system(TrStr line);
__attribute__((hot)) TrStr _filter_to_target(TrStr raw, TrStr target);
__attribute__((hot)) TrStr _macro_name(TrStr rest);
__attribute__((hot)) TrMap* _load_baseline(TrStr cc);
__attribute__((hot)) TrMap* _target_define_names(TrStr header);
__attribute__((hot)) TrStr _lstrip(TrStr s);
__attribute__((hot)) bool _is_builtin_ty_name(TrStr n);
__attribute__((hot)) bool _is_libc_ty_name(TrStr n);
__attribute__((hot)) bool _is_system_record_ty(TrStr n);
__attribute__((hot)) TrStr _ident_at(TrStr text, long long start);
__attribute__((hot)) TrStr _opaque_fallbacks(TrStr body, TrMap* defined);
__attribute__((hot)) bool _is_single_string_literal(TrStr val);
__attribute__((hot)) bool _is_single_int_literal(TrStr val);
__attribute__((hot)) void emit_defines(Bindgen* bg, TrStr defs, TrMap* baseline, TrMap* allow);
__attribute__((hot)) TrStr _cxx_of(TrStr cc);
__attribute__((hot)) TrStr _macro_args(long long n, long long mode, long long atype, long long tp);
__attribute__((hot)) TrStr _ent_name(TrStr e);
__attribute__((hot)) long long _ent_arity(TrStr e);
__attribute__((hot)) long long _ent_typepos(TrStr e);
__attribute__((hot)) bool _is_ident_ch(long long c);
__attribute__((hot)) bool _param_ptr_type(TrStr body, TrStr pname);
__attribute__((hot)) bool _balanced_delims(TrStr s);
__attribute__((hot)) List_TrStr* _collect_fn_macros(TrStr defs, TrMap* baseline);
__attribute__((hot)) bool _has_cc_error(TrStr errtxt);
__attribute__((hot)) TrMap* _macro_bad_names(TrStr errtxt);
__attribute__((hot)) TrStr _macro_shim_line(TrStr sym, TrStr nm, long long ar, long long form, long long atype, long long tp);
__attribute__((hot)) List_TrStr* _macro_probe_write(TrStr header, List_TrStr* macros, TrMap* cand, long long form, long long atype, bool bake);
__attribute__((hot)) TrMap* _macro_form_bad(TrStr header, List_TrStr* macros, TrMap* cand, long long form, long long atype, bool bake, TrStr cxx, TrStr extra);
__attribute__((hot)) TrMap* _macro_verify_form(TrStr header, List_TrStr* macros, TrMap* cand, long long form, long long atype, bool bake, TrStr cxx, TrStr extra);
__attribute__((hot)) TrMap* _macro_remaining(List_TrStr* macros, TrMap* done);
__attribute__((hot)) void _macro_mark_done(TrMap* done, TrMap* ok, List_TrStr* macros);
__attribute__((hot)) void _macro_pass(TrStr header, List_TrStr* macros, TrMap* done, TrMap* plan, long long form, long long atype, bool bake, TrStr cxx, TrStr extra);
__attribute__((hot)) TrStr _gen_macro_shims(TrStr header, TrStr out, List_TrStr* macros, TrStr cxx, TrStr extra);
__attribute__((hot)) void run_bindgen(TrStr header, TrStr out, TrStr cc, TrStr extra, TrStr pkglibs, bool want_macros);
__attribute__((hot)) TrStr _cxxwalk_src();
__attribute__((hot)) void _rm_files(TrStr files);
__attribute__((hot)) TrStr _local_exe(TrStr stem);
__attribute__((hot)) TrStr _detect_libclang(TrStr cc);
__attribute__((hot)) CppType* _cpp_parse_type(TrStr spelling);
__attribute__((hot)) TrStr _last_seg(TrStr s);
__attribute__((hot)) TrStr _cpp_op_name(TrStr mname, long long nparams, bool is_member);
__attribute__((hot)) TrStr _cpp_ident(TrStr s);
__attribute__((hot)) bool _is_clean_ident(TrStr s);
__attribute__((hot)) bool _is_tr_keyword(TrStr n);
__attribute__((hot)) TrStr _uniq_sym(TrStr base_sym, TrMap* used);
__attribute__((hot)) TrStr _cpp_tr_pname(TrStr pname);
__attribute__((hot)) TrStr _cpp_ctype(CppType* t);
__attribute__((hot)) TrStr _cpp_tr_type(CppType* t);
__attribute__((hot)) List_TrStr* _cpp_ret(CppType* rt, TrStr call);
__attribute__((hot)) TrStr _cpp_opaque_handle(TrStr base, long long nd, TrMap* class_names, TrMap* value_structs, TrMap* seen, StringBuilder* opaque);
__attribute__((hot)) TrStr _cpp_qual(TrStr base, TrMap* class_qual);
__attribute__((hot)) List_TrStr* _cpp_ret_ex(TrStr desc, TrStr call, TrMap* value_structs, TrMap* class_names, TrMap* class_qual, TrMap* seen, StringBuilder* opaque);
__attribute__((hot)) TrStr _ns_pop(TrStr path);
__attribute__((hot)) TrStr _ns_us(TrStr path);
__attribute__((hot)) TrStr _rstrip_cr(TrStr s);
__attribute__((hot)) TrStr _c_to_cpp(TrStr cn);
__attribute__((hot)) List_TrStr* _desc4(TrStr desc);
__attribute__((hot)) List_TrStr* _parse_tclass(TrStr rest);
__attribute__((hot)) TrStr _stars(long long n);
__attribute__((hot)) TrStr _ptr_wrap(TrStr inner, long long n);
__attribute__((hot)) TrStr _cpp_field_type(TrStr desc, TrMap* value_structs, TrMap* enum_names);
__attribute__((hot)) TrStr _shim_body(TrStr ret_ctype, TrStr body);
__attribute__((hot)) TrStr _fnptr_cast(TrStr fnty);
__attribute__((hot)) void _cpp_generate(TrStr ir, TrStr header, TrStr out, TrStr shim_cflags, TrStr pkglibs);
__attribute__((hot)) TrStr _cpp_detect_include_dirs(TrStr cc);
__attribute__((hot)) TrStr _cpp_std_flag(TrStr extra);
__attribute__((hot)) long long _cpp_fatal_count(TrStr diag);
__attribute__((hot)) void _cpp_print_diag(TrStr diag);
__attribute__((hot)) bool _cpp_ir_is_empty(TrStr ir);
__attribute__((hot)) void _cpp_cleanup();
__attribute__((hot)) bool _is_expr_proxy_spec(TrStr s);
__attribute__((hot)) List_TrStr* _collect_specs(TrStr ir);
__attribute__((hot)) void run_bindgen_cpp(TrStr header, TrStr out, TrStr cc, TrStr extra, TrStr pkglibs);
__attribute__((hot)) TrStr libc_fn_names();
__attribute__((hot)) TrStr _c_dot_to_safe(TrStr s);
__attribute__((hot)) TrStr _indent_str(long long n);
__attribute__((hot)) bool _is_invalid_ptr(unsigned long long addr);
__attribute__((hot)) bool _is_str_type(TrStr n);
__attribute__((hot)) TrStr _tr_int_bits(TrStr n);
__attribute__((hot)) TrStr _tr_int_signed(TrStr n);
__attribute__((hot)) bool _is_int_type(TrStr n);
__attribute__((hot)) bool _hir_neg_int_lit(HirExpr* e);
__attribute__((hot)) bool _is_float_type(TrStr n);
__attribute__((hot)) bool _is_c_int_scalar(TrStr n);
__attribute__((hot)) TrStr _safe_c_varname(TrStr n);
__attribute__((hot)) bool _is_c_macro_name(TrStr n);
__attribute__((hot)) TrStr _c_field(TrStr n);
__attribute__((hot)) bool _is_c_lang_keyword(TrStr n);
__attribute__((hot)) bool _is_c_keyword(TrStr n);
__attribute__((hot)) bool _starts_with_tr(TrStr s);
__attribute__((hot)) bool _is_primitive(TrStr n);
__attribute__((hot)) TrStr _escape_str_for_c(TrStr s, long long blen);
__attribute__((hot)) TrStr _escape_fmt_for_c(TrStr s, long long blen);
__attribute__((hot)) TrStr _fstr_star_spec(TrStr spec);
__attribute__((hot)) bool _loopkey_returns_safe(TrStr body, TrStr cv);
__attribute__((hot)) TrStr _hir_ident_name(HirExpr* e);
__attribute__((hot)) LInst* box_linst(LInst i);
__attribute__((hot)) bool _ir_bytes_eq(TrStr a, TrStr b, long long n);
__attribute__((malloc,returns_nonnull,hot)) LBlock* LBlock_init(long long id);
__attribute__((malloc,returns_nonnull,hot)) LFunc* LFunc_init(TrStr name);
__attribute__((hot)) long long LFunc_fresh_id(LFunc* self);
__attribute__((hot)) long long LFunc_new_block(LFunc* self);
__attribute__((hot)) void LFunc_set_cur(LFunc* self, long long id);
__attribute__((hot)) void LFunc_emit(LFunc* self, LInst i);
__attribute__((hot)) void LFunc_set_term(LFunc* self, LTerm t);
__attribute__((hot)) bool LFunc_cur_terminated(LFunc* self);
__attribute__((hot)) long long LFunc_new_vreg(LFunc* self);
__attribute__((hot)) void LFunc_set_vreg_type(LFunc* self, long long id, long long t);
__attribute__((hot)) long long LFunc_vreg_type(LFunc* self, long long id);
__attribute__((hot)) void LFunc_add_var(LFunc* self, TrStr name);
__attribute__((hot)) long long LFunc_var_index(LFunc* self, TrStr name);
__attribute__((hot)) void LFunc_set_var_type(LFunc* self, TrStr name, long long t);
__attribute__((hot)) long long LFunc_var_type(LFunc* self, TrStr name);
__attribute__((hot)) void LFunc_set_var_cls(LFunc* self, TrStr name, TrStr cls);
__attribute__((hot)) TrStr LFunc_var_cls_of(LFunc* self, TrStr name);
__attribute__((hot)) void LFunc_set_var_arr(LFunc* self, TrStr name, long long n);
__attribute__((hot)) long long LFunc_var_arr_of(LFunc* self, TrStr name);
__attribute__((hot)) void LFunc_set_vreg_xret(LFunc* self, long long id, long long t);
__attribute__((hot)) long long LFunc_vreg_xret_of(LFunc* self, long long id);
__attribute__((hot)) void LFunc_set_var_xret(LFunc* self, TrStr name, long long t);
__attribute__((hot)) long long LFunc_var_xret_of(LFunc* self, TrStr name);
__attribute__((hot)) long long LFunc_capture_index(LFunc* self, TrStr name);
__attribute__((malloc,returns_nonnull,hot)) ClassLayout* ClassLayout_init(TrStr name);
__attribute__((hot)) long long ClassLayout_field_index(ClassLayout* self, TrStr fname);
__attribute__((malloc,returns_nonnull,hot)) VariantLayout* VariantLayout_init(TrStr name);
__attribute__((malloc,returns_nonnull,hot)) EnumLayout* EnumLayout_init(TrStr name);
__attribute__((hot)) long long EnumLayout_variant_index(EnumLayout* self, TrStr vname);
__attribute__((malloc,returns_nonnull,hot)) LModule* LModule_init();
__attribute__((hot)) void LModule_mark_overloaded(LModule* self, TrStr cls, TrStr method);
__attribute__((hot)) bool LModule_is_overloaded(LModule* self, TrStr cls, TrStr method);
__attribute__((hot)) TrStr LModule_resolve_method_ov(LModule* self, TrStr cls, TrStr method, long long argc);
__attribute__((hot)) long long LModule_add_global(LModule* self, TrStr name, long long tag);
__attribute__((hot)) void LModule_set_global_arr(LModule* self, long long idx, long long n);
__attribute__((hot)) long long LModule_global_arr_of(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_global_index(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_global(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_global_type(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_fn_ret_tag(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_add_string(LModule* self, TrStr s, long long blen);
__attribute__((hot)) void LModule_add_extern(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_user_fn(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_extern_fn(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_extern_ret_tag(LModule* self, TrStr name);
__attribute__((hot)) void LModule_mark_fn_owned(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_fn_ret_owned(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_unavail_index(LModule* self, TrStr name);
__attribute__((hot)) void LModule_add_class(LModule* self, ClassLayout* cl);
__attribute__((hot)) long long LModule_class_index(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_class(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_value_class(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_class_size(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_field_offset(LModule* self, TrStr cls, TrStr fld);
__attribute__((hot)) long long LModule_field_tag(LModule* self, TrStr cls, TrStr fld);
__attribute__((hot)) TrStr LModule_resolve_method(LModule* self, TrStr cls, TrStr method);
__attribute__((hot)) TrStr LModule_field_cls(LModule* self, TrStr cls, TrStr fld);
__attribute__((hot)) void LModule_add_enum(LModule* self, EnumLayout* el);
__attribute__((hot)) long long LModule_enum_index(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_enum(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_enum_size(LModule* self, TrStr name);
__attribute__((hot)) long long LModule_enum_variant_index(LModule* self, TrStr ename, TrStr vname);
__attribute__((hot)) void LModule_add_iface(LModule* self, TrStr name);
__attribute__((hot)) bool LModule_is_iface(LModule* self, TrStr name);
__attribute__((hot)) AstType** box_asttype_lir(AstType* t);
__attribute__((hot)) long long _f64_bits(double v);
__attribute__((hot)) long long _promote_f(LFunc* lf, long long v);
__attribute__((hot)) long long _int_cast_width(TrStr tn);
__attribute__((hot)) bool _int_cast_signed(TrStr tn);
__attribute__((hot)) long long _narrow_int(LFunc* lf, long long v, TrStr tn);
__attribute__((hot)) bool _is_int_cast_target(TrStr tn);
__attribute__((hot)) TrStr _print_i64_sym();
__attribute__((hot)) bool _is_list_tag(long long t);
__attribute__((hot)) long long _list_stride(long long ltag);
__attribute__((hot)) bool _is_set_tag(long long t);
__attribute__((hot)) TrStr _set_sym(long long t, TrStr op);
__attribute__((hot)) bool _is_dict_tag(long long t);
__attribute__((hot)) bool _dict_key_is_str(long long t);
__attribute__((hot)) long long _dict_val_tag(long long t);
__attribute__((hot)) TrStr _dict_new_sym(long long t);
__attribute__((hot)) TrStr _dict_sym(long long t, TrStr op);
__attribute__((hot)) long long _list_elem_tag(long long t);
__attribute__((hot)) long long _list_tag_for_elem(long long et);
__attribute__((hot)) long long _list_tag_from_ann(LModule* m, AstType* ty);
__attribute__((hot)) long long _dict_tag_from_ann(LModule* m, AstType* ty);
__attribute__((hot)) bool _is_cmp_op(TrStr op);
__attribute__((hot)) bool _is_int_typename(TrStr n);
__attribute__((hot)) long long _ast_type_tag(AstType* ty);
__attribute__((hot)) bool _is_null_str(TrStr s);
__attribute__((hot)) TrStr _own(TrStr s);
__attribute__((hot)) long long _tag_of(LModule* m, AstType* ty);
__attribute__((hot)) AstType* _subst_args(LModule* m, AstType* ty);
__attribute__((hot)) AstType* _subst_ty(LModule* m, AstType* ty);
__attribute__((hot)) long long _prog_generic_class_index(LModule* m, TrStr name);
__attribute__((hot)) bool _is_real_generic_class_arity_match(LModule* m, TrStr name, long long arg_count);
__attribute__((hot)) TrStr _mangle_generic(LModule* m, AstType* ty);
__attribute__((hot)) TrStr _ensure_generic_class(LModule* m, AstType* ty);
__attribute__((hot)) TrStr _val_obj_cls(LModule* m, LFunc* lf, HirExpr* val);
__attribute__((hot)) TrStr _cls_of_ty(LModule* m, AstType* ty);
__attribute__((hot)) TrStr _recv_class(LModule* m, LFunc* lf, HirExpr* obj);
__attribute__((hot)) long long _lower_list_comp(LModule* m, LFunc* lf, HirExpr* element, List_ptr* generators, AstType* lty);
__attribute__((hot)) AstType* _hir_method_ret_ty(LModule* m, TrStr cls, TrStr method);
__attribute__((hot)) long long _prog_class_index(HirProgram* prog, TrStr name);
__attribute__((hot)) bool _push_field_names_rec(HirProgram* prog, long long ci, ClassLayout* lay, long long depth);
__attribute__((hot)) bool _push_field_tags_rec(LModule* m, HirProgram* prog, long long ci, ClassLayout* lay, long long depth);
__attribute__((hot)) void _register_classes(LModule* m, HirProgram* prog);
__attribute__((hot)) bool _class_needs_drop(LModule* m, ClassLayout* lay);
__attribute__((hot)) TrStr _class_del_fn(LModule* m, ClassLayout* lay);
__attribute__((hot)) bool _class_needs_drop_by_name(LModule* m, TrStr cname);
__attribute__((hot)) void _attach_class_drop(LModule* m, LFunc* lf, long long obj, TrStr cname);
__attribute__((hot)) void _build_class_drop(LModule* m, ClassLayout* lay);
__attribute__((hot)) void _gen_class_drops(LModule* m);
__attribute__((hot)) bool _method_in_prog_functions(HirProgram* prog, TrStr cls, TrStr name);
__attribute__((hot)) long long _method_nonself_pcount(HirFunction* f);
__attribute__((hot)) TrStr _ov_method_name(LModule* m, TrStr cls, HirFunction* f);
__attribute__((hot)) void _detect_overloads(LModule* m, HirProgram* prog);
__attribute__((hot)) long long _arg_limit(LModule* m);
__attribute__((hot)) LModule* lower_to_lir_t(HirProgram* prog, bool llvm);
__attribute__((hot)) LModule* lower_to_lir_nh(HirProgram* prog, bool llvm, bool no_heap);
__attribute__((hot)) LModule* lower_to_lir(HirProgram* prog);
__attribute__((hot)) bool _is_extern_c_int(TrStr n);
__attribute__((hot)) bool _is_extern_c_float(TrStr n);
__attribute__((hot)) long long _extern_sig_tag(LModule* m, AstType* ty);
__attribute__((hot)) LModule* _lower_to_lir_body(LModule* m, HirProgram* prog);
__attribute__((hot)) bool _fn_has_iface_param(LModule* m, HirFunction* f);
__attribute__((hot)) bool _fn_is_specializable(LModule* m, HirFunction* f);
__attribute__((hot)) long long _find_generic_fn(LModule* m, TrStr name);
__attribute__((hot)) long long _find_generic_method(LModule* m, TrStr cls, TrStr method);
__attribute__((hot)) bool _is_generic_param(HirFunction* f, TrStr n);
__attribute__((hot)) bool _param_is_abstract(LModule* m, HirFunction* f, TrStr ptyname);
__attribute__((hot)) bool _lir_lower_generic(LModule* m, HirFunction* f, List_i64* argtags, List_TrStr* argcls, TrStr mangled);
__attribute__((hot)) TrStr _mono_base(TrStr name);
__attribute__((hot)) TrStr _mono_concrete(TrStr name);
__attribute__((hot)) bool _lir_lower_mono_fn(LModule* m, HirFunction* f, TrStr mangled, AstType* concrete);
__attribute__((hot)) void _lir_lower_method(LModule* m, TrStr class_name, HirFunction* f);
__attribute__((hot)) bool _register_global(LModule* m, HirStmt* s);
__attribute__((hot)) bool _lower_global_init(LModule* m, LFunc* lf, HirStmt* s);
__attribute__((hot)) void _lir_lower_function(LModule* m, HirFunction* f);
__attribute__((hot)) bool _field_tag_ok(long long vt, long long ftg);
__attribute__((hot)) void _emit_field_set(LModule* m, LFunc* lf, long long obj, long long off, long long val);
__attribute__((hot)) long long _emit_field_get(LModule* m, LFunc* lf, long long obj, long long off, long long tag);
__attribute__((hot)) long long _lower_enum_ctor(LModule* m, LFunc* lf, TrStr ename, TrStr vname, List_ptr* margs);
__attribute__((hot)) long long _lir_fn_ret_tag(LModule* m, HirFunction* f);
__attribute__((hot)) long long _wrap_result(LModule* m, LFunc* lf, long long vidx, long long payv, long long paytag);
__attribute__((hot)) long long _find_free_fn_idx(LModule* m, TrStr name);
__attribute__((hot)) bool _ensure_await_wrapper(LModule* m, TrStr fn);
__attribute__((hot)) long long _lower_await(LModule* m, LFunc* lf, HirExpr* awexpr);
__attribute__((hot)) bool _lower_spawn(LModule* m, LFunc* lf, HirExpr* expr);
__attribute__((hot)) long long _box_call(LModule* m, LFunc* lf, long long selfv, TrStr rtfn, List_ptr* margs, long long nargs, long long rtag);
__attribute__((hot)) long long _pack_spawn_args(LModule* m, LFunc* lf, List_ptr* margs, long long start);
__attribute__((hot)) long long _lower_pool_spawn(LModule* m, LFunc* lf, long long poolv, List_ptr* margs);
__attribute__((hot)) bool _is_runtime_fn(TrStr fn);
__attribute__((hot)) bool _is_rc_str_runtime_fn(TrStr fn);
__attribute__((hot)) void _track_mutex_unlock(LFunc* lf, HirExpr* obj);
__attribute__((hot)) long long _atomic_delta(LModule* m, LFunc* lf, long long selfv, TrStr rtfn);
__attribute__((hot)) long long _lower_box_method(LModule* m, LFunc* lf, HirExpr* obj, TrStr method, List_ptr* margs);
__attribute__((hot)) bool _lower_taskgroup(LModule* m, LFunc* lf, HirBlock* body);
__attribute__((hot)) long long _lower_obj_call(LModule* m, LFunc* lf, TrStr mangled, long long self_vreg, List_ptr* margs);
__attribute__((hot)) bool lower_block(LModule* m, LFunc* lf, HirBlock* hb);
__attribute__((hot)) bool _run_defers(LModule* m, LFunc* lf);
__attribute__((hot)) long long _sizeof_tyname(TrStr n);
__attribute__((hot)) long long _ptr_stride(LModule* m, AstType* pty);
__attribute__((hot)) AstType* _class_field_ty(LModule* m, TrStr cls, TrStr fld);
__attribute__((hot)) AstType* _ptr_chain_ty(LModule* m, HirExpr* e);
__attribute__((hot)) TrStr _dunder_for_op(TrStr op);
__attribute__((hot)) TrStr _stmt_expr_kind(HirExpr* e);
__attribute__((hot)) TrStr _expr_kind(HirExpr* e);
__attribute__((hot)) TrStr _stmt_kind(HirStmt* s);
__attribute__((hot)) bool _stmt_has_cf(HirStmt* s);
__attribute__((hot)) bool _block_has_cf(HirBlock* b);
__attribute__((hot)) bool _lower_try_setjmp(LModule* m, LFunc* lf, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b);
__attribute__((hot)) bool _is_vstruct_lvalue(HirExpr* e);
__attribute__((hot)) long long _copy_value_struct(LModule* m, LFunc* lf, long long src, TrStr cls);
__attribute__((hot)) long long _value_struct_generic_size(LModule* m, AstType* ty);
__attribute__((hot)) TrStr _mo_ident(HirExpr* e);
__attribute__((hot)) bool _gen_ret_is_coll(LModule* m, AstType* ty);
__attribute__((hot)) HirExpr* _gen_ret_unwrap(LModule* m, HirExpr* e);
__attribute__((hot)) bool _lower_stmt_impl(LModule* m, LFunc* lf, HirStmt* s);
__attribute__((hot)) bool lower_stmt(LModule* m, LFunc* lf, HirStmt* s);
__attribute__((hot)) long long _lower_set_method(LModule* m, LFunc* lf, long long shv, long long stag, TrStr method, List_ptr* margs);
__attribute__((hot)) long long _lit_pat_cond(LModule* m, LFunc* lf, Pattern pat, long long subj, long long st);
__attribute__((hot)) bool _lower_match(LModule* m, LFunc* lf, HirExpr* expr, List_ptr* arms);
__attribute__((hot)) TrStr _norm_variant(TrStr ename, TrStr vn);
__attribute__((hot)) long long _variant_tag_cond(LFunc* lf, long long tagv, long long vidx);
__attribute__((hot)) long long _load_enum_payload_field(LModule* m, LFunc* lf, long long subj, AstType* subj_ty, VariantLayout* vlay, long long fldidx);
__attribute__((hot)) long long _lower_enum_prop(LModule* m, LFunc* lf, HirExpr* obj, TrStr ename, TrStr prop);
__attribute__((hot)) bool _bind_payload(LModule* m, LFunc* lf, VariantLayout* vlay, long long subj, AstType* subj_ty, long long fldidx, TrStr bindname);
__attribute__((hot)) bool _lower_match_enum(LModule* m, LFunc* lf, HirExpr* expr, long long subj, List_ptr* arms);
__attribute__((hot)) bool _lower_for(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
__attribute__((hot)) bool _sel_recv_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm);
__attribute__((hot)) bool _sel_send_arm(LModule* m, LFunc* lf, TrStr donev, HirChanSelectArm* arm);
__attribute__((hot)) bool _sel_uncond_arm(LModule* m, LFunc* lf, TrStr donev, HirBlock* body);
__attribute__((hot)) bool _sel_timeout_arm(LModule* m, LFunc* lf, TrStr donev, TrStr tstart, HirChanSelectArm* arm);
__attribute__((hot)) bool _lower_chan_select(LModule* m, LFunc* lf, List_ptr* cases);
__attribute__((hot)) bool _lower_for_chan(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
__attribute__((hot)) bool _lower_for_iterproto(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
__attribute__((hot)) bool _lower_for_erange(LModule* m, LFunc* lf, TrStr var, HirExpr* start, HirExpr* end, bool inclusive, HirBlock* body);
__attribute__((hot)) bool _lower_for_range(LModule* m, LFunc* lf, TrStr var, List_ptr* args, HirBlock* body);
__attribute__((hot)) bool _lower_for_list(LModule* m, LFunc* lf, TrStr var, HirExpr* iter, HirBlock* body);
__attribute__((hot)) bool _lower_for_unpack(LModule* m, LFunc* lf, List_TrStr* vars, HirExpr* iter, HirBlock* body);
__attribute__((hot)) bool _lower_enumerate(LModule* m, LFunc* lf, TrStr ivar, TrStr evar, HirExpr* listexpr, HirBlock* body);
__attribute__((hot)) bool _lower_zip(LModule* m, LFunc* lf, TrStr v0, TrStr v1, HirExpr* aexpr, HirExpr* bexpr, HirBlock* body);
__attribute__((hot)) bool _lower_dict_items_unpack(LModule* m, LFunc* lf, TrStr kvar, TrStr vvar, HirExpr* dictexpr, HirBlock* body);
__attribute__((hot)) void _emit_incr(LFunc* lf, TrStr name);
__attribute__((hot)) TrStr _ident_name(HirExpr* e);
__attribute__((hot)) bool _lower_field_set(LModule* m, LFunc* lf, HirExpr* obj, TrStr prop, HirExpr* val);
__attribute__((hot)) bool _lower_index_set(LModule* m, LFunc* lf, HirExpr* obj, HirExpr* idx, HirExpr* val);
__attribute__((hot)) TrStr _write_sym(long long t);
__attribute__((hot)) void _emit_call0(LModule* m, LFunc* lf, TrStr sym);
__attribute__((hot)) bool _lower_print(LModule* m, LFunc* lf, List_ptr* args);
__attribute__((hot)) bool _lower_assert_cmp(LModule* m, LFunc* lf, TrStr fname, List_ptr* args);
__attribute__((hot)) bool lower_expr_stmt(LModule* m, LFunc* lf, HirExpr* e);
__attribute__((hot)) bool _int_op(TrStr op);
__attribute__((hot)) TrStr _lir_digit(long long d);
__attribute__((hot)) TrStr _lir_itoa(long long n);
__attribute__((hot)) void _fresh_mark(LFunc* lf, long long v);
__attribute__((hot)) bool _fresh_take(LFunc* lf, long long v);
__attribute__((hot)) void _release_str(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) void _retain_str(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) void _flush_fresh_strs(LModule* m, LFunc* lf);
__attribute__((hot)) void _secure_str(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) void _fresh_mark_obj(LFunc* lf, long long v);
__attribute__((hot)) bool _fresh_take_obj(LFunc* lf, long long v);
__attribute__((hot)) void _release_obj(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) void _retain_obj(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) void _flush_fresh_objs(LModule* m, LFunc* lf);
__attribute__((hot)) bool _is_owned_local_return(LFunc* lf, HirExpr* val);
__attribute__((hot)) void _secure_obj(LModule* m, LFunc* lf, long long v);
__attribute__((hot)) bool _is_param(LFunc* lf, TrStr name);
__attribute__((hot)) long long _norm_bool(LFunc* lf, long long v);
__attribute__((hot)) long long _str_call0(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long restype);
__attribute__((hot)) long long _heap_lit(LModule* m, LFunc* lf, TrStr s);
__attribute__((hot)) long long _heap_lit_len(LModule* m, LFunc* lf, TrStr s, long long blen);
__attribute__((hot)) long long _obj_to_str(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg);
__attribute__((hot)) long long _obj_repr(LModule* m, LFunc* lf, HirExpr* objexpr, long long objreg);
__attribute__((hot)) long long _reg_to_str(LModule* m, LFunc* lf, long long reg);
__attribute__((hot)) long long _str_concat2(LModule* m, LFunc* lf, long long a, long long b);
__attribute__((hot)) long long _tuple_to_str(LModule* m, LFunc* lf, long long tup, AstType* ty);
__attribute__((hot)) long long _str_call1(LModule* m, LFunc* lf, TrStr sym, long long _tr_v_recv, long long arg, long long restype);
__attribute__((hot)) long long _lower_str_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
__attribute__((hot)) TrStr _float_unary_sym(TrStr method);
__attribute__((hot)) long long _lower_int_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
__attribute__((hot)) long long _lower_dict_method(LModule* m, LFunc* lf, long long _tr_v_recv, long long dtag, TrStr method, List_ptr* margs);
__attribute__((hot)) long long _lower_float_method(LModule* m, LFunc* lf, long long _tr_v_recv, TrStr method, List_ptr* margs);
__attribute__((hot)) bool _is_const_int(HirExpr* e);
__attribute__((hot)) long long _const_int_val(HirExpr* e);
__attribute__((hot)) void _emit_add_const(LFunc* lf, TrStr name, long long delta);
__attribute__((hot)) long long _list_call1(LModule* m, LFunc* lf, TrStr sym, long long handle, long long restype);
__attribute__((hot)) long long _inline_list_addr(LModule* m, LFunc* lf, long long handle, long long idx, long long stride);
__attribute__((hot)) long long _fixed_arr_len(LModule* m, LFunc* lf, TrStr name);
__attribute__((hot)) long long _fixed_arr_elem_tag(LModule* m, LFunc* lf, TrStr name);
__attribute__((hot)) long long _array_elem_addr(LModule* m, LFunc* lf, TrStr name, long long idx);
__attribute__((hot)) long long _list_get(LModule* m, LFunc* lf, long long handle, long long idx);
__attribute__((hot)) long long _list_get_raw(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx);
__attribute__((hot)) long long _list_get_elem(LModule* m, LFunc* lf, long long ltag, long long handle, long long idx);
__attribute__((hot)) long long _lower_expr_impl(LModule* m, LFunc* lf, HirExpr* e);
__attribute__((hot)) long long lower_expr(LModule* m, LFunc* lf, HirExpr* e);
__attribute__((hot)) TrStr _ll_ty(long long tag);
__attribute__((hot)) TrStr _ll_ty_name(TrStr n);
__attribute__((hot)) long long _ll_hexdigit(long long n);
__attribute__((hot)) TrStr _ll_hexpad16(long long v);
__attribute__((hot)) TrStr _ll_str_escape(TrStr s, long long blen);
__attribute__((malloc,returns_nonnull,hot)) LlvmEmitter* LlvmEmitter_init(LModule* m);
__attribute__((hot)) void LlvmEmitter_w(LlvmEmitter* self, TrStr s);
__attribute__((hot)) TrStr LlvmEmitter_newtmp(LlvmEmitter* self);
__attribute__((hot)) TrStr LlvmEmitter_vty(LlvmEmitter* self, long long v);
__attribute__((hot)) TrStr LlvmEmitter_load_vreg(LlvmEmitter* self, long long v);
__attribute__((hot)) TrStr LlvmEmitter_load_vreg_as(LlvmEmitter* self, long long v, TrStr ty);
__attribute__((hot)) void LlvmEmitter_store_vreg(LlvmEmitter* self, long long v, TrStr ty, TrStr val);
__attribute__((hot)) TrStr LlvmEmitter_addr_of_base(LlvmEmitter* self, long long v);
__attribute__((hot)) TrStr LlvmEmitter_user_ret_ty(LlvmEmitter* self, TrStr name);
__attribute__((hot)) void LlvmEmitter_emit_inst(LlvmEmitter* self, LInst inst);
__attribute__((hot)) void LlvmEmitter_emit_call(LlvmEmitter* self, long long dst, TrStr callee, List_i64* args);
__attribute__((hot)) void LlvmEmitter_emit_term(LlvmEmitter* self, LTerm t);
__attribute__((hot)) void LlvmEmitter_emit_function(LlvmEmitter* self, LFunc* lf);
__attribute__((hot)) void LlvmEmitter_emit_extern_decls(LlvmEmitter* self);
__attribute__((hot)) void LlvmEmitter_scan_call_decl(LlvmEmitter* self, LInst inst, TrMap* seen);
__attribute__((hot)) TrStr LlvmEmitter_emit_module(LlvmEmitter* self);
__attribute__((hot)) TrStr _tbaa_suffix(long long aclass);
__attribute__((hot)) bool _is_fresh_alloc_ret(TrStr name);
__attribute__((hot)) TrStr _ll_int_instr(TrStr op);
__attribute__((hot)) TrStr _ll_icmp_pred(TrStr op);
__attribute__((hot)) TrStr _ll_float_instr(TrStr op);
__attribute__((hot)) TrStr _ll_fcmp_pred(TrStr op);
__attribute__((malloc,returns_nonnull,hot)) LlvmGenerator* LlvmGenerator_init();
__attribute__((hot)) TrStr LlvmGenerator_generate(LlvmGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr LlvmGenerator_generate_nh(LlvmGenerator* self, HirProgram* prog, bool no_heap);
__attribute__((malloc,returns_nonnull,hot)) ByteBuf* ByteBuf_init();
__attribute__((hot)) void ByteBuf_grow(ByteBuf* self);
__attribute__((hot)) void ByteBuf_u8(ByteBuf* self, long long v);
__attribute__((hot)) void ByteBuf_u16(ByteBuf* self, long long v);
__attribute__((hot)) void ByteBuf_u32(ByteBuf* self, long long v);
__attribute__((hot)) void ByteBuf_u64(ByteBuf* self, long long v);
__attribute__((hot)) void ByteBuf_cstr(ByteBuf* self, TrStr s);
__attribute__((hot)) void ByteBuf_cstr_len(ByteBuf* self, TrStr s, long long blen);
__attribute__((hot)) void ByteBuf_zeros(ByteBuf* self, long long n);
__attribute__((hot)) void ByteBuf_append_buf(ByteBuf* self, ByteBuf* o);
__attribute__((hot)) void ByteBuf_patch_u32(ByteBuf* self, long long off, long long v);
__attribute__((hot)) void ByteBuf_align_to(ByteBuf* self, long long align);
__attribute__((hot)) bool ByteBuf_write_file(ByteBuf* self, TrStr path);
__attribute__((malloc,returns_nonnull,hot)) EncodedFunc* EncodedFunc_init(TrStr name);
__attribute__((hot)) long long _argreg_modrm(long long idx);
__attribute__((hot)) long long _argreg_rex(long long idx);
__attribute__((hot)) long long _round16(long long n);
__attribute__((hot)) long long _vreg_disp(long long id);
__attribute__((hot)) long long _var_disp(LFunc* lf, TrStr name);
__attribute__((hot)) void _st_rax(ByteBuf* c, long long disp);
__attribute__((hot)) void _ld_rax(ByteBuf* c, long long disp);
__attribute__((hot)) void _ld_rcx(ByteBuf* c, long long disp);
__attribute__((hot)) void _ld_argreg(ByteBuf* c, long long idx, long long disp);
__attribute__((hot)) void _st_argreg(ByteBuf* c, long long idx, long long disp);
__attribute__((hot)) void _mov_rax_imm64(ByteBuf* c, long long v);
__attribute__((hot)) void _ld_xmm0(ByteBuf* c, long long disp);
__attribute__((hot)) void _ld_xmm1(ByteBuf* c, long long disp);
__attribute__((hot)) void _st_xmm0(ByteBuf* c, long long disp);
__attribute__((hot)) void _emit_farith(ByteBuf* c, TrStr op);
__attribute__((hot)) long long _fsetcc(TrStr op);
__attribute__((hot)) bool _is_cmp(TrStr op);
__attribute__((hot)) long long _setcc(TrStr op);
__attribute__((hot)) void _emit_arith(ByteBuf* c, TrStr op);
__attribute__((hot)) void _emit_return(ByteBuf* c, long long rv);
__attribute__((hot)) EncodedFunc* encode_func(LFunc* lf);
__attribute__((hot)) long long _index_of(List_TrStr* names, TrStr s);
__attribute__((hot)) void _shdr(ByteBuf* out, long long name, long long ty, long long flags, long long addr, long long offset, long long size, long long link, long long info, long long align, long long entsize);
__attribute__((hot)) long long _align8(long long n);
__attribute__((hot)) bool write_elf_object(TrStr out_path, List_ptr* funcs, List_TrStr* externs, List_TrStr* strings, List_i64* string_lens, long long n_globals);
__attribute__((hot)) bool emit_lir_object(LModule* m, TrStr out_path);
__attribute__((malloc,returns_nonnull,hot)) NativeGenerator* NativeGenerator_init();
__attribute__((hot)) bool NativeGenerator_emit_object(NativeGenerator* self, HirProgram* prog, TrStr out_path);
__attribute__((hot)) bool fn_is_kernel(HirFunction* f);
__attribute__((hot)) bool fn_is_device(HirFunction* f);
__attribute__((hot)) bool _gpu_is_float(TrStr t);
__attribute__((hot)) long long _gpu_iwidth(TrStr t);
__attribute__((hot)) TrStr _gpu_scalar_ty(TrStr n);
__attribute__((hot)) GVal* GVal_make(TrStr ty, TrStr val);
__attribute__((malloc,returns_nonnull,hot)) GpuEmitter* GpuEmitter_init(TrStr target);
__attribute__((hot)) TrStr GpuEmitter__gpu_ret_ty(GpuEmitter* self, AstType* t);
__attribute__((hot)) void GpuEmitter_w(GpuEmitter* self, TrStr s);
__attribute__((hot)) TrStr GpuEmitter_fresh(GpuEmitter* self);
__attribute__((hot)) TrStr GpuEmitter_newlbl(GpuEmitter* self);
__attribute__((hot)) void GpuEmitter_fail(GpuEmitter* self, TrStr why);
__attribute__((hot)) void GpuEmitter_add_var(GpuEmitter* self, TrStr name, AstType* ty);
__attribute__((hot)) TrStr GpuEmitter_var_slot_ty(GpuEmitter* self, TrStr name);
__attribute__((hot)) TrStr GpuEmitter_var_elem_ty(GpuEmitter* self, TrStr name);
__attribute__((hot)) void GpuEmitter_scan_vars_block(GpuEmitter* self, HirBlock* b);
__attribute__((hot)) void GpuEmitter_scan_vars_stmt(GpuEmitter* self, HirStmt s);
__attribute__((hot)) TrStr GpuEmitter_emit_kernel(GpuEmitter* self, HirFunction* f);
__attribute__((hot)) TrStr GpuEmitter_emit_device_fn(GpuEmitter* self, HirFunction* f);
__attribute__((hot)) void GpuEmitter_emit_block(GpuEmitter* self, HirBlock* b);
__attribute__((hot)) void GpuEmitter_emit_stmt(GpuEmitter* self, HirStmt s);
__attribute__((hot)) void GpuEmitter_emit_assign(GpuEmitter* self, HirExpr target, HirExpr* val);
__attribute__((hot)) void GpuEmitter_emit_stmt_expr(GpuEmitter* self, HirExpr e);
__attribute__((hot)) void GpuEmitter_emit_store(GpuEmitter* self, HirExpr chain, HirExpr* valp);
__attribute__((hot)) GVal* GpuEmitter_emit_ptr(GpuEmitter* self, HirExpr e);
__attribute__((hot)) GVal* GpuEmitter_emit_expr(GpuEmitter* self, HirExpr* ep);
__attribute__((hot)) GVal* GpuEmitter_emit_expr_hir(GpuEmitter* self, HirExpr e);
__attribute__((hot)) GVal* GpuEmitter_emit_load(GpuEmitter* self, HirExpr chain);
__attribute__((hot)) TrStr GpuEmitter_callee_name(GpuEmitter* self, HirExpr c);
__attribute__((hot)) GVal* GpuEmitter_emit_call(GpuEmitter* self, HirExpr callee, List_ptr* args);
__attribute__((hot)) GVal* GpuEmitter_emit_gpu_builtin(GpuEmitter* self, TrStr nm, long long dim);
__attribute__((hot)) GVal* GpuEmitter_i32_to_i64(GpuEmitter* self, TrStr v);
__attribute__((hot)) GVal* GpuEmitter_emit_binop(GpuEmitter* self, TrStr op, HirExpr* lp, HirExpr* rp);
__attribute__((hot)) TrStr GpuEmitter_cmp_pred(GpuEmitter* self, TrStr op, bool isf);
__attribute__((hot)) TrStr GpuEmitter_common_ty(GpuEmitter* self, TrStr a, TrStr b);
__attribute__((hot)) TrStr GpuEmitter_coerce(GpuEmitter* self, GVal* v, TrStr target);
__attribute__((hot)) TrStr GpuEmitter_coerce_bool(GpuEmitter* self, GVal* v);
__attribute__((hot)) long long GpuEmitter_literal_int(GpuEmitter* self, HirExpr e);
__attribute__((hot)) TrStr GpuEmitter_float_lit(GpuEmitter* self, double v);
__attribute__((hot)) long long _gpu_f64_bits(double v);
__attribute__((hot)) long long _hexdig(long long n);
__attribute__((hot)) TrStr _hex16(long long v);
__attribute__((malloc,returns_nonnull,hot)) GpuGenerator* GpuGenerator_init();
__attribute__((hot)) TrStr GpuGenerator_emit(GpuGenerator* self, HirProgram* prog, TrStr target);
__attribute__((hot)) MacroVal* box_mv(MacroVal v);
__attribute__((hot)) MacroVal* mrec(List_TrStr* keys, List_ptr* vals);
__attribute__((hot)) MacroVal* mrec_get(MacroVal* recptr, TrStr key);
__attribute__((hot)) TrStr mv_to_str(MacroVal* vptr);
__attribute__((hot)) bool mv_truthy(MacroVal* vptr);
__attribute__((hot)) bool mv_eq(MacroVal* a, MacroVal* b);
__attribute__((hot)) TrStr render_type(AstType** typtr);
__attribute__((hot)) MacroVal* str_list(List_TrStr* items);
__attribute__((hot)) MacroVal* param_rec(Param* p);
__attribute__((hot)) MacroVal* params_list(List_ptr* ps);
__attribute__((hot)) MacroVal* fn_rec(FunctionDef* f);
__attribute__((hot)) MacroVal* method_list(List_ptr* ms);
__attribute__((hot)) MacroVal* build_item(Decl* declptr);
__attribute__((malloc,returns_nonnull,hot)) MacroCtx* MacroCtx_init();
__attribute__((hot)) void MacroCtx_fail(MacroCtx* self, TrStr msg);
__attribute__((hot)) MacroVal* MacroCtx_eval_binop(MacroCtx* self, TrStr op, MacroVal* lv, MacroVal* rv);
__attribute__((hot)) MacroVal* MacroCtx_eval_mexpr(MacroCtx* self, Expr* eptr);
__attribute__((hot)) void MacroCtx_eval_mblock(MacroCtx* self, Block* b);
__attribute__((hot)) void MacroCtx_eval_mstmt(MacroCtx* self, Stmt* sptr);
__attribute__((hot)) void parse_into(TrStr src, List_ptr* gen);
__attribute__((hot)) List_ptr* decl_decorators(Decl* declptr);
__attribute__((hot)) TrStr render_arg(Expr* e);
__attribute__((hot)) Expr* parse_expr_src(TrStr src);
__attribute__((hot)) TrStr kind_of(Expr* e);
__attribute__((hot)) MacroVal* arg_rec(Expr* e);
__attribute__((hot)) MacroCtx* run_fn_macro(FunctionDef* mdef, List_ptr* args, long long gbase);
__attribute__((malloc,returns_nonnull,hot)) FnMacroExpander* FnMacroExpander_init(TrMap* m);
__attribute__((hot)) void FnMacroExpander_visit_expr(FnMacroExpander* self, Expr* eptr);
__attribute__((hot)) void FnMacroExpander_visit_block(FnMacroExpander* self, Block* b);
__attribute__((hot)) void FnMacroExpander_visit_stmt(FnMacroExpander* self, Stmt* sptr);
__attribute__((hot)) void FnMacroExpander_expand_decl(FnMacroExpander* self, Decl* dptr);
__attribute__((hot)) long long expand_macros(Program* prog);
__attribute__((hot)) long long expand_macros_tracked(Program* prog, List_ptr* all_decls, List_TrStr* all_decl_modules);
__attribute__((hot)) TrStr gpu_blob_c(TrStr bin_path);
__attribute__((hot)) void print_version();
__attribute__((hot)) void print_usage();
__attribute__((hot)) bool str_ends_with_dot_tr(TrStr path);
__attribute__((hot)) TrStr strip_extension(TrStr path);
__attribute__((hot)) bool str_starts_with(TrStr s, TrStr prefix);
__attribute__((hot)) TrStr detect_c_compiler();
__attribute__((hot)) void require_c_compiler(TrStr cc);
__attribute__((hot)) bool toolchain_msg(TrStr msg);
__attribute__((hot)) void print_toolchain_error(TrStr msg);
__attribute__((hot)) void require_zig(TrStr what);
__attribute__((hot)) void report_tool_log(TrStr log_path, TrStr stage);
__attribute__((hot)) void print_link_error(TrStr log);
__attribute__((hot)) long long run_link(TrStr cmd, TrStr exe_path, bool verbose);
__attribute__((hot)) bool is_clang_compiler(TrStr cc);
__attribute__((hot)) bool mingw_regex_libs_link(TrStr cc, TrStr cross_flags);
__attribute__((hot)) TrStr pkg_config_query(TrStr name, TrStr kind);
__attribute__((hot)) TrStr cxx_of(TrStr cc);
__attribute__((hot)) bool cpp_lto_ok(TrStr cc, TrStr target);
__attribute__((hot)) bool auto_link_cpp_shims(List_TrStr* mod_file_paths, TrStr build_dir, TrStr cc, TrStr opt_level, List_TrStr* link_paths, List_TrStr* lib_flags, bool verbose, bool lto, PendingShims* pend);
__attribute__((hot)) TrStr resolve_target_triple(TrStr target);
__attribute__((hot)) TrStr linker_script_cortex_m();
__attribute__((hot)) TrStr linker_script_riscv();
__attribute__((hot)) bool hir_has_export_fn(HirProgram* prog, TrStr name);
__attribute__((hot)) TrStr uefi_zig_stub(TrStr entry_name, bool has_heap_init, long long heap_size_mb);
__attribute__((hot)) TrStr uefi_zig_stub_frame(TrStr entry_name, bool has_heap_init, long long heap_size_mb);
__attribute__((hot)) TrStr target_extra_flags(TrStr triple);
__attribute__((hot)) TrStr detect_cross_compiler(TrStr triple);
__attribute__((hot)) TrStr detect_bundled_zig();
__attribute__((hot)) bool activate_bundled_zig();
__attribute__((hot)) TrStr detect_lld_flag();
__attribute__((hot)) TrStr zig_target_of(TrStr triple);
__attribute__((hot)) TrStr slice_after_arch(TrStr triple);
__attribute__((hot)) bool out_is_macos(TrStr target, TrStr triple);
__attribute__((hot)) bool out_is_windows(TrStr target, TrStr triple);
__attribute__((hot)) long long parse_uint_arg(TrStr s, long long fallback);
__attribute__((hot)) long long str_len_of(TrStr s);
__attribute__((hot)) TrStr resolve_cross_driver(TrStr triple);
__attribute__((hot)) TrStr dir_of_path(TrStr path);
__attribute__((hot)) TrStr strip_trailing_sep_inline(TrStr s);
__attribute__((hot)) TrStr find_runtime_file_above_binary(TrStr name);
__attribute__((hot)) TrStr find_native_abi_c(TrStr input_path);
__attribute__((hot)) TrStr read_runtime_header(TrStr bin_path, TrStr input_path);
__attribute__((hot)) void ensure_runtime_header(TrStr out_dir, TrStr bin_path, TrStr input_path);
__attribute__((hot)) void sync_headers_to_runtime(TrStr rt_content, TrStr types_content);
__attribute__((hot)) TrStr strip_trailing_sep(TrStr s);
__attribute__((hot)) long long count_path_env_entries(TrStr s);
__attribute__((hot)) TrStr get_path_env_entry(TrStr s, long long idx);
__attribute__((hot)) TrStr to_runnable_path(TrStr s);
__attribute__((hot)) TrStr path_to_native(TrStr s);
__attribute__((hot)) TrStr to_fwd_slashes(TrStr s);
__attribute__((hot)) TrStr dot_to_safe(TrStr s);
__attribute__((hot)) TrStr dot_last_seg(TrStr s);
__attribute__((hot)) TrStr get_filename(TrStr path);
__attribute__((hot)) bool has_path_sep(TrStr path);
__attribute__((hot)) TrStr out_dir_prefix(TrStr out_dir);
__attribute__((hot)) TrStr resolve_output_stem(TrStr input_path, TrStr output_path, TrStr out_dir);
__attribute__((hot)) TrStr ascii_lower(TrStr s);
__attribute__((hot)) TrStr ensure_ext(TrStr path, TrStr ext);
__attribute__((hot)) long long get_dot_depth(TrStr dot_path);
__attribute__((hot)) TrStr ensure_builtin_dirs(TrStr build_dir, TrStr dot_path);
__attribute__((hot)) bool is_builtin_mod(TrStr dot_path);
__attribute__((hot)) void make_dir(TrStr path);
__attribute__((hot)) long long compile_all_c(List_TrStr* c_files, TrStr exe_path, TrStr inc_dir, List_TrStr* link_paths, List_TrStr* lib_flags, TrStr opt_level, bool verbose, bool static_link, TrStr target, TrStr sysroot, bool debug_mode);
__attribute__((hot)) TrStr obj_path_for(TrStr c_path);
__attribute__((hot)) TrStr text_hash(TrStr s);
__attribute__((hot)) bool prepare_pch(TrStr cc, TrStr common, TrStr inc_dir, long long ncompile, TrStr target, bool verbose);
__attribute__((hot)) void print_ice(TrStr cpath, TrStr log);
__attribute__((hot)) TrStr c_msg_to_tauraro(TrStr msg);
__attribute__((hot)) TrStr c_hint_for(TrStr msg);
__attribute__((hot)) long long compile_all_c_incremental(List_TrStr* c_files, List_bool* needs, TrStr exe_path, TrStr inc_dir, List_TrStr* link_paths, List_TrStr* lib_flags, TrStr opt_level, bool verbose, bool static_link, TrStr target, TrStr sysroot, bool debug_mode, bool build_shared, bool link_cxx, bool use_lto, bool coverage, PendingShims* pend);
__attribute__((hot)) long long compile_wasm_incremental(List_TrStr* c_files, List_bool* needs, TrStr exe_path, TrStr inc_dir, TrStr opt_level, bool verbose, long long memory_mb);
__attribute__((hot)) long long compile_c_to_exe(TrStr c_path, TrStr exe_path, TrStr opt_level, bool verbose);
__attribute__((hot)) void _print_diag(TrStr level, TrStr msg);
__attribute__((hot)) void delete_file(TrStr path);
__attribute__((hot)) void cleanup_build(TrStr build_dir, List_TrStr* all_c_files);
__attribute__((hot)) void run_fmt(TrStr path0, bool write_in_place, bool check);
__attribute__((hot)) void add_default_search_paths(ModuleResolver* resolver);
__attribute__((hot)) TrStr audit_kind_of(ModuleResolver* resolver, TrStr path, bool is_root);
__attribute__((hot)) long long run_audit_cmd(List_TrStr* args);

__attribute__((malloc,returns_nonnull,hot)) Lexer* Lexer_init(TrStr source);
__attribute__((hot)) void Lexer_push_loc(Lexer* self);
__attribute__((hot)) long long Lexer_peek(Lexer* self);
__attribute__((hot)) long long Lexer_peek_at(Lexer* self, long long offset);
__attribute__((hot)) bool Lexer__at_eol_after_ws(Lexer* self);
__attribute__((hot)) long long Lexer_advance(Lexer* self);
__attribute__((hot)) bool Lexer_at_end(Lexer* self);
__attribute__((hot)) void Lexer_skip_spaces(Lexer* self);
__attribute__((hot)) void Lexer_skip_comment(Lexer* self, bool trailing);
__attribute__((hot)) void Lexer_skip_float_exponent(Lexer* self);
__attribute__((hot)) double Lexer_float_from_text(Lexer* self, long long start);
__attribute__((hot)) Token Lexer_read_int(Lexer* self);
__attribute__((hot)) Token Lexer_read_triple_string(Lexer* self, long long quote);
__attribute__((hot)) Token Lexer_read_string(Lexer* self, long long quote);
__attribute__((hot)) bool Lexer_hex_run_ok(Lexer* self, long long esc);
__attribute__((hot)) Token Lexer_read_char(Lexer* self);
__attribute__((hot)) Token Lexer_read_fstring(Lexer* self);
__attribute__((hot)) Token Lexer_read_triple_fstring(Lexer* self, long long quote);
__attribute__((hot)) Token Lexer_read_raw_string(Lexer* self);
__attribute__((hot)) Token Lexer_read_byte_string(Lexer* self);
__attribute__((hot)) Token Lexer_read_ident(Lexer* self);
__attribute__((hot)) List_Token* Lexer_tokenize(Lexer* self);
__attribute__((malloc,returns_nonnull,hot)) CGenerator* CGenerator_init();
__attribute__((hot)) TrStr CGenerator_next_temp(CGenerator* self);
__attribute__((hot)) void CGenerator_reset_defer_stack(CGenerator* self);
__attribute__((hot)) void CGenerator_emit_uw_defers(CGenerator* self, long long indent);
__attribute__((hot)) void CGenerator_emit_uw_return(CGenerator* self, long long indent);
__attribute__((hot)) void CGenerator_p_register(CGenerator* self, TrStr name, TrStr rel_c);
__attribute__((hot)) void CGenerator_p_register_class_local(CGenerator* self, HirBlock* b, TrStr n);
__attribute__((hot)) void CGenerator_p_register_result_assign(CGenerator* self, TrStr n, AstType* rty, TrStr init_s);
__attribute__((hot)) void CGenerator_p_mark_dropped(CGenerator* self, TrStr name);
__attribute__((hot)) bool CGenerator_p_is_live_undropped(CGenerator* self, TrStr name);
__attribute__((hot)) bool CGenerator_p_has_undropped(CGenerator* self);
__attribute__((hot)) void CGenerator_p_emit_unwind_drops(CGenerator* self, TrStr pad);
__attribute__((hot)) bool CGenerator__p_is_scalar_c_ret(CGenerator* self);
__attribute__((hot)) bool CGenerator__p_expr_moves_name(CGenerator* self, HirExpr* e, TrStr nm);
__attribute__((hot)) bool CGenerator__p_ok_result_is_scalar(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_p_emit_raise_with_drops(CGenerator* self, TrStr pad, HirExpr* e, TrStr result_c);
__attribute__((hot)) void CGenerator_p_emit_return_with_drops(CGenerator* self, TrStr pad, HirExpr* e, TrStr ret_expr_c);
__attribute__((hot)) bool CGenerator__qr_scan(CGenerator* self, HirExpr* e, bool safe, List_TrStr* bad);
__attribute__((hot)) bool CGenerator__qr_stmt_bad_names(CGenerator* self, List_TrStr* bad);
__attribute__((hot)) TrStr CGenerator_p_uw_drops_text(CGenerator* self);
__attribute__((hot)) TrStr CGenerator_p_qr_expr_err_exit(CGenerator* self, TrStr nq);
__attribute__((hot)) void CGenerator_p_emit_qr_err_return(CGenerator* self, TrStr pad, TrStr tmp_qr);
__attribute__((hot)) void CGenerator_gen_func_body_of(CGenerator* self, HirFunction* f);
__attribute__((hot)) void CGenerator_gen_func_body(CGenerator* self, HirBlock* body, long long indent);
__attribute__((hot)) void CGenerator_flush_closures(CGenerator* self);
__attribute__((hot)) void CGenerator_seed_params(CGenerator* self, HirFunction* f);
__attribute__((hot)) void CGenerator_w(CGenerator* self, TrStr s);
__attribute__((hot)) void CGenerator_wf(CGenerator* self, TrStr s);
__attribute__((hot)) void CGenerator_ws(CGenerator* self, TrStr s);
__attribute__((hot)) void CGenerator_wp(CGenerator* self, TrStr s);
__attribute__((hot)) void CGenerator_wlt(CGenerator* self, TrStr s);
__attribute__((hot)) void CGenerator_ensure_list_type(CGenerator* self, TrStr n);
__attribute__((hot)) void CGenerator_ensure_dict_type(CGenerator* self, TrStr kc, TrStr vname);
__attribute__((hot)) void CGenerator_ensure_set_type(CGenerator* self, TrStr vname);
__attribute__((hot)) void CGenerator_check_and_emit_list_fwd(CGenerator* self, AstType* ty);
__attribute__((hot)) void CGenerator_emit_list_fwd_decls(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_type_to_c(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_type_suffix(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_list_elem_suffix(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_list_sfx(CGenerator* self, TrStr elem_sfx);
__attribute__((hot)) TrStr CGenerator_type_args_suffix(CGenerator* self, List_ptr* args);
__attribute__((hot)) TrStr CGenerator_synth_class_suffix(CGenerator* self, HirClass* ucls);
__attribute__((hot)) TrStr CGenerator_ensure_array_type(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_mono_cprefix(CGenerator* self, AstType* t);
__attribute__((hot)) void CGenerator_capture_local_mono(CGenerator* self, TrStr name, AstType* ty, HirExpr* v);
__attribute__((hot)) bool CGenerator__args_bare_unsubst(CGenerator* self, HirClass* cls, List_ptr* type_args);
__attribute__((hot)) bool CGenerator__ty_has_bare_class_generic(CGenerator* self, AstType* ty);
__attribute__((hot)) bool CGenerator__fn_has_bare_class_generic(CGenerator* self, HirFunction* f);
__attribute__((hot)) TrStr CGenerator__collect_open_names(CGenerator* self, AstType* ty, TrStr acc);
__attribute__((hot)) TrStr CGenerator__open_acc(CGenerator* self, HirFunction* f);
__attribute__((hot)) bool CGenerator__fn_open_covered(CGenerator* self, HirFunction* f);
__attribute__((hot)) TrStr CGenerator__c_ty_sfx(CGenerator* self, TrStr cty);
__attribute__((hot)) TrStr CGenerator_ensure_open_mono_func(CGenerator* self, TrStr fname);
__attribute__((hot)) void CGenerator__emit_open_spawn_wrapper(CGenerator* self, TrStr mono_name, TrStr orig_name);
__attribute__((hot)) void CGenerator_ensure_mono(CGenerator* self, HirClass* cls, List_ptr* type_args);
__attribute__((hot)) AstType* CGenerator_subst_index_elem_ty(CGenerator* self, HirExpr* e);
__attribute__((hot)) AstType* CGenerator_resolve_ty_names(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_targ_enc(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_targ_enc_rec(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_infer_generic_targ(CGenerator* self, TrStr fname, List_ptr* args);
__attribute__((hot)) List_TrStr* CGenerator_infer_generic_targs_multi(CGenerator* self, TrStr fname, List_ptr* args);
__attribute__((hot)) void CGenerator_ensure_mono_func(CGenerator* self, TrStr fname, TrStr targ);
__attribute__((hot)) void CGenerator_ensure_mono_func_n(CGenerator* self, TrStr fname, List_TrStr* targs);
__attribute__((hot)) TrStr CGenerator_resolve_nested_mono_callee(CGenerator* self, TrStr mangled);
__attribute__((hot)) TrStr CGenerator_infer_method_targ(CGenerator* self, TrStr cls_name, TrStr method, List_ptr* args);
__attribute__((hot)) void CGenerator_ensure_mono_method(CGenerator* self, TrStr cls_name, TrStr method, TrStr targ);
__attribute__((hot)) TrStr CGenerator_get_user_decorator_attr(CGenerator* self, TrStr name);
__attribute__((hot)) TrStr CGenerator_deco_first_str(CGenerator* self, Decorator* d);
__attribute__((hot)) long long CGenerator_deco_first_int(CGenerator* self, Decorator* d);
__attribute__((hot)) TrStr CGenerator_struct_layout(CGenerator* self, HirClass* c);
__attribute__((hot)) TrStr CGenerator_struct_kw(CGenerator* self, HirClass* c);
__attribute__((hot)) TrStr CGenerator_hw_attrs(CGenerator* self, HirFunction* f);
__attribute__((hot)) TrStr CGenerator_hook_macro_for(CGenerator* self, HirFunction* f);
__attribute__((hot)) TrStr CGenerator_emit_tier_hooks(CGenerator* self, HirProgram* prog);
__attribute__((hot)) bool CGenerator_is_safe_global_init(CGenerator* self, HirExpr* e);
__attribute__((hot)) HirExpr* CGenerator_typed_global_init(CGenerator* self, AstType* gty, HirExpr* gv);
__attribute__((hot)) void CGenerator_global_init_names(CGenerator* self, HirProgram* prog, List_TrStr* safe_names, List_TrStr* risky_names);
__attribute__((hot)) bool CGenerator__body_mentions_any(CGenerator* self, TrStr body_text, List_TrStr* names);
__attribute__((hot)) void CGenerator_emit_global_inits_filtered(CGenerator* self, HirProgram* prog, bool filter_safe);
__attribute__((hot)) void CGenerator_emit_global_inits(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator_emit_entry_glue(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_get_inline_attrs(CGenerator* self, HirFunction* f);
__attribute__((hot)) bool CGenerator_is_rt_concurrency_type(CGenerator* self, TrStr name);
__attribute__((hot)) TrStr CGenerator_get_proto_attrs(CGenerator* self, HirFunction* f);
__attribute__((hot)) bool CGenerator_vt_method_mutates_self(CGenerator* self, HirFunction* f);
__attribute__((hot)) bool CGenerator_vt_call_needs_ptr_self(CGenerator* self, TrStr class_name, TrStr method);
__attribute__((hot)) bool CGenerator_hir_expr_is_self(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator_hir_expr_frees_self(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator_hir_block_frees_self(CGenerator* self, HirBlock* block);
__attribute__((hot)) bool CGenerator_hir_stmt_frees_self(CGenerator* self, HirStmt* s);
__attribute__((hot)) void CGenerator_hir_collect_returns(CGenerator* self, HirBlock* block, List_ptr* out);
__attribute__((hot)) bool CGenerator_closure_returns_owned(CGenerator* self, HirBlock* body);
__attribute__((hot)) bool CGenerator_class_free_frees_self(CGenerator* self, TrStr cn);
__attribute__((hot)) bool CGenerator_user_free_releases_struct(CGenerator* self, TrStr cn);
__attribute__((hot)) bool CGenerator__free_mentions_field(CGenerator* self, TrStr cn, TrStr fname);
__attribute__((hot)) bool CGenerator__free_hands_off_field(CGenerator* self, TrStr cn, TrStr fname);
__attribute__((hot)) bool CGenerator__fh_is_field(CGenerator* self, HirExpr* e, TrStr f);
__attribute__((hot)) bool CGenerator__fh_block(CGenerator* self, HirBlock* b, TrStr f);
__attribute__((hot)) bool CGenerator__fh_expr(CGenerator* self, HirExpr* e, TrStr f);
__attribute__((hot)) bool CGenerator__fm_block(CGenerator* self, HirBlock* b, TrStr f);
__attribute__((hot)) bool CGenerator__fm_stmt(CGenerator* self, HirStmt* sp, TrStr f);
__attribute__((hot)) bool CGenerator__fm_expr(CGenerator* self, HirExpr* e, TrStr f);
__attribute__((hot)) bool CGenerator_hir_block_mutates_self(CGenerator* self, HirBlock* block);
__attribute__((hot)) bool CGenerator_hir_stmt_mutates_self(CGenerator* self, HirStmt* s);
__attribute__((hot)) TrStr CGenerator_extern_proto(CGenerator* self, HirFunction* ef);
__attribute__((hot)) TrStr CGenerator_fn_cname(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_export_cname(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_gen_func_sig(CGenerator* self, HirFunction* f, TrStr class_name);
__attribute__((hot)) void CGenerator_emit_base_fields(CGenerator* self, TrStr base_name);
__attribute__((hot)) void CGenerator__cc_collect_ty_edges(CGenerator* self, AstType* ft, List_TrStr* out);
__attribute__((hot)) void CGenerator__cc_collect_cls_fields_edges(CGenerator* self, TrStr cls_name, List_TrStr* out);
__attribute__((hot)) List_TrStr* CGenerator__cc_node_edges(CGenerator* self, TrStr name, List_TrStr* all_rc_classes, List_TrStr* iface_keys, List_TrStr* iface_vals);
__attribute__((hot)) void CGenerator_compute_cyclic_types(CGenerator* self, HirProgram* prog);
__attribute__((hot)) bool CGenerator__ty_mentions_cyclic(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator__emit_trace_expr(CGenerator* self, TrStr expr, AstType* ty, TrStr pad);
__attribute__((hot)) void CGenerator__emit_cls_trace_fields(CGenerator* self, TrStr cls_name);
__attribute__((hot)) void CGenerator_emit_drop_fwd_decls(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator_gen_class_trace(CGenerator* self, HirClass* c);
__attribute__((hot)) void CGenerator_gen_class_struct(CGenerator* self, HirClass* c);
__attribute__((hot)) bool CGenerator__cls_has_method(CGenerator* self, HirClass* c, TrStr mn);
__attribute__((hot)) void CGenerator_gen_mono_drop(CGenerator* self, HirClass* c, TrStr mono);
__attribute__((hot)) void CGenerator_gen_enum_struct(CGenerator* self, HirEnum* e);
__attribute__((hot)) void CGenerator_gen_interface_vtable(CGenerator* self, HirInterface* iface);
__attribute__((hot)) TrStr CGenerator_gen_one_iface_wrap(CGenerator* self, TrStr cls_name, HirInterface* iface, List_ptr* targs);
__attribute__((hot)) TrStr CGenerator_gen_expr(CGenerator* self, HirExpr* e_ptr);
__attribute__((hot)) TrStr CGenerator_opt_payload_binding(CGenerator* self, AstType* subj_hty, TrStr tn, TrStr vn, TrStr bind_c, TrStr slot);
__attribute__((hot)) TrStr CGenerator_gen_match_expr(CGenerator* self, HirExpr* subj, List_ptr* arms, AstType* ty);
__attribute__((hot)) bool CGenerator_has_method(CGenerator* self, TrStr cls_name, TrStr method);
__attribute__((hot)) AstType* CGenerator_cls_method_ret_ty(CGenerator* self, TrStr cls_name, TrStr method);
__attribute__((hot)) TrStr CGenerator_del_owner(CGenerator* self, TrStr cn);
__attribute__((hot)) TrStr CGenerator_cls_method_c_call(CGenerator* self, TrStr cls_name, TrStr method, TrStr obj_s, TrStr extra_args);
__attribute__((hot)) TrStr CGenerator_resolve_generic_prim(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_resolve_generic_tyname(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_dunder_cls_for(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_mono_cls_name_for(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_obj_to_str_expr(CGenerator* self, TrStr mono, TrStr s);
__attribute__((hot)) TrStr CGenerator_ensure_elem_fmt_fn(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_gen_collection_to_str(CGenerator* self, TrStr s, AstType* ty);
__attribute__((hot)) TrStr CGenerator_strz(CGenerator* self, TrStr e);
__attribute__((hot)) TrStr CGenerator_strv(CGenerator* self, TrStr e);
__attribute__((hot)) TrStr CGenerator_flush_wraps(CGenerator* self, TrStr expr_s, bool is_void);
__attribute__((hot)) TrStr CGenerator_wrapstr(CGenerator* self, TrStr e);
__attribute__((hot)) TrStr CGenerator_ubo_snapshot(CGenerator* self, TrStr n, TrStr kind, TrStr pad);
__attribute__((hot)) TrStr CGenerator_ubo_read(CGenerator* self, TrStr n);
__attribute__((hot)) void CGenerator_set_proven_borrows(CGenerator* self, List_TrStr* pb);
__attribute__((hot)) TrStr CGenerator_str_retain_wrap(CGenerator* self, HirExpr* e, TrStr s, bool is_return);
__attribute__((hot)) void CGenerator__scan_ptr_aliased(CGenerator* self, AstType* t);
__attribute__((hot)) bool CGenerator__is_coll_type_name(CGenerator* self, TrStr n);
__attribute__((hot)) bool CGenerator__coll_store_target_retains(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__is_builtin_coll_tn(CGenerator* self, TrStr n);
__attribute__((hot)) bool CGenerator__is_fresh_list_do(CGenerator* self, HirExpr* v);
__attribute__((hot)) bool CGenerator__coll_init_is_borrow(CGenerator* self, HirExpr* v);
__attribute__((hot)) bool CGenerator__is_fresh_coll_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator__scan_coll_fields(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator__scan_coll_fields_block(CGenerator* self, HirBlock* b);
__attribute__((hot)) void CGenerator__scan_coll_fields_stmt(CGenerator* self, HirStmt* sp);
__attribute__((hot)) void CGenerator__scan_ffree_fields(CGenerator* self, HirProgram* prog);
__attribute__((hot)) bool CGenerator__ff_is_fresh_ctor(CGenerator* self, HirExpr* v, TrStr tn);
__attribute__((hot)) void CGenerator__ff_note_read(CGenerator* self, HirExpr* v);
__attribute__((hot)) void CGenerator__ff_disq(CGenerator* self, TrStr cn, TrStr fname);
__attribute__((hot)) void CGenerator__ff_block(CGenerator* self, HirBlock* b);
__attribute__((hot)) void CGenerator__ff_exprs(CGenerator* self, List_ptr* es);
__attribute__((hot)) void CGenerator__ff_stmt(CGenerator* self, HirStmt* sp);
__attribute__((hot)) void CGenerator__ff_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__ffree_cls_ok(CGenerator* self, TrStr cn);
__attribute__((hot)) TrStr CGenerator__ffree_field_stmt(CGenerator* self, TrStr fld_c, TrStr cn);
__attribute__((hot)) TrStr CGenerator__coll_field_free_call(CGenerator* self, TrStr fld_c, AstType* ty);
__attribute__((hot)) TrStr CGenerator_drop_desc(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator_coll_desc(CGenerator* self, AstType* ty);
__attribute__((hot)) TrStr CGenerator__dd_wrap(CGenerator* self, TrStr root, List_TrStr* decls);
__attribute__((hot)) TrStr CGenerator__dd_mk(CGenerator* self, TrStr k, TrStr e, TrStr f, List_TrStr* decls);
__attribute__((hot)) TrStr CGenerator__dd_val(CGenerator* self, AstType* ty, List_TrStr* decls);
__attribute__((hot)) TrStr CGenerator__dd_elem(CGenerator* self, AstType* ty, List_TrStr* decls);
__attribute__((hot)) TrStr CGenerator__dd_coll(CGenerator* self, AstType* ty, List_TrStr* decls);
__attribute__((hot)) TrStr CGenerator_coll_release_stmt(CGenerator* self, TrStr c, AstType* ty);
__attribute__((hot)) bool CGenerator__is_coll_park_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__coll_expr_fresh(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__c_ty_is_coll(CGenerator* self, TrStr c);
__attribute__((hot)) bool CGenerator__expr_is_coll_val(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator__coll_elem_val(CGenerator* self, HirExpr* e, TrStr s);
__attribute__((hot)) TrStr CGenerator_coll_store_val(CGenerator* self, HirExpr* e, TrStr s);
__attribute__((hot)) bool CGenerator__is_real_generic_class_by_arity(CGenerator* self, TrStr n, long long arg_count);
__attribute__((hot)) TrStr CGenerator__list_clone_elem_suffix(CGenerator* self, AstType* ty);
__attribute__((hot)) bool CGenerator_is_heap_class_tn(CGenerator* self, TrStr tn0);
__attribute__((hot)) TrStr CGenerator_iface_wrap_return(CGenerator* self, HirExpr* e, TrStr s);
__attribute__((hot)) TrStr CGenerator_iface_wrap_to(CGenerator* self, AstType* target_ty, HirExpr* e, TrStr s);
__attribute__((hot)) TrStr CGenerator_obj_retain_wrap(CGenerator* self, HirExpr* e, TrStr s, bool is_return);
__attribute__((hot)) bool CGenerator__fn_owned_lookup(CGenerator* self, TrStr key);
__attribute__((hot)) void CGenerator__reg_fn_owned(CGenerator* self, TrStr key, bool v);
__attribute__((hot)) bool CGenerator__call_plus1(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator__reg_plus1(CGenerator* self, TrStr key, bool v);
__attribute__((hot)) bool CGenerator__fn_owned_or_plus1(CGenerator* self, TrStr key);
__attribute__((hot)) void CGenerator__reg_opt_owned(CGenerator* self, TrStr key, bool v);
__attribute__((hot)) void CGenerator__reg_coll_fresh(CGenerator* self, TrStr key, bool v);
__attribute__((hot)) void CGenerator__reg_tuple_fresh(CGenerator* self, TrStr key, bool v);
__attribute__((hot)) bool CGenerator__tuple_expr_fresh(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__enum_expr_fresh(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__obj_expr_owns_ref(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_user_borrow_wrapper_call(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__store_target_is_borrow_field(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__class_is_trusted(CGenerator* self, TrStr cn);
__attribute__((hot)) bool CGenerator__str_field_target_ok(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__pure_path(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_fresh_fnval_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__store_is_fnval_field(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__store_is_weak_field(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__shared_needs_clone(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_downgrade_call(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__store_is_opt_obj_field(CGenerator* self, HirExpr* t);
__attribute__((hot)) bool CGenerator__opt_assign_some_owned_local(CGenerator* self, HirExpr* t, HirExpr* v);
__attribute__((hot)) bool CGenerator__is_fresh_some(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__assign_store_needs_retain(CGenerator* self, HirExpr* v);
__attribute__((hot)) bool CGenerator__try_payload_owned_class(CGenerator* self, HirExpr* inner, AstType* ok_ty);
__attribute__((hot)) bool CGenerator__obj_store_needs_retain(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_lv_name(CGenerator* self, TrStr n);
__attribute__((hot)) TrStr CGenerator_typeinfo_ref(CGenerator* self, AstType* ty);
__attribute__((hot)) bool CGenerator__plain_rc_class_tn(CGenerator* self, TrStr tn);
__attribute__((hot)) TrStr CGenerator_obj_drop_fn(CGenerator* self, TrStr tn);
__attribute__((hot)) bool CGenerator__is_generic_tmpl(CGenerator* self, TrStr tn);
__attribute__((hot)) TrStr CGenerator__gen_drop_ref(CGenerator* self, HirClass* c, TrStr mn);
__attribute__((hot)) TrStr CGenerator__mtxcd_spec(CGenerator* self, AstType** ptp);
__attribute__((hot)) TrStr CGenerator__mtxcd_name_from_spec(CGenerator* self, TrStr spec);
__attribute__((hot)) TrStr CGenerator__mtxcd_body_from_spec(CGenerator* self, TrStr spec);
__attribute__((hot)) TrStr CGenerator__mtxcd_name(CGenerator* self, AstType** ptp);
__attribute__((hot)) void CGenerator_emit_mtxcd_wrappers(CGenerator* self);
__attribute__((hot)) bool CGenerator__mutex_payload_fresh_coll(CGenerator* self, HirExpr* e);
__attribute__((hot)) long long CGenerator__op_class(CGenerator* self, HirExpr* e);
__attribute__((hot)) long long CGenerator__items_class(CGenerator* self, List_ptr* items);
__attribute__((hot)) TrStr CGenerator_hoist_operand(CGenerator* self, TrStr s);
__attribute__((hot)) TrStr CGenerator_hoist_at(CGenerator* self, long long mark, TrStr s);
__attribute__((hot)) bool CGenerator__needs_order(CGenerator* self, List_ptr* parts);
__attribute__((hot)) bool CGenerator__needs_order_with_recv(CGenerator* self, List_ptr* args);
__attribute__((hot)) TrStr CGenerator_gen_cond_expr(CGenerator* self, HirExpr* cond);
__attribute__((hot)) NameSnap* CGenerator_snap_name(CGenerator* self, TrStr n);
__attribute__((hot)) void CGenerator_clear_name(CGenerator* self, TrStr n);
__attribute__((hot)) void CGenerator_restore_name(CGenerator* self, NameSnap* sn);
__attribute__((hot)) WrapSave* CGenerator_wrap_enter(CGenerator* self);
__attribute__((hot)) void CGenerator_wrap_leave(CGenerator* self, WrapSave* w);
__attribute__((hot)) TrStr CGenerator_gen_expr_scoped(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_gen_binop(CGenerator* self, TrStr op, HirExpr* l, HirExpr* r);
__attribute__((hot)) TrStr CGenerator_arith_int_type(CGenerator* self, HirExpr* l, HirExpr* r);
__attribute__((hot)) TrStr CGenerator_int_type_limit(CGenerator* self, TrStr tn, bool want_max);
__attribute__((hot)) TrStr CGenerator_gen_checked_arith(CGenerator* self, TrStr op, HirExpr* l, HirExpr* r, TrStr ls, TrStr rs, TrStr mode);
__attribute__((hot)) TrStr CGenerator__bind_op_operand(CGenerator* self, HirExpr* e, TrStr es);
__attribute__((hot)) TrStr CGenerator__op_dunder_name(CGenerator* self, TrStr op);
__attribute__((hot)) TrStr CGenerator_gen_unary(CGenerator* self, TrStr op, HirExpr* expr);
__attribute__((hot)) TrStr CGenerator_gen_prop_access(CGenerator* self, HirExpr* o, TrStr p0);
__attribute__((hot)) TrStr CGenerator_gen_index(CGenerator* self, HirExpr* o_in, HirExpr* idx);
__attribute__((hot)) bool CGenerator__call_arg_needs_shared_unwrap(CGenerator* self, HirExpr* arg, AstType* param_ty);
__attribute__((hot)) TrStr CGenerator__gpu_arg_kind(CGenerator* self, AstType* pty);
__attribute__((hot)) TrStr CGenerator_gen_kernel_launch(CGenerator* self, List_ptr* args);
__attribute__((hot)) TrStr CGenerator__spawn_owned(CGenerator* self, TrStr fnref, TrStr arg_s, HirExpr* a);
__attribute__((hot)) TrStr CGenerator_gen_err_conv(CGenerator* self, HirExpr* inner, HirExpr* conv, TrStr qn);
__attribute__((hot)) TrStr CGenerator_gen_call(CGenerator* self, HirExpr* callee, List_ptr* args, AstType* call_ty);
__attribute__((hot)) TrStr CGenerator_gen_print_call(CGenerator* self, List_ptr* args);
__attribute__((hot)) TrStr CGenerator_gen_to_cstr(CGenerator* self, HirExpr* arg);
__attribute__((hot)) TrStr CGenerator_gen_print_one(CGenerator* self, HirExpr* arg);
__attribute__((hot)) TrStr CGenerator_wrap_voidp_arg(CGenerator* self, HirExpr* arg);
__attribute__((hot)) TrStr CGenerator_wrap_res_arg(CGenerator* self, HirExpr* arg);
__attribute__((hot)) bool CGenerator__coll_fresh_local(CGenerator* self, HirExpr* e);
__attribute__((hot)) HirExpr* CGenerator__res_ctor_arg(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_box_value(CGenerator* self, TrStr s, TrStr tn);
__attribute__((hot)) TrStr CGenerator_take_payload(CGenerator* self, TrStr slot, TrStr tn);
__attribute__((hot)) bool CGenerator__fresh_throws_result(CGenerator* self, HirExpr* a);
__attribute__((hot)) TrStr CGenerator__res_payload_drop(CGenerator* self, TrStr slot, AstType* t);
__attribute__((hot)) TrStr CGenerator_payload_free_stmt(CGenerator* self, TrStr slot, TrStr tn);
__attribute__((hot)) TrStr CGenerator_unwrap_voidp_as(CGenerator* self, TrStr expr_s, AstType* ty);
__attribute__((hot)) TrStr CGenerator_chan_str_pack(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_dict_key_arg(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator__dict_val_kind(CGenerator* self, HirExpr* o);
__attribute__((hot)) TrStr CGenerator__dict_val_drop(CGenerator* self, HirExpr* o);
__attribute__((hot)) TrStr CGenerator_dict_set_call(CGenerator* self, HirExpr* o, TrStr obj_s, bool is_idict, TrStr key_s, TrStr val_s);
__attribute__((hot)) TrStr CGenerator__list_handle_kind(CGenerator* self, HirExpr* o);
__attribute__((hot)) bool CGenerator__list_elem_is_coll(CGenerator* self, HirExpr* o);
__attribute__((hot)) TrStr CGenerator__list_elem_coll_desc(CGenerator* self, HirExpr* o);
__attribute__((hot)) TrStr CGenerator__list_elem_obj_drop(CGenerator* self, HirExpr* o);
__attribute__((hot)) TrStr CGenerator_dict_val_arg(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_gen_args_extern(CGenerator* self, List_ptr* args);
__attribute__((hot)) bool CGenerator__recv_is_place(CGenerator* self, HirExpr* r);
__attribute__((hot)) TrStr CGenerator__fresh_recv_str(CGenerator* self, HirExpr* obj, TrStr obj_s);
__attribute__((hot)) bool CGenerator__is_fresh_str_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_str_place_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__expr_is_borrow_call(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_fresh_obj_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__is_closure_lit(CGenerator* self, HirExpr* e);
__attribute__((hot)) TrStr CGenerator_gen_args(CGenerator* self, List_ptr* args);
__attribute__((hot)) bool CGenerator__is_subclass_of(CGenerator* self, TrStr child, TrStr parent);
__attribute__((hot)) TrStr CGenerator_gen_intr_str(CGenerator* self, HirExpr* a);
__attribute__((hot)) TrStr CGenerator_gen_args_casts(CGenerator* self, List_ptr* args, List_TrStr* casts);
__attribute__((hot)) TrStr CGenerator_gen_args_strify(CGenerator* self, List_ptr* args, TrStr elem_sfx);
__attribute__((hot)) TrStr CGenerator__resolve_alias_tr(CGenerator* self, TrStr name);
__attribute__((hot)) TrStr CGenerator_gen_iface_wrapped_args(CGenerator* self, List_ptr* params, List_ptr* args);
__attribute__((hot)) HirExpr* CGenerator_order_operand(CGenerator* self, HirExpr* a, bool own_fresh);
__attribute__((hot)) bool CGenerator__fresh_str_recv(CGenerator* self, HirExpr* obj);
__attribute__((hot)) bool CGenerator__result_independent_of_recv(CGenerator* self, AstType* t);
__attribute__((hot)) TrStr CGenerator_gen_method_call(CGenerator* self, HirExpr* obj_in, TrStr method, List_ptr* args, AstType* call_ty);
__attribute__((hot)) TrStr CGenerator_gen_method_call_impl(CGenerator* self, HirExpr* obj, TrStr method, List_ptr* args, AstType* call_ty);
__attribute__((hot)) TrStr CGenerator_gen_fstring(CGenerator* self, List_ptr* parts);
__attribute__((hot)) TrStr CGenerator__tuple_release_stmt(CGenerator* self, TrStr cv, AstType* ty);
__attribute__((hot)) bool CGenerator__tuple_ident_dup(CGenerator* self, List_ptr* items, long long i);
__attribute__((hot)) TrStr CGenerator_gen_tuple(CGenerator* self, List_ptr* items, bool is_return);
__attribute__((hot)) TrStr CGenerator_gen_tuple_to_str(CGenerator* self, TrStr s, AstType* ty);
__attribute__((hot)) void CGenerator_emit_async_wrapper_for_call(CGenerator* self, TrStr fn_name, List_ptr* args, TrStr ret_name);
__attribute__((hot)) TrStr CGenerator_gen_await_call(CGenerator* self, HirExpr* expr);
__attribute__((hot)) TrStr CGenerator_gen_await_timeout_call(CGenerator* self, HirExpr* expr, HirExpr* ms_expr);
__attribute__((hot)) void CGenerator_gen_multi_let(CGenerator* self, List_TrStr* names, bool is_mut, HirExpr* val, long long indent);
__attribute__((hot)) TrStr CGenerator_gen_list_literal(CGenerator* self, List_ptr* items, AstType* ty);
__attribute__((hot)) TrStr CGenerator_pod_list_ctype(CGenerator* self, TrStr lsfx);
__attribute__((hot)) TrStr CGenerator_gen_dict_literal(CGenerator* self, List_ptr* keys, List_ptr* vals, AstType* hint_ty);
__attribute__((hot)) TrStr CGenerator_gen_dict_entry(CGenerator* self, TrStr tmp, HirExpr* key, HirExpr* val, bool int_key);
__attribute__((hot)) bool CGenerator_collect_append_pieces(CGenerator* self, HirExpr* e, TrStr name, List_ptr* out);
__attribute__((hot)) TrStr CGenerator_gen_minmax_many(CGenerator* self, TrStr which, List_ptr* args);
__attribute__((hot)) TrStr CGenerator_gen_list_comp(CGenerator* self, HirExpr* element, List_ptr* generators);
__attribute__((hot)) TrStr CGenerator__comp_src_free_stmt(CGenerator* self, HirExpr* iter_e, long long idx);
__attribute__((hot)) TrStr CGenerator_cb_trampoline(CGenerator* self, AstType* sig);
__attribute__((hot)) TrStr CGenerator_gen_closure(CGenerator* self, List_ptr* params, AstType* ret_ty, HirBlock* body, List_ptr* captures_in);
__attribute__((hot)) TrStr CGenerator__sp_unbox(CGenerator* self, TrStr cty, TrStr src);
__attribute__((hot)) bool CGenerator__sp_fnval_target(CGenerator* self, HirExpr* f);
__attribute__((hot)) TrStr CGenerator__sp_fv_cty(CGenerator* self, HirExpr* a);
__attribute__((hot)) TrStr CGenerator__sp_fv_name(CGenerator* self, List_ptr* args, long long first);
__attribute__((hot)) void CGenerator__sp_fv_emit_wrapper(CGenerator* self, List_ptr* args, long long first);
__attribute__((hot)) TrStr CGenerator__sp_fnval_spawn(CGenerator* self, HirExpr* f, List_ptr* args, long long first, TrStr submit);
__attribute__((hot)) bool CGenerator__sp_is_fnval(CGenerator* self, HirExpr* a);
__attribute__((hot)) TrStr CGenerator__sp_pack_fnval(CGenerator* self, HirExpr* a, bool as_ll);
__attribute__((hot)) TrStr CGenerator__spawn_wrap_cast_ty(CGenerator* self, TrStr fn_name, HirExpr* arg_expr);
__attribute__((hot)) TrStr CGenerator__spawn_wrap_cast_ty_n(CGenerator* self, TrStr fn_name, long long pi, HirExpr* arg_expr);
__attribute__((hot)) void CGenerator_emit_spawn_wrapper_for_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_prescan_block_spawns(CGenerator* self, HirBlock* block);
__attribute__((hot)) void CGenerator_prescan_stmt_spawns(CGenerator* self, HirStmt* s);
__attribute__((hot)) TrStr CGenerator__pool_spawn_packed(CGenerator* self, TrStr submit, TrStr obj_s, List_ptr* args);
__attribute__((hot)) void CGenerator_prescan_await_all_in_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_prescan_spawns(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator_prescan_expr_awaits(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_prescan_block_awaits(CGenerator* self, HirBlock* block);
__attribute__((hot)) void CGenerator_prescan_stmt_awaits(CGenerator* self, HirStmt* s);
__attribute__((hot)) void CGenerator_prescan_awaits(CGenerator* self, HirProgram* prog);
__attribute__((hot)) bool CGenerator__gen_ret_is_coll(CGenerator* self, AstType* ty);
__attribute__((hot)) HirExpr* CGenerator__gen_ret_unwrap(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_gen_stmt(CGenerator* self, HirStmt* s_ptr, long long indent);
__attribute__((hot)) void CGenerator_gen_stmt_inner(CGenerator* self, HirStmt* s_ptr, long long indent);
__attribute__((hot)) void CGenerator_gen_for_loop(CGenerator* self, TrStr var, HirExpr* iter, HirBlock* body, long long indent);
__attribute__((hot)) void CGenerator_gen_for_loop_impl(CGenerator* self, TrStr var, HirExpr* iter, HirBlock* body, long long indent);
__attribute__((hot)) void CGenerator_gen_for_unpack(CGenerator* self, List_TrStr* vars, HirExpr* iter, HirBlock* body, long long indent);
__attribute__((hot)) void CGenerator_gen_try(CGenerator* self, HirBlock* try_body, List_ptr* catches, HirBlock* finally_b, long long indent);
__attribute__((hot)) void CGenerator_gen_chan_select(CGenerator* self, List_ptr* arms, long long indent);
__attribute__((hot)) void CGenerator__collect_drops_for_lets(CGenerator* self, HirBlock* b, TrMap* let_names, TrMap* drop_map);
__attribute__((hot)) void CGenerator_gen_block(CGenerator* self, HirBlock* b, long long indent);
__attribute__((hot)) void CGenerator_gen_match(CGenerator* self, HirExpr* expr, List_ptr* arms, long long indent);
__attribute__((hot)) bool CGenerator__cr_expr_direct(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__cr_blk_direct(CGenerator* self, HirBlock* b, bool in_throws);
__attribute__((hot)) bool CGenerator__cr_expr_calls(CGenerator* self, HirExpr* e);
__attribute__((hot)) bool CGenerator__cr_blk_calls(CGenerator* self, HirBlock* b);
__attribute__((hot)) void CGenerator_compute_can_raise(CGenerator* self, HirProgram* prog);
__attribute__((hot)) bool CGenerator_call_may_raise(CGenerator* self, HirExpr* callee);
__attribute__((hot)) bool CGenerator_method_may_raise(CGenerator* self, TrStr m);
__attribute__((hot)) TrStr CGenerator_wrap_exc_check(CGenerator* self, TrStr expr_c, AstType* ty);
__attribute__((hot)) void CGenerator_register_program(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator_scan_mono_ty(CGenerator* self, AstType* ty);
__attribute__((hot)) void CGenerator_scan_mono_block(CGenerator* self, HirBlock* block);
__attribute__((hot)) void CGenerator_scan_mono_expr(CGenerator* self, HirExpr* e);
__attribute__((hot)) void CGenerator_scan_mono_stmt(CGenerator* self, HirStmt* s_ptr);
__attribute__((hot)) void CGenerator_scan_mono_func(CGenerator* self, HirFunction* f);
__attribute__((hot)) void CGenerator_register_global_names(CGenerator* self, HirProgram* prog);
__attribute__((hot)) void CGenerator_scan_mono_prog(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_generate(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_generate_types_header(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_generate_module_compat(CGenerator* self, List_TrStr* all_decl_modules, List_ptr* all_decls);
__attribute__((hot)) TrStr CGenerator_generate_module_c(CGenerator* self, HirProgram* prog, TrMap* class_set, TrMap* fn_set, long long depth);
__attribute__((hot)) TrStr CGenerator_generate_export_header(CGenerator* self, HirProgram* prog);
__attribute__((hot)) TrStr CGenerator_generate_main_c(CGenerator* self, HirProgram* prog, TrMap* class_set, TrMap* fn_set);
__attribute__((malloc,returns_nonnull,hot)) CppExporter* CppExporter_init(CGenerator* gen);
__attribute__((hot)) TrStr CppExporter__cpp_ty_kind(CppExporter* self, AstType* ty);
__attribute__((hot)) bool CppExporter__cpp_list_ok(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_list_elem_kind(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_list_sfx(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_list_elem_c(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_list_elem_cpp(CppExporter* self, AstType* ty);
__attribute__((hot)) bool CppExporter__cpp_slot_ok(CppExporter* self, TrStr name);
__attribute__((hot)) TrStr CppExporter__cpp_slot_kind(CppExporter* self, TrStr name);
__attribute__((hot)) TrStr CppExporter__cpp_slot_c(CppExporter* self, TrStr kind);
__attribute__((hot)) TrStr CppExporter__cpp_slot_cpp(CppExporter* self, TrStr kind);
__attribute__((hot)) bool CppExporter__cpp_dict_ok(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_dict_kkind(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_dict_vkind(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_dict_variant(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_dict_key_cpp(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_dict_v_cpp(CppExporter* self, AstType* ty);
__attribute__((hot)) bool CppExporter__cpp_tuple_ok(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_tuple_elem_cpp(CppExporter* self, AstType* ty, long long i);
__attribute__((hot)) void CppExporter__note_export_ty(CppExporter* self, AstType* ty);
__attribute__((hot)) void CppExporter_collect_export_classes(CppExporter* self, HirProgram* prog);
__attribute__((hot)) bool CppExporter__cpp_export_ty_ok(CppExporter* self, AstType* ty);
__attribute__((hot)) bool CppExporter__cpp_is_class_list(CppExporter* self, AstType* ty);
__attribute__((hot)) bool CppExporter__cpp_export_fn_ok(CppExporter* self, HirFunction* f);
__attribute__((hot)) bool CppExporter__cpp_kind_bridged(CppExporter* self, TrStr k);
__attribute__((hot)) bool CppExporter__cpp_fn_needs_bridge(CppExporter* self, HirFunction* f);
__attribute__((hot)) bool CppExporter__cpp_method_ok(CppExporter* self, HirFunction* m);
__attribute__((hot)) TrStr CppExporter__cpp_tuple_type_cpp(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_c_ty(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_c_arg(CppExporter* self, AstType* ty, TrStr name);
__attribute__((hot)) TrStr CppExporter__cpp_param_decl(CppExporter* self, AstType* ty, TrStr name);
__attribute__((hot)) TrStr CppExporter__cpp_call_arg(CppExporter* self, AstType* ty, TrStr name);
__attribute__((hot)) TrStr CppExporter__cpp_ret_type(CppExporter* self, AstType* ty);
__attribute__((hot)) TrStr CppExporter__cpp_ret_stmt(CppExporter* self, AstType* ty, TrStr call);
__attribute__((hot)) bool CppExporter__cpp_kind_marshal(CppExporter* self, TrStr k);
__attribute__((hot)) bool CppExporter__cpp_fn_has_list(CppExporter* self, HirFunction* f);
__attribute__((hot)) TrStr CppExporter__cpp_wrap_fn(CppExporter* self, HirFunction* f);
__attribute__((hot)) bool CppExporter__cpp_init_ok(CppExporter* self, HirFunction* m);
__attribute__((hot)) long long CppExporter__cpp_init_idx(CppExporter* self, HirClass* c);
__attribute__((hot)) TrStr CppExporter__cpp_class_decl(CppExporter* self, HirClass* c);
__attribute__((hot)) TrStr CppExporter_generate_cpp_class_bridges(CppExporter* self, HirProgram* prog);
__attribute__((hot)) TrStr CppExporter__cpp_list_bridges(CppExporter* self);
__attribute__((hot)) TrStr CppExporter_generate_export_cpp_header(CppExporter* self, HirProgram* prog, TrStr ns);
__attribute__((hot)) TrStr CppExporter__cpp_class_bridge_protos(CppExporter* self, HirClass* c);
__attribute__((hot)) TrStr CppExporter__cpp_free_fn_bridge_proto(CppExporter* self, HirFunction* f);

extern long long LINT_ALLOW;
extern long long LINT_WARN;
extern long long LINT_DENY;
static void* _tr_spawn_wrap_pj_worker(void* _vp) { pj_worker((_TrSharedBox*)_vp); return NULL; }


/* === Module-prefixed typedef aliases (auto-generated) === */
/* Maps module-qualified C names to short-name types in tauraro_types.h */

#ifndef TAURARO_RT_NO_STRINGBUILDER
typedef struct core_string_StringObj core_string_StringObj;
typedef core_string_StringObj StringObj;
typedef struct core_string_StringBuilder core_string_StringBuilder;
typedef core_string_StringBuilder StringBuilder;
#endif

typedef StringObj core_string_StringObj;
struct core_vec_Vec_core_string_StringObj { core_string_StringObj** data; long long len; long long capacity; };
typedef struct core_vec_Vec_core_string_StringObj core_vec_Vec_core_string_StringObj;
struct core_vec_Vec_core_string_StringObj_ptr { core_string_StringObj*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_core_string_StringObj_ptr core_vec_Vec_core_string_StringObj_ptr;
struct core_map_MapNode_str_core_string_StringObj { char* key; core_string_StringObj* value; struct core_map_MapNode_str_core_string_StringObj* next; };
typedef struct core_map_MapNode_str_core_string_StringObj core_map_MapNode_str_core_string_StringObj;
struct core_map_Map_str_core_string_StringObj { core_map_MapNode_str_core_string_StringObj** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_core_string_StringObj core_map_Map_str_core_string_StringObj;
__attribute__((hot)) core_string_StringObj** core_alloc_alloc_core_string_StringObj(long long count);
__attribute__((hot)) core_string_StringObj** core_alloc_resize_core_string_StringObj(core_string_StringObj** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_core_string_StringObj(core_string_StringObj** ptr);
__attribute__((hot)) core_string_StringObj*** core_alloc_alloc_core_string_StringObj_ptr(long long count);
__attribute__((hot)) core_string_StringObj*** core_alloc_resize_core_string_StringObj_ptr(core_string_StringObj*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_core_string_StringObj_ptr(core_string_StringObj*** ptr);
__attribute__((hot)) core_map_MapNode_str_core_string_StringObj** core_alloc_alloc_core_map_MapNode_str_core_string_StringObj(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_core_string_StringObj(core_map_MapNode_str_core_string_StringObj** ptr);

typedef StringBuilder core_string_StringBuilder;
struct core_vec_Vec_core_string_StringBuilder { core_string_StringBuilder** data; long long len; long long capacity; };
typedef struct core_vec_Vec_core_string_StringBuilder core_vec_Vec_core_string_StringBuilder;
struct core_vec_Vec_core_string_StringBuilder_ptr { core_string_StringBuilder*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_core_string_StringBuilder_ptr core_vec_Vec_core_string_StringBuilder_ptr;
struct core_map_MapNode_str_core_string_StringBuilder { char* key; core_string_StringBuilder* value; struct core_map_MapNode_str_core_string_StringBuilder* next; };
typedef struct core_map_MapNode_str_core_string_StringBuilder core_map_MapNode_str_core_string_StringBuilder;
struct core_map_Map_str_core_string_StringBuilder { core_map_MapNode_str_core_string_StringBuilder** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_core_string_StringBuilder core_map_Map_str_core_string_StringBuilder;
__attribute__((hot)) core_string_StringBuilder** core_alloc_alloc_core_string_StringBuilder(long long count);
__attribute__((hot)) core_string_StringBuilder** core_alloc_resize_core_string_StringBuilder(core_string_StringBuilder** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_core_string_StringBuilder(core_string_StringBuilder** ptr);
__attribute__((hot)) core_string_StringBuilder*** core_alloc_alloc_core_string_StringBuilder_ptr(long long count);
__attribute__((hot)) core_string_StringBuilder*** core_alloc_resize_core_string_StringBuilder_ptr(core_string_StringBuilder*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_core_string_StringBuilder_ptr(core_string_StringBuilder*** ptr);
__attribute__((hot)) core_map_MapNode_str_core_string_StringBuilder** core_alloc_alloc_core_map_MapNode_str_core_string_StringBuilder(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_core_string_StringBuilder(core_map_MapNode_str_core_string_StringBuilder** ptr);

typedef Token token_Token;
struct core_vec_Vec_token_Token { token_Token* data; long long len; long long capacity; };
typedef struct core_vec_Vec_token_Token core_vec_Vec_token_Token;
struct core_vec_Vec_token_Token_ptr { token_Token** data; long long len; long long capacity; };
typedef struct core_vec_Vec_token_Token_ptr core_vec_Vec_token_Token_ptr;
__attribute__((hot)) token_Token* core_alloc_alloc_token_Token(long long count);
__attribute__((hot)) token_Token* core_alloc_resize_token_Token(token_Token* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_token_Token(token_Token* ptr);
__attribute__((hot)) token_Token** core_alloc_alloc_token_Token_ptr(long long count);
__attribute__((hot)) token_Token** core_alloc_resize_token_Token_ptr(token_Token** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_token_Token_ptr(token_Token** ptr);

typedef Lexer lexer_Lexer;
struct core_vec_Vec_lexer_Lexer { lexer_Lexer** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lexer_Lexer core_vec_Vec_lexer_Lexer;
struct core_vec_Vec_lexer_Lexer_ptr { lexer_Lexer*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lexer_Lexer_ptr core_vec_Vec_lexer_Lexer_ptr;
struct core_map_MapNode_str_lexer_Lexer { char* key; lexer_Lexer* value; struct core_map_MapNode_str_lexer_Lexer* next; };
typedef struct core_map_MapNode_str_lexer_Lexer core_map_MapNode_str_lexer_Lexer;
struct core_map_Map_str_lexer_Lexer { core_map_MapNode_str_lexer_Lexer** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_lexer_Lexer core_map_Map_str_lexer_Lexer;
__attribute__((hot)) lexer_Lexer** core_alloc_alloc_lexer_Lexer(long long count);
__attribute__((hot)) lexer_Lexer** core_alloc_resize_lexer_Lexer(lexer_Lexer** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lexer_Lexer(lexer_Lexer** ptr);
__attribute__((hot)) lexer_Lexer*** core_alloc_alloc_lexer_Lexer_ptr(long long count);
__attribute__((hot)) lexer_Lexer*** core_alloc_resize_lexer_Lexer_ptr(lexer_Lexer*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lexer_Lexer_ptr(lexer_Lexer*** ptr);
__attribute__((hot)) core_map_MapNode_str_lexer_Lexer** core_alloc_alloc_core_map_MapNode_str_lexer_Lexer(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_lexer_Lexer(core_map_MapNode_str_lexer_Lexer** ptr);

typedef AstType ast_AstType;
struct core_vec_Vec_ast_AstType { ast_AstType** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_AstType core_vec_Vec_ast_AstType;
struct core_vec_Vec_ast_AstType_ptr { ast_AstType*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_AstType_ptr core_vec_Vec_ast_AstType_ptr;
struct core_map_MapNode_str_ast_AstType { char* key; ast_AstType* value; struct core_map_MapNode_str_ast_AstType* next; };
typedef struct core_map_MapNode_str_ast_AstType core_map_MapNode_str_ast_AstType;
struct core_map_Map_str_ast_AstType { core_map_MapNode_str_ast_AstType** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_AstType core_map_Map_str_ast_AstType;
__attribute__((hot)) ast_AstType** core_alloc_alloc_ast_AstType(long long count);
__attribute__((hot)) ast_AstType** core_alloc_resize_ast_AstType(ast_AstType** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_AstType(ast_AstType** ptr);
__attribute__((hot)) ast_AstType*** core_alloc_alloc_ast_AstType_ptr(long long count);
__attribute__((hot)) ast_AstType*** core_alloc_resize_ast_AstType_ptr(ast_AstType*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_AstType_ptr(ast_AstType*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_AstType** core_alloc_alloc_core_map_MapNode_str_ast_AstType(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_AstType(core_map_MapNode_str_ast_AstType** ptr);

typedef GenericConstraint ast_GenericConstraint;
struct core_vec_Vec_ast_GenericConstraint { ast_GenericConstraint** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_GenericConstraint core_vec_Vec_ast_GenericConstraint;
struct core_vec_Vec_ast_GenericConstraint_ptr { ast_GenericConstraint*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_GenericConstraint_ptr core_vec_Vec_ast_GenericConstraint_ptr;
struct core_map_MapNode_str_ast_GenericConstraint { char* key; ast_GenericConstraint* value; struct core_map_MapNode_str_ast_GenericConstraint* next; };
typedef struct core_map_MapNode_str_ast_GenericConstraint core_map_MapNode_str_ast_GenericConstraint;
struct core_map_Map_str_ast_GenericConstraint { core_map_MapNode_str_ast_GenericConstraint** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_GenericConstraint core_map_Map_str_ast_GenericConstraint;
__attribute__((hot)) ast_GenericConstraint** core_alloc_alloc_ast_GenericConstraint(long long count);
__attribute__((hot)) ast_GenericConstraint** core_alloc_resize_ast_GenericConstraint(ast_GenericConstraint** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_GenericConstraint(ast_GenericConstraint** ptr);
__attribute__((hot)) ast_GenericConstraint*** core_alloc_alloc_ast_GenericConstraint_ptr(long long count);
__attribute__((hot)) ast_GenericConstraint*** core_alloc_resize_ast_GenericConstraint_ptr(ast_GenericConstraint*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_GenericConstraint_ptr(ast_GenericConstraint*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_GenericConstraint** core_alloc_alloc_core_map_MapNode_str_ast_GenericConstraint(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_GenericConstraint(core_map_MapNode_str_ast_GenericConstraint** ptr);

typedef Decorator ast_Decorator;
struct core_vec_Vec_ast_Decorator { ast_Decorator** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Decorator core_vec_Vec_ast_Decorator;
struct core_vec_Vec_ast_Decorator_ptr { ast_Decorator*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Decorator_ptr core_vec_Vec_ast_Decorator_ptr;
struct core_map_MapNode_str_ast_Decorator { char* key; ast_Decorator* value; struct core_map_MapNode_str_ast_Decorator* next; };
typedef struct core_map_MapNode_str_ast_Decorator core_map_MapNode_str_ast_Decorator;
struct core_map_Map_str_ast_Decorator { core_map_MapNode_str_ast_Decorator** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_Decorator core_map_Map_str_ast_Decorator;
__attribute__((hot)) ast_Decorator** core_alloc_alloc_ast_Decorator(long long count);
__attribute__((hot)) ast_Decorator** core_alloc_resize_ast_Decorator(ast_Decorator** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Decorator(ast_Decorator** ptr);
__attribute__((hot)) ast_Decorator*** core_alloc_alloc_ast_Decorator_ptr(long long count);
__attribute__((hot)) ast_Decorator*** core_alloc_resize_ast_Decorator_ptr(ast_Decorator*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Decorator_ptr(ast_Decorator*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_Decorator** core_alloc_alloc_core_map_MapNode_str_ast_Decorator(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_Decorator(core_map_MapNode_str_ast_Decorator** ptr);

typedef Pattern ast_Pattern;
struct core_vec_Vec_ast_Pattern { ast_Pattern* data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Pattern core_vec_Vec_ast_Pattern;
struct core_vec_Vec_ast_Pattern_ptr { ast_Pattern** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Pattern_ptr core_vec_Vec_ast_Pattern_ptr;
__attribute__((hot)) ast_Pattern* core_alloc_alloc_ast_Pattern(long long count);
__attribute__((hot)) ast_Pattern* core_alloc_resize_ast_Pattern(ast_Pattern* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Pattern(ast_Pattern* ptr);
__attribute__((hot)) ast_Pattern** core_alloc_alloc_ast_Pattern_ptr(long long count);
__attribute__((hot)) ast_Pattern** core_alloc_resize_ast_Pattern_ptr(ast_Pattern** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Pattern_ptr(ast_Pattern** ptr);

typedef Ownership ast_Ownership;
struct core_vec_Vec_ast_Ownership { ast_Ownership* data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Ownership core_vec_Vec_ast_Ownership;
struct core_vec_Vec_ast_Ownership_ptr { ast_Ownership** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Ownership_ptr core_vec_Vec_ast_Ownership_ptr;
__attribute__((hot)) ast_Ownership* core_alloc_alloc_ast_Ownership(long long count);
__attribute__((hot)) ast_Ownership* core_alloc_resize_ast_Ownership(ast_Ownership* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Ownership(ast_Ownership* ptr);
__attribute__((hot)) ast_Ownership** core_alloc_alloc_ast_Ownership_ptr(long long count);
__attribute__((hot)) ast_Ownership** core_alloc_resize_ast_Ownership_ptr(ast_Ownership** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Ownership_ptr(ast_Ownership** ptr);

typedef Comprehension ast_Comprehension;
struct core_vec_Vec_ast_Comprehension { ast_Comprehension** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Comprehension core_vec_Vec_ast_Comprehension;
struct core_vec_Vec_ast_Comprehension_ptr { ast_Comprehension*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Comprehension_ptr core_vec_Vec_ast_Comprehension_ptr;
struct core_map_MapNode_str_ast_Comprehension { char* key; ast_Comprehension* value; struct core_map_MapNode_str_ast_Comprehension* next; };
typedef struct core_map_MapNode_str_ast_Comprehension core_map_MapNode_str_ast_Comprehension;
struct core_map_Map_str_ast_Comprehension { core_map_MapNode_str_ast_Comprehension** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_Comprehension core_map_Map_str_ast_Comprehension;
__attribute__((hot)) ast_Comprehension** core_alloc_alloc_ast_Comprehension(long long count);
__attribute__((hot)) ast_Comprehension** core_alloc_resize_ast_Comprehension(ast_Comprehension** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Comprehension(ast_Comprehension** ptr);
__attribute__((hot)) ast_Comprehension*** core_alloc_alloc_ast_Comprehension_ptr(long long count);
__attribute__((hot)) ast_Comprehension*** core_alloc_resize_ast_Comprehension_ptr(ast_Comprehension*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Comprehension_ptr(ast_Comprehension*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_Comprehension** core_alloc_alloc_core_map_MapNode_str_ast_Comprehension(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_Comprehension(core_map_MapNode_str_ast_Comprehension** ptr);

typedef CatchClause ast_CatchClause;
struct core_vec_Vec_ast_CatchClause { ast_CatchClause** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_CatchClause core_vec_Vec_ast_CatchClause;
struct core_vec_Vec_ast_CatchClause_ptr { ast_CatchClause*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_CatchClause_ptr core_vec_Vec_ast_CatchClause_ptr;
struct core_map_MapNode_str_ast_CatchClause { char* key; ast_CatchClause* value; struct core_map_MapNode_str_ast_CatchClause* next; };
typedef struct core_map_MapNode_str_ast_CatchClause core_map_MapNode_str_ast_CatchClause;
struct core_map_Map_str_ast_CatchClause { core_map_MapNode_str_ast_CatchClause** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_CatchClause core_map_Map_str_ast_CatchClause;
__attribute__((hot)) ast_CatchClause** core_alloc_alloc_ast_CatchClause(long long count);
__attribute__((hot)) ast_CatchClause** core_alloc_resize_ast_CatchClause(ast_CatchClause** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_CatchClause(ast_CatchClause** ptr);
__attribute__((hot)) ast_CatchClause*** core_alloc_alloc_ast_CatchClause_ptr(long long count);
__attribute__((hot)) ast_CatchClause*** core_alloc_resize_ast_CatchClause_ptr(ast_CatchClause*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_CatchClause_ptr(ast_CatchClause*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_CatchClause** core_alloc_alloc_core_map_MapNode_str_ast_CatchClause(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_CatchClause(core_map_MapNode_str_ast_CatchClause** ptr);

typedef MatchArm ast_MatchArm;
struct core_vec_Vec_ast_MatchArm { ast_MatchArm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_MatchArm core_vec_Vec_ast_MatchArm;
struct core_vec_Vec_ast_MatchArm_ptr { ast_MatchArm*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_MatchArm_ptr core_vec_Vec_ast_MatchArm_ptr;
struct core_map_MapNode_str_ast_MatchArm { char* key; ast_MatchArm* value; struct core_map_MapNode_str_ast_MatchArm* next; };
typedef struct core_map_MapNode_str_ast_MatchArm core_map_MapNode_str_ast_MatchArm;
struct core_map_Map_str_ast_MatchArm { core_map_MapNode_str_ast_MatchArm** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_MatchArm core_map_Map_str_ast_MatchArm;
__attribute__((hot)) ast_MatchArm** core_alloc_alloc_ast_MatchArm(long long count);
__attribute__((hot)) ast_MatchArm** core_alloc_resize_ast_MatchArm(ast_MatchArm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_MatchArm(ast_MatchArm** ptr);
__attribute__((hot)) ast_MatchArm*** core_alloc_alloc_ast_MatchArm_ptr(long long count);
__attribute__((hot)) ast_MatchArm*** core_alloc_resize_ast_MatchArm_ptr(ast_MatchArm*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_MatchArm_ptr(ast_MatchArm*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_MatchArm** core_alloc_alloc_core_map_MapNode_str_ast_MatchArm(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_MatchArm(core_map_MapNode_str_ast_MatchArm** ptr);

typedef FStringPart ast_FStringPart;
struct core_vec_Vec_ast_FStringPart { ast_FStringPart** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FStringPart core_vec_Vec_ast_FStringPart;
struct core_vec_Vec_ast_FStringPart_ptr { ast_FStringPart*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FStringPart_ptr core_vec_Vec_ast_FStringPart_ptr;
struct core_map_MapNode_str_ast_FStringPart { char* key; ast_FStringPart* value; struct core_map_MapNode_str_ast_FStringPart* next; };
typedef struct core_map_MapNode_str_ast_FStringPart core_map_MapNode_str_ast_FStringPart;
struct core_map_Map_str_ast_FStringPart { core_map_MapNode_str_ast_FStringPart** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_FStringPart core_map_Map_str_ast_FStringPart;
__attribute__((hot)) ast_FStringPart** core_alloc_alloc_ast_FStringPart(long long count);
__attribute__((hot)) ast_FStringPart** core_alloc_resize_ast_FStringPart(ast_FStringPart** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FStringPart(ast_FStringPart** ptr);
__attribute__((hot)) ast_FStringPart*** core_alloc_alloc_ast_FStringPart_ptr(long long count);
__attribute__((hot)) ast_FStringPart*** core_alloc_resize_ast_FStringPart_ptr(ast_FStringPart*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FStringPart_ptr(ast_FStringPart*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_FStringPart** core_alloc_alloc_core_map_MapNode_str_ast_FStringPart(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_FStringPart(core_map_MapNode_str_ast_FStringPart** ptr);

typedef Expr ast_Expr;
struct core_vec_Vec_ast_Expr { ast_Expr* data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Expr core_vec_Vec_ast_Expr;
struct core_vec_Vec_ast_Expr_ptr { ast_Expr** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Expr_ptr core_vec_Vec_ast_Expr_ptr;
__attribute__((hot)) ast_Expr* core_alloc_alloc_ast_Expr(long long count);
__attribute__((hot)) ast_Expr* core_alloc_resize_ast_Expr(ast_Expr* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Expr(ast_Expr* ptr);
__attribute__((hot)) ast_Expr** core_alloc_alloc_ast_Expr_ptr(long long count);
__attribute__((hot)) ast_Expr** core_alloc_resize_ast_Expr_ptr(ast_Expr** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Expr_ptr(ast_Expr** ptr);

typedef ChanSelectArm ast_ChanSelectArm;
struct core_vec_Vec_ast_ChanSelectArm { ast_ChanSelectArm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ChanSelectArm core_vec_Vec_ast_ChanSelectArm;
struct core_vec_Vec_ast_ChanSelectArm_ptr { ast_ChanSelectArm*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ChanSelectArm_ptr core_vec_Vec_ast_ChanSelectArm_ptr;
struct core_map_MapNode_str_ast_ChanSelectArm { char* key; ast_ChanSelectArm* value; struct core_map_MapNode_str_ast_ChanSelectArm* next; };
typedef struct core_map_MapNode_str_ast_ChanSelectArm core_map_MapNode_str_ast_ChanSelectArm;
struct core_map_Map_str_ast_ChanSelectArm { core_map_MapNode_str_ast_ChanSelectArm** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_ChanSelectArm core_map_Map_str_ast_ChanSelectArm;
__attribute__((hot)) ast_ChanSelectArm** core_alloc_alloc_ast_ChanSelectArm(long long count);
__attribute__((hot)) ast_ChanSelectArm** core_alloc_resize_ast_ChanSelectArm(ast_ChanSelectArm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ChanSelectArm(ast_ChanSelectArm** ptr);
__attribute__((hot)) ast_ChanSelectArm*** core_alloc_alloc_ast_ChanSelectArm_ptr(long long count);
__attribute__((hot)) ast_ChanSelectArm*** core_alloc_resize_ast_ChanSelectArm_ptr(ast_ChanSelectArm*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ChanSelectArm_ptr(ast_ChanSelectArm*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_ChanSelectArm** core_alloc_alloc_core_map_MapNode_str_ast_ChanSelectArm(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_ChanSelectArm(core_map_MapNode_str_ast_ChanSelectArm** ptr);

typedef Stmt ast_Stmt;
struct core_vec_Vec_ast_Stmt { ast_Stmt* data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Stmt core_vec_Vec_ast_Stmt;
struct core_vec_Vec_ast_Stmt_ptr { ast_Stmt** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Stmt_ptr core_vec_Vec_ast_Stmt_ptr;
__attribute__((hot)) ast_Stmt* core_alloc_alloc_ast_Stmt(long long count);
__attribute__((hot)) ast_Stmt* core_alloc_resize_ast_Stmt(ast_Stmt* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Stmt(ast_Stmt* ptr);
__attribute__((hot)) ast_Stmt** core_alloc_alloc_ast_Stmt_ptr(long long count);
__attribute__((hot)) ast_Stmt** core_alloc_resize_ast_Stmt_ptr(ast_Stmt** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Stmt_ptr(ast_Stmt** ptr);

typedef Block ast_Block;
struct core_vec_Vec_ast_Block { ast_Block** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Block core_vec_Vec_ast_Block;
struct core_vec_Vec_ast_Block_ptr { ast_Block*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Block_ptr core_vec_Vec_ast_Block_ptr;
struct core_map_MapNode_str_ast_Block { char* key; ast_Block* value; struct core_map_MapNode_str_ast_Block* next; };
typedef struct core_map_MapNode_str_ast_Block core_map_MapNode_str_ast_Block;
struct core_map_Map_str_ast_Block { core_map_MapNode_str_ast_Block** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_Block core_map_Map_str_ast_Block;
__attribute__((hot)) ast_Block** core_alloc_alloc_ast_Block(long long count);
__attribute__((hot)) ast_Block** core_alloc_resize_ast_Block(ast_Block** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Block(ast_Block** ptr);
__attribute__((hot)) ast_Block*** core_alloc_alloc_ast_Block_ptr(long long count);
__attribute__((hot)) ast_Block*** core_alloc_resize_ast_Block_ptr(ast_Block*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Block_ptr(ast_Block*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_Block** core_alloc_alloc_core_map_MapNode_str_ast_Block(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_Block(core_map_MapNode_str_ast_Block** ptr);

typedef ElifClause ast_ElifClause;
struct core_vec_Vec_ast_ElifClause { ast_ElifClause** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ElifClause core_vec_Vec_ast_ElifClause;
struct core_vec_Vec_ast_ElifClause_ptr { ast_ElifClause*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ElifClause_ptr core_vec_Vec_ast_ElifClause_ptr;
struct core_map_MapNode_str_ast_ElifClause { char* key; ast_ElifClause* value; struct core_map_MapNode_str_ast_ElifClause* next; };
typedef struct core_map_MapNode_str_ast_ElifClause core_map_MapNode_str_ast_ElifClause;
struct core_map_Map_str_ast_ElifClause { core_map_MapNode_str_ast_ElifClause** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_ElifClause core_map_Map_str_ast_ElifClause;
__attribute__((hot)) ast_ElifClause** core_alloc_alloc_ast_ElifClause(long long count);
__attribute__((hot)) ast_ElifClause** core_alloc_resize_ast_ElifClause(ast_ElifClause** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ElifClause(ast_ElifClause** ptr);
__attribute__((hot)) ast_ElifClause*** core_alloc_alloc_ast_ElifClause_ptr(long long count);
__attribute__((hot)) ast_ElifClause*** core_alloc_resize_ast_ElifClause_ptr(ast_ElifClause*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ElifClause_ptr(ast_ElifClause*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_ElifClause** core_alloc_alloc_core_map_MapNode_str_ast_ElifClause(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_ElifClause(core_map_MapNode_str_ast_ElifClause** ptr);

typedef Param ast_Param;
struct core_vec_Vec_ast_Param { ast_Param** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Param core_vec_Vec_ast_Param;
struct core_vec_Vec_ast_Param_ptr { ast_Param*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Param_ptr core_vec_Vec_ast_Param_ptr;
struct core_map_MapNode_str_ast_Param { char* key; ast_Param* value; struct core_map_MapNode_str_ast_Param* next; };
typedef struct core_map_MapNode_str_ast_Param core_map_MapNode_str_ast_Param;
struct core_map_Map_str_ast_Param { core_map_MapNode_str_ast_Param** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_Param core_map_Map_str_ast_Param;
__attribute__((hot)) ast_Param** core_alloc_alloc_ast_Param(long long count);
__attribute__((hot)) ast_Param** core_alloc_resize_ast_Param(ast_Param** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Param(ast_Param** ptr);
__attribute__((hot)) ast_Param*** core_alloc_alloc_ast_Param_ptr(long long count);
__attribute__((hot)) ast_Param*** core_alloc_resize_ast_Param_ptr(ast_Param*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Param_ptr(ast_Param*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_Param** core_alloc_alloc_core_map_MapNode_str_ast_Param(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_Param(core_map_MapNode_str_ast_Param** ptr);

typedef FunctionDef ast_FunctionDef;
struct core_vec_Vec_ast_FunctionDef { ast_FunctionDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FunctionDef core_vec_Vec_ast_FunctionDef;
struct core_vec_Vec_ast_FunctionDef_ptr { ast_FunctionDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FunctionDef_ptr core_vec_Vec_ast_FunctionDef_ptr;
struct core_map_MapNode_str_ast_FunctionDef { char* key; ast_FunctionDef* value; struct core_map_MapNode_str_ast_FunctionDef* next; };
typedef struct core_map_MapNode_str_ast_FunctionDef core_map_MapNode_str_ast_FunctionDef;
struct core_map_Map_str_ast_FunctionDef { core_map_MapNode_str_ast_FunctionDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_FunctionDef core_map_Map_str_ast_FunctionDef;
__attribute__((hot)) ast_FunctionDef** core_alloc_alloc_ast_FunctionDef(long long count);
__attribute__((hot)) ast_FunctionDef** core_alloc_resize_ast_FunctionDef(ast_FunctionDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FunctionDef(ast_FunctionDef** ptr);
__attribute__((hot)) ast_FunctionDef*** core_alloc_alloc_ast_FunctionDef_ptr(long long count);
__attribute__((hot)) ast_FunctionDef*** core_alloc_resize_ast_FunctionDef_ptr(ast_FunctionDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FunctionDef_ptr(ast_FunctionDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_FunctionDef** core_alloc_alloc_core_map_MapNode_str_ast_FunctionDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_FunctionDef(core_map_MapNode_str_ast_FunctionDef** ptr);

typedef FieldDef ast_FieldDef;
struct core_vec_Vec_ast_FieldDef { ast_FieldDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FieldDef core_vec_Vec_ast_FieldDef;
struct core_vec_Vec_ast_FieldDef_ptr { ast_FieldDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_FieldDef_ptr core_vec_Vec_ast_FieldDef_ptr;
struct core_map_MapNode_str_ast_FieldDef { char* key; ast_FieldDef* value; struct core_map_MapNode_str_ast_FieldDef* next; };
typedef struct core_map_MapNode_str_ast_FieldDef core_map_MapNode_str_ast_FieldDef;
struct core_map_Map_str_ast_FieldDef { core_map_MapNode_str_ast_FieldDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_FieldDef core_map_Map_str_ast_FieldDef;
__attribute__((hot)) ast_FieldDef** core_alloc_alloc_ast_FieldDef(long long count);
__attribute__((hot)) ast_FieldDef** core_alloc_resize_ast_FieldDef(ast_FieldDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FieldDef(ast_FieldDef** ptr);
__attribute__((hot)) ast_FieldDef*** core_alloc_alloc_ast_FieldDef_ptr(long long count);
__attribute__((hot)) ast_FieldDef*** core_alloc_resize_ast_FieldDef_ptr(ast_FieldDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_FieldDef_ptr(ast_FieldDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_FieldDef** core_alloc_alloc_core_map_MapNode_str_ast_FieldDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_FieldDef(core_map_MapNode_str_ast_FieldDef** ptr);

typedef ClassDef ast_ClassDef;
struct core_vec_Vec_ast_ClassDef { ast_ClassDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ClassDef core_vec_Vec_ast_ClassDef;
struct core_vec_Vec_ast_ClassDef_ptr { ast_ClassDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ClassDef_ptr core_vec_Vec_ast_ClassDef_ptr;
struct core_map_MapNode_str_ast_ClassDef { char* key; ast_ClassDef* value; struct core_map_MapNode_str_ast_ClassDef* next; };
typedef struct core_map_MapNode_str_ast_ClassDef core_map_MapNode_str_ast_ClassDef;
struct core_map_Map_str_ast_ClassDef { core_map_MapNode_str_ast_ClassDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_ClassDef core_map_Map_str_ast_ClassDef;
__attribute__((hot)) ast_ClassDef** core_alloc_alloc_ast_ClassDef(long long count);
__attribute__((hot)) ast_ClassDef** core_alloc_resize_ast_ClassDef(ast_ClassDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ClassDef(ast_ClassDef** ptr);
__attribute__((hot)) ast_ClassDef*** core_alloc_alloc_ast_ClassDef_ptr(long long count);
__attribute__((hot)) ast_ClassDef*** core_alloc_resize_ast_ClassDef_ptr(ast_ClassDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ClassDef_ptr(ast_ClassDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_ClassDef** core_alloc_alloc_core_map_MapNode_str_ast_ClassDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_ClassDef(core_map_MapNode_str_ast_ClassDef** ptr);

typedef VariantDef ast_VariantDef;
struct core_vec_Vec_ast_VariantDef { ast_VariantDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_VariantDef core_vec_Vec_ast_VariantDef;
struct core_vec_Vec_ast_VariantDef_ptr { ast_VariantDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_VariantDef_ptr core_vec_Vec_ast_VariantDef_ptr;
struct core_map_MapNode_str_ast_VariantDef { char* key; ast_VariantDef* value; struct core_map_MapNode_str_ast_VariantDef* next; };
typedef struct core_map_MapNode_str_ast_VariantDef core_map_MapNode_str_ast_VariantDef;
struct core_map_Map_str_ast_VariantDef { core_map_MapNode_str_ast_VariantDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_VariantDef core_map_Map_str_ast_VariantDef;
__attribute__((hot)) ast_VariantDef** core_alloc_alloc_ast_VariantDef(long long count);
__attribute__((hot)) ast_VariantDef** core_alloc_resize_ast_VariantDef(ast_VariantDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_VariantDef(ast_VariantDef** ptr);
__attribute__((hot)) ast_VariantDef*** core_alloc_alloc_ast_VariantDef_ptr(long long count);
__attribute__((hot)) ast_VariantDef*** core_alloc_resize_ast_VariantDef_ptr(ast_VariantDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_VariantDef_ptr(ast_VariantDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_VariantDef** core_alloc_alloc_core_map_MapNode_str_ast_VariantDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_VariantDef(core_map_MapNode_str_ast_VariantDef** ptr);

typedef EnumDef ast_EnumDef;
struct core_vec_Vec_ast_EnumDef { ast_EnumDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_EnumDef core_vec_Vec_ast_EnumDef;
struct core_vec_Vec_ast_EnumDef_ptr { ast_EnumDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_EnumDef_ptr core_vec_Vec_ast_EnumDef_ptr;
struct core_map_MapNode_str_ast_EnumDef { char* key; ast_EnumDef* value; struct core_map_MapNode_str_ast_EnumDef* next; };
typedef struct core_map_MapNode_str_ast_EnumDef core_map_MapNode_str_ast_EnumDef;
struct core_map_Map_str_ast_EnumDef { core_map_MapNode_str_ast_EnumDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_EnumDef core_map_Map_str_ast_EnumDef;
__attribute__((hot)) ast_EnumDef** core_alloc_alloc_ast_EnumDef(long long count);
__attribute__((hot)) ast_EnumDef** core_alloc_resize_ast_EnumDef(ast_EnumDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_EnumDef(ast_EnumDef** ptr);
__attribute__((hot)) ast_EnumDef*** core_alloc_alloc_ast_EnumDef_ptr(long long count);
__attribute__((hot)) ast_EnumDef*** core_alloc_resize_ast_EnumDef_ptr(ast_EnumDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_EnumDef_ptr(ast_EnumDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_EnumDef** core_alloc_alloc_core_map_MapNode_str_ast_EnumDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_EnumDef(core_map_MapNode_str_ast_EnumDef** ptr);

typedef InterfaceDef ast_InterfaceDef;
struct core_vec_Vec_ast_InterfaceDef { ast_InterfaceDef** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_InterfaceDef core_vec_Vec_ast_InterfaceDef;
struct core_vec_Vec_ast_InterfaceDef_ptr { ast_InterfaceDef*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_InterfaceDef_ptr core_vec_Vec_ast_InterfaceDef_ptr;
struct core_map_MapNode_str_ast_InterfaceDef { char* key; ast_InterfaceDef* value; struct core_map_MapNode_str_ast_InterfaceDef* next; };
typedef struct core_map_MapNode_str_ast_InterfaceDef core_map_MapNode_str_ast_InterfaceDef;
struct core_map_Map_str_ast_InterfaceDef { core_map_MapNode_str_ast_InterfaceDef** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_InterfaceDef core_map_Map_str_ast_InterfaceDef;
__attribute__((hot)) ast_InterfaceDef** core_alloc_alloc_ast_InterfaceDef(long long count);
__attribute__((hot)) ast_InterfaceDef** core_alloc_resize_ast_InterfaceDef(ast_InterfaceDef** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_InterfaceDef(ast_InterfaceDef** ptr);
__attribute__((hot)) ast_InterfaceDef*** core_alloc_alloc_ast_InterfaceDef_ptr(long long count);
__attribute__((hot)) ast_InterfaceDef*** core_alloc_resize_ast_InterfaceDef_ptr(ast_InterfaceDef*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_InterfaceDef_ptr(ast_InterfaceDef*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_InterfaceDef** core_alloc_alloc_core_map_MapNode_str_ast_InterfaceDef(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_InterfaceDef(core_map_MapNode_str_ast_InterfaceDef** ptr);

typedef ImportItem ast_ImportItem;
struct core_vec_Vec_ast_ImportItem { ast_ImportItem** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ImportItem core_vec_Vec_ast_ImportItem;
struct core_vec_Vec_ast_ImportItem_ptr { ast_ImportItem*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_ImportItem_ptr core_vec_Vec_ast_ImportItem_ptr;
struct core_map_MapNode_str_ast_ImportItem { char* key; ast_ImportItem* value; struct core_map_MapNode_str_ast_ImportItem* next; };
typedef struct core_map_MapNode_str_ast_ImportItem core_map_MapNode_str_ast_ImportItem;
struct core_map_Map_str_ast_ImportItem { core_map_MapNode_str_ast_ImportItem** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_ImportItem core_map_Map_str_ast_ImportItem;
__attribute__((hot)) ast_ImportItem** core_alloc_alloc_ast_ImportItem(long long count);
__attribute__((hot)) ast_ImportItem** core_alloc_resize_ast_ImportItem(ast_ImportItem** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ImportItem(ast_ImportItem** ptr);
__attribute__((hot)) ast_ImportItem*** core_alloc_alloc_ast_ImportItem_ptr(long long count);
__attribute__((hot)) ast_ImportItem*** core_alloc_resize_ast_ImportItem_ptr(ast_ImportItem*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_ImportItem_ptr(ast_ImportItem*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_ImportItem** core_alloc_alloc_core_map_MapNode_str_ast_ImportItem(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_ImportItem(core_map_MapNode_str_ast_ImportItem** ptr);

typedef Decl ast_Decl;
struct core_vec_Vec_ast_Decl { ast_Decl* data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Decl core_vec_Vec_ast_Decl;
struct core_vec_Vec_ast_Decl_ptr { ast_Decl** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Decl_ptr core_vec_Vec_ast_Decl_ptr;
__attribute__((hot)) ast_Decl* core_alloc_alloc_ast_Decl(long long count);
__attribute__((hot)) ast_Decl* core_alloc_resize_ast_Decl(ast_Decl* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Decl(ast_Decl* ptr);
__attribute__((hot)) ast_Decl** core_alloc_alloc_ast_Decl_ptr(long long count);
__attribute__((hot)) ast_Decl** core_alloc_resize_ast_Decl_ptr(ast_Decl** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Decl_ptr(ast_Decl** ptr);

typedef Program ast_Program;
struct core_vec_Vec_ast_Program { ast_Program** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Program core_vec_Vec_ast_Program;
struct core_vec_Vec_ast_Program_ptr { ast_Program*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ast_Program_ptr core_vec_Vec_ast_Program_ptr;
struct core_map_MapNode_str_ast_Program { char* key; ast_Program* value; struct core_map_MapNode_str_ast_Program* next; };
typedef struct core_map_MapNode_str_ast_Program core_map_MapNode_str_ast_Program;
struct core_map_Map_str_ast_Program { core_map_MapNode_str_ast_Program** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ast_Program core_map_Map_str_ast_Program;
__attribute__((hot)) ast_Program** core_alloc_alloc_ast_Program(long long count);
__attribute__((hot)) ast_Program** core_alloc_resize_ast_Program(ast_Program** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Program(ast_Program** ptr);
__attribute__((hot)) ast_Program*** core_alloc_alloc_ast_Program_ptr(long long count);
__attribute__((hot)) ast_Program*** core_alloc_resize_ast_Program_ptr(ast_Program*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ast_Program_ptr(ast_Program*** ptr);
__attribute__((hot)) core_map_MapNode_str_ast_Program** core_alloc_alloc_core_map_MapNode_str_ast_Program(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ast_Program(core_map_MapNode_str_ast_Program** ptr);

typedef Parser parser_Parser;
struct core_vec_Vec_parser_Parser { parser_Parser** data; long long len; long long capacity; };
typedef struct core_vec_Vec_parser_Parser core_vec_Vec_parser_Parser;
struct core_vec_Vec_parser_Parser_ptr { parser_Parser*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_parser_Parser_ptr core_vec_Vec_parser_Parser_ptr;
struct core_map_MapNode_str_parser_Parser { char* key; parser_Parser* value; struct core_map_MapNode_str_parser_Parser* next; };
typedef struct core_map_MapNode_str_parser_Parser core_map_MapNode_str_parser_Parser;
struct core_map_Map_str_parser_Parser { core_map_MapNode_str_parser_Parser** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_parser_Parser core_map_Map_str_parser_Parser;
__attribute__((hot)) parser_Parser** core_alloc_alloc_parser_Parser(long long count);
__attribute__((hot)) parser_Parser** core_alloc_resize_parser_Parser(parser_Parser** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_parser_Parser(parser_Parser** ptr);
__attribute__((hot)) parser_Parser*** core_alloc_alloc_parser_Parser_ptr(long long count);
__attribute__((hot)) parser_Parser*** core_alloc_resize_parser_Parser_ptr(parser_Parser*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_parser_Parser_ptr(parser_Parser*** ptr);
__attribute__((hot)) core_map_MapNode_str_parser_Parser** core_alloc_alloc_core_map_MapNode_str_parser_Parser(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_parser_Parser(core_map_MapNode_str_parser_Parser** ptr);

typedef ModuleResolver resolver_ModuleResolver;
struct core_vec_Vec_resolver_ModuleResolver { resolver_ModuleResolver** data; long long len; long long capacity; };
typedef struct core_vec_Vec_resolver_ModuleResolver core_vec_Vec_resolver_ModuleResolver;
struct core_vec_Vec_resolver_ModuleResolver_ptr { resolver_ModuleResolver*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_resolver_ModuleResolver_ptr core_vec_Vec_resolver_ModuleResolver_ptr;
struct core_map_MapNode_str_resolver_ModuleResolver { char* key; resolver_ModuleResolver* value; struct core_map_MapNode_str_resolver_ModuleResolver* next; };
typedef struct core_map_MapNode_str_resolver_ModuleResolver core_map_MapNode_str_resolver_ModuleResolver;
struct core_map_Map_str_resolver_ModuleResolver { core_map_MapNode_str_resolver_ModuleResolver** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_resolver_ModuleResolver core_map_Map_str_resolver_ModuleResolver;
__attribute__((hot)) resolver_ModuleResolver** core_alloc_alloc_resolver_ModuleResolver(long long count);
__attribute__((hot)) resolver_ModuleResolver** core_alloc_resize_resolver_ModuleResolver(resolver_ModuleResolver** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_resolver_ModuleResolver(resolver_ModuleResolver** ptr);
__attribute__((hot)) resolver_ModuleResolver*** core_alloc_alloc_resolver_ModuleResolver_ptr(long long count);
__attribute__((hot)) resolver_ModuleResolver*** core_alloc_resize_resolver_ModuleResolver_ptr(resolver_ModuleResolver*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_resolver_ModuleResolver_ptr(resolver_ModuleResolver*** ptr);
__attribute__((hot)) core_map_MapNode_str_resolver_ModuleResolver** core_alloc_alloc_core_map_MapNode_str_resolver_ModuleResolver(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_resolver_ModuleResolver(core_map_MapNode_str_resolver_ModuleResolver** ptr);

typedef PJob pjobs_PJob;
struct core_vec_Vec_pjobs_PJob { pjobs_PJob** data; long long len; long long capacity; };
typedef struct core_vec_Vec_pjobs_PJob core_vec_Vec_pjobs_PJob;
struct core_vec_Vec_pjobs_PJob_ptr { pjobs_PJob*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_pjobs_PJob_ptr core_vec_Vec_pjobs_PJob_ptr;
struct core_map_MapNode_str_pjobs_PJob { char* key; pjobs_PJob* value; struct core_map_MapNode_str_pjobs_PJob* next; };
typedef struct core_map_MapNode_str_pjobs_PJob core_map_MapNode_str_pjobs_PJob;
struct core_map_Map_str_pjobs_PJob { core_map_MapNode_str_pjobs_PJob** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_pjobs_PJob core_map_Map_str_pjobs_PJob;
__attribute__((hot)) pjobs_PJob** core_alloc_alloc_pjobs_PJob(long long count);
__attribute__((hot)) pjobs_PJob** core_alloc_resize_pjobs_PJob(pjobs_PJob** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_pjobs_PJob(pjobs_PJob** ptr);
__attribute__((hot)) pjobs_PJob*** core_alloc_alloc_pjobs_PJob_ptr(long long count);
__attribute__((hot)) pjobs_PJob*** core_alloc_resize_pjobs_PJob_ptr(pjobs_PJob*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_pjobs_PJob_ptr(pjobs_PJob*** ptr);
__attribute__((hot)) core_map_MapNode_str_pjobs_PJob** core_alloc_alloc_core_map_MapNode_str_pjobs_PJob(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_pjobs_PJob(core_map_MapNode_str_pjobs_PJob** ptr);

typedef PendingShims pjobs_PendingShims;
struct core_vec_Vec_pjobs_PendingShims { pjobs_PendingShims** data; long long len; long long capacity; };
typedef struct core_vec_Vec_pjobs_PendingShims core_vec_Vec_pjobs_PendingShims;
struct core_vec_Vec_pjobs_PendingShims_ptr { pjobs_PendingShims*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_pjobs_PendingShims_ptr core_vec_Vec_pjobs_PendingShims_ptr;
struct core_map_MapNode_str_pjobs_PendingShims { char* key; pjobs_PendingShims* value; struct core_map_MapNode_str_pjobs_PendingShims* next; };
typedef struct core_map_MapNode_str_pjobs_PendingShims core_map_MapNode_str_pjobs_PendingShims;
struct core_map_Map_str_pjobs_PendingShims { core_map_MapNode_str_pjobs_PendingShims** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_pjobs_PendingShims core_map_Map_str_pjobs_PendingShims;
__attribute__((hot)) pjobs_PendingShims** core_alloc_alloc_pjobs_PendingShims(long long count);
__attribute__((hot)) pjobs_PendingShims** core_alloc_resize_pjobs_PendingShims(pjobs_PendingShims** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_pjobs_PendingShims(pjobs_PendingShims** ptr);
__attribute__((hot)) pjobs_PendingShims*** core_alloc_alloc_pjobs_PendingShims_ptr(long long count);
__attribute__((hot)) pjobs_PendingShims*** core_alloc_resize_pjobs_PendingShims_ptr(pjobs_PendingShims*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_pjobs_PendingShims_ptr(pjobs_PendingShims*** ptr);
__attribute__((hot)) core_map_MapNode_str_pjobs_PendingShims** core_alloc_alloc_core_map_MapNode_str_pjobs_PendingShims(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_pjobs_PendingShims(core_map_MapNode_str_pjobs_PendingShims** ptr);

typedef LintConfig lint_LintConfig;
struct core_vec_Vec_lint_LintConfig { lint_LintConfig** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lint_LintConfig core_vec_Vec_lint_LintConfig;
struct core_vec_Vec_lint_LintConfig_ptr { lint_LintConfig*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lint_LintConfig_ptr core_vec_Vec_lint_LintConfig_ptr;
struct core_map_MapNode_str_lint_LintConfig { char* key; lint_LintConfig* value; struct core_map_MapNode_str_lint_LintConfig* next; };
typedef struct core_map_MapNode_str_lint_LintConfig core_map_MapNode_str_lint_LintConfig;
struct core_map_Map_str_lint_LintConfig { core_map_MapNode_str_lint_LintConfig** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_lint_LintConfig core_map_Map_str_lint_LintConfig;
__attribute__((hot)) lint_LintConfig** core_alloc_alloc_lint_LintConfig(long long count);
__attribute__((hot)) lint_LintConfig** core_alloc_resize_lint_LintConfig(lint_LintConfig** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lint_LintConfig(lint_LintConfig** ptr);
__attribute__((hot)) lint_LintConfig*** core_alloc_alloc_lint_LintConfig_ptr(long long count);
__attribute__((hot)) lint_LintConfig*** core_alloc_resize_lint_LintConfig_ptr(lint_LintConfig*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lint_LintConfig_ptr(lint_LintConfig*** ptr);
__attribute__((hot)) core_map_MapNode_str_lint_LintConfig** core_alloc_alloc_core_map_MapNode_str_lint_LintConfig(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_lint_LintConfig(core_map_MapNode_str_lint_LintConfig** ptr);

typedef Linter lint_Linter;
struct core_vec_Vec_lint_Linter { lint_Linter** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lint_Linter core_vec_Vec_lint_Linter;
struct core_vec_Vec_lint_Linter_ptr { lint_Linter*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_lint_Linter_ptr core_vec_Vec_lint_Linter_ptr;
struct core_map_MapNode_str_lint_Linter { char* key; lint_Linter* value; struct core_map_MapNode_str_lint_Linter* next; };
typedef struct core_map_MapNode_str_lint_Linter core_map_MapNode_str_lint_Linter;
struct core_map_Map_str_lint_Linter { core_map_MapNode_str_lint_Linter** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_lint_Linter core_map_Map_str_lint_Linter;
__attribute__((hot)) lint_Linter** core_alloc_alloc_lint_Linter(long long count);
__attribute__((hot)) lint_Linter** core_alloc_resize_lint_Linter(lint_Linter** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lint_Linter(lint_Linter** ptr);
__attribute__((hot)) lint_Linter*** core_alloc_alloc_lint_Linter_ptr(long long count);
__attribute__((hot)) lint_Linter*** core_alloc_resize_lint_Linter_ptr(lint_Linter*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_lint_Linter_ptr(lint_Linter*** ptr);
__attribute__((hot)) core_map_MapNode_str_lint_Linter** core_alloc_alloc_core_map_MapNode_str_lint_Linter(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_lint_Linter(core_map_MapNode_str_lint_Linter** ptr);

typedef AuditRow audit_AuditRow;
struct core_vec_Vec_audit_AuditRow { audit_AuditRow** data; long long len; long long capacity; };
typedef struct core_vec_Vec_audit_AuditRow core_vec_Vec_audit_AuditRow;
struct core_vec_Vec_audit_AuditRow_ptr { audit_AuditRow*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_audit_AuditRow_ptr core_vec_Vec_audit_AuditRow_ptr;
struct core_map_MapNode_str_audit_AuditRow { char* key; audit_AuditRow* value; struct core_map_MapNode_str_audit_AuditRow* next; };
typedef struct core_map_MapNode_str_audit_AuditRow core_map_MapNode_str_audit_AuditRow;
struct core_map_Map_str_audit_AuditRow { core_map_MapNode_str_audit_AuditRow** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_audit_AuditRow core_map_Map_str_audit_AuditRow;
__attribute__((hot)) audit_AuditRow** core_alloc_alloc_audit_AuditRow(long long count);
__attribute__((hot)) audit_AuditRow** core_alloc_resize_audit_AuditRow(audit_AuditRow** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_audit_AuditRow(audit_AuditRow** ptr);
__attribute__((hot)) audit_AuditRow*** core_alloc_alloc_audit_AuditRow_ptr(long long count);
__attribute__((hot)) audit_AuditRow*** core_alloc_resize_audit_AuditRow_ptr(audit_AuditRow*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_audit_AuditRow_ptr(audit_AuditRow*** ptr);
__attribute__((hot)) core_map_MapNode_str_audit_AuditRow** core_alloc_alloc_core_map_MapNode_str_audit_AuditRow(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_audit_AuditRow(core_map_MapNode_str_audit_AuditRow** ptr);

typedef HirExpr hir_HirExpr;
struct core_vec_Vec_hir_HirExpr { hir_HirExpr* data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirExpr core_vec_Vec_hir_HirExpr;
struct core_vec_Vec_hir_HirExpr_ptr { hir_HirExpr** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirExpr_ptr core_vec_Vec_hir_HirExpr_ptr;
__attribute__((hot)) hir_HirExpr* core_alloc_alloc_hir_HirExpr(long long count);
__attribute__((hot)) hir_HirExpr* core_alloc_resize_hir_HirExpr(hir_HirExpr* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirExpr(hir_HirExpr* ptr);
__attribute__((hot)) hir_HirExpr** core_alloc_alloc_hir_HirExpr_ptr(long long count);
__attribute__((hot)) hir_HirExpr** core_alloc_resize_hir_HirExpr_ptr(hir_HirExpr** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirExpr_ptr(hir_HirExpr** ptr);

typedef HirComprehension hir_HirComprehension;
struct core_vec_Vec_hir_HirComprehension { hir_HirComprehension** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirComprehension core_vec_Vec_hir_HirComprehension;
struct core_vec_Vec_hir_HirComprehension_ptr { hir_HirComprehension*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirComprehension_ptr core_vec_Vec_hir_HirComprehension_ptr;
struct core_map_MapNode_str_hir_HirComprehension { char* key; hir_HirComprehension* value; struct core_map_MapNode_str_hir_HirComprehension* next; };
typedef struct core_map_MapNode_str_hir_HirComprehension core_map_MapNode_str_hir_HirComprehension;
struct core_map_Map_str_hir_HirComprehension { core_map_MapNode_str_hir_HirComprehension** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirComprehension core_map_Map_str_hir_HirComprehension;
__attribute__((hot)) hir_HirComprehension** core_alloc_alloc_hir_HirComprehension(long long count);
__attribute__((hot)) hir_HirComprehension** core_alloc_resize_hir_HirComprehension(hir_HirComprehension** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirComprehension(hir_HirComprehension** ptr);
__attribute__((hot)) hir_HirComprehension*** core_alloc_alloc_hir_HirComprehension_ptr(long long count);
__attribute__((hot)) hir_HirComprehension*** core_alloc_resize_hir_HirComprehension_ptr(hir_HirComprehension*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirComprehension_ptr(hir_HirComprehension*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirComprehension** core_alloc_alloc_core_map_MapNode_str_hir_HirComprehension(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirComprehension(core_map_MapNode_str_hir_HirComprehension** ptr);

typedef HirCatchClause hir_HirCatchClause;
struct core_vec_Vec_hir_HirCatchClause { hir_HirCatchClause** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirCatchClause core_vec_Vec_hir_HirCatchClause;
struct core_vec_Vec_hir_HirCatchClause_ptr { hir_HirCatchClause*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirCatchClause_ptr core_vec_Vec_hir_HirCatchClause_ptr;
struct core_map_MapNode_str_hir_HirCatchClause { char* key; hir_HirCatchClause* value; struct core_map_MapNode_str_hir_HirCatchClause* next; };
typedef struct core_map_MapNode_str_hir_HirCatchClause core_map_MapNode_str_hir_HirCatchClause;
struct core_map_Map_str_hir_HirCatchClause { core_map_MapNode_str_hir_HirCatchClause** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirCatchClause core_map_Map_str_hir_HirCatchClause;
__attribute__((hot)) hir_HirCatchClause** core_alloc_alloc_hir_HirCatchClause(long long count);
__attribute__((hot)) hir_HirCatchClause** core_alloc_resize_hir_HirCatchClause(hir_HirCatchClause** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirCatchClause(hir_HirCatchClause** ptr);
__attribute__((hot)) hir_HirCatchClause*** core_alloc_alloc_hir_HirCatchClause_ptr(long long count);
__attribute__((hot)) hir_HirCatchClause*** core_alloc_resize_hir_HirCatchClause_ptr(hir_HirCatchClause*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirCatchClause_ptr(hir_HirCatchClause*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirCatchClause** core_alloc_alloc_core_map_MapNode_str_hir_HirCatchClause(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirCatchClause(core_map_MapNode_str_hir_HirCatchClause** ptr);

typedef HirFStringPart hir_HirFStringPart;
struct core_vec_Vec_hir_HirFStringPart { hir_HirFStringPart** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirFStringPart core_vec_Vec_hir_HirFStringPart;
struct core_vec_Vec_hir_HirFStringPart_ptr { hir_HirFStringPart*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirFStringPart_ptr core_vec_Vec_hir_HirFStringPart_ptr;
struct core_map_MapNode_str_hir_HirFStringPart { char* key; hir_HirFStringPart* value; struct core_map_MapNode_str_hir_HirFStringPart* next; };
typedef struct core_map_MapNode_str_hir_HirFStringPart core_map_MapNode_str_hir_HirFStringPart;
struct core_map_Map_str_hir_HirFStringPart { core_map_MapNode_str_hir_HirFStringPart** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirFStringPart core_map_Map_str_hir_HirFStringPart;
__attribute__((hot)) hir_HirFStringPart** core_alloc_alloc_hir_HirFStringPart(long long count);
__attribute__((hot)) hir_HirFStringPart** core_alloc_resize_hir_HirFStringPart(hir_HirFStringPart** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirFStringPart(hir_HirFStringPart** ptr);
__attribute__((hot)) hir_HirFStringPart*** core_alloc_alloc_hir_HirFStringPart_ptr(long long count);
__attribute__((hot)) hir_HirFStringPart*** core_alloc_resize_hir_HirFStringPart_ptr(hir_HirFStringPart*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirFStringPart_ptr(hir_HirFStringPart*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirFStringPart** core_alloc_alloc_core_map_MapNode_str_hir_HirFStringPart(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirFStringPart(core_map_MapNode_str_hir_HirFStringPart** ptr);

typedef HirMatchArm hir_HirMatchArm;
struct core_vec_Vec_hir_HirMatchArm { hir_HirMatchArm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirMatchArm core_vec_Vec_hir_HirMatchArm;
struct core_vec_Vec_hir_HirMatchArm_ptr { hir_HirMatchArm*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirMatchArm_ptr core_vec_Vec_hir_HirMatchArm_ptr;
struct core_map_MapNode_str_hir_HirMatchArm { char* key; hir_HirMatchArm* value; struct core_map_MapNode_str_hir_HirMatchArm* next; };
typedef struct core_map_MapNode_str_hir_HirMatchArm core_map_MapNode_str_hir_HirMatchArm;
struct core_map_Map_str_hir_HirMatchArm { core_map_MapNode_str_hir_HirMatchArm** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirMatchArm core_map_Map_str_hir_HirMatchArm;
__attribute__((hot)) hir_HirMatchArm** core_alloc_alloc_hir_HirMatchArm(long long count);
__attribute__((hot)) hir_HirMatchArm** core_alloc_resize_hir_HirMatchArm(hir_HirMatchArm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirMatchArm(hir_HirMatchArm** ptr);
__attribute__((hot)) hir_HirMatchArm*** core_alloc_alloc_hir_HirMatchArm_ptr(long long count);
__attribute__((hot)) hir_HirMatchArm*** core_alloc_resize_hir_HirMatchArm_ptr(hir_HirMatchArm*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirMatchArm_ptr(hir_HirMatchArm*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirMatchArm** core_alloc_alloc_core_map_MapNode_str_hir_HirMatchArm(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirMatchArm(core_map_MapNode_str_hir_HirMatchArm** ptr);

typedef HirChanSelectArm hir_HirChanSelectArm;
struct core_vec_Vec_hir_HirChanSelectArm { hir_HirChanSelectArm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirChanSelectArm core_vec_Vec_hir_HirChanSelectArm;
struct core_vec_Vec_hir_HirChanSelectArm_ptr { hir_HirChanSelectArm*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirChanSelectArm_ptr core_vec_Vec_hir_HirChanSelectArm_ptr;
struct core_map_MapNode_str_hir_HirChanSelectArm { char* key; hir_HirChanSelectArm* value; struct core_map_MapNode_str_hir_HirChanSelectArm* next; };
typedef struct core_map_MapNode_str_hir_HirChanSelectArm core_map_MapNode_str_hir_HirChanSelectArm;
struct core_map_Map_str_hir_HirChanSelectArm { core_map_MapNode_str_hir_HirChanSelectArm** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirChanSelectArm core_map_Map_str_hir_HirChanSelectArm;
__attribute__((hot)) hir_HirChanSelectArm** core_alloc_alloc_hir_HirChanSelectArm(long long count);
__attribute__((hot)) hir_HirChanSelectArm** core_alloc_resize_hir_HirChanSelectArm(hir_HirChanSelectArm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirChanSelectArm(hir_HirChanSelectArm** ptr);
__attribute__((hot)) hir_HirChanSelectArm*** core_alloc_alloc_hir_HirChanSelectArm_ptr(long long count);
__attribute__((hot)) hir_HirChanSelectArm*** core_alloc_resize_hir_HirChanSelectArm_ptr(hir_HirChanSelectArm*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirChanSelectArm_ptr(hir_HirChanSelectArm*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirChanSelectArm** core_alloc_alloc_core_map_MapNode_str_hir_HirChanSelectArm(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirChanSelectArm(core_map_MapNode_str_hir_HirChanSelectArm** ptr);

typedef HirStmt hir_HirStmt;
struct core_vec_Vec_hir_HirStmt { hir_HirStmt* data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirStmt core_vec_Vec_hir_HirStmt;
struct core_vec_Vec_hir_HirStmt_ptr { hir_HirStmt** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirStmt_ptr core_vec_Vec_hir_HirStmt_ptr;
__attribute__((hot)) hir_HirStmt* core_alloc_alloc_hir_HirStmt(long long count);
__attribute__((hot)) hir_HirStmt* core_alloc_resize_hir_HirStmt(hir_HirStmt* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirStmt(hir_HirStmt* ptr);
__attribute__((hot)) hir_HirStmt** core_alloc_alloc_hir_HirStmt_ptr(long long count);
__attribute__((hot)) hir_HirStmt** core_alloc_resize_hir_HirStmt_ptr(hir_HirStmt** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirStmt_ptr(hir_HirStmt** ptr);

typedef HirBlock hir_HirBlock;
struct core_vec_Vec_hir_HirBlock { hir_HirBlock** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirBlock core_vec_Vec_hir_HirBlock;
struct core_vec_Vec_hir_HirBlock_ptr { hir_HirBlock*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirBlock_ptr core_vec_Vec_hir_HirBlock_ptr;
struct core_map_MapNode_str_hir_HirBlock { char* key; hir_HirBlock* value; struct core_map_MapNode_str_hir_HirBlock* next; };
typedef struct core_map_MapNode_str_hir_HirBlock core_map_MapNode_str_hir_HirBlock;
struct core_map_Map_str_hir_HirBlock { core_map_MapNode_str_hir_HirBlock** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirBlock core_map_Map_str_hir_HirBlock;
__attribute__((hot)) hir_HirBlock** core_alloc_alloc_hir_HirBlock(long long count);
__attribute__((hot)) hir_HirBlock** core_alloc_resize_hir_HirBlock(hir_HirBlock** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirBlock(hir_HirBlock** ptr);
__attribute__((hot)) hir_HirBlock*** core_alloc_alloc_hir_HirBlock_ptr(long long count);
__attribute__((hot)) hir_HirBlock*** core_alloc_resize_hir_HirBlock_ptr(hir_HirBlock*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirBlock_ptr(hir_HirBlock*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirBlock** core_alloc_alloc_core_map_MapNode_str_hir_HirBlock(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirBlock(core_map_MapNode_str_hir_HirBlock** ptr);

typedef HirParam hir_HirParam;
struct core_vec_Vec_hir_HirParam { hir_HirParam** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirParam core_vec_Vec_hir_HirParam;
struct core_vec_Vec_hir_HirParam_ptr { hir_HirParam*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirParam_ptr core_vec_Vec_hir_HirParam_ptr;
struct core_map_MapNode_str_hir_HirParam { char* key; hir_HirParam* value; struct core_map_MapNode_str_hir_HirParam* next; };
typedef struct core_map_MapNode_str_hir_HirParam core_map_MapNode_str_hir_HirParam;
struct core_map_Map_str_hir_HirParam { core_map_MapNode_str_hir_HirParam** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirParam core_map_Map_str_hir_HirParam;
__attribute__((hot)) hir_HirParam** core_alloc_alloc_hir_HirParam(long long count);
__attribute__((hot)) hir_HirParam** core_alloc_resize_hir_HirParam(hir_HirParam** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirParam(hir_HirParam** ptr);
__attribute__((hot)) hir_HirParam*** core_alloc_alloc_hir_HirParam_ptr(long long count);
__attribute__((hot)) hir_HirParam*** core_alloc_resize_hir_HirParam_ptr(hir_HirParam*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirParam_ptr(hir_HirParam*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirParam** core_alloc_alloc_core_map_MapNode_str_hir_HirParam(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirParam(core_map_MapNode_str_hir_HirParam** ptr);

typedef HirFunction hir_HirFunction;
struct core_vec_Vec_hir_HirFunction { hir_HirFunction** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirFunction core_vec_Vec_hir_HirFunction;
struct core_vec_Vec_hir_HirFunction_ptr { hir_HirFunction*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirFunction_ptr core_vec_Vec_hir_HirFunction_ptr;
struct core_map_MapNode_str_hir_HirFunction { char* key; hir_HirFunction* value; struct core_map_MapNode_str_hir_HirFunction* next; };
typedef struct core_map_MapNode_str_hir_HirFunction core_map_MapNode_str_hir_HirFunction;
struct core_map_Map_str_hir_HirFunction { core_map_MapNode_str_hir_HirFunction** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirFunction core_map_Map_str_hir_HirFunction;
__attribute__((hot)) hir_HirFunction** core_alloc_alloc_hir_HirFunction(long long count);
__attribute__((hot)) hir_HirFunction** core_alloc_resize_hir_HirFunction(hir_HirFunction** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirFunction(hir_HirFunction** ptr);
__attribute__((hot)) hir_HirFunction*** core_alloc_alloc_hir_HirFunction_ptr(long long count);
__attribute__((hot)) hir_HirFunction*** core_alloc_resize_hir_HirFunction_ptr(hir_HirFunction*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirFunction_ptr(hir_HirFunction*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirFunction** core_alloc_alloc_core_map_MapNode_str_hir_HirFunction(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirFunction(core_map_MapNode_str_hir_HirFunction** ptr);

typedef HirField hir_HirField;
struct core_vec_Vec_hir_HirField { hir_HirField** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirField core_vec_Vec_hir_HirField;
struct core_vec_Vec_hir_HirField_ptr { hir_HirField*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirField_ptr core_vec_Vec_hir_HirField_ptr;
struct core_map_MapNode_str_hir_HirField { char* key; hir_HirField* value; struct core_map_MapNode_str_hir_HirField* next; };
typedef struct core_map_MapNode_str_hir_HirField core_map_MapNode_str_hir_HirField;
struct core_map_Map_str_hir_HirField { core_map_MapNode_str_hir_HirField** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirField core_map_Map_str_hir_HirField;
__attribute__((hot)) hir_HirField** core_alloc_alloc_hir_HirField(long long count);
__attribute__((hot)) hir_HirField** core_alloc_resize_hir_HirField(hir_HirField** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirField(hir_HirField** ptr);
__attribute__((hot)) hir_HirField*** core_alloc_alloc_hir_HirField_ptr(long long count);
__attribute__((hot)) hir_HirField*** core_alloc_resize_hir_HirField_ptr(hir_HirField*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirField_ptr(hir_HirField*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirField** core_alloc_alloc_core_map_MapNode_str_hir_HirField(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirField(core_map_MapNode_str_hir_HirField** ptr);

typedef HirClass hir_HirClass;
struct core_vec_Vec_hir_HirClass { hir_HirClass** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirClass core_vec_Vec_hir_HirClass;
struct core_vec_Vec_hir_HirClass_ptr { hir_HirClass*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirClass_ptr core_vec_Vec_hir_HirClass_ptr;
struct core_map_MapNode_str_hir_HirClass { char* key; hir_HirClass* value; struct core_map_MapNode_str_hir_HirClass* next; };
typedef struct core_map_MapNode_str_hir_HirClass core_map_MapNode_str_hir_HirClass;
struct core_map_Map_str_hir_HirClass { core_map_MapNode_str_hir_HirClass** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirClass core_map_Map_str_hir_HirClass;
__attribute__((hot)) hir_HirClass** core_alloc_alloc_hir_HirClass(long long count);
__attribute__((hot)) hir_HirClass** core_alloc_resize_hir_HirClass(hir_HirClass** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirClass(hir_HirClass** ptr);
__attribute__((hot)) hir_HirClass*** core_alloc_alloc_hir_HirClass_ptr(long long count);
__attribute__((hot)) hir_HirClass*** core_alloc_resize_hir_HirClass_ptr(hir_HirClass*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirClass_ptr(hir_HirClass*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirClass** core_alloc_alloc_core_map_MapNode_str_hir_HirClass(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirClass(core_map_MapNode_str_hir_HirClass** ptr);

typedef HirVariant hir_HirVariant;
struct core_vec_Vec_hir_HirVariant { hir_HirVariant** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirVariant core_vec_Vec_hir_HirVariant;
struct core_vec_Vec_hir_HirVariant_ptr { hir_HirVariant*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirVariant_ptr core_vec_Vec_hir_HirVariant_ptr;
struct core_map_MapNode_str_hir_HirVariant { char* key; hir_HirVariant* value; struct core_map_MapNode_str_hir_HirVariant* next; };
typedef struct core_map_MapNode_str_hir_HirVariant core_map_MapNode_str_hir_HirVariant;
struct core_map_Map_str_hir_HirVariant { core_map_MapNode_str_hir_HirVariant** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirVariant core_map_Map_str_hir_HirVariant;
__attribute__((hot)) hir_HirVariant** core_alloc_alloc_hir_HirVariant(long long count);
__attribute__((hot)) hir_HirVariant** core_alloc_resize_hir_HirVariant(hir_HirVariant** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirVariant(hir_HirVariant** ptr);
__attribute__((hot)) hir_HirVariant*** core_alloc_alloc_hir_HirVariant_ptr(long long count);
__attribute__((hot)) hir_HirVariant*** core_alloc_resize_hir_HirVariant_ptr(hir_HirVariant*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirVariant_ptr(hir_HirVariant*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirVariant** core_alloc_alloc_core_map_MapNode_str_hir_HirVariant(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirVariant(core_map_MapNode_str_hir_HirVariant** ptr);

typedef HirEnum hir_HirEnum;
struct core_vec_Vec_hir_HirEnum { hir_HirEnum** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirEnum core_vec_Vec_hir_HirEnum;
struct core_vec_Vec_hir_HirEnum_ptr { hir_HirEnum*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirEnum_ptr core_vec_Vec_hir_HirEnum_ptr;
struct core_map_MapNode_str_hir_HirEnum { char* key; hir_HirEnum* value; struct core_map_MapNode_str_hir_HirEnum* next; };
typedef struct core_map_MapNode_str_hir_HirEnum core_map_MapNode_str_hir_HirEnum;
struct core_map_Map_str_hir_HirEnum { core_map_MapNode_str_hir_HirEnum** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirEnum core_map_Map_str_hir_HirEnum;
__attribute__((hot)) hir_HirEnum** core_alloc_alloc_hir_HirEnum(long long count);
__attribute__((hot)) hir_HirEnum** core_alloc_resize_hir_HirEnum(hir_HirEnum** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirEnum(hir_HirEnum** ptr);
__attribute__((hot)) hir_HirEnum*** core_alloc_alloc_hir_HirEnum_ptr(long long count);
__attribute__((hot)) hir_HirEnum*** core_alloc_resize_hir_HirEnum_ptr(hir_HirEnum*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirEnum_ptr(hir_HirEnum*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirEnum** core_alloc_alloc_core_map_MapNode_str_hir_HirEnum(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirEnum(core_map_MapNode_str_hir_HirEnum** ptr);

typedef HirInterface hir_HirInterface;
struct core_vec_Vec_hir_HirInterface { hir_HirInterface** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirInterface core_vec_Vec_hir_HirInterface;
struct core_vec_Vec_hir_HirInterface_ptr { hir_HirInterface*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirInterface_ptr core_vec_Vec_hir_HirInterface_ptr;
struct core_map_MapNode_str_hir_HirInterface { char* key; hir_HirInterface* value; struct core_map_MapNode_str_hir_HirInterface* next; };
typedef struct core_map_MapNode_str_hir_HirInterface core_map_MapNode_str_hir_HirInterface;
struct core_map_Map_str_hir_HirInterface { core_map_MapNode_str_hir_HirInterface** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirInterface core_map_Map_str_hir_HirInterface;
__attribute__((hot)) hir_HirInterface** core_alloc_alloc_hir_HirInterface(long long count);
__attribute__((hot)) hir_HirInterface** core_alloc_resize_hir_HirInterface(hir_HirInterface** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirInterface(hir_HirInterface** ptr);
__attribute__((hot)) hir_HirInterface*** core_alloc_alloc_hir_HirInterface_ptr(long long count);
__attribute__((hot)) hir_HirInterface*** core_alloc_resize_hir_HirInterface_ptr(hir_HirInterface*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirInterface_ptr(hir_HirInterface*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirInterface** core_alloc_alloc_core_map_MapNode_str_hir_HirInterface(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirInterface(core_map_MapNode_str_hir_HirInterface** ptr);

typedef HirProgram hir_HirProgram;
struct core_vec_Vec_hir_HirProgram { hir_HirProgram** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirProgram core_vec_Vec_hir_HirProgram;
struct core_vec_Vec_hir_HirProgram_ptr { hir_HirProgram*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_hir_HirProgram_ptr core_vec_Vec_hir_HirProgram_ptr;
struct core_map_MapNode_str_hir_HirProgram { char* key; hir_HirProgram* value; struct core_map_MapNode_str_hir_HirProgram* next; };
typedef struct core_map_MapNode_str_hir_HirProgram core_map_MapNode_str_hir_HirProgram;
struct core_map_Map_str_hir_HirProgram { core_map_MapNode_str_hir_HirProgram** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_hir_HirProgram core_map_Map_str_hir_HirProgram;
__attribute__((hot)) hir_HirProgram** core_alloc_alloc_hir_HirProgram(long long count);
__attribute__((hot)) hir_HirProgram** core_alloc_resize_hir_HirProgram(hir_HirProgram** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirProgram(hir_HirProgram** ptr);
__attribute__((hot)) hir_HirProgram*** core_alloc_alloc_hir_HirProgram_ptr(long long count);
__attribute__((hot)) hir_HirProgram*** core_alloc_resize_hir_HirProgram_ptr(hir_HirProgram*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_hir_HirProgram_ptr(hir_HirProgram*** ptr);
__attribute__((hot)) core_map_MapNode_str_hir_HirProgram** core_alloc_alloc_core_map_MapNode_str_hir_HirProgram(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_hir_HirProgram(core_map_MapNode_str_hir_HirProgram** ptr);

typedef MirStmt mir_MirStmt;
struct core_vec_Vec_mir_MirStmt { mir_MirStmt* data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirStmt core_vec_Vec_mir_MirStmt;
struct core_vec_Vec_mir_MirStmt_ptr { mir_MirStmt** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirStmt_ptr core_vec_Vec_mir_MirStmt_ptr;
__attribute__((hot)) mir_MirStmt* core_alloc_alloc_mir_MirStmt(long long count);
__attribute__((hot)) mir_MirStmt* core_alloc_resize_mir_MirStmt(mir_MirStmt* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirStmt(mir_MirStmt* ptr);
__attribute__((hot)) mir_MirStmt** core_alloc_alloc_mir_MirStmt_ptr(long long count);
__attribute__((hot)) mir_MirStmt** core_alloc_resize_mir_MirStmt_ptr(mir_MirStmt** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirStmt_ptr(mir_MirStmt** ptr);

typedef MirTerm mir_MirTerm;
struct core_vec_Vec_mir_MirTerm { mir_MirTerm* data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirTerm core_vec_Vec_mir_MirTerm;
struct core_vec_Vec_mir_MirTerm_ptr { mir_MirTerm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirTerm_ptr core_vec_Vec_mir_MirTerm_ptr;
__attribute__((hot)) mir_MirTerm* core_alloc_alloc_mir_MirTerm(long long count);
__attribute__((hot)) mir_MirTerm* core_alloc_resize_mir_MirTerm(mir_MirTerm* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirTerm(mir_MirTerm* ptr);
__attribute__((hot)) mir_MirTerm** core_alloc_alloc_mir_MirTerm_ptr(long long count);
__attribute__((hot)) mir_MirTerm** core_alloc_resize_mir_MirTerm_ptr(mir_MirTerm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirTerm_ptr(mir_MirTerm** ptr);

typedef MirBlock mir_MirBlock;
struct core_vec_Vec_mir_MirBlock { mir_MirBlock** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirBlock core_vec_Vec_mir_MirBlock;
struct core_vec_Vec_mir_MirBlock_ptr { mir_MirBlock*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirBlock_ptr core_vec_Vec_mir_MirBlock_ptr;
struct core_map_MapNode_str_mir_MirBlock { char* key; mir_MirBlock* value; struct core_map_MapNode_str_mir_MirBlock* next; };
typedef struct core_map_MapNode_str_mir_MirBlock core_map_MapNode_str_mir_MirBlock;
struct core_map_Map_str_mir_MirBlock { core_map_MapNode_str_mir_MirBlock** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_MirBlock core_map_Map_str_mir_MirBlock;
__attribute__((hot)) mir_MirBlock** core_alloc_alloc_mir_MirBlock(long long count);
__attribute__((hot)) mir_MirBlock** core_alloc_resize_mir_MirBlock(mir_MirBlock** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirBlock(mir_MirBlock** ptr);
__attribute__((hot)) mir_MirBlock*** core_alloc_alloc_mir_MirBlock_ptr(long long count);
__attribute__((hot)) mir_MirBlock*** core_alloc_resize_mir_MirBlock_ptr(mir_MirBlock*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirBlock_ptr(mir_MirBlock*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_MirBlock** core_alloc_alloc_core_map_MapNode_str_mir_MirBlock(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_MirBlock(core_map_MapNode_str_mir_MirBlock** ptr);

typedef BorrowEdge mir_BorrowEdge;
struct core_vec_Vec_mir_BorrowEdge { mir_BorrowEdge** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_BorrowEdge core_vec_Vec_mir_BorrowEdge;
struct core_vec_Vec_mir_BorrowEdge_ptr { mir_BorrowEdge*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_BorrowEdge_ptr core_vec_Vec_mir_BorrowEdge_ptr;
struct core_map_MapNode_str_mir_BorrowEdge { char* key; mir_BorrowEdge* value; struct core_map_MapNode_str_mir_BorrowEdge* next; };
typedef struct core_map_MapNode_str_mir_BorrowEdge core_map_MapNode_str_mir_BorrowEdge;
struct core_map_Map_str_mir_BorrowEdge { core_map_MapNode_str_mir_BorrowEdge** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_BorrowEdge core_map_Map_str_mir_BorrowEdge;
__attribute__((hot)) mir_BorrowEdge** core_alloc_alloc_mir_BorrowEdge(long long count);
__attribute__((hot)) mir_BorrowEdge** core_alloc_resize_mir_BorrowEdge(mir_BorrowEdge** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_BorrowEdge(mir_BorrowEdge** ptr);
__attribute__((hot)) mir_BorrowEdge*** core_alloc_alloc_mir_BorrowEdge_ptr(long long count);
__attribute__((hot)) mir_BorrowEdge*** core_alloc_resize_mir_BorrowEdge_ptr(mir_BorrowEdge*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_BorrowEdge_ptr(mir_BorrowEdge*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_BorrowEdge** core_alloc_alloc_core_map_MapNode_str_mir_BorrowEdge(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_BorrowEdge(core_map_MapNode_str_mir_BorrowEdge** ptr);

typedef PWrite mir_PWrite;
struct core_vec_Vec_mir_PWrite { mir_PWrite** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PWrite core_vec_Vec_mir_PWrite;
struct core_vec_Vec_mir_PWrite_ptr { mir_PWrite*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PWrite_ptr core_vec_Vec_mir_PWrite_ptr;
struct core_map_MapNode_str_mir_PWrite { char* key; mir_PWrite* value; struct core_map_MapNode_str_mir_PWrite* next; };
typedef struct core_map_MapNode_str_mir_PWrite core_map_MapNode_str_mir_PWrite;
struct core_map_Map_str_mir_PWrite { core_map_MapNode_str_mir_PWrite** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_PWrite core_map_Map_str_mir_PWrite;
__attribute__((hot)) mir_PWrite** core_alloc_alloc_mir_PWrite(long long count);
__attribute__((hot)) mir_PWrite** core_alloc_resize_mir_PWrite(mir_PWrite** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PWrite(mir_PWrite** ptr);
__attribute__((hot)) mir_PWrite*** core_alloc_alloc_mir_PWrite_ptr(long long count);
__attribute__((hot)) mir_PWrite*** core_alloc_resize_mir_PWrite_ptr(mir_PWrite*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PWrite_ptr(mir_PWrite*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_PWrite** core_alloc_alloc_core_map_MapNode_str_mir_PWrite(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_PWrite(core_map_MapNode_str_mir_PWrite** ptr);

typedef MirFunction mir_MirFunction;
struct core_vec_Vec_mir_MirFunction { mir_MirFunction** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirFunction core_vec_Vec_mir_MirFunction;
struct core_vec_Vec_mir_MirFunction_ptr { mir_MirFunction*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirFunction_ptr core_vec_Vec_mir_MirFunction_ptr;
struct core_map_MapNode_str_mir_MirFunction { char* key; mir_MirFunction* value; struct core_map_MapNode_str_mir_MirFunction* next; };
typedef struct core_map_MapNode_str_mir_MirFunction core_map_MapNode_str_mir_MirFunction;
struct core_map_Map_str_mir_MirFunction { core_map_MapNode_str_mir_MirFunction** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_MirFunction core_map_Map_str_mir_MirFunction;
__attribute__((hot)) mir_MirFunction** core_alloc_alloc_mir_MirFunction(long long count);
__attribute__((hot)) mir_MirFunction** core_alloc_resize_mir_MirFunction(mir_MirFunction** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirFunction(mir_MirFunction** ptr);
__attribute__((hot)) mir_MirFunction*** core_alloc_alloc_mir_MirFunction_ptr(long long count);
__attribute__((hot)) mir_MirFunction*** core_alloc_resize_mir_MirFunction_ptr(mir_MirFunction*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirFunction_ptr(mir_MirFunction*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_MirFunction** core_alloc_alloc_core_map_MapNode_str_mir_MirFunction(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_MirFunction(core_map_MapNode_str_mir_MirFunction** ptr);

typedef MirProgram mir_MirProgram;
struct core_vec_Vec_mir_MirProgram { mir_MirProgram** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirProgram core_vec_Vec_mir_MirProgram;
struct core_vec_Vec_mir_MirProgram_ptr { mir_MirProgram*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirProgram_ptr core_vec_Vec_mir_MirProgram_ptr;
struct core_map_MapNode_str_mir_MirProgram { char* key; mir_MirProgram* value; struct core_map_MapNode_str_mir_MirProgram* next; };
typedef struct core_map_MapNode_str_mir_MirProgram core_map_MapNode_str_mir_MirProgram;
struct core_map_Map_str_mir_MirProgram { core_map_MapNode_str_mir_MirProgram** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_MirProgram core_map_Map_str_mir_MirProgram;
__attribute__((hot)) mir_MirProgram** core_alloc_alloc_mir_MirProgram(long long count);
__attribute__((hot)) mir_MirProgram** core_alloc_resize_mir_MirProgram(mir_MirProgram** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirProgram(mir_MirProgram** ptr);
__attribute__((hot)) mir_MirProgram*** core_alloc_alloc_mir_MirProgram_ptr(long long count);
__attribute__((hot)) mir_MirProgram*** core_alloc_resize_mir_MirProgram_ptr(mir_MirProgram*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirProgram_ptr(mir_MirProgram*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_MirProgram** core_alloc_alloc_core_map_MapNode_str_mir_MirProgram(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_MirProgram(core_map_MapNode_str_mir_MirProgram** ptr);

typedef MirBuilder mir_MirBuilder;
struct core_vec_Vec_mir_MirBuilder { mir_MirBuilder** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirBuilder core_vec_Vec_mir_MirBuilder;
struct core_vec_Vec_mir_MirBuilder_ptr { mir_MirBuilder*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirBuilder_ptr core_vec_Vec_mir_MirBuilder_ptr;
struct core_map_MapNode_str_mir_MirBuilder { char* key; mir_MirBuilder* value; struct core_map_MapNode_str_mir_MirBuilder* next; };
typedef struct core_map_MapNode_str_mir_MirBuilder core_map_MapNode_str_mir_MirBuilder;
struct core_map_Map_str_mir_MirBuilder { core_map_MapNode_str_mir_MirBuilder** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_MirBuilder core_map_Map_str_mir_MirBuilder;
__attribute__((hot)) mir_MirBuilder** core_alloc_alloc_mir_MirBuilder(long long count);
__attribute__((hot)) mir_MirBuilder** core_alloc_resize_mir_MirBuilder(mir_MirBuilder** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirBuilder(mir_MirBuilder** ptr);
__attribute__((hot)) mir_MirBuilder*** core_alloc_alloc_mir_MirBuilder_ptr(long long count);
__attribute__((hot)) mir_MirBuilder*** core_alloc_resize_mir_MirBuilder_ptr(mir_MirBuilder*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirBuilder_ptr(mir_MirBuilder*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_MirBuilder** core_alloc_alloc_core_map_MapNode_str_mir_MirBuilder(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_MirBuilder(core_map_MapNode_str_mir_MirBuilder** ptr);

typedef LiveSet mir_LiveSet;
struct core_vec_Vec_mir_LiveSet { mir_LiveSet** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_LiveSet core_vec_Vec_mir_LiveSet;
struct core_vec_Vec_mir_LiveSet_ptr { mir_LiveSet*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_LiveSet_ptr core_vec_Vec_mir_LiveSet_ptr;
struct core_map_MapNode_str_mir_LiveSet { char* key; mir_LiveSet* value; struct core_map_MapNode_str_mir_LiveSet* next; };
typedef struct core_map_MapNode_str_mir_LiveSet core_map_MapNode_str_mir_LiveSet;
struct core_map_Map_str_mir_LiveSet { core_map_MapNode_str_mir_LiveSet** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_LiveSet core_map_Map_str_mir_LiveSet;
__attribute__((hot)) mir_LiveSet** core_alloc_alloc_mir_LiveSet(long long count);
__attribute__((hot)) mir_LiveSet** core_alloc_resize_mir_LiveSet(mir_LiveSet** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_LiveSet(mir_LiveSet** ptr);
__attribute__((hot)) mir_LiveSet*** core_alloc_alloc_mir_LiveSet_ptr(long long count);
__attribute__((hot)) mir_LiveSet*** core_alloc_resize_mir_LiveSet_ptr(mir_LiveSet*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_LiveSet_ptr(mir_LiveSet*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_LiveSet** core_alloc_alloc_core_map_MapNode_str_mir_LiveSet(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_LiveSet(core_map_MapNode_str_mir_LiveSet** ptr);

typedef MirSummary mir_MirSummary;
struct core_vec_Vec_mir_MirSummary { mir_MirSummary** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirSummary core_vec_Vec_mir_MirSummary;
struct core_vec_Vec_mir_MirSummary_ptr { mir_MirSummary*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_MirSummary_ptr core_vec_Vec_mir_MirSummary_ptr;
struct core_map_MapNode_str_mir_MirSummary { char* key; mir_MirSummary* value; struct core_map_MapNode_str_mir_MirSummary* next; };
typedef struct core_map_MapNode_str_mir_MirSummary core_map_MapNode_str_mir_MirSummary;
struct core_map_Map_str_mir_MirSummary { core_map_MapNode_str_mir_MirSummary** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_MirSummary core_map_Map_str_mir_MirSummary;
__attribute__((hot)) mir_MirSummary** core_alloc_alloc_mir_MirSummary(long long count);
__attribute__((hot)) mir_MirSummary** core_alloc_resize_mir_MirSummary(mir_MirSummary** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirSummary(mir_MirSummary** ptr);
__attribute__((hot)) mir_MirSummary*** core_alloc_alloc_mir_MirSummary_ptr(long long count);
__attribute__((hot)) mir_MirSummary*** core_alloc_resize_mir_MirSummary_ptr(mir_MirSummary*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_MirSummary_ptr(mir_MirSummary*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_MirSummary** core_alloc_alloc_core_map_MapNode_str_mir_MirSummary(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_MirSummary(core_map_MapNode_str_mir_MirSummary** ptr);

typedef PerceusEdgeDrop mir_PerceusEdgeDrop;
struct core_vec_Vec_mir_PerceusEdgeDrop { mir_PerceusEdgeDrop** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusEdgeDrop core_vec_Vec_mir_PerceusEdgeDrop;
struct core_vec_Vec_mir_PerceusEdgeDrop_ptr { mir_PerceusEdgeDrop*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusEdgeDrop_ptr core_vec_Vec_mir_PerceusEdgeDrop_ptr;
struct core_map_MapNode_str_mir_PerceusEdgeDrop { char* key; mir_PerceusEdgeDrop* value; struct core_map_MapNode_str_mir_PerceusEdgeDrop* next; };
typedef struct core_map_MapNode_str_mir_PerceusEdgeDrop core_map_MapNode_str_mir_PerceusEdgeDrop;
struct core_map_Map_str_mir_PerceusEdgeDrop { core_map_MapNode_str_mir_PerceusEdgeDrop** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_PerceusEdgeDrop core_map_Map_str_mir_PerceusEdgeDrop;
__attribute__((hot)) mir_PerceusEdgeDrop** core_alloc_alloc_mir_PerceusEdgeDrop(long long count);
__attribute__((hot)) mir_PerceusEdgeDrop** core_alloc_resize_mir_PerceusEdgeDrop(mir_PerceusEdgeDrop** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusEdgeDrop(mir_PerceusEdgeDrop** ptr);
__attribute__((hot)) mir_PerceusEdgeDrop*** core_alloc_alloc_mir_PerceusEdgeDrop_ptr(long long count);
__attribute__((hot)) mir_PerceusEdgeDrop*** core_alloc_resize_mir_PerceusEdgeDrop_ptr(mir_PerceusEdgeDrop*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusEdgeDrop_ptr(mir_PerceusEdgeDrop*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_PerceusEdgeDrop** core_alloc_alloc_core_map_MapNode_str_mir_PerceusEdgeDrop(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_PerceusEdgeDrop(core_map_MapNode_str_mir_PerceusEdgeDrop** ptr);

typedef PerceusBlock mir_PerceusBlock;
struct core_vec_Vec_mir_PerceusBlock { mir_PerceusBlock** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusBlock core_vec_Vec_mir_PerceusBlock;
struct core_vec_Vec_mir_PerceusBlock_ptr { mir_PerceusBlock*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusBlock_ptr core_vec_Vec_mir_PerceusBlock_ptr;
struct core_map_MapNode_str_mir_PerceusBlock { char* key; mir_PerceusBlock* value; struct core_map_MapNode_str_mir_PerceusBlock* next; };
typedef struct core_map_MapNode_str_mir_PerceusBlock core_map_MapNode_str_mir_PerceusBlock;
struct core_map_Map_str_mir_PerceusBlock { core_map_MapNode_str_mir_PerceusBlock** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_PerceusBlock core_map_Map_str_mir_PerceusBlock;
__attribute__((hot)) mir_PerceusBlock** core_alloc_alloc_mir_PerceusBlock(long long count);
__attribute__((hot)) mir_PerceusBlock** core_alloc_resize_mir_PerceusBlock(mir_PerceusBlock** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusBlock(mir_PerceusBlock** ptr);
__attribute__((hot)) mir_PerceusBlock*** core_alloc_alloc_mir_PerceusBlock_ptr(long long count);
__attribute__((hot)) mir_PerceusBlock*** core_alloc_resize_mir_PerceusBlock_ptr(mir_PerceusBlock*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusBlock_ptr(mir_PerceusBlock*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_PerceusBlock** core_alloc_alloc_core_map_MapNode_str_mir_PerceusBlock(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_PerceusBlock(core_map_MapNode_str_mir_PerceusBlock** ptr);

typedef PerceusFunction mir_PerceusFunction;
struct core_vec_Vec_mir_PerceusFunction { mir_PerceusFunction** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusFunction core_vec_Vec_mir_PerceusFunction;
struct core_vec_Vec_mir_PerceusFunction_ptr { mir_PerceusFunction*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusFunction_ptr core_vec_Vec_mir_PerceusFunction_ptr;
struct core_map_MapNode_str_mir_PerceusFunction { char* key; mir_PerceusFunction* value; struct core_map_MapNode_str_mir_PerceusFunction* next; };
typedef struct core_map_MapNode_str_mir_PerceusFunction core_map_MapNode_str_mir_PerceusFunction;
struct core_map_Map_str_mir_PerceusFunction { core_map_MapNode_str_mir_PerceusFunction** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_PerceusFunction core_map_Map_str_mir_PerceusFunction;
__attribute__((hot)) mir_PerceusFunction** core_alloc_alloc_mir_PerceusFunction(long long count);
__attribute__((hot)) mir_PerceusFunction** core_alloc_resize_mir_PerceusFunction(mir_PerceusFunction** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusFunction(mir_PerceusFunction** ptr);
__attribute__((hot)) mir_PerceusFunction*** core_alloc_alloc_mir_PerceusFunction_ptr(long long count);
__attribute__((hot)) mir_PerceusFunction*** core_alloc_resize_mir_PerceusFunction_ptr(mir_PerceusFunction*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusFunction_ptr(mir_PerceusFunction*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_PerceusFunction** core_alloc_alloc_core_map_MapNode_str_mir_PerceusFunction(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_PerceusFunction(core_map_MapNode_str_mir_PerceusFunction** ptr);

typedef PerceusProgram mir_PerceusProgram;
struct core_vec_Vec_mir_PerceusProgram { mir_PerceusProgram** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusProgram core_vec_Vec_mir_PerceusProgram;
struct core_vec_Vec_mir_PerceusProgram_ptr { mir_PerceusProgram*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_mir_PerceusProgram_ptr core_vec_Vec_mir_PerceusProgram_ptr;
struct core_map_MapNode_str_mir_PerceusProgram { char* key; mir_PerceusProgram* value; struct core_map_MapNode_str_mir_PerceusProgram* next; };
typedef struct core_map_MapNode_str_mir_PerceusProgram core_map_MapNode_str_mir_PerceusProgram;
struct core_map_Map_str_mir_PerceusProgram { core_map_MapNode_str_mir_PerceusProgram** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_mir_PerceusProgram core_map_Map_str_mir_PerceusProgram;
__attribute__((hot)) mir_PerceusProgram** core_alloc_alloc_mir_PerceusProgram(long long count);
__attribute__((hot)) mir_PerceusProgram** core_alloc_resize_mir_PerceusProgram(mir_PerceusProgram** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusProgram(mir_PerceusProgram** ptr);
__attribute__((hot)) mir_PerceusProgram*** core_alloc_alloc_mir_PerceusProgram_ptr(long long count);
__attribute__((hot)) mir_PerceusProgram*** core_alloc_resize_mir_PerceusProgram_ptr(mir_PerceusProgram*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_mir_PerceusProgram_ptr(mir_PerceusProgram*** ptr);
__attribute__((hot)) core_map_MapNode_str_mir_PerceusProgram** core_alloc_alloc_core_map_MapNode_str_mir_PerceusProgram(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_mir_PerceusProgram(core_map_MapNode_str_mir_PerceusProgram** ptr);

typedef PfState ptrflow_PfState;
struct core_vec_Vec_ptrflow_PfState { ptrflow_PfState** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ptrflow_PfState core_vec_Vec_ptrflow_PfState;
struct core_vec_Vec_ptrflow_PfState_ptr { ptrflow_PfState*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ptrflow_PfState_ptr core_vec_Vec_ptrflow_PfState_ptr;
struct core_map_MapNode_str_ptrflow_PfState { char* key; ptrflow_PfState* value; struct core_map_MapNode_str_ptrflow_PfState* next; };
typedef struct core_map_MapNode_str_ptrflow_PfState core_map_MapNode_str_ptrflow_PfState;
struct core_map_Map_str_ptrflow_PfState { core_map_MapNode_str_ptrflow_PfState** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ptrflow_PfState core_map_Map_str_ptrflow_PfState;
__attribute__((hot)) ptrflow_PfState** core_alloc_alloc_ptrflow_PfState(long long count);
__attribute__((hot)) ptrflow_PfState** core_alloc_resize_ptrflow_PfState(ptrflow_PfState** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ptrflow_PfState(ptrflow_PfState** ptr);
__attribute__((hot)) ptrflow_PfState*** core_alloc_alloc_ptrflow_PfState_ptr(long long count);
__attribute__((hot)) ptrflow_PfState*** core_alloc_resize_ptrflow_PfState_ptr(ptrflow_PfState*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ptrflow_PfState_ptr(ptrflow_PfState*** ptr);
__attribute__((hot)) core_map_MapNode_str_ptrflow_PfState** core_alloc_alloc_core_map_MapNode_str_ptrflow_PfState(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ptrflow_PfState(core_map_MapNode_str_ptrflow_PfState** ptr);

typedef PfCtx ptrflow_PfCtx;
struct core_vec_Vec_ptrflow_PfCtx { ptrflow_PfCtx** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ptrflow_PfCtx core_vec_Vec_ptrflow_PfCtx;
struct core_vec_Vec_ptrflow_PfCtx_ptr { ptrflow_PfCtx*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_ptrflow_PfCtx_ptr core_vec_Vec_ptrflow_PfCtx_ptr;
struct core_map_MapNode_str_ptrflow_PfCtx { char* key; ptrflow_PfCtx* value; struct core_map_MapNode_str_ptrflow_PfCtx* next; };
typedef struct core_map_MapNode_str_ptrflow_PfCtx core_map_MapNode_str_ptrflow_PfCtx;
struct core_map_Map_str_ptrflow_PfCtx { core_map_MapNode_str_ptrflow_PfCtx** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_ptrflow_PfCtx core_map_Map_str_ptrflow_PfCtx;
__attribute__((hot)) ptrflow_PfCtx** core_alloc_alloc_ptrflow_PfCtx(long long count);
__attribute__((hot)) ptrflow_PfCtx** core_alloc_resize_ptrflow_PfCtx(ptrflow_PfCtx** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ptrflow_PfCtx(ptrflow_PfCtx** ptr);
__attribute__((hot)) ptrflow_PfCtx*** core_alloc_alloc_ptrflow_PfCtx_ptr(long long count);
__attribute__((hot)) ptrflow_PfCtx*** core_alloc_resize_ptrflow_PfCtx_ptr(ptrflow_PfCtx*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_ptrflow_PfCtx_ptr(ptrflow_PfCtx*** ptr);
__attribute__((hot)) core_map_MapNode_str_ptrflow_PfCtx** core_alloc_alloc_core_map_MapNode_str_ptrflow_PfCtx(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_ptrflow_PfCtx(core_map_MapNode_str_ptrflow_PfCtx** ptr);

typedef MvSig movecheck_MvSig;
struct core_vec_Vec_movecheck_MvSig { movecheck_MvSig** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvSig core_vec_Vec_movecheck_MvSig;
struct core_vec_Vec_movecheck_MvSig_ptr { movecheck_MvSig*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvSig_ptr core_vec_Vec_movecheck_MvSig_ptr;
struct core_map_MapNode_str_movecheck_MvSig { char* key; movecheck_MvSig* value; struct core_map_MapNode_str_movecheck_MvSig* next; };
typedef struct core_map_MapNode_str_movecheck_MvSig core_map_MapNode_str_movecheck_MvSig;
struct core_map_Map_str_movecheck_MvSig { core_map_MapNode_str_movecheck_MvSig** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_movecheck_MvSig core_map_Map_str_movecheck_MvSig;
__attribute__((hot)) movecheck_MvSig** core_alloc_alloc_movecheck_MvSig(long long count);
__attribute__((hot)) movecheck_MvSig** core_alloc_resize_movecheck_MvSig(movecheck_MvSig** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvSig(movecheck_MvSig** ptr);
__attribute__((hot)) movecheck_MvSig*** core_alloc_alloc_movecheck_MvSig_ptr(long long count);
__attribute__((hot)) movecheck_MvSig*** core_alloc_resize_movecheck_MvSig_ptr(movecheck_MvSig*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvSig_ptr(movecheck_MvSig*** ptr);
__attribute__((hot)) core_map_MapNode_str_movecheck_MvSig** core_alloc_alloc_core_map_MapNode_str_movecheck_MvSig(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_movecheck_MvSig(core_map_MapNode_str_movecheck_MvSig** ptr);

typedef MvState movecheck_MvState;
struct core_vec_Vec_movecheck_MvState { movecheck_MvState** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvState core_vec_Vec_movecheck_MvState;
struct core_vec_Vec_movecheck_MvState_ptr { movecheck_MvState*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvState_ptr core_vec_Vec_movecheck_MvState_ptr;
struct core_map_MapNode_str_movecheck_MvState { char* key; movecheck_MvState* value; struct core_map_MapNode_str_movecheck_MvState* next; };
typedef struct core_map_MapNode_str_movecheck_MvState core_map_MapNode_str_movecheck_MvState;
struct core_map_Map_str_movecheck_MvState { core_map_MapNode_str_movecheck_MvState** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_movecheck_MvState core_map_Map_str_movecheck_MvState;
__attribute__((hot)) movecheck_MvState** core_alloc_alloc_movecheck_MvState(long long count);
__attribute__((hot)) movecheck_MvState** core_alloc_resize_movecheck_MvState(movecheck_MvState** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvState(movecheck_MvState** ptr);
__attribute__((hot)) movecheck_MvState*** core_alloc_alloc_movecheck_MvState_ptr(long long count);
__attribute__((hot)) movecheck_MvState*** core_alloc_resize_movecheck_MvState_ptr(movecheck_MvState*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvState_ptr(movecheck_MvState*** ptr);
__attribute__((hot)) core_map_MapNode_str_movecheck_MvState** core_alloc_alloc_core_map_MapNode_str_movecheck_MvState(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_movecheck_MvState(core_map_MapNode_str_movecheck_MvState** ptr);

typedef MvCtx movecheck_MvCtx;
struct core_vec_Vec_movecheck_MvCtx { movecheck_MvCtx** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvCtx core_vec_Vec_movecheck_MvCtx;
struct core_vec_Vec_movecheck_MvCtx_ptr { movecheck_MvCtx*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_movecheck_MvCtx_ptr core_vec_Vec_movecheck_MvCtx_ptr;
struct core_map_MapNode_str_movecheck_MvCtx { char* key; movecheck_MvCtx* value; struct core_map_MapNode_str_movecheck_MvCtx* next; };
typedef struct core_map_MapNode_str_movecheck_MvCtx core_map_MapNode_str_movecheck_MvCtx;
struct core_map_Map_str_movecheck_MvCtx { core_map_MapNode_str_movecheck_MvCtx** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_movecheck_MvCtx core_map_Map_str_movecheck_MvCtx;
__attribute__((hot)) movecheck_MvCtx** core_alloc_alloc_movecheck_MvCtx(long long count);
__attribute__((hot)) movecheck_MvCtx** core_alloc_resize_movecheck_MvCtx(movecheck_MvCtx** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvCtx(movecheck_MvCtx** ptr);
__attribute__((hot)) movecheck_MvCtx*** core_alloc_alloc_movecheck_MvCtx_ptr(long long count);
__attribute__((hot)) movecheck_MvCtx*** core_alloc_resize_movecheck_MvCtx_ptr(movecheck_MvCtx*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_movecheck_MvCtx_ptr(movecheck_MvCtx*** ptr);
__attribute__((hot)) core_map_MapNode_str_movecheck_MvCtx** core_alloc_alloc_core_map_MapNode_str_movecheck_MvCtx(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_movecheck_MvCtx(core_map_MapNode_str_movecheck_MvCtx** ptr);

typedef SymbolKind sema_SymbolKind;
struct core_vec_Vec_sema_SymbolKind { sema_SymbolKind* data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_SymbolKind core_vec_Vec_sema_SymbolKind;
struct core_vec_Vec_sema_SymbolKind_ptr { sema_SymbolKind** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_SymbolKind_ptr core_vec_Vec_sema_SymbolKind_ptr;
__attribute__((hot)) sema_SymbolKind* core_alloc_alloc_sema_SymbolKind(long long count);
__attribute__((hot)) sema_SymbolKind* core_alloc_resize_sema_SymbolKind(sema_SymbolKind* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_SymbolKind(sema_SymbolKind* ptr);
__attribute__((hot)) sema_SymbolKind** core_alloc_alloc_sema_SymbolKind_ptr(long long count);
__attribute__((hot)) sema_SymbolKind** core_alloc_resize_sema_SymbolKind_ptr(sema_SymbolKind** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_SymbolKind_ptr(sema_SymbolKind** ptr);

typedef Symbol sema_Symbol;
struct core_vec_Vec_sema_Symbol { sema_Symbol** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Symbol core_vec_Vec_sema_Symbol;
struct core_vec_Vec_sema_Symbol_ptr { sema_Symbol*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Symbol_ptr core_vec_Vec_sema_Symbol_ptr;
struct core_map_MapNode_str_sema_Symbol { char* key; sema_Symbol* value; struct core_map_MapNode_str_sema_Symbol* next; };
typedef struct core_map_MapNode_str_sema_Symbol core_map_MapNode_str_sema_Symbol;
struct core_map_Map_str_sema_Symbol { core_map_MapNode_str_sema_Symbol** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_sema_Symbol core_map_Map_str_sema_Symbol;
__attribute__((hot)) sema_Symbol** core_alloc_alloc_sema_Symbol(long long count);
__attribute__((hot)) sema_Symbol** core_alloc_resize_sema_Symbol(sema_Symbol** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Symbol(sema_Symbol** ptr);
__attribute__((hot)) sema_Symbol*** core_alloc_alloc_sema_Symbol_ptr(long long count);
__attribute__((hot)) sema_Symbol*** core_alloc_resize_sema_Symbol_ptr(sema_Symbol*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Symbol_ptr(sema_Symbol*** ptr);
__attribute__((hot)) core_map_MapNode_str_sema_Symbol** core_alloc_alloc_core_map_MapNode_str_sema_Symbol(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_sema_Symbol(core_map_MapNode_str_sema_Symbol** ptr);

typedef Scope sema_Scope;
struct core_vec_Vec_sema_Scope { sema_Scope** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Scope core_vec_Vec_sema_Scope;
struct core_vec_Vec_sema_Scope_ptr { sema_Scope*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Scope_ptr core_vec_Vec_sema_Scope_ptr;
struct core_map_MapNode_str_sema_Scope { char* key; sema_Scope* value; struct core_map_MapNode_str_sema_Scope* next; };
typedef struct core_map_MapNode_str_sema_Scope core_map_MapNode_str_sema_Scope;
struct core_map_Map_str_sema_Scope { core_map_MapNode_str_sema_Scope** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_sema_Scope core_map_Map_str_sema_Scope;
__attribute__((hot)) sema_Scope** core_alloc_alloc_sema_Scope(long long count);
__attribute__((hot)) sema_Scope** core_alloc_resize_sema_Scope(sema_Scope** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Scope(sema_Scope** ptr);
__attribute__((hot)) sema_Scope*** core_alloc_alloc_sema_Scope_ptr(long long count);
__attribute__((hot)) sema_Scope*** core_alloc_resize_sema_Scope_ptr(sema_Scope*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Scope_ptr(sema_Scope*** ptr);
__attribute__((hot)) core_map_MapNode_str_sema_Scope** core_alloc_alloc_core_map_MapNode_str_sema_Scope(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_sema_Scope(core_map_MapNode_str_sema_Scope** ptr);

typedef PendingFnOwn sema_PendingFnOwn;
struct core_vec_Vec_sema_PendingFnOwn { sema_PendingFnOwn** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_PendingFnOwn core_vec_Vec_sema_PendingFnOwn;
struct core_vec_Vec_sema_PendingFnOwn_ptr { sema_PendingFnOwn*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_PendingFnOwn_ptr core_vec_Vec_sema_PendingFnOwn_ptr;
struct core_map_MapNode_str_sema_PendingFnOwn { char* key; sema_PendingFnOwn* value; struct core_map_MapNode_str_sema_PendingFnOwn* next; };
typedef struct core_map_MapNode_str_sema_PendingFnOwn core_map_MapNode_str_sema_PendingFnOwn;
struct core_map_Map_str_sema_PendingFnOwn { core_map_MapNode_str_sema_PendingFnOwn** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_sema_PendingFnOwn core_map_Map_str_sema_PendingFnOwn;
__attribute__((hot)) sema_PendingFnOwn** core_alloc_alloc_sema_PendingFnOwn(long long count);
__attribute__((hot)) sema_PendingFnOwn** core_alloc_resize_sema_PendingFnOwn(sema_PendingFnOwn** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_PendingFnOwn(sema_PendingFnOwn** ptr);
__attribute__((hot)) sema_PendingFnOwn*** core_alloc_alloc_sema_PendingFnOwn_ptr(long long count);
__attribute__((hot)) sema_PendingFnOwn*** core_alloc_resize_sema_PendingFnOwn_ptr(sema_PendingFnOwn*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_PendingFnOwn_ptr(sema_PendingFnOwn*** ptr);
__attribute__((hot)) core_map_MapNode_str_sema_PendingFnOwn** core_alloc_alloc_core_map_MapNode_str_sema_PendingFnOwn(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_sema_PendingFnOwn(core_map_MapNode_str_sema_PendingFnOwn** ptr);

typedef Sema sema_Sema;
struct core_vec_Vec_sema_Sema { sema_Sema** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Sema core_vec_Vec_sema_Sema;
struct core_vec_Vec_sema_Sema_ptr { sema_Sema*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_sema_Sema_ptr core_vec_Vec_sema_Sema_ptr;
struct core_map_MapNode_str_sema_Sema { char* key; sema_Sema* value; struct core_map_MapNode_str_sema_Sema* next; };
typedef struct core_map_MapNode_str_sema_Sema core_map_MapNode_str_sema_Sema;
struct core_map_Map_str_sema_Sema { core_map_MapNode_str_sema_Sema** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_sema_Sema core_map_Map_str_sema_Sema;
__attribute__((hot)) sema_Sema** core_alloc_alloc_sema_Sema(long long count);
__attribute__((hot)) sema_Sema** core_alloc_resize_sema_Sema(sema_Sema** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Sema(sema_Sema** ptr);
__attribute__((hot)) sema_Sema*** core_alloc_alloc_sema_Sema_ptr(long long count);
__attribute__((hot)) sema_Sema*** core_alloc_resize_sema_Sema_ptr(sema_Sema*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_sema_Sema_ptr(sema_Sema*** ptr);
__attribute__((hot)) core_map_MapNode_str_sema_Sema** core_alloc_alloc_core_map_MapNode_str_sema_Sema(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_sema_Sema(core_map_MapNode_str_sema_Sema** ptr);

typedef RcSite racecheck_RcSite;
struct core_vec_Vec_racecheck_RcSite { racecheck_RcSite** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcSite core_vec_Vec_racecheck_RcSite;
struct core_vec_Vec_racecheck_RcSite_ptr { racecheck_RcSite*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcSite_ptr core_vec_Vec_racecheck_RcSite_ptr;
struct core_map_MapNode_str_racecheck_RcSite { char* key; racecheck_RcSite* value; struct core_map_MapNode_str_racecheck_RcSite* next; };
typedef struct core_map_MapNode_str_racecheck_RcSite core_map_MapNode_str_racecheck_RcSite;
struct core_map_Map_str_racecheck_RcSite { core_map_MapNode_str_racecheck_RcSite** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_racecheck_RcSite core_map_Map_str_racecheck_RcSite;
__attribute__((hot)) racecheck_RcSite** core_alloc_alloc_racecheck_RcSite(long long count);
__attribute__((hot)) racecheck_RcSite** core_alloc_resize_racecheck_RcSite(racecheck_RcSite** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcSite(racecheck_RcSite** ptr);
__attribute__((hot)) racecheck_RcSite*** core_alloc_alloc_racecheck_RcSite_ptr(long long count);
__attribute__((hot)) racecheck_RcSite*** core_alloc_resize_racecheck_RcSite_ptr(racecheck_RcSite*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcSite_ptr(racecheck_RcSite*** ptr);
__attribute__((hot)) core_map_MapNode_str_racecheck_RcSite** core_alloc_alloc_core_map_MapNode_str_racecheck_RcSite(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_racecheck_RcSite(core_map_MapNode_str_racecheck_RcSite** ptr);

typedef RcFn racecheck_RcFn;
struct core_vec_Vec_racecheck_RcFn { racecheck_RcFn** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcFn core_vec_Vec_racecheck_RcFn;
struct core_vec_Vec_racecheck_RcFn_ptr { racecheck_RcFn*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcFn_ptr core_vec_Vec_racecheck_RcFn_ptr;
struct core_map_MapNode_str_racecheck_RcFn { char* key; racecheck_RcFn* value; struct core_map_MapNode_str_racecheck_RcFn* next; };
typedef struct core_map_MapNode_str_racecheck_RcFn core_map_MapNode_str_racecheck_RcFn;
struct core_map_Map_str_racecheck_RcFn { core_map_MapNode_str_racecheck_RcFn** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_racecheck_RcFn core_map_Map_str_racecheck_RcFn;
__attribute__((hot)) racecheck_RcFn** core_alloc_alloc_racecheck_RcFn(long long count);
__attribute__((hot)) racecheck_RcFn** core_alloc_resize_racecheck_RcFn(racecheck_RcFn** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcFn(racecheck_RcFn** ptr);
__attribute__((hot)) racecheck_RcFn*** core_alloc_alloc_racecheck_RcFn_ptr(long long count);
__attribute__((hot)) racecheck_RcFn*** core_alloc_resize_racecheck_RcFn_ptr(racecheck_RcFn*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcFn_ptr(racecheck_RcFn*** ptr);
__attribute__((hot)) core_map_MapNode_str_racecheck_RcFn** core_alloc_alloc_core_map_MapNode_str_racecheck_RcFn(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_racecheck_RcFn(core_map_MapNode_str_racecheck_RcFn** ptr);

typedef RcCk racecheck_RcCk;
struct core_vec_Vec_racecheck_RcCk { racecheck_RcCk** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcCk core_vec_Vec_racecheck_RcCk;
struct core_vec_Vec_racecheck_RcCk_ptr { racecheck_RcCk*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_RcCk_ptr core_vec_Vec_racecheck_RcCk_ptr;
struct core_map_MapNode_str_racecheck_RcCk { char* key; racecheck_RcCk* value; struct core_map_MapNode_str_racecheck_RcCk* next; };
typedef struct core_map_MapNode_str_racecheck_RcCk core_map_MapNode_str_racecheck_RcCk;
struct core_map_Map_str_racecheck_RcCk { core_map_MapNode_str_racecheck_RcCk** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_racecheck_RcCk core_map_Map_str_racecheck_RcCk;
__attribute__((hot)) racecheck_RcCk** core_alloc_alloc_racecheck_RcCk(long long count);
__attribute__((hot)) racecheck_RcCk** core_alloc_resize_racecheck_RcCk(racecheck_RcCk** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcCk(racecheck_RcCk** ptr);
__attribute__((hot)) racecheck_RcCk*** core_alloc_alloc_racecheck_RcCk_ptr(long long count);
__attribute__((hot)) racecheck_RcCk*** core_alloc_resize_racecheck_RcCk_ptr(racecheck_RcCk*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_RcCk_ptr(racecheck_RcCk*** ptr);
__attribute__((hot)) core_map_MapNode_str_racecheck_RcCk** core_alloc_alloc_core_map_MapNode_str_racecheck_RcCk(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_racecheck_RcCk(core_map_MapNode_str_racecheck_RcCk** ptr);

typedef TxVar racecheck_TxVar;
struct core_vec_Vec_racecheck_TxVar { racecheck_TxVar** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_TxVar core_vec_Vec_racecheck_TxVar;
struct core_vec_Vec_racecheck_TxVar_ptr { racecheck_TxVar*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_TxVar_ptr core_vec_Vec_racecheck_TxVar_ptr;
struct core_map_MapNode_str_racecheck_TxVar { char* key; racecheck_TxVar* value; struct core_map_MapNode_str_racecheck_TxVar* next; };
typedef struct core_map_MapNode_str_racecheck_TxVar core_map_MapNode_str_racecheck_TxVar;
struct core_map_Map_str_racecheck_TxVar { core_map_MapNode_str_racecheck_TxVar** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_racecheck_TxVar core_map_Map_str_racecheck_TxVar;
__attribute__((hot)) racecheck_TxVar** core_alloc_alloc_racecheck_TxVar(long long count);
__attribute__((hot)) racecheck_TxVar** core_alloc_resize_racecheck_TxVar(racecheck_TxVar** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_TxVar(racecheck_TxVar** ptr);
__attribute__((hot)) racecheck_TxVar*** core_alloc_alloc_racecheck_TxVar_ptr(long long count);
__attribute__((hot)) racecheck_TxVar*** core_alloc_resize_racecheck_TxVar_ptr(racecheck_TxVar*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_TxVar_ptr(racecheck_TxVar*** ptr);
__attribute__((hot)) core_map_MapNode_str_racecheck_TxVar** core_alloc_alloc_core_map_MapNode_str_racecheck_TxVar(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_racecheck_TxVar(core_map_MapNode_str_racecheck_TxVar** ptr);

typedef TxCk racecheck_TxCk;
struct core_vec_Vec_racecheck_TxCk { racecheck_TxCk** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_TxCk core_vec_Vec_racecheck_TxCk;
struct core_vec_Vec_racecheck_TxCk_ptr { racecheck_TxCk*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_racecheck_TxCk_ptr core_vec_Vec_racecheck_TxCk_ptr;
struct core_map_MapNode_str_racecheck_TxCk { char* key; racecheck_TxCk* value; struct core_map_MapNode_str_racecheck_TxCk* next; };
typedef struct core_map_MapNode_str_racecheck_TxCk core_map_MapNode_str_racecheck_TxCk;
struct core_map_Map_str_racecheck_TxCk { core_map_MapNode_str_racecheck_TxCk** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_racecheck_TxCk core_map_Map_str_racecheck_TxCk;
__attribute__((hot)) racecheck_TxCk** core_alloc_alloc_racecheck_TxCk(long long count);
__attribute__((hot)) racecheck_TxCk** core_alloc_resize_racecheck_TxCk(racecheck_TxCk** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_TxCk(racecheck_TxCk** ptr);
__attribute__((hot)) racecheck_TxCk*** core_alloc_alloc_racecheck_TxCk_ptr(long long count);
__attribute__((hot)) racecheck_TxCk*** core_alloc_resize_racecheck_TxCk_ptr(racecheck_TxCk*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_racecheck_TxCk_ptr(racecheck_TxCk*** ptr);
__attribute__((hot)) core_map_MapNode_str_racecheck_TxCk** core_alloc_alloc_core_map_MapNode_str_racecheck_TxCk(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_racecheck_TxCk(core_map_MapNode_str_racecheck_TxCk** ptr);

typedef Formatter fmt_Formatter;
struct core_vec_Vec_fmt_Formatter { fmt_Formatter** data; long long len; long long capacity; };
typedef struct core_vec_Vec_fmt_Formatter core_vec_Vec_fmt_Formatter;
struct core_vec_Vec_fmt_Formatter_ptr { fmt_Formatter*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_fmt_Formatter_ptr core_vec_Vec_fmt_Formatter_ptr;
struct core_map_MapNode_str_fmt_Formatter { char* key; fmt_Formatter* value; struct core_map_MapNode_str_fmt_Formatter* next; };
typedef struct core_map_MapNode_str_fmt_Formatter core_map_MapNode_str_fmt_Formatter;
struct core_map_Map_str_fmt_Formatter { core_map_MapNode_str_fmt_Formatter** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_fmt_Formatter core_map_Map_str_fmt_Formatter;
__attribute__((hot)) fmt_Formatter** core_alloc_alloc_fmt_Formatter(long long count);
__attribute__((hot)) fmt_Formatter** core_alloc_resize_fmt_Formatter(fmt_Formatter** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_fmt_Formatter(fmt_Formatter** ptr);
__attribute__((hot)) fmt_Formatter*** core_alloc_alloc_fmt_Formatter_ptr(long long count);
__attribute__((hot)) fmt_Formatter*** core_alloc_resize_fmt_Formatter_ptr(fmt_Formatter*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_fmt_Formatter_ptr(fmt_Formatter*** ptr);
__attribute__((hot)) core_map_MapNode_str_fmt_Formatter** core_alloc_alloc_core_map_MapNode_str_fmt_Formatter(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_fmt_Formatter(core_map_MapNode_str_fmt_Formatter** ptr);

typedef DocItem doc_DocItem;
struct core_vec_Vec_doc_DocItem { doc_DocItem** data; long long len; long long capacity; };
typedef struct core_vec_Vec_doc_DocItem core_vec_Vec_doc_DocItem;
struct core_vec_Vec_doc_DocItem_ptr { doc_DocItem*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_doc_DocItem_ptr core_vec_Vec_doc_DocItem_ptr;
struct core_map_MapNode_str_doc_DocItem { char* key; doc_DocItem* value; struct core_map_MapNode_str_doc_DocItem* next; };
typedef struct core_map_MapNode_str_doc_DocItem core_map_MapNode_str_doc_DocItem;
struct core_map_Map_str_doc_DocItem { core_map_MapNode_str_doc_DocItem** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_doc_DocItem core_map_Map_str_doc_DocItem;
__attribute__((hot)) doc_DocItem** core_alloc_alloc_doc_DocItem(long long count);
__attribute__((hot)) doc_DocItem** core_alloc_resize_doc_DocItem(doc_DocItem** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_doc_DocItem(doc_DocItem** ptr);
__attribute__((hot)) doc_DocItem*** core_alloc_alloc_doc_DocItem_ptr(long long count);
__attribute__((hot)) doc_DocItem*** core_alloc_resize_doc_DocItem_ptr(doc_DocItem*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_doc_DocItem_ptr(doc_DocItem*** ptr);
__attribute__((hot)) core_map_MapNode_str_doc_DocItem** core_alloc_alloc_core_map_MapNode_str_doc_DocItem(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_doc_DocItem(core_map_MapNode_str_doc_DocItem** ptr);

typedef DocModule doc_DocModule;
struct core_vec_Vec_doc_DocModule { doc_DocModule** data; long long len; long long capacity; };
typedef struct core_vec_Vec_doc_DocModule core_vec_Vec_doc_DocModule;
struct core_vec_Vec_doc_DocModule_ptr { doc_DocModule*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_doc_DocModule_ptr core_vec_Vec_doc_DocModule_ptr;
struct core_map_MapNode_str_doc_DocModule { char* key; doc_DocModule* value; struct core_map_MapNode_str_doc_DocModule* next; };
typedef struct core_map_MapNode_str_doc_DocModule core_map_MapNode_str_doc_DocModule;
struct core_map_Map_str_doc_DocModule { core_map_MapNode_str_doc_DocModule** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_doc_DocModule core_map_Map_str_doc_DocModule;
__attribute__((hot)) doc_DocModule** core_alloc_alloc_doc_DocModule(long long count);
__attribute__((hot)) doc_DocModule** core_alloc_resize_doc_DocModule(doc_DocModule** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_doc_DocModule(doc_DocModule** ptr);
__attribute__((hot)) doc_DocModule*** core_alloc_alloc_doc_DocModule_ptr(long long count);
__attribute__((hot)) doc_DocModule*** core_alloc_resize_doc_DocModule_ptr(doc_DocModule*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_doc_DocModule_ptr(doc_DocModule*** ptr);
__attribute__((hot)) core_map_MapNode_str_doc_DocModule** core_alloc_alloc_core_map_MapNode_str_doc_DocModule(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_doc_DocModule(core_map_MapNode_str_doc_DocModule** ptr);

typedef CTok bindgen_CTok;
struct core_vec_Vec_bindgen_CTok { bindgen_CTok** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_CTok core_vec_Vec_bindgen_CTok;
struct core_vec_Vec_bindgen_CTok_ptr { bindgen_CTok*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_CTok_ptr core_vec_Vec_bindgen_CTok_ptr;
struct core_map_MapNode_str_bindgen_CTok { char* key; bindgen_CTok* value; struct core_map_MapNode_str_bindgen_CTok* next; };
typedef struct core_map_MapNode_str_bindgen_CTok core_map_MapNode_str_bindgen_CTok;
struct core_map_Map_str_bindgen_CTok { core_map_MapNode_str_bindgen_CTok** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_bindgen_CTok core_map_Map_str_bindgen_CTok;
__attribute__((hot)) bindgen_CTok** core_alloc_alloc_bindgen_CTok(long long count);
__attribute__((hot)) bindgen_CTok** core_alloc_resize_bindgen_CTok(bindgen_CTok** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_CTok(bindgen_CTok** ptr);
__attribute__((hot)) bindgen_CTok*** core_alloc_alloc_bindgen_CTok_ptr(long long count);
__attribute__((hot)) bindgen_CTok*** core_alloc_resize_bindgen_CTok_ptr(bindgen_CTok*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_CTok_ptr(bindgen_CTok*** ptr);
__attribute__((hot)) core_map_MapNode_str_bindgen_CTok** core_alloc_alloc_core_map_MapNode_str_bindgen_CTok(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_bindgen_CTok(core_map_MapNode_str_bindgen_CTok** ptr);

typedef Bindgen bindgen_Bindgen;
struct core_vec_Vec_bindgen_Bindgen { bindgen_Bindgen** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_Bindgen core_vec_Vec_bindgen_Bindgen;
struct core_vec_Vec_bindgen_Bindgen_ptr { bindgen_Bindgen*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_Bindgen_ptr core_vec_Vec_bindgen_Bindgen_ptr;
struct core_map_MapNode_str_bindgen_Bindgen { char* key; bindgen_Bindgen* value; struct core_map_MapNode_str_bindgen_Bindgen* next; };
typedef struct core_map_MapNode_str_bindgen_Bindgen core_map_MapNode_str_bindgen_Bindgen;
struct core_map_Map_str_bindgen_Bindgen { core_map_MapNode_str_bindgen_Bindgen** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_bindgen_Bindgen core_map_Map_str_bindgen_Bindgen;
__attribute__((hot)) bindgen_Bindgen** core_alloc_alloc_bindgen_Bindgen(long long count);
__attribute__((hot)) bindgen_Bindgen** core_alloc_resize_bindgen_Bindgen(bindgen_Bindgen** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_Bindgen(bindgen_Bindgen** ptr);
__attribute__((hot)) bindgen_Bindgen*** core_alloc_alloc_bindgen_Bindgen_ptr(long long count);
__attribute__((hot)) bindgen_Bindgen*** core_alloc_resize_bindgen_Bindgen_ptr(bindgen_Bindgen*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_Bindgen_ptr(bindgen_Bindgen*** ptr);
__attribute__((hot)) core_map_MapNode_str_bindgen_Bindgen** core_alloc_alloc_core_map_MapNode_str_bindgen_Bindgen(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_bindgen_Bindgen(core_map_MapNode_str_bindgen_Bindgen** ptr);

typedef CppType bindgen_CppType;
struct core_vec_Vec_bindgen_CppType { bindgen_CppType** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_CppType core_vec_Vec_bindgen_CppType;
struct core_vec_Vec_bindgen_CppType_ptr { bindgen_CppType*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_bindgen_CppType_ptr core_vec_Vec_bindgen_CppType_ptr;
struct core_map_MapNode_str_bindgen_CppType { char* key; bindgen_CppType* value; struct core_map_MapNode_str_bindgen_CppType* next; };
typedef struct core_map_MapNode_str_bindgen_CppType core_map_MapNode_str_bindgen_CppType;
struct core_map_Map_str_bindgen_CppType { core_map_MapNode_str_bindgen_CppType** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_bindgen_CppType core_map_Map_str_bindgen_CppType;
__attribute__((hot)) bindgen_CppType** core_alloc_alloc_bindgen_CppType(long long count);
__attribute__((hot)) bindgen_CppType** core_alloc_resize_bindgen_CppType(bindgen_CppType** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_CppType(bindgen_CppType** ptr);
__attribute__((hot)) bindgen_CppType*** core_alloc_alloc_bindgen_CppType_ptr(long long count);
__attribute__((hot)) bindgen_CppType*** core_alloc_resize_bindgen_CppType_ptr(bindgen_CppType*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_bindgen_CppType_ptr(bindgen_CppType*** ptr);
__attribute__((hot)) core_map_MapNode_str_bindgen_CppType** core_alloc_alloc_core_map_MapNode_str_bindgen_CppType(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_bindgen_CppType(core_map_MapNode_str_bindgen_CppType** ptr);

typedef NameSnap codegen_c_NameSnap;
struct core_vec_Vec_codegen_c_NameSnap { codegen_c_NameSnap** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_NameSnap core_vec_Vec_codegen_c_NameSnap;
struct core_vec_Vec_codegen_c_NameSnap_ptr { codegen_c_NameSnap*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_NameSnap_ptr core_vec_Vec_codegen_c_NameSnap_ptr;
struct core_map_MapNode_str_codegen_c_NameSnap { char* key; codegen_c_NameSnap* value; struct core_map_MapNode_str_codegen_c_NameSnap* next; };
typedef struct core_map_MapNode_str_codegen_c_NameSnap core_map_MapNode_str_codegen_c_NameSnap;
struct core_map_Map_str_codegen_c_NameSnap { core_map_MapNode_str_codegen_c_NameSnap** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_c_NameSnap core_map_Map_str_codegen_c_NameSnap;
__attribute__((hot)) codegen_c_NameSnap** core_alloc_alloc_codegen_c_NameSnap(long long count);
__attribute__((hot)) codegen_c_NameSnap** core_alloc_resize_codegen_c_NameSnap(codegen_c_NameSnap** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_NameSnap(codegen_c_NameSnap** ptr);
__attribute__((hot)) codegen_c_NameSnap*** core_alloc_alloc_codegen_c_NameSnap_ptr(long long count);
__attribute__((hot)) codegen_c_NameSnap*** core_alloc_resize_codegen_c_NameSnap_ptr(codegen_c_NameSnap*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_NameSnap_ptr(codegen_c_NameSnap*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_c_NameSnap** core_alloc_alloc_core_map_MapNode_str_codegen_c_NameSnap(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_c_NameSnap(core_map_MapNode_str_codegen_c_NameSnap** ptr);

typedef WrapSave codegen_c_WrapSave;
struct core_vec_Vec_codegen_c_WrapSave { codegen_c_WrapSave** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_WrapSave core_vec_Vec_codegen_c_WrapSave;
struct core_vec_Vec_codegen_c_WrapSave_ptr { codegen_c_WrapSave*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_WrapSave_ptr core_vec_Vec_codegen_c_WrapSave_ptr;
struct core_map_MapNode_str_codegen_c_WrapSave { char* key; codegen_c_WrapSave* value; struct core_map_MapNode_str_codegen_c_WrapSave* next; };
typedef struct core_map_MapNode_str_codegen_c_WrapSave core_map_MapNode_str_codegen_c_WrapSave;
struct core_map_Map_str_codegen_c_WrapSave { core_map_MapNode_str_codegen_c_WrapSave** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_c_WrapSave core_map_Map_str_codegen_c_WrapSave;
__attribute__((hot)) codegen_c_WrapSave** core_alloc_alloc_codegen_c_WrapSave(long long count);
__attribute__((hot)) codegen_c_WrapSave** core_alloc_resize_codegen_c_WrapSave(codegen_c_WrapSave** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_WrapSave(codegen_c_WrapSave** ptr);
__attribute__((hot)) codegen_c_WrapSave*** core_alloc_alloc_codegen_c_WrapSave_ptr(long long count);
__attribute__((hot)) codegen_c_WrapSave*** core_alloc_resize_codegen_c_WrapSave_ptr(codegen_c_WrapSave*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_WrapSave_ptr(codegen_c_WrapSave*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_c_WrapSave** core_alloc_alloc_core_map_MapNode_str_codegen_c_WrapSave(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_c_WrapSave(core_map_MapNode_str_codegen_c_WrapSave** ptr);

typedef CGenerator codegen_c_CGenerator;
struct core_vec_Vec_codegen_c_CGenerator { codegen_c_CGenerator** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_CGenerator core_vec_Vec_codegen_c_CGenerator;
struct core_vec_Vec_codegen_c_CGenerator_ptr { codegen_c_CGenerator*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_c_CGenerator_ptr core_vec_Vec_codegen_c_CGenerator_ptr;
struct core_map_MapNode_str_codegen_c_CGenerator { char* key; codegen_c_CGenerator* value; struct core_map_MapNode_str_codegen_c_CGenerator* next; };
typedef struct core_map_MapNode_str_codegen_c_CGenerator core_map_MapNode_str_codegen_c_CGenerator;
struct core_map_Map_str_codegen_c_CGenerator { core_map_MapNode_str_codegen_c_CGenerator** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_c_CGenerator core_map_Map_str_codegen_c_CGenerator;
__attribute__((hot)) codegen_c_CGenerator** core_alloc_alloc_codegen_c_CGenerator(long long count);
__attribute__((hot)) codegen_c_CGenerator** core_alloc_resize_codegen_c_CGenerator(codegen_c_CGenerator** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_CGenerator(codegen_c_CGenerator** ptr);
__attribute__((hot)) codegen_c_CGenerator*** core_alloc_alloc_codegen_c_CGenerator_ptr(long long count);
__attribute__((hot)) codegen_c_CGenerator*** core_alloc_resize_codegen_c_CGenerator_ptr(codegen_c_CGenerator*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_c_CGenerator_ptr(codegen_c_CGenerator*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_c_CGenerator** core_alloc_alloc_core_map_MapNode_str_codegen_c_CGenerator(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_c_CGenerator(core_map_MapNode_str_codegen_c_CGenerator** ptr);

typedef CppExporter codegen_cpp_export_CppExporter;
struct core_vec_Vec_codegen_cpp_export_CppExporter { codegen_cpp_export_CppExporter** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_cpp_export_CppExporter core_vec_Vec_codegen_cpp_export_CppExporter;
struct core_vec_Vec_codegen_cpp_export_CppExporter_ptr { codegen_cpp_export_CppExporter*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_cpp_export_CppExporter_ptr core_vec_Vec_codegen_cpp_export_CppExporter_ptr;
struct core_map_MapNode_str_codegen_cpp_export_CppExporter { char* key; codegen_cpp_export_CppExporter* value; struct core_map_MapNode_str_codegen_cpp_export_CppExporter* next; };
typedef struct core_map_MapNode_str_codegen_cpp_export_CppExporter core_map_MapNode_str_codegen_cpp_export_CppExporter;
struct core_map_Map_str_codegen_cpp_export_CppExporter { core_map_MapNode_str_codegen_cpp_export_CppExporter** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_cpp_export_CppExporter core_map_Map_str_codegen_cpp_export_CppExporter;
__attribute__((hot)) codegen_cpp_export_CppExporter** core_alloc_alloc_codegen_cpp_export_CppExporter(long long count);
__attribute__((hot)) codegen_cpp_export_CppExporter** core_alloc_resize_codegen_cpp_export_CppExporter(codegen_cpp_export_CppExporter** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_cpp_export_CppExporter(codegen_cpp_export_CppExporter** ptr);
__attribute__((hot)) codegen_cpp_export_CppExporter*** core_alloc_alloc_codegen_cpp_export_CppExporter_ptr(long long count);
__attribute__((hot)) codegen_cpp_export_CppExporter*** core_alloc_resize_codegen_cpp_export_CppExporter_ptr(codegen_cpp_export_CppExporter*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_cpp_export_CppExporter_ptr(codegen_cpp_export_CppExporter*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_cpp_export_CppExporter** core_alloc_alloc_core_map_MapNode_str_codegen_cpp_export_CppExporter(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_cpp_export_CppExporter(core_map_MapNode_str_codegen_cpp_export_CppExporter** ptr);

typedef LType taumir_ir_LType;
struct core_vec_Vec_taumir_ir_LType { taumir_ir_LType* data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LType core_vec_Vec_taumir_ir_LType;
struct core_vec_Vec_taumir_ir_LType_ptr { taumir_ir_LType** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LType_ptr core_vec_Vec_taumir_ir_LType_ptr;
__attribute__((hot)) taumir_ir_LType* core_alloc_alloc_taumir_ir_LType(long long count);
__attribute__((hot)) taumir_ir_LType* core_alloc_resize_taumir_ir_LType(taumir_ir_LType* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LType(taumir_ir_LType* ptr);
__attribute__((hot)) taumir_ir_LType** core_alloc_alloc_taumir_ir_LType_ptr(long long count);
__attribute__((hot)) taumir_ir_LType** core_alloc_resize_taumir_ir_LType_ptr(taumir_ir_LType** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LType_ptr(taumir_ir_LType** ptr);

typedef LInst taumir_ir_LInst;
struct core_vec_Vec_taumir_ir_LInst { taumir_ir_LInst* data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LInst core_vec_Vec_taumir_ir_LInst;
struct core_vec_Vec_taumir_ir_LInst_ptr { taumir_ir_LInst** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LInst_ptr core_vec_Vec_taumir_ir_LInst_ptr;
__attribute__((hot)) taumir_ir_LInst* core_alloc_alloc_taumir_ir_LInst(long long count);
__attribute__((hot)) taumir_ir_LInst* core_alloc_resize_taumir_ir_LInst(taumir_ir_LInst* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LInst(taumir_ir_LInst* ptr);
__attribute__((hot)) taumir_ir_LInst** core_alloc_alloc_taumir_ir_LInst_ptr(long long count);
__attribute__((hot)) taumir_ir_LInst** core_alloc_resize_taumir_ir_LInst_ptr(taumir_ir_LInst** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LInst_ptr(taumir_ir_LInst** ptr);

typedef LTerm taumir_ir_LTerm;
struct core_vec_Vec_taumir_ir_LTerm { taumir_ir_LTerm* data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LTerm core_vec_Vec_taumir_ir_LTerm;
struct core_vec_Vec_taumir_ir_LTerm_ptr { taumir_ir_LTerm** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LTerm_ptr core_vec_Vec_taumir_ir_LTerm_ptr;
__attribute__((hot)) taumir_ir_LTerm* core_alloc_alloc_taumir_ir_LTerm(long long count);
__attribute__((hot)) taumir_ir_LTerm* core_alloc_resize_taumir_ir_LTerm(taumir_ir_LTerm* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LTerm(taumir_ir_LTerm* ptr);
__attribute__((hot)) taumir_ir_LTerm** core_alloc_alloc_taumir_ir_LTerm_ptr(long long count);
__attribute__((hot)) taumir_ir_LTerm** core_alloc_resize_taumir_ir_LTerm_ptr(taumir_ir_LTerm** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LTerm_ptr(taumir_ir_LTerm** ptr);

typedef LBlock taumir_ir_LBlock;
struct core_vec_Vec_taumir_ir_LBlock { taumir_ir_LBlock** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LBlock core_vec_Vec_taumir_ir_LBlock;
struct core_vec_Vec_taumir_ir_LBlock_ptr { taumir_ir_LBlock*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LBlock_ptr core_vec_Vec_taumir_ir_LBlock_ptr;
struct core_map_MapNode_str_taumir_ir_LBlock { char* key; taumir_ir_LBlock* value; struct core_map_MapNode_str_taumir_ir_LBlock* next; };
typedef struct core_map_MapNode_str_taumir_ir_LBlock core_map_MapNode_str_taumir_ir_LBlock;
struct core_map_Map_str_taumir_ir_LBlock { core_map_MapNode_str_taumir_ir_LBlock** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_LBlock core_map_Map_str_taumir_ir_LBlock;
__attribute__((hot)) taumir_ir_LBlock** core_alloc_alloc_taumir_ir_LBlock(long long count);
__attribute__((hot)) taumir_ir_LBlock** core_alloc_resize_taumir_ir_LBlock(taumir_ir_LBlock** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LBlock(taumir_ir_LBlock** ptr);
__attribute__((hot)) taumir_ir_LBlock*** core_alloc_alloc_taumir_ir_LBlock_ptr(long long count);
__attribute__((hot)) taumir_ir_LBlock*** core_alloc_resize_taumir_ir_LBlock_ptr(taumir_ir_LBlock*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LBlock_ptr(taumir_ir_LBlock*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_LBlock** core_alloc_alloc_core_map_MapNode_str_taumir_ir_LBlock(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_LBlock(core_map_MapNode_str_taumir_ir_LBlock** ptr);

typedef LFunc taumir_ir_LFunc;
struct core_vec_Vec_taumir_ir_LFunc { taumir_ir_LFunc** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LFunc core_vec_Vec_taumir_ir_LFunc;
struct core_vec_Vec_taumir_ir_LFunc_ptr { taumir_ir_LFunc*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LFunc_ptr core_vec_Vec_taumir_ir_LFunc_ptr;
struct core_map_MapNode_str_taumir_ir_LFunc { char* key; taumir_ir_LFunc* value; struct core_map_MapNode_str_taumir_ir_LFunc* next; };
typedef struct core_map_MapNode_str_taumir_ir_LFunc core_map_MapNode_str_taumir_ir_LFunc;
struct core_map_Map_str_taumir_ir_LFunc { core_map_MapNode_str_taumir_ir_LFunc** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_LFunc core_map_Map_str_taumir_ir_LFunc;
__attribute__((hot)) taumir_ir_LFunc** core_alloc_alloc_taumir_ir_LFunc(long long count);
__attribute__((hot)) taumir_ir_LFunc** core_alloc_resize_taumir_ir_LFunc(taumir_ir_LFunc** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LFunc(taumir_ir_LFunc** ptr);
__attribute__((hot)) taumir_ir_LFunc*** core_alloc_alloc_taumir_ir_LFunc_ptr(long long count);
__attribute__((hot)) taumir_ir_LFunc*** core_alloc_resize_taumir_ir_LFunc_ptr(taumir_ir_LFunc*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LFunc_ptr(taumir_ir_LFunc*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_LFunc** core_alloc_alloc_core_map_MapNode_str_taumir_ir_LFunc(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_LFunc(core_map_MapNode_str_taumir_ir_LFunc** ptr);

typedef ClassLayout taumir_ir_ClassLayout;
struct core_vec_Vec_taumir_ir_ClassLayout { taumir_ir_ClassLayout** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_ClassLayout core_vec_Vec_taumir_ir_ClassLayout;
struct core_vec_Vec_taumir_ir_ClassLayout_ptr { taumir_ir_ClassLayout*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_ClassLayout_ptr core_vec_Vec_taumir_ir_ClassLayout_ptr;
struct core_map_MapNode_str_taumir_ir_ClassLayout { char* key; taumir_ir_ClassLayout* value; struct core_map_MapNode_str_taumir_ir_ClassLayout* next; };
typedef struct core_map_MapNode_str_taumir_ir_ClassLayout core_map_MapNode_str_taumir_ir_ClassLayout;
struct core_map_Map_str_taumir_ir_ClassLayout { core_map_MapNode_str_taumir_ir_ClassLayout** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_ClassLayout core_map_Map_str_taumir_ir_ClassLayout;
__attribute__((hot)) taumir_ir_ClassLayout** core_alloc_alloc_taumir_ir_ClassLayout(long long count);
__attribute__((hot)) taumir_ir_ClassLayout** core_alloc_resize_taumir_ir_ClassLayout(taumir_ir_ClassLayout** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_ClassLayout(taumir_ir_ClassLayout** ptr);
__attribute__((hot)) taumir_ir_ClassLayout*** core_alloc_alloc_taumir_ir_ClassLayout_ptr(long long count);
__attribute__((hot)) taumir_ir_ClassLayout*** core_alloc_resize_taumir_ir_ClassLayout_ptr(taumir_ir_ClassLayout*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_ClassLayout_ptr(taumir_ir_ClassLayout*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_ClassLayout** core_alloc_alloc_core_map_MapNode_str_taumir_ir_ClassLayout(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_ClassLayout(core_map_MapNode_str_taumir_ir_ClassLayout** ptr);

typedef VariantLayout taumir_ir_VariantLayout;
struct core_vec_Vec_taumir_ir_VariantLayout { taumir_ir_VariantLayout** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_VariantLayout core_vec_Vec_taumir_ir_VariantLayout;
struct core_vec_Vec_taumir_ir_VariantLayout_ptr { taumir_ir_VariantLayout*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_VariantLayout_ptr core_vec_Vec_taumir_ir_VariantLayout_ptr;
struct core_map_MapNode_str_taumir_ir_VariantLayout { char* key; taumir_ir_VariantLayout* value; struct core_map_MapNode_str_taumir_ir_VariantLayout* next; };
typedef struct core_map_MapNode_str_taumir_ir_VariantLayout core_map_MapNode_str_taumir_ir_VariantLayout;
struct core_map_Map_str_taumir_ir_VariantLayout { core_map_MapNode_str_taumir_ir_VariantLayout** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_VariantLayout core_map_Map_str_taumir_ir_VariantLayout;
__attribute__((hot)) taumir_ir_VariantLayout** core_alloc_alloc_taumir_ir_VariantLayout(long long count);
__attribute__((hot)) taumir_ir_VariantLayout** core_alloc_resize_taumir_ir_VariantLayout(taumir_ir_VariantLayout** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_VariantLayout(taumir_ir_VariantLayout** ptr);
__attribute__((hot)) taumir_ir_VariantLayout*** core_alloc_alloc_taumir_ir_VariantLayout_ptr(long long count);
__attribute__((hot)) taumir_ir_VariantLayout*** core_alloc_resize_taumir_ir_VariantLayout_ptr(taumir_ir_VariantLayout*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_VariantLayout_ptr(taumir_ir_VariantLayout*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_VariantLayout** core_alloc_alloc_core_map_MapNode_str_taumir_ir_VariantLayout(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_VariantLayout(core_map_MapNode_str_taumir_ir_VariantLayout** ptr);

typedef EnumLayout taumir_ir_EnumLayout;
struct core_vec_Vec_taumir_ir_EnumLayout { taumir_ir_EnumLayout** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_EnumLayout core_vec_Vec_taumir_ir_EnumLayout;
struct core_vec_Vec_taumir_ir_EnumLayout_ptr { taumir_ir_EnumLayout*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_EnumLayout_ptr core_vec_Vec_taumir_ir_EnumLayout_ptr;
struct core_map_MapNode_str_taumir_ir_EnumLayout { char* key; taumir_ir_EnumLayout* value; struct core_map_MapNode_str_taumir_ir_EnumLayout* next; };
typedef struct core_map_MapNode_str_taumir_ir_EnumLayout core_map_MapNode_str_taumir_ir_EnumLayout;
struct core_map_Map_str_taumir_ir_EnumLayout { core_map_MapNode_str_taumir_ir_EnumLayout** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_EnumLayout core_map_Map_str_taumir_ir_EnumLayout;
__attribute__((hot)) taumir_ir_EnumLayout** core_alloc_alloc_taumir_ir_EnumLayout(long long count);
__attribute__((hot)) taumir_ir_EnumLayout** core_alloc_resize_taumir_ir_EnumLayout(taumir_ir_EnumLayout** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_EnumLayout(taumir_ir_EnumLayout** ptr);
__attribute__((hot)) taumir_ir_EnumLayout*** core_alloc_alloc_taumir_ir_EnumLayout_ptr(long long count);
__attribute__((hot)) taumir_ir_EnumLayout*** core_alloc_resize_taumir_ir_EnumLayout_ptr(taumir_ir_EnumLayout*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_EnumLayout_ptr(taumir_ir_EnumLayout*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_EnumLayout** core_alloc_alloc_core_map_MapNode_str_taumir_ir_EnumLayout(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_EnumLayout(core_map_MapNode_str_taumir_ir_EnumLayout** ptr);

typedef LModule taumir_ir_LModule;
struct core_vec_Vec_taumir_ir_LModule { taumir_ir_LModule** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LModule core_vec_Vec_taumir_ir_LModule;
struct core_vec_Vec_taumir_ir_LModule_ptr { taumir_ir_LModule*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_taumir_ir_LModule_ptr core_vec_Vec_taumir_ir_LModule_ptr;
struct core_map_MapNode_str_taumir_ir_LModule { char* key; taumir_ir_LModule* value; struct core_map_MapNode_str_taumir_ir_LModule* next; };
typedef struct core_map_MapNode_str_taumir_ir_LModule core_map_MapNode_str_taumir_ir_LModule;
struct core_map_Map_str_taumir_ir_LModule { core_map_MapNode_str_taumir_ir_LModule** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_taumir_ir_LModule core_map_Map_str_taumir_ir_LModule;
__attribute__((hot)) taumir_ir_LModule** core_alloc_alloc_taumir_ir_LModule(long long count);
__attribute__((hot)) taumir_ir_LModule** core_alloc_resize_taumir_ir_LModule(taumir_ir_LModule** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LModule(taumir_ir_LModule** ptr);
__attribute__((hot)) taumir_ir_LModule*** core_alloc_alloc_taumir_ir_LModule_ptr(long long count);
__attribute__((hot)) taumir_ir_LModule*** core_alloc_resize_taumir_ir_LModule_ptr(taumir_ir_LModule*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_taumir_ir_LModule_ptr(taumir_ir_LModule*** ptr);
__attribute__((hot)) core_map_MapNode_str_taumir_ir_LModule** core_alloc_alloc_core_map_MapNode_str_taumir_ir_LModule(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_taumir_ir_LModule(core_map_MapNode_str_taumir_ir_LModule** ptr);

typedef LlvmEmitter codegen_llvm_emit_LlvmEmitter;
struct core_vec_Vec_codegen_llvm_emit_LlvmEmitter { codegen_llvm_emit_LlvmEmitter** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_llvm_emit_LlvmEmitter core_vec_Vec_codegen_llvm_emit_LlvmEmitter;
struct core_vec_Vec_codegen_llvm_emit_LlvmEmitter_ptr { codegen_llvm_emit_LlvmEmitter*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_llvm_emit_LlvmEmitter_ptr core_vec_Vec_codegen_llvm_emit_LlvmEmitter_ptr;
struct core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter { char* key; codegen_llvm_emit_LlvmEmitter* value; struct core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter* next; };
typedef struct core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter;
struct core_map_Map_str_codegen_llvm_emit_LlvmEmitter { core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_llvm_emit_LlvmEmitter core_map_Map_str_codegen_llvm_emit_LlvmEmitter;
__attribute__((hot)) codegen_llvm_emit_LlvmEmitter** core_alloc_alloc_codegen_llvm_emit_LlvmEmitter(long long count);
__attribute__((hot)) codegen_llvm_emit_LlvmEmitter** core_alloc_resize_codegen_llvm_emit_LlvmEmitter(codegen_llvm_emit_LlvmEmitter** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_llvm_emit_LlvmEmitter(codegen_llvm_emit_LlvmEmitter** ptr);
__attribute__((hot)) codegen_llvm_emit_LlvmEmitter*** core_alloc_alloc_codegen_llvm_emit_LlvmEmitter_ptr(long long count);
__attribute__((hot)) codegen_llvm_emit_LlvmEmitter*** core_alloc_resize_codegen_llvm_emit_LlvmEmitter_ptr(codegen_llvm_emit_LlvmEmitter*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_llvm_emit_LlvmEmitter_ptr(codegen_llvm_emit_LlvmEmitter*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter** core_alloc_alloc_core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter(core_map_MapNode_str_codegen_llvm_emit_LlvmEmitter** ptr);

typedef LlvmGenerator codegen_llvm_LlvmGenerator;
struct core_vec_Vec_codegen_llvm_LlvmGenerator { codegen_llvm_LlvmGenerator** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_llvm_LlvmGenerator core_vec_Vec_codegen_llvm_LlvmGenerator;
struct core_vec_Vec_codegen_llvm_LlvmGenerator_ptr { codegen_llvm_LlvmGenerator*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_llvm_LlvmGenerator_ptr core_vec_Vec_codegen_llvm_LlvmGenerator_ptr;
struct core_map_MapNode_str_codegen_llvm_LlvmGenerator { char* key; codegen_llvm_LlvmGenerator* value; struct core_map_MapNode_str_codegen_llvm_LlvmGenerator* next; };
typedef struct core_map_MapNode_str_codegen_llvm_LlvmGenerator core_map_MapNode_str_codegen_llvm_LlvmGenerator;
struct core_map_Map_str_codegen_llvm_LlvmGenerator { core_map_MapNode_str_codegen_llvm_LlvmGenerator** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_llvm_LlvmGenerator core_map_Map_str_codegen_llvm_LlvmGenerator;
__attribute__((hot)) codegen_llvm_LlvmGenerator** core_alloc_alloc_codegen_llvm_LlvmGenerator(long long count);
__attribute__((hot)) codegen_llvm_LlvmGenerator** core_alloc_resize_codegen_llvm_LlvmGenerator(codegen_llvm_LlvmGenerator** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_llvm_LlvmGenerator(codegen_llvm_LlvmGenerator** ptr);
__attribute__((hot)) codegen_llvm_LlvmGenerator*** core_alloc_alloc_codegen_llvm_LlvmGenerator_ptr(long long count);
__attribute__((hot)) codegen_llvm_LlvmGenerator*** core_alloc_resize_codegen_llvm_LlvmGenerator_ptr(codegen_llvm_LlvmGenerator*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_llvm_LlvmGenerator_ptr(codegen_llvm_LlvmGenerator*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_llvm_LlvmGenerator** core_alloc_alloc_core_map_MapNode_str_codegen_llvm_LlvmGenerator(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_llvm_LlvmGenerator(core_map_MapNode_str_codegen_llvm_LlvmGenerator** ptr);

typedef ByteBuf codegen_native_bytebuf_ByteBuf;
struct core_vec_Vec_codegen_native_bytebuf_ByteBuf { codegen_native_bytebuf_ByteBuf** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_bytebuf_ByteBuf core_vec_Vec_codegen_native_bytebuf_ByteBuf;
struct core_vec_Vec_codegen_native_bytebuf_ByteBuf_ptr { codegen_native_bytebuf_ByteBuf*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_bytebuf_ByteBuf_ptr core_vec_Vec_codegen_native_bytebuf_ByteBuf_ptr;
struct core_map_MapNode_str_codegen_native_bytebuf_ByteBuf { char* key; codegen_native_bytebuf_ByteBuf* value; struct core_map_MapNode_str_codegen_native_bytebuf_ByteBuf* next; };
typedef struct core_map_MapNode_str_codegen_native_bytebuf_ByteBuf core_map_MapNode_str_codegen_native_bytebuf_ByteBuf;
struct core_map_Map_str_codegen_native_bytebuf_ByteBuf { core_map_MapNode_str_codegen_native_bytebuf_ByteBuf** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_bytebuf_ByteBuf core_map_Map_str_codegen_native_bytebuf_ByteBuf;
__attribute__((hot)) codegen_native_bytebuf_ByteBuf** core_alloc_alloc_codegen_native_bytebuf_ByteBuf(long long count);
__attribute__((hot)) codegen_native_bytebuf_ByteBuf** core_alloc_resize_codegen_native_bytebuf_ByteBuf(codegen_native_bytebuf_ByteBuf** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_bytebuf_ByteBuf(codegen_native_bytebuf_ByteBuf** ptr);
__attribute__((hot)) codegen_native_bytebuf_ByteBuf*** core_alloc_alloc_codegen_native_bytebuf_ByteBuf_ptr(long long count);
__attribute__((hot)) codegen_native_bytebuf_ByteBuf*** core_alloc_resize_codegen_native_bytebuf_ByteBuf_ptr(codegen_native_bytebuf_ByteBuf*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_bytebuf_ByteBuf_ptr(codegen_native_bytebuf_ByteBuf*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_bytebuf_ByteBuf** core_alloc_alloc_core_map_MapNode_str_codegen_native_bytebuf_ByteBuf(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_bytebuf_ByteBuf(core_map_MapNode_str_codegen_native_bytebuf_ByteBuf** ptr);

typedef Reloc codegen_native_isa_x64_Reloc;
struct core_vec_Vec_codegen_native_isa_x64_Reloc { codegen_native_isa_x64_Reloc** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_Reloc core_vec_Vec_codegen_native_isa_x64_Reloc;
struct core_vec_Vec_codegen_native_isa_x64_Reloc_ptr { codegen_native_isa_x64_Reloc*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_Reloc_ptr core_vec_Vec_codegen_native_isa_x64_Reloc_ptr;
struct core_map_MapNode_str_codegen_native_isa_x64_Reloc { char* key; codegen_native_isa_x64_Reloc* value; struct core_map_MapNode_str_codegen_native_isa_x64_Reloc* next; };
typedef struct core_map_MapNode_str_codegen_native_isa_x64_Reloc core_map_MapNode_str_codegen_native_isa_x64_Reloc;
struct core_map_Map_str_codegen_native_isa_x64_Reloc { core_map_MapNode_str_codegen_native_isa_x64_Reloc** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_isa_x64_Reloc core_map_Map_str_codegen_native_isa_x64_Reloc;
__attribute__((hot)) codegen_native_isa_x64_Reloc** core_alloc_alloc_codegen_native_isa_x64_Reloc(long long count);
__attribute__((hot)) codegen_native_isa_x64_Reloc** core_alloc_resize_codegen_native_isa_x64_Reloc(codegen_native_isa_x64_Reloc** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_Reloc(codegen_native_isa_x64_Reloc** ptr);
__attribute__((hot)) codegen_native_isa_x64_Reloc*** core_alloc_alloc_codegen_native_isa_x64_Reloc_ptr(long long count);
__attribute__((hot)) codegen_native_isa_x64_Reloc*** core_alloc_resize_codegen_native_isa_x64_Reloc_ptr(codegen_native_isa_x64_Reloc*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_Reloc_ptr(codegen_native_isa_x64_Reloc*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_isa_x64_Reloc** core_alloc_alloc_core_map_MapNode_str_codegen_native_isa_x64_Reloc(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_isa_x64_Reloc(core_map_MapNode_str_codegen_native_isa_x64_Reloc** ptr);

typedef Jump codegen_native_isa_x64_Jump;
struct core_vec_Vec_codegen_native_isa_x64_Jump { codegen_native_isa_x64_Jump** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_Jump core_vec_Vec_codegen_native_isa_x64_Jump;
struct core_vec_Vec_codegen_native_isa_x64_Jump_ptr { codegen_native_isa_x64_Jump*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_Jump_ptr core_vec_Vec_codegen_native_isa_x64_Jump_ptr;
struct core_map_MapNode_str_codegen_native_isa_x64_Jump { char* key; codegen_native_isa_x64_Jump* value; struct core_map_MapNode_str_codegen_native_isa_x64_Jump* next; };
typedef struct core_map_MapNode_str_codegen_native_isa_x64_Jump core_map_MapNode_str_codegen_native_isa_x64_Jump;
struct core_map_Map_str_codegen_native_isa_x64_Jump { core_map_MapNode_str_codegen_native_isa_x64_Jump** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_isa_x64_Jump core_map_Map_str_codegen_native_isa_x64_Jump;
__attribute__((hot)) codegen_native_isa_x64_Jump** core_alloc_alloc_codegen_native_isa_x64_Jump(long long count);
__attribute__((hot)) codegen_native_isa_x64_Jump** core_alloc_resize_codegen_native_isa_x64_Jump(codegen_native_isa_x64_Jump** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_Jump(codegen_native_isa_x64_Jump** ptr);
__attribute__((hot)) codegen_native_isa_x64_Jump*** core_alloc_alloc_codegen_native_isa_x64_Jump_ptr(long long count);
__attribute__((hot)) codegen_native_isa_x64_Jump*** core_alloc_resize_codegen_native_isa_x64_Jump_ptr(codegen_native_isa_x64_Jump*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_Jump_ptr(codegen_native_isa_x64_Jump*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_isa_x64_Jump** core_alloc_alloc_core_map_MapNode_str_codegen_native_isa_x64_Jump(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_isa_x64_Jump(core_map_MapNode_str_codegen_native_isa_x64_Jump** ptr);

typedef EncodedFunc codegen_native_isa_x64_EncodedFunc;
struct core_vec_Vec_codegen_native_isa_x64_EncodedFunc { codegen_native_isa_x64_EncodedFunc** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_EncodedFunc core_vec_Vec_codegen_native_isa_x64_EncodedFunc;
struct core_vec_Vec_codegen_native_isa_x64_EncodedFunc_ptr { codegen_native_isa_x64_EncodedFunc*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_isa_x64_EncodedFunc_ptr core_vec_Vec_codegen_native_isa_x64_EncodedFunc_ptr;
struct core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc { char* key; codegen_native_isa_x64_EncodedFunc* value; struct core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc* next; };
typedef struct core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc;
struct core_map_Map_str_codegen_native_isa_x64_EncodedFunc { core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_isa_x64_EncodedFunc core_map_Map_str_codegen_native_isa_x64_EncodedFunc;
__attribute__((hot)) codegen_native_isa_x64_EncodedFunc** core_alloc_alloc_codegen_native_isa_x64_EncodedFunc(long long count);
__attribute__((hot)) codegen_native_isa_x64_EncodedFunc** core_alloc_resize_codegen_native_isa_x64_EncodedFunc(codegen_native_isa_x64_EncodedFunc** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_EncodedFunc(codegen_native_isa_x64_EncodedFunc** ptr);
__attribute__((hot)) codegen_native_isa_x64_EncodedFunc*** core_alloc_alloc_codegen_native_isa_x64_EncodedFunc_ptr(long long count);
__attribute__((hot)) codegen_native_isa_x64_EncodedFunc*** core_alloc_resize_codegen_native_isa_x64_EncodedFunc_ptr(codegen_native_isa_x64_EncodedFunc*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_isa_x64_EncodedFunc_ptr(codegen_native_isa_x64_EncodedFunc*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc** core_alloc_alloc_core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc(core_map_MapNode_str_codegen_native_isa_x64_EncodedFunc** ptr);

typedef TextReloc codegen_native_elf_TextReloc;
struct core_vec_Vec_codegen_native_elf_TextReloc { codegen_native_elf_TextReloc** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_elf_TextReloc core_vec_Vec_codegen_native_elf_TextReloc;
struct core_vec_Vec_codegen_native_elf_TextReloc_ptr { codegen_native_elf_TextReloc*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_elf_TextReloc_ptr core_vec_Vec_codegen_native_elf_TextReloc_ptr;
struct core_map_MapNode_str_codegen_native_elf_TextReloc { char* key; codegen_native_elf_TextReloc* value; struct core_map_MapNode_str_codegen_native_elf_TextReloc* next; };
typedef struct core_map_MapNode_str_codegen_native_elf_TextReloc core_map_MapNode_str_codegen_native_elf_TextReloc;
struct core_map_Map_str_codegen_native_elf_TextReloc { core_map_MapNode_str_codegen_native_elf_TextReloc** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_elf_TextReloc core_map_Map_str_codegen_native_elf_TextReloc;
__attribute__((hot)) codegen_native_elf_TextReloc** core_alloc_alloc_codegen_native_elf_TextReloc(long long count);
__attribute__((hot)) codegen_native_elf_TextReloc** core_alloc_resize_codegen_native_elf_TextReloc(codegen_native_elf_TextReloc** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_elf_TextReloc(codegen_native_elf_TextReloc** ptr);
__attribute__((hot)) codegen_native_elf_TextReloc*** core_alloc_alloc_codegen_native_elf_TextReloc_ptr(long long count);
__attribute__((hot)) codegen_native_elf_TextReloc*** core_alloc_resize_codegen_native_elf_TextReloc_ptr(codegen_native_elf_TextReloc*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_elf_TextReloc_ptr(codegen_native_elf_TextReloc*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_elf_TextReloc** core_alloc_alloc_core_map_MapNode_str_codegen_native_elf_TextReloc(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_elf_TextReloc(core_map_MapNode_str_codegen_native_elf_TextReloc** ptr);

typedef NativeGenerator codegen_native_NativeGenerator;
struct core_vec_Vec_codegen_native_NativeGenerator { codegen_native_NativeGenerator** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_NativeGenerator core_vec_Vec_codegen_native_NativeGenerator;
struct core_vec_Vec_codegen_native_NativeGenerator_ptr { codegen_native_NativeGenerator*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_native_NativeGenerator_ptr core_vec_Vec_codegen_native_NativeGenerator_ptr;
struct core_map_MapNode_str_codegen_native_NativeGenerator { char* key; codegen_native_NativeGenerator* value; struct core_map_MapNode_str_codegen_native_NativeGenerator* next; };
typedef struct core_map_MapNode_str_codegen_native_NativeGenerator core_map_MapNode_str_codegen_native_NativeGenerator;
struct core_map_Map_str_codegen_native_NativeGenerator { core_map_MapNode_str_codegen_native_NativeGenerator** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_native_NativeGenerator core_map_Map_str_codegen_native_NativeGenerator;
__attribute__((hot)) codegen_native_NativeGenerator** core_alloc_alloc_codegen_native_NativeGenerator(long long count);
__attribute__((hot)) codegen_native_NativeGenerator** core_alloc_resize_codegen_native_NativeGenerator(codegen_native_NativeGenerator** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_NativeGenerator(codegen_native_NativeGenerator** ptr);
__attribute__((hot)) codegen_native_NativeGenerator*** core_alloc_alloc_codegen_native_NativeGenerator_ptr(long long count);
__attribute__((hot)) codegen_native_NativeGenerator*** core_alloc_resize_codegen_native_NativeGenerator_ptr(codegen_native_NativeGenerator*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_native_NativeGenerator_ptr(codegen_native_NativeGenerator*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_native_NativeGenerator** core_alloc_alloc_core_map_MapNode_str_codegen_native_NativeGenerator(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_native_NativeGenerator(core_map_MapNode_str_codegen_native_NativeGenerator** ptr);

typedef GVal codegen_gpu_emit_GVal;
struct core_vec_Vec_codegen_gpu_emit_GVal { codegen_gpu_emit_GVal** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_emit_GVal core_vec_Vec_codegen_gpu_emit_GVal;
struct core_vec_Vec_codegen_gpu_emit_GVal_ptr { codegen_gpu_emit_GVal*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_emit_GVal_ptr core_vec_Vec_codegen_gpu_emit_GVal_ptr;
struct core_map_MapNode_str_codegen_gpu_emit_GVal { char* key; codegen_gpu_emit_GVal* value; struct core_map_MapNode_str_codegen_gpu_emit_GVal* next; };
typedef struct core_map_MapNode_str_codegen_gpu_emit_GVal core_map_MapNode_str_codegen_gpu_emit_GVal;
struct core_map_Map_str_codegen_gpu_emit_GVal { core_map_MapNode_str_codegen_gpu_emit_GVal** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_gpu_emit_GVal core_map_Map_str_codegen_gpu_emit_GVal;
__attribute__((hot)) codegen_gpu_emit_GVal** core_alloc_alloc_codegen_gpu_emit_GVal(long long count);
__attribute__((hot)) codegen_gpu_emit_GVal** core_alloc_resize_codegen_gpu_emit_GVal(codegen_gpu_emit_GVal** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_emit_GVal(codegen_gpu_emit_GVal** ptr);
__attribute__((hot)) codegen_gpu_emit_GVal*** core_alloc_alloc_codegen_gpu_emit_GVal_ptr(long long count);
__attribute__((hot)) codegen_gpu_emit_GVal*** core_alloc_resize_codegen_gpu_emit_GVal_ptr(codegen_gpu_emit_GVal*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_emit_GVal_ptr(codegen_gpu_emit_GVal*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_gpu_emit_GVal** core_alloc_alloc_core_map_MapNode_str_codegen_gpu_emit_GVal(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_gpu_emit_GVal(core_map_MapNode_str_codegen_gpu_emit_GVal** ptr);

typedef GpuEmitter codegen_gpu_emit_GpuEmitter;
struct core_vec_Vec_codegen_gpu_emit_GpuEmitter { codegen_gpu_emit_GpuEmitter** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_emit_GpuEmitter core_vec_Vec_codegen_gpu_emit_GpuEmitter;
struct core_vec_Vec_codegen_gpu_emit_GpuEmitter_ptr { codegen_gpu_emit_GpuEmitter*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_emit_GpuEmitter_ptr core_vec_Vec_codegen_gpu_emit_GpuEmitter_ptr;
struct core_map_MapNode_str_codegen_gpu_emit_GpuEmitter { char* key; codegen_gpu_emit_GpuEmitter* value; struct core_map_MapNode_str_codegen_gpu_emit_GpuEmitter* next; };
typedef struct core_map_MapNode_str_codegen_gpu_emit_GpuEmitter core_map_MapNode_str_codegen_gpu_emit_GpuEmitter;
struct core_map_Map_str_codegen_gpu_emit_GpuEmitter { core_map_MapNode_str_codegen_gpu_emit_GpuEmitter** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_gpu_emit_GpuEmitter core_map_Map_str_codegen_gpu_emit_GpuEmitter;
__attribute__((hot)) codegen_gpu_emit_GpuEmitter** core_alloc_alloc_codegen_gpu_emit_GpuEmitter(long long count);
__attribute__((hot)) codegen_gpu_emit_GpuEmitter** core_alloc_resize_codegen_gpu_emit_GpuEmitter(codegen_gpu_emit_GpuEmitter** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_emit_GpuEmitter(codegen_gpu_emit_GpuEmitter** ptr);
__attribute__((hot)) codegen_gpu_emit_GpuEmitter*** core_alloc_alloc_codegen_gpu_emit_GpuEmitter_ptr(long long count);
__attribute__((hot)) codegen_gpu_emit_GpuEmitter*** core_alloc_resize_codegen_gpu_emit_GpuEmitter_ptr(codegen_gpu_emit_GpuEmitter*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_emit_GpuEmitter_ptr(codegen_gpu_emit_GpuEmitter*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_gpu_emit_GpuEmitter** core_alloc_alloc_core_map_MapNode_str_codegen_gpu_emit_GpuEmitter(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_gpu_emit_GpuEmitter(core_map_MapNode_str_codegen_gpu_emit_GpuEmitter** ptr);

typedef GpuGenerator codegen_gpu_GpuGenerator;
struct core_vec_Vec_codegen_gpu_GpuGenerator { codegen_gpu_GpuGenerator** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_GpuGenerator core_vec_Vec_codegen_gpu_GpuGenerator;
struct core_vec_Vec_codegen_gpu_GpuGenerator_ptr { codegen_gpu_GpuGenerator*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_codegen_gpu_GpuGenerator_ptr core_vec_Vec_codegen_gpu_GpuGenerator_ptr;
struct core_map_MapNode_str_codegen_gpu_GpuGenerator { char* key; codegen_gpu_GpuGenerator* value; struct core_map_MapNode_str_codegen_gpu_GpuGenerator* next; };
typedef struct core_map_MapNode_str_codegen_gpu_GpuGenerator core_map_MapNode_str_codegen_gpu_GpuGenerator;
struct core_map_Map_str_codegen_gpu_GpuGenerator { core_map_MapNode_str_codegen_gpu_GpuGenerator** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_codegen_gpu_GpuGenerator core_map_Map_str_codegen_gpu_GpuGenerator;
__attribute__((hot)) codegen_gpu_GpuGenerator** core_alloc_alloc_codegen_gpu_GpuGenerator(long long count);
__attribute__((hot)) codegen_gpu_GpuGenerator** core_alloc_resize_codegen_gpu_GpuGenerator(codegen_gpu_GpuGenerator** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_GpuGenerator(codegen_gpu_GpuGenerator** ptr);
__attribute__((hot)) codegen_gpu_GpuGenerator*** core_alloc_alloc_codegen_gpu_GpuGenerator_ptr(long long count);
__attribute__((hot)) codegen_gpu_GpuGenerator*** core_alloc_resize_codegen_gpu_GpuGenerator_ptr(codegen_gpu_GpuGenerator*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_codegen_gpu_GpuGenerator_ptr(codegen_gpu_GpuGenerator*** ptr);
__attribute__((hot)) core_map_MapNode_str_codegen_gpu_GpuGenerator** core_alloc_alloc_core_map_MapNode_str_codegen_gpu_GpuGenerator(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_codegen_gpu_GpuGenerator(core_map_MapNode_str_codegen_gpu_GpuGenerator** ptr);

typedef MacroVal macros_MacroVal;
struct core_vec_Vec_macros_MacroVal { macros_MacroVal* data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_MacroVal core_vec_Vec_macros_MacroVal;
struct core_vec_Vec_macros_MacroVal_ptr { macros_MacroVal** data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_MacroVal_ptr core_vec_Vec_macros_MacroVal_ptr;
__attribute__((hot)) macros_MacroVal* core_alloc_alloc_macros_MacroVal(long long count);
__attribute__((hot)) macros_MacroVal* core_alloc_resize_macros_MacroVal(macros_MacroVal* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_MacroVal(macros_MacroVal* ptr);
__attribute__((hot)) macros_MacroVal** core_alloc_alloc_macros_MacroVal_ptr(long long count);
__attribute__((hot)) macros_MacroVal** core_alloc_resize_macros_MacroVal_ptr(macros_MacroVal** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_MacroVal_ptr(macros_MacroVal** ptr);

typedef MacroCtx macros_MacroCtx;
struct core_vec_Vec_macros_MacroCtx { macros_MacroCtx** data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_MacroCtx core_vec_Vec_macros_MacroCtx;
struct core_vec_Vec_macros_MacroCtx_ptr { macros_MacroCtx*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_MacroCtx_ptr core_vec_Vec_macros_MacroCtx_ptr;
struct core_map_MapNode_str_macros_MacroCtx { char* key; macros_MacroCtx* value; struct core_map_MapNode_str_macros_MacroCtx* next; };
typedef struct core_map_MapNode_str_macros_MacroCtx core_map_MapNode_str_macros_MacroCtx;
struct core_map_Map_str_macros_MacroCtx { core_map_MapNode_str_macros_MacroCtx** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_macros_MacroCtx core_map_Map_str_macros_MacroCtx;
__attribute__((hot)) macros_MacroCtx** core_alloc_alloc_macros_MacroCtx(long long count);
__attribute__((hot)) macros_MacroCtx** core_alloc_resize_macros_MacroCtx(macros_MacroCtx** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_MacroCtx(macros_MacroCtx** ptr);
__attribute__((hot)) macros_MacroCtx*** core_alloc_alloc_macros_MacroCtx_ptr(long long count);
__attribute__((hot)) macros_MacroCtx*** core_alloc_resize_macros_MacroCtx_ptr(macros_MacroCtx*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_MacroCtx_ptr(macros_MacroCtx*** ptr);
__attribute__((hot)) core_map_MapNode_str_macros_MacroCtx** core_alloc_alloc_core_map_MapNode_str_macros_MacroCtx(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_macros_MacroCtx(core_map_MapNode_str_macros_MacroCtx** ptr);

typedef FnMacroExpander macros_FnMacroExpander;
struct core_vec_Vec_macros_FnMacroExpander { macros_FnMacroExpander** data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_FnMacroExpander core_vec_Vec_macros_FnMacroExpander;
struct core_vec_Vec_macros_FnMacroExpander_ptr { macros_FnMacroExpander*** data; long long len; long long capacity; };
typedef struct core_vec_Vec_macros_FnMacroExpander_ptr core_vec_Vec_macros_FnMacroExpander_ptr;
struct core_map_MapNode_str_macros_FnMacroExpander { char* key; macros_FnMacroExpander* value; struct core_map_MapNode_str_macros_FnMacroExpander* next; };
typedef struct core_map_MapNode_str_macros_FnMacroExpander core_map_MapNode_str_macros_FnMacroExpander;
struct core_map_Map_str_macros_FnMacroExpander { core_map_MapNode_str_macros_FnMacroExpander** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_macros_FnMacroExpander core_map_Map_str_macros_FnMacroExpander;
__attribute__((hot)) macros_FnMacroExpander** core_alloc_alloc_macros_FnMacroExpander(long long count);
__attribute__((hot)) macros_FnMacroExpander** core_alloc_resize_macros_FnMacroExpander(macros_FnMacroExpander** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_FnMacroExpander(macros_FnMacroExpander** ptr);
__attribute__((hot)) macros_FnMacroExpander*** core_alloc_alloc_macros_FnMacroExpander_ptr(long long count);
__attribute__((hot)) macros_FnMacroExpander*** core_alloc_resize_macros_FnMacroExpander_ptr(macros_FnMacroExpander*** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_macros_FnMacroExpander_ptr(macros_FnMacroExpander*** ptr);
__attribute__((hot)) core_map_MapNode_str_macros_FnMacroExpander** core_alloc_alloc_core_map_MapNode_str_macros_FnMacroExpander(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_macros_FnMacroExpander(core_map_MapNode_str_macros_FnMacroExpander** ptr);

/* Primitive vec/map types for core modules */
struct core_vec_Vec_str { char** data; long long len; long long capacity; };
typedef struct core_vec_Vec_str core_vec_Vec_str;
__attribute__((hot)) char** core_alloc_alloc_str(long long count);
__attribute__((hot)) char** core_alloc_resize_str(char** ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_str(char** ptr);
struct core_vec_Vec_i64 { long long* data; long long len; long long capacity; };
typedef struct core_vec_Vec_i64 core_vec_Vec_i64;
__attribute__((hot)) long long* core_alloc_alloc_i64(long long count);
__attribute__((hot)) long long* core_alloc_resize_i64(long long* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_i64(long long* ptr);
struct core_map_MapNode_str_bool { char* key; bool value; struct core_map_MapNode_str_bool* next; };
typedef struct core_map_MapNode_str_bool core_map_MapNode_str_bool;
struct core_map_Map_str_bool { core_map_MapNode_str_bool** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_bool core_map_Map_str_bool;
__attribute__((hot)) core_map_MapNode_str_bool** core_alloc_alloc_core_map_MapNode_str_bool(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_bool(core_map_MapNode_str_bool** ptr);
struct core_map_MapNode_str_str { char* key; char* value; struct core_map_MapNode_str_str* next; };
typedef struct core_map_MapNode_str_str core_map_MapNode_str_str;
struct core_map_Map_str_str { core_map_MapNode_str_str** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_str core_map_Map_str_str;
__attribute__((hot)) core_map_MapNode_str_str** core_alloc_alloc_core_map_MapNode_str_str(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_str(core_map_MapNode_str_str** ptr);
struct core_map_MapNode_str_i64 { char* key; long long value; struct core_map_MapNode_str_i64* next; };
typedef struct core_map_MapNode_str_i64 core_map_MapNode_str_i64;
struct core_map_Map_str_i64 { core_map_MapNode_str_i64** buckets; long long capacity; long long len; };
typedef struct core_map_Map_str_i64 core_map_Map_str_i64;
__attribute__((hot)) core_map_MapNode_str_i64** core_alloc_alloc_core_map_MapNode_str_i64(long long count);
__attribute__((hot)) void core_alloc_dealloc_core_map_MapNode_str_i64(core_map_MapNode_str_i64** ptr);
__attribute__((hot)) char* core_alloc_alloc_char(long long count);
__attribute__((hot)) void core_alloc_copy_char(char* dst, char* src, long long count);
__attribute__((hot)) char* core_alloc_resize_char(char* ptr, long long new_count);
__attribute__((hot)) void core_alloc_dealloc_char(char* ptr);
