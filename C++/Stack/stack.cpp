#include <iostream>
using namespace std;

class mystack{
    private:
        int *arr;
        int size;
        int top;
    public:
        mystack(int s) {
            size = s;
            arr = new int[size];
            top = -1;
        }

        void push(int);
        void pop();
        int peek();
        bool isEmpty();
};

void mystack::push(int n) {
    if(top > size) {
        cout<<"Stack Overflow happend"<<endl;
    }
    else {
        top++;
        arr[top] = n;
    }
}

void mystack::pop() {
    if(top == -1) {
        cout<<"Stack Underflow happend";
    }
    else {
        top--;
    }
}

int mystack::peek() {
    return arr[top];
}

bool mystack::isEmpty() {
    
}

int main() {
    mystack stack1(3);
    stack1.push(456);
    stack1.push(45);
    stack1.push(1056);
    stack1.push(106);
    stack1.push(14);
    stack1.push(86);
    stack1.pop();
    stack1.pop();
    cout<<stack1.peek();
    return 0;
}