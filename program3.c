// Program to calculate the simple interest.
#include <stdio.h>
#include <conio.h>
void main() {
    float principal, rate, time, interest;
    // clrscr(); // Uncomment if using a compiler that supports clrscr()
    printf("Enter principal amount: ");
    scanf("%f", &principal);
    printf("Enter rate of interest: ");
    scanf("%f", &rate);
    printf("Enter time in years: ");
    scanf("%f", &time);
    interest = (principal * rate * time) / 100;
    printf("Simple Interest = %.2f\n", interest);
    getch();
}