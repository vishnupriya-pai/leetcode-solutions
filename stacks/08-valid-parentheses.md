## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Push every opening bracket onto a stack. When a closing bracket appears, the top of the stack must be its matching opener, otherwise the string is invalid. At the end the stack must be empty.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Two failure cases are easy to miss: a closer when the stack is empty, and leftover openers at the end. Checking `not stack` at the end handles the second.
