#include<stdio.h>
int main()
{
    int a[100] ,n,i,sum,avg;
    sum=0;
    avg=0;
    printf("enter the size\n");
    scanf("%d",&n);
    printf("enter array elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("array elements are\n");

    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
        sum=sum+a[i];
    }
    avg=sum/i;
    printf(" sum =%d\n",sum);
    printf("avg=%d",avg);

    return 0;
}