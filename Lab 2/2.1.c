#include <stdio.h>
#include <stdlib.h>

#define SUBJECTS 5

struct student
{
    char name[50];
    int roll_no;
    char branch[30];
    float marks[SUBJECTS];
};

void input(struct student *s, int n)
{
    int i, j;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);

        printf("Branch: ");
        scanf(" %[^\n]", s[i].branch);

        printf("Enter marks of 5 subjects:\n");
        for(j = 0; j < SUBJECTS; j++)
        {
            scanf("%f", &s[i].marks[j]);
        }
    }
}

void display(struct student *s, int n)
{
    int i, j;

    printf("\n--- Student Details ---\n");

    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll No: %d\n", s[i].roll_no);
        printf("Branch: %s\n", s[i].branch);

        printf("Marks: ");
        for(j = 0; j < SUBJECTS; j++)
        {
            printf("%.2f ", s[i].marks[j]);
        }
        printf("\n");
    }
}

int main()
{
    struct student *s;
    int n;

    printf("Enter number of students (minimum 5): ");
    scanf("%d", &n);

    if(n < 5)
    {
        printf("Minimum 5 students required.\n");
        return 0;
    }

    s = (struct student *)malloc(n * sizeof(struct student));

    if(s == NULL)
    {
        printf("Memory allocation failed.\n");
        return 0;
    }

    input(s, n);
    display(s, n);

    free(s);

    return 0;
}
