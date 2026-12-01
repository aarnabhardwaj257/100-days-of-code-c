/*
Q62: Reverse an array without taking extra space.
*/
#include <stdio.h>
int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int left = 0, right = n - 1; left < right; left++, right--) {
        int temp = a[left]; a[left] = a[right]; a[right] = temp;
    }
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
