/*
Q24: Write a program to calculate electricity bill: first 100 units ₹5/unit, next 100 ₹7/unit, next 100 ₹10/unit, above ₹12/unit.
*/
#include <stdio.h>
int main(void) {
    int units, block;
    long long bill = 0;
    scanf("%d", &units);
    if (units < 0) { puts("Invalid units"); return 0; }
    block = units < 100 ? units : 100; bill += block * 5; units -= block;
    block = units < 100 ? units : 100; bill += block * 7; units -= block;
    block = units < 100 ? units : 100; bill += block * 10; units -= block;
    bill += (long long)units * 12;
    printf("Bill: ₹%lld\n", bill);
    return 0;
}
