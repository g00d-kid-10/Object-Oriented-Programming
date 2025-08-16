#include <iostream>
using namespace std;

int main() {
    int b;
    int c = 50;
    int &a = b;
    int *add = &b;
    a = c;
    cout<<&a<<" "<<add;
    return 0;
}