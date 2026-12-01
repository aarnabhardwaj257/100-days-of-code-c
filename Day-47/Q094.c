/*
Q94: Find the longest word in a sentence.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[2000], longest[2000];
    int best = 0, start = 0;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; ; i++) {
        if (s[i] != '\0' && !isspace((unsigned char)s[i])) continue;
        int length = i - start;
        if (length > best) {
            best = length;
            for (int j = 0; j < length; j++) longest[j] = s[start + j];
            longest[length] = '\0';
        }
        if (s[i] == '\0' || s[i] == '\n') break;
        start = i + 1;
    }
    if (best > 0) puts(longest);
    return 0;
}
