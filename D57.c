#include <stdio.h>

void prevGreater(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int prev = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prev = arr[j];
                break;
            }
        }
        if (i == n - 1) printf("%d", prev);
        else printf("%d, ", prev);
    }
    printf("\n");
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    prevGreater(arr, n);
    return 0;
}