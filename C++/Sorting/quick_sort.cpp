#include <iostream>
#include <vector>
using namespace std;

int placer(vector<int> &arr, int l, int h) {
    int i = l, j = h, pivot = arr[l];
    while(i < j) {
        while(i < h + 1 && arr[i] <= pivot) i++;
        while(j > l - 1 && arr[j] > pivot) j--;
        if(i < j) swap(arr[i], arr[j]);
    }
    swap(arr[l], arr[j]);
    return j;
}

void quick_sort(vector<int> &arr, int l, int h) {
    if(l >= h) return;
    int partition = placer(arr, l, h);
    quick_sort(arr, l, partition - 1);
    quick_sort(arr, partition + 1, h);
}

int main() {
    vector<int> arr = {12, 4, 11, 6, 77, 8, 34};
    for(int x: arr) cout<<x<<" ";

    cout<<endl; quick_sort(arr, 0, arr.size() - 1);

    for(int x: arr) cout<<x<<" ";

    return 0;
}