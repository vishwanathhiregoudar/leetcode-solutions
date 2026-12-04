#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* current = head;

    while (current != NULL) {
        struct ListNode* nextNode = current->next;
        current->next = prev;

        prev = current;
        current = nextNode;
    }

    return prev;
}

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
    int values[] = {1, 2, 3, 4, 5};
    struct ListNode* head = buildList(values, 5);

    printf("Original List: ");
    printList(head);

    head = reverseList(head);
    printf("Reversed List: ");
    printList(head);

    freeList(head);
    return 0;
}
