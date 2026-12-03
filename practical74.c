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
