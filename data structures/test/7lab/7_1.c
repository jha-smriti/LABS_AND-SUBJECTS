//Write a menu driven program to implement linear queue operations such as Enqueue, Dequeue,  
//IsEmpty, Traverse using single linked list.
#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node* next;
    int info;
};
struct node* front=NULL;
struct node* rear=NULL;
void enqueue(int ele)
{
    struct node* newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->next=NULL;
    newnode->info=ele;
    if(newnode==NULL)
    {
        printf("overflow!\n");
        return;
    }
    else
    {
        if(front==NULL)
        {
            front=newnode;
            rear=newnode;
        }
        else 
        {
            rear->next=newnode;
            rear=newnode;
        }
    }
}
void dequeue()
{
    struct node*ptr=front;
    if(front==NULL)
    {
        printf("underflow!\n");
        return;
    }
    else if(front==rear)
    {
        front=NULL;
        rear=NULL;
        free(ptr);
    }
    else
    {
        printf("element from front deleted!\n");
        front=front->next;
        free(ptr);
    }
}
void traverse()
{
    struct node* ptr=front;
    while(ptr!=NULL)
    {
        printf("%d  ",ptr->info);
        ptr=ptr->next;
    }
}
int main()
{
    int ch;
    int opt;
    do
    {
        printf("Menu:\n1.Enqueue\n2.dequeue\n3.Traverse\n4.IsEmpty\nenter choice:");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1 :
            int ele;
            printf("enter the element to insert:");
            scanf("%d",&ele);
            enqueue(ele);
            break;
        case 2 :
            dequeue();
            break;
        case 3 :
            traverse();
            break;
        case 4 :
            if(front==NULL)
            {
                printf("the queue is empty!\n");
            }
            else
            {
                printf("the queue is not empty!\n");
            }
            break;
        default:
            printf("invalid input\n");
            break;
        }
        printf("enter 1 to continue:");
        scanf("%d",&opt);
    } while (opt==1);
}