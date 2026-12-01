/*
Q69: Find the second largest element in an array.
*/
#include <stdio.h>
int main(void) {
    int n, x, largest, second, hasSecond = 0;
    if (scanf("%d", &n) != 1 || n < 2) return 0;
    scanf("%d", &largest);
    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > largest) { second = largest; largest = x; hasSecond = 1; }
        else if (x < largest && (!hasSecond || x > second)) { second = x; hasSecond = 1; }
    }
    if (hasSecond) printf("%d\n", second);
    else puts("No second largest element");
    return 0;
}
