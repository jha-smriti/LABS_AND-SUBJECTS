// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};
int main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    struct node *ptr = malloc(sizeof(struct node));
    ptr->data = 98;
    ptr->link = NULL;
    head->link = ptr;

    ptr = malloc(sizeof(struct node));
    ptr->data = 3;
    ptr->link = NULL;
    head->link->link = ptr;

    while (ptr != NULL)
    {
        if (head == NULL)
        {
            printf("The linked list is empty");}
            struct node*ptr=NULL;
            ptr = head;
            printf("%d", ptr->data);
            ptr = ptr->link;
        
    }
    return 0;
}