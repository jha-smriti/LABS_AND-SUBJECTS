#include<stdio.h>
int main()
{
    int array[100],i,j,n,t;
    printf("enter the number of elements\n");
    scanf("%d",&n);
    printf("enter the elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1;j++)
        if(array[j]>array[j+1])
        {
            t=array[j];
            array[j]=array[j+1];
            array[j+1]=t;
        }
    }
    printf("the no.s in sorted form is:\n");
    for(i=0;i<n;i++)
     printf("%d\n",array[i]);
}