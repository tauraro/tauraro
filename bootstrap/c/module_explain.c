#include "tauraro_types.h"


__attribute__((hot)) TrStr explain_code(TrStr code) {
#line 6 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-1", 3LL)))) {
#line 6 "src/explain.tr"
        return _tr_str_lit_len("[M-1] Memory: Use after move\n\n[M-1] Use After Move\n\nMessage: `'data' was moved and cannot be used again.`\n\nCause: A variable was moved into another binding (`b = a`), then used\nagain afterward. In default mode calls do not move: only binding transfers do.\nUnder `--strict` a *consuming call* moves as well: passing a non-`Copy` local by\nvalue to a function / method / constructor, `append`/`insert`/`send`, a field or\nelement store, `Some(x)`/`Ok(x)`/tuple/list/dict construction,\n`Shared[T].init(x)`, `Thread.spawn(f, x)` / `spawn f(x)`, or a capture by a\nspawned / returned / stored closure consumes the variable (see\nConsuming calls under `--strict`).\nThe message names where it was consumed: `moved at line 6, into argument 1 of 'take'`.\n\n    # WRONG:\n    data = load_bytes()\n    owner = data         # data is moved here\n    print(len(data))     # M-1: data was moved and cannot be used again\n    \n    # RIGHT: use before moving, or clone\n    print(len(data))\n    owner = data\n\nFIX: Use the variable that now owns the value, or call `.clone()` to copy\nbefore moving; for a callee that only reads the value declare the parameter\n`ref T` (or `mut ref T` if it edits it) so the call borrows; assign the variable\na new value to re-initialise it.\n\n    def take(s: List[int]): print(len(s))  # --strict: by-value parameter consumes (str is Copy and never consumed)\n    mut a = [1, 2]\n    take(a)\n    print(len(a))        # M-1 (--strict): 'a' was moved (moved at line 3, into argument 1 of 'take')\n    take(a.clone())      # RIGHT: consume a copy (`.clone()` for List/Dict/class)\n\nReference: docs/lang/19_compiler_errors.md", 1622LL);
    }
#line 7 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-2", 3LL)))) {
#line 7 "src/explain.tr"
        return _tr_str_lit_len("[M-2] Memory: Move while borrowed\n\n[M-2] Move While Borrowed\n\nMessage: `Cannot move 'data' while it is borrowed.`\n\nCause: A variable is moved into another binding/call while an active\nborrow (`ref`/`mut_ref`/a `view`-style local) into it is still alive.\n\n    mut data = [1, 2, 3]\n    view: ref List[int] = data\n    owner = data     # M-2: data is borrowed by 'view'\n\nFIX: The borrow must end before `data` can be moved.\n\nReference: docs/lang/19_compiler_errors.md", 463LL);
    }
#line 8 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-3", 3LL)))) {
#line 8 "src/explain.tr"
        return _tr_str_lit_len("[M-3] Memory: Aliased mutable access in a call\n\n[M-3] Aliased Mutable Access in a Call\n\nMessage: `'buf' appears twice in the same call, creating aliased mutable access.`\n\nCause: The same mutable value is passed as two arguments to the same call,\ngiving the callee two simultaneous mutable handles to the same memory.\n\n    mut buf = [1, 2, 3]\n    merge(buf, buf)    # M-3: 'buf' appears twice in the same call\n\nFIX: Clone one of the arguments: `merge(buf, buf.clone())`.\n\nReference: docs/lang/19_compiler_errors.md", 513LL);
    }
#line 9 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-4", 3LL)))) {
#line 9 "src/explain.tr"
        return _tr_str_lit_len("[M-4] Memory: Mutation while borrowed\n\n[M-4] Mutation While Borrowed\n\nMessage: `Cannot mutate 'items' while 'view' holds a reference into it.`\n\nCause: A container/value is mutated (e.g. `.append()`, re-assignment,\n`.clear()`) while a `ref`/`mut_ref` borrow into it is still live.\n\n    mut items = [1, 2, 3]\n    view = ref items[0]\n    items.append(4)    # M-4: 'items' is mutated while 'view' borrows into it\n\nFIX: Finish using `view` before modifying `items`, or copy it first:\n`mut copy = view`.\n\nReference: docs/lang/19_compiler_errors.md", 541LL);
    }
#line 10 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-5", 3LL)))) {
#line 10 "src/explain.tr"
        return _tr_str_lit_len("[M-5] Memory: Use of a possibly-moved value (flow-sensitive)\n\n[M-5] Use of a Possibly-Moved Value (Flow-Sensitive)\n\nMessage: `'data' may have been moved on some code paths, making this use unsafe.`\n\nCause: On at least one branch of an `if`/`match`/`try`/loop (or the right\noperand of `and`/`or`), `data` was moved - by a binding transfer or, under\n`--strict`, a consuming call - but on others it wasn't, so using `data` after the\nbranches merge is unsafe in general. (A branch that ends in `return`, `raise`,\n`break` or `continue` does not contribute to the merge.)\n\n    data = load_bytes()\n    if flag:\n        owner = data      # moved on this branch only\n    print(len(data))       # M-5: 'data' may have been moved on some code paths\n\nFIX: Ensure `data` is not moved before this point on any branch, or\nrestructure so the use is inside the branch where it's still valid.\n\nReference: docs/lang/19_compiler_errors.md", 918LL);
    }
#line 11 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-6", 3LL)))) {
#line 11 "src/explain.tr"
        return _tr_str_lit_len("[M-6] Memory: Use after `dealloc()` / double `dealloc()` — followed through aliases, branches, loops, field paths and calls that free their parameter\n\n[M-6] Use After `dealloc()`\n\nMessage: `'buf' was freed by 'dealloc()' and can no longer be used.`\n\nCause: A `Pointer[T]` that was passed to `dealloc()` is used again. This\nalso covers double-`dealloc()` (the second call is itself a use of a freed\npointer).\n\n    unsafe:\n        mut buf: Pointer[char] = alloc[char](128)\n        dealloc(buf)\n        dealloc(buf)    # M-6: 'buf' was freed by 'dealloc()' and can no longer be used\n\nFIX: Remove all uses of `buf` after `dealloc()`, or restructure so the\npointer is freed only when no longer needed.\n\nReference: docs/lang/19_compiler_errors.md", 742LL);
    }
#line 12 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-7", 3LL)))) {
#line 12 "src/explain.tr"
        return _tr_str_lit_len("[M-7] Memory: `none` assigned to a non-`Option` type\n\n[M-7] `none` Assigned to a Non-`Option` Type\n\nMessage: `Cannot assign 'none' to 'x' which has type 'int'. Only Option[T] can hold 'none'.`\n\n    # WRONG:\n    mut x: int = none    # M-7\n    \n    # RIGHT:\n    mut x: Option[int] = none    # Option can hold none\n    mut x: int = 0               # use a real value when 'not set' is needed\n\nFIX: Use `Option[T]` as the type, or give the variable a real initial value.\n\nThe same rule covers every other way a `None` can reach a class, interface or enum handle,\nbecause a handle is never null and a null one crashes on first use:\n\n    def mk() -> Node:\n        return None          # M-7: the return value of 'mk' has type 'Node', which can never be None\n    show(None)               # M-7: argument 1 of 'show()' has type 'Node' ...\n    b.node = None            # M-7: the field 'node' of 'B' ...\n    n = Node()\n    n = None                 # M-7: 'n' ...\n\nFIX: declare it `Option[Node]` and return `Option.Some(x)` / `Option.None` (a `match` reads\nthe value), or pass a real `Node`.\n\nReference: docs/lang/19_compiler_errors.md", 1125LL);
    }
#line 13 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("M-8", 3LL)))) {
#line 13 "src/explain.tr"
        return _tr_str_lit_len("[M-8] Memory: Assign to immutable binding\n\n[M-8] Immutable by Default\n\nMessage: `Cannot assign to 'count' a second time because it is immutable.`\n\nCause: Assigning to a variable declared without `mut`.\n\n    # WRONG:\n    x = 10\n    x = 20    # M-8: cannot assign to 'x' a second time because it is immutable\n    \n    # RIGHT:\n    mut x = 10\n    x = 20    # OK\n\nFIX: Declare it as `mut count = ...` if it needs to change.\n\nReference: docs/lang/19_compiler_errors.md", 463LL);
    }
#line 14 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("B-4", 3LL)))) {
#line 14 "src/explain.tr"
        return _tr_str_lit_len("[B-4] Borrow (`--strict`): The function contains a statement the borrow checker cannot analyse (inline `asm` outside `unsafe:`)\n\n[B-4] Function Cannot Be Borrow-Checked\n\n    error: [B-4] --strict cannot borrow-check function 'main': it contains `asm` outside `unsafe:`, which the borrow checker cannot analyse.\n\n`--strict` checks every function body. It never silently skips one: a statement\nwhose effects the checker cannot see (inline `asm(...)` names its operands only as\nC text) is an error instead.\n\nFIX: move the statement into an `unsafe:` block (the audited escape hatch,\nwhere the developer takes responsibility), or build the module without `--strict`.\nDefault mode is unaffected.\n\nReference: docs/lang/19_compiler_errors.md", 734LL);
    }
#line 15 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("D-1", 3LL)))) {
#line 15 "src/explain.tr"
        return _tr_str_lit_len("[D-1] Destructor: A malformed or misused `__del__`: wrong signature (anything but `def __del__(self)`), on a `@value_type`, on a class that also has a manual `free()`/`dispose()`, or called by hand\n\n[D-1] Malformed or Misused `__del__`\n\n    error: [D-1] '__del__' of class 'Res' must take exactly `self` and nothing else: the runtime calls it with no arguments when the last reference goes away.\n    error: [D-1] value type 'P' cannot have a '__del__': a value type is copied, not reference-counted, so there is no single moment it dies.\n    error: [D-1] class 'Res' has both '__del__' and a manual free()/dispose(): ...\n    error: [D-1] '__del__' is called by the runtime when the last reference goes away; calling it by hand would run it twice.\n\nFIX: write `def __del__(self):` with no return type; keep the cleanup in an\nidempotent `close()` that both your code and `__del__` call.\n\nReference: docs/lang/19_compiler_errors.md", 928LL);
    }
#line 16 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("D-2", 3LL)))) {
#line 16 "src/explain.tr"
        return _tr_str_lit_len("[D-2] Destructor: `__del__` stores `self` somewhere that outlives the object (resurrection)\n\n[D-2] `__del__` Resurrects the Object\n\n    mut keep: List[Node] = []\n    extend Node:\n        pub def __del__(self):\n            keep.append(self)      # WRONG: [D-2] -- the object is being destroyed\n\nStoring `self` (or `Some(self)`, a list/tuple containing it, a spawned task that\ncaptures it) into a field, a global, or a container from `__del__` would leave a\nreference to freed memory. A case the compiler cannot see is caught at runtime:\n`--debug` aborts, a release build keeps the object alive (leaked, never freed).\n\nFIX: copy the data you need out of `self`, not `self` itself.\n\nReference: docs/lang/19_compiler_errors.md", 722LL);
    }
#line 17 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("D-3", 3LL)))) {
#line 17 "src/explain.tr"
        return _tr_str_lit_len("[D-3] Destructor: A `raise` escapes `__del__`\n\n[D-3] `raise` Escapes `__del__`\n\nA destructor runs at the point where the last reference is released, where no\ncaller can handle an error, so an escaping exception aborts the program (and an\nexception escaping through a call inside `__del__` aborts at runtime with\n`fatal: exception escaped __del__ of class C`).\n\nFIX: wrap the failing code in `try`/`except` inside `__del__`, or log and continue.\n\nReference: docs/lang/19_compiler_errors.md", 488LL);
    }
