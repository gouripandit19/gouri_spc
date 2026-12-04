/*Write a program using loops to check if a given integer is a Palindrome and a Strong Number
(sum of the factorials of its digits equals the number itself, e.g., $145 = 1! + 4! + 5!$).*/
#include <stdio.h>

int main() {
    int num, temp, digit, rev = 0, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    temp = num;
    while (temp > 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;

        int fact = 1;
        for (int i = 1; i <= digit; i++) {
            fact *= i;
        }
        sum += fact;
        temp /= 10;
    }

    if (rev == num)
        printf("%d is a Palindrome.\n", num);
    else
        printf("%d is NOT a Palindrome.\n", num);

    if (sum == num)
        printf("%d is a Strong Number.\n", num);
    else
        printf("%d is NOT a Strong Number.\n", num);

    return 0;
}
