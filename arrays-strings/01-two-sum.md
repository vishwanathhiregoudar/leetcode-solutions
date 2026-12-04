# Two Sum

## LeetCode Problem Number
LeetCode #1 (Easy) — Arrays

## Problem Description
Given an array of integers `nums` of size `numsSize` and an integer `target`, return the indices of the two distinct elements in `nums` that add up to `target`. You may assume each valid input has one solution, and you cannot use the same element twice.

## Approach and Algorithm
We check all unique pairs `(i, j)` in the array where `j > i`:
1. Validate the input pointers and make sure `numsSize >= 2`.
2. Allocate memory for 2 integers using `malloc` to store the answer indices.
3. Run an outer loop from `i = 0` to `numsSize - 2`.
4. Run an inner loop from `j = i + 1` to `numsSize - 1`.
5. If `nums[i] + nums[j] == target`, save `i` and `j` into `result`, set `*returnSize = 2`, and return `result`.

## Step-by-Step Explanation
1. First, check if `returnSize` is `NULL`. If `nums` is `NULL` or `numsSize < 2`, set `*returnSize = 0` and return `NULL`.
2. Call `malloc(2 * sizeof(int))` so the returned array stays alive after the function ends.
3. For each element `nums[i]`, check every element `nums[j]` after it (`j = i + 1` onward) so an element is never paired with itself.
4. Cast `nums[i]` to `long long` before adding `nums[j]` so large positive or negative integers cannot overflow.
5. As soon as a match is found, store `i` and `j` in `result`, set `*returnSize = 2`, and return `result`.
6. If the loops finish without finding a pair, free `result`, set `*returnSize = 0`, and return `NULL`.

## C Programming Concepts Used
- Pointers (`int* nums`, `int* returnSize`)
- Dynamic memory allocation (`malloc` and `free` from `<stdlib.h>`)
- Nested `for` loops
- Type casting (`long long`) to prevent integer overflow

## Example Input
```text
nums = [2, 7, 11, 15], target = 9
```

## Example Output
```text
[0, 1]
```

## Time Complexity
**O(n²)** — For each element, we compare it with the remaining elements to its right (`n * (n - 1) / 2` pairs in the worst case).

## Space Complexity
**O(1)** — Ignoring the 2-integer output array returned to the caller, only fixed loop variables are used.

## Important Edge Cases
- **Minimum or empty array (`numsSize < 2`):** Safely returns `NULL` with `*returnSize = 0`.
- **Negative numbers (e.g., `[-3, 4, 3, 90]`, `target = 0`):** Handled naturally by integer addition.
- **Duplicate values (e.g., `[3, 3]`, `target = 6`):** Starting `j = i + 1` allows two equal values at different indices `[0, 1]` without reusing index `0` twice.
- **Extreme `int` values (`INT_MAX` / `INT_MIN`):** Casting to `long long` prevents signed integer overflow during addition.

## What I Learned
- How LeetCode C functions return dynamically allocated arrays along with a `returnSize` pointer.
- Why freeing allocated memory on failure paths prevents memory leaks in C.
