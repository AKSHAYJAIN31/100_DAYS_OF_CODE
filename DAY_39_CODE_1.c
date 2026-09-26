//Check if the elements on the diagonal of a matrix are distinct.
#include <stdio.h>
#define SIZE 3  

int main() {
    int matrix[SIZE][SIZE];
    int i, j;
    int distinct = 1;

    // Input the matrix
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check if diagonal elements are distinct
    for (i = 0; i < SIZE; i++) {
        for (j = i + 1; j < SIZE; j++) {
            if (matrix[i][i] == matrix[j][j]) {
                distinct = 0;
                break;
            }
        }
        if (!distinct) {
            break;
        }
    }

    // Output the result
    if (distinct) {
        printf("The elements on the diagonal are distinct.\n");
    } else {
        printf("The elements on the diagonal are not distinct.\n");
    }

    return 0;
}