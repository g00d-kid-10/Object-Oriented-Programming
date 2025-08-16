#include <iostream>
#include <string>
#include <stack>
using namespace std;

bool ismatch(char a, char b) {
    return (a == '[' && b == ']')||(a == '(' && b == ')')||(a == '{' && b == '}');
}

int main() {
    stack<char> mys;
    string str;
    cin>>str;
    char temp;
    char x;

    for(int i=0; i<str.length(); i++) {
        x = str[i];
        
        if(mys.size()>0) {
            temp = mys.top();
        }

        if(ismatch(temp, x)) {
            mys.pop();
        }
        else {
            mys.push(x);
        }
    }
    
    if(mys.size() != 0) {
        cout<<"NO";
    }
    else {
        cout<<"YES";
    }

    return 0;
}