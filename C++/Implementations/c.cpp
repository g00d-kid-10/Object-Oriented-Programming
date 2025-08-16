#include <iostream>
using namespace std;

class Queue {
private:
	int *arr, first, last, cap;

public:
	Queue() : first(0), last(0), cap(2) {
		int arr = new int[cap];
	}

	void push(int x) {
		if(size() == cap) {
			cap *= 2;
			int *tempArr = new int[cap];
			for(int i = first; i < size(); i++) {
				tempArr[i] = arr[i];
			}
		}
		arr[last++] = x;
	}

	void pop() {
		first++;
	}

	int front() {
		return arr[first];
	}

	bool empty() {
		return size() == 0;
	}

	int size() {
		return last - first;
	}

	void print() {
		for(int i = first; i < size(); i++) {
			cout << arr[i] << " ";
		}
	}

};

int main() {
	Queue q;
	q.push(45);
	q.push(38);
	q.push(15441);
	q.push(559);
	q.pop();
	q.push(11);
	q.pop();
	cout << q.front() << " "; 	// 15441
	cout << q.empty() << " "; 	// 0
	cout << q.size() << " "; 	// 3
	q.print();					// 15441 559 11
	return 0;
}