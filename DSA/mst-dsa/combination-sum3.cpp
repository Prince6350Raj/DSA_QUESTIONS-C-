#include <bits/stdc++.h>
using namespace std;

void findCombinations(int start, int k, int target, vector<int> &current, vector<vector<int>> &result) {
    if (current.size() == k && target == 0) {
        result.push_back(current);
        return;
    }
    if (current.size() > k || target < 0) return;

    for (int i = start; i <= 9; i++) {
        current.push_back(i);
        findCombinations(i + 1, k, target - i, current, result);
        current.pop_back(); 
    }
}

vector<vector<int>> combinationSum3(int k, int n) {
    vector<vector<int>> result;
    vector<int> current;
    findCombinations(1, k, n, current, result);
    return result;
}

int main() {
    int k = 3, n = 7; 

    vector<vector<int>> result = combinationSum3(k, n);

    cout << "Combinations are:\n";
    for (auto &comb : result) {
        cout << "[ ";
        for (int num : comb) cout << num << " ";
        cout << "]\n";
    }

    return 0;
}
