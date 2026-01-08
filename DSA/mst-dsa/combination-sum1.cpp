#include <bits/stdc++.h>
using namespace std;

class solution{
    public:
     
    void findCombinations(int i, int target, vector<int> &candidates, vector<int> &current, vector<vector<int>> &result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }
        if (i == candidates.size() || target < 0) return;

        current.push_back(candidates[i]);
        findCombinations(i, target - candidates[i], candidates, current, result);
        current.pop_back();

        findCombinations(i + 1, target, candidates, current, result);
    }

    vector<vector<int>> combinationSum(vector<int> &candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        findCombinations(0, target, candidates, current, result);
        return result;
    }
};

int main() {
    solution s;
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> result = s.combinationSum(candidates, target);

    cout << "Combinations are:\n";
    for (auto &comb : result) {
        cout << "[ ";
        for (int num : comb) cout << num << " ";
        cout << "]\n";
    }
    return 0;
}
