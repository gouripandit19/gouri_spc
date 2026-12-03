//Consecutive Sum Splits
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int count = 0;
    for (int k = 2; k * (k + 1) / 2 <= n; k++) {
        int rem = n - k * (k - 1) / 2;
        if (rem % k == 0) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
