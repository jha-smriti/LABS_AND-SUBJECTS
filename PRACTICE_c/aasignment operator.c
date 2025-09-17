#include <stdio.h>
int main()
{
int a=10 , b=20 ,c=30, d=75 ;
a+=b;
b-=a;
c*=2;
c-=b;
d%=a;
printf("\n the value of a is=%d ", a);
printf("\n the value of b is=%d ", b);
printf("\n the value of c is=%d ", c);
printf("\n the value of d is=%d ", d);
return 0;
}