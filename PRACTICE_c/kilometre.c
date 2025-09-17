#include<stdio.h>
int main()
{
int m,km,M;
printf("\nEnter distance = ");
scanf("%d",&m);
km=m/1000;
M=m%1000;
printf("\ndistance = %d kilometres and %d metres",km,M);
return 0;
}
