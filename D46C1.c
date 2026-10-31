#include <stdio.h>

void removeVowels(char s[]) {
    char res[100];
    int i = 0, j = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        char ch = s[i];
        if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
              ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')) {
            res[j] = s[i];
            j++;
        }
        i++;
    }
    res[j] = '\0';
    printf("%s\n", res);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    removeVowels(s);
    return 0;
}