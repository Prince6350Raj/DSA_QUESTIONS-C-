#include <bits/stdc++.h>
// #include <set>
using namespace std;

int main() {
    string s = "Beautiful World";

    // Set of vowels (both lowercase & uppercase)
    set<char> vowels = {'a','e','i','o','u','A','E','I','O','U'};

    string result = "";

    for (char c : s) {
        if (vowels.count(c) == 0) { 
            result += c;   // add only non-vowels
        }
    }

    cout << "String after removing vowels: " << result << endl;

    return 0;
}