#line 18 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-1", 3LL)))) {
#line 18 "src/explain.tr"
        return _tr_str_lit_len("[T-1] Concurrency: Type crossing a thread boundary is not `Sendable`\n\n[T-1] Type Is Not Sendable\n\nMessage: `Type 'X' is not Sendable and cannot be safely shared across threads.` /\n`'Shared[X]' cannot safely cross thread boundaries because 'X' is not Sendable.`\n\nCause: A value crossing a thread boundary (`spawn`, `Thread.spawn`,\n`ThreadPool.spawn`, or `Shared[T]`) has a type that is not Sendable. A user class\nis Sendable when all its fields are (structural; `implements Sendable` is not\nrequired). `Shared[T]` needs a shareable `T` (`Shared[List[int]]` is rejected:\ntwo threads appending race), and `Mutex[T]`/`RwLock[T]` need a Send `T` (a raw\n`Pointer` or function-value payload is rejected).\n\n    class Config:\n        pub data: List[int]    # a List is not shareable\n    \n    def main():\n        mut cfg = Config()\n        task_group:\n            spawn process(cfg)     # T-1: 'Config' is not Sendable\n            spawn process(cfg)\n\nFIX: Put the field behind a lock (`pub data: Mutex[List[int]]`), use `Atomic[T]`\nfor counters, or hand a fresh value to one `task_group` thread as its last use\n(a disconnected transfer may be Send without being shareable).\n\nReference: docs/lang/19_compiler_errors.md", 1207LL);
    }
#line 19 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-2", 3LL)))) {
#line 19 "src/explain.tr"
        return _tr_str_lit_len("[T-2] Concurrency: `Sendable` class has a non-`Sendable` field\n\n[T-2] Sendable Class Has a Non-Sendable Field\n\nMessage: `Class 'Counter' declares 'implements Sendable' but field 'data: List[int]' is not Sendable.`\n\n    # WRONG:\n    class Counter implements Sendable:\n        pub items: List[int]    # T-2: List[int] is not Sendable\n    \n    # RIGHT:\n    class Counter implements Sendable:\n        pub items: Mutex[List[int]]\n\nFIX: Wrap the field in `Mutex[T]`/`RwLock[T]`/`Atomic[T]`, or remove\n`implements Sendable` if the class is only used on one thread.\n\nGeneric classes are checked too. A field whose type is one of the class's own type parameters\n(`pub value: T`) is accepted at the definition, because `T` is only known per instantiation;\nevery other field must be `Sendable`. `implements Sendable, UnsafeSendable` skips the field check\nentirely (the author vouches for the class, e.g. for a `def() -> V` field).\n\nReference: docs/lang/19_compiler_errors.md", 963LL);
    }
#line 20 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-3", 3LL)))) {
#line 20 "src/explain.tr"
        return _tr_str_lit_len("[T-3] Concurrency (warning; error under `--strict`): `Sendable` class has an unguarded primitive field (under `--strict`: one written after construction)\n\n[T-3] Primitive Field in a Sendable Class (warning)\n\nMessage: `Sendable class 'Counter' has primitive field 'count: int' that may cause data races if mutated from multiple threads.`\n\nIn default mode this is a warning — primitive fields are allowed in\n`Sendable` classes (unlike T-2), but mutating them from multiple threads\nwithout `Atomic[T]` is a data race (`[T-8]` reports the concrete racing writes).\nUnder `--strict` it is an error when code writes the field after construction\n(anywhere but `__init__`/`init` or the fresh local being built), for a declared\nSendable class and for a structurally Sendable class that crosses threads; a\nfield only set while building the object is immutable once shared.\n\n    class Counter implements Sendable:\n        pub count: int    # T-3 warning\n    \n    # Fix for concurrent mutation:\n    class Counter implements Sendable:\n        pub count: Atomic[int]\n\nFIX: Use `Atomic[T]` for fields mutated from multiple threads, or ensure\nthe field is written only before the object is shared.\n\nReference: docs/lang/19_compiler_errors.md", 1226LL);
    }
#line 21 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-6", 3LL)))) {
#line 21 "src/explain.tr"
        return _tr_str_lit_len("[T-6] Concurrency: A borrow passed to a detached thread, or a `mut ref` lent to a `task_group` spawn\n\n[T-6] Borrow Crossing a Thread Boundary\n\nMessage: `a borrow (ref/mut ref) cannot cross a thread boundary: the borrowed\nvalue may be mutated or freed by another thread, or outlive its source.`\n\n`Thread.spawn`/`ThreadPool.spawn`/`AsyncPool.spawn` are not *scoped* — the spawned\nwork may run after the borrow's source goes out of scope, and a `mut ref` shared with\nanother thread is an aliased mutable access (a data race). This is the same reason\nRust's `thread::spawn` requires `'static`. (`[T-1]` does not catch it because a\n`ref T` parameter erases to a Sendable `T`.) A `spawn` inside `task_group:` *is*\nscoped (the group joins before the block exits, like `std::thread::scope`), so it\nmay take a shared `ref`; lending it a `mut ref` is still `[T-6]`.\n\n    def run(x: mut ref int):\n        mut t: Thread = Thread.spawn(worker, x)   # T-6: borrow crosses the boundary\n        t.join()\n\nFIX: Pass an *owned* value, a `Shared[T]` (reference-counted handle), or a\n`Mutex[T]`/`Atomic[T]` instead of a borrow.\n\nReference: docs/lang/19_compiler_errors.md", 1153LL);
    }
#line 22 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-7", 3LL)))) {
#line 22 "src/explain.tr"
        return _tr_str_lit_len("[T-7] Concurrency: A plain reference-counted class is shared with another thread that may outlive the frame or race the holders (`!Send`, like Rust's `Rc`). Checked transitively (through `Mutex`/`Vec`/fields). Move it into the thread or use `Shared[T]` (atomic `Arc`)\n\n[T-7] Plain Reference-Counted Class Crossing a Thread\n\nMessage: `'C' is a plain reference-counted class that the spawning frame keeps\n(and releases) while the thread started by Thread.spawn may still use it ...`\n\nA plain class instance is shared with another thread while the spawning code keeps\nits own reference. In default mode this is checked for detached threads\n(`Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn` — the thread may outlive the\nframe, which releases the object when it returns: a heap use-after-free), for\n`Chan[T]` payloads, and transitively: a plain class reached through a `Mutex`,\n`Vec`, `Dict` or field is still reachable outside the lock, so the lock cannot\nserialise it. Under `--strict` every crossing is checked, `task_group` spawns\nincluded (Rust's `Rc` is `!Send`). A `task_group` spawn of a Sendable class is\ndefault-legal: the group joins before the frame releases it, and retains/releases\nare atomic once a second thread exists.\n\n    class Job:\n        pub id: Atomic[int]\n    \n    def worker(j: Job): ...\n    \n    def start() -> Thread:\n        mut j = Job()\n        mut t = Thread.spawn(worker, j)   # T-7: j is still used below\n        print(j.id.load())\n        return t\n\nFIX: Make the spawn the value's last use (it is then *moved* into the thread and\nthe frame no longer releases it), or use `Shared[T]`, whose refcount is atomic:\n\n        shared j = Job()\n        mut t = Thread.spawn(worker2, j.clone())  # worker2(j: Shared[Job])\n\nEscape hatch: a framework that has *audited* its own cross-thread sharing may\nmark the crossing class `implements Sendable, UnsafeSendable` to opt out of `[T-7]`\n(Tauraro's `unsafe impl Send/Sync`). Code that compiles without `UnsafeSendable`\nkeeps the full guarantee — see Advanced — Sendable.\n\nReference: docs/lang/19_compiler_errors.md", 2091LL);
    }
#line 23 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-12", 4LL)))) {
#line 23 "src/explain.tr"
        return _tr_str_lit_len("[T-12] Concurrency: A detached thread (`Thread.spawn`, `ThreadPool.spawn`, `AsyncPool.spawn`) is given a `str` the spawning frame still owns and keeps using\n\n[T-12] Detached Thread May Outlive Its `str` Argument\n\nMessage: `'name' is a str the spawning function still owns, but Thread.spawn\nstarts a DETACHED thread that may outlive this frame ...`\n\nA detached thread must own its arguments (the analogue of Rust's `'static` bound on\n`thread::spawn`). A `str` the spawning function keeps using is released when that\nfunction returns, under the running thread.\n\n    def start() -> Thread:\n        mut name = \"job-\" + str(3)\n        mut t = Thread.spawn(worker, name)   # T-12\n        print(name)\n        return t\n\nFIX: Make the spawn the last use of the string (it then moves into the thread),\npass a string literal, or spawn inside `task_group:` (scoped threads are joined\nbefore the frame exits).\n\nReference: docs/lang/19_compiler_errors.md", 940LL);
    }
#line 24 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-8", 3LL)))) {
#line 24 "src/explain.tr"
        return _tr_str_lit_len("[T-8] Concurrency: Data race on plain shared state: a spawned function touches a module-level `mut`, or several threads write a plain field of one shared object\n\n[T-8] Data Race on Plain Shared State\n\nMessage: `the spawned function 'worker' uses the module-level mutable 'count', which is plain data shared by every thread: concurrent access is a data race.`\n\nCause: A spawned function (or anything it calls) reads or writes a\nmodule-level `mut` that is not an `Atomic`/`Mutex`/`RwLock`/`Chan`; or several\nthreads write a plain field of one shared object (a `shared` handle, a\n`Shared[T]` parameter, one value passed to several spawns or to a spawn in a\nloop). `Shared[T]` makes only the reference count atomic, not the fields.\n\n    mut count: int = 0\n    def worker():\n        count = count + 1        # T-8\n\nFIX: make the state an `Atomic[T]` (counters, flags) or a `Mutex[T]`/`RwLock[T]`\n(compound state), or pass it to the worker and return the result. The check follows\ndirect calls, methods and function values. A function-typed parameter that a function\nspawns, calls on another thread, or hands on to such a parameter is *thread-run*, so\nevery caller must pass a thread-safe function — a user-written spawn wrapper inherits\nthe rule, like Rust's `F: Send` bound. A call through a local, a global, a `def` field or a\ncollection element reaches the functions ever stored there; a closure handed to a thread\nis `[T-6]` (it captures the spawning frame):\n\n    def run_bg(f: def() -> void) -> Thread:\n        return Thread.spawn(f)\n    \n    run_bg(bump)     # T-8 if `bump` writes an unsynchronised global\n\nReference: docs/lang/19_compiler_errors.md", 1653LL);
    }
#line 25 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-9", 3LL)))) {
#line 25 "src/explain.tr"
        return _tr_str_lit_len("[T-9] Concurrency: Lock misuse: re-locking a held `Mutex`, write-locking while holding the read lock, double `join`, a guard used after `unlock()`; (warnings) un-joined thread, lock-order inversion\n\n[T-9] Lock Misuse\n\nMessage: `'m.get()' acquires the lock again while this thread already holds it ...`\n\nCause: in straight-line code: `Mutex.get()` twice with no `set()`/`unlock()`\nbetween (self-deadlock); `RwLock.write()` while holding the read lock; `Thread.join()`\ntwice; a guard (`g = m.get()` on a List/Dict/class payload) used after\n`unlock()`/`set()`; a lock-order inversion between module-level mutexes in two\nspawned functions. Warnings (not errors) are given for a `Thread` that is never\njoined or detached and for a lock-order inversion outside spawned code.\n\n    g = m.get()\n    m.unlock()\n    g.append(1)                  # T-9: guard used after unlock\n\nFIX: finish with `set(v)`/`unlock()` before locking again, keep every use of a\nguard before the unlock, call `read_unlock()` before `write()`, and take locks in\none global order.\n\nReference: docs/lang/19_compiler_errors.md", 1088LL);
    }
#line 26 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-10", 4LL)))) {
#line 26 "src/explain.tr"
        return _tr_str_lit_len("[T-10] Concurrency: A `shared` handle passed to a worker whose parameter is the bare class\n\n[T-10] `shared` Handle Passed as the Bare Class\n\nMessage: `'h' is a Shared handle but 'worker' declares parameter 'c: Counter' ...`\n\nCause: a `shared` handle (or `Shared[T]`) is passed to a thread worker whose\nparameter is declared as the bare class `T`; the thread would receive the control\nblock where it expects the object (a type confusion).\n\nFIX: declare the worker's parameter as `Shared[T]`.\n\nReference: docs/lang/19_compiler_errors.md", 534LL);
    }
