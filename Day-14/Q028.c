/*
Q28: Write a program to print the product of even numbers from 1 to n.
*/
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long product = 1;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 2; i <= n; i += 2) product *= (unsigned long long)i;
    printf("%llu\n", product);
    return 0;
}
