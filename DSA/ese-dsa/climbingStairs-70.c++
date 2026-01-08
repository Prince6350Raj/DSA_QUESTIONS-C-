#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        if (n == 1) return 1;
        if (n == 2) return 2;

        int first = 1;
        int second = 2;
        int total;

        for (int i = 3; i <= n; i++) {
            total = first + second;
            first = second;
            second = total;
        }

        return second;
    }
};

int main() {
    Solution s;

    // Example 1
    cout << "Example 1: " << s.climbStairs(2) << endl;  // Expected 2

    // Example 2
    cout << "Example 2: " << s.climbStairs(3) << endl;  // Expected 3
    return 0;
}
