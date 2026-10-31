#include <stdio.h>

void printEach(char s[], int i) {
    if (s[i] == '\0' || s[i] == '\n') {
        return;
    }
    printf("%c\n", s[i]);
    printEach(s, i + 1);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    printEach(s, 0);
    return 0;
}