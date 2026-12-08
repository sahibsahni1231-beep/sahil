#include <stdio.h>

void convertTemperature(double celsius, double result[2]) {
    result[0] = celsius + 273.15;             // Kelvin
    result[1] = celsius * 1.8 + 32.0;         // Fahrenheit
}

int main(void) {
    double celsius, result[2];
    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) return 1;
    convertTemperature(celsius, result);
    printf("Kelvin = %.2f\nFahrenheit = %.2f\n", result[0], result[1]);
    return 0;
}
