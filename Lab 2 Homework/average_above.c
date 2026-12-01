#include <stdio.h>

float average(int a[], int n)
{
    int i;
    float sum = 0;

    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    return sum / n;
}

int aboveAvg(int a[], int n, float avg)
{
    int i, count = 0;

    for (i = 0; i < n; i++)
    {
        if (a[i] > avg)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int a[100], n, i, count;
    float avg;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    avg = average(a, n);

    count = aboveAvg(a, n, avg);

    printf("Average = %.1f, Above = %d\n", avg, count);

    return 0;
}