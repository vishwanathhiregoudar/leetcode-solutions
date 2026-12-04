# Valid Parentheses

## LeetCode Problem Number
LeetCode #20 (Easy) — Stack

## Problem Description
Given a string `s` containing only the characters `'('`, `')'`, `'{'`, `'}'`, `'['`, and `']'`, determine if the input string is valid.

An input string is valid if:
1. Open brackets must be closed by the same type of brackets.
2. Open brackets must be closed in the correct order.
3. Every closing bracket must have a corresponding opening bracket.

## Stack Concept
1. **Stack:** A linear data structure where elements are added and removed from only one end, called the **top**.
2. **LIFO (Last In, First Out):** The most recently added element is always the first one removed—just like a stack of plates. This matches nested brackets perfectly because the newest opening bracket must be closed first.
3. **Push Operation:** Adding an opening bracket (`'('`, `'{'`, or `'['`) onto the top of the stack by incrementing `top` and storing `stack[top] = ch`.
4. **Pop Operation:** Removing the top element from the stack after a match by decrementing `top--`.
5. **Top Variable:** An integer `top` initialized to `-1` (meaning the stack is empty). When `top >= 0`, `stack[top]` holds the most recent unclosed opening bracket.
6. **Matching Opening and Closing Brackets:** When a closing bracket arrives, we check `stack[top]` to verify that `'('` matches `')'`, `'{'` matches `'}'`, and `'['` matches `']'`.

## Approach and Algorithm
1. Check if `s` is `NULL` (return `false`), empty `""` (return `true`), or has odd length (return `false`).
2. Allocate a character array `stack` of size `strlen(s)` and initialize `top = -1`.
3. Loop through each character `ch` in `s`:
   - If `ch` is `'('`, `'{'`, or `'['`, push it onto `stack`.
   - Otherwise, check if the stack is empty (`top == -1`). If empty, return `false`.
   - Compare `ch` with `stack[top]`. If they form a matching pair, pop (`top--`); otherwise free memory and return `false`.
4. After scanning the entire string, free `stack` and return `true` only if `top == -1`.

## Step-by-Step Explanation
1. Measure `len = strlen(s)`. If `len == 0`, return `true` immediately. If `len % 2 != 0`, an unpaired bracket definitely exists, so return `false`.
2. Allocate `stack` dynamically so the code handles any input string length safely.
3. For each opening bracket, increment `top` and store it at `stack[top]`.
4. For each closing bracket, verify `top != -1`, then check if `stack[top]` is its exact opening counterpart.
5. Pop matching pairs with `top--`. Any mismatch causes an immediate `free(stack)` and `return false`.
6. At the end, unclosed opening brackets like `"("` or `"(("` leave `top >= 0`, so `top == -1` returns `false`.

## C Source Code Explanation
- Function signature: `bool isValid(char* s)` uses `<stdbool.h>` for `bool`, `true`, and `false`.
- `<stdlib.h>` provides `malloc` and `free` for the character stack array.
- `<string.h>` provides `strlen` to find the string length.
- Memory is freed along every exit path so there are no memory leaks.

## Dry Run

### Dry Run 1: `s = "()[]{}"` (Expected Output: `true`)
- `'('` is pushed -> stack: `['(']`, `top = 0`
- `')'` matches `'('` and pops it -> stack: `[]`, `top = -1`
- `'['` is pushed -> stack: `['[']`, `top = 0`
- `']'` matches `'['` and pops it -> stack: `[]`, `top = -1`
- `'{'` is pushed -> stack: `['{']`, `top = 0`
- `'}'` matches `'{'` and pops it -> stack: `[]`, `top = -1`
- Stack becomes empty (`top == -1`). Result is **`true`**.

### Dry Run 2: `s = "([)]"` (Expected Output: `false`)
- `'('` is pushed -> stack: `['(']`, `top = 0`
- `'['` is pushed -> stack: `['(', '[']`, `top = 1`
- `')'` appears: the top of the stack is `'['`, not `'('`. The inner `'['` was not closed before `')'` appeared, so the bracket order is incorrect.
- Result is **`false`**.

## Example Input
```text
s = "()[]{}"
```

## Example Output
```text
true
```

## Time Complexity
**O(n)** — Each character in the string is pushed and popped at most once.

## Space Complexity
**O(n)** — In the worst case (for example, `"(((((("`), the stack stores up to `n` opening brackets.

## Edge Cases
- **Empty string (`""`):** Returns `true`.
- **Single bracket (`"("` or `")"`):** Odd length immediately returns `false`.
- **Nested valid brackets (`"{[]}"`, `"((()))"`):** LIFO order pops inner brackets before outer ones and returns `true`.
- **Interleaved invalid brackets (`"([)]"`):** Caught when the closing bracket does not match `stack[top]`.
- **Closing bracket first (`")("`):** Empty stack check (`top == -1`) returns `false`.
- **`NULL` pointer:** Guarded at the top and returns `false`.

## What I Learned
- How a Stack's LIFO behavior naturally validates nested and sequential brackets.
- How to implement push, pop, and empty checks cleanly using a character array and a `top` index in C.
