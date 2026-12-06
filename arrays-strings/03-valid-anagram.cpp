#include <cassert>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int count[26] = {0};  // assumes lowercase English letters
        for (char ch : s) count[ch - 'a']++;
        for (char ch : t) {
            if (--count[ch - 'a'] < 0) return false;
        }
        return true;
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    assert(sol.isAnagram("anagram", "nagaram") == true);
    // Test 2: not an anagram
    assert(sol.isAnagram("rat", "car") == false);
    // Test 3: edge case - different lengths
    assert(sol.isAnagram("ab", "abc") == false);
    // Test 4: edge case - repeated letters
    assert(sol.isAnagram("aab", "abb") == false);
    cout << "All Valid Anagram tests passed" << endl;
    return 0;
}
