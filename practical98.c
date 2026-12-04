/*Write a program to find the second-largest element in a 1D integer array without sorting it, and rotate the array elements to the left by K positions.*/
#include <stdio.h>
#include <limits.h>

int main() {
    int n, k;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find second largest
    int first = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    if (second == INT_MIN)
        printf("No distinct second largest element.\n");
    else
        printf("Second largest element = %d\n", second);

    // Left rotation by k positions
    printf("Enter positions to rotate left (k): ");
    scanf("%d", &k);
    k = k % n;

    int temp[100];
    for (int i = 0; i < n; i++) {
        temp[i] = arr[(i + k) % n];
    }

    printf("Rotated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", temp[i]);
    }
    printf("\n");

    return 0;
}
