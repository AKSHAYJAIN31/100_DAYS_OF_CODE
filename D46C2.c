#include <stdio.h>

void findFirstRep(char s[]) {
    int freq[26] = {0};
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            freq[s[i] - 'a']++;
            if (freq[s[i] - 'a'] == 2) {
                printf("First repeating: %c\n", s[i]);
                return;
            }
        }
        i++;
    }
    printf("None\n");
}

int main() {
    char s[100];
    scanf("%s", s);
    findFirstRep(s);
    return 0;
}