#include <stdio.h>

int main() {
    long amount, temp;
    int notes5000, notes1000, notes500, notes100;

    printf("Please Enter Withdraw Amount: ");
    scanf("%ld", &amount);
    temp = amount;

    notes5000 = amount/5000;
    amount = amount % 5000;

    notes1000 = amount/1000;
    amount = amount % 1000;

    notes500 = amount/500;
    amount = amount % 500;

    notes100 = amount/100;
    amount = amount % 100;

    printf("\n----------------------------------\n");
    printf("Please Enter Withdraw Amount: %ld\n", temp);
    printf("----------------------------------\n");
    printf("    Number of Notes Clarification\n");
    printf("---------------------------------\n");
    printf("      5000 Notes = %d\n", notes5000);
    printf("      1000 Notes = %d\n", notes1000);
    printf("       500 Notes = %d\n", notes500);
    printf("       100 Notes = %d\n", notes100);
    printf("---------------------------------\n");
    if(temp > 0) {
        printf("Remaining balance that cannot be issued in hundreds: %ld\n", temp);
    }

    return 0;
}
