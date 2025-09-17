#include<stdio.h>
int main()
{
 
    int i,n,sum=0;

float avg;
printf("\nInput the 10 numbers:\n") ;
for(i=1;i<=10;i++)
{
    printf("number - %d \n",i);
    scanf("%d",&n);
    sum +=n;
}
avg=sum/10.0;
printf(" the sum of first 10 numbers is %d\n the average is: %f \n ",sum,avg);

}
