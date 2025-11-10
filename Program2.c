 //Write a program to input two numbers and display their sum, difference, product, and quotient.
#include <stdio.h>

int main() {
    float n1, n2, sum, diff, prod, quot;
    printf("Enter first number: ");
    scanf("%f", &n1);
    printf("Enter second number: ");
    scanf("%f", &n2);
    sum = n1 + n2;
    diff = n1 - n2;
    prod = n1 * n2;
    if (n2 != 0)
        quot = n1 / n2;
    else
        quot = 0; 
    printf("\nResults:\n");
    printf("Sum = %.2f\n", sum);
    printf("Difference = %.2f\n", diff);
    printf("Product = %.2f\n", prod);
    if (n2 != 0)
        printf("Quotient = %.2f\n", quot);
    else
        printf("Division by zero is not possible.\n");

    return 0;
}
