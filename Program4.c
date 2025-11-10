//Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>
#define PI 3.1416 
int main() {
    float r, A, C;
    printf("Enter the radius of the circle: ");
    scanf("%f", &r);
    A = PI * r * r;
    C = 2 * PI * r;
    printf("\nArea of the circle = %.2f\n", A);
    printf("Circumference of the circle = %.2f\n", C);

    return 0;
}
