#!/usr/bin/env python3
"""Executable reference model of the core calculus in
docs/lang/advanced/12_formal_core.md.  Not the compiler: a ~150-line oracle for
the paper theorems (THM-1 progress/preservation, THM-2 no leak, THM-3 elision).
Run: python3 tests/spec/core_model.py   (exit 0 = all properties hold)."""
import random, sys

# Statements (tuples):
#  ('alloc', x)          x := new obj                (rc = 1)
#  ('copy', y, x)        y := x   default: retain;  strict: move
#  ('borrow', b, x)      b := ref x   (no retain; elided)  -- arc mode: retain
#  ('use', x)            observe x
#  ('store', c, x)       c.f := x    retain x (c owns a reference); strict: x not consumed
#  ('block', [stmts])    scope; owned locals released at exit
#  ('if', [a], [b])      nondeterministic branch
class Err(Exception): pass

class Heap:
    def __init__(s): s.rc = {}; s.n = 0; s.trace = []
    def new(s): s.n += 1; s.rc[s.n] = 1; return s.n
    def retain(s, a):
        if s.rc.get(a, 0) <= 0: raise Err("retain-after-free")
        s.rc[a] += 1
    def release(s, a):
        if s.rc.get(a, 0) <= 0: raise Err("double-free")
        s.rc[a] -= 1
    def read(s, a):
        if s.rc.get(a, 0) <= 0: raise Err("use-after-free")
        s.trace.append(a)

def run(prog, mode, elide=True, choices=None):
    """mode: 'default' | 'strict'.  Returns heap (raises Err on a memory error)."""
    if mode == 'default' and elide:                   # elision only where proved; else ARC fallback
        try: check(prog, 'strict')
        except Reject: elide = False
    h = Heap(); env = {}   # name -> (addr, owned)
    it = iter(choices or [])
    def drop_var(x):
        a, owned = env.pop(x)
        if owned: h.release(a)
    def bind(x, a, owned):
        if x in env: drop_var(x)                      # rebinding releases the old value
        env[x] = (a, owned)
    def go(stmts):
        declared = []
        for s in stmts:
            k = s[0]
            if k == 'alloc':
                bind(s[1], h.new(), True); declared.append(s[1])
            elif k == 'copy':
                a, _ = env[s[2]] if s[2] in env else (None, 0)
                if a is None: raise Err("moved")
                if mode == 'strict':                  # move: source no longer owns
                    env[s[2]] = (a, False); bind(s[1], a, True)
                else:
                    h.retain(a); bind(s[1], a, True)
                declared.append(s[1])
            elif k == 'borrow':
                a, _ = env[s[2]]
                if elide: bind(s[1], a, False)
                else: h.retain(a); bind(s[1], a, True)
                declared.append(s[1])
            elif k == 'use':
                h.read(env[s[1]][0])
            elif k == 'store':
                h.retain(env[s[2]][0])               # container owns a reference (leaked-by-design here: released below)
                stores.append(env[s[2]][0])
            elif k == 'block':
                go(s[1])
            elif k == 'if':
                go(s[1] if next(it, 0) == 0 else s[2])
        for x in reversed(declared):
            if x in env: drop_var(x)
    stores = []
    go(prog)
    for a in stores: h.release(a)                    # container drop glue
    return h

