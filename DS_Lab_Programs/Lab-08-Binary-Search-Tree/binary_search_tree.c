#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *insert(struct Node *root, int value) {
    if (!root) {
        struct Node *n = malloc(sizeof(struct Node));
        if (!n) { printf("Memory allocation failed.\n"); exit(1); }
        n->data = value; n->left = n->right = NULL; return n;
    }
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    else printf("Duplicate value ignored.\n");
    return root;
}
void inorder(struct Node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}
void preorder(struct Node *r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}
void postorder(struct Node *r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}
void freeTree(struct Node *r) {
    if (r) { freeTree(r->left); freeTree(r->right); free(r); }
}
int main(void) {
    struct Node *root = NULL;
    int n, i, value;
    printf("Number of nodes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Enter value: "); scanf("%d", &value); root = insert(root, value); }
    printf("\nInorder traversal: "); inorder(root);
    printf("\nPreorder traversal: "); preorder(root);
    printf("\nPostorder traversal: "); postorder(root);
    printf("\n");
    freeTree(root);
    return 0;
}
