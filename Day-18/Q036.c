/*
Q36: Write a program to find the HCF (GCD) of two numbers.
*/
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int a, b, temp;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    a = abs(a); b = abs(b);
    while (b != 0) { temp = a % b; a = b; b = temp; }
    printf("%d\n", a);
    return 0;
}
