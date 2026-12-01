/*
Q113: Find the kth smallest element in an integer array.
*/
#include <stdio.h>
int main(void) {
    int n, k, a[10000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (scanf("%d", &k) != 1 || k < 1 || k > n) return 0;
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-1-i; j++)
            if (a[j] > a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
    printf("%d\n", a[k-1]);
    return 0;
}
