/*
Q68: Delete an element from an array.
*/
#include <stdio.h>
int main(void) {
    int n, a[1000], position;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &position);
    if (position < 0 || position >= n) return 0;
    for (int i = position; i < n - 1; i++) a[i] = a[i + 1];
    for (int i = 0; i < n - 1; i++) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
