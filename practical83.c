#include <stdio.h>

int main(){
  int n=10;
  for ( int i = 1; i <=10; i++)
  {
    i=i+1;
    if(i==6){
    break;
  }
  printf("%d ", i);
}
  
  return 0;
}
