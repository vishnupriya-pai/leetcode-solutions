## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Count how many times each character appears in `s`, then subtract the counts using `t`. If a character is missing or runs out, the strings are not anagrams. A length check up front rules out many cases immediately.

### Complexity
- Time: O(n)
- Space: O(1) (a fixed array of 26 counters)

### Notes
Sorting both strings also works (O(n log n)) but counting is faster. The fixed array assumes lowercase letters only; for Unicode input use an `unordered_map` instead.
