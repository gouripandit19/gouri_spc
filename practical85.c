#include <stdio.h>

int main(){
  int n;
  scanf("%d",&n);
  if(n<0){
goto error;
  }
  error:
  scanf("%d",&n);
  int fact=1;
  for (int i = 0; i <=n; i++)
  {
    fact*=1;
  }
  printf("factor of a number is %d",fact);
  
  return 0;
}

