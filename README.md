# Quacky

A modular C++ build-system prototype with a custom Flex/Bison parser, dependency graph resolution, parallel task scheduling, and shell command dispatch.

## Project Structure

- `main.cpp` — CLI entry point
- `main.py` — Helper script
- `src/FileDependency/` — Filesystem scanning (`Filesystem.*`) and DAG dependency graph (`Graph.*`)
- `src/Logger/` — Logging and error-reporting utilities (`Logger.*`, `Error.*`)
- `src/Parallelizer/` — Parallel task scheduler (`TaskScheduler.*`)
- `src/Parser/` — Flex/Bison lexer & parser (`main.lpp`, `main.ypp`, `DepFileParser.*`, `Memory.*`, `variable_type.*`)
- `src/ShellInterface/` — Shell invocation and build execution (`Shell.*`, `Executor.*`)
- `vendor/` — Third-party dependencies (`cxxopts`, `taskflow`)

## Prerequisites

- **C++ compiler** supporting C++17 (e.g., MinGW-w64 `g++` on Windows, or GCC/Clang on Linux/WSL2)
- **CMake** (or **GNU Make**)
- **Flex & Bison** (only required if regenerating `src/Parser/` from `main.lpp` / `main.ypp`):
  - Windows: `WinFlexBison.win_flex_bison` (`win_flex`, `win_bison`)
  - Linux / WSL2: `flex`, `bison`

## Build & Run

### Option 1: CMake (Windows / MinGW)

```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build -j
.\build\Quacky.exe
```

### Option 2: Make (Linux / WSL2 / MSYS2 / Git Bash)

```bash
make -j
./Quacky
```