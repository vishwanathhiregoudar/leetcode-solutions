# Two Sum

## LeetCode Problem Number
LeetCode #1 (Easy) — Arrays

## Problem Description
Given an array of integers `nums` of size `numsSize` and an integer `target`, return the indices of the two numbers such that they add up to `target`. You may assume that each input has exactly one solution, and you may not use the same element twice.

## Approach: Brute Force
We use the **Brute Force** approach with two nested `for` loops to check every possible pair of distinct elements `(i, j)` in the array until we find the pair whose sum equals `target`.

## Algorithm
1. Validate `returnSize`, `nums`, and `numsSize >= 2`, initializing `*returnSize = 0`.
2. Allocate an integer array `result` of size `2` using `malloc`.
3. Run an outer loop from `i = 0` to `numsSize - 2` to pick the first number `nums[i]`.
4. Run an inner loop from `j = i + 1` to `numsSize - 1` to pick the second number `nums[j]`.
5. If `nums[i] + nums[j] == target`, store `i` and `j` in `result`, set `*returnSize = 2`, and return `result`.
6. If no pair matches, free `result` and return `NULL`.

## Step-by-Step Explanation
1. Initialize `*returnSize = 0` at the start so the caller always sees a valid size even on error paths.
2. Check if `nums == NULL` or `numsSize < 2`; if so, return `NULL`.
3. Call `malloc(2 * sizeof(int))` so the returned indices remain valid after `twoSum` finishes.
4. Pick `nums[i]` with the outer loop and pair it with every `nums[j]` (`j > i`) in the inner loop.
5. Cast `nums[i]` to `long long` before adding `nums[j]` so large numbers cannot overflow.
6. As soon as a matching sum is found, store `result[0] = i`, `result[1] = j`, set `*returnSize = 2`, and return `result`.

## Nested Loop Explanation
- The **outer loop (`i`)** fixes one element at a time starting from index `0` up to `numsSize - 2`.
- The **inner loop (`j`)** always starts at `i + 1` instead of `0`. Starting at `i + 1` ensures two important rules:
  1. The same element is never used twice (`i != j`).
  2. Pairs already checked in reverse order (such as `(1, 0)` after `(0, 1)`) are not checked again.

## Dry Run
Input: `nums = [2, 7, 11, 15]`, `target = 9`

- Outer loop selects `i = 0`, so `nums[0] = 2`.
- Inner loop starts at `j = 1`, checking `nums[1] = 7`.
- Check sum: `2 + 7 = 9`, which equals `target`.
- Store `result[0] = 0`, `result[1] = 1`, set `*returnSize = 2`.
- Return `[0, 1]`.

Additional verified cases:
- `nums = [3, 2, 4]`, `target = 6` -> `nums[1] + nums[2] = 2 + 4 = 6` -> `[1, 2]`
- `nums = [3, 3]`, `target = 6` -> `nums[0] + nums[1] = 3 + 3 = 6` -> `[0, 1]`

## Example Input
```text
nums = [2, 7, 11, 15], target = 9
```

## Example Output
```text
[0, 1]
```

## C Programming Concepts Used
- Pointers (`int* nums`, `int* returnSize`)
- Dynamic memory allocation (`malloc` and `free` from `<stdlib.h>`)
- Nested `for` loops
- Type casting (`long long`) to avoid signed integer overflow

## Time Complexity
**O(n²)** — Two nested loops may examine every pair of elements in the array (`n * (n - 1) / 2` comparisons in the worst case).

## Space Complexity
**O(1)** auxiliary space, excluding the **O(1)** returned result array of size 2 (`malloc(2 * sizeof(int))`).

## What I Learned
- How nested loops systematically check every unique pair `(i, j)` with `j > i` without reusing the same element.
- How LeetCode C array solutions use `malloc` and `*returnSize` to return results safely.
