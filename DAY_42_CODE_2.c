#include <stdio.h>

void makeUpper(char s[]) {
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        }
        i++;
    }
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    makeUpper(s);
    printf("%s", s);
    return 0;
}