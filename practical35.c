//Sum of Digits and Digital Root
#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);
    long long temp = n, sum = 0;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    long long digitalRoot = (n == 0) ? 0 : (1 + (n - 1) % 9);
    printf("Sum of Digits: %lld\n", sum);
    printf("Digital Root: %lld\n", digitalRoot);
    return 0;
}
