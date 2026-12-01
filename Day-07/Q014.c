/*
Q14: Write a program to input a character and check whether it is a vowel or consonant using if–else.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        puts("Vowel");
    else
        puts("Consonant");
    return 0;
}
