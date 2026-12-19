#include <stdio.h>
#include <ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch) {
    if (top < MAX - 1) stack[++top] = ch;
}

char pop(void) {
    return (top == -1) ? '\0' : stack[top--];
}

char peek(void) {
    return (top == -1) ? '\0' : stack[top];
}

int precedence(char op) {
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

int main(void) {
    char infix[MAX], postfix[MAX];
    int i, j = 0;
    printf("Enter a valid parenthesized infix expression: ");
    if (scanf("%99s", infix) != 1) return 1;

    for (i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if (isalnum((unsigned char)ch)) {
            postfix[j++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (top != -1 && peek() != '(')
                postfix[j++] = pop();
            if (top == -1) {
                printf("Invalid expression: mismatched parentheses.\n");
                return 1;
            }
            pop(); /* Remove '(' */
        } else if (isOperator(ch)) {
            while (top != -1 && isOperator(peek()) &&
                   precedence(peek()) >= precedence(ch))
                postfix[j++] = pop();
            push(ch);
        } else {
            printf("Invalid character: %c\n", ch);
            return 1;
        }
    }

    while (top != -1) {
        if (peek() == '(') {
            printf("Invalid expression: mismatched parentheses.\n");
            return 1;
        }
        postfix[j++] = pop();
    }
    postfix[j] = '\0';

    printf("Postfix expression: %s\n", postfix);
    return 0;
}
