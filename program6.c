// Program to calculate the area and perimeter of a circle.
#include <stdio.h>
#include <conio.h>
#define PI 3.14159

void main() {
    float radius, area, perimeter;

    // clrscr();

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    perimeter = 2 * PI * radius;

    printf("Area of the circle: %.2f\n", area);
    printf("Perimeter of the circle: %.2f\n", perimeter);

    getch();
}