#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *newNode(int value) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(EXIT_FAILURE);
    }
    node->data = value;
    node->next = NULL;
    return node;
}

void append(struct Node **head, int value) {
    struct Node *node = newNode(value);
    if (*head == NULL) {
        *head = node;
        return;
    }
    struct Node *cur = *head;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = node;
}

/* One pass using a dummy node and two pointers n nodes apart.
   If n is invalid (<= 0 or greater than list length), list is unchanged. */
struct Node *removeNthFromEnd(struct Node *head, int n) {
    if (n <= 0)
        return head;

    struct Node dummy;
    dummy.next = head;
    struct Node *fast = &dummy;
    struct Node *slow = &dummy;

    for (int i = 0; i < n; i++) {
        fast = fast->next;
        if (fast == NULL)
            return head; /* n exceeds list length */
    }

    while (fast->next != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    struct Node *toDelete = slow->next;
    slow->next = toDelete->next;
    free(toDelete);
    return dummy.next;
}

void display(const struct Node *head) {
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next != NULL)
            printf(" -> ");
        head = head->next;
    }
    printf("\n");
}

void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    struct Node *head = NULL;
    append(&head, 1);
    append(&head, 2);
    append(&head, 3);
    append(&head, 4);
    append(&head, 5);

    printf("Original list: ");
    display(head);

    head = removeNthFromEnd(head, 2);

    printf("After removing 2nd node from end: ");
    display(head);

    freeList(head);
    return 0;
}

/* Time: O(n); extra space: O(1). */
