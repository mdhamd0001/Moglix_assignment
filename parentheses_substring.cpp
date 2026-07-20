#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.size();
        int maxLen = 0;

        stack<int> st;
        st.push(-1);

        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();

                if (st.empty()) {
                    st.push(i);
                } else {
                    int len = i - st.top();
                    maxLen = max(maxLen, len);
                }
            }
        }

        return maxLen;
    }
};

int main() {
    Solution obj;

    string s1 = "(()";
    cout << "Example 1: " << obj.longestValidParentheses(s1) << endl;

    string s2 = ")()())";
    cout << "Example 2: " << obj.longestValidParentheses(s2) << endl;

    string s3 = "";
    cout << "Example 3: " << obj.longestValidParentheses(s3) << endl;

    return 0;
}