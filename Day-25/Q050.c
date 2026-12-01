/*
Q50: Write a program to print the following pattern: an inverted right-aligned triangle of five rows of stars.
*/
#include <stdio.h>
int main(void) {
    for (int row = 0; row < 5; row++) {
        for (int spaces = 0; spaces < row; spaces++) putchar(' ');
        for (int stars = 0; stars < 5 - row; stars++) putchar('*');
        putchar('\n');
    }
    return 0;
}
