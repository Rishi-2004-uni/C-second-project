#include <stdio.h>

int main() {
    float temperatureC, temperatureF;

    printf("Enter temperature in Centigrade: ");
    scanf("%f", &temperatureC);

    temperatureF = ((5.0/9.0) * temperatureC) + 32;

    printf("Temperature in Fahrenheit: %.2f\n", temperatureF);

    return 0;
}
