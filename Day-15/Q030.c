/*
Q30: Write a program to reverse a given number.
*/
#include <stdio.h>
int main(void) {
    long long n, reversed = 0;
    if (scanf("%lld", &n) != 1) return 0;
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    printf("%lld\n", reversed);
    return 0;
}
