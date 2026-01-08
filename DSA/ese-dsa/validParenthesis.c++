#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (int i = 0; i < s.length(); i++) {
            if (st.size() == 0) {
                st.push(s[i]);
            }
            else {
                if (s[i] == ')' && st.top() == '(')
                    st.pop();
                else if (s[i] == ']' && st.top() == '[')
                    st.pop();
                else if (s[i] == '}' && st.top() == '{')
                    st.pop();
                else if (s[i] == '(' || s[i] == '{' || s[i] == '[')
                    st.push(s[i]);
                else
                    return false;
            }
        }
        return st.empty();
    }
};

int main() {
    Solution s;

    // Example tests
    // cout << s.isValid("()") << endl;        // 1 (true)
    // cout << s.isValid("()[]{}") << endl;    // 1 (true)
    // cout << s.isValid("(]") << endl;        // 0 (false)

    // // ⭐ Custom Input
    // string str;
    // cout << "Enter string: ";
    // cin >> str;

    string str="([{}])";
    // bool res=s.isValid(str);

    if (s.isValid(str))
        cout << "Valid Parentheses" << endl;
    else
        cout << "Invalid Parentheses" << endl;

    return 0;
}
