
#include <iostream>
#include <stack>
#include <string>
#include <algorithm>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);

    int ans = 0;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {
            st.push(i);
        }
        else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            }
            
            else {            ans = max(ans, i - st.top());
            }
        }
    }
    return ans;
}

int main() {

    string s;

    cout << "Enter parentheses string: ";
    cin >> s;
    int result = longestValidParentheses(s);
    cout << "Longest valid parentheses length: " << result << endl;

    return 0;
}
