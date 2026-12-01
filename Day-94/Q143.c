/*
Q143: Find and print the student with the highest marks.
*/
#include <stdio.h>
struct Student { char name[100]; int roll_no; float marks; };
int main(void) {
    int n, best = 0;
    struct Student students[100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++)
        if (scanf("%99s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3) return 0;
    for (int i = 1; i < n; i++) if (students[i].marks > students[best].marks) best = i;
    printf("Topper: %s (Marks: %.0f)\n", students[best].name, students[best].marks);
    return 0;
}
