

//Write a program to perform the following operations on a given square matrix using functions: 
//i.   Find the no.of nonzero elements
//ii.  Display upper triangular matrix
//iii. Display the elements of just above and below the main diagonal
#include<stdio.h>
int n;
void nonzeros(int m[][n],int n)
{
    int nz;
    nz=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(m[i][j]!=0)
            {
                nz++;
            }
        }
    }
    printf("non zero elements are %d",nz);
}
void upper(int m[][n])
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i<=j)
            {
                printf("%d ",m[i][j]);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
void diag(int m[][n],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i!=j)
            {
                printf("%d ",m[i][j]);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
/*void lower(int m[][n])
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i>=j)
            {
                printf("%d ",m[i][j]);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}*/
int main()
{
    printf("enter size of square matrix:");
    scanf("%d",&n);
    int m[n][n];
    printf("enter the matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&m[i][j]);
        }
    }
    int choice;
    printf("enter the operation you want to perferm:\n1.   Find the no.of nonzero elements.\n2.  Display upper triangular matrix.\n3.  Display the elements of just above and below the main diagonal\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1 :
        nonzeros(m,n);
        break;
        case 2 :
        upper(m);
        break;
        case 3 :
        diag(m,n);
        break;
        default:
        printf("invalid input!");
    }
    return 0;
}