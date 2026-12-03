#include<stdio.h>
  int main()
{
  int n ,i,j,k;
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    for(k=1;k<=i-1;k++) {  
      printf(" ");
        }
    for(j=1;j<=(n*2-i*2)+1;j++) 
    {
      printf("*");
  }
    printf("\n");
  
  }
  return 0;
    } 
