# 1. Problem Name
Valid Parentheses

# 2. LeetCode Problem Number
LeetCode #20 (Easy)

# 3. Problem Description
Given a string `s` containing just the characters `'('`, `')'`, `'{'`, `'}'`, `'['`, and `']'`, determine if the input string is valid. Open brackets must be closed by the same type of brackets in the correct order.

# 4. Approach / Logic
We use a **Stack** (Last-In, First-Out):
1. Scan the string character by character.
2. When an opening bracket (`'('`, `'{'`, `'['`) appears, push its matching closing bracket onto the stack.
3. When a closing bracket appears, check if the stack is empty or if the top element does not match. If so, return `false`.
4. Otherwise, pop the top element from the stack.
5. After scanning the entire string, it is valid only if the stack is completely empty (`top == -1`).

# 5. C Solution Explanation
- Because C does not have a built-in `Stack` container, we implement a simple array-based stack using `char* stack` and an integer `top = -1`.
- `stack[++top] = ...` pushes onto the stack, and `top--` pops from the stack.
- An early check `if (len % 2 != 0) return false;` quickly rejects odd-length strings.
- `free(stack)` releases memory before every `return` so there are no memory leaks.

# 6. Time Complexity
**O(n)** — Each character is pushed and popped at most once.

# 7. Space Complexity
**O(n)** — In the worst case (all opening brackets), the stack stores up to `n` characters.

# 8. Example Input
```text
s = "()[]{}"
```

# 9. Example Output
```text
true
```

# 10. What I Learned
- How to implement a clean, lightweight array-based stack in C.
- Why pushing the expected closing bracket simplifies comparison logic.

