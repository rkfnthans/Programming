#include <iostream>
#include <vector>
using namespace std;

template <typename Vector>
class value_range_vector
{
        using value_type=typename Vector::value_type;
        using size_type=typename Vector::size_type;
    public:
        value_range_vector(Vector& vref, value_type minv, value_type maxv)
            :vref{vref}, minv{minv}, maxv{maxv}
        {}

        decltype(auto) operator[](size_type i)
        {
            decltype(auto) value=vref[i];
            if (value<minv) throw too_small{};
            if (value>maxv) throw too_large{};
            return value;
        }
    private:
        Vector&     vref;
        value_type minv, maxv;
};



/*
[DAY 17 NOTES]

1)
- TOPIC: Automatic Variable Type Deduction

- auto deduces the type from the initializer.
- Initialization is required.
- The deduced type does not change.

auto a;         // ERROR
auto b = 10;    // int
b = 3.14;       // Still int, stores 3

auto x = 10, y = 20;    // OK
auto m = 10, n = 3.14;  // ERROR


2)
- TOPIC: Expression Types (decltype)

- decltype determines the type of an expression.
- The expression inside decltype is not evaluated.
- Unlike auto, it does not require an initializer
  in all cases.

int x = 10;
double y = 3.5;

decltype(x) a = 20;      // int
decltype(x + y) b = 20;  // double

- auto: deduces from the initializer.
- decltype: determines the type from its operand.


3)
- TOPIC: decltype(auto)

- Uses decltype rules for type deduction.
- Preserves references and const qualifiers.

int x = 10;
int& ref = x;

auto a = ref;           // int
decltype(auto) b = ref; // int&

decltype(auto) c = (x); // int&

- Useful when preserving the original return type
  in generic programming.


4)
- TOPIC: Type Aliases in Class Templates

using value_type = typename Vector::value_type;
using size_type = typename Vector::size_type;

- using creates a type alias.
- typename identifies a dependent type.

vector<int>::value_type     // int
vector<double>::value_type  // double
vector<bool>::value_type    // bool

- The actual type depends on the template argument.


5)
- TOPIC: Preserving Return Types

decltype(auto) operator[](size_type i)
{
    decltype(auto) value = vref[i];

    if (value < minv) throw too_small{};
    if (value > maxv) throw too_large{};

    return value;
}

- Checks the element's value before returning it.
- Preserves the original operator[] return type.
- auto may remove references.
- auto& cannot bind to temporary proxy objects.
- Does not validate subsequent assignments.

*/