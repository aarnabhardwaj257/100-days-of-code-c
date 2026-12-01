/*
Q16: Write a program to input three numbers and find the largest among them using if–else.
*/
#include <stdio.h>
int main(void) {
    int a, b, c, largest;
    scanf("%d %d %d", &a, &b, &c);
    largest = a > b ? a : b;
    if (c > largest) largest = c;
    printf("Largest is %d\n", largest);
    return 0;
}
