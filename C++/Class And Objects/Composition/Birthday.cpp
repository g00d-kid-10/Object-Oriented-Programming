#include <iostream>
using namespace std;

#include "Birthday.h"
Birthday::Birthday(int x,int y,int z)
{
    a1=x; a2=y; a3=z;
}

void Birthday::printdate()
{
    cout<<a1<<"/"<<a2<<"/"<<a3;
}