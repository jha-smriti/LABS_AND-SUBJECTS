#include <stdio.h>

int main()
{
    int m, n, result;
    printf("enter the first number\n");
    scanf("%d",&m);

    printf("enter the second number\n");
    scanf("%d",&n);
    result = (n++,n);

    printf("\n the n is now %d",n);
    printf("\n the reuslt of the comma operator is %d",result);
    return 0;
    }