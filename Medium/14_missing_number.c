#include <stdio.h>

int main(void) {
    int n, value;
    long long sum = 0;
    printf("Enter n (array has n numbers from 0 to n): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000000) return 1;

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        sum += value;
    }

    long long expected = (long long)n * (n + 1) / 2;
    printf("Missing number = %lld\n", expected - sum);
    return 0;
}
