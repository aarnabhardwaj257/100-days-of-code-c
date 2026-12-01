/*
Q130: Store multiple student records in a file using fprintf(), then read and display them using fscanf().
*/
#include <stdio.h>
int main(void) {
    int n;
    char name[100];
    int roll;
    float marks;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) { puts("Unable to create students.txt"); return 1; }
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %f", name, &roll, &marks) != 3) { fclose(fp); return 1; }
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);
    fp = fopen("students.txt", "r");
    if (fp == NULL) return 1;
    while (fscanf(fp, "%99s %d %f", name, &roll, &marks) == 3)
        printf("Name: %s | Roll: %d | Marks: %.0f\n", name, roll, marks);
    fclose(fp);
    return 0;
}
