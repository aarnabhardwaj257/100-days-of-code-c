/*
Q117: Merge two sorted arrays so the result is sorted.
*/
#include <stdio.h>
int main(void) {
    int m, n, a[10000], b[10000], i = 0, j = 0, first = 1;
    if (scanf("%d", &m) != 1 || m < 0 || m > 10000) return 0;
    for (int x = 0; x < m; x++) scanf("%d", &a[x]);
    if (scanf("%d", &n) != 1 || n < 0 || n > 10000) return 0;
    for (int x = 0; x < n; x++) scanf("%d", &b[x]);
    while (i < m || j < n) {
        int value;
        if (j == n || (i < m && a[i] <= b[j])) value = a[i++];
        else value = b[j++];
        printf("%s%d", first ? "" : " ", value); first = 0;
    }
    putchar('\n');
    return 0;
}
