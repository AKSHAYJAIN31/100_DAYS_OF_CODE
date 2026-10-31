#include <stdio.h>

void printDiagonal(int a[100][100], int n, int m) {
    int i, j;
    for (int line = 0; line < n + m - 1; line++) {
        int start_col = 0;
        if (line >= m) {
            start_col = line - m + 1;
        }
        int count = line + 1;
        if (line >= m) {
            count = m - (line - m + 1);
        }
        for (int k = 0; k < count; k++) {
            int r = line - start_col - k;
            int c = start_col + k;
            printf("%d ", a[r][c]);
        }
    }
    printf("\n");
}

int main() {
    int n, m, a[100][100];
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printDiagonal(a, n, m);
    return 0;
}