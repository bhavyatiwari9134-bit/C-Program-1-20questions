//Write a program to find the roots of a quadratic equation and categorize them.
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, discr, r1, r2, rP, iP;
    printf("Enter coefficients a, b, and c: ");
    scanf("%f %f %f", &a, &b, &c);
    discr = b * b - 4 * a * c;
    if (discr > 0) {
        r1 = (-b + sqrt(discr)) / (2 * a);
        r2 = (-b - sqrt(discr)) / (2 * a);
        printf("Roots are real and different: %.2f, %.2f\n", r1, r2);
    }
    else if (discr == 0) {
        r1 = -b / (2 * a);
        printf("Roots are real and same: %.2f\n", r1);
    }
    else {
        rP = -b / (2 * a);
        iP = sqrt(-discr) / (2 * a);
        printf("Roots are complex: %.2f + %.2fi and %.2f - %.2fi\n",
               rP, iP, rP, iP);
    }
    return 0;
}

