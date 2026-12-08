#include <stdio.h>

int addTwoIntegers(int num1, int num2) {
    return num1 + num2;
}

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Sum = %d\n", addTwoIntegers(a, b));
    return 0;
}
