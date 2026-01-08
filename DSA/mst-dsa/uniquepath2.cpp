#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    int up2(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size();
        vector<int> dp(n, 0);
        dp[0] = (g[0][0] == 0);  // start position
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (g[i][j] == 1) 
                  dp[j] = 0; // obstacle
                else if (j > 0) 
                  dp[j] += dp[j - 1];
            }
        }
        return dp[n - 1];
    } 
};

int main() {
    solution s;
    vector<vector<int>> grid = {
        {0, 0, 0},
        {0, 1, 0},
        {0, 0, 0}
    };
    cout << "path: " << s.up2(grid);
}
