/*
Q29: Write a program to calculate the factorial of a number.
*/
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long factorial = 1;
    if (scanf("%d", &n) != 1) return 0;
    if (n < 0 || n > 20) { puts("Invalid input"); return 0; }
    for (int i = 2; i <= n; i++) factorial *= (unsigned long long)i;
    printf("%llu\n", factorial);
    return 0;
}
