#include <stdio.h>

void toggleCase(char s[]) {
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 32;
        }
        i++;
    }
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    toggleCase(s);
    printf("%s", s);
    return 0;
}