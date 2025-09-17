// Write a program to read two numbers and compare the numbers using function call by address.
#include<stdio.h>
void compare(int *a,int *b)
{
    if(*a>*b)
    {
        printf("a is greater\n");
    }
    else if(*b>*a)
    {
        printf("b is greater\n");
    }
    else
    {
        printf("both are equal");
    }
}
int main()
{
    int n1,n2;
    int *a,*b;
    printf("enter the values of a and b to compare:\n");
    scanf("%d%d",&n1,&n2);
    a=&n1;
    b=&n2;
    compare(a,b);
    

}