/*
Q124: Take source and destination filenames and copy all content using fgetc() and fputc().
*/
#include <stdio.h>
int main(void) {
    char source[256], destination[256];
    int ch;
    if (scanf("%255s %255s", source, destination) != 2) return 0;
    FILE *in = fopen(source, "r");
    if (in == NULL) { puts("Unable to open source file"); return 1; }
    FILE *out = fopen(destination, "w");
    if (out == NULL) { fclose(in); puts("Unable to open destination file"); return 1; }
    while ((ch = fgetc(in)) != EOF) fputc(ch, out);
    fclose(in); fclose(out);
    printf("File copied successfully to %s\n", destination);
    return 0;
}
