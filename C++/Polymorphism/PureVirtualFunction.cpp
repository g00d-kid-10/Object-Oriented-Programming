#include <iostream>  
using namespace std;  
class Alpha
{  
   int x=5;  
    public:  
    virtual void display() = 0;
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
    Beta b;
    Gamma c;
    b.display();
    c.display();
    return 0;  
}  