#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void insert()
{
    int x;
    if (rear == MAX - 1)
        printf("Overflow\n");
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);
        if (front == -1)
            front = 0;
        q[++rear] = x;
    }
}

void delete()
{
    if (front == -1 || front > rear)
        printf("Underflow\n");
    else
        printf("Deleted: %d\n", q[front++]);
}

void display()
{
    int i;
    if (front == -1 || front > rear)
        printf("Empty\n");
    else
    {
        for (i = front; i <= rear; i++)
            printf("%d ", q[i]);
        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
        }
    } while(ch != 4);

    return 0;
}
