#include <cassert>
#include <iostream>
#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int best = 0;
        for (int p : prices) {
            if (p < minPrice) minPrice = p;
            else best = max(best, p - minPrice);
        }
        return best;
    }
};

int main() {
    Solution sol;
    // Test 1: typical case
    vector<int> a = {7, 1, 5, 3, 6, 4};
    assert(sol.maxProfit(a) == 5);
    // Test 2: edge case - prices only fall
    vector<int> b = {7, 6, 4, 3, 1};
    assert(sol.maxProfit(b) == 0);
    // Test 3: edge case - single day
    vector<int> c = {5};
    assert(sol.maxProfit(c) == 0);
    cout << "All Best Time to Buy and Sell Stock tests passed" << endl;
    return 0;
}
