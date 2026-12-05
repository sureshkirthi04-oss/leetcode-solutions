# 6. Binary Search

## Problem
Find the position of a target number in a sorted array.

## Approach
- Set left and right pointers.
- Find the middle element.
- If the middle element equals the target, return its index.
- If the target is greater, search the right half.
- Otherwise, search the left half.
- Return -1 if the target is not found.

## Time Complexity
O(log n)

## Space Complexity
O(1)

## Notes
Binary Search works on sorted arrays.