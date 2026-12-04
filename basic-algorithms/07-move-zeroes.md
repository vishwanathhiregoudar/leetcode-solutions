# Move Zeroes

## LeetCode Problem Number
LeetCode #283 (Easy) — Arrays / Two-Pointer Technique

## Problem Description
Given an integer array `nums` of length `numsSize`, move all `0`s to the end of the array while maintaining the relative order of the non-zero elements. You must perform this operation in-place without making a copy of the array.

## Approach and Algorithm
We use the **Two-Pointer Technique** (`insertPos` and `i`):
1. Initialize `insertPos = 0` to track where the next non-zero element should be placed.
2. Traverse the array with pointer `i` from `0` to `numsSize - 1`.
3. Whenever `nums[i] != 0`, write `nums[i]` to `nums[insertPos]` and increment `insertPos`.
4. After all non-zero elements are packed at the front in their original order, fill the remaining positions from `insertPos` to `numsSize - 1` with `0`.

## Step-by-Step Explanation
1. If `nums == NULL` or `numsSize <= 1`, return immediately because nothing needs to be rearranged.
2. Start with `insertPos = 0`.
3. Scan through `nums[0 .. numsSize - 1]` with `i`:
   - For `[0, 1, 0, 3, 12]`:
     - `i = 0` (`0`): skip.
     - `i = 1` (`1`): `nums[0] = 1`, `insertPos = 1`.
     - `i = 2` (`0`): skip.
     - `i = 3` (`3`): `nums[1] = 3`, `insertPos = 2`.
     - `i = 4` (`12`): `nums[2] = 12`, `insertPos = 3`.
4. Fill indices `3` and `4` with `0`, producing `[1, 3, 12, 0, 0]`.

## C Source Code Explanation
- Function signature: `void moveZeroes(int* nums, int numsSize)` modifies the array directly via the `int* nums` pointer.
- The first `for` loop shifts all non-zero values forward without changing their relative order.
- The second `while` loop overwrites leftover trailing slots with `0`, ensuring no duplicate non-zero values remain.

## Example Input
```text
nums = [0, 1, 0, 3, 12]
```

## Example Output
```text
[1, 3, 12, 0, 0]
```

## Time Complexity
**O(n)** — Each element is visited at most twice (once during scanning, and at most once when filling zeroes).

## Space Complexity
**O(1)** — All changes are made in-place using only two integer index variables (`insertPos` and `i`).

## Edge Cases
- **All zeroes (e.g., `[0, 0, 0]`):** `insertPos` stays `0`, and the array remains `[0, 0, 0]`.
- **No zeroes (e.g., `[1, 2, 3]`):** Every element is written back to its own index and nothing changes.
- **Leading zeroes (e.g., `[0, 0, 1]`):** Correctly becomes `[1, 0, 0]`.
- **Single-element array (e.g., `[1]` or `[0]`):** Guarded at the top and remains unchanged.
- **Empty array (`numsSize == 0`) or `NULL` pointer:** Safely returns without accessing invalid memory.

## What I Learned
- How a two-pointer write index (`insertPos`) compacts non-zero elements in-place in O(n) time and O(1) space.
- How separating the compaction pass and zero-fill pass keeps the code simple and easy to verify.

