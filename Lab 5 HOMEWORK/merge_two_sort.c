
#include <stdio.h>

int main() {
    int n, m;

    printf("Enter size of first array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter first sorted array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &m);

    int b[m];

    printf("Enter second sorted array: ");
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }

    int c[n + m];
    int i = 0, j = 0, k = 0;

    // Merge both arrays
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    // Copy remaining elements
    while (i < n) {
        c[k++] = a[i++];
    }

    while (j < m) {
        c[k++] = b[j++];
    }

    printf("Merged Array: ");
    for (int x = 0; x < n + m; x++) {
        printf("%d ", c[x]);
    }

    return 0;
}
