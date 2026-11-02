#include <stdio.h>

void twoSum(int nums[], int n, int target) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return;
            }
        }
    }
    printf("-1 -1\n");
}

int main() {
    int n, target, nums[100];
    scanf("%d %d", &n, &target);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
    twoSum(nums, n, target);
    return 0;
}