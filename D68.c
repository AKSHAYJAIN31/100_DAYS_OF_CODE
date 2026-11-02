#include <stdio.h>

int findMissing(int nums[], int n) {
    int sum = 0, actual = 0;
    for (int i = 0; i < n; i++) {
        actual += nums[i];
    }
    for (int i = 0; i <= n; i++) {
        sum += i;
    }
    return sum - actual;
}

int main() {
    int n, nums[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
    printf("%d\n", findMissing(nums, n));
    return 0;
}