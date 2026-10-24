/* Q19: Detect a cycle in a doubly linked list using Floyd's algorithm
   Time: O(n), Auxiliary space: O(1)
   Cycle detection follows next pointers only.
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

Node *newNode(int value) {
    Node *node = malloc(sizeof(Node));
    if (!node) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    node->data = value;
    node->next = NULL;
    node->prev = NULL;
    return node;
}

int hasCycle(Node *head) {
    Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return 1;
    }
    return 0;
}

int main(void) {
    Node *a = newNode(10);
    Node *b = newNode(20);
    Node *c = newNode(30);

    a->next = b; b->prev = a;
    b->next = c; c->prev = b;
    c->next = b; b->prev = c; /* create cycle 30 -> 20 */

    printf("%s\\n", hasCycle(a) ? "Cycle detected" : "No cycle");

    /* Break cycle before freeing memory. */
    c->next = NULL;
    b->prev = a;
    free(a); free(b); free(c);
    return 0;
}
