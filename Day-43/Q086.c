/*
Q86: Check if a string is a palindrome.
*/
#include <stdio.h>
int main(void) {
    char s[2000];
    int n = 0, palindrome = 1;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    while (s[n] != '\0' && s[n] != '\n') n++;
    for (int i = 0; i < n / 2; i++)
        if (s[i] != s[n - 1 - i]) palindrome = 0;
    puts(palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
