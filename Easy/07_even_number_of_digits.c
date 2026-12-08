#include <stdio.h>
#include <stdlib.h>

int digitCount(int number) {
    long long x = llabs((long long)number);
    if (x == 0) return 1;
    int digits = 0;
    while (x > 0) {
        digits++;
        x /= 10;
    }
    return digits;
}

int main(void) {
    int n, value, answer = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        if (digitCount(value) % 2 == 0) answer++;
    }

    printf("Numbers with even digits = %d\n", answer);
    return 0;
}
