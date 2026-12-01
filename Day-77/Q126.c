/*
Q126: Ask for a filename, open it in read mode, and display its contents; print an error if it does not exist.
*/
#include <stdio.h>
int main(void) {
    char filename[256], line[1000];
    if (scanf("%255s", filename) != 1) return 0;
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) { puts("Error: File does not exist!"); return 0; }
    puts("File opened successfully.");
    while (fgets(line, sizeof(line), fp) != NULL) fputs(line, stdout);
    fclose(fp);
    return 0;
}
