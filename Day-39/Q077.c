/*
Q77: Check if the elements on the diagonal of a matrix are distinct.
*/
#include <stdio.h>
int main(void) {
    int r, c, a[100][100], distinct = 1;
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 100 || c < 1 || c > 100) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    if (r != c) { puts("False"); return 0; }
    for (int i = 0; i < r; i++)
        for (int j = i + 1; j < r; j++)
            if (a[i][i] == a[j][j]) distinct = 0;
    puts(distinct ? "True" : "False");
    return 0;
}
