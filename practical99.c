//Write a program using a 2D array to read an N * N square matrix, calculate the sum of its primary and secondary diagonals, and check whether the matrix is symmetric (A = A^T).
#include <stdio.h>

int main() {
    int n, mat[10][10];
    int primarySum = 0, secondarySum = 0, isSymmetric = 1;

    printf("Enter order of square matrix (N): ");
    scanf("%d", &n);

    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        primarySum += mat[i][i];
        secondarySum += mat[i][n - 1 - i];
        for (int j = 0; j < n; j++) {
            if (mat[i][j] != mat[j][i]) {
                isSymmetric = 0;
            }
        }
    }

    printf("Primary diagonal sum = %d\n", primarySum);
    printf("Secondary diagonal sum = %d\n", secondarySum);
    printf("Matrix is %s.\n", isSymmetric ? "Symmetric" : "NOT Symmetric");

    return 0;
}
