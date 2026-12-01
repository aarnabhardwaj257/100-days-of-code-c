/*
Q85: Reverse a string.
*/
#include <stdio.h>
int main(void) {
    char s[2000];
    int n = 0;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    while (s[n] != '\0' && s[n] != '\n') n++;
    for (int i = n - 1; i >= 0; i--) putchar(s[i]);
    putchar('\n');
    return 0;
}
