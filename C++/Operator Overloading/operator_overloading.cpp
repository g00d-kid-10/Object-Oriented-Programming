#include <iostream>
using namespace std;

class Complex
{
    private:
        int r,i;
    public:
        Complex()
        {

        }
        Complex(int x1, int x2):r(x1), i(x2)
        {
            
        }

        Complex operator+ (Complex next_o)
        {
            Complex newo;
            newo.r=r+next_o.r;
            newo.i=i+next_o.i;
            return newo;    
        }

        void print()
        {
            cout<<r<<","<<i<<endl;
        }
};

int main()
{
    Complex o1(4,5);
    Complex o2(15,9);
    Complex o3(20,86);
    Complex o4;
    o4=o1+o2+o3;
    o4.print();
    return 0;
}