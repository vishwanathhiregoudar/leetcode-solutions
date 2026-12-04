#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * LeetCode 14: Longest Common Prefix
 * Expected LeetCode signature:
 * char* longestCommonPrefix(char** strs, int strsSize)
 */
char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    // Start by assuming the entire first string is the common prefix
    int prefixLen = (int)strlen(strs[0]);

    // Compare the prefix with each remaining string and shrink it when needed
    for (int i = 1; i < strsSize; i++) {
        int j = 0;
        while (j < prefixLen && strs[i][j] != '\0' && strs[0][j] == strs[i][j]) {
            j++;
        }
        prefixLen = j;

        if (prefixLen == 0) {
            break;
        }
    }

    // Allocate a new null-terminated string of length prefixLen
    char* result = (char*)malloc((prefixLen + 1) * sizeof(char));
    if (result == NULL) {
        return NULL;
    }

    strncpy(result, strs[0], prefixLen);
    result[prefixLen] = '\0';

    return result;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    char* strs1[] = {"flower", "flow", "flight"};
    char* prefix1 = longestCommonPrefix(strs1, 3);
    printf("Input: [\"flower\", \"flow\", \"flight\"] -> Output: \"%s\"\n", prefix1);
    free(prefix1);

    char* strs2[] = {"dog", "racecar", "car"};
    char* prefix2 = longestCommonPrefix(strs2, 3);
    printf("Input: [\"dog\", \"racecar\", \"car\"] -> Output: \"%s\"\n", prefix2);
    free(prefix2);

    return 0;
}
