#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int info;
    struct node *next;
};
struct node *head=NULL;
void create_list(int n)
{
 struct node *newnode, *ptr;
ptr=head;
for(int i=1;i<=n;i++)
{newnode = (struct node*)malloc(sizeof(struct node));
if(newnode->next==NULL) 
{ printf("overflow!");}
else
{ printf("enter info of newnode:");
            scanf("%d",&newnode->info);
            newnode->next=NULL;
 if(head==NULL)
 {
 head=newnode;
ptr=newnode;
}else
{
ptr->next=newnode;
ptr=newnode;  }
}
}
}

int occurence_check(int ele)
{
    struct node*ptr=head;
    int count=0;
    while(ptr!=NULL)
    {
        if(ele==ptr->info)

        count++;
        ptr=ptr->next;
        
    }
    return count;
} 
void traverse()
{
    struct node *ptr;
    ptr=head;
    while(ptr->next!=NULL)
    {
        printf("%d->",ptr->info);
        ptr=ptr->next;
    }
    printf("%d",ptr->info);
}

int main()
{
    int n,ele;
    printf("number of nodes");
    scanf("%d",&n);
    create_list(n);
    printf("the list is:\n");
    traverse();
    printf("enter the element:");
    scanf("%d",&ele);
    printf("\nthe number of times the element occurs in a linked list: %d",occurence_check(ele));

}
