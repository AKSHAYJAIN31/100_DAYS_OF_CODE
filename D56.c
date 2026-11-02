#include <stdio.h>

void nextGreater(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int next = -1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                next = arr[j];
                break;
            }
        }
        if (i == n - 1) printf("%d", next);
        else printf("%d, ", next);
    }
    printf("\n");
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    nextGreater(arr, n);
    return 0;
}