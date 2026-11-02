#include <stdio.h>

void checkAndRead() {
    char filename[50];
    FILE *fp;
    char buffer[100];
    
    printf("Enter filename: ");
    scanf("%s", filename);
    
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return;
    }
    
    printf("File opened successfully.\n");
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    
    fclose(fp);
}

int main() {
    checkAndRead();
    return 0;
}