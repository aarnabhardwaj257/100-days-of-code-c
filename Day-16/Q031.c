/*
Q31: Write a program to take a number as input and print its equivalent binary representation.
*/
#include <stdio.h>
int main(void) {
    unsigned int n;
    char bits[sizeof(unsigned int) * 8 + 1];
    int count = 0;
    if (scanf("%u", &n) != 1) return 0;
    if (n == 0) { puts("0"); return 0; }
    while (n > 0) {
        bits[count++] = (char)('0' + n % 2);
        n /= 2;
    }
    while (count > 0) putchar(bits[--count]);
    putchar('\n');
    return 0;
}
