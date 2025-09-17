#include<stdio.h>
int main()
{
int n1, n2, n3, n4;
scanf("%d", &n1);
printf("Enter n2 : ");
scanf("%d", &n2);
printf("Enter n3 : ");
scanf("%d", &n3);
printf("Enter n4 : ");
scanf("%d", &n4);     
avg = (float)(n1 + n2 + n3 + n4) / 4;
if(avg<50)
{
printf("Fail");
}
else
{
printf("Pass");
}     
return 0;
}