//Write a program to find the 1’s complement of a binary number and print it.
#include<stdio.h>
int main() {
    int binary[32], n, i;
    printf("Enter a binary number (up to 32 bits): ");
    for(i = 0; i < 32; i++) {
        scanf("%1d", &binary[i]);
    }

    printf("1's complement of the binary number is: ");
    for(i = 0; i < 32; i++) {
        if(binary[i] == 0) {
            printf("1");
        } else {
            printf("0");
        }
    }
    printf("\n");
    return 0;
}