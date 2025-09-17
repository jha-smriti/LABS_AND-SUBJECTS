#include<stdio.h>
int main()
{
    struct emp
{
    char name[20];
    char gender[20];
    int basicpay;
    char designation[20];
    char department [20];
}n;
int da,hr,g;
printf("\n enter name of the employee:\t");
scanf("%s",n.name);
printf("\n enter the gender : \t");
scanf("%s",n.gender);
printf("\n enter the baisc pay :\t");
scanf ("%d",&n.basicpay);
printf("\n enter the designation: \t");
scanf("%s",&n.designation);
printf("\n enter the departmnet:\t");
scanf("%s",n.department);
da=(n.basicpay)*0.25;
hr=(n.basicpay)*0.75;
g=n.basicpay+da+hr;

printf("\n name:%s",n.name);
printf("\n grosspay:%s",g);
}