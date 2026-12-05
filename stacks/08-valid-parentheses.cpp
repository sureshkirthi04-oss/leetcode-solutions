#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char ch : s) {
            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            }
            else {
                if (st.empty()) {
                    return false;
                }

                char top = st.top();
                st.pop();

                if ((ch == ')' && top != '(') ||
                    (ch == '}' && top != '{') ||
                    (ch == ']' && top != '[')) {
                    return false;
                }
            }
        }

        return st.empty();
    }
};

int main() {
    Solution solution;

    // Test Case 1
    string s1 = "()[]{}";
    cout << "Test Case 1: "
         << (solution.isValid(s1) ? "true" : "false")
         << endl;

    // Test Case 2
    string s2 = "(]";
    cout << "Test Case 2: "
         << (solution.isValid(s2) ? "true" : "false")
         << endl;

    return 0;
}