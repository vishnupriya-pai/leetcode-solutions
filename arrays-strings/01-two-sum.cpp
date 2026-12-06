#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;  // value -> index
        for (int i = 0; i < (int)nums.size(); i++) {
            int need = target - nums[i];
            if (seen.count(need)) return {seen[need], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<int> a = {2, 7, 11, 15};
    assert(sol.twoSum(a, 9) == vector<int>({0, 1}));
    // Test 2: edge case - duplicate values
    vector<int> b = {3, 3};
    assert(sol.twoSum(b, 6) == vector<int>({0, 1}));
    // Test 3: edge case - negatives
    vector<int> c = {-1, -2, -3, -4, -5};
    assert(sol.twoSum(c, -8) == vector<int>({2, 4}));
    cout << "All Two Sum tests passed" << endl;
    return 0;
}
