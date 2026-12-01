/*
Q37: Write a program to find the LCM of two numbers.
*/
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    long long a, b, x, y, temp, gcd;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;
    x = llabs(a); y = llabs(b);
    if (x == 0 || y == 0) { puts("0"); return 0; }
    a = x; b = y;
    while (b != 0) { temp = a % b; a = b; b = temp; }
    gcd = a;
    printf("%lld\n", (x / gcd) * y);
    return 0;
}
