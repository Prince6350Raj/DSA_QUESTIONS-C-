#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        const int INF = INT_MAX / 2;   

        vector<int> dp(amount + 1, INF);
        dp[0] = 0;

        for (int coin : coins) {
            for (int x = coin; x <= amount; x++) {
                dp[x] = min(dp[x], dp[x - coin] + 1);
            }
        }

        return dp[amount] >= INF ? -1 : dp[amount];
    }
};

int main() {
    Solution s;

    // Example 1
    vector<int> coins1 = {1, 2, 5};
    int amount1 = 11;
    cout << "Example 1 Output: " << s.coinChange(coins1, amount1) << endl; // Expected 3

    // Example 2
    vector<int> coins2 = {2};
    int amount2 = 3;
    cout << "Example 2 Output: " << s.coinChange(coins2, amount2) << endl; // Expected -1

    // Example 3
    vector<int> coins3 = {1};
    int amount3 = 0;
    cout << "Example 3 Output: " << s.coinChange(coins3, amount3) << endl; // Expected 0

    
    return 0;
}
