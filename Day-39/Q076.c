/*
Q76: Check if a matrix is symmetric.
*/
#include <stdio.h>
int main(void) {
    int r, c, a[100][100], symmetric = 1;
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 100 || c < 1 || c > 100) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    if (r != c) symmetric = 0;
    else
        for (int i = 0; i < r; i++)
            for (int j = i + 1; j < c; j++)
                if (a[i][j] != a[j][i]) symmetric = 0;
    puts(symmetric ? "True" : "False");
    return 0;
}
