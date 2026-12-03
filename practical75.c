#include <stdio.h>

int main(){
  int i,j,n,k;
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    for(k=1;k<=i-1;k++)
    {
      printf(" ");
    }
    for(j=i;j<=n;j++)
    {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
