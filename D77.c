#include <stdio.h>

void convertUpperFile() {
    FILE *src, *dest;
    char ch;
    
    src = fopen("input.txt", "r");
    if (src == NULL) {
        printf("Error opening input.txt\n");
        return;
    }
    
    dest = fopen("output.txt", "w");
    if (dest == NULL) {
        printf("Error opening output.txt\n");
        fclose(src);
        return;
    }
    
    while ((ch = fgetc(src)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }
        fputc(ch, dest);
    }
    
    fclose(src);
    fclose(dest);
    printf("Converted successfully to output.txt\n");
}

int main() {
    convertUpperFile();
    return 0;
}