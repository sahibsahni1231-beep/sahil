#include <stdio.h>

int main(void) {
    int n, a[1000];
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Concatenated array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
