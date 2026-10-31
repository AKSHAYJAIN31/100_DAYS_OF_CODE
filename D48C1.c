#include <stdio.h>

void checkRot(char s1[], char s2[]) {
    int len1 = 0, len2 = 0;
    while (s1[len1] != '\0') len1++;
    while (s2[len2] != '\0') len2++;
    if (len1 != len2) {
        printf("Not rotation\n");
        return;
    }
    char combined[200];
    for (int i = 0; i < len1; i++) combined[i] = s1[i];
    for (int i = 0; i < len1; i++) combined[len1 + i] = s1[i];
    combined[2 * len1] = '\0';
    
    for (int i = 0; i <= len1; i++) {
        int match = 1;
        for (int j = 0; j < len2; j++) {
            if (combined[i + j] != s2[j]) {
                match = 0;
                break;
            }
        }
        if (match == 1) {
            printf("Rotation\n");
            return;
        }
    }
    printf("Not rotation\n");
}

int main() {
    char s1[100], s2[100];
    scanf("%s %s", s1, s2);
    checkRot(s1, s2);
    return 0;
}