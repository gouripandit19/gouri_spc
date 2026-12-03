//Happy Numbers in a Range
#include <stdio.h>

int isHappy(int n) {
    int slow = n, fast = n;
    do {
        int s = 0, t = slow;
        while (t > 0) {
            int d = t % 10;
            s += d * d;
            t /= 10;
        }
        slow = s;
        for (int k = 0; k < 2; k++) {
            int f = 0, tf = fast;
            while (tf > 0) {
                int d = tf % 10;
                f += d * d;
                tf /= 10;
            }
            fast = f;
        }
    } while (slow != fast);
    return slow == 1;
}

int main() {
    int start, end;
    scanf("%d %d", &start, &end);
    for (int i = start; i <= end; i++) {
        if (isHappy(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
