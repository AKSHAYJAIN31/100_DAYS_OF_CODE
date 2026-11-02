#include <stdio.h>

int findRepeated(int arr[], int n) {
    int freq[1000] = {0};
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
        if (freq[arr[i]] == 2) {
            return arr[i];
        }
    }
    return -1;
}

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("%d\n", findRepeated(arr, n));
    return 0;
}