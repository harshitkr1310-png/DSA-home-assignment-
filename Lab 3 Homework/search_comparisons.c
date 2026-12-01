#include <stdio.h>

int linearSearch(int a[], int n, int key, int *comparisons)
{
    int i;

    *comparisons = 0;

    for (i = 0; i < n; i++)
    {
        (*comparisons)++;

        if (a[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int binarySearch(int a[], int n, int key, int *comparisons)
{
    int low = 0, high = n - 1;

    *comparisons = 0;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        (*comparisons)++;

        if (a[mid] == key)
        {
            return mid;
        }
        else if (a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int a[100], n, key, i;
    int linearComparisons, binaryComparisons;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &key);

    linearSearch(a, n, key, &linearComparisons);
    binarySearch(a, n, key, &binaryComparisons);

    printf("Linear = %d\n", linearComparisons);
    printf("Binary = %d\n", binaryComparisons);

    return 0;
}