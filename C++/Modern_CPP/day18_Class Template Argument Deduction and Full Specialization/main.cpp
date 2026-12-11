#include <iostream>
using namespace std;

template <typename T>
class CellProperty
{
    private:
        T value;
    public:
        CellProperty(T input)
            : value{input} {}

        void set(T input)
        {
            value=input;
        }
        void print()
        {
            cout<<value<<endl;
        }
};

template <>
class CellProperty<double>
{
    private:
        double value;
    public:
        CellProperty(double input)
        {
            set(input);
        }
        void set(double input)
        {
            if(input>=0)
                value=input;
            else
                value=0;
        }
        void print()
        {
            cout<<value<<endl;
        }
};

template <>
class CellProperty<bool>
{
    private:
        bool value;
    public:
        CellProperty(bool input)
            : value{input} {}
        void print()
        {
            if(value==true)
                cout<<"Heating"<<endl;
            else
                cout<<"Not Heating"<<endl;
        }
        void set(bool input)
        {
            value=input;
        }
};



int main()
{
    CellProperty<int> cell_id(1);
    CellProperty<double> mass(10.5);
    CellProperty<double> energy(-500.0);
    CellProperty<bool> heat_source(true);

    cell_id.print();
    mass.print();
    energy.print();
    heat_source.print();

    cout << "----- Update -----" << endl;

    energy.set(1500.0);
    mass.set(-3.0);
    heat_source.set(false);

    energy.print();
    mass.print();
    heat_source.print();
}


/*
TOPIC: Full Template Specialization
- Syntax: template <> class ClassName<Type>
- Specialization applies only to the exact template argument.
- double specialization does not apply to float.
- Specialized classes do not inherit members from the primary template.

TOPIC: Constructor and Setter
- A constructor can call a member function.
- Calling set(input) avoids duplicated validation logic.
- Changing the displayed value is different from changing
  the actual stored value.
*/