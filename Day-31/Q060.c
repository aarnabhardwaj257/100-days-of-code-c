/*
Q60: Count positive, negative, and zero elements in an array.
*/
#include <stdio.h>
int main(void) {
    int n, x, positive = 0, negative = 0, zero = 0;
    if (scanf("%d", &n) != 1 || n < 1) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > 0) positive++;
        else if (x < 0) negative++;
        else zero++;
    }
    printf("Positive=%d, Negative=%d, Zero=%d\n", positive, negative, zero);
    return 0;
}
