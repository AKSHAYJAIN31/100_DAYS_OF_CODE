//Find the sum of each row of a matrix and store it in an array.
#include<stdio.h>
int main() {
    int matrix[10][10], rowSum[10], rows, cols, i, j;

    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter the elements of the matrix:\n");
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the sum of each row
    for(i = 0; i < rows; i++) {
        rowSum[i] = 0; // Initialize sum for the current row
        for(j = 0; j < cols; j++) {
            rowSum[i] += matrix[i][j]; // Add each element to the row sum
        }
    }

    // Print the sum of each row
    printf("Sum of each row:\n");
    for(i = 0; i < rows; i++) {
        printf("Row %d: %d\n", i + 1, rowSum[i]);
    }

    return 0;
}