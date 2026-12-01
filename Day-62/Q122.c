/*
Q122: Open info.txt and print all lines using fgets() until EOF.
*/
#include <stdio.h>
int main(void) {
    char line[1000];
    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL) { puts("Unable to open info.txt"); return 1; }
    while (fgets(line, sizeof(line), fp) != NULL) fputs(line, stdout);
    fclose(fp);
    return 0;
}
