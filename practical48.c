//Zigzag Number Triangle
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int num = 1;
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (int j = 0; j < i; j++) {
                printf("%d ", num + j);
            }
        } else {
            for (int j = i - 1; j >= 0; j--) {
                printf("%d ", num + j);
            }
        }
        num += i;
        printf("\n");
    }
    return 0;
}
