/*
Q52: Write a program to print the irregular star pattern shown in the question.
*/
#include <stdio.h>
int main(void) {
    const int groups[] = {1, 4, 5, 3, 1};
    for (int g = 0; g < 5; g++) {
        for (int i = 0; i < groups[g]; i++) puts("*");
        if (g != 4) putchar('\n');
    }
    return 0;
}
