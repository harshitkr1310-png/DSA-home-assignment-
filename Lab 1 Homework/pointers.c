#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 25;
    int *p;

    p = &x;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value stored in p = %p\n", (void *)p);
    printf("Value of *p = %d\n", *p);

    *p = 100;

    printf("\nAfter changing x using pointer:\n");
    printf("Value of x = %d\n", x);

    int a, b;

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swap: %d %d\n", a, b);

    return 0;
}