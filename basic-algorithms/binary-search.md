# 1. Problem Name
Binary Search

# 2. LeetCode Problem Number
LeetCode #704 (Easy)

# 3. Problem Description
Given an array of integers `nums` which is sorted in ascending order, and an integer `target`, write a function to search `target` in `nums`. If `target` exists, return its index; otherwise, return `-1`. Your algorithm must run in O(log n) time.

# 4. Approach / Logic
Because the array is already sorted, we can cut the search range in half at every step:
1. Set `left = 0` and `right = numsSize - 1`.
2. While `left <= right`, calculate `mid = left + (right - left) / 2`.
3. If `nums[mid] == target`, return `mid`.
4. If `nums[mid] < target`, ignore the left half by setting `left = mid + 1`.
5. Otherwise, ignore the right half by setting `right = mid - 1`.
6. If the loop ends without a match, return `-1`.

# 5. C Solution Explanation
- Using `left + (right - left) / 2` instead of `(left + right) / 2` prevents integer overflow for large indices.
- The `while (left <= right)` condition ensures even a single remaining element (`left == right`) is checked.
- No extra arrays or recursion stack frames are needed.

# 6. Time Complexity
**O(log n)** — The search space is halved on each iteration.

# 7. Space Complexity
**O(1)** — Iterative binary search uses only three integer variables.

# 8. Example Input
```text
nums = [-1, 0, 3, 5, 9, 12], target = 9
```

# 9. Example Output
```text
4
```

# 10. What I Learned
- How binary search achieves O(log n) lookup time on sorted arrays.
- Why `left + (right - left) / 2` is safer than `(left + right) / 2` in C.

