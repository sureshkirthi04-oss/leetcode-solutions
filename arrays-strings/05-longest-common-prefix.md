# 5. Longest Common Prefix

## Problem
Find the longest common starting characters shared by all strings.

## Approach
- Take the first string as the prefix.
- Compare it with every other string.
- Remove the last character until it matches the beginning of the current string.
- Return the common prefix.

## Time Complexity
O(n × m), where n is the number of strings and m is the prefix length.

## Space Complexity
O(1), excluding the input and returned string.

## Notes
This problem uses strings and prefix matching.