#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(void) {
    int value;
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    printf("Enter value: ");
    scanf("%d", &value);
    stack[++top] = value;
    printf("%d pushed into the stack.\n", value);
}

void pop(void) {
    if (top == -1) {
        printf("Stack Underflow!\n");
        return;
    }
    printf("Deleted element: %d\n", stack[top--]);
}

void display(void) {
    int i;
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main(void) {
    int choice;
    do {
        printf("\n--- STACK MENU ---\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 4);
    return 0;
}
