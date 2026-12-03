/*Aim: Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each 
distinct element occurs. Print the elements in the order of their first appearance in the array.
Input Format
First line: an integer N.Second line: N space-separated integers.
Output Format
One line per distinct element: the element and its frequency, separated by a space.
Constraints
1 "d N "d 100-10^4 "d element "d 10^4
Sample Input
7
4 2 4 5 2 4 9
Sample Output
4 3
2 2
5 1
9 1
Solution:*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);  
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        int already_printed = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                already_printed = 1;
                break;
            }
        }
        if (!already_printed) {
            int count = 0;
            for (int k = 0; k < n; k++) {
                if (arr[k] == arr[i]) {
                    count++;
                }
            }
            printf("%d %d\n", arr[i], count);
        }
    }
    return 0;
}
