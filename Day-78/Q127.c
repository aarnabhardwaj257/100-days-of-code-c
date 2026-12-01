/*
Q127: Read input.txt, convert lowercase letters to uppercase, and write the result to output.txt.
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    int ch;
    FILE *in = fopen("input.txt", "r");
    if (in == NULL) { puts("Unable to open input.txt"); return 1; }
    FILE *out = fopen("output.txt", "w");
    if (out == NULL) { fclose(in); puts("Unable to create output.txt"); return 1; }
    while ((ch = fgetc(in)) != EOF) fputc(toupper((unsigned char)ch), out);
    fclose(in); fclose(out);
    return 0;
}
