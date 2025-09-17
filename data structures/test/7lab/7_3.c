//Write a menu driven program to create a linear queue using array and perform Enqueue, Dequeue,
//Traverse, IsEmpty, IsFull operations.
#include<stdio.h>
#include<stdlib.h>
#define max 4
struct queue
{
    int front;
    int rear;
    int q[max];
};
struct queue q1;
void insert(int ele)
{
    if(q1.rear==max-1)
    {
        printf("overflow!");
        return;
    }
    else if(q1.front==-1)
    {
        q1.rear=0;
        q1.front=0;
        q1.q[q1.rear]=ele;
    }
    else
    {
        q1.rear++;
        q1.q[q1.rear]=ele;
    }
}
void delete()
{
    if(q1.front==-1)
    {
        printf("underflow!");
        return; 
    }
    else if(q1.front==q1.rear)
    {
        printf("top element deleted!\n");
        q1.front=-1;
        q1.rear=-1;
    }
    else
    {
        printf("top element deleted!\n");
        q1.front++;
    }
}
void traverse()
{
    int i;
    printf("traversing the queue:\n");
    for(i=q1.front;i<=q1.rear;i++)
    {
        printf("%d\t",q1.q[i]);
    }
}
int main()
{
    int ch;
    int opt;
    q1.front=-1;
    q1.rear=-1;
    do
    {
        printf("Menu:\n1.Enqueue\n2.dequeue\n3.Traverse\n4.IsEmpty\n5.IsFull\nenter choice:");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1 :
            int ele;
            printf("enter the element to insert:");
            scanf("%d",&ele);
            insert(ele);
            break;
        case 2 :
            delete();
            break;
        case 3 :
            traverse();
            break;
        case 4 :
            if(q1.front==-1)
            {
                printf("the queue is empty!\n");
            }
            else
            {
                printf("the queue is not empty!\n");
            }
            break;
        case 5 :
            if(q1.rear==max-1)
            {
                printf("the queue is full\n");
            }
            else
            {
                printf("the queue is not full\n");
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