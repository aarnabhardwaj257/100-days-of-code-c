/*
Q61: Search for an element in an array using linear search.
*/
#include <stdio.h>
int main(void) {
    int n, a[1000], target, index = -1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);
    for (int i = 0; i < n; i++) if (a[i] == target) { index = i; break; }
    if (index >= 0) printf("Found at index %d\n", index);
    else puts("-1");
    return 0;
}
