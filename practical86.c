#include <stdio.h>
typedef short int gouri;
int main(){
  gouri o=25;
  printf("the value of o is %d\n",o);
  unsigned short int a=5;
  int h=10;
  int *g=&h;
  printf("the address of variable h is %p\n",g);
  printf("The value of h is %d\n", h);
  float b=20.5;
  float c=a+b;
  printf("the value of c is %.1f\n",c);
  int arr[5]={89,64,75,99,35};
  for(int i=0;i<5;i++)
  {
printf("the value of student marks is %d\n",arr[i]);
  }
  return 0;
}
