#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> res;
    int target;

    void solve(vector<int>& nums, int index, vector<int>& subset, int currentSum) {

        if (index == nums.size()) {
            if (currentSum == target) {     
                res.push_back(subset);       
            }
            return;
        }

        solve(nums, index + 1, subset, currentSum);
        subset.push_back(nums[index]);
        solve(nums, index + 1, subset, currentSum + nums[index]);
        subset.pop_back();
    }

    vector<vector<int>> subsetSum(vector<int>& nums, int target) {
        this->target = target;
        res.clear();
        vector<int> subset;
        solve(nums, 0, subset, 0);
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {1, 2, 3};
    int target = 3;

    vector<vector<int>> ans = obj.subsetSum(nums, target);

    cout << "Subsets with sum = " << target << " are:\n";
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
