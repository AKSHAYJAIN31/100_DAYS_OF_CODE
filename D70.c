#include <stdio.h>

void makeSentenceCase(char s[]) {
    int i = 0;
    if (s[0] >= 'a' && s[0] <= 'z') {
        s[0] = s[0] - 32;
    }
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ' && s[i + 1] >= 'a' && s[i + 1] <= 'z') {
            s[i + 1] = s[i + 1] - 32;
        }
        i++;
    }
    printf("%s", s);
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    makeSentenceCase(s);
    return 0;
}