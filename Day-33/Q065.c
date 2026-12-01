/*
Q65: Search in a sorted array using binary search.
*/
#include <stdio.h>
int main(void) {
    int n, a[1000], target, left = 0, right, answer = -1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);
    right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == target) { answer = mid; break; }
        if (a[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    if (answer >= 0) printf("Found at index %d\n", answer);
    else puts("-1");
    return 0;
}
