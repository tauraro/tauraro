# 01 — Introduction to Tauraro

---

## What Tauraro Is

Tauraro is a **compiled, statically-typed, systems programming language** with Python-inspired syntax. It lowers to a shared intermediate representation, then a *backend* produces a native binary — the default **C** backend (via `gcc`/`clang`/bundled `zig cc`) or an optimizing **LLVM** backend. The result: Python-readable code that runs at C speed with no garbage collector and no virtual machine — memory is managed by compiler-inserted reference counting, much of which the compiler proves unnecessary and removes — and it **cross-compiles to any target** (Linux/Windows/macOS, ARM/RISC-V, WebAssembly, bare-metal) from a single download. See [Compiling, Backends & Cross-Compilation](22_compiling_and_cross_compilation.md).

> **Core promise:** Python syntax. C performance. The compiler handles the hard parts.

The name "Tauraro" (تارارو) is Hausa for "star."

---

## Why Tauraro Exists

Systems languages force a trade-off:

| Language | Speed | Memory Safety | Ergonomics |
|----------|-------|---------------|------------|
| C | ✓ | ✗ manual | ✗ verbose |
| C++ | ✓ | ✗ manual | ✗ complex |
| Rust | ✓ | ✓ borrow checker | ✗ steep learning curve |
| Go | ~ | ✓ GC | ✓ easy |
| Python | ✗ GC | ✓ GC | ✓ easy |
| **Tauraro** | **✓** | **✓ inferred** | **✓ Python-like** |

Tauraro's answer to the trilemma: **move the burden to the compiler**. You write clean, readable code. The compiler inserts reference counting (ARC) for every owned heap value, removes the retain/release pairs it can prove unnecessary, frees values at scope exit, enforces type safety, and emits optimized C. Rust-style borrow, region and move proofs are available on request with `--strict`. You don't write lifetime annotations. You don't fight a borrow checker. You don't write `free`.

---

## Core Design Principles

### 1. The Compiler Carries the Complexity

Every heap-allocated variable is tracked. Every retain, release and `free()` is inserted automatically. The user writes intent; the compiler handles mechanics.

### 2. Zero-Cost Abstractions

- Classes → C structs (no vtables unless you use interfaces)
- Methods → C functions with a `self*` parameter
- Interfaces → vtable structs (one pointer dereference per virtual call)
- Enums → tagged unions (no heap allocation)
- Generics → monomorphized at compile time (no boxing, no erasure)

These abstractions cost no more than their direct C equivalents. The one systematic cost is memory management: owned heap values carry a reference count, and a retain/release remains wherever the compiler cannot prove it unnecessary (the same trade Swift makes).

### 3. Safe by Default, Unsafe by Choice

Memory safety is the default and `unsafe:` is the only way out of it. Inside `unsafe:` you get raw pointer reads, writes and arithmetic, manual allocation, and inline assembly. Outside it, the reference-counting floor guards against dangling pointers and double-frees, and the compiler rejects use of a class or enum value after it has been moved. `--strict` adds Rust-style move checking for every non-`Copy` type plus borrow, region and cycle proofs. The unsafe surface is auditable — one keyword, clearly marked. The exact guarantees are in the [Safety Specification](advanced/09_safety_spec.md), and the places where the implementation still falls short are listed in [Known Soundness Gaps](advanced/10_known_soundness_gaps.md).

### 4. Compiled, Not Interpreted

There is no virtual machine, no REPL and no interpreter. A small C runtime (reference counting, strings, collections, the thread scheduler) is compiled into each binary. Source goes through:
```
.tr → Lexer → Parser → AST → Sema → HIR → C → GCC/Clang → native binary
```
The binary runs standalone. No Tauraro runtime needs to be installed on the target machine.

---

## The Compiler Pipeline

