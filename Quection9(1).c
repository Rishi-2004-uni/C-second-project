#include <stdio.h>

int main() {
    float kg, lbs;

    printf("Enter value in Kilograms : ");
    scanf("%f", &kg);

    lbs = kg * 2.20462;

    printf("%.2f Kg = %.5f lbs\n", kg, lbs);

    return 0;
}
