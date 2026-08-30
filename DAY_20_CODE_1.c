//Write a program to find the product of odd digits of a number.
#include<stdio.h>
int main() {
    int num, product = 1, hasOdd = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    
    while(num > 0) {
        int digit = num % 10;
        if(digit % 2 != 0) { // Check if the digit is odd
            product *= digit; // Multiply the odd digit to the product
            hasOdd = 1; // Set flag to indicate that there is at least one odd digit
        }
        num /= 10; // Remove the last digit
    }
    
    if(hasOdd) {
        printf("The product of odd digits is: %d\n", product);
    } else {
        printf("There are no odd digits in the number.\n");
    }
    
    return 0;
}