
#include <stdio.h>

int comparisons = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Find median of three elements
int medianOfThree(int a[], int lo, int hi) {
    int mid = lo + (hi - lo) / 2;

    int x = a[lo];
    int y = a[mid];
    int z = a[hi];

    if ((x <= y && y <= z) || (z <= y && y <= x))
        return mid;

    if ((y <= x && x <= z) || (z <= x && x <= y))
        return lo;

    return hi;
}

int partition(int a[], int lo, int hi) {
    int pivotIndex = medianOfThree(a, lo, hi);

    swap(&a[pivotIndex], &a[hi]);

    int pivot = a[hi];
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        comparisons++;

        if (a[j] <= pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i + 1], &a[hi]);

    return i + 1;
}

void quickSort(int a[], int lo, int hi) {
    if (lo < hi) {
        int p = partition(a, lo, hi);

        quickSort(a, lo, p - 1);
        quickSort(a, p + 1, hi);
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nComparisons: %d", comparisons);

    return 0;
}
