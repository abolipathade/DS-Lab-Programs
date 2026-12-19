#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert(void) {
    int value;
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }
    printf("Enter value: ");
    scanf("%d", &value);
    if (front == -1) front = 0;
    queue[++rear] = value;
    printf("%d inserted.\n", value);
}

void deleteElement(void) {
    if (front == -1 || front > rear) {
        printf("Queue is empty (Underflow)!\n");
        front = rear = -1;
        return;
    }
    printf("Deleted element: %d\n", queue[front++]);
    if (front > rear) front = rear = -1;
}

void display(void) {
    int i;
    if (front == -1) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue: ");
    for (i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
}

int main(void) {
    int choice;
    do {
        printf("\n--- LINEAR QUEUE ---\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1: insert(); break;
            case 2: deleteElement(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 4);
    return 0;
}
