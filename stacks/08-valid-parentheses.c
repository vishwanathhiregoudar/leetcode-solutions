#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

/*
 * LeetCode 20: Valid Parentheses
 * Checks whether brackets in string s are properly matched and ordered
 * using a character-array Stack (LIFO: Last In, First Out).
 */
bool isValid(char* s) {
    if (s == NULL) {
        return false;
    }

    size_t len = strlen(s);

    /* An empty string has no unmatched brackets */
    if (len == 0) {
        return true;
    }

    /* Odd-length strings can never form complete pairs */
    if (len % 2 != 0) {
        return false;
    }

    /* Character array used as a stack to store opening brackets */
    char* stack = (char*)malloc(len * sizeof(char));
    if (stack == NULL) {
        return false;
    }

    /* 'top' tracks the index of the most recent opening bracket (-1 means empty) */
    int top = -1;

    for (size_t i = 0; i < len; i++) {
        char ch = s[i];

        /* Push opening brackets onto the stack */
        if (ch == '(' || ch == '{' || ch == '[') {
            top++;
            stack[top] = ch;
        } else {
            /* Closing bracket with an empty stack has no matching opening bracket */
            if (top == -1) {
                free(stack);
                return false;
            }

            /* Compare with the most recently pushed opening bracket */
            char open = stack[top];
            if ((ch == ')' && open == '(') ||
                (ch == '}' && open == '{') ||
                (ch == ']' && open == '[')) {
                /* Pop the matched opening bracket */
                top--;
            } else {
                free(stack);
                return false;
            }
        }
    }

    /* Valid only if all opening brackets were popped (stack is empty) */
    bool result = (top == -1);
    free(stack);
    return result;
}
