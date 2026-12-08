#include <stdio.h>

int main(void) {
    int n, a[10000], found = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n && !found; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) {
                found = 1;
                break;
            }

    printf(found ? "Contains duplicate\n" : "No duplicates\n");
    return 0;
}
