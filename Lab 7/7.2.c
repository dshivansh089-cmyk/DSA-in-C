#include <stdio.h>

#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

int isEmpty()
{
    return front == -1;
}

int isFull()
{
    return (front == 0 && rear == MAX - 1) || (front == rear + 1);
}

void insertRight()
{
    int x;

    if (isFull())
    {
        printf("Deque is Full\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &x);

    if (isEmpty())
    {
        front = rear = 0;
    }
    else if (rear == MAX - 1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    deque[rear] = x;
    printf("Inserted successfully\n");
}

void deleteLeft()
{
    if (isEmpty())
    {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted: %d\n", deque[front]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (front == MAX - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void deleteRight()
{
    if (isEmpty())
    {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted: %d\n", deque[rear]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (rear == 0)
    {
        rear = MAX - 1;
    }
    else
    {
        rear--;
    }
}

void display()
{
    int i;

    if (isEmpty())
    {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deque: ");

    i = front;

    while (1)
    {
        printf("%d ", deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

void peek()
{
    if (isEmpty())
        printf("Deque is Empty\n");
    else
        printf("Front element: %d\n", deque[front]);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\nInput Restricted Deque Menu\n");
        printf("1. Insert at right\n");
        printf("2. Delete from left\n");
        printf("3. Delete from right\n");
        printf("4. Peek\n");
        printf("5. IsEmpty\n");
        printf("6. IsFull\n");
        printf("7. Display\n");
        printf("8. Quit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insertRight();
                break;

            case 2:
                deleteLeft();
                break;

            case 3:
                deleteRight();
                break;

            case 4:
                peek();
                break;

            case 5:
                if (isEmpty())
                    printf("Deque is Empty\n");
                else
                    printf("Deque is not Empty\n");
                break;

            case 6:
                if (isFull())
                    printf("Deque is Full\n");
                else
                    printf("Deque is not Full\n");
                break;

            case 7:
                display();
                break;

            case 8:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
