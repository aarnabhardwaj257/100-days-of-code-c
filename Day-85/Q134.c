/*
Q134: Define an enum SUCCESS, FAILURE, TIMEOUT and print the corresponding message.
*/
#include <stdio.h>
#include <string.h>
enum Status { SUCCESS, FAILURE, TIMEOUT };
int main(void) {
    char input[20];
    if (scanf("%19s", input) != 1) return 0;
    enum Status status;
    if (!strcmp(input,"SUCCESS")) status=SUCCESS;
    else if (!strcmp(input,"FAILURE")) status=FAILURE;
    else if (!strcmp(input,"TIMEOUT")) status=TIMEOUT;
    else { puts("Invalid status"); return 0; }
    switch (status) {
        case SUCCESS: puts("Operation successful"); break;
        case FAILURE: puts("Operation failed"); break;
        case TIMEOUT: puts("Operation timed out"); break;
    }
    return 0;
}
