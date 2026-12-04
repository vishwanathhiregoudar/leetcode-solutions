#include <stddef.h>

/*
 * LeetCode 283: Move Zeroes
 * Moves all 0's to the end of nums in-place while preserving the
 * relative order of non-zero elements.
 */
void moveZeroes(int* nums, int numsSize) {
    /* Nothing to move for NULL pointer, empty array, or single element */
    if (nums == NULL || numsSize <= 1) {
        return;
    }

    /* 1. Pointer tracking where the next non-zero element should go */
    int insertPos = 0;

    /* 2. Traverse the array from left to right */
    for (int i = 0; i < numsSize; i++) {
        /* 3. Place each non-zero element at insertPos, preserving relative order */
        if (nums[i] != 0) {
            nums[insertPos] = nums[i];
            insertPos++;
        }
    }

    /* 4. Fill all remaining positions from insertPos to the end with zeroes */
    while (insertPos < numsSize) {
        nums[insertPos] = 0;
        insertPos++;
    }
}
