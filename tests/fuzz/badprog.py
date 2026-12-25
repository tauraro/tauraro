#!/usr/bin/env python3
"""Invalid-program fuzzer:  badprog.py <seed> <count> [jobs]

Takes valid programs from tests/regression + tests/lang, applies ONE random source mutation that
should make the program invalid (undefined name, wrong argument count, wrong literal type, bad
return type, unknown method/field, deleted declaration ...), compiles it, and classifies the result:

  DIAG   a normal Tauraro diagnostic (what we want)
  OK     the mutation was benign / still valid
  ICE    the C compiler rejected generated C ("[ICE]" or raw "error: compiling")   <- compiler bug
  CRASH  tauraroc itself crashed or hung                                            <- compiler bug

Each ICE / CRASH is kept under <out>/<class>/<n>/ (mutated source + output).
Env: TAURAROC (compiler path, default ./tauraroc), BAD_OUT (default ./bad_out), BAD_FLAGS (extra
compiler flags, e.g. --strict), FUZZ_CORPUS (pinned list of programs).
"""
import os, re, sys, random, subprocess, shutil, tempfile, concurrent.futures as cf
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from timed import run_timed

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
TAURAROC = os.environ.get("TAURAROC", os.path.join(ROOT, "tauraroc"))
OUT = os.path.abspath(os.environ.get("BAD_OUT", "bad_out"))

IDENT = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\b")
KW = set("def class mut pub if elif else while for in return from import extend enum match case "
         "and or not is true false None self int str float bool void List Dict Set Vec Map Option Result "
         "async await spawn defer unsafe throws raise lambda as try catch const use".split())


def pinned_corpus():
    """FUZZ_CORPUS=<list file>: fuzz exactly the programs named there (one path per line, relative to
    the repo root; '#' comments). The CI budget uses tests/fuzz/ci_corpus.list so that adding or
    removing tests elsewhere cannot change which mutation a seed produces. A listed file that no
    longer exists keeps its slot (the seed is skipped), so the seed -> program mapping stays put."""
    lst = os.environ.get("FUZZ_CORPUS", "")
    if not lst: return None
    out = []
    for line in open(lst):
        line = line.split("#", 1)[0].strip()
        if line: out.append(os.path.join(ROOT, line))
    return out


def lines_of(src):
    return src.split("\n")


def m_undef_name(ls, r):
    cands = [i for i, l in enumerate(ls) if l.strip() and not l.strip().startswith("#") and "(" in l and not l.lstrip().startswith(("def ", "class "))]
    if not cands: return None
    i = r.choice(cands)
    ids = [m for m in IDENT.finditer(ls[i]) if m.group(0) not in KW]
    if not ids: return None
    m = r.choice(ids)
    ls[i] = ls[i][:m.start()] + m.group(0) + "_zz" + ls[i][m.end():]
    return "undefined/renamed identifier"


def m_wrong_literal(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"(?<![\w\"'.])\d+(?![\w.\"'])", l) if not l.strip().startswith("#")]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start()] + '"str"' + ls[i][m.end():]
    return "int literal -> str"


def m_str_to_int(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r'"[^"\\\n]*"', l) if not l.strip().startswith("#") and "import" not in l]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start()] + "42" + ls[i][m.end():]
    return "str literal -> int"


def m_drop_arg(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"\b(\w+)\(([^()]*,[^()]*)\)", l) if not l.lstrip().startswith(("def ", "class ", "#"))]
    if not cands: return None
    i, m = r.choice(cands)
    args = m.group(2).split(",")
    args.pop(r.randrange(len(args)))
    ls[i] = ls[i][:m.start(2)] + ",".join(args) + ls[i][m.end(2):]
    return "dropped call argument"


def m_extra_arg(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"\b(\w+)\(([^()]*)\)", l) if not l.lstrip().startswith(("def ", "class ", "#", "if ", "while ")) and m.group(1) not in KW]
    if not cands: return None
    i, m = r.choice(cands)
    sep = ", " if m.group(2).strip() else ""
    ls[i] = ls[i][:m.end(2)] + sep + "1" + ls[i][m.end(2):]
    return "extra call argument"


def m_ret_type(ls, r):
    cands = [i for i, l in enumerate(ls) if re.search(r"\)\s*->\s*(int|str|float|bool)\s*:", l)]
    if not cands: return None
    i = r.choice(cands)
    new = r.choice(["int", "str", "float", "bool", "List[int]", "Foo"])
    ls[i] = re.sub(r"->\s*(int|str|float|bool)\s*:", "-> " + new + ":", ls[i], count=1)
    return "changed return type -> " + new


def m_param_type(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"(\w+):\s*(int|str|float|bool)\b", l) if l.lstrip().startswith("def ")]
    if not cands: return None
    i, m = r.choice(cands)
    new = r.choice(["int", "str", "float", "bool", "List[int]", "Foo", "Option[int]"])
    ls[i] = ls[i][:m.start(2)] + new + ls[i][m.end(2):]
    return "changed param type -> " + new


