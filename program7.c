// Program to accept temperature in Fahrenheit and convert it to degree Celsius.
#include <stdio.h>
#include <conio.h>
void main() {
    float fahrenheit, celsius;

    // clrscr();

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) * 5 / 9;

    printf("Temperature in Celsius: %.2f\n", celsius);

    getch();
}