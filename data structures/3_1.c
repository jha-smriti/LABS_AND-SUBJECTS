// WAP to perform transpose of a given sparse matrix in 3-tuple format.
#include<stdio.h>
int main()
{
    int r,c,nz;
    printf("enter the number of rows and columns and non zero elements:\n");
    scanf("%d%d%d",&r,&c,&nz);
    int m[nz+1][3];
    m[0][0]=r;
    m[0][1]=c;
    m[0][2]=nz;
    printf("enter the matrix in 3 tuple format:\n");
    for(int i=1;i<=nz;i++)
    {
        scanf("%d%d%d",&m[i][0],&m[i][1],&m[i][2]);
    }
    int t[nz+1][3];
    int k=0;
    t[0][0]=m[0][1];
    t[0][1]=m[0][0];
    t[0][2]=m[0][2];
    for(int i=0;i<m[0][1];i++)
    {
        for(int j=1;j<=nz;j++)
        {
            if(m[j][i]==i)
            {
                k++;
                t[k][0]=i;
                t[k][1]=m[j][0];
                t[k][2]=m[j][2];
            }
        }
    }
    printf("transpose :\n");
    for(int i=0;i<=nz;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",t[i][j]);
        }
        printf("\n");
    }
}