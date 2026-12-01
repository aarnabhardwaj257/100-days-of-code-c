/*
Q67: Insert an element in an array at a given position.
*/
#include <stdio.h>
int main(void) {
    int n, a[1001], position, value;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (scanf("%d %d", &position, &value) != 2) return 0;
    if (position < 0 || position > n) return 0;
    for (int i = n; i > position; i--) a[i] = a[i - 1];
    a[position] = value;
    for (int i = 0; i <= n; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
