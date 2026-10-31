#include <stdio.h>

void replaceSpace(char s[]) {
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ') {
            s[i] = '-';
        }
        i++;
    }
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    replaceSpace(s);
    printf("%s", s);
    return 0;
}