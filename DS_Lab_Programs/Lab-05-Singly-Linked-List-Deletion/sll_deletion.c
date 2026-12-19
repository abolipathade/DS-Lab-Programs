#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *head = NULL;

void insertEnd(int value) {
    struct Node *node = malloc(sizeof(struct Node)), *temp;
    if (!node) { printf("Memory allocation failed.\n"); exit(1); }
    node->data = value; node->next = NULL;
    if (!head) { head = node; return; }
    temp = head;
    while (temp->next) temp = temp->next;
    temp->next = node;
}

void deleteFirst(void) {
    struct Node *temp;
    if (!head) { printf("List is empty.\n"); return; }
    temp = head; head = head->next;
    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deleteLast(void) {
    struct Node *temp, *prev = NULL;
    if (!head) { printf("List is empty.\n"); return; }
    temp = head;
    if (!head->next) { printf("Deleted: %d\n", head->data); free(head); head = NULL; return; }
    while (temp->next) { prev = temp; temp = temp->next; }
    printf("Deleted: %d\n", temp->data);
    prev->next = NULL; free(temp);
}

void deleteValue(int value) {
    struct Node *temp = head, *prev = NULL;
    while (temp && temp->data != value) { prev = temp; temp = temp->next; }
    if (!temp) { printf("%d not found.\n", value); return; }
    if (!prev) head = temp->next;
    else prev->next = temp->next;
    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void display(void) {
    struct Node *temp = head;
    if (!temp) { printf("List is empty.\n"); return; }
    printf("Linked list: ");
    while (temp) { printf("%d -> ", temp->data); temp = temp->next; }
    printf("NULL\n");
}

int main(void) {
    int n, i, value, choice;
    printf("How many initial nodes? "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Enter element: "); scanf("%d", &value); insertEnd(value); }
    do {
        printf("\n--- SLL DELETION ---\n1. Delete first\n2. Delete specified value\n3. Delete last\n4. Display\n5. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1: deleteFirst(); break;
            case 2: printf("Enter value: "); scanf("%d", &value); deleteValue(value); break;
            case 3: deleteLast(); break;
            case 4: display(); break;
            case 5: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 5);
    while (head) { struct Node *t = head; head = head->next; free(t); }
    return 0;
}
