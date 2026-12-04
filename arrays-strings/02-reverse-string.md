# 1. Problem Name
Reverse String

# 2. LeetCode Problem Number
LeetCode #344 (Easy)

# 3. Problem Description
Write a function that reverses a string. The input string is given as an array of characters `s` of length `sSize`. You must modify the input array in-place using O(1) extra memory.

# 4. Approach / Logic
We use the **Two Pointers** technique:
1. Place one pointer `left` at the start of the array (`0`) and another pointer `right` at the end (`sSize - 1`).
2. While `left < right`, swap `s[left]` and `s[right]`.
3. Move `left` one step forward and `right` one step backward until they meet in the middle.

# 5. C Solution Explanation
- A temporary variable `temp` is used to swap `s[left]` and `s[right]` safely.
- Because the array is modified directly through the `char* s` pointer, no second array is needed.
- The loop stops automatically when `left >= right`, handling both even and odd string lengths.

# 6. Time Complexity
**O(n)** — Each character is visited and swapped at most once (`n / 2` swaps).

# 7. Space Complexity
**O(1)** — The reversal happens in-place using only three local variables (`left`, `right`, `temp`).

# 8. Example Input
```text
s = ["h", "e", "l", "l", "o"]
```

# 9. Example Output
```text
["o", "l", "l", "e", "h"]
```

# 10. What I Learned
- How the two-pointer technique reverses an array in-place without allocating extra memory.
- How character arrays in C are passed as pointers and modified directly in functions.

