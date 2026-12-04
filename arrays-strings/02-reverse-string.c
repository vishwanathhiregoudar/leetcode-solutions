#include <stddef.h>

/*
 * LeetCode 344: Reverse String
 * Reverses the character array s in-place using two pointers.
 */
void reverseString(char* s, int sSize) {
    /* Nothing to reverse if pointer is NULL or length is 0 or 1 */
    if (s == NULL || sSize <= 1) {
        return;
    }

    int left = 0;
    int right = sSize - 1;

    /* Swap characters from outer ends moving inward */
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}
