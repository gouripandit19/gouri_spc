//Armstrong Numbers in a Range
#include <stdio.h>
#include <math.h>

int isArmstrong(int num) {
    int temp = num, digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    if (num == 0) digits = 1;
    temp = num;
    int sum = 0;
    while (temp > 0) {
        int rem = temp % 10;
        sum += (int)round(pow(rem, digits));
        temp /= 10;
    }
    return (sum == num);
}

int main() {
    int start, end;
    scanf("%d %d", &start, &end);
    for (int i = start; i <= end; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
