# 1. Problem Name
Reverse Linked List

# 2. LeetCode Problem Number
LeetCode #206 (Easy)

# 3. Problem Description
Given the `head` of a singly linked list, reverse the list, and return the reversed list's new head.

# 4. Approach / Logic
We reverse the `next` pointers one node at a time using three pointers:
1. Initialize `prev = NULL` and `current = head`.
2. While `current != NULL`:
   - Store `nextNode = current->next` so we don't lose the remaining list.
   - Reverse the pointer: `current->next = prev`.
   - Move `prev = current` and `current = nextNode`.
3. When `current` becomes `NULL`, `prev` points to the new head of the reversed list.

# 5. C Solution Explanation
- In C, linked list nodes are accessed via `struct ListNode*` pointers and the arrow operator (`->`).
- Saving `nextNode` before overwriting `current->next` is crucial so the link to the rest of the list is not lost.
- Returning `prev` works for empty lists (`NULL`), single-node lists, and multi-node lists.

# 6. Time Complexity
**O(n)** — Each node in the linked list is visited exactly once.

# 7. Space Complexity
**O(1)** — Reversal is done in-place using only three pointer variables.

# 8. Example Input
```text
head = [1, 2, 3, 4, 5]
```

# 9. Example Output
```text
[5, 4, 3, 2, 1]
```

# 10. What I Learned
- How to reverse pointers safely in a singly linked list without losing references.
- How `struct ListNode` and dynamic node allocation/freeing work in C.

