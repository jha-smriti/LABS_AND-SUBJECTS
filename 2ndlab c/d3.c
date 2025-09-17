//Write a program to create a structure to store the information of n number of Employees. Employee’s information 
//includes data members: Emp-id, Name, Designation, basic_salary, hra%, da%. Display the information of employees 
//with gross salary. Use array of structure.  
#include<stdio.h>
struct emp 
{
    int id;
    char name[20];
    char desi[20];
    float salary;
    float hra,da,gross;
};
void display(struct emp e)
{
    printf("\n\nEmployee details:\n");
    printf("ID:%d",e.id);
    printf("\nName:%s",e.name);
    printf("\nDesignation:%s",e.desi);
    printf("\nBasic Salary:%f",e.salary);
    printf("\nHRA(in percentage)=%f",e.hra);
    printf("\nDA(in percentage):%f",e.da);
    printf("\nGross salary:%f",e.gross);
}
struct emp input()
{
    struct emp e;
    printf("\n Enter employee details:\n");
    printf("ID:");
    scanf("%d",&e.id);
    printf("\nName:");
    scanf("%s",e.name);
    printf("\nDesignation:");
    scanf("%s",e.desi);
    printf("\nBasic Salary:");
    scanf("%f",&e.salary);
    printf("\nHRA(in percentage):");
    scanf("%f",&e.hra);
    printf("\nDA(in percentage):");
    scanf("%f",&e.da);
    e.gross=e.salary + (e.hra/100)*e.salary +(e.da/100)*e.salary;
    return e;
}
int main()
{
    int n;
    struct emp e[n];
    printf("enter the number of employees:");
    scanf("%d",&n);
    for(int j=0;j<n;j++)
    {
        e[j]=input();
    }
    for(int i=0;i<n;i++)
    {
        display(e[i]);
    }
    
}