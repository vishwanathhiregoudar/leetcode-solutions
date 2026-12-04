#include <stddef.h>

void moveZeroes(int* nums, int numsSize) {
   
    if (nums == NULL || numsSize <= 1) {
        return;
    }
   
    int insertPos = 0;

    for (int i = 0; i < numsSize; i++) {
        
        if (nums[i] != 0) {
            nums[insertPos] = nums[i];
            insertPos++;
        }
    }

    while (insertPos < numsSize) {
        nums[insertPos] = 0;
        insertPos++;
    }
}

