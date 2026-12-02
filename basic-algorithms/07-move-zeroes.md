
# Problem: Move Zeroes (Easy)

**LeetCode Link:** https://leetcode.com/problems/move-zeroes/

## Approach

I used a two-pass approach.

First, I traversed the array and moved all non-zero elements to the beginning while maintaining their original order.

Then, I filled the remaining positions of the array with zeros.

This modifies the original array without using extra space.

## Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

## Notes

Learned how to move zeroes to the end of an array while maintaining the relative order of non-zero elements. Also understood how to modify an array in-place.
