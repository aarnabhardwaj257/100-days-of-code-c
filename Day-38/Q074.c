/*
Q74: Find the transpose of a matrix.
*/
#include <stdio.h>
int main(void) {
    int rows, cols, a[100][100];
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 100 || cols < 1 || cols > 100) return 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) scanf("%d", &a[i][j]);
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) printf("%s%d", i ? " " : "", a[i][j]);
        putchar('\n');
    }
    return 0;
}
