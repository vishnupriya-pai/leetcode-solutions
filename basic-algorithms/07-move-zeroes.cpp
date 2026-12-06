#include <cassert>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int write = 0;
        for (int read = 0; read < (int)nums.size(); read++) {
            if (nums[read] != 0) {
                swap(nums[write], nums[read]);
                write++;
            }
        }
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<int> a = {0, 1, 0, 3, 12};
    sol.moveZeroes(a);
    assert(a == vector<int>({1, 3, 12, 0, 0}));
    // Test 2: edge case - single zero
    vector<int> b = {0};
    sol.moveZeroes(b);
    assert(b == vector<int>({0}));
    // Test 3: edge case - no zeroes
    vector<int> c = {1, 2, 3};
    sol.moveZeroes(c);
    assert(c == vector<int>({1, 2, 3}));
    // Test 4: edge case - all zeroes
    vector<int> d = {0, 0, 0};
    sol.moveZeroes(d);
    assert(d == vector<int>({0, 0, 0}));
    cout << "All Move Zeroes tests passed" << endl;
    return 0;
}
