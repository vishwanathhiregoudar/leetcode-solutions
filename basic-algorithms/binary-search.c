#include <stdio.h>

/**
 * LeetCode 704: Binary Search
 * Expected LeetCode signature:
 * int search(int* nums, int numsSize, int target)
 */
int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        // Avoid integer overflow when calculating the middle index
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    int nums[] = {-1, 0, 3, 5, 9, 12};
    int size = 6;

    printf("Array: [-1, 0, 3, 5, 9, 12]\n");
    printf("Search 9 -> Index: %d\n", search(nums, size, 9));
    printf("Search 2 -> Index: %d\n", search(nums, size, 2));

    return 0;
}
