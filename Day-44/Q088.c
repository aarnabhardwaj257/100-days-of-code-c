/*
Q88: Replace spaces with hyphens in a string.
*/
#include <stdio.h>
int main(void) {
    char s[2000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') s[i] = '-';
        if (s[i] == '\n') s[i] = '\0';
    }
    puts(s);
    return 0;
}
