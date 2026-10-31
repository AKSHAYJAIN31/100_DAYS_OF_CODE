#include <stdio.h>

void countVC(char s[]) {
    int v = 0, c = 0, i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        char ch = s[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            v++;
        } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            c++;
        }
        i++;
    }
    printf("Vowels: %d, Consonants: %d\n", v, c);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    countVC(s);
    return 0;
}