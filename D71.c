#include <stdio.h>

void writeToFile() {
    char name[50];
    int age;
    FILE *fp;
    
    fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    
    printf("Data was successfully saved.\n");
}

int main() {
    writeToFile();
    return 0;
}