/*Write a C program using nested loops to print a centered hollow 
pyramid of * of height N and Floyd’s Triangle up to N rows.*/
#include <stdio.h>

int main() {
    int n, num = 1;
    printf("Enter number of rows (N): ");
    scanf("%d", &n);

    printf("\n--- Hollow Pyramid ---\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1 || i == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    printf("\n--- Floyd's Triangle ---\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", num++);
        }
        printf("\n");
    }

    return 0;
}
