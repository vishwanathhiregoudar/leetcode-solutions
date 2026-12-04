# Valid Anagram

## LeetCode Problem Number
LeetCode #242 (Easy) — Strings / Frequency Counting

## Problem Description
Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise. An anagram uses the exact same characters with the exact same frequencies, rearranged in any order (assuming lowercase English letters `'a'` to `'z'`).

## Approach and Algorithm
We use a **Character Frequency Array** of size 26:
1. Check if either string is `NULL` or if their lengths differ. If so, return `false`.
2. Create an integer array `freq[26]` initialized to `0`.
3. Loop through both strings simultaneously: increment `freq[s[i] - 'a']` and decrement `freq[t[i] - 'a']`.
4. Scan `freq[0..25]`. If every entry equals `0`, return `true`; otherwise return `false`.

## Step-by-Step Explanation
1. Guard against `NULL` pointers (`s == NULL || t == NULL`).
2. Compute `lenS = strlen(s)` and `lenT = strlen(t)`. If `lenS != lenT`, the strings cannot contain the same characters, so return `false`.
3. Declare `int freq[26] = {0};` to track net counts for `'a'` through `'z'`.
4. For each index `i` from `0` to `lenS - 1`, add `1` for `s[i]` and subtract `1` for `t[i]`.
5. Loop `i` from `0` to `25`. If any `freq[i] != 0`, one string had more or fewer occurrences of that letter, so return `false`.
6. If all 26 counts are `0`, return `true`.

## C Programming Concepts Used
- Null-terminated C strings (`char*`) and `strlen()` from `<string.h>`
- Fixed-size integer arrays (`int freq[26] = {0};`)
- ASCII character arithmetic (`ch - 'a'`)
- Boolean return type (`bool`, `true`, `false`) from `<stdbool.h>`

## Example Input
```text
s = "anagram", t = "nagaram"
```

## Example Output
```text
true
```

## Time Complexity
**O(n)** — Where `n` is the length of the strings; we make one pass over the strings and one fixed pass of 26 steps.

## Space Complexity
**O(1)** — The `freq[26]` array always uses 26 integers regardless of input string length.

## Important Edge Cases
- **Different string lengths (e.g., `"a"` and `"ab"`):** Immediately returns `false`.
- **Empty strings (`""` and `""`):** Lengths are both `0`, all 26 counts remain `0`, and it returns `true`.
- **Single-character strings (`"a"` vs `"a"`, `"a"` vs `"b"`):** Returns `true` and `false` respectively.
- **Repeated characters with same length (e.g., `"aacc"` and `"ccac"`):** Frequency counting catches the mismatch (`a: +1, c: -1`), whereas simple set membership would fail.

## What I Learned
- How a 26-element frequency array solves anagram checks in O(n) time without sorting.
- How incrementing for one string and decrementing for the other avoids needing two separate frequency arrays.
