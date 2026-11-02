#include <stdio.h>

void firstNegative(int arr[], int n, int k) {
    for (int i = 0; i <= n - k; i++) {
        int found = 0;
        for (int j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                printf("%d ", arr[j]);
                found = 1;
                break;
            }
        }
        if (found == 0) printf("0 ");
    }
    printf("\n");
}

int main() {
    int n, k, arr[100];
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    firstNegative(arr, n, k);
    return 0;
}