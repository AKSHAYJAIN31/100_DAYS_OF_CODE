//Find the sum of all elements in a matrix.
#include <stdio.h>
int main() {
    int matrix[3][3], sum = 0;
    printf("Enter elements of the matrix (3x3):\n");
    
    // Input elements of the matrix
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the sum of all elements
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            sum += matrix[i][j];
        }
    }

    printf("Sum of all elements in the matrix: %d\n", sum);
    return 0;
}