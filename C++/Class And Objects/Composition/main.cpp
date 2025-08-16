#include <iostream>
#include "Birthday.cpp"
#include "People.cpp"

using namespace std;

int main()
{
    Birthday o1(15,8,1987);
    People p1("shubham",o1);
    p1.printinfo();

}