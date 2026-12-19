#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *top = NULL, *front = NULL, *rear = NULL;

struct Node *makeNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));
    if (!n) { printf("Memory allocation failed.\n"); exit(1); }
    n->data = value; n->next = NULL; return n;
}

void push(int value) {
    struct Node *n = makeNode(value);
    n->next = top; top = n;
    printf("%d pushed onto stack.\n", value);
}
void pop(void) {
    struct Node *t;
    if (!top) { printf("Stack Underflow!\n"); return; }
    t = top; printf("Popped: %d\n", t->data); top = top->next; free(t);
}
void displayStack(void) {
    struct Node *t = top;
    if (!t) { printf("Stack is empty.\n"); return; }
    printf("Stack (top to bottom): ");
    while (t) { printf("%d ", t->data); t = t->next; }
    printf("\n");
}
void enqueue(int value) {
    struct Node *n = makeNode(value);
    if (!rear) front = rear = n;
    else { rear->next = n; rear = n; }
    printf("%d inserted into queue.\n", value);
}
void dequeue(void) {
    struct Node *t;
    if (!front) { printf("Queue is empty (Underflow)!\n"); return; }
    t = front; printf("Deleted: %d\n", t->data); front = front->next;
    if (!front) rear = NULL;
    free(t);
}
void displayQueue(void) {
    struct Node *t = front;
    if (!t) { printf("Queue is empty.\n"); return; }
    printf("Queue (front to rear): ");
    while (t) { printf("%d ", t->data); t = t->next; }
    printf("\n");
}
int main(void) {
    int choice, value;
    do {
        printf("\n--- STACK AND QUEUE USING SLL ---\n1. Stack Push\n2. Stack Pop\n3. Display Stack\n4. Queue Insert\n5. Queue Delete\n6. Display Queue\n7. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1: printf("Value: "); scanf("%d", &value); push(value); break;
            case 2: pop(); break;
            case 3: displayStack(); break;
            case 4: printf("Value: "); scanf("%d", &value); enqueue(value); break;
            case 5: dequeue(); break;
            case 6: displayQueue(); break;
            case 7: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 7);
    while (top) { struct Node *t = top; top = top->next; free(t); }
    while (front) { struct Node *t = front; front = front->next; free(t); }
    return 0;
}
