#include <iostream>
using namespace std;

template <typename T>
class Storage
{
   private:
      T value;
   public:
      Storage(T input)
         : value{input} {}

      void print(){
            cout<<value<<endl;
      }      
};

template <>
class Storage<int>
{
   private:
      int value;
   public:
      Storage(int input)
         : value{input*2} {}
      
         void print(){
            cout<<value<<endl;
         }
};

template <>
class Storage<bool>
{
   private:
      bool value;
   public:
      Storage(bool input)
         : value{input} {}

      void print(){
         if(value)
            cout<<"ON"<<endl;
         else
            cout<<"OFF"<<endl;
      }
};

int main()
{
    Storage<double> a(3.14);
    Storage<int> b(10);
    Storage<char> c('A');
    Storage<bool> d(true);
    Storage<bool> e(false);

    a.print();
    b.print();
    c.print();
    d.print();
    e.print();
}



/*
[DAY 18 NOTES]

1. TOPIC: Class Template Argument Deduction (CTAD)
   - Introduced in C++17.
   - Deduces template arguments from constructor arguments.
   - auto deduces the variable type.
   - CTAD deduces the class template arguments.
   - Example:
     Sample a(10);    // Sample<int>
     Sample b(3.14);  // Sample<double>
   - Conflicting types cause deduction failure.

2. TOPIC: Member Initializer List
   - Initializes members before the constructor body.
   - Example:
     Sample(const T& input) : value{input} {}
   - Initialization follows member declaration order.
   - Direct initialization is different from assignment.

3. TOPIC: initializer_list
   - Header: <initializer_list>
   - Receives multiple initialization values using {}.
   - Syntax: initializer_list<Value> values
   - size(): number of elements.
   - begin(): position of the first element.
   - end(): position after the last element.
   - Elements cannot be modified.

4. TOPIC: Dynamic Array Allocation
   - s(values.size()): initializes the array size.
   - new Value[s]: allocates an array of s elements.
   - d: pointer to the first element of the array.
   - delete[] d: releases the allocated memory.

5. TOPIC: std::copy()
   - Header: <algorithm>
   - Syntax: copy(first, last, destination);
   - Example:
     copy(begin(values), end(values), d);
   - new allocates memory, while copy transfers values.

   
*/