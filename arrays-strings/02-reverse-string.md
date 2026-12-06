## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Two pointers, one at each end, swapping characters and moving inward until they meet. This reverses the list in place with no extra array.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The problem requires in-place modification, so building a new reversed vector would not change the caller's vector. Odd lengths leave the middle element untouched, which is fine.
