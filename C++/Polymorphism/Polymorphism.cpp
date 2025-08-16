#include <iostream>  
using namespace std;  
class Alpha
{  
   int x=5;  
    public:  
    virtual void display()  
    {  
        std::cout << "Value of x is : " << x<<std::endl;  
    }  
};  

class Beta: public Alpha  
{  
    int y = 10;  
    public:  
    void display()  
    {  
        std::cout << "Value of y is : " <<y<< std::endl;  
    }  
};  

class Gamma: public Alpha  
{  
    int z = 20;  
    public:  
    void display()  
    {  
        std::cout << "Value of y is : " <<z<< std::endl;  
    }  
};

int main()  {
    // Alpha a;
    // Beta b;
    // a.display();
    // b.display();

    Alpha *a;
    Beta b;
    a = &b;  
    a->display();

    return 0;  
}  