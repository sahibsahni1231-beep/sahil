#include <stdio.h>
#include <stdlib.h>

int compareInts(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n, a[10000];
    printf("Enter array size (at most 10000): ");
    if (scanf("%d", &n) != 1 || n < 3 || n > 10000) return 1;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    qsort(a, n, sizeof(int), compareInts);

    int found = 0;
    printf("Unique triplets with sum zero:\n");
    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1]) continue;
        int left = i + 1, right = n - 1;

        while (left < right) {
            long long sum = (long long)a[i] + a[left] + a[right];
            if (sum < 0) left++;
            else if (sum > 0) right--;
            else {
                printf("[%d, %d, %d]\n", a[i], a[left], a[right]);
                found = 1;
                int lv = a[left], rv = a[right];
                while (left < right && a[left] == lv) left++;
                while (left < right && a[right] == rv) right--;
            }
        }
    }
    if (!found) printf("No triplets found\n");
    return 0;
}
