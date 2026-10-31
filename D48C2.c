#include <stdio.h>

void revWords(char s[]) {
    int i = 0, start = 0, end = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ' || s[i + 1] == '\0' || s[i + 1] == '\n') {
            if (s[i] == ' ') {
                end = i - 1;
            } else {
                end = i;
            }
            for (int k = end; k >= start; k--) {
                printf("%c", s[k]);
            }
            if (s[i] == ' ') {
                printf(" ");
            }
            start = i + 1;
        }
        i++;
    }
    printf("\n");
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    revWords(s);
    return 0;
}