/*
Q43: Write a program to check if a number is a strong number.
*/
#include <stdio.h>
int main(void) {
    int n, temp, sum = 0;
    if (scanf("%d", &n) != 1) return 0;
    if (n < 0) { puts("Not strong number"); return 0; }
    temp = n;
    do {
        int digit = temp % 10, factorial = 1;
        for (int i = 2; i <= digit; i++) factorial *= i;
        sum += factorial;
        temp /= 10;
    } while (temp != 0);
    puts(sum == n ? "Strong number" : "Not strong number");
    return 0;
}
