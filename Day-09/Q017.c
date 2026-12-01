/*
Q17: Write a program to find the roots of a quadratic equation and categorize them.
*/
#include <stdio.h>
#include <math.h>
int main(void) {
    double a, b, c, d;
    scanf("%lf %lf %lf", &a, &b, &c);
    if (a == 0) { puts("Not a quadratic equation"); return 0; }
    d = b * b - 4 * a * c;
    if (d > 0)
        printf("Roots are real and different: %.0f, %.0f\n",
               (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
    else if (d == 0)
        printf("Roots are real and same: %.0f\n", -b / (2 * a));
    else
        puts("Roots are complex");
    return 0;
}
