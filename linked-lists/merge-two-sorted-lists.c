#include <stdio.h>
#include <stdlib.h>

/* Standard LeetCode singly-linked list node definition */
struct ListNode {
    int val;
    struct ListNode* next;
};

/**
 * LeetCode 21: Merge Two Sorted Lists
 * Expected LeetCode signature:
 * struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2)
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    // Stack-allocated dummy node avoids special cases for the merged head
    struct ListNode dummy;
    dummy.val = -1;
    dummy.next = NULL;

    struct ListNode* tail = &dummy;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }

    // Attach whichever list still has remaining nodes
    if (list1 != NULL) {
        tail->next = list1;
    } else {
        tail->next = list2;
    }

    return dummy.next;
}

/* Helper functions for local testing (omit below when submitting on LeetCode) */
static struct ListNode* createNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

static struct ListNode* buildList(const int* arr, int size) {
    struct ListNode dummy = {0, NULL};
    struct ListNode* tail = &dummy;
    for (int i = 0; i < size; i++) {
        tail->next = createNode(arr[i]);
        tail = tail->next;
    }
    return dummy.next;
}

static void printList(struct ListNode* head) {
    printf("[");
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) {
            printf(" -> ");
        }
        head = head->next;
    }
    printf("]\n");
}

static void freeList(struct ListNode* head) {
    while (head != NULL) {
        struct ListNode* temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    int arr1[] = {1, 2, 4};
    int arr2[] = {1, 3, 4};

    struct ListNode* list1 = buildList(arr1, 3);
    struct ListNode* list2 = buildList(arr2, 3);

    printf("List 1: ");
    printList(list1);
    printf("List 2: ");
    printList(list2);

    struct ListNode* merged = mergeTwoLists(list1, list2);
    printf("Merged List: ");
    printList(merged);

    freeList(merged);
    return 0;
}
