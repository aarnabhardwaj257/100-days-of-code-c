/*
Q105: Find the majority element occurring strictly more than floor(n/2) times, otherwise -1.
*/
#include <stdio.h>
int main(void) {
    int n, candidate = 0, count = 0, a[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (count == 0) { candidate = a[i]; count = 1; }
        else if (a[i] == candidate) count++;
        else count--;
    }
    count = 0;
    for (int i = 0; i < n; i++) if (a[i] == candidate) count++;
    printf("%d\n", count > n / 2 ? candidate : -1);
    return 0;
}
