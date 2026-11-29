# Advanced C Programming

This folder contains advanced C programming examples covering important concepts such as storage classes, command-line arguments, preprocessor directives, enumerations, typedef, function pointers, structures, bit manipulation, recursion, and modular programming.

## Programs Included

| No. | Program | Concepts Covered |
|---|---|---|
| 1 | Storage_Classes.c | auto, register, static, extern |
| 2 | Command_Line_Arguments.c | argc, argv |
| 3 | Preprocessor_Directives.c | Macros, conditional compilation |
| 4 | Enumerations.c | enum and named constants |
| 5 | Typedef.c | Type aliases |
| 6 | Function_Pointers.c | Function pointers |
| 7 | Pointer_to_Structure.c | Structure pointers, arrow operator |
| 8 | Bit_Manipulation.c | Bitwise operations |
| 9 | Variable_Length_Arrays.c | Variable-length arrays |
| 10 | Callback_Functions.c | Callback functions |
| 11 | Recursion_Advanced.c | Advanced recursive techniques |
| 12 | Modular_Programming/ | Multiple source files and header files |

## Learning Objectives

By completing these programs, learners will understand:

- Storage classes and variable lifetime.
- Command-line argument handling.
- Preprocessor directives and macros.
- Enumerations and typedef.
- Function pointers and callbacks.
- Pointers to structures.
- Bit-level operations.
- Variable-length arrays.
- Advanced recursion.
- Modular programming using `.c` and `.h` files.

## Compilation

For a standalone program:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic Storage_Classes.c -o program
```

For the modular programming example:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic Modular_Programming/main.c Modular_Programming/math_utils.c -o calculator
```

## Progress

- [x] Advanced C programs completed.
- [x] Modular programming example added.
- [ ] Final GitHub Actions verification.

## Purpose

This folder is part of a structured C programming learning repository, progressing from fundamental concepts to advanced programming techniques.
