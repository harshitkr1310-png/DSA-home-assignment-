
#include <stdio.h>

void merge(int a[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = a[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = a[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            a[k++] = L[i++];
        else
            a[k++] = R[j++];
    }

    while (i < n1)
        a[k++] = L[i++];

    while (j < n2)
        a[k++] = R[j++];
}

void mergeSort(int a[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(a, left, mid);
        mergeSort(a, mid + 1, right);

        merge(a, left, mid, right);
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n], copy[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        copy[i] = a[i];
    }

    mergeSort(copy, 0, n - 1);

    int majorityFound = 0;
    int i = 0;

    while (i < n) {
        int j = i;

        while (j < n && copy[j] == copy[i]) {
            j++;
        }

        if (j - i > n / 2) {
            printf("Majority = %d", copy[i]);
            majorityFound = 1;
            break;
        }

        i = j;
    }

    if (!majorityFound) {
        printf("No majority");
    }

    return 0;
}
