// Write recursive functions in C to calculate $x^y$ and the sum of digits of a positive integer.
#include <stdio.h>

long long power(int x, int y) {
    if (y == 0)
        return 1;
    return x * power(x, y - 1);
}

int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int base, exp, num;

    printf("Enter base and exponent (x y): ");
    scanf("%d %d", &base, &exp);
    printf("%d^%d = %lld\n", base, exp, power(base, exp));

    printf("\nEnter a positive integer for digit sum: ");
    scanf("%d", &num);
    printf("Sum of digits = %d\n", sumOfDigits(num));

    return 0;
}
