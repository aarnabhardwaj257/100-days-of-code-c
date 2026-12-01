/*
Q98: Print initials of a name with the surname displayed in full.
*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(void) {
    char s[2000];
    int starts[200], count = 0, inWord = 0;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (isspace((unsigned char)s[i])) inWord = 0;
        else if (!inWord) { if (count < 200) starts[count++] = i; inWord = 1; }
    }
    if (count == 0) return 0;
    for (int i = 0; i < count - 1; i++) printf("%c.", s[starts[i]]);
    int end = starts[count - 1];
    while (s[end] != '\0' && !isspace((unsigned char)s[end])) putchar(s[end++]);
    putchar('\n');
    return 0;
}
