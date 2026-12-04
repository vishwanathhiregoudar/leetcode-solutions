# 1. Problem Name
Two Sum

# 2. LeetCode Problem Number
LeetCode #1 (Easy)

# 3. Problem Description
Given an array of integers `nums` and an integer `target`, return the indices of the two numbers in the array such that they add up to `target`. You may assume that each input has exactly one solution, and you cannot use the same element twice.

# 4. Approach / Logic
We want to find two different positions `i` and `j` where `nums[i] + nums[j] == target`.
1. Pick the first element at index `i` using an outer loop.
2. Check every element after it at index `j` (starting from `i + 1`) using an inner loop.
3. As soon as `nums[i] + nums[j]` equals `target`, store `i` and `j` in a dynamically allocated array of size 2, set `*returnSize = 2`, and return the result.

# 5. C Solution Explanation
- `int* result = (int*)malloc(2 * sizeof(int));` allocates space for the two answer indices so they remain valid after the function returns.
- The nested `for` loops test each unique pair `(i, j)` without repeating pairs or pairing an element with itself.
- `*returnSize` tells LeetCode how many integers are in the returned array.
- In `main()`, we call `free(indices)` after printing the output to avoid memory leaks.

# 6. Time Complexity
**O(n²)** — For each element, we compare it with the remaining elements to its right.

# 7. Space Complexity
**O(1)** — Ignoring the 2-element output array, only a few loop variables are used.

# 8. Example Input
```text
nums = [2, 7, 11, 15], target = 9
```

# 9. Example Output
```text
[0, 1]
```
*(Because `nums[0] + nums[1] = 2 + 7 = 9`.)*

# 10. What I Learned
- How LeetCode C array functions return dynamically allocated arrays along with a `returnSize` pointer.
- How to check all unique pairs in an array using nested loops and free allocated memory properly in C.

