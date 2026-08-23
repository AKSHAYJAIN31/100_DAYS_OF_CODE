//Write a program to calculate library fine based on late days as follows: 


#include<stdio.h>
int main() {
    int lateDays;
    float libraryFine;

    printf("Enter the number of days the book is late: ");
    scanf("%d", &lateDays);

    if (lateDays <= 5) {
        libraryFine = lateDays * 2;
    } else if (lateDays <= 10) {
        libraryFine = 10 + (lateDays - 5) * 4;
    } else if (lateDays <= 30) {
        libraryFine = 10 + 20 + (lateDays - 10) * 6;
    } else {
        printf("Membership Cancelled.\n");
        return 0;
    }

    printf("Library fine: ₹%.2f\n", libraryFine);

    return 0;
}