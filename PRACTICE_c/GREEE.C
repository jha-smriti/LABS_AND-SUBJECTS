#include <stdio.h>
int main()
{
int m,n,min;
printf("enter the first number\n");
scanf("%d",&m);

printf("enter the second number\n");
scanf("%d",&n);
min=(m<n)? m:n;
printf("\n the smallest number you have entered is %d",min);
return 0;
}