#include <stdio.h>

int kadane(int arr[], int n) {
    int max_so_far = arr[0];
    int curr_max = arr[0];
    for (int i = 1; i < n; i++) {
        if (curr_max + arr[i] > arr[i]) {
            curr_max = curr_max + arr[i];
        } else {
            curr_max = arr[i];
        }
        if (curr_max > max_so_far) {
            max_so_far = curr_max;
        }
    }
    return max_so_far;
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("%d\n", kadane(arr, n));
    return 0;
}