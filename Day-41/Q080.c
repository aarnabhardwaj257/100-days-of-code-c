/*
Q80: Multiply two matrices.
*/
#include <stdio.h>
int main(void) {
    int r1, c1, r2, c2, a[100][100], b[100][100];
    if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 100 || c1 < 1 || c1 > 100) return 0;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) scanf("%d", &a[i][j]);
    if (scanf("%d %d", &r2, &c2) != 2 || r2 != c1 || c2 < 1 || c2 > 100) return 0;
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) scanf("%d", &b[i][j]);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            long long sum = 0;
            for (int k = 0; k < c1; k++) sum += (long long)a[i][k] * b[k][j];
            printf("%s%lld", j ? " " : "", sum);
        }
        putchar('\n');
    }
    return 0;
}