```
source.tr
    │
    ├─ Lexer          (src/lexer.tr)
    │   Tokenizes the source into tokens with indentation tracking.
    │   Produces: tokens with Indent/Dedent tokens for blocks.
    │
    ├─ Parser          (src/parser.tr)
    │   Recursive descent parser. Converts tokens to an AST.
    │   Handles: classes, enums, interfaces, generics, decorators,
    │            async, match, try/except, GPU blocks, unsafe blocks.
    │   Produces: Program (list of declarations and statements)
    │
    ├─ Semantic Analysis  (src/sema.tr)
    │   Type checking, ownership inference, scope management.
    │   Injects free calls for every Own variable at scope exit.
    │   Checks: type rules (T-1 through T-4), memory rules (M-1 through M-7),
    │            function rules (F-1 through F-3), name rules (N-1).
    │   Produces: HIR (high-level intermediate representation)
    │
    ├─ C Code Generation  (src/codegen/c.tr)
    │   Walks the HIR and emits one .c file per module into build/:
    │     build/tauraro_rt.h          — runtime header (copied from runtime/)
    │     build/tauraro_types.h       — shared type definitions + all prototypes
    │     build/include/<path>.c      — one file per stdlib/core module
    │     build/module_<name>.c       — one file per user/third-party module
    │     build/main.c                — program entry point
    │   Classes → structs + ClassName_method() functions
    │   Interfaces → vtable structs + wrapper functions
    │   Enums → tagged unions
    │   Generics → monomorphized per type argument
    │
    └─ Compilation      (GCC or Clang, auto-detected)
        Invokes the C compiler once with every .c file in build/:
          gcc -O2 build/main.c build/module_foo.c build/include/std/io.c …
        The compiler links them directly (no separate linker invocation).
        With -o:   temporary .c files are deleted; only the exe survives.
        With --emit c: .c files are kept; no compilation happens.
        Produces: native executable (.exe on Windows, ELF/Mach-O elsewhere)
```

**Module resolution:** The compiler scans imports recursively from the entry file, loading each referenced `.tr` file or `mod.tr` directory. Each module produces its own `.c` file; the C compiler then links all of them in one pass, allowing GCC/Clang to inline across module boundaries at the object level.

---

## Getting Started

### When to Use Tauraro

Use Tauraro when you want:
- **Systems programming** (daemons, CLI tools, embedded systems, compilers) with Python-like ergonomics
- **Performance-critical applications** without manual memory management
- **A readable codebase** that non-C programmers can contribute to
- **Cross-compilation** to Android, iOS, embedded ARM, WASM, etc.

### When NOT to Use Tauraro

- You need a mature ecosystem with thousands of libraries (use Rust or Go)
- You're building a simple web service where latency doesn't matter much (use Python or Node)
- You need dynamic typing or reflection (use Python or JavaScript)

### Installation

**No prerequisites.** Download the release `tauraroc-<platform>.zip` from the GitHub
releases page and unzip it. It's a complete, self-contained SDK: `tauraroc` plus a bundled
`zig/` toolchain (clang + `lld` + a libc for every target), so the LLVM backend and
cross-compilation work with **nothing else installed**. A system `gcc`/`clang`, if present,
is used to speed up *host* builds but isn't required. Put `tauraroc` (or `tauraroc.exe`) on
your `PATH`.

```bash
# Verify the installation:
tauraroc --version
```

### Your First Program

Create `hello.tr`:
```python
def main():
    print("Hello, Tauraro!")
```

Run it:
```bash
tauraroc --run hello.tr
```

Output:
```
Hello, Tauraro!
```

### A More Complete Example

```python
class Point:
    pub x: int
    pub y: int

extend Point:
    pub def init(x: int, y: int) -> Point:
        mut p = Point()
        p.x = x
        p.y = y
        return p

    pub def describe(self) -> void:
        print(f"Point({self.x}, {self.y})")

    pub def distance_sq(self) -> int:
        return self.x * self.x + self.y * self.y

def main():
    mut origin = Point.init(0, 0)
    mut p = Point.init(3, 4)
    origin.describe()
    p.describe()
    print(f"distance squared = {p.distance_sq()}")
```

