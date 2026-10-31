#include <stdio.h>

void printSub(char s[]) {
    int len = 0;
    while (s[len] != '\0') len++;
    for (int i = 0; i < len; i++) {
        for (int j = i; j < len; j++) {
            for (int k = i; k <= j; k++) {
                printf("%c", s[k]);
            }
            printf("\n");
        }
    }
}

int main() {
    char s[50];
    scanf("%s", s);
    printSub(s);
    return 0;
}