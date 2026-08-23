//Write a program to find profit or loss percentage given cost price and selling price.
#include<stdio.h>
int main() {
    float costPrice, sellingPrice, profitLossPercentage;

    printf("Enter the cost price: ");
    scanf("%f", &costPrice);

    printf("Enter the selling price: ");
    scanf("%f", &sellingPrice);

    if (sellingPrice > costPrice) {
        profitLossPercentage = ((sellingPrice - costPrice) / costPrice) * 100;
        printf("Profit percentage: %.2f%%\n", profitLossPercentage);
    } else if (sellingPrice < costPrice) {
        profitLossPercentage = ((costPrice - sellingPrice) / costPrice) * 100;
        printf("Loss percentage: %.2f%%\n", profitLossPercentage);
    } else {
        printf("No profit, no loss.\n");
    }

    return 0;
}