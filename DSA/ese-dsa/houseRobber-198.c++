#include <bits/stdc++.h>
// #include <vector>
// #include <algorithm>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        vector<int> dp(n);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for (int i = 2; i < n; i++) {
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[i]);
        }

        return dp[n - 1];
    }
};

// === main function ===
int main() {
    Solution sol;

    vector<int> nums1 = {2, 7, 9, 3, 1};
    vector<int> nums2 = {1, 2, 3, 1};
    vector<int> nums3 = {2, 1, 1, 2};

    cout << "Example 1: " << sol.rob(nums1) << endl;  // Output: 12
    cout << "Example 2: " << sol.rob(nums2) << endl;  // Output: 4
    cout << "Example 3: " << sol.rob(nums3) << endl;  // Output: 4

    return 0;
}
