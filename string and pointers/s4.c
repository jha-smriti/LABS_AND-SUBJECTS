#include<stdio.h>
int main()
{
int i,j,n,m,p,k,q;
    int a[10][10], b[10][10], c[10][10];
    printf("enter the number of rows of 1st matrix\n");
    scanf("%d",&m);
    printf("enter the number of columns of 1st matrix\n");
    scanf("%d",&n);
     printf("enter the number of rows of 2nd matrix\n");
    scanf("%d",&p);
    printf("enter the number of columns of 2nd matrix\n");
    scanf("%d",&q);
    if(n==p)
    {   printf("enter the elements of 1st matrix\n");
    for(i=0;i<m;i++)
    for(j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
    }
    printf("enter the elements of 2nd matrix\n");
    for(i=0;i<p;i++)
    {for(j=0;j<q;j++)
    {
        scanf("%d",&b[i][j]);
    }}
    for(i=0;i<m;i++)
    for(j=0;j<q;j++)
    {
        c[i][j]=0;
        for(k=0;k<n;k++)
        {
            c[i][j]=+a[i][k]*b[k][j];
        }
    }
    printf("the product of matrices A and B is\n");
    for(i=0;i<m;i++)
    {for(j=0;j<q;j++)
    {
        printf("%d\t",c[i][j]);
    }
    printf("\n\n");
        }    
return 0;
}
}