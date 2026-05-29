//fonction:f(x)=ax^2+bx+c
#include<stdio.h>
int main()
{
    int x,a,b,c,f;
    
    f = 0;
    printf("entrer la valeur de a\n");
    scanf("%d",&a);
    printf("entrer la valeur de b\n");
    scanf("%d",&b);
    printf("entrer la valeur de c\n");
    scanf("%d",&c);
    printf("entrer la valeur de x\n");
    scanf("%d",&x);
    f += (a*(x*x) + b*x + c);
    printf("f = %d\n",f);
    return(0);
  }
