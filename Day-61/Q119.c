/*
Q119: Find the one repeated element in an array in one iteration.
*/
#include <stdio.h>
int main(void) {
    int n, x, repeated = -1;
    unsigned char seen[1000001] = {0};
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x >= 0 && x <= 1000000) {
            if (seen[x]) repeated = x;
            seen[x] = 1;
        }
    }
    printf("%d\n", repeated);
    return 0;
}
