#include <stdlib.h>
#include <string.h>

/*
 * LeetCode 14: Longest Common Prefix
 * Compares characters from index 0 across all strings and returns
 * a newly allocated null-terminated prefix string.
 */
char* longestCommonPrefix(char** strs, int strsSize) {
    /* Return an empty string if input array is invalid or empty */
    if (strs == NULL || strsSize <= 0 || strs[0] == NULL) {
        char* empty = (char*)malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    /* Start by assuming the full first string is the common prefix */
    size_t prefixLen = strlen(strs[0]);

    /* Compare against each remaining string and shrink prefixLen on mismatch */
    for (int i = 1; i < strsSize; i++) {
        if (strs[i] == NULL) {
            prefixLen = 0;
            break;
        }

        size_t j = 0;
        while (j < prefixLen && strs[i][j] != '\0' && strs[0][j] == strs[i][j]) {
            j++;
        }
        prefixLen = j;

        /* Stop early if no common prefix remains */
        if (prefixLen == 0) {
            break;
        }
    }

    /* Allocate exact space for the prefix plus the null terminator '\0' */
    char* result = (char*)malloc(prefixLen + 1);
    if (result == NULL) {
        return NULL;
    }

    if (prefixLen > 0) {
        memcpy(result, strs[0], prefixLen);
    }
    result[prefixLen] = '\0';

    return result;
}
