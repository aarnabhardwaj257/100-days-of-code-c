/*
Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.
*/
#include <stdio.h>
int main(void) {
    double principal, rate, time, amount, compound = 1.0;
    int i;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    for (i = 0; i < (int)time; i++) compound *= 1.0 + rate / 100.0;
    amount = principal * (compound - 1.0);
    printf("Simple Interest=%.0f, Compound Interest=%.2f\n",
           principal * rate * time / 100.0, amount);
    return 0;
}
