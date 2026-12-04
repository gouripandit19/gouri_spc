//Write a C program to find the length of a string, reverse it, and check if it is a palindrome without using built-in library functions.
#include <stdio.h>

int main() {
    char str[100], rev[100];
    int len = 0, isPalindrome = 1;

    printf("Enter a string (no spaces): ");
    scanf("%s", str);

    // Calculate length
    while (str[len] != '\0') {
        len++;
    }

    // Reverse string
    for (int i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i];
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
        }
    }
    rev[len] = '\0';

    printf("Length = %d\n", len);
    printf("Reversed string = %s\n", rev);
    printf("Palindrome status: %s\n", isPalindrome ? "Yes" : "No");

    return 0;
}
