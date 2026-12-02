
# Problem: Best Time to Buy and Sell Stock (Easy)

**LeetCode Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Approach

I used a single-pass approach.

I maintained the minimum stock price seen so far and calculated the possible profit for each day by subtracting the minimum price from the current price.

Whenever a higher profit was found, I updated the maximum profit.

If no profitable transaction was possible, the answer remained zero.

## Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

## Notes

Learned how to find the maximum profit using a single traversal of an array. Understood the importance of buying before selling.
