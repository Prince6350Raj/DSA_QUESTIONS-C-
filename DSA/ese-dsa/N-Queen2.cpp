#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arr;
    int cnt = 0;

    bool issafe(int row, int col) {
        for (int i = 0; i < row; i++) {
            if (arr[i] == col || abs(row - i) == abs(col - arr[i]))
                return false;
        }
        return true;
    }

    void helper(int row, int n) {
        if (row == n) {
            cnt++;
            return;
        }
        for (int col = 0; col < n; col++) {
            if (issafe(row, col)) {
                arr[row] = col;
                helper(row + 1, n);
            }
        }
    }

    int totalNQueens(int n) {
        arr = vector<int>(n, -1);
        helper(0, n);
        return cnt;
    }
};

int main() {
    int n;
    cout << "Enter n for N-Queens II: ";
    cin >> n;

    Solution obj;
    // int total = ;

    cout << "Total distinct solutions: " <<obj.totalNQueens(n) << endl;
    return 0;
}
