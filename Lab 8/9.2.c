#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node *root, int value) {
    if(root == NULL)
        return createNode(value);

    if(value < root->data)
        root->left = insert(root->left, value);
    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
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

struct Node* findMin(struct Node *root) {
    if(root == NULL)
        return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

struct Node* findMax(struct Node *root) {
    if(root == NULL)
        return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

int height(struct Node *root) {
    int leftHeight, rightHeight;

    if(root == NULL)
        return -1;

    leftHeight = height(root->left);
    rightHeight = height(root->right);

    if(leftHeight > rightHeight)
        return leftHeight + 1;
    else
        return rightHeight + 1;
}

struct Node* deleteNode(struct Node *root, int value) {
    struct Node *temp;

    if(root == NULL)
        return root;

    if(value < root->data)
        root->left = deleteNode(root->left, value);

    else if(value > root->data)
        root->right = deleteNode(root->right, value);

    else {
        if(root->left == NULL) {
            temp = root->right;
            free(root);
            return temp;
        }

        if(root->right == NULL) {
            temp = root->left;
            free(root);
            return temp;
        }

        temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

int main() {
    struct Node *root = NULL;
    struct Node *temp;
    int choice, n, value, i;

    while(1) {
        printf("\n\n--- BST MENU ---\n");
        printf("1. Create\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Find Minimum\n");
        printf("6. Find Maximum\n");
        printf("7. Find Height and Depth\n");
        printf("8. Delete Node\n");
        printf("9. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                root = NULL;

                printf("Enter number of nodes: ");
                scanf("%d", &n);

                printf("Enter values: ");
                for(i = 0; i < n; i++) {
                    scanf("%d", &value);
                    root = insert(root, value);
                }

                printf("BST created successfully.\n");
                break;

            case 2:
                printf("Inorder: ");
                inorder(root);
                break;

            case 3:
                printf("Preorder: ");
                preorder(root);
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                break;

            case 5:
                temp = findMin(root);

                if(temp == NULL)
                    printf("BST is empty.");
                else
                    printf("Minimum element = %d", temp->data);

                break;

            case 6:
                temp = findMax(root);

                if(temp == NULL)
                    printf("BST is empty.");
                else
                    printf("Maximum element = %d", temp->data);

                break;

            case 7:
                if(root == NULL)
                    printf("BST is empty.");
                else {
                    printf("Height = %d", height(root));
                    printf("\nDepth = %d", height(root));
                }

                break;

            case 8:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                root = deleteNode(root, value);

                printf("Node deleted if it was present.\n");
                break;

            case 9:
                exit(0);

            default:
                printf("please enter the valid number .");
        }
    }

    return 0;
}
