#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *start = NULL;
void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(start == NULL)
        {
            start = newnode;
        }
        else 
        {
            temp = start;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }
}
void display()
{
    struct node *temp = start;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}
void insertBeginning()
{
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = start;
    start = newnode;
}
void insertEnd()
{
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(start == NULL)
    {
        start = newnode;
        return;
    }

    temp = start;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
}
void insertPosition()
{
    struct node *newnode, *temp;
    int pos, i;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1)
    {
        newnode->next = start;
        start = newnode;
        return;
    }

    temp = start;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid position\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void deleteBeginning()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;
    start = start->next;
    free(temp);
}

void deleteEnd()
{
    struct node *temp, *del;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if(start->next == NULL)
    {
        free(start);
        start = NULL;
        return;
    }

    temp = start;

    while(temp->next->next != NULL)
        temp = temp->next;

    del = temp->next;
    temp->next = NULL;
    free(del);
}

void deletePosition()
{
    struct node *temp, *del;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if(pos == 1)
    {
        del = start;
        start = start->next;
        free(del);
        return;
    }

    temp = start;

    for(i = 1; i < pos - 1 && temp->next != NULL; i++)
        temp = temp->next;

    if(temp->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);
}

void searchNode()
{
    struct node *temp = start;
    int key, pos = 1, found = 0;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    while(temp != NULL)
    {
        if(temp->data == key)
        {
            printf("Element %d found at position %d\n", key, pos);
            found = 1;
            break;
        }
        temp = temp->next;
        pos++;
    }

    if(!found)
    {
        printf("Element %d not found in the list\n", key);
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n\n1. Create a Linked List");
        printf("\n2. Traverse a Linked List");
        printf("\n3. Insert at Beginning");
        printf("\n4. Insert at End");
        printf("\n5. Insert at Any Position");
        printf("\n6. Delete at Beginning");
        printf("\n7. Delete at End");
        printf("\n8. Delete at Any Position");
        printf("\n9. Search a Node");
        printf("\n10. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                insertBeginning();
                break;

            case 4:
                insertEnd();
                break;

            case 5:
                insertPosition();
                break;

            case 6:
                deleteBeginning();
                break;

            case 7:
                deleteEnd();
                break;

            case 8:
                deletePosition();
                break;

            case 9:
                searchNode();
                break;

            case 10:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
