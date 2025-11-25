// Program to convert decimal number to different bases using switch.
#include <stdio.h>
#include <conio.h>

void main() {
    int number, base;
    printf("Enter a decimal number: ");
    scanf("%d", &number);
    printf("Choose the base to convert to (2 for binary, 8 for octal, 16 for hexadecimal): ");
    scanf("%d", &base);

    switch (base) {
        case 2:
            printf("Binary: ");
            for (int i = 7; i >= 0; i--) {
                int k = number >> i;
                if (k & 1)
                    printf("1");
                else
                    printf("0");
            }
            printf("\n");
            break;
        case 8:
            printf("Octal: %o\n", number);
            break;
        case 16:
            printf("Hexadecimal: %X\n", number);
            break;
        default:
            printf("Invalid base selected.\n");
            break;
    }

    getch();
}