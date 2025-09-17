

//wap to represent a given sparse matrix in 3 tuple format using 2d array.
#include<stdio.h>
int main()
{
    int r,c;
    printf("enter the number of rows and columns:\n");
    scanf("%d%d",&r,&c);
    printf("enter the sparse matrix:\n");
    int m[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m[i][j]);
        }
    }
    //counting number of zeros
    int nz=0;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(m[i][j]!=0)
            {
                nz++;
            }
        }
    }
    int sp[nz+1][3],k=0;
    sp[0][0]=r;
    sp[0][1]=c;
    sp[0][2]=nz;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(m[i][j]!=0)
            {
                k++;
                sp[k][0]=i;
                sp[k][1]=j;
                sp[k][2]=m[i][j];
            }
        }
    }
    //printing the sparse matrix in tuple format
    printf("the matrix in tuple format is:\n");
    for(int i=0;i<=nz;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",sp[i][j]);
        }
        printf("\n");
    }

}