#line 27 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-11", 4LL)))) {
#line 27 "src/explain.tr"
        return _tr_str_lit_len("[T-11] Concurrency: `Shared[T]`/`Weak[T]` as the element type of a `Set`/`Dict`/`Map`\n\n[T-11] `Shared`/`Weak` as a `Set`/`Dict` Element\n\nMessage: `'Dict' cannot hold 'Shared[..]' elements: reference-counted shared handles are supported as List/Vec elements only.`\n\nCause: `Shared[T]`/`Weak[T]` used as the key/value/element type of a\n`Set`, `Dict` or `Map`.\n\nFIX: use a `List[Shared[T]]`, or wrap the handle in a small class\n(`class Handle: pub inner: Shared[T]`).\n\nReference: docs/lang/19_compiler_errors.md", 508LL);
    }
#line 28 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-4", 3LL)))) {
#line 28 "src/explain.tr"
        return _tr_str_lit_len("[T-4] Type: Unhandled `Result` from a `throws` call\n\n[T-4] Unhandled Result from `throws` Function\n\nMessage: `'parse_int()' returns a Result and its error must be handled.`\n\n    # WRONG:\n    parse_int(s)    # T-4: result discarded\n    \n    # RIGHT (three options):\n    parse_int(s)?             # propagate with ?\n    mut r = parse_int(s)      # assign to a variable\n    _ = parse_int(s)          # explicitly discard\n\nFIX: Assign the result and match on it, use `?` to propagate, or\n`_ = fn(...)` to explicitly discard.\n\nReference: docs/lang/19_compiler_errors.md", 564LL);
    }
#line 29 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("T-5", 3LL)))) {
#line 29 "src/explain.tr"
        return _tr_str_lit_len("[T-5] Type: Numeric value used as an `if`/`while` condition\n\n[T-5] Numeric Value Used as a Condition\n\nMessage: `'x' is a number (int) and cannot be used as an 'if' condition.`\n\nCause: Tauraro does not treat `0`/non-zero as truthy/falsy implicitly —\n`if`/`while` conditions must be `bool`.\n\n    mut x: int = 0\n    \n    # WRONG:\n    if x:           # T-5: 'x' is a number and cannot be used as an 'if' condition\n        print(\"nonzero\")\n    \n    # RIGHT:\n    if x != 0:\n        print(\"nonzero\")\n\nFIX: Write `if x != 0:` to explicitly check for non-zero.\n\nReference: docs/lang/19_compiler_errors.md", 597LL);
    }
#line 30 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-1", 3LL)))) {
#line 30 "src/explain.tr"
        return _tr_str_lit_len("[R-1] Inference: A function parameter has no type (`def add(a, b)`); only closures infer parameters\n\n[R-1] Function Parameter Without a Type\n\nMessage: `parameter 'a' of 'add' needs a type.`\n\nCause: a `def` parameter has no annotation. Only closures/lambdas infer their\nparameter types.\n\nFIX: `def add(a: int, b: int):`.\n\nReference: docs/lang/19_compiler_errors.md", 363LL);
    }
#line 31 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-2", 3LL)))) {
#line 31 "src/explain.tr"
        return _tr_str_lit_len("[R-2] Inference: A function's return type cannot be inferred (mutual recursion) or its `return`s differ in type\n\n[R-2] Return Type Cannot Be Inferred\n\nCause: the function's `return` statements disagree in type, or the function is\npart of a mutually recursive group whose return types depend on each other.\n\nFIX: declare the return type: `def f(n: int) -> int:`.\n\nReference: docs/lang/19_compiler_errors.md", 405LL);
    }
#line 32 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-3", 3LL)))) {
#line 32 "src/explain.tr"
        return _tr_str_lit_len("[R-3] Inference: An empty `[]` / `{}` / `set()` is read before anything shows its element type\n\n[R-3] Empty Collection Read Before Its Type Is Known\n\nMessage: `cannot infer the element type of 'xs': it was created empty and ... comes before anything shows its type.`\n\nCause: `xs = []` (or `{}` / `set()`) is read before any `append`/insert or\nannotation shows the element type.\n\nFIX: annotate it (`xs: List[int] = []`) or add an element first.\n\nReference: docs/lang/19_compiler_errors.md", 487LL);
    }
#line 33 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-4", 3LL)))) {
#line 33 "src/explain.tr"
        return _tr_str_lit_len("[R-4] Inference: Tuple unpacking of a non-tuple, or a mix of new and existing names\n\n[R-4] Bad Tuple Unpacking\n\nMessage: `cannot unpack List[int] into 2 names: it is not a tuple of 2 values.` / `cannot unpack into a mix of new and existing variables.`\n\nCause: unpacking a value that is not a tuple of that size, or unpacking into a\nmix of new and already-declared names.\n\nFIX: unpack a tuple (`a, b = (1, 2)`), or declare the new names first.\n\nReference: docs/lang/19_compiler_errors.md", 486LL);
    }
#line 34 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-5", 3LL)))) {
#line 34 "src/explain.tr"
        return _tr_str_lit_len("[R-5] Inference: `tuple(list)` / `dict(x)` and similar conversions that cannot be typed\n\n[R-5] Untypeable Conversion\n\nMessage: `tuple(List[int]) cannot be typed: a tuple has a fixed number of elements known at compile time.`\n\nCause: `tuple(list)`, `tuple()`, `dict(x)` and similar conversions whose result\ntype depends on run-time data.\n\nFIX: write the literal (`(a, b)`), or build the value with a comprehension or loop.\n\nReference: docs/lang/19_compiler_errors.md", 465LL);
    }
#line 35 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("R-6", 3LL)))) {
#line 35 "src/explain.tr"
        return _tr_str_lit_len("[R-6] Inference: A lambda parameter that nothing types, or a lambda that is never called\n\n[R-6] Lambda Parameters Cannot Be Inferred\n\nMessage: `cannot infer the parameter types of the lambda 'f': it is never called, so nothing shows what they are.`\n\nCause: a lambda whose parameters nothing types — it is never called, or only\npassed where no parameter types are known.\n\nFIX: call it, or write the types: `f = def (x: int) -> int: x + 1`.\n\nReference: docs/lang/19_compiler_errors.md", 484LL);
    }
#line 36 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-1", 3LL)))) {
#line 36 "src/explain.tr"
        return _tr_str_lit_len("[N-1] Name: Reserved/keyword name used as a declaration\n\n[N-1] Reserved Name Used as Declaration\n\nMessage: `'int' is a keyword/built-in type and cannot be used as a name.` /\n`'int' is a ... and is reserved.`\n\nCause: A variable, function, or top-level declaration was given the name\nof a language keyword or built-in type (`int`, `float`, `str`, `bool`, `List`,\n`Dict`, `Option`, `Result`, ...).\n\n    # WRONG:\n    def int(x: str) -> int:    # N-1: 'int' is reserved\n        return 0\n    \n    # RIGHT:\n    def to_int(x: str) -> int:\n        return int(x)\n\nFIX: Choose a different name (e.g. `my_int`, `to_int`).\n\nReference: docs/lang/19_compiler_errors.md", 653LL);
    }
#line 37 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-2", 3LL)))) {
#line 37 "src/explain.tr"
        return _tr_str_lit_len("[N-2] Name: `mut` re-declaration of a name already declared in the block (or of a parameter); nested `def main`\n\n[N-2] Re-declaration With `mut`\n\nMessage: `'x' is already declared in this block. Assign to it without mut (x = ...), or pick a different name.`\n\nCause: `mut x = ...` for a name already declared in the same block, or for a\nparameter of the function; also a nested function named `main`.\n\n    mut total = 0\n    mut total = 5        # N-2\n\nFIX: assign without `mut` (`total = 5`), or choose a different name.\n\nReference: docs/lang/19_compiler_errors.md", 563LL);
    }
#line 38 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-3", 3LL)))) {
#line 38 "src/explain.tr"
        return _tr_str_lit_len("[F-3] Function: Missing `return` on a code path\n\n[F-3] Missing Return on Code Path\n\nMessage: `Function 'sign' returns 'int' but is missing a return statement on at least one code path.`\n\n    # WRONG:\n    def sign(n: int) -> int:\n        if n > 0: return 1\n        if n < 0: return -1\n        # F-3: the n == 0 path has no return\n    \n    # RIGHT:\n    def sign(n: int) -> int:\n        if n > 0:   return 1\n        elif n < 0: return -1\n        else:       return 0\n\nFIX: Add a return at the end, or ensure all `if`/`elif`/`else` branches\nreturn.\n\nNot checked for: `void` functions, `init`/constructor functions, interface\nmethod signatures (no body), `extern \"C\"` declarations (no body).\n\nReference: docs/lang/19_compiler_errors.md", 730LL);
    }
#line 39 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-4", 3LL)))) {
#line 39 "src/explain.tr"
        return _tr_str_lit_len("[F-4] Function: A `throws` function value was passed where a plain `def(...) -> R` is expected, or the reverse\n\n[F-4] `throws` Mismatch in Function Values\n\nMessage: `argument 1 of 'run()' expects a `throws` function value (`def(...) throws E -> R`) but a plain function/closure was passed. ...`\n\n    def plain(v: int) -> int:\n        return v + 1\n    \n    def run(op: def(int) throws str -> int, v: int) -> int: ...\n    \n    run(plain, 1)    # F-4: plain function where a `throws` function type is expected\n\nA `throws` function returns a `Result`; a plain function returns its bare value. They are different\nfunction types (and different C function-pointer types), and Tauraro never converts between types\nimplicitly, so the compiler rejects the mix in both directions instead of generating a hidden wrapper.\n\nFIX: make the argument `throws` too, handle the error inside a plain wrapper\n(`def (v: int) -> int:` that checks `.is_err`), or change the parameter type.\n\nChecked at: arguments of calls to declared functions and methods (non-generic) and annotated\n`let` initializers.\n\nReference: docs/lang/19_compiler_errors.md", 1122LL);
    }
#line 40 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-5", 3LL)))) {
#line 40 "src/explain.tr"
        return _tr_str_lit_len("[F-5] Function: A closure/function that returns a non-`int` value was passed to a bare `lambda`-typed slot (which is called as returning `int`)\n\n[F-5] Non-`int` Result Passed to a `lambda` Slot\n\nMessage: `argument 1 of 'apply()' is a `lambda` slot, which is called as returning `int`, but the function/closure passed returns 'float'. ...`\n\n    def apply(f: lambda, x: int) -> int:\n        return f(x)\n    \n    apply(lambda x: x + 1.5, 1)    # F-5: the closure returns float\n\nA closure with no `-> R` takes the type of the expression it returns (`lambda x: x * 2.5` returns\n`float`, `lambda: \"hi\"` returns `str`). The bare type `lambda` carries no result type, so a call\nthrough it is always typed `int`; passing a closure with another result type would be called through\nthe wrong C type, so it is rejected instead.\n\nFIX: give the parameter a full function type, `f: def(int) -> float`.\n\nReference: docs/lang/19_compiler_errors.md", 930LL);
    }
#line 41 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-6", 3LL)))) {
#line 41 "src/explain.tr"
        return _tr_str_lit_len("[F-6] Function: `?` propagates an error type that differs from the function's own and the target type has no `from_error` conversion hook (or more than one)\n\n[F-6] `?` Error Type Mismatch Without a Conversion\n\nMessage: `'?' propagates a 'str' error out of 'load', whose error type is 'AppErr'. ...`\n\n    class AppErr:\n        pub msg: str\n    \n    def parse(s: str) throws str -> int: ...\n    \n    def load(s: str) throws AppErr -> int:\n        return parse(s)?    # F-6: a str error cannot leave a function that throws AppErr\n\n`?` returns the callee's error from the current function, so the two error types must agree.\nBefore this check the payload was passed through unchanged and read as the wrong type.\n\nFIX: give the target error type a conversion hook. `?` looks for a static method of the\ntarget type that takes the source error and returns the target, like Rust's `From`:\n`from_error(e: E1) -> E2` first, otherwise one `from_<name>(e: E1) -> E2` (so one error type can\nconvert from several sources: `from_io(e: IoErr)`, `from_parse(e: str)`). With such a hook,\n`parse(s)?` converts the error and propagates it. Two `from_*` hooks that take the same source\ntype are also `[F-6]`; name the one you want `from_error`.\n\n    extend AppErr:\n        pub def from_error(e: str) -> AppErr:\n            mut a = AppErr()\n            a.msg = e\n            return a\n    \n    def load(s: str) throws AppErr -> int:\n        return parse(s)?    # OK: Err(e) becomes Err(AppErr.from_error(e))\n\nReference: docs/lang/19_compiler_errors.md", 1528LL);
    }
