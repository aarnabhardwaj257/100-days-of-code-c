/*
Q81: Count characters in a string without using built-in length functions.
*/
#include <stdio.h>
int main(void) {
    char s[2000];
    int count = 0, ch;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    while (s[count] != '\0' && s[count] != '\n') count++;
    printf("%d\n", count);
    return 0;
}
