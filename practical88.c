#include <stdio.h>

int main(){
  int i,n,m,d,r=0;
  scanf("%d",&n);
  m=n;
  while(n!=0)
  {
    d=n%10;
    r=r*10+d;
    n=n/10;
  }
  if(m==r)
  {
  printf("Palindrome");
  }
  else{
  printf("Not palindrome");
  return 0;
}
}
