#include <stdio.h>

int main() {
    int maths, physics, chemistry, total;
    float average;

    printf("Please Enter Your Mathematics marks: ");
    scanf("%d", &maths);
    printf("Please Enter Your Physics marks: ");
    scanf("%d", &physics);
    printf("Please Enter Your Chemistry marks: ");
    scanf("%d", &chemistry);

    total = maths + physics + chemistry;
    average = total / 3.0;

    printf("\n-------------------------------------\n");
    printf("         Advanced Level - 2020       \n");
    printf("-------------------------------------\n");
    printf("    Subject             Marks        \n");
    printf("-------------------------------------\n");
    printf("    Mathematics          %d          \n", maths);
    printf("    Physics              %d          \n", physics);
    printf("    Chemistry            %d          \n", chemistry);
    printf("-------------------------------------\n");
    printf("    Total Marks          %d          \n", total);
    printf("    Average Marks        %.2f        \n", average);
    printf("-------------------------------------\n");

    return 0;
}
