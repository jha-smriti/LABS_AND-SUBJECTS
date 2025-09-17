#include <stdio.h>
int main()
{
    int n ,s =0,r;
    printf("\n enter a number:\n");
    scanf("%d",&n);
    for(;n>0;n/=10)
    {
        r=n%10;
        s=s+r;
    }
printf("\n the sum of numbers --%d",s) ;
return 0 ;   
}