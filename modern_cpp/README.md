# Modern C++

This directory contains study records for modern C++ language features that build on the fundamentals completed in `Basics/`.

Day 01 through Day 13 remain under `Basics/`. Starting with Day 14, study sessions that focus primarily on modern C++ language mechanics are recorded here.

## Learning Objectives

This stage focuses on:

- function and class templates,
- template parameter deduction,
- forwarding references,
- perfect forwarding,
- copy and move semantics,
- RAII and ownership design,
- smart-pointer usage,
- concepts and constraints,
- and other modern C++ techniques used in reusable and performance-oriented code.

## Study Structure

```text
modern_cpp/
├── README.md
├── day14_function_templates/
│   ├── README.md
│   ├── practice.cpp
│   └── main.cpp
├── day15/
│   ├── README.md
│   └── practice.cpp
├── day16/
│   └── README.md
└── day17/
    └── README.md
```

A study day may contain only the files that are useful for that session.

### `practice.cpp`

Used for:

- syntax experiments,
- textbook examples,
- template-deduction tests,
- compiler-behavior checks,
- and short review exercises.

### `main.cpp`

Added when the session includes a meaningful applied program.

### Daily `README.md`

Records:

- concepts studied,
- important deduction rules,
- mistakes and corrections,
- what can be explained after the session,
- and the next topic.

## Current Topics

- [x] Basic function templates — introductory practice
- [x] Function-template parameter deduction — introductory practice
- [x] Value parameters
- [x] Lvalue-reference parameters
- [x] Const-reference parameters
- [x] Lvalue and rvalue basics
- [x] Forwarding references
- [x] Reference collapsing
- [x] Perfect forwarding with `std::forward`
- [x] Ordinary rvalue references
- [x] Template instantiation errors
- [x] Mixed-type template parameters
- [x] Uniform initialization
- [x] Return type deduction
- [x] Abbreviated function templates
- [x] Namespaces and basic name lookup
- [x] Namespace aliases
- [x] Argument-dependent lookup (ADL)
- [x] Qualified vs. unqualified function calls
- [ ] Continue template deduction rules
- [x] Class templates — introductory practice
- [x] Linked-list nodes and list management — introductory practice
- [x] Array accumulation and pointer arithmetic — introductory practice
- [x] Automatic variable type deduction with `auto`
- [x] Expression types with `decltype`
- [x] `decltype(auto)` and reference preservation
- [x] Dependent type aliases (`using` and `typename`)
- [x] Preserving `operator[]` return types — introductory practice
- [ ] Custom iterators — further practice
- [ ] Copy semantics
- [ ] Move semantics in greater depth
- [ ] Rule of Zero / Rule of Five
- [ ] Concepts and `requires`

## Learning Log

- [Day 14 — Function Templates and Forwarding References](day14_function_templates/)
- [Day 15 — Templates, Namespaces, and ADL](day15/)
- [Day 16 — Class Templates and Array Accumulation](day16/)
- [Day 17 — Type Deduction and Type Definition](day17/)

## Current Progress

**Latest recorded day:** Day 17

**Latest recorded topic:** Type deduction and type definition (`auto`, `decltype`, `decltype(auto)`, and dependent type aliases)

**Next milestone:** Continue type deduction and type definitions, with further iterator practice as needed.

**Textbook progress:** Completed *명품 C++ 프로그래밍* and resumed *Modern C++: Learn Only What You Need*.
