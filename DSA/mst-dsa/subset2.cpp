#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> res;

    void solve(vector<int>& nums, int index, vector<int>& subset) {
        res.push_back(subset);

        for (int i = index; i < nums.size(); i++) {
    
            if (i > index && nums[i] == nums[i - 1])
                continue;

            subset.push_back(nums[i]); 
            solve(nums, i + 1, subset);
            subset.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> subset;
        solve(nums, 0, subset);
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {1,2,2}; 

    vector<vector<int>> ans = obj.subsetsWithDup(nums);

    cout << "All unique subsets are:\n";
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
