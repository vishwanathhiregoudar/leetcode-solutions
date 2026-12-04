# 1. Problem Name
Search Insert Position

# 2. LeetCode Problem Number
LeetCode #35 (Easy)

# 3. Problem Description
Given a sorted array of distinct integers `nums` and a `target` value, return the index if the target is found. If not, return the index where it would be if it were inserted in sorted order.

# 4. Approach / Logic
We apply standard Binary Search:
1. Initialize `left = 0` and `right = numsSize - 1`.
2. In each step, compare `nums[mid]` with `target`.
3. If `nums[mid] == target`, return `mid`.
4. If `nums[mid] < target`, move `left = mid + 1`; otherwise move `right = mid - 1`.
5. When the loop ends without finding `target`, `left` has crossed `right` and sits at the exact position where `target` belongs.

# 5. C Solution Explanation
- Standard binary search loop checks all candidate indices in O(log n) steps.
- Returning `left` at the end handles all edge cases naturally: inserting before index `0`, in the middle, or at `numsSize` (after the last element).

# 6. Time Complexity
**O(log n)** — Half of the remaining array is discarded in every iteration.

# 7. Space Complexity
**O(1)** — Only constant pointer variables (`left`, `right`, `mid`) are used.

# 8. Example Input
```text
nums = [1, 3, 5, 6], target = 2
```

# 9. Example Output
```text
1
```

# 10. What I Learned
- How binary search naturally finds the lower-bound insertion index when the target is absent.
- Why `left` is always the correct fallback return value after `left > right`.