def m_method(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"\.(\w+)\(", l) if not l.lstrip().startswith(("#", "from ", "import "))]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start(1)] + m.group(1) + "_zz" + ls[i][m.end(1):]
    return "unknown method"


def m_field(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"\b(self|\w+)\.(\w+)\b(?!\()", l) if not l.lstrip().startswith(("#", "from ", "import "))]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start(2)] + m.group(2) + "_zz" + ls[i][m.end(2):]
    return "unknown field"


def m_delete_line(ls, r):
    cands = [i for i, l in enumerate(ls) if l.strip() and not l.strip().startswith("#") and (l.lstrip().startswith("mut ") or "=" in l)]
    if not cands: return None
    del ls[r.choice(cands)]
    return "deleted a statement"


def m_swap_op(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r" (\+|-|\*|<|>|==) ", l) if not l.lstrip().startswith("#")]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start(1)] + r.choice(["and", "%", "is", "in"]) + ls[i][m.end(1):]
    return "swapped operator"


def m_generic_arg(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in re.finditer(r"\b(List|Dict|Set|Option|Vec)\[(\w+)", l)]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start(2)] + r.choice(["Foo", "int", "str", "void", "Nope"]) + ls[i][m.end(2):]
    return "changed generic argument"


def m_type_confuse(ls, r):
    cands = [i for i, l in enumerate(ls) if re.match(r"\s*mut \w+(: [\w\[\], ]+)? = ", l)]
    if not cands: return None
    i = r.choice(cands)
    ls[i] = re.sub(r"= .*$", "= " + r.choice(['"s"', "1.5", "true", "[1, 2]", "None", "{}", "1", "(1, 2)"]), ls[i])
    return "initialiser replaced"



def m_del_punct(ls, r):
    cands = [(i, m.start()) for i, l in enumerate(ls) for m in re.finditer(r"[():,\"\[\]{}]", l) if not l.lstrip().startswith("#")]
    if not cands: return None
    i, c = r.choice(cands)
    ls[i] = ls[i][:c] + ls[i][c + 1:]
    return "deleted a punctuation character"


def m_dup_line(ls, r):
    cands = [i for i, l in enumerate(ls) if l.strip() and not l.strip().startswith("#")]
    if not cands: return None
    i = r.choice(cands)
    ls.insert(i, ls[i])
    return "duplicated a line"


