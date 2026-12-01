/*
Q32: Write a program to check if a number is a palindrome.
*/
#include <stdio.h>
int main(void) {
    long long n, original, reversed = 0, temp;
    if (scanf("%lld", &n) != 1) return 0;
    original = n;
    temp = n;
    if (temp < 0) temp = -temp;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    puts(original >= 0 && reversed == original ? "Palindrome" : "Not palindrome");
    return 0;
}
