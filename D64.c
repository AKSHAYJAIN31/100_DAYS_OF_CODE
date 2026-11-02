#include <stdio.h>

int longestSub(char s[]) {
    int max = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        int visited[256] = {0};
        int len = 0;
        for (int j = i; s[j] != '\0'; j++) {
            if (visited[(unsigned char)s[j]] == 1) break;
            visited[(unsigned char)s[j]] = 1;
            len++;
        }
        if (len > max) max = len;
    }
    return max;
}

int main() {
    char s[100];
    scanf("%s", s);
    printf("%d\n", longestSub(s));
    return 0;
}