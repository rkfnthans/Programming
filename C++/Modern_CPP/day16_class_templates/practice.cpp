#include <iostream>
using namespace std;

template <typename T>
struct list_entry
{
    list_entry(const T& value)
        : value{value}, next{nullptr}{}

    T value;
    list_entry<T>* next;
};

template <typename T>
struct list_iterator
{
    list_iterator(list_entry<T>* entry)
        :entry{entry}{}

    T& operator*()
    {
        return entry->value;
    }

    list_iterator<T>& operator++()
    {
        entry=entry->next;
        return *this;
    }

    bool operator!=(const list_iterator<T>& other) const
    {
        return entry !=other.entry;
    }

    list_entry<T>* entry;
};

int main()
{
    list_entry<int> a(10);
    list_entry<int> b(20);
    list_entry<int> c(30);

    a.next=&b;
    b.next=&c;

    list_iterator<int> it(&a);
    list_iterator<int> end(nullptr);

    ++it;

    *it=100;

    for(list_iterator<int> p(&a); p!=end; ++p)
    {
        cout<<*p<<'\n';
    }
}



/*
[DAY 16 NOTES]

1)
- TOPIC: Class Templates and Linked Lists

template <typename T>
struct list_entry
{
    list_entry(const T& value)
        : value{value}, next{nullptr} {}

    T value;
    list_entry<T>* next;
};

- T allows different data types.
- value{value} initializes the stored value.
- next{nullptr} indicates no next node.
- next stores the next node's address.


2)
- TOPIC: Linked List Management

list() : first{nullptr}, last{nullptr} {}

- first and last point to the first and last nodes.
- nullptr indicates an empty list.
- append() adds a node and updates last.
- Destructor deletes all dynamically allocated nodes.
- Default copying may cause double deletion.


3)
- TOPIC: Array Accumulation

template <typename T>
T accumulate_array(T* a, T* a_end)
{
    T sum(0);
    for (; a != a_end; ++a)
        sum += *a;
    return sum;
}

- a points to the first element.
- a_end points one past the last element.
- ++a moves to the next element.
- *a accesses the current value.
- T is deduced from the array element type.

Example:
int ai[] = {2, 4, 7};
accumulate_array(ai, ai + 3);  // 13
*/
