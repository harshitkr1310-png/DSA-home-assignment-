#include <stdio.h>

int binarySearch(int a[], int low, int high, int key)
{
    if (low > high)
    {
        return -1;
    }

    int mid = (low + high) / 2;

    if (a[mid] == key)
    {
        return mid;
    }
    else if (key < a[mid])
    {
        return binarySearch(a, low, mid - 1, key);
    }
    else
    {
        return binarySearch(a, mid + 1, high, key);
    }
}

int main()
{
    int a[100], n, key, i, index;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &key);

    index = binarySearch(a, 0, n - 1, key);

    if (index == -1)
    {
        printf("Not found\n");
    }
    else
    {
        printf("Found at index %d\n", index);
    }

    return 0;
}