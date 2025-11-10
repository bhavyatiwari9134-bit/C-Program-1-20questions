//Write a program to convert temperature from Celsius to Fahrenheit.  
#include <stdio.h>
int main() {
    float Cel, Fah;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &Cel);
    Fah = (Cel * 9 / 5) + 32;
    printf("Temperature in Fahrenheit = %.2f\n", Fah);
    return 0;
}
