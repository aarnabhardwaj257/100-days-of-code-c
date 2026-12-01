/*
Q41: Write a program to swap the first and last digit of a number.
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char number[1001];
    if (scanf("%1000s", number) != 1) return 0;
    int start = number[0] == '-' ? 1 : 0;
    int len = (int)strlen(number);
    if (len - start > 1) {
        char temp = number[start];
        number[start] = number[len - 1];
        number[len - 1] = temp;
    }
    puts(number);
    return 0;
}
