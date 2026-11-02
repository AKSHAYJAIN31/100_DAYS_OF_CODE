#include <stdio.h>

void copyFile(char source[], char destination[]) {
    FILE *src, *dest;
    char ch;
    
    src = fopen(source, "r");
    if (src == NULL) {
        printf("Cannot open source file!\n");
        return;
    }
    
    dest = fopen(destination, "w");
    if (dest == NULL) {
        printf("Cannot open destination file!\n");
        fclose(src);
        return;
    }
    
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }
    
    fclose(src);
    fclose(dest);
    printf("File copied successfully.\n");
}

int main() {
    char src[50], dest[50];
    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dest);
    copyFile(src, dest);
    return 0;
}