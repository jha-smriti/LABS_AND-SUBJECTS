//WAP to perform addition of two given sparse matrix in 3–tuple format.
//WAP to perform addition of two given sparse matrix in 3–tuple format.
#include<stdio.h>
int main()
{
    int r,c,nz1,nz2;
    printf("enter the number of rows and columns:\n");
    scanf("%d%d",&r,&c);
    printf("enter the number of non zero elements for 1st matrix:\n");
    scanf("%d",&nz1);
    int m1[nz1+1][3];
    m1[0][0]=r;
    m1[0][1]=c;
    m1[0][2]=nz1;
    printf("enter the matrix in 3 tuple format:\n");
    for(int i=1;i<=nz1;i++)
    {
        scanf("%d%d%d",&m1[i][0],&m1[i][1],&m1[i][2]);
    }
    printf("enter the number of non zero elements for 2nd matrix:\n");
    scanf("%d",&nz2);
    int m2[nz2+1][3];
    m2[0][0]=r;
    m2[0][1]=c;
    m2[0][2]=nz2;
    printf("enter the matrix in 3 tuple format:\n");
    for(int i=1;i<=nz2;i++)
    {
        scanf("%d%d%d",&m2[i][0],&m2[i][1],&m2[i][2]);
    }
    int nz3=0;
    int i=1;
    int j=1;
    int k=1;
    int res[100][3];
    res[0][0]=m1[0][0];
    res[0][1]=m1[0][1];
    while(i<nz1 && j<nz2)
    {
        if(m1[i][0]==m2[j][0])
        {
            if(m1[i][1]==m2[j][1])
            {
                res[k][0]=m1[i][0];
                res[k][1]=m1[i][1];
                res[k][2]=m1[i][2] + m2[i][2];
                k++;
                i++;
                j++;
            }
            else if(m1[i][1]<m2[j][1])
            {
                res[k][0]=m1[i][0];
                res[k][1]=m1[i][1];
                res[k][2]=m1[i][2];
                i++;
                k++;
            }
            else
            {
                res[k][0]=m2[j][0];
                res[k][1]=m2[j][1];
                res[k][2]=m2[j][2];
                j++;
                k++;
            }
        }
        else if(m1[i][0]<m2[j][0])
        {
            res[k][0]=m1[i][0];
            res[k][1]=m1[i][1];
            res[k][2]=m1[i][2];
            i++;
            k++;
        }
        else
        {
            res[k][0]=m2[j][0];
            res[k][1]=m2[j][1];
            res[k][2]=m2[j][2];
            j++;
            k++;
        }
        nz3++;
    }
    while (i <= m1[0][2])
    {
        res[k][0] = m1[i][0];
        res[k][1] = m1[i][1];
        res[k][2] = m1[i][2];
        k++;
        i++;
    }
    while (j <= m2[0][2])
    {
        res[k][0] = m2[j][0];
        res[k][1] = m2[j][1];
        res[k][2] = m2[j][2];
        k++;
        j++;
    }
    res[0][2]=nz3;
    //printing the result
    printf("the addition of these two matrices is:\n");
    for(i=0;i<=nz3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
}