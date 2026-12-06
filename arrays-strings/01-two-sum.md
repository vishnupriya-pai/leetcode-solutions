## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Use a hash map that stores each number's index as we scan the array. For each number, check whether `target - number` was already seen; if so, we have the pair. This avoids the nested loop of the brute-force method.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Duplicates like `[3, 3]` work because we check the map *before* inserting the current number. Brute force is O(n^2); the hash map trades memory for speed.
