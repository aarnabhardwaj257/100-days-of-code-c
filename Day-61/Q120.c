/*
Q120: Take a string input and change it to sentence case (capitalize the first letter of each word, as shown in samples).
*/
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[4000];
    int newWord = 1;
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isspace(c)) newWord = 1;
        else {
            if (newWord) s[i] = (char)toupper(c);
            newWord = 0;
        }
    }
    printf("%s", s);
    return 0;
}
