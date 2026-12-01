/*
Q129: Read integers from numbers.txt, compute their sum and average, and print both.
*/
#include <stdio.h>
int main(void) {
    int value, count = 0;
    long long sum = 0;
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) { puts("Unable to open numbers.txt"); return 1; }
    while (fscanf(fp, "%d", &value) == 1) { sum += value; count++; }
    fclose(fp);
    if (count == 0) { puts("No numbers found"); return 0; }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    return 0;
}
