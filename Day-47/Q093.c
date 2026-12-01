/*
Q93: Check if two strings are anagrams of each other.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char a[2000], b[2000];
    int count[256] = {0}, same = 1;
    if (!fgets(a, sizeof(a), stdin) || !fgets(b, sizeof(b), stdin)) return 0;
    for (int i = 0; a[i] != '\0' && a[i] != '\n'; i++)
        if (!isspace((unsigned char)a[i])) count[(unsigned char)tolower((unsigned char)a[i])]++;
    for (int i = 0; b[i] != '\0' && b[i] != '\n'; i++)
        if (!isspace((unsigned char)b[i])) count[(unsigned char)tolower((unsigned char)b[i])]--;
    for (int i = 0; i < 256; i++) if (count[i] != 0) same = 0;
    puts(same ? "Anagrams" : "Not anagrams");
    return 0;
}
