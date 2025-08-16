#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
private:
    vector<vector<int>> ans;

public:
    void comb(int i, vector<int>& nums, vector<int>& temp, vector<int>& visited) {
        if(temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for(int j = 0; j < nums.size(); j++) {
            if(visited[j] != 1) {
                temp.push_back(nums[j]); visited[j] = 1;
                comb(j, nums, temp, visited);
                temp.pop_back(); visited[j] = 0;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> temp; vector<int> visited(nums.size(), 0);
        comb(0, nums, temp, visited);
        return ans;
    }

};


int main() {
    vector<int> sample = {1,2,3};
    Solution s;
    vector<vector<int>> x = s.permute(sample);

    for(auto each : x) {
        for(auto value : each) {
            cout<<value;
        }
        cout<<endl;
    }
    
    return 0;
}
