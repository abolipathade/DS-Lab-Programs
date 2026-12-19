#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

struct Node *createNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));
    if (!n) { printf("Memory allocation failed.\n"); exit(1); }
    n->data = value; n->next = NULL; return n;
}

void append(struct Node **head, int value) {
    struct Node *n = createNode(value), *t;
    if (!*head) { *head = n; return; }
    t = *head; while (t->next) t = t->next; t->next = n;
}

void display(struct Node *head) {
    if (!head) { printf("List is empty.\n"); return; }
    while (head) { printf("%d -> ", head->data); head = head->next; }
    printf("NULL\n");
}

void reverse(struct Node **head) {
    struct Node *prev = NULL, *current = *head, *next;
    while (current) {
        next = current->next; current->next = prev;
        prev = current; current = next;
    }
    *head = prev;
}

void sortList(struct Node *head) {
    struct Node *i, *j;
    int temp;
    for (i = head; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (i->data > j->data) {
                temp = i->data; i->data = j->data; j->data = temp;
            }
}

void freeList(struct Node *head) {
    while (head) { struct Node *t = head; head = head->next; free(t); }
}

int main(void) {
    struct Node *a = NULL, *b = NULL, *t;
    int choice, n, i, value;
    printf("Number of nodes in List 1: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Value: "); scanf("%d", &value); append(&a, value); }
    do {
        printf("\n--- LINKED LIST OPERATIONS ---\n1. Display List 1\n2. Sort List 1\n3. Reverse List 1\n4. Create and concatenate List 2\n5. Display concatenated list\n6. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1: display(a); break;
            case 2: sortList(a); printf("List sorted.\n"); break;
            case 3: reverse(&a); printf("List reversed.\n"); break;
            case 4:
                freeList(b); b = NULL;
                printf("Number of nodes in List 2: "); scanf("%d", &n);
                for (i = 0; i < n; i++) { printf("Value: "); scanf("%d", &value); append(&b, value); }
                t = a;
                if (!a) a = b;
                else { while (t->next) t = t->next; t->next = b; }
                b = NULL;
                printf("Lists concatenated into List 1.\n");
                break;
            case 5: display(a); break;
            case 6: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 6);
    freeList(a); freeList(b);
    return 0;
}
