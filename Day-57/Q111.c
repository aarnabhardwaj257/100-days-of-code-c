/*
Q111: Print the first negative integer in each window of size k, or 0 if none.
*/
#include <stdio.h>
int main(void) {
    int n, k, a[10000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (scanf("%d", &k) != 1 || k < 1 || k > n) return 0;
    for (int i = 0; i <= n-k; i++) {
        int first = 0;
        for (int j = i; j < i+k; j++) if (a[j] < 0) { first = a[j]; break; }
        printf("%s%d", i ? " " : "", first);
    }
    putchar('\n');
    return 0;
}
