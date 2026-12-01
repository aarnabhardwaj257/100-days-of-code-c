/*
Q5: Write a program to convert temperature from Celsius to Fahrenheit.
*/
#include <stdio.h>
int main(void) {
    double celsius;
    scanf("%lf", &celsius);
    printf("Fahrenheit=%.0f\n", celsius * 9.0 / 5.0 + 32);
    return 0;
}
