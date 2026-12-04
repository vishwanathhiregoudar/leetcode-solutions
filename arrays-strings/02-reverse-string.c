#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main(void) {
    char s[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    int sSize = 5;

    printf("Input:  \"%s\"\n", s);
    reverseString(s, sSize);
    printf("Output: \"%s\"\n", s);

    return 0;
}
