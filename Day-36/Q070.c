/*
Q70: Rotate an array to the right by k positions.
*/
#include <stdio.h>
void reverse(int a[], int left, int right) {
    while (left < right) {
        int temp = a[left]; a[left] = a[right]; a[right] = temp;
        left++; right--;
    }
}
int main(void) {
    int n, a[1000], k;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    k %= n;
    if (k < 0) k += n;
    reverse(a, 0, n - 1);
    reverse(a, 0, k - 1);
    reverse(a, k, n - 1);
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
