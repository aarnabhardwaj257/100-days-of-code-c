/*
Q79: Perform diagonal traversal of a matrix.
*/
#include <stdio.h>
int main(void) {
    int rows, cols, a[100][100], first = 1;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 100 || cols < 1 || cols > 100) return 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) scanf("%d", &a[i][j]);
    for (int d = 0; d < rows + cols - 1; d++) {
        int r = d < cols ? 0 : d - cols + 1;
        int c = d < cols ? d : cols - 1;
        while (r < rows && c >= 0) {
            printf("%s%d", first ? "" : " ", a[r][c]);
            first = 0; r++; c--;
        }
    }
    putchar('\n');
    return 0;
}
