//Write a program to print the following pattern:


#include<stdio.h>
int main() {
    int i, j;

    // First block of stars
    for(i = 0; i < 4; i++) {
        printf("*\n");
    }
    printf("\n");

    // Second block of stars
    for(i = 0; i < 5; i++) {
        printf("*\n");
    }
    printf("\n");

    // Third block of stars
    for(i = 0; i < 3; i++) {
        printf("*\n");
    }

    return 0;
}