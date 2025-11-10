//Write a program to calculate simple and compound interest for given principal, rate, and time.
#include <stdio.h>
#include <math.h>
int main() {
    float P, R, T, SI, CI;
    printf("Enter principal amount: ");
    scanf("%f", &P);
    printf("Enter rate of interest (in %%): ");
    scanf("%f", &R);
    printf("Enter time (in years): ");
    scanf("%f", &T);
    SI = (P * R * T) / 100;
    CI = P * (pow((1 + R / 100), T)) - P;
    printf("\nSimple Interest = %.2f\n", SI);
    printf("Compound Interest = %.2f\n", CI);

    return 0;
}
