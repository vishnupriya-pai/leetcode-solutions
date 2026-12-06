#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lo = 0, hi = (int)nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;  // avoids overflow of (lo + hi)
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<int> a = {-1, 0, 3, 5, 9, 12};
    assert(sol.search(a, 9) == 4);
    // Test 2: edge case - target missing
    assert(sol.search(a, 2) == -1);
    // Test 3: edge case - single element, found
    vector<int> b = {5};
    assert(sol.search(b, 5) == 0);
    // Test 4: edge case - empty array
    vector<int> c;
    assert(sol.search(c, 1) == -1);
    cout << "All Binary Search tests passed" << endl;
    return 0;
}
