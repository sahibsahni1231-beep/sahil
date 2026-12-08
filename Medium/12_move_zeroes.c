#include <stdio.h>

int main(void) {
    int n, a[10000], next = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    // Copy non-zero elements to the front, preserving their order.
    for (int i = 0; i < n; i++)
        if (a[i] != 0) a[next++] = a[i];

    while (next < n) a[next++] = 0;

    printf("After moving zeroes: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
