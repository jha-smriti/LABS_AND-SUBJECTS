//Write a menu driven program to implement circular queue operations such as
//Enqueue, Dequeue, Traverse, IsEmpty, IsFull using array.
#include<stdio.h>
#define max 4
int f=-1;
int r=-1;
int cq[max];
void enqueue(int ele)
{
    if(f==r+1 || (f==0 && r==max-1))
    {
        printf("overflow!\n");
        return;
    }
    else if(f==-1)
    {
        r=0;
        f=0;
        cq[r]=ele;
    }
    else
    {
        r=r+1;
        cq[r]=ele;
    }
    printf("element inserted!\n");
    return;
}
void dequeue()
{
    if(f==-1)
    {
        printf("underflow!\n");
        return;
    }
    else
    {
        printf("element from front deleted!\n");
        if(f==max-1)
        {
            f=0;
        }
        else if(f==r)
        {
            f=-1;
            r=-1;
        }
        else
        {
            f++;
        }
    }
}
void traverse()
{
    if(f<=r)
    {
        for(int i=f;i<=r;i++)
        {
            printf("%d  ",cq[i]);
        }
    }
    else
    {
        for(int i=f;i<=max-1;i++)
        {
            printf("%d  ",cq[i]);
        }
        for(int i=0;i<=r;i++)
        {
            printf("%d  ",cq[i]);
        }
    }
}
int main()
{
    int ch;
    int opt;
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
            enqueue(ele);
            break;
        case 2 :
            dequeue();
            break;
        case 3 :
            traverse();
            break;
        case 4 :
            if(f==-1)
            {
                printf("the queue is empty!\n");
            }
            else
            {
                printf("the queue is not empty!\n");
            }
            break;
        case 5 :
            if((r==max-1 && f==0)||f==r+1)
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