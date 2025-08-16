#include <iostream>
#include <string>
using namespace std;

class Bhailog{

    private:
    string naam;
    
    public:
    void setname(string x){
        naam=x;
    }

    string getname(){
        return naam;
    }

};

int main(){
    Bhailog chiz1,chiz2;
        chiz1.setname("goodkid");
        chiz2.setname("pappu");
        cout<<chiz1.getname()<<endl;
        cout<<chiz2.getname()<<endl;
    return 0;
}