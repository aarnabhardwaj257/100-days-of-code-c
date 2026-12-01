/*
Q125: Open an existing file in append mode and append a new line of text.
*/
#include <stdio.h>
int main(void) {
    char filename[256], line[2000];
    if (scanf("%255s", filename) != 1) return 0;
    int ch; while ((ch = getchar()) != '\n' && ch != EOF) {}
    if (!fgets(line, sizeof(line), stdin)) return 0;
    FILE *fp = fopen(filename, "a");
    if (fp == NULL) { puts("Unable to open file"); return 1; }
    fputs(line, fp);
    if (line[0] != '\0') {
        int len = 0; while (line[len] && line[len] != '\n') len++;
        if (line[len] == '\0') fputc('\n', fp);
    }
    fclose(fp);
    puts("File updated successfully with appended text.");
    return 0;
}
