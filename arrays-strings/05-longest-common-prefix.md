
# Problem: Longest Common Prefix (Easy)

**LeetCode Link:** https://leetcode.com/problems/longest-common-prefix/

## Approach

I used a horizontal scanning approach.

I started with the first string as the common prefix. Then I compared it with each remaining string.

If a string did not start with the current prefix, I shortened the prefix until it matched or became empty.

Finally, I returned the longest common prefix.

## Complexity

- Time Complexity: O(n * m), where n is the number of strings and m is the length of the shortest string.
- Space Complexity: O(1), excluding the returned string.

## Notes

Learned how to compare multiple strings and find the longest sequence of characters common to all strings.
