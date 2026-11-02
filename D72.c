#include <stdio.h>

void readFile() {
    FILE *fp;
    char buffer[100];
    
    fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    
    fclose(fp);
}

int main() {
    readFile();
    return 0;
}