#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> LIS(n, 1);
        for(int i = n - 1; i > -1; i--) {
            for(int j = i + 1; j < n; j++) {
                if(nums[i] < nums[j]) {
                    LIS[i] = max(LIS[i], 1 + LIS[j]);
                }
            }
        }
        
        // for(auto x : LIS) cout << x; cout << endl;

        return *max_element(LIS.begin(), LIS.end());
    }
};

int main() {
    Solution s;
    vector<int> sample = {10,9,2,5,3,7,101,18};
    cout<<s.lengthOfLIS(sample);
    return 0;
}