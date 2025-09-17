/*
Write a menu driven program to create a stack using linked list and perform the following operation using function
a. Push
b. Pop
c. IsEmpty
d. display the stack elements
*/
#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node *next;
    int info;
};
struct node *top=NULL;
void push(int ele)
{
    struct node *newnode, *ptr;
    newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("undeflow!\n");
        return;
    }
    else
    {
        newnode->next=top;
        newnode->info=ele;
        top=newnode;
    }
}
void pop()
{
    if(top==NULL)
    {
        printf("underflow\n");
        return;
    }
    printf("%d is deleted\n",top->info);
    struct node* ptr;
    ptr=top;
    top=top->next;
    free(ptr);
}
void traverse()
{
    struct node* ptr=top;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->info);
        ptr=ptr->next;
    }
}
int main()
{
    int choice, ch=1;
    do
    {
        printf("enter the choice:\n1.push\n2.pop\n3.is empty\n4.traverse\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("enter the element: ");
            int ele;
            scanf("%d",&ele);
            push(ele);
            break;

            case 2:
            pop();
            break;

            case 3:
            if(top==NULL)
            {
                printf("stack is empty\n");
            }
            else
            {
                printf("stack is not empty\n");
            }
            break;

            case 4:
            printf("traversing the stack:\n");
            traverse();
            break;

            default:
            printf("invalid input\n");
        }
        printf("enter 1 to continue:");
        scanf("%d",&ch);
    } while (ch==1);
    
}