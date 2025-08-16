#include <iostream>
#include <vector>
using namespace std;

void bubble_sort(vector<int> &arr) {
    int n = arr.size();
    for(int i=0; i<n; i++) {
        for(int j=0; j<n-1; j++) {
            if(arr[j] > arr[j+1]) swap(arr[j],arr[j+1]);
        }
    }
}

int main(){
    vector<int> arr = {64, 25, 2, 105, 11};

    for(int x: arr) cout<<x<<" ";
    
    cout<<endl; bubble_sort(arr);
    
    for(int x: arr) cout<<x<<" ";
    
    return 0;
}