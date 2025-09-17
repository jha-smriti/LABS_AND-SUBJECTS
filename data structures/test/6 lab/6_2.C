//Write a menu driven program to create a stack using array and perform the following operation using function
/*a. Push
b. Pop
c. check stack is empty or not
d. check stack is full or not
e. display stack elements*/
#define max 10
#include<stdio.h>
struct stack
{
    int tos;
    int s[max];
};
struct stack s1;
void push(int ele)
{
    if(s1.tos==max-1)
    {
        printf("stack overflow!");
        return;
    }
    else
    {
        s1.tos++;
        s1.s[s1.tos] = ele;
    }
}
void pop()
{
    if(s1.tos==-1)
    {
        printf("stack underflow\n");
        return;
    }
    else
    {
        printf("%d popped out\n",s1.s[s1.tos]);
        s1.tos--;
    }
}
void traverse()
{
    int i=s1.tos;
    while(i!=-1)
    {
        printf("%d\t",s1.s[i]);
        i--;
    }
}
int main()
{
    s1.tos=-1;
    int choice, ch;
    do{
    printf("enter the choice:\n1.Push\n2.Pop\n3.check stack is empty or not\n4.check stack is full or not\n5.display stack elements\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        int ele;
        printf("enter element: ");
        scanf("%d",&ele);
        push(ele);
        break;

        case 2:
        pop();
        break;

        case 3:
        if(s1.tos==-1)
        {
            printf("stack is empty\n");
        }
        else
        {
            printf("stack is not empty\n");
        }
        break;

        case 4:
        if(s1.tos==max-1)
        {
            printf("stack is full\n");
        }
        else
        {
            printf("stack is not full\n");
        }
        break;

        case 5:
        traverse();
        break;

        default:
        printf("invalid input\n");
    }
    printf("enter 1 to continue:");
    scanf("%d",&ch);
    }while(ch==1);
}