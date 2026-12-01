/*
Q23: Write a program to calculate library fine: first 5 days late ₹2/day, next 5 days ₹4/day, next 20 days ₹6/day, more than 30 days membership cancelled.
*/
#include <stdio.h>
int main(void) {
    int days, fine = 0, block;
    scanf("%d", &days);
    if (days > 30) puts("Membership Cancelled");
    else if (days < 0) puts("Invalid days");
    else {
        block = days < 5 ? days : 5; fine += block * 2; days -= block;
        block = days < 5 ? days : 5; fine += block * 4; days -= block;
        fine += days * 6;
        printf("Fine ₹%d\n", fine);
    }
    return 0;
}
