# Reverse String

## LeetCode Problem Number
LeetCode #344 (Easy) — Strings / Two Pointers

## Problem Description
Write a function that reverses a string given as a character array `s` of length `sSize`. You must reverse the array in-place using O(1) extra memory without creating another array.

## Approach and Algorithm
We use the **Two-Pointer Technique**:
1. Set `left = 0` at the beginning of the array and `right = sSize - 1` at the end.
2. While `left < right`, swap `s[left]` and `s[right]`.
3. Move `left` one step right (`left++`) and `right` one step left (`right--`) until they meet or cross.

## Step-by-Step Explanation
1. Check if `s == NULL` or `sSize <= 1`. An empty or single-character array is already reversed, so return immediately.
2. Initialize `left = 0` (first character) and `right = sSize - 1` (last character).
3. Inside `while (left < right)`:
   - Save `s[left]` in a temporary `char temp`.
   - Copy `s[right]` into `s[left]`.
   - Copy `temp` into `s[right]`.
   - Advance `left++` and move `right--`.
4. When `left >= right`, all characters have been mirrored into their reversed positions.

## C Programming Concepts Used
- Character arrays and pointers (`char* s`)
- `while` loop
- In-place variable swapping using a `temp` variable
- Null-pointer and boundary checks (`<stddef.h>`)

## Example Input
```text
s = ["h", "e", "l", "l", "o"], sSize = 5
```

## Example Output
```text
["o", "l", "l", "e", "h"]
```

## Time Complexity
**O(n)** — We perform `sSize / 2` swaps, touching each character at most once.

## Space Complexity
**O(1)** — Only three local variables (`left`, `right`, `temp`) are used regardless of input size.

## Important Edge Cases
- **Empty array (`sSize == 0`) or `NULL` pointer:** Guarded at the start so no invalid memory (`s[-1]`) is accessed.
- **Single-character array (`sSize == 1`, e.g., `['A']`):** Returns immediately with the array unchanged.
- **Even vs. odd lengths:** When `sSize` is odd, the middle character stays in place naturally because `left == right` ends the loop.
- **Duplicate characters (e.g., `['a', 'a', 'b', 'a']`):** Handled cleanly without extra checks.

## What I Learned
- How the two-pointer technique reverses an array in-place using O(1) space.
- Why checking `sSize <= 1` prevents out-of-bounds indexing when computing `sSize - 1`.
