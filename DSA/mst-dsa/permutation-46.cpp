#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    vector<vector<int>> ans;
    
    void b(vector<int>& nums, int start) {
        if (start == nums.size()) {
            ans.push_back(nums);
            return;
        }
        for (int i = start; i < nums.size(); i++) {
            swap(nums[start], nums[i]);       
            b(nums, start + 1);       
            swap(nums[start], nums[i]);       
        }
    } 
    vector<vector<int>> permute(vector<int>& nums) {
        b(nums, 0);
        return ans;
    }
};

int main() {
    solution s;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = s.permute(nums);
    
    cout << "Permutations:\n";
    for (auto &p : result) {
        for (int n : p) cout << n << " ";
        cout << endl;
    }
}