#line 42 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-7", 3LL)))) {
#line 42 "src/explain.tr"
        return _tr_str_lit_len("[F-7] Function (`--strict`): `raise` can leave a function whose signature has no `throws E` (use `throws`, a local `try:`, or `panic(msg)`)\n\n[F-7] `raise` Without `throws` (`--strict`)\n\nMessage: `` `raise` in 'half', whose signature does not say it can fail (--strict). ``\n\n    def half(n: int) -> int:\n        if n % 2 != 0:\n            raise(\"odd\")    # F-7 under --strict\n        return n / 2\n\nIn default mode `raise` is Python's exception: any function may raise, and the nearest\n`try:`/`except` on the call stack catches it. A caller cannot tell from a signature whether a\nfunction can fail. Under `--strict` failure must be visible in the signature, as in Rust: a\n`raise` that can leave the function needs `throws E`, where it returns `Err` and callers must\nhandle the `Result` (`[T-4]`) or propagate it with `?`. A `raise` inside a `try:` body of the\nsame function (caught by its `except`) is accepted, and so is a `raise` in a `throws` function.\n\nFIX: declare the function `throws str` (or a custom error type), catch the error in the same\nfunction, or call `panic(msg)` for an unrecoverable error. `panic` prints `panic: msg` and aborts;\nno `except` can catch it (inside a spawned thread it ends that thread, as a runtime panic does).\n\nReference: docs/lang/19_compiler_errors.md", 1287LL);
    }
#line 43 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("F-8", 3LL)))) {
#line 43 "src/explain.tr"
        return _tr_str_lit_len("[F-8] Function (warning; error under `--strict`): The result of a `@must_use` function/method or of a `@must_use` class (guard, builder) is discarded; under `--strict` also a `Result` from a method call\n\n[F-8] Discarded `@must_use` Value (warning; error under `--strict`)\n\nMessage: `the result of this call is discarded: it returns a 'Guard', which is marked @must_use.`\n\n    @must_use\n    class Guard:\n        pub held: bool\n    \n    def acquire() -> Guard: ...\n    \n    acquire()          # F-8: the guard is dropped at once and protects nothing\n\n`@must_use` on a class marks every value of it (lock guards, transactions, builders whose\nmethods return a new value); on a `def` or method it marks that call's result. This is a\nwarning in default mode and an error under `--strict`. Under `--strict` a method call that\nreturns a `Result` is also `[F-8]` when its result is dropped (in default mode that is the\n`unused_result` lint; `[T-4]` already makes a dropped `Result` from a plain function call an error).\n\nFIX: bind the value and use it (`g = acquire()`), or write `_ = acquire()` to discard it on\npurpose.\n\n> `[F-1]` and `[F-2]` are reserved for future function-call checks\n> (argument-count and parameter-shadowing) — see \"Reserved / Not Yet\n> Implemented\" below.\n\nReference: docs/lang/19_compiler_errors.md", 1317LL);
    }
#line 44 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-1", 3LL)))) {
#line 44 "src/explain.tr"
        return _tr_str_lit_len("[E-1] Existence: (1) Non-exhaustive `match`; (2) explicit `main()` call; (3) no such method on type\n\n[E-1] (1): Non-Exhaustive `match`\n\nMessage: `Non-exhaustive match on 'Color': missing variant 'Blue'`\n\nCause: A `match` on an `enum` value does not cover every variant and has\nno wildcard (`_`) arm.\n\n    enum Color:\n        Red\n        Green\n        Blue\n    \n    def name(c: Color) -> str:\n        match c:\n            Color.Red:   return \"red\"\n            Color.Green: return \"green\"\n        # E-1: missing variant 'Blue'\n\nFIX: Add a `Color.Blue` arm, or a wildcard `_:` arm.\n\nThe built-in `Option` and `Result` are checked the same way: `match o:` with only a\n`case Option.Some(v):` arm is `[E-1] ... missing variant: None` (and a `Result` match needs\n`Err`). A `match` expression over an `int`, `str`, `float` or `bool` value has no value when\nno arm matches, so it needs a final `case _:` (a `bool` match may instead cover both `true` and\n`false`). A `match` *statement* over such values may still fall through, as in Python.\n\nPayload patterns may nest: `case Option.Some(Option.Some(v)):`, `case Result.Ok(Option.None):`,\n`case Shape.Rect(1, h):` (a literal or `_` in a payload position works too). A match whose arms\nnest is checked with a pattern-matrix (usefulness) analysis over the whole pattern, and the\nerror names the first value no arm matches:\n\n    def h(o: Option[Option[int]]) -> int:\n        match o:\n            case Option.Some(Option.Some(v)): return v\n            case Option.None: return 0\n        # E-1: the value 'Option.Some(Option.None)' is not matched by any arm\n        return -1\n\nFIX: add an arm for the reported value (sub-patterns may be `_`), or a `case _:` arm.\nA nested pattern cannot appear inside an or-pattern (`|`); that is `[E-3]`.\n\n[E-1] (2): Explicit Call to `main()`\n\nMessage: `Explicit call to 'main()' is forbidden. The compiler automatically invokes main() as the program entry point.`\n\n    def main():\n        print(\"hi\")\n        main()    # E-1: explicit call to main() is forbidden\n\nFIX: Remove the `main()` call — the compiler invokes it automatically.\n\n[E-1] (3): No Method Found on Type\n\nMessage: `No method 'foo' found on type 'Bar'.`\n\nCause: A method call `obj.foo(...)` was made on a value whose class `Bar`\n(nor any base class) declares a method `foo`, and `foo` is not a universal\ndunder/built-in (`init`, `to_str`, `__eq__`, ...) or a compiler-dispatched\nmethod on a built-in type (`Thread`, `Mutex`, `File`, `OS`, ...).\n\n    pub class Foo:\n        pub x: int\n    \n    def main():\n        mut f = Foo()\n        f.nonexistent_method()   # E-1: no method 'nonexistent_method' found on type 'Foo'\n\nFIX: Define `pub def nonexistent_method(self, ...)` in `Foo`, or add it via\n`extend Foo:` on `Foo` or a base class.\n\nReference: docs/lang/19_compiler_errors.md", 2816LL);
    }
#line 45 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-2", 3LL)))) {
#line 45 "src/explain.tr"
        return _tr_str_lit_len("[E-2] Existence: Nested declaration used outside `main()`\n\n[E-2] Nested Declaration Outside `main()`\n\nMessage: `Nested class/def/enum/interface declarations are only supported inside main().`\n\nCause: A `class`, `def`, `enum`, `interface`, or `extend` statement appears\ninside the body of a function other than `main()`. See\nLocal (Nested) Declarations in `main()`.\n\n    def helper():\n        class Foo:    # E-2: not inside main()\n            pub x: int\n    \n    def main():\n        class Foo:    # OK: declared inside main()\n            pub x: int\n\nFIX: Move the declaration to module (top-level) scope, or move the\nsurrounding logic into `main()`.\n\nReference: docs/lang/19_compiler_errors.md", 693LL);
    }
#line 46 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-3", 3LL)))) {
#line 46 "src/explain.tr"
        return _tr_str_lit_len("[E-3] Existence: A payload binding inside an or-pattern (`case A(x) | B(x):`)\n\n[E-3] Payload Binding Inside an Or-Pattern\n\nMessage: `Payload binding 'Shape.Circle(..)' is not allowed inside an or-pattern ('|').`\n\nCause: a `case` arm with `|` alternatives binds a variant payload; only one\nalternative matches at run time, so the binding would be uninitialised for the\nothers.\n\n    match s:\n        case Shape.Circle(r) | Shape.Square(r):    # E-3\n            print(r)\n\nFIX: split the alternatives into separate `case` arms, or match without binding\n(`case Shape.Circle(_) | Shape.Square(_):`).\n\nReference: docs/lang/19_compiler_errors.md", 637LL);
    }
#line 47 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-4", 3LL)))) {
#line 47 "src/explain.tr"
        return _tr_str_lit_len("[E-4] Existence: Wrong number of arguments in a call\n\n[E-4] Wrong Number of Arguments\n\nMessage: `'f()' takes 2 arguments but 1 was given.`\n\nCause: A call to a function, method, static method or built-in method passes\nmore or fewer arguments than the definition declares (variadic parameters excepted).\n\n    def area(w: int, h: int) -> int:\n        return w * h\n    \n    area(3)        # E-4: takes 2 arguments but 1 was given\n\nFIX: Pass exactly the declared number of arguments.\n\nReference: docs/lang/19_compiler_errors.md", 522LL);
    }
#line 48 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-5", 3LL)))) {
#line 48 "src/explain.tr"
        return _tr_str_lit_len("[E-5] Type: A value of the wrong type is passed, returned, stored or used with an operator\n\n[E-5] Type Mismatch\n\nMessage: `Type mismatch: argument 1 of 'f()' expects 'int' but is given a str.`\n\nCause: The compiler is *certain* the value has a different kind than the\ndeclaration requires. It checks function / method / static-method arguments,\n`return` values, annotated `mut x: T = value` initialisers, reassignment of a\nvariable whose type is known, field assignment, and operators (`\"a\" + 1`,\n`-\"a\"`, `x in 5`, `x is 3`). \"Kind\" means: int / float / bool (interchangeable),\nstr, List, Dict, tuple, class or enum value.\n\n    def f(x: int) -> int:\n        return x\n    \n    f(\"a\")                 # E-5: argument 1 of 'f()' expects 'int' but is given a str\n    mut n: int = \"3\"       # E-5: the initializer of 'n'\n    mut s = \"a\" + 1        # E-5: cannot apply '+' to a str and a int\n\nAlso covered: conditions (`if` / `elif` / `while` / `and` / `or` / `not` /\n`assert` / `a if c else b`) that are certainly a str, tuple or Option; the two\nbranches of a conditional expression having different kinds; `for` / comprehension\nsources that are numbers or None, and non-int `range()` arguments; `return`\nwith a value in a function without a return type (or without a value in a typed\none); using a value-less call (`mut x = f()`, `print(f())`); `len()` of a number;\n`s[i] = c` on a str; str / Option / non-int arguments where a Pointer, Option or\nint index is required; wrong key / value / element / arity in Dict, Set and Tuple\nliterals; `~` and shifts on non-integers; `case 3:` against a str, and so on.\n\nFIX: Convert explicitly (`str(x)`, `int(s)`, `float(x)`) or pass the right value.\nThe check is deliberately conservative: it stays silent whenever the type of an\nexpression is not known for certain, so it never rejects a valid program.\n\nReference: docs/lang/19_compiler_errors.md", 1882LL);
    }
#line 49 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-6", 3LL)))) {
#line 49 "src/explain.tr"
        return _tr_str_lit_len("[E-6] Existence: A method that the receiver type does not have\n\n[E-6] No Such Method\n\nMessage: `a List has no method 'push_back()'.` / `[E-1] No method 'x' found on type 'T'.`\n\nCause: A method name that the receiver's type does not provide. Covered for\n`str`, `List`, `Dict`, `bool`, tuples, user classes and the `Chan` / `Mutex` /\n`RwLock` / `Atomic` / `ThreadLocal` / `Weak` built-ins. An `Atomic[Pointer[T]]` has no\n`add` / `sub` / `increment` / `decrement`: pointer arithmetic is not atomic.\n\nFIX: Check the spelling and that the variable holds the object you meant.\n\nReference: docs/lang/19_compiler_errors.md", 614LL);
    }
#line 50 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-7", 3LL)))) {
#line 50 "src/explain.tr"
        return _tr_str_lit_len("[E-7] Existence: A field that the type does not have\n\n[E-7] No Such Field\n\nMessage: `Type 'Point' has no field 'z'.`\n\nCause: A field read or written on a user class (or on `Result` / `Option`)\nthat the type does not declare.\n\nFIX: Check the spelling, or declare `pub z: int` in the class.\n\nReference: docs/lang/19_compiler_errors.md", 332LL);
    }
