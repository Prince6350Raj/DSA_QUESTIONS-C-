#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;

        int buy1 = INT_MAX;
        int profit1 = 0;
        int buy2 = INT_MAX;
        int profit2 = 0;

        for (int price : prices) {
            
            buy1 = min(buy1, price);              
            profit1 = max(profit1, price - buy1); 

            buy2 = min(buy2, price - profit1); 
            profit2 = max(profit2, price - buy2); 
        }

        return profit2;
    }
};

int main() {
    Solution s;

    // Example 1
    vector<int> prices1 = {3, 3, 5, 0, 0, 3, 1, 4};
    cout << "Example 1 Profit: " << s.maxProfit(prices1) << endl; // Expected 6

    // Example 2
    vector<int> prices2 = {1, 2, 3, 4, 5};
    cout << "Example 2 Profit: " << s.maxProfit(prices2) << endl; // Expected 4

    // Example 3
    vector<int> prices3 = {7, 6, 4, 3, 1};
    cout << "Example 3 Profit: " << s.maxProfit(prices3) << endl; // Expected 0



    return 0;
}
