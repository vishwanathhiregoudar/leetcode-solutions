#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    int prefixLen = (int)strlen(strs[0]);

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

    char* result = (char*)malloc((prefixLen + 1) * sizeof(char));
    if (result == NULL) {
        return NULL;
    }

    strncpy(result, strs[0], prefixLen);
    result[prefixLen] = '\0';

    return result;
}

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
