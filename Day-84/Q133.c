/*
Q133: Create an enum for months and print how many days each month has.
*/
#include <stdio.h>
#include <string.h>
enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };
int main(void) {
    const char *names[] = {"JAN","FEB","MAR","APR","MAY","JUN","JUL","AUG","SEP","OCT","NOV","DEC"};
    char input[20];
    if (scanf("%19s", input) != 1) return 0;
    for (int i = 0; i < 12; i++) if (strcmp(input, names[i]) == 0) {
        if (i == FEB) puts("28 or 29 days");
        else if (i==APR || i==JUN || i==SEP || i==NOV) puts("30 days");
        else puts("31 days");
        return 0;
    }
    puts("Invalid month");
    return 0;
}
