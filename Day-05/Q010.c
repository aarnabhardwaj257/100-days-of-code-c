/*
Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.
*/
#include <stdio.h>
int main(void) {
    int seconds;
    scanf("%d", &seconds);
    printf("%d:%d:%d\n", seconds / 3600, (seconds % 3600) / 60, seconds % 60);
    return 0;
}
