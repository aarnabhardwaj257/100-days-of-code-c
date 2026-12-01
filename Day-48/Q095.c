/*
Q95: Check if one string is a rotation of another.
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char a[2000], b[2000], doubled[4000];
    if (!fgets(a, sizeof(a), stdin) || !fgets(b, sizeof(b), stdin)) return 0;
    a[strcspn(a, "\r\n")] = '\0';
    b[strcspn(b, "\r\n")] = '\0';
    if (strlen(a) != strlen(b)) { puts("Not rotation"); return 0; }
    strcpy(doubled, a);
    strcat(doubled, a);
    puts(strstr(doubled, b) != NULL ? "Rotation" : "Not rotation");
    return 0;
}
