#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<unsigned long long> dp(amount + 1, 0);

        dp[0] = 1;  

        for (int coin : coins) {
            for (int x = coin; x <= amount; ++x) {
                dp[x] += dp[x - coin];
            }
        }

        return (int)dp[amount];
    }                    
};

int main() {
    Solution s;

    // Example 1
    int amount1 = 5;
    vector<int> coins1 = {1, 2, 5};
    cout << "Example 1 Ways: " << s.change(amount1, coins1) << endl; // Expected: 4

    // Example 2
    int amount2 = 3;
    vector<int> coins2 = {2};
    cout << "Example 2 Ways: " << s.change(amount2, coins2) << endl; // Expected: 0

    // Example 3
    int amount3 = 10;
    vector<int> coins3 = {10};
    cout << "Example 3 Ways: " << s.change(amount3, coins3) << endl; // Expected: 1


    return 0;
}
