/*
Q38: Write a program to find the sum of digits of a number.
*/
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    long long n, sum = 0;
    if (scanf("%lld", &n) != 1) return 0;
    n = llabs(n);
    while (n > 0) { sum += n % 10; n /= 10; }
    printf("%lld\n", sum);
    return 0;
}
