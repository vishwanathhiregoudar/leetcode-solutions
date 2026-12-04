# Binary Search

## LeetCode Problem Number
LeetCode #704 (Easy) — Basic Algorithms / Searching

## Problem Description
Given an array of integers `nums` sorted in ascending order of length `numsSize`, and an integer `target`, write a function to search for `target` in `nums`. If `target` exists, return its index; otherwise, return `-1`. Your algorithm must run in O(log n) time.

## Approach and Algorithm
We use **Iterative Binary Search**, which repeatedly cuts the sorted search range in half:
1. Initialize `left = 0` and `right = numsSize - 1`.
2. Calculate the middle index `mid = left + (right - left) / 2`.
3. Compare `nums[mid]` with `target`.
4. Update `left = mid + 1` if `nums[mid] < target`, or `right = mid - 1` if `nums[mid] > target`.
5. Repeat until `nums[mid] == target` (found) or `left > right` (search range is empty, return `-1`).

## Step-by-Step Explanation
1. Check `if (nums == NULL || numsSize <= 0)` and return `-1` so an empty array never accesses invalid memory.
2. Start with `left = 0` (first index) and `right = numsSize - 1` (last index).
3. Inside `while (left <= right)`:
   - Compute `mid = left + (right - left) / 2`.
   - If `nums[mid] == target`, return `mid` immediately.
   - If `nums[mid] < target`, everything from `left` to `mid` is too small, so set `left = mid + 1`.
   - Else (`nums[mid] > target`), everything from `mid` to `right` is too large, so set `right = mid - 1`.
4. If the loop exits, `target` is not in `nums`, so return `-1`.

## C Source Code Explanation
- Function signature: `int search(int* nums, int numsSize, int target)` matches LeetCode's C requirement.
- Computing `left + (right - left) / 2` gives the exact same midpoint as `(left + right) / 2`, while preventing signed integer overflow when `left + right` exceeds `INT_MAX`.
- Using an iterative `while` loop instead of recursion avoids extra function-call stack memory.

## Example Input
```text
nums = [-1, 0, 3, 5, 9, 12], target = 9
```

## Example Output
```text
4
```
*(Because `nums[4] == 9`.)*

## Time Complexity
**O(log n)** — The search range is divided by 2 in every iteration of the loop.

## Space Complexity
**O(1)** — Only three integer variables (`left`, `right`, `mid`) are used.

## Edge Cases
- **Target in the middle:** Found on the first comparison.
- **Target at the beginning (`index 0`) or end (`index numsSize - 1`):** Reached when `left == right` is still checked by `while (left <= right)`.
- **Target not present:** Loop terminates cleanly with `left > right` and returns `-1`.
- **Single-element array:** Works for both match (`0`) and mismatch (`-1`).
- **Empty array (`numsSize == 0`) or `NULL` pointer:** Guarded at the top and returns `-1`.

## What I Learned
- How iterative binary search locates values in O(log n) time using `left`, `right`, and `mid` pointers.
- Why `left + (right - left) / 2` is safer than `(left + right) / 2` in C.

