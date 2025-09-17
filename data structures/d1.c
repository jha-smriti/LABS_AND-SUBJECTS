//wap to create an array using dynamic memory allocation and find the average of its elements
#include<stdio.h>
#include<stdlib.h>
float average(int *q,int n)
{
    float a;
    int s=0;
    for(int i=0;i<n;i++)
    {
        s=s+q[i];
    }
    a=s/n;
    return a;
}
int main()
{
    int n,i;
    int avg;
    int *p;
    printf("enter size of array:");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    printf("enter the array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",p+i);
    }
    avg=average(p,n);
    printf("average:%d",avg);
    free(p);
    return 0;
}