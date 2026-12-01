/*
Q118: Find the missing number from the integers 0 through n.
*/
#include <stdio.h>
int main(void) {
    int n, x, missing;
    if (scanf("%d", &n) != 1 || n < 0) return 0;
    missing = n;
    for (int i = 0; i < n; i++) { scanf("%d", &x); missing ^= i ^ x; }
    printf("%d\n", missing);
    return 0;
}
