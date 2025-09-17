//WAP to represent the polynomial of single variable using 1-D array and perform the addition of two polynomial equations.
#include<stdio.h>
int main()
{
    int deg1,deg2,deg3;
    printf("enter the degree of first polynomial:");
    scanf("%d",&deg1);
    printf("enter the degree of 2nd polynomial:");
    scanf("%d",&deg2);
    int p1[deg1], p2[deg2];
    if(deg1>deg2)
    {
        deg2=deg1;
    }
    else if(deg2>deg1)
    {
        deg3=deg2;
    }
    else
    {
        deg3=deg2;
    }
    int p3[deg2];
    printf("enter the first polynomial from lowest power to highest power:\n");
    for(int i=0;i<=deg1;i++)
    {
        scanf("%d",&p1[i]);
    }
    printf("enter the second polynomial from lowest power to highest power:\n");
    for(int i=0;i<=deg2;i++)
    {
        scanf("%d",&p2[i]);
    }
    int i=0,j=0;
    while(i<=deg1 && j<=deg2)
    {
        p3[i]=p1[i]+p2[j];
        i++;
        j++;
    }
    while(i<=deg1)
    {
        p3[i]=p1[i];
        i++;
    }
    while(j<=deg2)
    {
        p3[j]=p2[j];
        j++;
    }
    printf("the sum of these polynomials is:\n");
    for(int k=deg3;k>0;k--)
    {
        printf("%dx^%d + ",p3[k],k);
    }
    printf("%dx^0",p3[0]);
}