#include <stdio.h>
#include <string.h>

int stack[50];
int top = -1;

void push(int x)
{
    top++;
    stack[top] = x;
}

int pop()
{
    int x = stack[top];
    top--;
    return x;
}

int main()
{
    char exp[50];
    int i, a, b, result;

    printf("Enter prefix expression: ");
    scanf("%s", exp);

    for (i = strlen(exp) - 1; i >= 0; i--)
    {
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            push(exp[i] - '0');
        }
        else
        {
            a = pop();
            b = pop();

            if (exp[i] == '+')
                result = a + b;
            else if (exp[i] == '-')
                result = a - b;
            else if (exp[i] == '*')
                result = a * b;
            else if (exp[i] == '/')
                result = a / b;

            push(result);
        }
    }

    printf("Result = %d", pop());

    return 0;
}
