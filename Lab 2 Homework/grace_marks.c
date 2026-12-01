#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    int i;

    for (i = 0; i < n; i++)
    {
        a[i].marks = a[i].marks + g;
    }
}

int countPass(struct Student a[], int n, float cut)
{
    int i, count = 0;

    for (i = 0; i < n; i++)
    {
        if (a[i].marks >= cut)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    struct Student a[100];
    int n, i, passed;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", a[i].name);

        printf("Roll: ");
        scanf("%d", &a[i].roll);

        printf("Marks: ");
        scanf("%f", &a[i].marks);
    }

    addGrace(a, n, 5);

    passed = countPass(a, n, 40);

    printf("\nAfter grace:\n");

    for (i = 0; i < n; i++)
    {
        printf("%s: %.0f\n", a[i].name, a[i].marks);
    }

    printf("Passed = %d\n", passed);

    return 0;
}