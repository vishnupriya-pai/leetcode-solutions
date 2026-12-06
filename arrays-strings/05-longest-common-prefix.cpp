#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string prefix = strs[0];
        for (size_t i = 1; i < strs.size(); i++) {
            // shrink prefix until strs[i] starts with it
            while (!prefix.empty() && strs[i].rfind(prefix, 0) != 0) {
                prefix.pop_back();
            }
            if (prefix.empty()) return "";
        }
        return prefix;
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<string> a = {"flower", "flow", "flight"};
    assert(sol.longestCommonPrefix(a) == "fl");
    // Test 2: edge case - no common prefix
    vector<string> b = {"dog", "racecar", "car"};
    assert(sol.longestCommonPrefix(b) == "");
    // Test 3: edge case - single string
    vector<string> c = {"alone"};
    assert(sol.longestCommonPrefix(c) == "alone");
    // Test 4: edge case - empty string in list
    vector<string> d = {"", "abc"};
    assert(sol.longestCommonPrefix(d) == "");
    cout << "All Longest Common Prefix tests passed" << endl;
    return 0;
}
