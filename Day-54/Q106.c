/*
Q106: Find the next greater element to the right for each array element using nested loops (no stack).
*/
#include <stdio.h>
int main(void) {
    int n, a[10000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int answer = -1;
        for (int j = i + 1; j < n; j++) if (a[j] > a[i]) { answer = a[j]; break; }
        printf("%s%d", i ? ", " : "", answer);
    }
    putchar('\n');
    return 0;
}
