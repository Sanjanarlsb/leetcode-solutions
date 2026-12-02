
# Problem: Binary Search (Easy)

**LeetCode Link:** https://leetcode.com/problems/binary-search/

## Approach

I used the binary search technique to find the target element in a sorted array.

I maintained two pointers: left and right. I calculated the middle index and compared the middle element with the target.

If the middle element was smaller than the target, I searched the right half. If it was greater, I searched the left half.

If the target was found, I returned its index. Otherwise, I returned -1.

## Complexity

- Time Complexity: O(log n)
- Space Complexity: O(1)

## Notes

Learned how to search efficiently in a sorted array by repeatedly dividing the search range into two halves.
