/*
Q102: Given a sorted array and x, print the index of the first element greater than or equal to x, or -1.
*/
#include <stdio.h>
int main(void) {
    int n, a[10000], x;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);
    int lo = 0, hi = n;
    while (lo < hi) { int mid = lo + (hi - lo) / 2; if (a[mid] < x) lo = mid + 1; else hi = mid; }
    printf("%d\n", lo == n ? -1 : lo);
    return 0;
}
