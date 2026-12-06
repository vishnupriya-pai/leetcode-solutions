## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Walk the list once with three pointers (`prev`, `curr`, `nxt`). At each node, save the next node, point the current node backwards to `prev`, then step forward. When `curr` is `nullptr`, `prev` is the new head.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Saving `curr->next` before overwriting it is the key step, otherwise the rest of the list is lost. A recursive version is also possible but uses O(n) stack space.
