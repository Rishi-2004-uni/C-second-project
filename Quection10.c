#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, s, area;

    printf("Enter side a: ");
    scanf("%lf", &a);
    printf("Enter side b: ");
    scanf("%lf", &b);
    printf("Enter side c: ");
    scanf("%lf", &c);

    s = (a + b + c) / 2.0;

    area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf("Semi-perimeter (s) = %.2f\n", s);
    printf("Area of the triangle (a) = %.2f\n", area);

    return 0;
}
