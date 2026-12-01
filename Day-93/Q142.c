/*
Q142: Store details of five students in an array of structures and print all records.
*/
#include <stdio.h>
struct Student { char name[100]; int roll_no; float marks; };
int main(void) {
    struct Student students[5];
    for (int i = 0; i < 5; i++)
        if (scanf("%99s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3) return 0;
    for (int i = 0; i < 5; i++)
        printf("Name: %s | Roll: %d | Marks: %.0f\n", students[i].name, students[i].roll_no, students[i].marks);
    return 0;
}
