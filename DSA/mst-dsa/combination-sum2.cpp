#include <bits/stdc++.h>
using namespace std;

class solution{
    public:
    void findCombinations(int start, int target, vector<int> &candidates, vector<int> &current, vector<vector<int>> &result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {
            if (i > start && candidates[i] == candidates[i - 1]) continue;

            if (candidates[i] > target) break;

            current.push_back(candidates[i]);
            findCombinations(i + 1, target - candidates[i], candidates, current, result);
            current.pop_back();
        }
    }
vector<vector<int>> combinationSum2(vector<int> &candidates, int target) {
    sort(candidates.begin(), candidates.end()); 
    vector<vector<int>> result;
    vector<int> current;
    findCombinations(0, target, candidates, current, result);
    return result;
  }
};

int main() {
    solution s;
    vector<int> candidates = {2,3,6,7};
    int target = 7;

    vector<vector<int>> result = s.combinationSum2(candidates, target);

    cout << "Unique combinations are:\n";
    for (auto &comb : result) {
        cout << "[ ";
        for (int num : comb) cout << num << " ";
        cout << "]\n";
    }

    return 0;
}
