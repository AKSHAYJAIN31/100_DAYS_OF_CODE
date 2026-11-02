#include <stdio.h>

void countFileStats() {
    FILE *fp;
    char ch;
    int chars = 0, words = 0, lines = 0;
    int in_word = 0;
    
    fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            words++;
        }
    }
    
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
}

int main() {
    countFileStats();
    return 0;
}