#include <iostream>
using namespace std;

class Vector {
private:
    int *arr, cap, size;

public:
    Vector() : size(0), cap(2) {
        arr = new int[cap];
    }

    Vector(int s) : size(0), cap(s) {
        arr = new int[cap];
    }

    void pushBack(int x) {
        if(size == cap) {
            cap *= 2;
            int *tempArr = new int[cap];
            for(int i = 0; i < size; i++) {
                tempArr[i] = arr[i];   
            }
            arr = tempArr;
        }
        arr[size++] = x;
    }

    void popBack() {
        size--;
    }

    int &operator[](int index) {
        if(index >= size || index < 0) {
            throw out_of_range("Index Out of Range");
        }
        return arr[index];
    }

    int vectorsize() {
        return size;
    }

    bool empty() {
        return size == 0;
    }

    void clear() {
        while(size-- > 0); delete arr;
    }

    ~Vector() {
        delete arr;
    }
};

int main() {
    Vector vec(3);
    vec.pushBack(4);
    vec.pushBack(8);
    vec.pushBack(7);
    vec.popBack();
    cout<<vec[0];
    cout<<vec[1];
    cout<<vec.vectorsize();
    vec.clear();
    cout<<vec.empty();
    return 0;
}