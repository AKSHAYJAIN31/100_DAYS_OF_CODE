#include <stdio.h>

int findCeil(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] >= x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n, x, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &x);
    printf("%d\n", findCeil(arr, n, x));
    return 0;
}