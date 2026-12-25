#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size, choice, element;
    int front = -1, rear = -1;
    int i;

    printf("Enter Queue size: ");
    scanf("%d", &size);

    int queue[size];

    while (1)
    {
        printf("\nMain Menu\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. IsEmpty\n");
        printf("4. IsFull\n");
        printf("5. Traverse\n");
        printf("6. Exit\n");

        printf("Enter option: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if ((rear + 1) % size == front)
                printf("Queue Full\n");
            else
            {
                printf("Enter element: ");
                scanf("%d", &element);

                if (front == -1)
                    front = 0;

                rear = (rear + 1) % size;
                queue[rear] = element;
            }
        }

        else if (choice == 2)
        {
            if (front == -1)
                printf("Queue Empty\n");
            else
            {
                printf("Element deleted\n");

                if (front == rear)
                {
                    front = -1;
                    rear = -1;
                }
                else
                    front = (front + 1) % size;
            }
        }

        else if (choice == 3)
        {
            if (front == -1)
                printf("Queue Empty: True\n");
            else
                printf("Queue Empty: False\n");
        }

        else if (choice == 4)
        {
            if ((rear + 1) % size == front)
                printf("Queue Full: True\n");
            else
                printf("Queue Full: False\n");
        }

        else if (choice == 5)
        {
            if (front == -1)
                printf("Queue Empty\n");
            else
            {
                printf("CQueue: ");
                i = front;

                while (1)
                {
                    printf("%d ", queue[i]);

                    if (i == rear)
                        break;

                    i = (i + 1) % size;
                }

                printf("\n");
            }
        }

        else if (choice == 6)
        {
            exit(0);
        }

        else
            printf("Invalid option\n");
    }

    return 0;
}

