#include <stdio.h>
int main()
{
   int n, s=0, r;
   printf("\n Enter the Number");
   scanf("%d", &n);
   for(;n>0;n/=10)
       {
         r=n%10;
         s=s+r;
       }
    printf("\n Sum of digits %d", s);
    return 0;
}
