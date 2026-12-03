#include <stdio.h>

int main(){
  int n=10;
  for ( int i = 1; i++ <=10; i++)
  {
    if(i==7){
    continue;
  }
  printf("%d ", i);
}
  
  return 0;
}
