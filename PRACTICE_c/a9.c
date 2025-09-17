#include <stdio.h>
void main()
{
    long int n, rev , n1;
    long int d;
    printf("Enter any integer number\n");
    scanf("%id",&n);
    n1=n;
    rev=0;
    while(n!=0)
    {
        d=n%10;
        rev=rev*10+d;
        n/=10;
    }
    printf("reverse=%d\n",rev);
}