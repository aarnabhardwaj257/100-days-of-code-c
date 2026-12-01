/*
Q78: Find the sum of main diagonal elements for a square matrix.
*/
#include <stdio.h>
int main(void) {
    int rows, cols, value;
    long long sum = 0;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 100 || cols < 1 || cols > 100) return 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &value);
            if (i == j) sum += value;
        }
    }
    printf("%lld\n", sum);
    return 0;
}
