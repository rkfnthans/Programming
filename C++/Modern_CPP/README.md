# Modern C++

This directory contains study records for modern C++ language features that build on the fundamentals completed in [Basics](Basics/).

Day 01 through Day 13 are under `Basics/`. Starting with Day 14, study sessions that focus primarily on modern C++ language mechanics are recorded here.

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
Modern_CPP/
├── README.md
├── Basics/
├── day14_function_templates/
│   ├── README.md
│   └── practice.cpp
├── day15_Templates, Namespaces, and ADL/
│   ├── README.md
│   └── practice.cpp
├── day16_class_templates/
│   ├── README.md
│   └── practice.cpp
├── day17_Type Deduction and Type Definition/
│   ├── README.md
│   └── practice.cpp
└── day18_Class Template Argument Deduction and Full Specialization/
    ├── README.md
    ├── main.cpp
    └── practice.cpp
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
- [x] Class templates — introductory practice
- [x] Linked-list nodes and list management — introductory practice
- [x] Array accumulation and pointer arithmetic — introductory practice
- [x] Automatic variable type deduction with `auto`
- [x] Expression types with `decltype`
- [x] `decltype(auto)` and reference preservation
- [x] Dependent type aliases (`using` and `typename`)
- [x] Preserving `operator[]` return types — introductory practice
- [x] Class template argument deduction (CTAD)
- [x] Member initializer lists — review
- [x] `std::initializer_list`, dynamic arrays, and `std::copy` — review
- [x] Full class template specialization — introductory practice
- [x] Constructor/setter validation — introductory practice
- [ ] Bitwise operations and bit masks
- [ ] `vector<bool>` specialization and proxy objects
- [ ] Custom iterators — further practice
- [ ] Further template deduction rules
- [ ] Copy semantics
- [ ] Move semantics in greater depth
- [ ] Rule of Zero / Rule of Five
- [ ] Concepts and `requires`

## Learning Log

- [Day 14 — Function Templates and Forwarding References](day14_function_templates/)
- [Day 15 — Templates, Namespaces, and ADL](day15_Templates%2C%20Namespaces%2C%20and%20ADL/)
- [Day 16 — Class Templates and Array Accumulation](day16_class_templates/)
- [Day 17 — Type Deduction and Type Definition](day17_Type%20Deduction%20and%20Type%20Definition/)
- [Day 18 — Class Template Argument Deduction and Full Specialization](day18_Class%20Template%20Argument%20Deduction%20and%20Full%20Specialization/)

## Current Progress

**Current day:** Day 18

**Current topic:** Class template argument deduction and full specialization, with a Forge-inspired `CellProperty` exercise.

**Next milestone:** Practice bitwise operations, then revisit the `vector<bool>` and proxy class example.
