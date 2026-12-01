/*
Q104: Find pivot integer x such that 1+...+x equals x+...+n, or print -1.
*/
#include <stdio.h>
int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n < 1) return 0;
    long long total = n * (n + 1) / 2;
    long long lo = 1, hi = n;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        long long square = mid * mid;
        if (square == total) { printf("%lld\n", mid); return 0; }
        if (square < total) lo = mid + 1;
        else hi = mid - 1;
    }
    puts("-1");
    return 0;
}
