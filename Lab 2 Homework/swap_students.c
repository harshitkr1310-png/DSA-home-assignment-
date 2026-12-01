#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void swapStudents(struct Student *a, struct Student *b)
{
    struct Student temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void display(struct Student s)
{
    printf("Name  : %s\n", s.name);
    printf("Roll  : %d\n", s.roll);
    printf("Marks : %.2f\n", s.marks);
}

int main()
{
    struct Student s1, s2;

    printf("Enter details of first student:\n");

    printf("Name: ");
    scanf(" %[^\n]", s1.name);

    printf("Roll: ");
    scanf("%d", &s1.roll);

    printf("Marks: ");
    scanf("%f", &s1.marks);

    printf("\nEnter details of second student:\n");

    printf("Name: ");
    scanf(" %[^\n]", s2.name);

    printf("Roll: ");
    scanf("%d", &s2.roll);

    printf("Marks: ");
    scanf("%f", &s2.marks);

    printf("\nBefore swap:\n");

    printf("\nStudent 1:\n");
    display(s1);

    printf("\nStudent 2:\n");
    display(s2);

    swapStudents(&s1, &s2);

    printf("\nAfter swap:\n");

    printf("\nStudent 1:\n");
    display(s1);

    printf("\nStudent 2:\n");
    display(s2);

    return 0;
}