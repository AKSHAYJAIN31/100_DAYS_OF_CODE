#include <stdio.h>

int checkPal(char s[], int start, int end) {
    if (start >= end) {
        return 1;
    }
    if (s[start] != s[end]) {
        return 0;
    }
    return checkPal(s, start + 1, end - 1);
}

int main() {
    char s[100];
    scanf("%s", s);
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    if (checkPal(s, 0, len - 1) == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }
    return 0;
}