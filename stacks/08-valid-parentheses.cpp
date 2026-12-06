#include <cassert>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                st.push(ch);
            } else {
                if (st.empty()) return false;  // closer with nothing open
                char top = st.top();
                st.pop();
                if ((ch == ')' && top != '(') ||
                    (ch == ']' && top != '[') ||
                    (ch == '}' && top != '{')) return false;
            }
        }
        return st.empty();  // leftover openers mean invalid
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    assert(sol.isValid("()[]{}") == true);
    // Test 2: nested
    assert(sol.isValid("{[]}") == true);
    // Test 3: edge case - wrong closing order
    assert(sol.isValid("(]") == false);
    // Test 4: edge case - unclosed opener
    assert(sol.isValid("((") == false);
    // Test 5: edge case - closer with nothing open
    assert(sol.isValid(")") == false);
    cout << "All Valid Parentheses tests passed" << endl;
    return 0;
}
