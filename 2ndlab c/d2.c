//Write a program to create an array of n elements using dynamic memory allocation. Calculate sum of
//all the prime elements of the array using function and de-allocate the memory of the array after its use.
#include<stdio.h>
#include<stdlib.h>

isprime(int n)
{
    if(n==1||n==0)
    return 0;
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        return 0;
    }
    return 1;
}
int sum(int *q, int n)
{
    int s,i;
    s=0;
    for(i=0;i<n;i++)
    {
        if(isprime(q[i])==1)
            s=s+q[i];
    }
    return s;
}
int main()
{
    int *p,n,i,s;
    printf("enter size of array:");
    scanf("%d",&n);
    p=(int *)malloc(n*sizeof(int));
    printf("enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",p+i);
    s=sum(p,n);
    printf("sum of prime numbers:%d",s);
    free(p);
    return 0;
}