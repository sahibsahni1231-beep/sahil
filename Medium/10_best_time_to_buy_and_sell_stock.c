#include <stdio.h>

int main(void) {
    int n, price[100000];
    printf("Enter number of days: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;

    printf("Enter prices: ");
    for (int i = 0; i < n; i++) scanf("%d", &price[i]);

    int minimum = price[0], maxProfit = 0;
    for (int i = 1; i < n; i++) {
        int profit = price[i] - minimum;
        if (profit > maxProfit) maxProfit = profit;
        if (price[i] < minimum) minimum = price[i];
    }

    printf("Maximum profit = %d\n", maxProfit);
    return 0;
}
