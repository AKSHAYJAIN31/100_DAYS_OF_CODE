#include <stdio.h>

void printInitialsSurname(char s[]) {
    int i = 0, last_space = -1;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ') {
            last_space = i;
        }
        i++;
    }
    if (s[0] != ' ' && last_space != -1) {
        printf("%c. ", s[0]);
    }
    i = 0;
    while (i < last_space) {
        if (s[i] == ' ' && s[i + 1] != ' ' && i + 1 < last_space) {
            printf("%c. ", s[i + 1]);
        }
        i++;
    }
    for (i = last_space + 1; s[i] != '\0' && s[i] != '\n'; i++) {
        printf("%c", s[i]);
    }
    printf("\n");
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    printInitialsSurname(s);
    return 0;
}