#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int len = (int)strlen(s);

    if (len % 2 != 0) {
        return false;
    }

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

int main(void) {
    char* tests[] = {"()", "()[]{}", "(]", "([)]", "{[]}"};
    int count = 5;

    for (int i = 0; i < count; i++) {
        printf("Input: \"%s\" -> Valid: %s\n",
               tests[i], isValid(tests[i]) ? "true" : "false");
    }

    return 0;
}
