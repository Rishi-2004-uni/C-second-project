#include <stdio.h>

int main()
{
    int hours, minutes, seconds, milliseconds;

    printf("Enter hours: ");
    scanf("%d", &hours);
    printf("Enter minutes: ");
    scanf("%d", &minutes);
    printf("Enter seconds: ");
    scanf("%d", &seconds);
    printf("Enter milliseconds: ");
    scanf("%d", &milliseconds);

    printf("%02d:%02d:%02d.%03d\n", hours, minutes, seconds, milliseconds);

    return 0;
}
