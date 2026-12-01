/*
Q96: Reverse each word in a sentence without changing the word order.
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[2000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    int n = (int)strcspn(s, "\r\n");
    int start = 0;
    while (start < n) {
        if (s[start] == ' ') { putchar(' '); start++; continue; }
        int end = start;
        while (end < n && s[end] != ' ') end++;
        for (int i = end - 1; i >= start; i--) putchar(s[i]);
        start = end;
    }
    putchar('\n');
    return 0;
}
