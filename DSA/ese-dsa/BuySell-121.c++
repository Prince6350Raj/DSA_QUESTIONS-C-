#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;   
        int maxProfit = 0;        

        for (int price : prices) {
            minPrice = min(minPrice, price);

            maxProfit = max(maxProfit, price - minPrice);
        }

        return maxProfit;
    }
};

int main() {
    Solution s;

    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    cout << "Max Profit (Example 1): " << s.maxProfit(prices1) << endl;

    vector<int> prices2 = {7, 6, 4, 3, 1};
    cout << "Max Profit (Example 2): " << s.maxProfit(prices2) << endl;


}
