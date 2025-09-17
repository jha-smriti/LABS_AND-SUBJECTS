//write  a c program to enter  elements from the keyboard and display the output//
#include<stdio.h>
int main()
{
    int a[100] ,n,i;
    printf("enter the size\n");
    scanf("%d",&n);
    printf("enter array elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    printf("array elements are \n");
    for(i=0;i<n;i++)
    {
        printf("%d/",a[i]);
    }
    return 0;
}