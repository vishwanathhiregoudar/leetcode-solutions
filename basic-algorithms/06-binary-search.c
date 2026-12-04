#include <stddef.h>

/*
 * LeetCode 704: Binary Search
 * Searches for target in a sorted integer array using iterative binary search.
 * Returns the index of target if found, or -1 otherwise.
 */
int search(int* nums, int numsSize, int target) {
    /* Guard against NULL pointer or empty array */
    if (nums == NULL || numsSize <= 0) {
        return -1;
    }

    /* 1. Initialize left and right pointers to cover the whole array */
    int left = 0;
    int right = numsSize - 1;

    /* 5. Repeat while the search range is non-empty */
    while (left <= right) {
        /* 2. Calculate middle index safely to avoid integer overflow */
        int mid = left + (right - left) / 2;

        /* 3. Compare the middle element with target */
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            /* 4. Target can only be in the right half */
            left = mid + 1;
        } else {
            /* 4. Target can only be in the left half */
            right = mid - 1;
        }
    }

    /* Target was not found in the array */
    return -1;
}

