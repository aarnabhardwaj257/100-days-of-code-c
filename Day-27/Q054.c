/*
Q54: Write a program to print a centered diamond star pattern with seven stars in its widest row.
*/
#include <stdio.h>
int main(void) {
    for (int row = 1; row <= 4; row++) {
        for (int s = 0; s < 4 - row; s++) putchar(' ');
        for (int j = 0; j < 2 * row - 1; j++) putchar('*');
        putchar('\n');
    }
    for (int row = 3; row >= 1; row--) {
        for (int s = 0; s < 4 - row; s++) putchar(' ');
        for (int j = 0; j < 2 * row - 1; j++) putchar('*');
        putchar('\n');
    }
    return 0;
}
