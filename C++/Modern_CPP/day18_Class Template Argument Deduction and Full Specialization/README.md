# Day 18 — Class Template Argument Deduction and Full Specialization

## Topic

- 3.4.4 — Class Template Argument Deduction (CTAD)
- 3.5 — Template Specialization: Full Specialization for a Single Type

## Key Notes

### 1. Class Template Argument Deduction (CTAD)

- Introduced in C++17.
- Deduces template arguments from constructor arguments.
- `auto` deduces the variable type; CTAD deduces the class template arguments.
- Conflicting deductions for the same template parameter cause deduction failure.
- `3.14` is a `double`; `3.14f` is a `float`.

```cpp
Sample a(10);    // Sample<int>
Sample b(3.14);  // Sample<double>
```

### 2. Member Initializer List

- Initializes members before the constructor body.
- Initialization follows member declaration order.
- Direct initialization is different from assignment.

```cpp
Sample(const T& input) : value{input} {}
```

### 3. `std::initializer_list`

- Header: `<initializer_list>`
- Receives multiple initialization values using `{}`.
- Syntax: `std::initializer_list<Value> values`
- `size()`: number of elements.
- `begin()`: position of the first element.
- `end()`: position after the last element.
- Elements cannot be modified.

### 4. Dynamic Array Allocation

- `s(values.size())`: initializes the array size.
- `new Value[s]`: allocates an array of `s` elements.
- `d`: pointer to the first element of the array, not the array itself.
- `delete[] d`: releases the allocated array.

### 5. `std::copy()`

- Header: `<algorithm>`
- Syntax: `copy(first, last, destination);`
- `new` allocates memory, while `copy` transfers values.

```cpp
std::copy(std::begin(values), std::end(values), d);
```

### 6. Full Template Specialization

- Syntax: `template <> class ClassName<Type>`
- Specialization applies only to the exact template argument.
- A `double` specialization does not apply to `float`.
- Specialized classes do not inherit members from the primary template.

```cpp
template <typename T>
class CellProperty { /* primary template */ };

template <>
class CellProperty<double> { /* full specialization */ };
```

### 7. Constructor and Setter

- A constructor can call a member function.
- Calling `set(input)` avoids duplicated validation logic.
- Changing the displayed value is different from changing the actual stored value.

```cpp
CellProperty(double input)
{
    set(input);
}

void set(double input)
{
    if (input >= 0)
        value = input;
    else
        value = 0;
}
```

## Applied Practice — Forge CellProperty

Practiced full specialization using a Forge-inspired property class. The `double` specialization stores zero for negative inputs; the `bool` specialization displays the heating state. Other types use the primary template.

The non-negative rule is an exercise condition, not a general physical rule for the Forge simulation. The last submitted code still needs `set(bool input)` in the `bool` specialization; compilation has not been verified.

## Next Topic

Practice bitwise operators and bit masks before returning to the `vector<bool>` specialization and proxy class example.