def m_truncate(ls, r):
    if len(ls) < 6: return None
    del ls[r.randrange(len(ls) // 2, len(ls)):]
    return "truncated the file"


def m_swap_lines(ls, r):
    if len(ls) < 4: return None
    i = r.randrange(len(ls) - 1)
    ls[i], ls[i + 1] = ls[i + 1], ls[i]
    return "swapped two adjacent lines"


def m_indent(ls, r):
    cands = [i for i, l in enumerate(ls) if l.strip() and not l.strip().startswith("#")]
    if not cands: return None
    i = r.choice(cands)
    ls[i] = (" " * r.choice([1, 2, 3, 5])) + ls[i] if r.random() < 0.5 else ls[i].lstrip()
    return "changed indentation"


def m_insert_token(ls, r):
    cands = [i for i, l in enumerate(ls) if l.strip() and not l.strip().startswith("#")]
    if not cands: return None
    i = r.choice(cands)
    tok = r.choice(["mut", "def", "class", "return", "(", ")", ":", "=", "->", "match", "case", "if", "else", "fn", "@", "$", "`", "\\", "?", "::"])
    pos = r.randrange(len(ls[i]) + 1)
    ls[i] = ls[i][:pos] + " " + tok + " " + ls[i][pos:]
    return "inserted token " + tok

def m_rename_decl(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in [re.match(r"\s*(?:pub\s+)?(?:def|class|enum|interface)\s+(\w+)", l)] if m]
    if not cands: return None
    i, m = r.choice(cands)
    ls[i] = ls[i][:m.start(1)] + m.group(1) + "_rn" + ls[i][m.end(1):]
    return "renamed a declaration"


def m_dup_decl(ls, r):
    cands = [i for i, l in enumerate(ls) if re.match(r"(?:pub\s+)?(?:def|class|enum|interface)\s+\w+", l)]
    if not cands: return None
    i = r.choice(cands)
    j = i + 1
    while j < len(ls) and (not ls[j].strip() or ls[j].startswith((" ", "\t"))): j += 1
    ls[j:j] = ls[i:j]
    return "duplicated a whole declaration"


def m_del_import(ls, r):
    cands = [i for i, l in enumerate(ls) if re.match(r"(from \S+ )?import ", l)]
    if not cands: return None
    del ls[r.choice(cands)]
    return "deleted an import"


def m_scope_escape(ls, r):
    cands = [i for i, l in enumerate(ls) if l.startswith("    ") and not l.startswith("     ") and re.match(r"\s+mut \w+", l)]
    if not cands: return None
    i = r.choice(cands)
    name = re.match(r"\s+mut (\w+)", ls[i]).group(1)
    # a use of the name placed after the enclosing block ends (at function level one indent less)
    j = i + 1
    while j < len(ls) and (not ls[j].strip() or ls[j].startswith("    ")): j += 1
    ls.insert(j, "    print(%s)" % name)
    return "use of a local after its block"


def m_change_base(ls, r):
    cands = [(i, m) for i, l in enumerate(ls) for m in [re.match(r"(\s*class\s+\w+)(\[[^\]]*\])?(\((\w+)\))?", l)] if m]
    if not cands: return None
    i, m = r.choice(cands)
    base = r.choice(["Nope_zz", "int", "main", ls[i].split()[1].split("(")[0].split("[")[0]])
    ls[i] = ls[i][:m.end(1)] + (m.group(2) or "") + "(" + base + ")" + ls[i][m.end():]
    return "changed a base class -> " + base


def m_del_iface_method(ls, r):
    cands = [i for i, l in enumerate(ls) if re.match(r"\s+def \w+\(self", l)]
    if not cands: return None
    del ls[r.choice(cands)]
    return "removed a method"


MUTS = [m_undef_name, m_wrong_literal, m_str_to_int, m_drop_arg, m_extra_arg, m_ret_type, m_param_type,
        m_method, m_field, m_delete_line, m_swap_op, m_generic_arg, m_type_confuse,
        m_del_punct, m_dup_line, m_truncate, m_swap_lines, m_indent, m_insert_token,
        m_rename_decl, m_dup_decl, m_del_import, m_scope_escape, m_change_base, m_del_iface_method]


def classify(rc, text):
    if rc in (124,): return "CRASH", "timeout"
    if rc < 0 or rc >= 128 and "error" not in text: return "CRASH", "signal rc=%d" % rc
    if "[ICE]" in text or "[C-1]" in text or re.search(r"compiling .*\.c failed|build/\S+\.[ch]:\d+:\d+: error", text): return "ICE", ""
    if "Segmentation fault" in text or "Aborted" in text or "core dumped" in text: return "CRASH", "crash"
    if rc == 0: return "OK", ""
    return "DIAG", ""


def one(task):
    seed, src_path, tmp_root, idx = task
    r = random.Random(seed)
    if not os.path.exists(src_path): return seed, "OK", "corpus file removed", src_path, None
    src = open(src_path, errors="replace").read()
    ls = lines_of(src)
    random.Random(seed ^ 0x5A5A).shuffle(MUTS_LOCAL := list(MUTS))
    desc = None
    for mut in MUTS_LOCAL:
        desc = mut(ls, r)
        if desc: break
    if not desc: return seed, "OK", "no mutation applicable", src_path, None
    d = tempfile.mkdtemp(prefix="bp", dir=tmp_root)   # private working dir: tauraroc writes ./build there
    name = "mut_%d.tr" % seed
    target = os.path.join(d, name)
    try:
        open(target, "w").write("\n".join(ls))
        env = dict(os.environ, TAURARO_SHOW_C_ERRORS="0")
        rc, so, se = run_timed([TAURAROC, name, "-o", "out"] + os.environ.get("BAD_FLAGS", "").split(), d, int(os.environ.get("BAD_TIMEOUT", "60")), env, text=True)
        text = so + se
        cls, why = classify(rc, text)
        keep = None
        if cls in ("ICE", "CRASH"):
            keep = (open(target).read(), text[:4000])
        return seed, cls, desc + (" | " + why if why else ""), src_path, keep
    finally:
        shutil.rmtree(d, ignore_errors=True)


def main():
    seed0, count = int(sys.argv[1]), int(sys.argv[2])
    jobs = int(sys.argv[3]) if len(sys.argv) > 3 else 3
    files = pinned_corpus() or sorted(os.path.join(ROOT, "tests", d, f) for d in ("regression", "lang") for f in os.listdir(os.path.join(ROOT, "tests", d)) if f.endswith(".tr") and not f.startswith("mut_") and os.path.getsize(os.path.join(ROOT, "tests", d, f)) < 6000)
    tmp_root = tempfile.mkdtemp(prefix="badprog")
    tasks = [(seed0 + k, files[random.Random(seed0 + k).randrange(len(files))], tmp_root, k) for k in range(count)]
    counts = {}
    os.makedirs(OUT, exist_ok=True)
    kept = 0
    with cf.ThreadPoolExecutor(jobs) as ex:
        for seed, cls, desc, path, keep in ex.map(one, tasks):
            counts[cls] = counts.get(cls, 0) + 1
            if keep:
                kept += 1
                dd = os.path.join(OUT, cls, str(seed)); os.makedirs(dd, exist_ok=True)
                open(os.path.join(dd, "prog.tr"), "w").write(keep[0])
                open(os.path.join(dd, "note.txt"), "w").write("%s\nbase: %s\n%s\n\n%s" % (desc, os.path.relpath(path, ROOT), cls, keep[1]))
                print("%s seed=%d %s [%s]" % (cls, seed, desc, os.path.relpath(path, ROOT)), flush=True)
    print("== results:", ", ".join("%s=%d" % kv for kv in sorted(counts.items())))
    shutil.rmtree(tmp_root, ignore_errors=True)


if __name__ == "__main__":
    main()
