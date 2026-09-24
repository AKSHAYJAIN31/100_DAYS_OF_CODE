//Find the transpose of a matrix.
#include <stdio.h>

int main() {
    int rows, cols;

    // 1. Get the dimensions of the matrix from the user
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    // Declare the original matrix and the transposed matrix with swapped dimensions
    int matrix[rows][cols];
    int transpose[cols][rows];

    // 2. Take input for the original matrix elements
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Compute the transpose by swapping row and column indices
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    // 4. Print the transposed matrix
    printf("\nTranspose of the matrix:\n");
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n"); // Newline after printing each row
    }

    return 0;
}