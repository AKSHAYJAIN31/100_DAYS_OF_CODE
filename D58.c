#include <stdio.h>

void productExcept(int arr[], int n) {
    int ans[100];
    for (int i = 0; i < n; i++) {
        int prod = 1;
        for (int j = 0; j < n; j++) {
            if (i != j) prod *= arr[j];
        }
        ans[i] = prod;
    }
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d%s", ans[i], (i == n - 1) ? "" : ",");
    }
    printf("]\n");
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    productExcept(arr, n);
    return 0;
}