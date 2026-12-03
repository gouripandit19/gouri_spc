#include <stdio.h>
   
   int main(){
    int marks, income;
    scanf("%d %d",&marks,&income);
    if(marks<0||marks>100&&income<0)
    printf("invalid");
    else{
    if(marks>=85&&income<=300000)
    printf("Awarded");
    else
    printf("not awarded");
    }
    return 0;
   }



