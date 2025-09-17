// Write a program to represent the polynomial equation of single 
// variable using single linked list and perform the addition of two polynomial equations.
#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node *next;
    int coeff;
    int expo;
};
//int n;
struct node *head=NULL;
struct node *head2=NULL;
void create_list(int n)
{
    struct node *newnode, *ptr;
    ptr=head;
    for(int i=n;i>=0;i--)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("enter coefficient of power %d:",i);
        scanf("%d",&newnode->coeff);
        newnode->expo=i;
        newnode->next=NULL;
        if(head==NULL)
        {
            head=newnode;
            ptr=newnode;
        }
        else
        {
            ptr->next=newnode;
            ptr=newnode;
        }
    }
}
void polynomial_traverse()
{
    struct node *ptr=head;
    while(ptr->next!=NULL)
    {
        printf("%dx^%d + ",ptr->coeff,ptr->expo);
        ptr=ptr->next;
    }
    printf("%dx^%d\n ",ptr->coeff,ptr->expo);
}
int main()
{
    int n1,n2;
    printf("enter the degree of first polynomial:");
    scanf("%d",&n1);
    create_list(n1);
    polynomial_traverse();
    //printf("enter the degree of second polynomial:");
    //scanf("%d",&n2);
    //create_list(n2,head2);
    //polynomial_traverse(n2,head2);

}