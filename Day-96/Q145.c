/*
Q145: Return a structure containing the top student's details from a function.
*/
#include <stdio.h>
struct Student { char name[100]; int roll_no; float marks; };
struct Student topStudent(struct Student students[], int n) {
    int best = 0;
    for (int i = 1; i < n; i++) if (students[i].marks > students[best].marks) best = i;
    return students[best];
}
int main(void) {
    int n;
    struct Student students[100], top;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++)
        if (scanf("%99s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3) return 0;
    top = topStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %.0f\n", top.name, top.roll_no, top.marks);
    return 0;
}
