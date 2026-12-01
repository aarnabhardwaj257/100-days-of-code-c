/*
Q128: Read a text file and count vowels and consonants, ignoring digits and special characters.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char filename[256];
    int ch, vowels = 0, consonants = 0;
    if (scanf("%255s", filename) != 1) return 0;
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) { puts("Unable to open file"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha((unsigned char)ch)) {
            int c = tolower((unsigned char)ch);
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') vowels++;
            else consonants++;
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}
