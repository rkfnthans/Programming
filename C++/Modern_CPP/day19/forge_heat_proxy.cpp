#include <iostream>
#include <bitset>
using namespace std;

class HeatProxy
{
    private:
        unsigned char& byte;
        unsigned char mask;

    public:
        HeatProxy(unsigned char& b, unsigned char m)
            : byte{b}, mask{m} {}

        HeatProxy& operator=(bool b)
        {
            if(b)
            {
                byte |=mask;
            }
            else
            {
                byte&=~mask;
            }
            return *this;
        }

        operator bool() const{
            return (byte & mask) != 0;
        }

};

int main()
{
    unsigned char heat_flags=0;

    HeatProxy cell0(heat_flags, 0b00000001);
    HeatProxy cell3(heat_flags, 0b00001000);
    HeatProxy cell7(heat_flags, 0b10000000);

    cout<< "Initial: "<<bitset<8>(heat_flags)<<endl;
    cell0=true;

    cout<<"Step 1: "<<bitset<8>(heat_flags)<<endl;

    cell3=true;
    cout<<"Step 2: "<<bitset<8>(heat_flags)<<endl;
    
    cell7=true;
    cout<<"Step 3: "<<bitset<8>(heat_flags)<<endl;

    cell3=false;
    cout<<"Step4 : "<<bitset<8>(heat_flags)<<endl;

    cell3=false;
    cell0=true;
    cell7=false;

    cout<<"Step 5: "<<bitset<8>(heat_flags)<<endl;

    if(cell0)
    {
        cout<<"Cell 0 is heating."<<endl;
    }

    if(cell3)
    {
        cout<<"Cell 3 is heating."<<endl;
    }
    else
    {
        cout<<"Cell 3 is not heating"<<endl;
    }
    if(cell7)
    {
        cout<<"Cell 7 is heating."<<endl;
    }

    return 0;
}