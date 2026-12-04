#include <stdio.h>

/**
 * LeetCode 344: Reverse String
 * Expected LeetCode signature:
 * void reverseString(char* s, int sSize)
 */
void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    // Swap characters from both ends moving toward the center
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    char s[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    int sSize = 5;

    printf("Input:  \"%s\"\n", s);
    reverseString(s, sSize);
    printf("Output: \"%s\"\n", s);

    return 0;
}
