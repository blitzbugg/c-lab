// Program to interchange the values of 2 variables (swapping)
#include <stdio.h>
#include <conio.h>
void main()
{
    int a, b, temp;
    // clrscr();
    printf("Enter the values of a and b: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    // Swapping logic
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    getch();
}