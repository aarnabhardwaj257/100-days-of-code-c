/*
Q53: Write a program to print the pattern: *, ***, *****, *******, *********, *******, *****, ***, *.
*/
#include <stdio.h>
int main(void) {
    for (int row = 1; row <= 5; row++) {
        for (int j = 0; j < 2 * row - 1; j++) putchar('*');
        putchar('\n');
    }
    for (int row = 4; row >= 1; row--) {
        for (int j = 0; j < 2 * row - 1; j++) putchar('*');
        putchar('\n');
    }
    return 0;
}