Output:
```
Point(0, 0)
Point(3, 4)
distance squared = 25
```

---

## CLI Reference

### How to Use the Compiler

```bash
# Print version
tauraroc --version

# Compile and run immediately (no output file kept)
tauraroc --run program.tr

# Compile to an executable
tauraroc -o program.exe program.tr

# Compile and run with optimization level 3
tauraroc -O3 --run program.tr

# Write per-module C files to build/ without compiling
tauraroc --emit c program.tr

# Print AST and stop (inspect the parse tree)
tauraroc --emit ast program.tr

# Print MIR basic blocks
tauraroc --emit mir program.tr

# Run semantic analysis only — no code generation
tauraroc --check program.tr

# Show all pipeline phases (verbose output)
tauraroc --verbose program.tr

# Use the optimizing LLVM backend (self-hosting; often faster than C)
tauraroc --backend llvm program.tr

# Cross-compile to another target (works on both backends)
tauraroc --target linux-arm64 program.tr
tauraroc --backend llvm --target wasm-wasi -o program.wasm program.tr

# Strict mode: treat unsafe-outside-unsafe as an error
tauraroc --strict program.tr
```

### CLI Flag Reference

| Flag | Description |
|------|-------------|
| `--version` | Print version and exit |
| `--run` | Compile and execute immediately |
| `-o <path>` | Set output executable path |
| `--emit c` | Write per-module `.c` files to `build/` (no compilation) |
| `--emit ast` | Print the AST and stop |
| `--emit mir` | Print MIR basic blocks and stop |
| `--check` | Semantic analysis only, no code generation |
| `--backend c\|llvm\|native` | Code generator (default `c`; `llvm` self-hosts + auto-vectorizes) |
| `--no-heap` | Reject all heap-allocating constructs [H-1] (bare-metal zero-heap) |
| `--freestanding` / `--no-std` | Bare-metal (`core`) / no-OS (`alloc`) runtime tiers |
| `--strict` | Opt-in Rust-style proofs: borrows `[B-*]`, regions `[L-*]`, moves `[M-*]`, strong cycles `[S-2]`; implies `--checked-pointers` |
| `-O0` | No optimization |
| `-O1` | Basic optimization |
| `-O2` | Standard optimization (default) |
| `-O3` | Aggressive optimization (enables `-march=native -funroll-loops` on x86-64) |
| `--verbose` | Show all pipeline phases |
| `--static` | Link the output binary statically (no shared libs) |
| `--target <triple>` | Cross-compile for a different target (see below) |
| `--sysroot <path>` | Override the C compiler sysroot for cross-compilation |

### Environment Variables

| Variable | Description |
|----------|-------------|
| `TAURARO_PATH` | Extra module search paths, colon-separated on POSIX or semicolon-separated on Windows. Appended to the resolver's path list after all built-in paths. Equivalent to Python's `PYTHONPATH`. |

```bash
# Linux / macOS — add two extra library directories
export TAURARO_PATH=/opt/mylibs:/home/user/pkgs
tauraroc --run myapp.tr

# Windows (PowerShell)
$env:TAURARO_PATH = "C:\mylibs;C:\Users\user\pkgs"
tauraroc --run myapp.tr
```

### Common Mistakes with the CLI

**Forgetting `-o` in a pipeline:**
```bash
tauraroc program.tr          # ERROR: no output — use --run or -o
tauraroc --run program.tr    # OK: compile and run
tauraroc -o out program.tr   # OK: produce binary named 'out'
```

**Using `--emit c` when you want to compile:**
```bash
tauraroc --emit c program.tr   # Writes .c files, does NOT compile
tauraroc --run program.tr      # Compiles AND runs
```

**Optimization level with `--run`:**
```bash
tauraroc -O3 --run program.tr  # -O3 applies to the C compilation step
```

