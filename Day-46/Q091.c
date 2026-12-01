/*
Q91: Remove all vowels from a string.
*/
#include <stdio.h>
int main(void) {
    char s[2000];
    int out = 0;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char c = s[i];
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U')
            s[out++] = c;
    }
    s[out] = '\0';
    puts(s);
    return 0;
}
