# 3. Valid Anagram

## Problem
Check whether two strings contain the same letters with the same frequency.

## Approach
- First, compare the lengths of both strings.
- Create a frequency array of size 26.
- Increase the count for each character in the first string.
- Decrease the count for each character in the second string.
- If all counts are zero, the strings are anagrams.

## Time Complexity
O(n)

## Space Complexity
O(1)

## Notes
This problem uses strings and a frequency-counting array.