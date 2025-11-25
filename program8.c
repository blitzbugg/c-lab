// Program to find the lowest of three numbers using the nested if concept.
#include <stdio.h>
#include <conio.h>

void main() {
    int num1, num2, num3, lowest;
    // clrscr();
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    if (num1 < num2) {
        if (num1 < num3) {
            lowest = num1;
        } else {
            lowest = num3;
        }
    } else {
        if (num2 < num3) {
            lowest = num2;
        } else {
            lowest = num3;
        }
    }

    printf("The lowest number is: %d\n", lowest);

    getch();
}