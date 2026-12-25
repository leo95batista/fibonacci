# Fibonacci C

A CLI tool for POSIX systems that prints the Fibonacci sequence using GMP for arbitrary-precision arithmetic.

## Table of Contents

- [Features](#features)
- [Prerequisites](#prerequisites)
- [Building](#building)
- [Examples](#examples)
- [License](#license)

## Features

- Computes the first `N` Fibonacci numbers starting from `0` using arbitrary-precision arithmetic via GMP
- Efficient iterative computation using `mpz_add` and `mpz_swap` (avoiding extra arbitrary-precision subtractions)
- C17 codebase targeting POSIX systems
- Input validation for missing arguments, empty strings, non-numeric values, negative numbers, and `long` overflows
- Automatic GMP discovery in CMake via `find_path` and `find_library`
- Supports `-h` and `--help` flags

## Prerequisites

- POSIX system (Linux, macOS, BSD)
- CMake 3.17+
- C17 compiler (GCC or Clang)
- GMP (`libgmp-dev` on Debian/Ubuntu, `gmp-devel` on Fedora, `gmp` on Arch/macOS)

## Building

```bash
cmake -S . -B build
cmake --build build
```

## Examples

Print the first 10 Fibonacci numbers:

```bash
./build/fibonacci 10
```

Output:

```text
0
1
1
2
3
5
8
13
21
34
```

Passing `0` produces no output and exits successfully.

## License

This project is open-sourced software licensed under the [MIT LICENSE](LICENSE).
