# 8. Valid Parentheses

## Problem
Check whether the brackets in a string are correctly matched and closed.

## Approach
- Create a stack to store opening brackets.
- Push opening brackets into the stack.
- For every closing bracket, check whether it matches the top opening bracket.
- Return false if brackets do not match.
- Return true if the stack is empty at the end.

## Time Complexity
O(n)

## Space Complexity
O(n)

## Notes
This problem uses the stack data structure.