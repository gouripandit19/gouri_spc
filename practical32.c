//Strong Number Check
#include <stdio.h>

int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num, temp, rem, sum = 0;
    scanf("%d", &num);
    temp = num;
    while (temp > 0) {
        rem = temp % 10;
        sum += factorial(rem);
        temp /= 10;
    }
    if (sum == num && num > 0)
        printf("Strong Number\n");
    else
        printf("Not a Strong Number\n");
    return 0;
}
