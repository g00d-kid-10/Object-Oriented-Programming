#include <iostream>
using namespace std;

class Stack {
private:
	int *arr, last, cap;

public:
	Stack(): last(0), cap(2) {
		arr = new int[cap];
	}

	void push(int x) {
		if(last == cap) {
			cap *= 2;
			int *tempArr = new int[cap];
			for(int i = 0; i < last; i++) {
				tempArr[i] = arr[i];
			}
			arr = tempArr;
		}
		arr[last++] = x;
	}
	
	void pop() {
		if(empty()) throw out_of_range("Underflow!!");
		last--;
	}

	int top() {
		if(empty()) throw out_of_range("Underflow!!");
		return arr[last - 1];
	}
	
	int size() {
		return last;
	}

	bool empty() {
		return size() == 0;
	}
};

int main() {
	Stack s;
    s.push(4);
    s.push(34);
    s.push(56);
    s.push(89);
    s.pop();

    while(!s.empty()) {
        cout << s.top() << " "; s.pop(); // 56 34 4
    }
    
    s.pop(); // Underflow
	return 0;
}