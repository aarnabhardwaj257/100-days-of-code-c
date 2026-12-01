/*
Q58: Find the maximum and minimum element in an array.
*/
#include <stdio.h>
int main(void) {
    int n, x, maximum, minimum;
    if (scanf("%d", &n) != 1 || n < 1) return 0;
    scanf("%d", &x); maximum = minimum = x;
    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > maximum) maximum = x;
        if (x < minimum) minimum = x;
    }
    printf("Max=%d, Min=%d\n", maximum, minimum);
    return 0;
}
