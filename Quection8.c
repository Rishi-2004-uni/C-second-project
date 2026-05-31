#include <stdio.h>

int main() {
    float base, height, area;

    printf("Please Enter the base of the triangle: ");
    scanf("%f", &base);
    printf("Please Enter the height of the triangle: ");
    scanf("%f", &height);

    area = 0.5 * base * height;

    printf("The area of the triangle is: %.2f\n", area);

    return 0;
}
