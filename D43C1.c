#include <stdio.h>

void revRec(char s[], int start, int end) {
    if (start >= end) {
        return;
    }
    char temp = s[start];
    s[start] = s[end];
    s[end] = temp;
    revRec(s, start + 1, end - 1);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    int len = 0;
    while (s[len] != '\0' && s[len] != '\n') {
        len++;
    }
    revRec(s, 0, len - 1);
    for (int i = 0; i < len; i++) {
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}