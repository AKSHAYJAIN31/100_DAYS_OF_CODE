#include <stdio.h>

int findPivot(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int left = 0, right = 0;
        for (int j = 0; j < i; j++) left += arr[j];
        for (int j = i + 1; j < n; j++) right += arr[j];
        if (left == right) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("%d\n", findPivot(arr, n));
    return 0;
}