#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
        int i; long long int l; char c; float f; long double d;
        cin>>i>>l>>c>>f>>d;
        cout<<i<<endl;
        cout<<l<<endl;
        cout<<c<<endl;
        cout<<fixed<<setprecision(3)<<f<<endl;
        cout<<fixed<<setprecision(9)<<d<<endl;
    return 0;
}