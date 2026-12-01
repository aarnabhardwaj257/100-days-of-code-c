/*
Q64: Find the digit that occurs the most times in an integer number.
*/
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    char number[1001];
    int frequency[10] = {0}, best = 0;
    if (scanf("%1000s", number) != 1) return 0;
    for (int i = 0; number[i] != '\0'; i++)
        if (number[i] >= '0' && number[i] <= '9') frequency[number[i] - '0']++;
    for (int d = 1; d <= 9; d++)
        if (frequency[d] > frequency[best]) best = d;
    printf("%d\n", best);
    return 0;
}
