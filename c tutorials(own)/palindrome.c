#include<stdio.h>
int main(){
     long int n1,n, d1,d2,d3,d4,d5;
    printf("enter a number ");
    scanf("%d",&n1);
    n=n1;
    d1=n%10;
    n=n/10;
    d2=n%10;
    n=n/10;
    d3=n%10;
    n=n/10;
    d4=n%10;
    n=n/10;
    d5=n%10;
    long int rev ;
    rev= d1*10000+d2*1000+d3*100+d4*10+d5;
    printf("the rev of the number n is %ld\n",rev);

if(n1==rev)
    printf(" The reverse and number itself is equal to each other\n");
 else
    printf("it is not equal\n");
 return 0 ;

 }
