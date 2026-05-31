#include <stdio.h>

int main() {
    int age = 0;
    float height, weight;
    char gender;
    char nickname[20], fullname[60], mobile[15], email[50], postalCode[15];

    printf("Please Enter Your Full Name: ");
    scanf(" %[^\n]s", fullname);
    printf("Please Enter Your Nickname: ");
    scanf("%s", nickname);
    printf("Please Enter Your Age: ");
    scanf("%d", &age);
    printf("Please Enter Your Height (in cm): ");
    scanf("%f", &height);
    printf("Please Enter Your Weight (in kg): ");
    scanf("%f", &weight);
    printf("Please Enter Your Gender (M/F): ");
    scanf(" %c", &gender);
    printf("Please Enter Your Mobile No: ");
    scanf("%s", mobile);
    printf("Pleas Enter Your Email: ");
    scanf("%s", email);
    printf("Please Enter Your Postal Code: ");
    scanf("%s", postalCode);

    printf("\nFull Name: %s\n", fullname);
    printf("Nickname: %s\n", nickname);
    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Weight: %.2f\n", weight);
    printf("Gender: %c\n", gender);
    printf("Mobile: %s\n", mobile);
    printf("Email: %s\n", email);
    printf("Postal Code: %s\n", postalCode);

    return 0;
}