# ---- static checks -------------------------------------------------------
class Reject(Exception): pass
def check(prog, mode):
    """strict: use-after-move + borrow-liveness (aliasing XOR mutation).
    default: no ownership check (ARC floor covers it); only name binding."""
    if mode != 'strict': return
    def walk(stmts, moved, live):   # live: borrow -> source
        moved = set(moved)
        for i, s in enumerate(stmts):
            k = s[0]
            def need(x):
                if x in moved: raise Reject("use of moved " + x)
            def later_uses(b):
                return any(b in str(t) for t in stmts[i+1:])
            was_borrow = k == 'copy' and s[2] in live
            if k in ('alloc', 'copy', 'borrow'):             # (re)binding s[1] mutates it
                for b, src in list(live.items()):
                    if src == s[1] and (b == s[1] or later_uses(b)): raise Reject("mutate while borrowed")
                if k == 'borrow' and s[1] == s[2]: raise Reject("self borrow")
                live.pop(s[1], None)
            if k == 'alloc':
                moved.discard(s[1])
            elif k == 'copy':
                need(s[2]); moved.discard(s[1])
                if was_borrow: raise Reject("move out of a borrow")
                moved.add(s[2])
                for b, src in live.items():
                    if src == s[2] and later_uses(b): raise Reject("move while borrowed")
            elif k == 'borrow': need(s[2]); live[s[1]] = s[2]
            elif k in ('use',): need(s[1])
            elif k == 'store': need(s[2]); need(s[1])
            elif k == 'block': moved = walk(s[1], moved, live)
            elif k == 'if':
                l1, l2 = dict(live), dict(live)
                m1 = walk(s[1], moved, l1); m2 = walk(s[2], moved, l2)
                moved = m1 | m2; live.clear(); live.update(l1); live.update(l2)
        return moved
    walk(prog, set(), {})

# ---- random programs -----------------------------------------------------
def gen(rng, depth=0, names=("a","b","c","d")):
    out = []
    for _ in range(rng.randint(1, 7)):
        r = rng.random(); x, y = rng.choice(names), rng.choice(names)
        if r < .2: out.append(('alloc', x))
        elif r < .4: out.append(('copy', x, y))
        elif r < .55: out.append(('borrow', x, y))
        elif r < .8: out.append(('use', x))
        elif r < .87: out.append(('store', x, y))
        elif depth < 2 and r < .94: out.append(('block', gen(rng, depth+1)))
        elif depth < 2: out.append(('if', gen(rng, depth+1), gen(rng, depth+1)))
    return out

def outcome(p, mode, elide, ch):
    try:
        h = run(p, mode, elide, ch); return ('ok', h)
    except (Err, KeyError) as e:
        return ('err', str(e))

def selftest():
    def rej(p):
        try: check(p, 'strict'); return False
        except Reject: return True
    assert rej([('alloc','a'),('copy','b','a'),('use','a')])            # use after move
    assert rej([('alloc','a'),('borrow','b','a'),('alloc','a'),('use','b')])  # mutate while borrowed
    assert not rej([('alloc','a'),('borrow','b','a'),('use','b'),('alloc','a')])  # NLL: last use first
    assert not rej([('alloc','a'),('copy','b','a'),('use','b')])
    # default mode: the ARC floor makes the aliasing program safe and leak-free
    h = run([('alloc','a'),('copy','b','a'),('use','a'),('use','b')], 'default')
    assert all(v == 0 for v in h.rc.values())
    # without the check the same program in strict-run semantics is a runtime error (non-vacuous)
    try: run([('alloc','a'),('copy','b','a'),('use','a')], 'strict'); ok = True
    except Err: ok = False
    assert ok   # moved-from var still names the (live) object; the *static* check is what rejects it

def main():
    selftest()
    rng = random.Random(7); accepted = {'default': 0, 'strict': 0}
    for _ in range(20000):
        p = gen(rng); ch = [rng.randint(0, 1) for _ in range(64)]
        for mode in ('default', 'strict'):
            try: check(p, mode)
            except Reject: continue
            # bind errors from unbound names are 'name' errors (sema), not memory errors
            r = outcome(p, mode, True, ch)
            if r[0] == 'err':
                if r[1] in ("'a'", "'b'", "'c'", "'d'") or r[1] == "moved": continue
                # THM-1: an accepted program must not hit a memory error
                print("COUNTEREXAMPLE", mode, p, r); return 1
            accepted[mode] += 1
            h = r[1]
            # THM-2: every object released exactly once -> all rc == 0 at exit
            if any(v != 0 for v in h.rc.values()):
                print("LEAK", mode, p, h.rc); return 1
            # THM-3: elided run is observationally equal to the pure-ARC run
            r2 = outcome(p, mode, False, ch)
            if r2[0] != 'ok' or r2[1].trace != h.trace:
                print("ELISION DIVERGES", mode, p); return 1
    print("ok: accepted", accepted); return 0

if __name__ == "__main__": sys.exit(main())
