/*
Q22: Write a program to find profit or loss percentage given cost price and selling price.
*/
#include <stdio.h>
int main(void) {
    double cp, sp, percent;
    scanf("%lf %lf", &cp, &sp);
    if (cp == 0) { puts("Undefined"); return 0; }
    if (sp > cp) { percent = (sp - cp) * 100 / cp; printf("Profit %.0f%%\n", percent); }
    else if (sp < cp) { percent = (cp - sp) * 100 / cp; printf("Loss %.0f%%\n", percent); }
    else puts("No Profit No Loss");
    return 0;
}
