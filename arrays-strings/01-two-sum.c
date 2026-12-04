#include <stdio.h>
#include <stdlib.h>

/**
 * LeetCode 1: Two Sum
 * Expected LeetCode signature:
 * int* twoSum(int* nums, int numsSize, int target, int* returnSize)
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Allocate memory for 2 indices to return
    int* result = (int*)malloc(2 * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    // Check every pair (i, j) where j > i
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    // No valid pair found
    *returnSize = 0;
    free(result);
    return NULL;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int returnSize = 0;

    int* indices = twoSum(nums, 4, target, &returnSize);

    printf("Input: nums = [2, 7, 11, 15], target = %d\n", target);
    if (indices != NULL && returnSize == 2) {
        printf("Output: [%d, %d]\n", indices[0], indices[1]);
        free(indices);
    } else {
        printf("No solution found.\n");
    }

    return 0;
}
