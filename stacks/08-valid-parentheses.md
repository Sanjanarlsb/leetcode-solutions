
# Problem: Valid Parentheses (Easy)

**LeetCode Link:** https://leetcode.com/problems/valid-parentheses/

## Approach

I used a stack to check whether the brackets are correctly balanced.

Whenever I encounter an opening bracket, I push it onto the stack.

Whenever I encounter a closing bracket, I check whether the top element of the stack contains its matching opening bracket.

If the brackets do not match, I return false.

After processing all characters, I return true only if the stack is empty.

## Complexity

- Time Complexity: O(n)
- Space Complexity: O(n)

## Notes

Learned how to implement the stack concept using an array and a top pointer. Understood how stacks follow the Last In, First Out (LIFO) principle.
