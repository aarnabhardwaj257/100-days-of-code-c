/*
Q33: Write a program to check if a number is an Armstrong number.
*/
#include <stdio.h>
int main(void) {
    int n, temp, digits = 0;
    long long sum = 0;
    if (scanf("%d", &n) != 1) return 0;
    if (n < 0) { puts("Not Armstrong"); return 0; }
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    do {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);
    puts(sum == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
