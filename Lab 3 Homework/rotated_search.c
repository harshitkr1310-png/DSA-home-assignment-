#include <stdio.h>

int searchRotated(int a[], int n, int key)
{
    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (a[mid] == key)
        {
            return mid;
        }

        if (a[low] <= a[mid])
        {
            if (key >= a[low] && key < a[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        else
        {
            if (key > a[mid] && key <= a[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
    }

    return -1;
}

int main()
{
    int a[100], n, key, i;
    int index;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the rotated sorted array:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &key);

    index = searchRotated(a, n, key);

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