#include <stdio.h>

int isAnagram(char s[], char t[]) {
    int count[26] = {0};
    int i = 0;
    while (s[i] != '\0') {
        count[s[i] - 'a']++;
        i++;
    }
    i = 0;
    while (t[i] != '\0') {
        count[t[i] - 'a']--;
        i++;
    }
    for (i = 0; i < 26; i++) {
        if (count[i] != 0) return 0;
    }
    return 1;
}

int main() {
    char s[100], t[100];
    scanf("%s %s", s, t);
    if (isAnagram(s, t) == 1) printf("Anagram\n");
    else printf("Not Anagram\n");
    return 0;
}