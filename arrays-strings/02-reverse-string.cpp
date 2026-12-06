#include <cassert>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = (int)s.size() - 1;
        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<char> a = {'h', 'e', 'l', 'l', 'o'};
    sol.reverseString(a);
    assert(a == vector<char>({'o', 'l', 'l', 'e', 'h'}));
    // Test 2: edge case - single character
    vector<char> b = {'a'};
    sol.reverseString(b);
    assert(b == vector<char>({'a'}));
    // Test 3: edge case - even length
    vector<char> c = {'a', 'b', 'c', 'd'};
    sol.reverseString(c);
    assert(c == vector<char>({'d', 'c', 'b', 'a'}));
    cout << "All Reverse String tests passed" << endl;
    return 0;
}
