#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int x;

    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        top++;
        stack[top] = x;
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted: %d\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack Empty\n");
    }
    else
    {
        for (i = top; i >= 0; i--)
            printf("%d ", stack[i]);

        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        if (ch == 1)
            push();
        else if (ch == 2)
            pop();
        else if (ch == 3)
            display();

    } while (ch != 4);

    return 0;
}
