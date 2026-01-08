#include <iostream>
using namespace std;

int main() {
    int a = 24, b = 36;
    int gcd = 1;

    int limit = (a < b) ? a : b;   // smaller number

    for (int i = 1; i <= limit; i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;    // update gcd
        }
    }

    cout << "GCD = " << gcd << endl;

    return 0;
}
