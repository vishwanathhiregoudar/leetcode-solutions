#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    int lenS = (int)strlen(s);
    int lenT = (int)strlen(t);

    if (lenS != lenT) {
        return false;
    }

    int count[26] = {0};

    for (int i = 0; i < lenS; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}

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
