## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Scan the prices once while tracking the lowest price seen so far. At each day, the best profit if we sell today is `price - lowest_so_far`, so we keep the maximum of those.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Buying must happen before selling, so we only compare against earlier prices. If prices only fall, the answer is 0 (no transaction).
