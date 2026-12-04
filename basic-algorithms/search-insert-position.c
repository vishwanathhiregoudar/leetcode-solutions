#include <stdio.h>

int searchInsert(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return left;
}

int main(void) {
    int nums[] = {1, 3, 5, 6};
    int size = 4;

    printf("Array: [1, 3, 5, 6]\n");
    printf("Target 5 -> Index: %d\n", searchInsert(nums, size, 5));
    printf("Target 2 -> Index: %d\n", searchInsert(nums, size, 2));
    printf("Target 7 -> Index: %d\n", searchInsert(nums, size, 7));

    return 0;
}
