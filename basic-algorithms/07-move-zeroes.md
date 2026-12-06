## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Two pointers: `read` scans the array and `write` marks where the next non-zero belongs. Each non-zero is swapped into the `write` position, which pushes zeroes to the end while preserving the order of the other elements.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
This is one pass and in place. When there are no zeroes, the swaps are with itself, which is harmless.
