/*
Q108: Print the product of all array elements except the element at the same index, without division.
*/
#include <stdio.h>
int main(void) {
    int n, a[10000];
    long long answer[10000], suffix = 1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    long long prefix = 1;
    for (int i = 0; i < n; i++) { answer[i] = prefix; prefix *= a[i]; }
    for (int i = n - 1; i >= 0; i--) { answer[i] *= suffix; suffix *= a[i]; }
    putchar('[');
    for (int i = 0; i < n; i++) printf("%s%lld", i ? "," : "", answer[i]);
    puts("]");
    return 0;
}
