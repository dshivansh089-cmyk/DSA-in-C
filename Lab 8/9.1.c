#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* create() {
    int x;
    struct Node *newNode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;

    printf("Enter left child of %d\n", x);
    newNode->left = create();

    printf("Enter right child of %d\n", x);
    newNode->right = create();

    return newNode;
}

void inorder(struct Node *root) {
    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node *root) {
    if(root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root) {
    if(root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct Node *root, int space) {
    int i;

    if(root == NULL)
        return;

    space += 5;

    display(root->right, space);

    printf("\n");
    for(i = 5; i < space; i++)
        printf(" ");
    printf("%d\n", root->data);

    display(root->left, space);
}

int main() {
    struct Node *root;

    printf("Create Binary Tree\n");
    root = create();

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\n\nBinary Tree Display:\n");
    display(root, 0);

    return 0;
}
