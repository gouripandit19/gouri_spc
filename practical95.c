/*Write a program with two user-defined functions findGCD(int a, int b) and findLCM(int a, int b) to
computethe Greatest Common Divisor and Least Common Multiple of two numbers.*/
#include <stdio.h>

int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int findLCM(int a, int b) {
    return (a * b) / findGCD(a, b);
}

int main() {
    int x, y;
    printf("Enter two positive integers: ");
    scanf("%d %d", &x, &y);

    printf("GCD = %d\n", findGCD(x, y));
    printf("LCM = %d\n", findLCM(x, y));

    return 0;
}
