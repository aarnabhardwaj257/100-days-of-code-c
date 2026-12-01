/*
Q40: Write a program to find the 1's complement of a binary number and print it.
*/
#include <stdio.h>
int main(void) {
    char binary[1001];
    if (scanf("%1000s", binary) != 1) return 0;
    for (int i = 0; binary[i] != '\0'; i++) {
        if (binary[i] == '0') binary[i] = '1';
        else if (binary[i] == '1') binary[i] = '0';
    }
    puts(binary);
    return 0;
}
