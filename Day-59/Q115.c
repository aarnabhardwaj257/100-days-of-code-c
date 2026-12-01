/*
Q115: Check whether two lowercase strings are anagrams.
*/
#include <stdio.h>
int main(void) {
    char s[10000], t[10000];
    int freq[26] = {0}, same = 1;
    if (!fgets(s, sizeof(s), stdin) || !fgets(t, sizeof(t), stdin)) return 0;
    for (int i = 0; s[i] && s[i] != '\n'; i++) if (s[i] >= 'a' && s[i] <= 'z') freq[s[i]-'a']++;
    for (int i = 0; t[i] && t[i] != '\n'; i++) if (t[i] >= 'a' && t[i] <= 'z') freq[t[i]-'a']--;
    for (int i = 0; i < 26; i++) if (freq[i]) same = 0;
    puts(same ? "Anagram" : "Not Anagram");
    return 0;
}
