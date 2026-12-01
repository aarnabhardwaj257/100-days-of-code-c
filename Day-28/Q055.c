/*
Q55: Write a program to print all the prime numbers from 1 to n.
*/
#include <stdio.h>
int main(void) {
    int n, first = 1;
    if (scanf("%d", &n) != 1) return 0;
    for (int value = 2; value <= n; value++) {
        int prime = 1;
        for (int d = 2; d <= value / d; d++)
            if (value % d == 0) { prime = 0; break; }
        if (prime) {
            printf("%s%d", first ? "" : " ", value);
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
