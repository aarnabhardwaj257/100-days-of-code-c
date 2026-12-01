/*
Q72: Find the sum of all elements in a matrix.
*/
#include <stdio.h>
int main(void) {
    int rows, cols, value;
    long long sum = 0;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 100 || cols < 1 || cols > 100) return 0;
    for (int i = 0; i < rows * cols; i++) { scanf("%d", &value); sum += value; }
    printf("%lld\n", sum);
    return 0;
}
