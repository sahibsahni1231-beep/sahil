#include <stdio.h>

int main(void) {
    int n, a[1000], pairs = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) pairs++;

    printf("Good pairs = %d\n", pairs);
    return 0;
}
