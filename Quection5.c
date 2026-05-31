#include <stdio.h>

int main() {
    int year, month, day;

    printf("Enter year: ");
    scanf("%d", &year);
    printf("Enter month: ");
    scanf("%d", &month);
    printf("Enter day: ");
    scanf("%d", &day);

    printf("%d-%02d-%02d\n", year, month, day);

    return 0;
}
