#include <stdio.h>

int main()
{
    int a[100];
    int n, i;
    int *p;
    int largest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;

    printf("\nArray elements are:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    largest = *p;

    for (i = 1; i < n; i++)
    {
        if (*(p + i) > largest)
        {
            largest = *(p + i);
        }
    }

    printf("\n\nLargest = %d\n", largest);

    printf("\nExplanation:\n");
    printf("a[i] and *(a + i) give the same element because\n");
    printf("the array name represents the address of its first element.\n");

    return 0;
}