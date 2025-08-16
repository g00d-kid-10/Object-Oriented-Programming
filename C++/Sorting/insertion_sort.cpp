#include <iostream>
#include <vector>
using namespace std;

void insertion_sort(vector<int> &arr) {
    for(int i = 1; i < arr.size(); i++) {
        int j = i;
        while(j > 0 && arr[j-1] > arr[j]) {
            swap(arr[j-1],arr[j]);
            j--;
        }
    }
}

int main() {
    // vector<int> arr = {1000000, 10, -500, 2000000, -1000000};
    vector<int> arr = {4, 3, 2, 10, 12, 1, 5, 6};
    
    
    for (int x : arr) cout << x << " ";

    cout<<endl; insertion_sort(arr);
    
    for (int x : arr) cout << x << " ";

    return 0;
}