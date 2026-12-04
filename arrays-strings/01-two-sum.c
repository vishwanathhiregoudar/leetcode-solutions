#include <stdlib.h>

/*
 * LeetCode 1: Two Sum
 * Finds two distinct indices whose elements add up to target.
 * Caller is responsible for freeing the returned array.
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    if (returnSize == NULL) {
        return NULL;
    }

    /* Handle invalid or too-small input arrays */
    if (nums == NULL || numsSize < 2) {
        *returnSize = 0;
        return NULL;
    }

    /* Allocate memory for the 2 result indices */
    int* result = (int*)malloc(2 * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    /* Check every unique pair (i, j) with j > i */
    for (int i = 0; i < numsSize - 1; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            /* Cast to long long to prevent overflow on extreme int values */
            if ((long long)nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    /* No matching pair found */
    *returnSize = 0;
    free(result);
    return NULL;
}
