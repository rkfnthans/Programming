# Day 17 — Type Deduction and Type Definition

## Date

2026-11-29

## Topic

Automatic variable type deduction, expression types, dependent type aliases, and return-type preservation.

## What I Studied

- Automatic variable type deduction with `auto`
- Expression types with `decltype`
- Reference and const preservation with `decltype(auto)`
- Type aliases in class templates using `using` and `typename`
- Preserving `operator[]` return types in a vector wrapper

## Key Notes

### 1. Automatic Variable Type Deduction

- `auto` deduces the type from the initializer.
- Initialization is required for an `auto` variable declaration.
- The deduced type does not change.

```cpp
auto a;         // ERROR
auto b = 10;    // int
b = 3.14;       // Still int, stores 3

auto x = 10, y = 20;    // OK
auto m = 10, n = 3.14;  // ERROR
```

### 2. Expression Types (`decltype`)

- `decltype` determines the type of an expression without evaluating it.
- Unlike `auto`, it does not always require an initializer.

```cpp
int x = 10;
double y = 3.5;

decltype(x) a = 20;      // int
decltype(x + y) b = 20;  // double
```

- `auto` deduces from the initializer.
- `decltype` determines the type from its operand.

### 3. `decltype(auto)`

- Uses `decltype` rules for type deduction.
- Preserves references and const qualifiers according to those rules.

```cpp
int x = 10;
int& ref = x;

auto a = ref;           // int
decltype(auto) b = ref; // int&
decltype(auto) c = (x); // int&
```

- Useful when preserving the original return type in generic programming.

### 4. Type Aliases in Class Templates

```cpp
using value_type = typename Vector::value_type;
using size_type = typename Vector::size_type;
```

- `using` creates a type alias.
- `typename` identifies a dependent type.

```cpp
vector<int>::value_type     // int
vector<double>::value_type  // double
vector<bool>::value_type    // bool
```

- The actual type depends on the template argument.

### 5. Preserving Return Types

```cpp
decltype(auto) operator[](size_type i)
{
    decltype(auto) value = vref[i];

    if (value < minv) throw too_small{};
    if (value > maxv) throw too_large{};

    return value;
}
```

- Checks the element's value before returning it.
- Preserves the original `operator[]` return type for the vector examples studied.
- `auto` may remove references.
- `auto&` cannot bind to temporary proxy objects.
- Does not validate subsequent assignments.

## What I Can Explain Now

- How `auto`, `decltype`, and `decltype(auto)` differ
- Why references and const qualifiers matter in type deduction
- How dependent type aliases adapt to different vector types
- Why a generic vector wrapper may need `decltype(auto)`
- Why checking an element on access does not validate later assignments

## Next Topic

Continue type deduction and type definitions.
