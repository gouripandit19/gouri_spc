#include <stdio.h>

int main(){
  int amount, mem;
  scanf("%d %d",&amount,&mem);
  if(amount<0||mem!=1&&mem!=0)
  {
    printf("reject");
  }
  else{
  if((amount>=1000)||(amount>=500&&mem==1)){
  printf("free delivery");}
  else{
    printf("pay ruppees 50 for delivery");
  }
}
  return 0;
}
