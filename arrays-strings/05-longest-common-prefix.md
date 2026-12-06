## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Start with the first word as the candidate prefix. For each following word, trim the end of the prefix until the word starts with it. If the prefix becomes empty, there is no common prefix.

### Complexity
- Time: O(S), where S is the total number of characters across all strings
- Space: O(1) extra space

### Notes
An empty string in the list immediately forces the answer to be empty. Vertical scanning (comparing column by column) is an alternative worth trying.
