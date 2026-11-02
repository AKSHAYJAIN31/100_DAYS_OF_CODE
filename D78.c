#include <stdio.h>

void countVowelsConsonantsFile() {
    FILE *fp;
    char ch;
    int vowels = 0, consonants = 0;
    
    fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    
    while ((ch = fgetc(fp)) != EOF) {
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    
    fclose(fp);
    printf("Vowels: %d, Consonants: %d\n", vowels, consonants);
}

int main() {
    countVowelsConsonantsFile();
    return 0;
}