#include <stdio.h>

void checkAnagram(char s1[], char s2[]) {
    int count[26] = {0};
    int i = 0;
    while (s1[i] != '\0') {
        count[s1[i] - 'a']++;
        i++;
    }
    i = 0;
    while (s2[i] != '\0') {
        count[s2[i] - 'a']--;
        i++;
    }
    for (i = 0; i < 26; i++) {
        if (count[i] != 0) {
            printf("Not anagrams\n");
            return;
        }
    }
    printf("Anagrams\n");
}

int main() {
    char s1[100], s2[100];
    scanf("%s %s", s1, s2);
    checkAnagram(s1, s2);
    return 0;
}