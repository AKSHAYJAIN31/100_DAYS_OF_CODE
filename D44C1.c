#include <stdio.h>

void countThings(char s[]) {
    int sp = 0, dg = 0, sc = 0, i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ' ') {
            sp++;
        } else if (s[i] >= '0' && s[i] <= '9') {
            dg++;
        } else if (!((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))) {
            sc++;
        }
        i++;
    }
    printf("Spaces: %d, Digits: %d, Special: %d\n", sp, dg, sc);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    countThings(s);
    return 0;
}