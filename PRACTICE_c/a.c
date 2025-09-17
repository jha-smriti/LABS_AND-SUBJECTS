#include <stdio.h>
int main()
{
    int a,b,c;
    a=!(20>20);
    b=(20>20)&& (15==15);
    c=(20>20)||(15==15);
    printf("\n value of a is =%d",a);
    printf("\n value of a is =%d",b);
    printf("\n value of a is =%d",c);
return 0;
}