#line 51 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-5", 3LL)))) {
#line 51 "src/explain.tr"
        return _tr_str_lit_len("[N-5] Name: Duplicate declaration (function, type, field, method, variant, parameter, global)\n\n[N-5] Duplicate Declaration\n\nMessage: `Function 'f' is defined twice.` (also: type declared twice, function and class sharing a name, duplicate field, duplicate enum variant, duplicate method of the same arity, duplicate parameter, duplicate global)\n\nCause: Two declarations of the same name in the same file. Top-level functions cannot be overloaded; methods may be overloaded only by parameter count.\n\nFIX: Remove or rename one of the declarations.\n\nReference: docs/lang/19_compiler_errors.md", 589LL);
    }
#line 52 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-6", 3LL)))) {
#line 52 "src/explain.tr"
        return _tr_str_lit_len("[N-6] Name: Unknown, self, enum, interface or cyclic base class\n\n[N-6] Bad Base Class\n\nMessage: `Unknown base class 'Nope' of class 'A'.` (also: class inherits from itself, from an enum, from an interface, or through an inheritance cycle)\n\nCause: The base-class list of a class names something that is not a usable class.\n\nFIX: Define or import the base class, use `implements` for interfaces, use a field for enums, and remove cycles.\n\nReference: docs/lang/19_compiler_errors.md", 479LL);
    }
#line 53 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-7", 3LL)))) {
#line 53 "src/explain.tr"
        return _tr_str_lit_len("[N-7] Name: Missing module or imported symbol\n\n[N-7] Missing Module or Symbol\n\nMessage: `Module 'x' was not found.` / `Module 'm' has no symbol 'name'.`\n\nCause: An `import` names a module that is not on the search path, or `from m import name` names something declared nowhere in the program.\n\nFIX: Check the spelling and module path; add the directory to `TAURARO_PATH`.\n\nReference: docs/lang/19_compiler_errors.md", 415LL);
    }
#line 54 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("V-1", 3LL)))) {
#line 54 "src/explain.tr"
        return _tr_str_lit_len("[V-1] Visibility: A non-`pub` function, class/enum/interface, module-level variable or method used (or imported) from another module\n\n[V-1] Private Item Used From Another Module\n\nMessage: `function 'secret' is private to geometry.tr: it is declared without `pub`, so other modules cannot use it.` (also for types, module-level variables, methods, and `from m import name`)\n\nCause: Everything is private to its source file unless declared `pub` (see 15 — Modules). The unity build merges all modules into one namespace, so the compiler records each private name's owner file and rejects every use from another file. Methods that implement an interface method, and dunder hooks (`__str__`, ...), count as public. A method inherited from a base class is checked against the class that declares it (`d.secret()` on a `Derived(Base)` is rejected when `Base.secret` is private to another file), and so is a static method taken as a value without calling it (`mk = Fac.make`). Inherited fields follow the same rule as `[V-2]`.\n\nFIX: Add `pub` to the declaration if it is part of the module's API (`pub def`, `pub class`, `pub mut x = ...`), or go through one of the module's public functions.\n\nReference: docs/lang/19_compiler_errors.md", 1231LL);
    }
#line 55 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("V-2", 3LL)))) {
#line 55 "src/explain.tr"
        return _tr_str_lit_len("[V-2] Visibility: A non-`pub` field read or written from another module, or `C()` building a class with non-`pub` fields outside its module\n\n[V-2] Private Field Used From Another Module\n\nMessage: `field 'bal' of class 'Acct' is private to bank.tr: ...` / `class 'Acct' has private fields (bal), so `Acct()` cannot build it outside bank.tr ...`\n\nCause: A field declared without `pub` can only be read or written by code in the class's own file. Building such a class with the bare `Acct()` constructor from outside would leave its private fields to the caller, bypassing the module's own initialisation, so that is rejected as well. This is what lets a module keep invariants (a length, a capacity, a raw pointer guarded by them) that its `unsafe:` code relies on.\n\nFIX: Use the class's public methods and constructor (`Acct.init(...)`), or declare the field `pub` if callers may legitimately set it.\n\nReference: docs/lang/19_compiler_errors.md", 943LL);
    }
#line 56 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("V-3", 3LL)))) {
#line 56 "src/explain.tr"
        return _tr_str_lit_len("[V-3] Visibility: A class outside its module implements a `@sealed` interface\n\n[V-3] Sealed Interface Implemented Outside Its Module\n\nMessage: `class 'Hex' implements the sealed interface 'Shape', which only classes in shapes.tr may implement.`\n\nCause: `@sealed interface Shape:` closes the set of implementations: only classes declared in the interface's own file may `implements` it, so that module can rely on knowing every implementation (the Rust sealed-trait pattern, Kotlin's `sealed interface`). Code elsewhere can still use the interface and call its methods; it just cannot add implementations.\n\nFIX: Use one of the module's own implementations, or remove `@sealed` if outside implementations should be allowed.\n\nReference: docs/lang/19_compiler_errors.md", 765LL);
    }
#line 57 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-8", 3LL)))) {
#line 57 "src/explain.tr"
        return _tr_str_lit_len("[N-8] Name: `break`/`continue` outside a loop, `return` outside a function\n\n[N-8] Statement Outside Its Context\n\nMessage: `` `break` outside a loop. `` (also `continue`, and `return` outside a function)\n\nFIX: Use them only inside `while`/`for` (break, continue) or a `def` (return).\n\nReference: docs/lang/19_compiler_errors.md", 326LL);
    }
#line 58 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-9", 3LL)))) {
#line 58 "src/explain.tr"
        return _tr_str_lit_len("[N-9] Name: An interface instantiated like a class (`I()`)\n\n[N-9] Interface Instantiated\n\nMessage: `'I' is an interface and cannot be instantiated.`\n\nFIX: Create a class that `implements I` and instantiate that class.\n\nReference: docs/lang/19_compiler_errors.md", 261LL);
    }
#line 59 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-10", 4LL)))) {
#line 59 "src/explain.tr"
        return _tr_str_lit_len("[N-10] Name: An executable program without a `main` function\n\n[N-10] No `main`\n\nMessage: `The program has no `main` function, so there is nothing to run.`\n\nCause: An executable build (not `--lib`, `--check`, `--freestanding`, `--target`, `--emit`) has no `def main():`.\n\nFIX: Add `def main():`, or build a library with `--lib`.\n\nReference: docs/lang/19_compiler_errors.md", 371LL);
    }
#line 60 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-11", 4LL)))) {
#line 60 "src/explain.tr"
        return _tr_str_lit_len("[N-11] Name: An override whose signature differs from the inherited method\n\n[N-11] Override With a Different Signature\n\nMessage: `'D.f' overrides 'B.f' with a different signature: parameter 'a' is str but 'B.f' declares int.`\n\nCause: A subclass method has the name and parameter count of an inherited method, but a parameter or return type of a clearly different kind (`int` vs `str`, ...).\n\nFIX: Keep the inherited signature, or rename the new method.\n\nReference: docs/lang/19_compiler_errors.md", 496LL);
    }
#line 61 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-12", 4LL)))) {
#line 61 "src/explain.tr"
        return _tr_str_lit_len("[N-12] Name: A call to a `_tr_*` runtime intrinsic the runtime does not define\n\n[N-12] Unknown Runtime Intrinsic\n\nMessage: `'_tr_x' is not a function of the Tauraro runtime and is not declared by any `extern def`.`\n\nFIX: Check the spelling against `runtime/tauraro_rt.h`, or declare the C function with `extern def`.\n\nRelated early checks: `Type.init(...)` on a class that defines no `init` is [E-1]; an unknown `name!(...)` macro call and a lone undefined name used as a statement are [N-3]; field types of a class are checked with [N-4]; a method called `main` (or a value-returning `free`) is [N-1]; printing a `Result`/`Option` variable is [E-5].\n\nReference: docs/lang/19_compiler_errors.md", 694LL);
    }
#line 62 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("E-9", 3LL)))) {
#line 62 "src/explain.tr"
        return _tr_str_lit_len("[E-9] Existence: A type or function name used as a value\n\n[E-9] Type or Function Used as a Value\n\nMessage: `'A' is a type, not a value.` / `'f' is a function, not a number.`\n\nFIX: Construct a value with `A(...)`, or call the function: `f(...)`.\n\nReference: docs/lang/19_compiler_errors.md", 288LL);
    }
#line 63 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-3", 3LL)))) {
#line 63 "src/explain.tr"
        return _tr_str_lit_len("[N-3] Name: Name is not defined\n\n[N-3] Name Not Defined\n\nMessage: `name 'zz' is not defined.`\n\nCause: A variable or function name that is not declared. Also reported for an\nundefined name used as a method receiver (`zz.go()`) or as a subscript (`xs[k]`).\n\nReference: docs/lang/19_compiler_errors.md", 298LL);
    }
#line 64 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("N-4", 3LL)))) {
#line 64 "src/explain.tr"
        return _tr_str_lit_len("[N-4] Name: Unknown type in an annotation\n\n[N-4] Unknown Type\n\nMessage: `Unknown type 'Foo' (in the declaration of 'x').`\n\nCause: A type annotation (variable, parameter, return type) names a type that\ndoes not exist and was not imported.\n\nFIX: Check the spelling or `from std.x import Foo`.\n\nReference: docs/lang/19_compiler_errors.md", 334LL);
    }
#line 65 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("G-1", 3LL)))) {
#line 65 "src/explain.tr"
        return _tr_str_lit_len("[G-1] Generics: A type argument does not satisfy its bound (`T: Iface`)\n\n[G-1] Type Does Not Satisfy a Generic Bound\n\nMessage: `Type 'Point' does not satisfy the bound 'Show' required by type parameter 'T' of 'describe'.`\n\nCause: a generic function or class declares `T: Iface`, and a call or\ninstantiation supplies a type that does not provide the interface's methods.\n\n    interface Show:\n        def show(self) -> str\n    def describe[T: Show](v: T) -> str:\n        return v.show()\n    describe(Point.init(1, 2))     # G-1: Point has no show()\n\nFIX: implement the interface's methods on the type, or add `implements Show`.\n\nA bounded body may only call methods its bounds declare (definition-site check). An\nunbounded type parameter keeps template behaviour, but the compiler records what the body\ndoes with it (methods called, operators applied, fields read) and checks each call's concrete\ntype against that list, so a mismatch is a Tauraro diagnostic at the call instead of a late\n`[C-1]`:\n\n    def add[T](a: T, b: T) -> T:\n        return a + b\n    add(p, q)     # G-1: 'P' cannot be used as type parameter 'T' of 'add': its body applies '+'\n                  # to a 'T' value, but 'P' does not support '+' (it defines no '__add__' method)\n\nA method that no type in the program provides (`v.frob()` with no `frob` anywhere) is rejected\nat the definition itself, since no call could ever compile.\n\nReference: docs/lang/19_compiler_errors.md", 1445LL);
    }
#line 66 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("G-2", 3LL)))) {
#line 66 "src/explain.tr"
        return _tr_str_lit_len("[G-2] Generics: A type parameter cannot be inferred from the arguments\n\n[G-2] Cannot Infer Type Parameter\n\nMessage: `Cannot infer type parameter 'T' of generic function 'conv' from its arguments.`\n\nCause: No parameter mentions `T`, so the call gives the compiler nothing to\ninfer it from.\n\nFIX: Give it explicitly: `convint`.\n\nReference: docs/lang/19_compiler_errors.md", 369LL);
    }
#line 67 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("S-1", 3LL)))) {
#line 67 "src/explain.tr"
        return _tr_str_lit_len("[S-1] Shared: `Shared[Self]` field creates a reference cycle\n\n[S-1] `Shared[Self]` Reference Cycle\n\nMessage: `'Node' has a 'Shared[Node]' field 'parent' - this creates a reference cycle that leaks memory.`\n\nCause: A class has a field typed `Shared[Self]` (directly or via a field\nof its own type), which creates a strong reference cycle that the\nreference-counted `Shared[T]` can never collect.\n\n    # WRONG:\n    class Node implements Shared:\n        pub parent: Shared[Node]    # S-1: reference cycle\n    \n    # RIGHT: use Weak for back-references\n    class Node implements Shared:\n        pub parent: Weak[Node]\n\nFIX: Use `Weak[Node]` for back-references to break the cycle.\n\nReference: docs/lang/19_compiler_errors.md", 720LL);
    }
