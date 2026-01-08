#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                } else {
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[n][m];
    }
};

int main() {
    Solution s;

    // Example 1
    string text1 = "abcde";
    string text2 = "ace";
    cout << "Example 1 Output: " << s.longestCommonSubsequence(text1, text2) << endl; // Expected: 3

    // Example 2
    string text3 = "abc";
    string text4 = "abc";
    cout << "Example 2 Output: " << s.longestCommonSubsequence(text3, text4) << endl; // Expected: 3

    // Example 3
    string text5 = "abc";
    string text6 = "def";
    cout << "Example 3 Output: " << s.longestCommonSubsequence(text5, text6) << endl; // Expected: 0


    return 0;
}
