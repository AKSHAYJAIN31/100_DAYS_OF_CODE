#include <stdio.h>

void printInitials(char s[]) {
    int i = 0;
    if (s[0] != ' ' && s[0] != '\n') {
        printf("%c", s[0]);
    }
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ' && s[i + 1] != ' ' && s[i + 1] != '\0' && s[i + 1] != '\n') {
            printf("%c", s[i + 1]);
        }
        i++;
    }
    printf("\n");
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    printInitials(s);
    return 0;
}