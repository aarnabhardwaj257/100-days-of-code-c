/*
Q121: Create info.txt in write mode, read user's name and age, write them with fprintf(), and display the success message.
*/
#include <stdio.h>
int main(void) {
    char name[200];
    int age;
    FILE *fp;
    if (scanf(" %199[^,\n]", name) != 1) return 0;
    if (scanf(" , Age: %d", &age) != 1) {
        /* Also accept name and age on separate lines. */
        if (scanf("%d", &age) != 1) return 0;
    }
    fp = fopen("info.txt", "w");
    if (fp == NULL) { puts("Unable to create file"); return 1; }
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    puts("File created successfully! Data written to info.txt");
    return 0;
}
