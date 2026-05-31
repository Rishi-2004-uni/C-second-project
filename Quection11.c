#include <stdio.h>
#include <conio.h>

int main() {
    char username[30];
    char password[30];
    char ch;
    int i = 0;

    printf("Username: ");
    scanf("%s", username);

    printf("Password: ");

    while (1) {
        ch = getch();

        if (ch == 13) {
            password[i] = '\0';
            break;
        } else if (ch == 8) {
            if (i > 0) {
                i--;
                printf("\b \b");
            }
        } else {
            password[i] = ch;
            i++;
            printf("*");
        }
    }
    printf("\n");

    return 0;
}
