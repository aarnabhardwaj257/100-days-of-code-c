/*
Q66: Insert an element in a sorted array at the appropriate position.
*/
#include <stdio.h>
int main(void) {
    int n, a[1001], value, i;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 0;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &value);
    i = n - 1;
    while (i >= 0 && a[i] > value) { a[i + 1] = a[i]; i--; }
    a[i + 1] = value;
    for (i = 0; i <= n; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
