#include <stdio.h>

int findPivotInt(int n) {
    for (int x = 1; x <= n; x++) {
        int left = 0, right = 0;
        for (int i = 1; i <= x; i++) left += i;
        for (int i = x; i <= n; i++) right += i;
        if (left == right) {
            return x;
        }
    }
    return -1;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", findPivotInt(n));
    return 0;
}