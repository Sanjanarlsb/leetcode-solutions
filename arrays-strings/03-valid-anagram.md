
# Problem: Valid Anagram (Easy)

**LeetCode Link:** https://leetcode.com/problems/valid-anagram/

## Approach

I used a frequency counting approach.

I created an integer array of size 26 to store the frequency of each lowercase English letter.

First, I increased the count of each character in the first string. Then, I decreased the count of each character in the second string.

Finally, I checked whether all the counts were zero. If they were, the strings were anagrams.

## Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

## Notes

Learned how to use a frequency array to count characters and compare two strings efficiently.
