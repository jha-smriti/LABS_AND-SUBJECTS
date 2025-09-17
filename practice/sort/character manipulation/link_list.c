//wap to store a string in a single linked list character wise and check whether it is a palindrome or not
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>
struct node
{
    char info;
    struct node *next;
};
struct node *head=NULL;
void create_list(int n,char s[])
{
    struct node *newnode, *ptr;
    ptr=head;
    for(int i=0;i<n;i++)
    {
        newnode=(struct node *)malloc(sizeof(struct node));
        if(newnode->next==NULL)
        {
            printf("overflow!");
        }
        else
        {
            newnode->info=s[i];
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
    ptr->next=NULL;
}
bool check_palindrome(int n)
{
    struct node *ptr;
    ptr=head;
    char ch[100];
    int i=0;
    while(ptr!=NULL)
    {
        ch[i]=ptr->info;
        ptr=ptr->next;
        i++;
    }
    for(i=0;i<n/2;i++)
    {
        if(ch[i]!=ch[n-i-1])
        {
            return false;
        }
    }
    
    return true;
}
void traverse_list()
{
    struct node *ptr;
    ptr=head;
    while(ptr->next!=NULL)
    {
        printf("%c -> ",ptr->info);
        ptr=ptr->next;
    }
    printf("%c",ptr->info);
}

int main()
{
    char s[100];
    printf("enter the string:\n");
    scanf("%s",s);
    int i=0;//counting number of characters
    while(s[i]!='\0')
    {
        i++;
    }
    create_list(i,s);
    printf("the string in form of linked list is as follows:\n");
    traverse_list();
    //reversing the string to check wheter it is a palindrome or not
    if(check_palindrome(i))
    {
        printf("\nyes it is a palindrome");
    }
    else
    {
        printf("\nno, it is not a plaindrome");
    }
}