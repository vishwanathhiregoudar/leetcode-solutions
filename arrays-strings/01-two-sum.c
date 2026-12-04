#include <stdlib.h>

/*
 * LeetCode 1: Two Sum (Brute Force Approach)
 * Uses two nested loops to find two distinct indices whose elements add up to target.
 * Caller is responsible for freeing the returned array.
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    if (returnSize == NULL) {
        return NULL;
    }

    /* Initialize returnSize to 0 by default */
    *returnSize = 0;

    /* Handle invalid or too-small input arrays */
    if (nums == NULL || numsSize < 2) {
        return NULL;
    }

    /* Allocate memory for the 2 result indices */
    int* result = (int*)malloc(2 * sizeof(int));
    if (result == NULL) {
        return NULL;
    }

    /* First loop selects the first element nums[i] */
    for (int i = 0; i < numsSize - 1; i++) {
        /* Second loop checks every element nums[j] after index i so no element is reused */
        for (int j = i + 1; j < numsSize; j++) {
            /* Check if nums[i] + nums[j] equals target (cast avoids overflow) */
            if ((long long)nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    /* No valid pair found; free allocated memory */
    free(result);
    return NULL;
}
