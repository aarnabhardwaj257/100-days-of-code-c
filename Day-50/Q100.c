/*
Q100: Print all sub-strings of a string.
*/
#include <stdio.h>
int main(void) {
    char s[1000];
    int n = 0, first = 1;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    while (s[n] != '\0' && s[n] != '\n') n++;
    for (int start = 0; start < n; start++) {
        for (int end = start; end < n; end++) {
            if (!first) putchar(',');
            for (int k = start; k <= end; k++) putchar(s[k]);
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
