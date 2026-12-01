/*
Q136: Use an enum for ADD, SUBTRACT, MULTIPLY and perform the selected operation.
*/
#include <stdio.h>
#include <string.h>
enum Operation { ADD, SUBTRACT, MULTIPLY };
int main(void) {
    char input[20];
    int a, b;
    if (scanf("%19s %d %d", input, &a, &b) != 3) return 0;
    enum Operation op;
    if (!strcmp(input,"ADD")) op=ADD;
    else if (!strcmp(input,"SUBTRACT")) op=SUBTRACT;
    else if (!strcmp(input,"MULTIPLY")) op=MULTIPLY;
    else { puts("Invalid operation"); return 0; }
    switch (op) {
        case ADD: printf("%d\n", a+b); break;
        case SUBTRACT: printf("%d\n", a-b); break;
        case MULTIPLY: printf("%d\n", a*b); break;
    }
    return 0;
}
