# 1. Problem Name
Merge Two Sorted Lists

# 2. LeetCode Problem Number
LeetCode #21 (Easy)

# 3. Problem Description
You are given the heads of two sorted linked lists `list1` and `list2`. Merge the two lists into one sorted list by splicing together the nodes of the first two lists, and return the head of the merged linked list.

# 4. Approach / Logic
We use a **Dummy Head** node and **Two Pointers**:
1. Create a local `dummy` node and a `tail` pointer pointing to `&dummy`.
2. While both `list1` and `list2` are non-NULL:
   - Compare `list1->val` and `list2->val`.
   - Attach the smaller node to `tail->next` and advance that list's pointer.
   - Move `tail = tail->next`.
3. Once one list finishes, attach the remaining non-NULL list directly to `tail->next`.
4. Return `dummy.next`.

# 5. C Solution Explanation
- Declaring `struct ListNode dummy;` on the stack avoids `malloc`/`free` overhead for the temporary sentinel node.
- By reusing the existing nodes of `list1` and `list2`, we splice the lists together in-place without allocating new list nodes.

# 6. Time Complexity
**O(n + m)** — Where `n` and `m` are the lengths of `list1` and `list2`.

# 7. Space Complexity
**O(1)** — No new list nodes are allocated; only a dummy node and pointer variables are used.

# 8. Example Input
```text
list1 = [1, 2, 4], list2 = [1, 3, 4]
```

# 9. Example Output
```text
[1, 1, 2, 3, 4, 4]
```

# 10. What I Learned
- How a stack-allocated `dummy` sentinel node makes linked list merging cleaner in C.
- How to splice sorted linked lists together using O(1) extra space.

