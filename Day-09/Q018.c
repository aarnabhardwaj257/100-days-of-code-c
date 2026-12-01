/*
Q18: Write a program that accepts a percentage (0-100) and assigns a grade: 90-100 A, 80-89 B, 70-79 C, 60-69 D, below 60 F.
*/
#include <stdio.h>
int main(void) {
    int percentage;
    scanf("%d", &percentage);
    if (percentage >= 90 && percentage <= 100) puts("Grade A");
    else if (percentage >= 80 && percentage < 90) puts("Grade B");
    else if (percentage >= 70 && percentage < 80) puts("Grade C");
    else if (percentage >= 60 && percentage < 70) puts("Grade D");
    else puts("Grade F");
    return 0;
}
