# 1. Problem Name
Longest Common Prefix

# 2. LeetCode Problem Number
LeetCode #14 (Easy)

# 3. Problem Description
Write a function to find the longest common prefix string amongst an array of strings `strs`. If there is no common prefix, return an empty string `""`.

# 4. Approach / Logic
1. Assume the entire first string `strs[0]` is our initial candidate prefix, with length `prefixLen = strlen(strs[0])`.
2. For each subsequent string `strs[i]`, compare characters starting from index `0` as long as `j < prefixLen`, `strs[i][j] != '\0'`, and `strs[0][j] == strs[i][j]`.
3. Update `prefixLen = j` after each comparison. If `prefixLen` reaches `0`, stop early because no common prefix exists.
4. Allocate a new string of size `prefixLen + 1`, copy the first `prefixLen` characters from `strs[0]`, append `'\0'`, and return it.

# 5. C Solution Explanation
- Instead of modifying `strs[0]` directly (which causes crashes if string literals are passed), we track `prefixLen` and allocate a fresh `char*` buffer for the result.
- `strncpy` copies the exact prefix length, and `result[prefixLen] = '\0'` guarantees proper null-termination in C.
- `main()` frees the returned string with `free()` after printing.

# 6. Time Complexity
**O(S)** — Where `S` is the sum of all characters across all strings in the array (in the worst case, all strings are identical).

# 7. Space Complexity
**O(1)** extra space (or **O(m)** for the returned prefix string of length `m`, where `m` is the prefix length).

# 8. Example Input
```text
strs = ["flower", "flow", "flight"]
```

# 9. Example Output
```text
"fl"
```

# 10. What I Learned
- Why C string functions should allocate a new buffer rather than mutating input string literals.
- How to handle null-termination (`'\0'`) manually when using `strncpy`.

