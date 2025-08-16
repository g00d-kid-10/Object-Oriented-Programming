#include <iostream>
#include <vector>
using namespace std;

void selection_sort(vector<int> &arr) {
    int n = arr.size();
    for(int i=0; i<n-1; i++) {
        int min = i;
        for(int j=i+1; j<n; j++) {
            min = (arr[j]<arr[min]) ? j : min;
        }
        
        if(min!=i) swap(arr[i], arr[min]);
    }
}

int main(){
    vector<int> arr = {64, 25, 12, 22, 11};

    for(int x: arr) cout<<x<<" ";

    cout<<endl; selection_sort(arr);

    for(int x: arr) cout<<x<<" ";

    return 0;
}