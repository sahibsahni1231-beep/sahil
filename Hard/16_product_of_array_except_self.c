#include <stdio.h>

int main(void) {
    int n, a[100000];
    long long result[100000];
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        result[i] = prefix;
        prefix *= a[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= a[i];
    }

    printf("Product except self: ");
    for (int i = 0; i < n; i++) printf("%lld ", result[i]);
    printf("\n");
    return 0;
}