#line 68 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("S-2", 3LL)))) {
#line 68 "src/explain.tr"
        return _tr_str_lit_len("[S-2] Shared: A strong-ownership cycle among reference-counted classes (would leak). Break it with `Pointer[T]` or `Weak[T]` (non-owning edges), or make tree edges `Box[T]` (unique owners). `--strict` only\n\n[S-2] Strong-Ownership Cycle (`--strict`)\n\nMessage: `strong-ownership cycle among reference-counted classes ('A' -> 'B' ->\n'A') would leak — break it with Pointer[T] or Weak[T] (a non-owning edge).`\n\nCause: ARC (reference counting) reclaims memory when a count hits zero — but a\n*cycle* of strong references (`A` owns `B` owns `A`) never reaches zero, so it\nleaks. This generalizes `[S-1]`: it catches indirect cycles through any chain of\nowning class fields. `Pointer[T]` and `Weak[T]` fields are non-owning edges, so\nthey don't count toward a cycle.\n\n    # WRONG (--strict): A and B strongly own each other\n    class A:\n        pub b: B\n    class B:\n        pub a: A          # S-2: A → B → A strong cycle\n    \n    # RIGHT: make one edge non-owning\n    class B:\n        pub a: Weak[A]    # or Pointer[A] — breaks the cycle\n\nFIX: Turn one edge of the cycle into a `Weak[T]` (safe, upgradable) or a\n`Pointer[T]` (raw, non-owning) field. For a tree (a node owning its children:\n`kids: List[Node]`, `left: Option[Node]`), write the child edges as `Box[Node]`:\na `Box` is a unique owner, so its edges cannot close a cycle and `[S-2]` skips them\n(`[S-3]` checks that each Box is fed a uniquely owned value).\n\n    class Tree:\n        pub v: int\n        pub left: Option[Box[Tree]]\n        pub kids: List[Box[Tree]]\n    \n    root.kids.append(Box(node(4)))       # a fresh value moves in\n    root.left = Option.Some(Box(a))      # a local moves in; using `a` afterwards is [M-1]\n\n> Leaks under `--strict`. `[S-2]` + `[U-1]` (no unmanaged allocation) remove\n> the cycle and manual-allocation leak sources. Collections are not refcounted yet,\n> so a `--strict` program can still leak a collection whose ownership the compiler\n> cannot track (see Known Soundness Gaps, G-04).\n\nReference: docs/lang/19_compiler_errors.md", 2026LL);
    }
#line 69 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("S-3", 3LL)))) {
#line 69 "src/explain.tr"
        return _tr_str_lit_len("[S-3] Shared: A `Box[T]` (unique owner) is given a value that is still owned elsewhere: a field / element read, a `ref` borrow or a `.clone()`. `--strict` only\n\n[S-3] A `Box` Given a Shared Value (`--strict`)\n\nMessage: `Box(...) takes a uniquely owned value, but this is a field read (the object still owns it), so two owners would share the object.`\n\nCause: `Box[T]` is the unique owner that lets `[S-2]` treat tree edges as acyclic. That\nholds only if nothing else owns the boxed object, so a Box (`Box(x)`, a `Box[T]` field, an\n`Option[Box[T]]` field) must be given a fresh value or a local that the store moves in — not\na field or element read, a `ref` borrow, or a `.clone()` (each leaves another owner).\n\nFIX: move a local in and stop using it, build a fresh value, or use `Shared[T]` when the\nobject really has several owners.\n\nReference: docs/lang/19_compiler_errors.md", 879LL);
    }
#line 70 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("I-1", 3LL)))) {
#line 70 "src/explain.tr"
        return _tr_str_lit_len("[I-1] Interface / Init: (1) `implements` an undefined interface; (2) variable used before assignment\n\n[I-1] (1): `implements` an Undefined Interface\n\nMessage: `Class 'Worker' declares 'implements Runnable' but interface 'Runnable' is not defined.`\n\n    # WRONG: 'Runnable' was never declared\n    class Worker implements Runnable:\n        pub def run(self): ...\n\nFIX: Define `interface Runnable:` before this class, or check for typos.\n\n[I-1] (2): Variable Used Before Assignment\n\nMessage: `Variable 'total' is used before being assigned a value.`\n\n    def sum_positive(items: List[int]) -> int:\n        mut total: int\n        print(total)    # I-1: 'total' is used before being assigned a value\n        for x in items:\n            if x > 0: total = total + x\n        return total\n\nFIX: Assign a value before use, e.g. `mut total = 0`.\n\nReference: docs/lang/19_compiler_errors.md", 878LL);
    }
#line 71 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("I-2", 3LL)))) {
#line 71 "src/explain.tr"
        return _tr_str_lit_len("[I-2] Interface / Init: (1) Class missing an interface method; (2) variable not initialized on all paths; (3) collection / class-typed field used before it is set\n\n[I-2] (1): Class Missing an Interface Method\n\nMessage: `Class 'Worker' implements 'Runnable' but is missing method 'run'.`\n\n    interface Runnable:\n        def run(self) -> void\n    \n    # WRONG: Worker never defines run()\n    class Worker implements Runnable:\n        pub id: int\n\nFIX: Add the missing method to `extend Worker:`.\n\n[I-2] (2): Not Initialized on All Code Paths\n\nMessage: `'total' is not initialized on all code paths before this use.`\n\n    def classify(n: int) -> int:\n        mut result: int\n        if n > 0:\n            result = 1\n        # I-2: 'result' is not initialized on all code paths (n <= 0 branch)\n        return result\n\nFIX: Initialize `result` before the `if`, or ensure every branch assigns\na value.\n\nA `match` statement counts as assigning a variable only when it is exhaustive (a `case _:`,\nboth `true`/`false`, or every variant of an enum / `Option` / `Result`) and every arm that falls\nthrough assigns it: `match x: case 1: a = A()` may run no arm at all.\n\n[I-2] (3): Field Used Before It Is Set\n\nMessage: `Field 'a' of 'b' is used before it is set: a bare `b = Class()` leaves collection and class-typed fields null.`\n\n`ClassName()` allocates a zero-initialised instance. Numbers, `bool` and `str` fields get a\nusable zero value, but a collection field (`List`/`Dict`/`Set`) or a field holding another class\nor an interface is null until it is assigned. Reading one before it is set is rejected, and so\nis calling a method or function that certainly reads it first (the check follows the callee's\nstraight-line body and the methods it calls on the same object):\n\n    class Bag:\n        pub items: List[int]\n        pub def add(self, x: int):\n            self.items.append(x)\n    def main():\n        mut b = Bag()\n        b.add(1)           # I-2: the call 'b.add()' reads 'items', which is still null\n\nA field that the callee (or a method it calls) assigns before reading it is fine, as is any\nfield assigned before the call.\n\nFIX: assign the field first (`b.items = []`), give it a default in the class, build the\nobject through an `init` that sets every field, or type it `Option[T]` if it may be absent.\n\nReference: docs/lang/19_compiler_errors.md", 2351LL);
    }
#line 72 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("I-3", 3LL)))) {
#line 72 "src/explain.tr"
        return _tr_str_lit_len("[I-3] Interface: Method signature doesn't match the interface\n\n[I-3] Method Signature Mismatch With Interface\n\nMessage: `Class 'Worker': method 'run' returns 'int' but interface 'Runnable' declares '-> void'.` /\n`Class 'Worker': method 'run' has 2 parameter(s) but interface 'Runnable' requires 1.`\n\nCause: A class implements an interface, but one of its methods has a\ndifferent return type or parameter count than the interface declares.\n\n    interface Runnable:\n        def run(self) -> void\n    \n    # WRONG: return type mismatch\n    class Worker implements Runnable:\n        pub def run(self) -> int:    # I-3: declares '-> void'\n            return 0\n\nFIX: Match the interface's return type and parameter list exactly.\n\nReference: docs/lang/19_compiler_errors.md", 766LL);
    }
#line 73 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("B-1", 3LL)))) {
#line 73 "src/explain.tr"
        return _tr_str_lit_len("[B-1] Borrow: Aliasing-XOR-mutability: overlapping borrows of one place where one is `mut` (`--strict`)\n\n[B-1] Aliasing XOR Mutability\n\nMessage: `... A place may have MANY shared ref borrows, OR exactly ONE exclusive mut borrow — never both.`\n\nCause: a place (variable, field or element) is borrowed `mut` while another\nborrow of it is still live (used later), or is mutated/invalidated (reassigned,\nmoved, a mutating method called) while a borrow of it is live.\n\n    mut xs: List[int] = [1, 2, 3]\n    r: ref List[int] = xs\n    xs.append(4)          # B-1: xs mutated while r is live\n    print(len(r))\n\nFIX: end the borrow's last use before the conflicting access begins (move the\n`print(len(r))` above the `append`), or copy the value.\n\nTwo borrows conflict wherever they are created: a `mut ref` borrow created inside an `if`\nwhile a shared borrow made before the `if` is still used after it is rejected, using the same\nCFG liveness as the place check. A binding of a method call whose signature returns a borrow\n(`r = p.first(xs)` with `def first(self, xs: ref List[str]) -> ref str from xs`, or `-> ref T\nfrom self`) borrows that argument (or the receiver) exactly like a direct call does.\n\nReference: docs/lang/19_compiler_errors.md", 1239LL);
    }
#line 74 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("B-3", 3LL)))) {
#line 74 "src/explain.tr"
        return _tr_str_lit_len("[B-3] Borrow: Mutation through a shared `ref` parameter (`--strict`)\n\n[B-3] Mutation Through a Shared `ref` Parameter\n\nMessage: `... A shared ref T parameter cannot be mutated — declare it mut ref T for an exclusive (mutable) borrow.`\n\nCause: a function writes a field/element of, or calls a mutating method on, a\nparameter declared `ref T` (a shared, read-only borrow).\n\n    def add_one(xs: ref List[int]):\n        xs.append(1)      # B-3\n\nFIX: declare the parameter `mut ref T`, or take ownership (`xs: List[int]`).\n\n> `[B-2]` is reserved (it names the \"place\" half of `[B-1]` in the source) and is\n> not emitted separately.\n\nReference: docs/lang/19_compiler_errors.md", 672LL);
    }
#line 75 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-1", 3LL)))) {
#line 75 "src/explain.tr"
        return _tr_str_lit_len("[L-1] Lifetime: Local pointer may not outlive its function (returned, or stored into a parameter / field / global / container / out-pointer)\n\n[L-1] Local Pointer May Not Outlive Its Function\n\nMessage: `'x' is a local Pointer that may not outlive this function call. Returning it is unsafe.`\n\nCause: A function returns a `Pointer[T]`/`ref T`/`mut_ref T` that points\ninto a local variable (not a parameter), without the memory escaping via\n`unsafe:` heap allocation. The pointee is freed when the function returns.\n\n    # WRONG:\n    def get_ref() -> Pointer[int]:\n        mut x = 42\n        return &x       # L-1: 'x' is a local Pointer that may not outlive this function\n    \n    # RIGHT: return by value\n    def get_value() -> int:\n        return 42\n\nWhen you genuinely need to return a pointer into a parameter's data, use\nthe `from` lifetime annotation — see\nAdvanced — Lifetimes:\n\n    def get_first(data: List[int]) -> Pointer[int] from data:\n        return data.raw_ptr()\n\nFIX: Annotate the return type with `from <param>` if the pointer borrows\nfrom a parameter, or wrap the allocation in `unsafe:` if it is genuinely\nheap-allocated and intentionally escapes.\n\nReference: docs/lang/19_compiler_errors.md", 1212LL);
    }
#line 76 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-2", 3LL)))) {
#line 76 "src/explain.tr"
        return _tr_str_lit_len("[L-2] Lifetime: A region named in `from` / `where … outlives …` is not a parameter\n\n[L-2] Unknown Region Name\n\nMessage: `region 'b' in the where ... outlives ... clause is not a parameter of this function.`\n\nCause: a `from r` or `where a outlives b` names something that is not a\nparameter (or a region parameter of the enclosing type).\n\nFIX: name a parameter the borrow comes from, or declare the region on the type\n(`class View from src:`).\n\nReference: docs/lang/19_compiler_errors.md", 490LL);
    }
