# Longest Common Prefix

## LeetCode Problem Number
LeetCode #14 (Easy) — Strings

## Problem Description
Write a function to find the longest common prefix string among an array of strings `strs` of size `strsSize`. If there is no common prefix, return an empty string `""`.

## Approach and Algorithm
We compare characters starting from index `0` using the first string as our initial prefix:
1. Handle empty input arrays by returning a newly allocated `""`.
2. Initialize `prefixLen = strlen(strs[0])`.
3. For each remaining string `strs[i]`, count how many leading characters match `strs[0]` up to `prefixLen`.
4. Shrink `prefixLen` to that match count. If `prefixLen` reaches `0`, stop early.
5. Allocate `prefixLen + 1` bytes, copy the first `prefixLen` characters of `strs[0]`, append `'\0'`, and return it.

## Step-by-Step Explanation
1. Check if `strs == NULL`, `strsSize <= 0`, or `strs[0] == NULL`. If so, allocate `1` byte containing `'\0'` and return it.
2. Measure `prefixLen = strlen(strs[0])`.
3. Loop `i` from `1` to `strsSize - 1`:
   - If `strs[i] == NULL`, set `prefixLen = 0` and break.
   - Start `j = 0` and advance `j++` while `j < prefixLen`, `strs[i][j] != '\0'`, and `strs[0][j] == strs[i][j]`.
   - Update `prefixLen = j`.
   - If `prefixLen == 0`, break early since no common prefix exists.
4. Allocate `result = malloc(prefixLen + 1)`.
5. Copy `prefixLen` bytes from `strs[0]` into `result` using `memcpy` (when `prefixLen > 0`) and set `result[prefixLen] = '\0'`.
6. Return `result`.

## C Programming Concepts Used
- Array of string pointers (`char** strs`)
- String length and memory copying (`strlen`, `memcpy` from `<string.h>`)
- Dynamic memory allocation (`malloc` from `<stdlib.h>`)
- Manual null-termination (`result[prefixLen] = '\0'`)

## Example Input
```text
strs = ["flower", "flow", "flight"]
```

## Example Output
```text
"fl"
```

## Time Complexity
**O(S)** — Where `S` is the total number of characters across all strings in the array (worst case when all strings are identical).

## Space Complexity
**O(m)** — For the returned prefix string of length `m` (O(1) auxiliary space beyond the output string).

## Important Edge Cases
- **No common prefix (e.g., `["dog", "racecar", "car"]`):** `prefixLen` shrinks to `0` and returns `""`.
- **Empty string inside array (e.g., `["abc", "", "ab"]`):** Stops at `j = 0` and returns `""`.
- **Single string in array (e.g., `["alone"]`):** Loop does not run and returns a copy `"alone"`.
- **Different string lengths (e.g., `["ab", "a"]`):** `strs[i][j] != '\0'` stops the comparison cleanly at the shorter string's end, returning `"a"`.
- **Empty input (`strsSize == 0`):** Safely returns an allocated empty string `""`.

## What I Learned
- How `char**` works in C to represent an array of strings.
- Why allocating a new buffer with `'\0'` termination is safer than modifying input strings that may be read-only string literals.
