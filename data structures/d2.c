//wap to store name and roll number of 100 students using structure of array and display it
#include<stdio.h>
struct student
{
    int roll;
    char name[20];
};
int main()
{
    struct student s[100];
    printf("enter students' details:\n");
    for(int i=0;i<100;i++)
    {
        printf("roll no:");
        scanf("%d",&s[i].roll);
        printf("name:");
        scanf("%s",s[i].name);
    }
    printf("\nprinting the details:\n");
    printf("roll no        name\n");
    for(int i=0;i<100;i++)
    {
        printf("%d             %s\n",s[i].roll,s[i].name);
    }

}