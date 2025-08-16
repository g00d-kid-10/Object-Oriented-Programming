#include <iostream>
#include <vector>
using namespace std;
	
int lower_bound(int start, int end, vector<int> nums, int target) {
	int n = nums.size();
	int LB = n, low = start + 0, high = end + n - 1;
	while(low <= high) {
			int mid = low + (high - low)/2;
			if(nums[mid] < target) {
				low = mid + 1;
			} else {
				LB = mid;
				high = mid - 1;
			}
		}
	return LB;
}

int upper_bound(int start, int end, vector<int> nums, int target) {
	int n = nums.size();
	int UB = n, low = start + 0, high = end + n - 1;
	while(low <= high) {
			int mid = low + (high - low)/2;
			if(nums[mid] <= target) {
				low = mid + 1;
			} else {
				UB = mid;
				high = mid - 1;
			}
		}
	return UB;
}

bool binary_search(int start, int end, vector<int>& nums, int target) {
	int n = nums.size();
	int low = start + 0, high = end + n - 1;
	while(low <= high) {
		int mid = low + (high - low)/2;
		if(nums[mid] == target) return true;
		else if(nums[mid] < target) {
			low = mid + 1;                
		} else {
			high = mid - 1;
		}
	}
	return false;
}

int main() {
	vector<int> nums = {3,4,5,5,5,7,8};
	cout << "Enter Search Number: ";
	int target; cin >> target;
	
	bool BS = binary_search(0, 0, nums, target);
	int LB = lower_bound(0, 0, nums, target);
	int UB = upper_bound(0, 0, nums, target);

	string is_found = (BS) ? "true" : "false"; 
	int first_occurence = (LB != nums.size() && nums[LB] == target) ? LB : -1; 
	int last_occurence = (UB - 1 > -1 && nums[UB - 1] == target) ? UB - 1 : -1;

	cout<<"Binary Search: "<<is_found<<endl;
	cout<<"First Occurence Index: "<<first_occurence<<endl;
	cout<<"Last Occurence Index: "<<last_occurence<<endl;
	return 0;
}