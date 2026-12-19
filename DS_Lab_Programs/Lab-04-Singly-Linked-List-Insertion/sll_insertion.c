#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node *newNode(int value) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data = value;
    node->next = NULL;
    return node;
}

void insertBeginning(int value) {
    struct Node *node = newNode(value);
    node->next = head;
    head = node;
}

void insertEnd(int value) {
    struct Node *node = newNode(value), *temp;
    if (head == NULL) {
        head = node;
        return;
    }
    temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = node;
}

/* Positions are 1-based: position 1 means insert at the beginning. */
void insertAtPosition(int value, int position) {
    int i;
    struct Node *temp = head, *node;
    if (position < 1) {
        printf("Invalid position.\n");
        return;
    }
    if (position == 1) {
        insertBeginning(value);
        return;
    }
    for (i = 1; temp != NULL && i < position - 1; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Position is out of range.\n");
        return;
    }
    node = newNode(value);
    node->next = temp->next;
    temp->next = node;
}

void display(void) {
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(void) {
    int choice, value, position, n, i;
    printf("How many initial nodes? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        insertEnd(value);
    }
    do {
        printf("\n--- SLL INSERTION ---\n1. Insert at beginning\n2. Insert at any position\n3. Insert at end\n4. Display\n5. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1:
                printf("Enter value: "); scanf("%d", &value);
                insertBeginning(value); break;
            case 2:
                printf("Enter value and position (1-based): ");
                scanf("%d%d", &value, &position);
                insertAtPosition(value, position); break;
            case 3:
                printf("Enter value: "); scanf("%d", &value);
                insertEnd(value); break;
            case 4: display(); break;
            case 5: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 5);

    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}
