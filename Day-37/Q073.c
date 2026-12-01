/*
Q73: Find the sum of each row of a matrix and store it in an array.
*/
#include <stdio.h>
int main(void) {
    int rows, cols, value;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 100 || cols < 1 || cols > 100) return 0;
    for (int i = 0; i < rows; i++) {
        long long sum = 0;
        for (int j = 0; j < cols; j++) { scanf("%d", &value); sum += value; }
        printf("%s%lld", i ? " " : "", sum);
    }
    putchar('\n');
    return 0;
}
