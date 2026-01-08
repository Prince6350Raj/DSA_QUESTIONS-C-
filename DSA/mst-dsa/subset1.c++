#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> res;

    void solve(vector<int>& nums, int index, vector<int>& subset) {
    
        if (index == nums.size()) {
            res.push_back(subset);
            return;
        }

        solve(nums, index+1, subset);

        subset.push_back(nums[index]);
        solve(nums, index + 1, subset);

        subset.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        solve(nums, 0, subset);
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {1, 2};

    vector<vector<int>> ans = obj.subsets(nums);

    cout << "All possible subsets are:\n";
    for (auto subset : ans) {
        cout << "[";
        for (int i = 0; i < subset.size(); i++) {
            cout << subset[i];
            if (i < subset.size() - 1) cout << ",";
        }
        cout << "]\n";
    }

    return 0;
}
