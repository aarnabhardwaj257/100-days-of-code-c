/*
Q110: Print the maximum element in each contiguous subarray (window) of size k.
*/
#include <stdio.h>
int main(void) {
    int n, k, a[10000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (scanf("%d", &k) != 1 || k < 1 || k > n) return 0;
    for (int i = 0; i <= n-k; i++) {
        int maximum = a[i];
        for (int j = i + 1; j < i + k; j++) if (a[j] > maximum) maximum = a[j];
        printf("%s%d", i ? " " : "", maximum);
    }
    putchar('\n');
    return 0;
}
