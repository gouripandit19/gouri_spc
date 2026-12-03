#include <stdio.h>
#include <float.h>

void main(){
    float a = 10.56;
    printf("The value of variable a is %.2f\n",a);
    printf("The size of float variable is %zu\n",sizeof(a));

    printf("The min range of float is %e and max is %e",-FLT_MAX,FLT_MAX);
}

