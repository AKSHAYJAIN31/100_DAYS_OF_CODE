#include <stdio.h>

int countChar(char s[], char ch) {
    int count = 0, i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        if (s[i] == ch) {
            count++;
        }
        i++;
    }
    return count;
}

int main() {
    char s[100], ch;
    fgets(s, sizeof(s), stdin);
    scanf("%c", &ch);
    printf("Frequency: %d\n", countChar(s, ch));
    return 0;
}