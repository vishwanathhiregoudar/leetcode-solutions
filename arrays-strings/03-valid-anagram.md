# 1. Problem Name
Valid Anagram

# 2. LeetCode Problem Number
LeetCode #242 (Easy)

# 3. Problem Description
Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise. Two strings are anagrams if they contain the exact same characters with the same frequencies, possibly in a different order (assuming lowercase English letters).

# 4. Approach / Logic
1. First compare the lengths of `s` and `t`. If they are not equal, return `false` immediately.
2. Create an integer array `count[26]` initialized to `0` to count each letter from `'a'` to `'z'`.
3. Loop through both strings at the same time: increment `count[s[i] - 'a']` and decrement `count[t[i] - 'a']`.
4. Finally, check the 26 counts. If every count is `0`, both strings have identical character frequencies and we return `true`.

# 5. C Solution Explanation
- `strlen(s)` and `strlen(t)` from `<string.h>` find the lengths of the strings.
- Subtracting `'a'` maps `'a'` to index `0`, `'b'` to `1`, ..., `'z'` to `25`.
- `<stdbool.h>` provides the `bool`, `true`, and `false` types expected by LeetCode.

# 6. Time Complexity
**O(n)** — Where `n` is the length of the strings; we scan both strings once and then check 26 fixed slots.

# 7. Space Complexity
**O(1)** — The `count[26]` array has a fixed size of 26 regardless of input length.

# 8. Example Input
```text
s = "anagram", t = "nagaram"
```

# 9. Example Output
```text
true
```

# 10. What I Learned
- How to use a fixed-size frequency array (`count[26]`) in C instead of sorting.
- How ASCII arithmetic (`ch - 'a'`) maps lowercase letters cleanly to array indices.

