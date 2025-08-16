#include <iostream>
#include "Father.cpp"
#include "Son.cpp"

using namespace std;
int main() {
    Father pops;
    cout<<"by pops: ";
    pops.shout();
    cout<<"by guddu: ";
    Son guddu;
    guddu.shout();
    return 0;
}