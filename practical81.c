#include <stdio.h>

int main(){
  int a,b,c;
  scanf("%d %d %d",&a,&b,&c);
  if(a+b>c&&b+c>a&&c+a>b&&a>0&&b>0&&c>0)
  {
    if(a==b&&b==c&&c==a)
    {
printf("equilatral triangle");}
    else if(a==b&&b==a||a==c&&c==a){
            printf("isosceles triangle");}
    else
      printf("scalene triangle");
    }
  else{
    printf("invalid triangle");
  }
  return 0;
}