#line 77 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-3", 3LL)))) {
#line 77 "src/explain.tr"
        return _tr_str_lit_len("[L-3] Lifetime: A borrow-returning function returns an owned (fresh or local) value, or a function returns a value that borrows one of its own locals (`--strict`)\n\n[L-3] Returning an Owned Value as a Borrow\n\nMessage: `borrow-returning function returns 's', a local it owns, as a borrow ...`\n\nCause: a function declared `-> ref T from a` returns a local it owns or a freshly\nbuilt value; the value is freed on return, so the borrow would dangle.\n\n    def first_word(s: ref str) -> ref str from s:\n        return s.upper()          # L-3: fresh string, not a view of s\n\nFIX: return a slice/view of the region source, or return an owned value (drop\n`ref` from the return type).\n\nUnder `--strict` the same code covers a value that *borrows* a local of the function:\n`return mk(t)` where `mk` is declared `-> Holder from s` and `t` is an owned local,\nor returning an object whose `ref` field was set from such a value.\n\nReference: docs/lang/19_compiler_errors.md", 957LL);
    }
#line 78 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-4", 3LL)))) {
#line 78 "src/explain.tr"
        return _tr_str_lit_len("[L-4] Lifetime: A function returns a borrow (of any type), or an object holding one in a `ref` field, from a region its signature does not declare; a method stores a parameter into a `ref` field of a class without a region (`--strict`)\n\n[L-4] Returning a Borrow of the Wrong Region\n\nMessage: `borrow-returning function returns a borrow of region 'b', but its return is declared 'from a'.` /\n`'mk' returns 'h', which holds a borrow of parameter 's' in a `ref` field, but its return type does not declare 'from s'.`\n\nCause: the returned borrow comes from a different parameter (or a global) than\nthe one named in `from`. Under `--strict` this holds for a borrow of any type\n(`ref List[int]`, `ref Node`, a field or element of a parameter), and for an object\nthat holds a parameter's borrow in one of its `ref` fields:\n\n    class Holder:\n        pub r: ref str\n    \n    def mk(s: ref str) -> Holder:      # L-4: the result holds a borrow of s\n        mut h = Holder()\n        h.r = s\n        return h\n\nA method that stores a parameter into a `ref` field of `self` is `[L-4]` unless the class has a\nregion (`class Cursor from src:`): the object outlives the call, and only the region ties the\nargument to it. With the region, `c.attach(s)` makes `c` borrow `s` from that call on.\n\nA function that returns a region-parameterised class (`class Parser from src:`) binds the\ninstance's region to the arguments it stores, so it needs no `from`; its callers'\nresults borrow those arguments.\n\nFIX: add the region to the `from` list (`-> Holder from s`), declare `where b outlives a`,\nor return a borrow of the named parameter. Callers then see the borrow: with\n`where b outlives a`, the result of `pick(xs, ys)` borrows both `xs` and `ys`.\n\nReference: docs/lang/19_compiler_errors.md", 1772LL);
    }
#line 79 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-5", 3LL)))) {
#line 79 "src/explain.tr"
        return _tr_str_lit_len("[L-5] Lifetime: A fresh owned string stored in a `ref` field; an escaping closure captures a reassigned local\n\n[L-5] Owned Value in a Borrow Slot / Escaping Closure Over a Reassigned Local\n\nMessage: `storing a freshly-built (owned) string into the borrow field 'name' (declared 'ref').` / `this closure escapes the function ... but captures 'x' by reference, and 'x' is reassigned ...`\n\nCause: a fresh string stored in a `ref str` field (nothing owns it), or a\nclosure that escapes (returned, stored, appended) captures a local that is\nreassigned afterwards.\n\nFIX: store a borrow of the field's region or make the field an owned `str`; for\nclosures, capture a never-reassigned copy or keep the state in an object.\n\nReference: docs/lang/19_compiler_errors.md", 757LL);
    }
#line 80 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("L-6", 3LL)))) {
#line 80 "src/explain.tr"
        return _tr_str_lit_len("[L-6] Lifetime: Use of a borrow whose source has gone out of scope\n\n[L-6] Borrow Used After Its Source Went Out of Scope\n\nMessage: `'r' borrows 's', which has already gone out of scope (its block or loop iteration ended), so this use reads a dead value.`\n\nFIX: declare the source in the outer scope so it lives as long as the borrow, or\ncopy the value instead of borrowing it.\n\nReference: docs/lang/19_compiler_errors.md", 420LL);
    }
#line 81 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("P-1", 3LL)))) {
#line 81 "src/explain.tr"
        return _tr_str_lit_len("[P-1] Unsafe: `.write()` on a `Pointer` outside `unsafe:`\n\n[P-1] `.write()` on a Pointer Outside `unsafe:`\n\nMessage: `'.write()' on a Pointer mutates raw memory and must be inside an 'unsafe:' block.`\n\n    # WRONG:\n    mut p: Pointer[int] = ...\n    p.write(42)    # P-1: must be inside 'unsafe:'\n    \n    # RIGHT:\n    unsafe:\n        p.write(42)\n\nFIX: Wrap the call in `unsafe:`.\n\nReference: docs/lang/19_compiler_errors.md", 423LL);
    }
#line 82 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("P-2", 3LL)))) {
#line 82 "src/explain.tr"
        return _tr_str_lit_len("[P-2] Unsafe: `.read()`, `*p`, `p[i]` (deref/index) or `.offset()` / `p + n` (pointer arithmetic) on a raw `Pointer` outside `unsafe:` — on by default, no `--strict` needed\n\n[P-2] Raw-Pointer Deref / Arithmetic Outside `unsafe:` (default-on)\n\nMessage: `'.read()' dereferences a raw Pointer and must be inside an 'unsafe:'\nblock.` / `'.offset()' does raw pointer arithmetic and must be inside an 'unsafe:'\nblock.`\n\nCause: Reading through a raw `Pointer` (`.read()`) or moving one (`.offset()`)\ncan read freed or out-of-bounds memory — the two operations that make raw pointers\nunsafe. Like `[U-1]`, `[P-2]` is on by default — you do *not* need `--strict`.\n\n    # WRONG (no --strict needed):\n    mut p: Pointer[int] = q.offset(1)   # P-2: pointer arithmetic\n    mut x = p.read()                    # P-2: raw deref\n    \n    # RIGHT:\n    unsafe:\n        mut p = q.offset(1)\n        mut x = p.read()\n\nWhy this matters: with `[P-2]` default-on, an *ordinary* Tauraro program is\nmemory-safe with no flags at all — ARC gives no use-after-free / double-free,\nindexing is bounds-checked, and the only way to reach undefined behavior is an\nexplicit `unsafe:` block. That is the same contract as Rust, but with **zero\nlifetime annotations** (the known exceptions are tracked in\nKnown Soundness Gaps). Trusted standard-library / compiler code opts out of `[P-2]`\nvia the `# @trusted` module pragma (the audited unsafe core); user code never needs\nit. The pragma is honoured only for std/ and the compiler's own sources (or a module\nnamed by `--allow-trusted=<module>`); anywhere else it is ignored with `[U-2]`.\n\nFIX: Wrap the deref/arithmetic in `unsafe:` — or, better, use a safe abstraction\n(`List[T]`, `str`, `StrView`, a slice) that does the bounds checking for you.\n\nReference: docs/lang/19_compiler_errors.md", 1813LL);
    }
#line 83 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("P-3", 3LL)))) {
#line 83 "src/explain.tr"
        return _tr_str_lit_len("[P-3] Unsafe: Statically certain raw-pointer misuse: null dereference, constant offset/index outside an `allocT` block, `dealloc` of a stack address or null, negative `alloc` count\n\n[P-3] Statically Certain Raw-Pointer Misuse\n\nMessage: one of\n`'.read()' on 'p', which is a null pointer here`, `'p.offset(100).write()' is outside the 4-element block 'p' was allocated with`,\n`index 4 is outside the 4-element block`, `dealloc() of a pointer to the stack local 'x'`,\n`alloc with a negative element count`.\n\nCause: the compiler tracks, per path, which pointers are *definitely* null and which locals are bound to\na literal `allocT` block (until they are re-assigned, freed or joined with a path that disagrees), and\nrejects a dereference / constant offset / constant index that is certain to be wrong. Anything it cannot\nprove is left to the programmer (and to `--debug`, which adds ASan/UBSan).\n\n    unsafe:\n        mut p: Pointer[int] = alloc[int](4)\n        p.offset(100).write(5)     # P-3: outside the 4-element block\n        dealloc(p)\n\nFIX: keep constant offsets in `0 .. n-1` (or `n` for a one-past-the-end pointer that is not\ndereferenced), allocate before dereferencing, and only `dealloc` memory returned by `alloc[T]`.\n\nReference: docs/lang/19_compiler_errors.md", 1271LL);
    }
#line 84 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("P-4", 3LL)))) {
#line 84 "src/explain.tr"
        return _tr_str_lit_len("[P-4] Unsafe: (warning) an `alloc[]` block that is never `dealloc`'d / returned / stored on some path (leak)\n\n[P-4] `alloc` Block Leaks on a Path (warning)\n\nMessage: `the alloc[] block held by 'p' (allocated at line N) is not dealloc'd on this path ...: it leaks.`\n\nCause: a local that owns an `alloc[T]` block is neither `dealloc`'d, returned, stored into a field /\nglobal / container, nor passed to a call before a `return`, a `raise`, the end of the function, or its\nre-assignment. This is a *warning* (a leak is not memory-unsafe); `defer dealloc(p)` or a class with\n`init`/`drop` silences it.\n\nReference: docs/lang/19_compiler_errors.md", 641LL);
    }
#line 85 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("P-5", 3LL)))) {
#line 85 "src/explain.tr"
        return _tr_str_lit_len("[P-5] Unsafe: Calling an `extern` function that has a raw `Pointer` parameter outside `unsafe:` (`--strict` only)\n\n[P-5] Extern Call With a Raw Pointer Outside `unsafe:` (`--strict`)\n\nMessage: `extern function 'memcpy' takes a raw Pointer; C cannot check it, so the call must be inside an 'unsafe:' block.`\n\nCause: under `--strict`, calling an `extern \"C\"` function that has a raw\n`Pointer` parameter outside `unsafe:`.\n\nFIX: wrap the call in `unsafe:` — ideally inside a small safe wrapper function\nthat validates its arguments.\n\nReference: docs/lang/19_compiler_errors.md", 575LL);
    }
#line 86 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("U-1", 3LL)))) {
#line 86 "src/explain.tr"
        return _tr_str_lit_len("[U-1] Unsafe: `alloc`/`dealloc`/`alloc_array` outside `unsafe:` (every build)\n\n[U-1] Manual Memory Outside `unsafe:` Block\n\nMessage: `'alloc' used outside an 'unsafe:' block.` / `'alloc'/'dealloc' used outside an 'unsafe:' block.`\n\nCause: `alloc`/`dealloc`/`alloc_array` (and similar raw-memory builtins)\nwere called outside an `unsafe:` block. This check is on in every build.\n\n    # WRONG:\n    mut buf: Pointer[char] = alloc[char](256)    # U-1\n    \n    # RIGHT:\n    unsafe:\n        mut buf: Pointer[char] = alloc[char](256)\n        # ... use buf ...\n        dealloc(buf)\n\nFIX: Wrap raw memory operations in `unsafe:` to signal manual memory\nmanagement.\n\nBest Practice: Always compile with `--strict` for production code — the\n`unsafe:` annotation documents that the block has been manually reviewed.\n\nReference: docs/lang/19_compiler_errors.md", 848LL);
    }
#line 87 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("U-3", 3LL)))) {
#line 87 "src/explain.tr"
        return _tr_str_lit_len("[U-3] Unsafe: An `unsafe def` called (or taken as a value) outside `unsafe:` and outside another `unsafe def` (every build)\n\n[U-3] Calling an `unsafe def` Outside `unsafe:`\n\nMessage: `'peek' is an `unsafe def`: its caller must uphold the preconditions it documents, so the call must be inside an 'unsafe:' block (or another `unsafe def`).`\n\nCause: a function or method declared `unsafe def` has preconditions the compiler\ncannot check (an index in range, a live pointer). Calling it, or taking it as a function\nvalue, from safe code would let those preconditions go unchecked. This check is on in\nevery build; it only affects code that declares `unsafe def`.\n\n    unsafe def peek(p: Pointer[int], i: int) -> int:   # SAFETY: 0 <= i < block size\n        return p.offset(i).read()\n    \n    def main():\n        ...\n        print(peek(p, 0))          # U-3\n        unsafe:\n            # SAFETY: p holds 2 ints\n            print(peek(p, 0))      # OK\n\nFIX: wrap the call in `unsafe:` with a `# SAFETY:` comment saying why the\npreconditions hold, or call a safe wrapper that checks them first.\n\nReference: docs/lang/19_compiler_errors.md", 1131LL);
    }
