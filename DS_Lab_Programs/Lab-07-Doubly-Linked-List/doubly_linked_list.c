#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *prev, *next; };
struct Node *head = NULL;

struct Node *makeNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));
    if (!n) { printf("Memory allocation failed.\n"); exit(1); }
    n->data = value; n->prev = n->next = NULL; return n;
}

void append(int value) {
    struct Node *n = makeNode(value), *t;
    if (!head) { head = n; return; }
    t = head; while (t->next) t = t->next;
    t->next = n; n->prev = t;
}

/* Insert the new node immediately to the left of the first node containing key. */
void insertLeft(int key, int value) {
    struct Node *t = head, *n;
    while (t && t->data != key) t = t->next;
    if (!t) { printf("Value %d not found.\n", key); return; }
    n = makeNode(value);
    n->next = t;
    n->prev = t->prev;
    if (t->prev) t->prev->next = n;
    else head = n;
    t->prev = n;
    printf("%d inserted to the left of %d.\n", value, key);
}

void deleteValue(int value) {
    struct Node *t = head;
    while (t && t->data != value) t = t->next;
    if (!t) { printf("%d not found.\n", value); return; }
    if (t->prev) t->prev->next = t->next;
    else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
    printf("%d deleted.\n", value);
}

void display(void) {
    struct Node *t = head;
    if (!t) { printf("List is empty.\n"); return; }
    printf("NULL <-> ");
    while (t) { printf("%d <-> ", t->data); t = t->next; }
    printf("NULL\n");
}

int main(void) {
    int n, i, value, key, choice;
    printf("Number of initial nodes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Value: "); scanf("%d", &value); append(value); }
    do {
        printf("\n--- DOUBLY LINKED LIST ---\n1. Insert left of a value\n2. Delete a specific value\n3. Display\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1:
                printf("Enter existing value and new value: ");
                scanf("%d%d", &key, &value); insertLeft(key, value); break;
            case 2: printf("Enter value to delete: "); scanf("%d", &value); deleteValue(value); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 4);
    while (head) { struct Node *t = head; head = head->next; free(t); }
    return 0;
}
