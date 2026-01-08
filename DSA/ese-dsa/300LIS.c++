#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        vector<int> dp(n, 1);
        int maxLen = 1;

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[i] > nums[j]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            maxLen = max(maxLen, dp[i]);
        }

        return maxLen;
    }
};

int main() {
    // int n;
    // cout << "Enter number of elements: ";
    // cin >> n;

    vector<int> nums={1,2,3,4};
    // cout << "Enter the elements:\n";
    // for (int i = 0; i < n; i++) {
    //     cin >> nums[i];
    // }

    Solution obj;
    int lis = obj.lengthOfLIS(nums);

    cout << "Length of Longest Increasing Subsequence: " << lis << endl;

    return 0;
}
