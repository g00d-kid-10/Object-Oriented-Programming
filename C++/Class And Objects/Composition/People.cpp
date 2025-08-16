#include <iostream>
#include <string>
#include "People.h"
using namespace std;

People::People(string i, Birthday j)
: k(i), ob(j)
{

}

void People::printinfo()
{
    if(k=="shubham"|| k=="Shubham"||k=="SHUBHAM")
    {
        cout<<"birthday of Goodkid "<<k<<" is on:";
        ob.printdate();
    }
    else
    {
        cout<<"birthday of "<<k<<" is on:";
        ob.printdate();
    }
}