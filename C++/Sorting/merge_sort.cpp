#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void merge(vector<int> &arr, int l, int m, int h) {
    vector<int> temp; int left = l, right = m+1;

    while(left <= m && right <= h) {
        if(arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;    
        }
        else {
            temp.push_back(arr[right]);
            right++;
        }
    }

    while(left <= m) {
        temp.push_back(arr[left]);
        left++;
    }

    while(right <= h) {
        temp.push_back(arr[right]);
        right++;
    }
    
    // To modify the original array arr in a small window from l to h using the merged temp array that has been created.
    for(int i = l; i<=h; i++) {
        arr[i] = temp[i-l];
    }
    
}

void merge_sort(vector<int> &arr, int l, int h) {
    if(l >= h) return;
    vector<int> res;
    int m = l + (h - l)/2;
    merge_sort(arr, l, m);
    merge_sort(arr, m+1, h);
    merge(arr, l, m, h);
}

int main() {
    vector<int> arr = {12, 4, 11, 6, 77, 8, 34};
    int n = arr.size();

    for(int x: arr) cout<<x<<" ";

    cout<<endl; merge_sort(arr, 0, n - 1);
    
    for(int x: arr) cout<<x<<" ";
    
    return 0;
}