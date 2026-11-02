#include <stdio.h>

void mergeArrays(int nums1[], int m, int nums2[], int n) {
    int i = 0, j = 0, k = 0;
    int merged[200];
    while (i < m && j < n) {
        if (nums1[i] < nums2[j]) {
            merged[k] = nums1[i];
            i++;
        } else {
            merged[k] = nums2[j];
            j++;
        }
        k++;
    }
    while (i < m) {
        merged[k] = nums1[i];
        i++;
        k++;
    }
    while (j < n) {
        merged[k] = nums2[j];
        j++;
        k++;
    }
    for (i = 0; i < m + n; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");
}

int main() {
    int m, n, nums1[100], nums2[100];
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) scanf("%d", &nums1[i]);
    for (int j = 0; j < n; j++) scanf("%d", &nums2[j]);
    mergeArrays(nums1, m, nums2, n);
    return 0;
}