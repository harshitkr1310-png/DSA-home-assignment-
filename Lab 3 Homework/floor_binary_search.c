#include <stdio.h>

int findFloor(int a[], int n, int key)
{
    int low = 0, high = n - 1;
    int floor = -1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (a[mid] == key)
        {
            return a[mid];
        }
        else if (a[mid] < key)
        {
            floor = a[mid];
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return floor;
}

int main()
{
    int a[100], n, key, i;
    int floor;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &key);

    floor = findFloor(a, n, key);

    if (floor == -1)
    {
        printf("Floor = none\n");
    }
    else
    {
        printf("Floor = %d\n", floor);
    }

    return 0;
}