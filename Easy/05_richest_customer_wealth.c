#include <stdio.h>

int main(void) {
    int m, n, accounts[100][100];
    printf("Enter number of customers and accounts per customer: ");
    if (scanf("%d %d", &m, &n) != 2 || m < 1 || m > 100 || n < 1 || n > 100)
        return 1;

    for (int i = 0; i < m; i++) {
        printf("Enter balances for customer %d: ", i + 1);
        for (int j = 0; j < n; j++) scanf("%d", &accounts[i][j]);
    }

    int richest = 0;
    for (int i = 0; i < m; i++) {
        int wealth = 0;
        for (int j = 0; j < n; j++) wealth += accounts[i][j];
        if (wealth > richest) richest = wealth;
    }

    printf("Maximum wealth = %d\n", richest);
    return 0;
}