### Best Practices for the CLI

- Use `--check` during development for fast feedback without full compilation
- Use `--emit c` to inspect what the compiler generates and verify correctness
- Use `--static` for deployment to machines without the matching glibc version
- Keep `TAURARO_PATH` in your shell profile for shared library directories

---

## Cross-Compilation (`--target`)

`tauraroc` can cross-compile to any target the host C compiler supports.

| Shorthand | Triple | Notes |
|-----------|--------|-------|
| `android-arm64` | `aarch64-linux-android34` | Android 14+, ARM64 |
| `android-arm32` | `armv7a-linux-androideabi34` | Android 14+, 32-bit ARM |
| `android-x86` | `i686-linux-android34` | Android x86 emulator |
| `android-x64` | `x86_64-linux-android34` | Android x86-64 |
| `ios-arm64` | `aarch64-apple-ios` | iOS device |
| `ios-sim-x64` | `x86_64-apple-ios-simulator` | iOS Simulator, Intel |
| `ios-sim-arm64` | `aarch64-apple-ios-simulator` | iOS Simulator, Apple Silicon |
| `embedded-arm` | `arm-none-eabi` | Bare-metal ARM (adds `-nostdlib`) |
| `embedded-arm64` | `aarch64-none-elf` | Bare-metal AArch64 |
| `embedded-riscv` | `riscv32-unknown-elf` | Bare-metal RISC-V 32 |
| `wasm` | `wasm32-unknown-wasi` | WebAssembly (WASI) |
| `wasm-bare` | `wasm32-unknown-unknown` | Bare WebAssembly |
| `linux-arm64` | `aarch64-unknown-linux-gnu` | Linux AArch64 (glibc) |
| `linux-arm32` | `armv7-unknown-linux-gnueabihf` | Linux ARMv7 (glibc) |
| `linux-musl-arm64` | `aarch64-unknown-linux-musl` | Linux AArch64 (musl) |
| `windows-x64` | `x86_64-pc-windows-gnu` | Windows 64-bit (MinGW) |
| `windows-arm64` | `aarch64-pc-windows-gnu` | Windows ARM64 (MinGW) |
| `macos-arm64` | `aarch64-apple-darwin` | macOS Apple Silicon |
| `macos-x64` | `x86_64-apple-darwin` | macOS Intel |

For Android targets, `tauraroc` automatically searches for the Android NDK clang wrapper using
the `ANDROID_NDK_ROOT`, `ANDROID_NDK_HOME`, and `NDK_HOME` environment variables.

```bash
# Build for Android ARM64 (requires Android NDK in ANDROID_NDK_ROOT)
tauraroc --target android-arm64 --static -o hello-android hello.tr

# Build for bare-metal ARM embedded (no libc)
tauraroc --target embedded-arm -o firmware.elf firmware.tr

# Cross-compile with a custom sysroot
tauraroc --target linux-arm64 --sysroot /opt/aarch64-sysroot -o app app.tr
```

**Common cross-compilation mistakes:**
- Forgetting to install the cross-compiler toolchain (GCC/Clang cross target)
- Using host-specific headers that don't exist on the target
- Not using `--static` for Android/embedded targets (dynamic linker path differs)

---

## The Self-Hosted Compiler

Tauraro's compiler is **self-hosted** — written in Tauraro itself (`src/main.tr`). The distributed `tauraroc` binary is produced by compiling the compiler source with itself. This means the compiler is its own reference implementation: any feature that works in example programs also works in the compiler source.

**Bootstrap process:**
```bash
# Stage 1: old tauraroc compiles the new source
tauraroc src/main.tr -o tau.exe

# Stage 2: new binary compiles itself (verifies correctness)
tau.exe src/main.tr -o tau2.exe

# If both produce identical output, the bootstrap is confirmed
```

---

Next: [Variables & Types →](02_variables_and_types.md)
