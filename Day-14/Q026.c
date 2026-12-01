/*
Q26: Write a program to print numbers from 1 to n.
*/
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++)
        printf("%s%d", i == 1 ? "" : " ", i);
    putchar('\n');
    return 0;
}
