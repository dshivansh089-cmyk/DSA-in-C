#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *start = NULL;

void create(int n) {
    struct Node *newNode, *temp;
    int i, data;

    if (n <= 0)
        return;

    for (i = 1; i <= n; i++) {
        newNode = (struct Node *)malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &data);

        newNode->data = data;

        if (start == NULL) {
            start = newNode;
            newNode->next = start;
        } else {
            temp = start;

            while (temp->next != start)
                temp = temp->next;

            temp->next = newNode;
            newNode->next = start;
        }
    }
}

void traverse() {
    struct Node *temp;

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = start;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != start);

    printf("(back to start)\n");
}

void insertBeginning(int data) {
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;

    if (start == NULL) {
        start = newNode;
        newNode->next = start;
        return;
    }

    temp = start;

    while (temp->next != start)
        temp = temp->next;

    newNode->next = start;
    temp->next = newNode;
    start = newNode;
}

void insertEnd(int data) {
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;

    if (start == NULL) {
        start = newNode;
        newNode->next = start;
        return;
    }

    temp = start;

    while (temp->next != start)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = start;
}

void insertPosition(int data, int pos) {
    struct Node *newNode, *temp;
    int i;

    if (pos <= 0) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        insertBeginning(data);
        return;
    }

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;

    temp = start;

    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;

        if (temp == start) {
            printf("Position does not exist\n");
            free(newNode);
            return;
        }
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteBeginning() {
    struct Node *temp, *last;

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    if (start->next == start) {
        free(start);
        start = NULL;
        return;
    }

    last = start;

    while (last->next != start)
        last = last->next;

    temp = start;
    start = start->next;
    last->next = start;

    free(temp);
}

void deleteEnd() {
    struct Node *temp, *prev;

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    if (start->next == start) {
        free(start);
        start = NULL;
        return;
    }

    temp = start;

    while (temp->next != start) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = start;
    free(temp);
}

void deletePosition(int pos) {
    struct Node *temp, *del;
    int i;

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    if (pos <= 0) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        deleteBeginning();
        return;
    }

    temp = start;

    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;

        if (temp == start) {
            printf("Position does not exist\n");
            return;
        }
    }

    del = temp->next;

    if (del == start) {
        printf("Position does not exist\n");
        return;
    }

    temp->next = del->next;
    free(del);
}

int main() {
    int n, choice, data, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    create(n);

    while (1) {
        printf("\n1. Traverse\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4. Insert at Position\n");
        printf("5. Delete from Beginning\n");
        printf("6. Delete from End\n");
        printf("7. Delete from Position\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
            case 1:
                traverse();
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertBeginning(data);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                insertEnd(data);
                break;

            case 4:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &pos);
                insertPosition(data, pos);
                break;

            case 5:
                deleteBeginning();
                break;

            case 6:
                deleteEnd();
                break;

            case 7:
                printf("Enter position: ");
                scanf("%d", &pos);
                deletePosition(pos);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
