/*
Q63: Merge two arrays.
*/
#include <stdio.h>
int main(void) {
    int n, m, a[2000], x;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (scanf("%d", &m) != 1 || m < 0 || m > 1000) return 0;
    for (int i = 0; i < m; i++) scanf("%d", &a[n + i]);
    for (int i = 0; i < n + m; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
