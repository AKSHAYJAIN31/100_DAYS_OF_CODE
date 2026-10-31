#include <stdio.h>

int findLength(char s[], int i) {
    if (s[i] == '\0' || s[i] == '\n') {
        return 0;
    }
    return 1 + findLength(s, i + 1);
}

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    int ans = findLength(s, 0);
    printf("%d\n", ans);
    return 0;
}