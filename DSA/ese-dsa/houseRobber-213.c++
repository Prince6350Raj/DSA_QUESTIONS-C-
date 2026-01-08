#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int robLinear(vector<int>& nums) {
        int prev1 = 0, prev2 = 0;
        for (int num : nums) {
            int temp = max(prev1, prev2 + num);
            prev2 = prev1;
            prev1 = temp;
        }
        return prev1;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

    
        vector<int> case1(nums.begin(), nums.end() - 1);
        
        vector<int> case2(nums.begin() + 1, nums.end());

        return max(robLinear(case1), robLinear(case2));
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {2, 3, 2};
    vector<int> nums2 = {1, 2, 3, 1};
    vector<int> nums3 = {1, 2, 3};
    vector<int> nums4 = {200, 3, 140, 20, 10};

    cout << "Example 1: " << sol.rob(nums1) << endl; // Output: 3
    cout << "Example 2: " << sol.rob(nums2) << endl; // Output: 4
    cout << "Example 3: " << sol.rob(nums3) << endl; // Output: 3
    cout << "Example 4: " << sol.rob(nums4) << endl; // Output: 340

    return 0;
}