#line 88 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("C-4", 3LL)))) {
#line 88 "src/explain.tr"
        return _tr_str_lit_len("[C-4] Async: `await` / `await_timeout` outside an `async def`\n\n[C-4] `await` Outside an `async def`\n\nMessage: `'await' used outside an async function.`\n\nFIX: declare the enclosing function `async def`. (A non-async `def` may call an\n`async def` without `await`; that is a normal call.)\n\nReference: docs/lang/19_compiler_errors.md", 329LL);
    }
#line 89 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("C-5", 3LL)))) {
#line 89 "src/explain.tr"
        return _tr_str_lit_len("[C-5] Async: `spawn` outside an `async def`\n\n[C-5] `spawn` Outside an `async def`\n\nMessage: `'spawn:' used outside an async function.`\n\nFIX: declare the enclosing function `async def` (for example `async def main():`).\n\nReference: docs/lang/19_compiler_errors.md", 262LL);
    }
#line 90 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("C-6", 3LL)))) {
#line 90 "src/explain.tr"
        return _tr_str_lit_len("[C-6] Async: `task_group:` outside an `async def`\n\n[C-6] `task_group:` Outside an `async def`\n\nMessage: `'taskgroup:' used outside an async function.`\n\nFIX: declare the enclosing function `async def`.\n\nReference: docs/lang/19_compiler_errors.md", 244LL);
    }
#line 91 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("C-1", 3LL)))) {
#line 91 "src/explain.tr"
        return _tr_str_lit_len("[C-1] Codegen: The C compiler rejected generated C (mapped to a `.tr` line); also two definitions that would collide as one C symbol\n\n[C-1] C Compiler Rejected Generated C\n\nMessage: `error: [C-1] <translated C message>` followed by the Tauraro source line.\n\nCause: sema accepted the program but the C compiler rejected the generated C,\nand the error maps back (through `#line`) to a line of your program. This is\na missing compiler check — the program should have got a normal diagnostic — so\nplease report it with the program. The same code is used for two definitions that\nwould produce the same C symbol (a free function and a `Class.method` that mangle\nalike), which would otherwise fail at link time.\n\nFIX: usually the line shown has a type error the compiler did not catch; fix it\nthere. Set `TAURARO_SHOW_C_ERRORS=1` to see the raw C output. For a symbol\ncollision, rename one of the two definitions.\n\nWhen the C error cannot be mapped to a `.tr` line, the compiler prints `[ICE]`\ninstead (see \"Internal compiler errors\" above).\n\nReference: docs/lang/19_compiler_errors.md", 1083LL);
    }
#line 92 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("ICE", 3LL)))) {
#line 92 "src/explain.tr"
        return _tr_str_lit_len("[ICE] Internal: Internal compiler error — always a compiler bug\n\n[ICE] Internal Compiler Error\n\nCause: the compiler crashed, or the C compiler rejected generated C at a place\nthat maps to no line of your program. Always a compiler bug.\n\nFIX: report it with the program. `TAURARO_SHOW_C_ERRORS=1` shows the raw C\ncompiler output.\n\nReference: docs/lang/19_compiler_errors.md", 374LL);
    }
#line 93 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("H-1", 3LL)))) {
#line 93 "src/explain.tr"
        return _tr_str_lit_len("[H-1] Tier: A heap-allocating construct under `--no-heap`\n\n[H-1] Heap Allocation Under `--no-heap`\n\nMessage: `<construct> allocates on the heap, which --no-heap forbids (bare-metal zero-heap build).`\n\nCause: with `--no-heap`, a `List`/`Dict`/`Set`, a heap class instance, or a\nstring operation that builds a new string.\n\nFIX: use value types (`@value_type`), fixed arrays `[T; N]`, `Pointer[T]` into a\nstatic buffer, `StrView` or string literals.\n\nReference: docs/lang/19_compiler_errors.md", 490LL);
    }
#line 94 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("TIER-1", 6LL)))) {
#line 94 "src/explain.tr"
        return _tr_str_lit_len("[TIER-1] Tier: `--freestanding` without all four allocator hooks\n\n[TIER-1] `--freestanding` Without an Allocator\n\nMessage: `--freestanding needs an allocator: the program defines 2 of the 4 allocator hooks.`\n\nFIX: mark one function each with `@allocator`, `@free`, `@realloc` and `@calloc`\n(see `examples/freestanding/mps2_pure.tr`), or pass the `TAURARO_ALLOC`/`FREE`/\n`REALLOC`/`CALLOC` macros with `-D`/`-include`.\n\nReference: docs/lang/19_compiler_errors.md", 461LL);
    }
#line 95 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("TIER-2", 6LL)))) {
#line 95 "src/explain.tr"
        return _tr_str_lit_len("[TIER-2] Tier: An allocator hook with the wrong signature\n\n[TIER-2] Allocator Hook With the Wrong Signature\n\nMessage: `the @allocator hook 'my_alloc' has the wrong signature (needs 1 parameter(s) and a pointer return type).`\n\nFIX: declare the hook with the signature shown in the message.\n\nReference: docs/lang/19_compiler_errors.md", 332LL);
    }
#line 96 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LEX-1", 5LL)))) {
#line 96 "src/explain.tr"
        return _tr_str_lit_len("[LEX-1] Lexer: A source file contains a NUL byte\n\n[LEX-1] NUL Byte in a Source File\n\nFIX: source files must be text; remove the NUL byte (often a file saved as\nUTF-16, or a binary file passed by mistake).\n\nReference: docs/lang/19_compiler_errors.md", 248LL);
    }
#line 97 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LEX-2", 5LL)))) {
#line 97 "src/explain.tr"
        return _tr_str_lit_len("[LEX-2] Lexer: A character that cannot start any token\n\n[LEX-2] Unexpected Character\n\nMessage: `[LEX-2] unexpected character in the source`\n\nCause: a byte that is not part of any token (a stray non-ASCII byte outside a string or\ncomment, `$`, a backtick). It is an error wherever it appears; some positions (between a\nfield name and its type) used to skip it silently.\n\nFIX: remove it, or fix the file's encoding.\n\nReference: docs/lang/19_compiler_errors.md", 457LL);
    }
#line 98 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LEX-3", 5LL)))) {
#line 98 "src/explain.tr"
        return _tr_str_lit_len("[LEX-3] Syntax: A stray token in an `extern` block\n\n[LEX-3] Stray Token in an `extern` Block\n\nMessage: `[LEX-3] unexpected token in an `extern` block`\n\nCause: something other than a `def name(params) -> Type` line inside `extern \"C\":`, typically\nan extra `)` (`def getpid()) -> int`). The rest of the line used to be dropped, so the function\nsilently returned `void`.\n\nFIX: write each C function as one `def` signature.\n\nReference: docs/lang/19_compiler_errors.md", 463LL);
    }
#line 99 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LNK-1", 5LL)))) {
#line 99 "src/explain.tr"
        return _tr_str_lit_len("[LNK-1] Link: Undefined symbol at link time\n\n[LNK-1] Undefined Symbol\n\nMessage: `link failed: undefined symbol 'foo'.`\n\nCause: an `extern \"C\"` function (or a `--link`ed object's dependency) is not\ndefined in anything that was linked.\n\nFIX: link the library that defines it (`-l<name>` or `--link <file>`), or check\nthe spelling of the extern declaration.\n\nReference: docs/lang/19_compiler_errors.md", 398LL);
    }
#line 100 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LNK-2", 5LL)))) {
#line 100 "src/explain.tr"
        return _tr_str_lit_len("[LNK-2] Link: Symbol defined more than once\n\n[LNK-2] Duplicate Symbol\n\nMessage: `link failed: symbol 'foo' is defined more than once.`\n\nFIX: remove one definition, or make one of them `static` in the C file you link.\n\nReference: docs/lang/19_compiler_errors.md", 260LL);
    }
#line 101 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LNK-3", 5LL)))) {
#line 101 "src/explain.tr"
        return _tr_str_lit_len("[LNK-3] Link: Library not found\n\n[LNK-3] Library Not Found\n\nMessage: `link failed: library 'foo' was not found.`\n\nFIX: install the library's development package, or pass its directory / file\nwith `--link`.\n\nReference: docs/lang/19_compiler_errors.md", 249LL);
    }
#line 102 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LNK-4", 5LL)))) {
#line 102 "src/explain.tr"
        return _tr_str_lit_len("[LNK-4] Link: Other linker failure\n\n[LNK-4] Other Linker Failure\n\nFIX: rerun with `TAURARO_SHOW_C_ERRORS=1` to see the full linker output.\n\nReference: docs/lang/19_compiler_errors.md", 182LL);
    }
#line 103 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("LNK-5", 5LL)))) {
#line 103 "src/explain.tr"
        return _tr_str_lit_len("[LNK-5] Link: A `--link` file does not exist\n\n[LNK-5] `--link` File Does Not Exist\n\nFIX: check the path given to `--link`.\n\nReference: docs/lang/19_compiler_errors.md", 166LL);
    }
#line 104 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("TC-1", 4LL)))) {
#line 104 "src/explain.tr"
        return _tr_str_lit_len("[TC-1] Toolchain: No working C compiler found\n\n[TC-1] No Working C Compiler\n\nMessage: `no working C compiler was found (tried gcc, clang, cc and zig cc).`\n\nFIX: install gcc or clang, or use the release SDK, which bundles `zig` beside\nthe binary.\n\nReference: docs/lang/19_compiler_errors.md", 289LL);
    }
#line 105 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("TC-2", 4LL)))) {
#line 105 "src/explain.tr"
        return _tr_str_lit_len("[TC-2] Toolchain: The C toolchain cannot build for the requested target\n\n[TC-2] Toolchain Cannot Build for This Target\n\nMessage: `the C toolchain cannot build for this target: ...` / `... needs zig, which was not found.`\n\nFIX: cross-compilation uses `zig cc`; use the release SDK (bundled `zig/`), put\n`zig` on `PATH`, or pass `--sysroot` for a system cross toolchain.\n\nReference: docs/lang/19_compiler_errors.md", 412LL);
    }
#line 106 "src/explain.tr"
    if (_tr_str_eqv((code), (_tr_str_lit_len("U-2", 3LL)))) {
#line 106 "src/explain.tr"
        return _tr_str_lit_len("[U-2] Unsafe: (warning) a `# @trusted` pragma outside std/ and the compiler sources is ignored; name the module with `--allow-trusted=<module>` to honour it\n\nReference: docs/lang/19_compiler_errors.md", 200LL);
    }
#line 107 "src/explain.tr"
    return _tr_str_lit_len("", 0LL);
}

__attribute__((hot)) TrStr explain_all_codes() {
#line 110 "src/explain.tr"
    return _tr_str_lit_len("M-1 M-2 M-3 M-4 M-5 M-6 M-7 M-8 B-4 D-1 D-2 D-3 T-1 T-2 T-3 T-6 T-7 T-12 T-8 T-9 T-10 T-11 T-4 T-5 R-1 R-2 R-3 R-4 R-5 R-6 N-1 N-2 F-3 F-4 F-5 F-6 F-7 F-8 E-1 E-2 E-3 E-4 E-5 E-6 E-7 N-5 N-6 N-7 V-1 V-2 V-3 N-8 N-9 N-10 N-11 N-12 E-9 N-3 N-4 G-1 G-2 S-1 S-2 S-3 I-1 I-2 I-3 B-1 B-3 L-1 L-2 L-3 L-4 L-5 L-6 P-1 P-2 P-3 P-4 P-5 U-1 U-3 C-4 C-5 C-6 C-1 ICE H-1 TIER-1 TIER-2 LEX-1 LEX-2 LEX-3 LNK-1 LNK-2 LNK-3 LNK-4 LNK-5 TC-1 TC-2 U-2", 433LL);
}

