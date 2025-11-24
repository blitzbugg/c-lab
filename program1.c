// Program to find the absolute value of a number using the conditional operator. 
#include <stdio.h>
#include <conio.h>
void main() {
    int number, absoluteValue;
    // clrscr();

    printf("Enter an integer: ");
    scanf("%d", &number);

    absoluteValue = (number < 0) ? -number : number;

    printf("The absolute value of %d is %d\n", number, absoluteValue);

    getch();
}