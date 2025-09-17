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

    ptr = head; // Move ptr to the head of the linked list

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link; // Move ptr to the next node
    }

    return 0;
}