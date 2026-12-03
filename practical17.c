/*Aim: Print an Alphabet Triangle Pattern
Write a C program that takes an integer N as input and prints a triangular pattern using 
uppercase English alphabets.
The pattern must follow these rules:
The pattern contains exactly N rows.Every row starts with the alphabet A.The first row 
contains only A.Each subsequent row contains one additional alphabet in alphabetical order.
The Nth row contains the first N uppercase alphabets.Print characters without spaces, with 
each row on a new line.
For example, when N = 4, the output should be:
A
AB
ABC
ABCD
2. Input Format
A single integer N representing the number of rows.
3. Output Format
Print N rows of an alphabet triangle pattern, with each row containing consecutive uppercase 
alphabets starting from A.
4. Constraints
1 "d N "d 26
5. Sample Input and Output
Sample Test Case 1
Input:
4
Output:
A
AB
ABC
ABCD
Solution:*/
#include <stdio.h>
int main()
{
char i,j;
    int n;
    scanf("%d",&n);
    for(i='A';i<'A'+n;i++)
    {
for(j='A';j<=i;j++)
{
    printf("%c",j);
}
        printf("\n");
       }
    return 0;
}
