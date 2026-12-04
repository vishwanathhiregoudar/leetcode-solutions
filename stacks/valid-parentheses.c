#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * LeetCode 20: Valid Parentheses
 * Expected LeetCode signature:
 * bool isValid(char* s)
 */
bool isValid(char* s) {
    int len = (int)strlen(s);

    // Odd-length strings can never have completely paired brackets
    if (len % 2 != 0) {
        return false;
    }

    // Allocate an array to act as a character stack
    char* stack = (char*)malloc((len + 1) * sizeof(char));
    if (stack == NULL) {
        return false;
    }

    int top = -1;

    for (int i = 0; i < len; i++) {
        char ch = s[i];

        if (ch == '(') {
            stack[++top] = ')';
        } else if (ch == '{') {
            stack[++top] = '}';
        } else if (ch == '[') {
            stack[++top] = ']';
        } else {
            // Closing bracket must match the top of the stack
            if (top == -1 || stack[top] != ch) {
                free(stack);
                return false;
            }
            top--;
        }
    }

    bool valid = (top == -1);
    free(stack);
    return valid;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    char* tests[] = {"()", "()[]{}", "(]", "([)]", "{[]}"};
    int count = 5;

    for (int i = 0; i < count; i++) {
        printf("Input: \"%s\" -> Valid: %s\n",
               tests[i], isValid(tests[i]) ? "true" : "false");
    }

    return 0;
}
