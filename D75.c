#include <stdio.h>

void appendText() {
    FILE *fp;
    char text[100];
    
    fp = fopen("info.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    
    printf("Enter text to append: ");
    getchar(); // clear newline from buffer
    fgets(text, sizeof(text), stdin);
    
    fprintf(fp, "%s", text);
    fclose(fp);
    printf("Text appended successfully.\n");
}

int main() {
    appendText();
    return 0;
}