//Write a program to calculate electricity bill based on units consumed with these rates: 



#include<stdio.h>
int main() {
    int units;
    float bill;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 5;
    } else if (units <= 200) {
        bill = 500 + (units - 100) * 7;
    } else if (units <= 300) {
        bill = 500 + 700 + (units - 200) * 10;
    } else {
        bill = 500 + 700 + 1000 + (units - 300) * 12;
    }

    printf("Electricity bill: ₹%.2f\n", bill);

    return 0;
}