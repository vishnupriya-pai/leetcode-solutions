## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
The array is sorted, so we compare the target with the middle element and discard the half that cannot contain it. We repeat until the target is found or the search range is empty.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Use `lo <= hi` so a one-element range is still checked. `lo + (hi - lo) / 2` avoids the integer overflow that `(lo + hi) / 2` can cause in C++ when both are large.
