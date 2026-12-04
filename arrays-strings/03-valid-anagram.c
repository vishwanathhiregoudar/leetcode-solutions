#include <stdbool.h>
#include <stdio.h>
#include <string.h>

/**
 * LeetCode 242: Valid Anagram
 * Expected LeetCode signature:
 * bool isAnagram(char* s, char* t)
 */
bool isAnagram(char* s, char* t) {
    int lenS = (int)strlen(s);
    int lenT = (int)strlen(t);

    // Strings of different lengths cannot be anagrams
    if (lenS != lenT) {
        return false;
    }

    // Frequency table for lowercase English letters 'a' through 'z'
    int count[26] = {0};

    // Add 1 for each character in s, subtract 1 for each character in t
    for (int i = 0; i < lenS; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    // If all counts return to zero, both strings have the exact same letters
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    char* s1 = "anagram";
    char* t1 = "nagaram";
    printf("Input: s = \"%s\", t = \"%s\" -> Output: %s\n",
           s1, t1, isAnagram(s1, t1) ? "true" : "false");

    char* s2 = "rat";
    char* t2 = "car";
    printf("Input: s = \"%s\", t = \"%s\" -> Output: %s\n",
           s2, t2, isAnagram(s2, t2) ? "true" : "false");

    return 0;
}
