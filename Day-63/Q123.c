/*
Q123: Read a text file and count total characters, words, and lines.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char filename[256];
    int ch, inWord = 0, lastWasNewline = 0;
    long characters = 0, words = 0, lines = 0;
    if (scanf("%255s", filename) != 1) return 0;
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) { puts("Unable to open file"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        if (ch == '\n') { lines++; lastWasNewline = 1; }
        else lastWasNewline = 0;
        if (isspace((unsigned char)ch)) inWord = 0;
        else if (!inWord) { words++; inWord = 1; }
    }
    if (characters > 0 && !lastWasNewline) lines++;
    fclose(fp);
    printf("Characters: %ld\nWords: %ld\nLines: %ld\n", characters, words, lines);
    return 0;
}
