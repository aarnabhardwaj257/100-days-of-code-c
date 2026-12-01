/*
Q137: Create an enum for ADMIN, USER, GUEST and display a message based on the role.
*/
#include <stdio.h>
#include <string.h>
enum Role { ADMIN, USER, GUEST };
int main(void) {
    char input[20];
    if (scanf("%19s", input) != 1) return 0;
    enum Role role;
    if (!strcmp(input,"ADMIN")) role=ADMIN;
    else if (!strcmp(input,"USER")) role=USER;
    else if (!strcmp(input,"GUEST")) role=GUEST;
    else { puts("Invalid role"); return 0; }
    switch (role) {
        case ADMIN: puts("Welcome Admin!"); break;
        case USER: puts("Welcome User!"); break;
        case GUEST: puts("Welcome Guest!"); break;
    }
    return 0;
}
