#include <stdio.h>

void findLongest(char s[]) {
    int i = 0, j = 0, max_len = 0, cur_len = 0;
    char current[50], longest[50];
    while (1) {
        if (s[i] != ' ' && s[i] != '\0' && s[i] != '\n') {
            current[cur_len] = s[i];
            cur_len++;
        } else {
            current[cur_len] = '\0';
            if (cur_len > max_len) {
                max_len = cur_len;
                for (j = 0; j <= max_len; j++) {
                    longest[j] = current[j];
                }
            }
            cur_len = 0;
            if (s[i] == '\0' || s[i] == '\n') {
                break;
            }
        }
        i++;
    }
    printf("Longest word: %s\n", longest);
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    findLongest(s);
    return 0;
}