#include <stdbool.h>
#include <stddef.h>
#include <string.h>

/*
 * LeetCode 242: Valid Anagram
 * Returns true if string t is an anagram of string s (lowercase English letters).
 */
bool isAnagram(char* s, char* t) {
    if (s == NULL || t == NULL) {
        return false;
    }

    size_t lenS = strlen(s);
    size_t lenT = strlen(t);

    /* Strings of different lengths cannot be anagrams */
    if (lenS != lenT) {
        return false;
    }

    /* Frequency array for the 26 lowercase letters 'a' through 'z' */
    int freq[26] = {0};

    /* Increment for s and decrement for t in a single pass */
    for (size_t i = 0; i < lenS; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    /* Every letter count must balance back to zero */
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }

    return true;
}
