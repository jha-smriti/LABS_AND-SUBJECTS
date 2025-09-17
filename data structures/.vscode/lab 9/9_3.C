
//wap to delete an element in a bst
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* left;
    struct node* right;
};
struct node* root=NULL;
struct node* create_bst()
{
    int opt=1;
    do
    {
        struct node* newnode;
        newnode = (struct node*)malloc(sizeof(struct node*));
        if(newnode==NULL)
        {
            printf("overflow!\n");
            return NULL;
        }
        else
        {
            struct node* ptr=root;
            printf("enter info:");
            scanf("%d",&newnode->data);
            newnode->left=NULL;
            newnode->right=NULL;
            if(root==NULL)
            {
                root=newnode;
            }
            else
            {
                while(ptr!=NULL)
                {
                    if(ptr->data < newnode->data && ptr->right!=NULL)
                    {
                        ptr=ptr->right;
                    }
                    else if(ptr->data > newnode->data && ptr->left!=NULL)
                    {
                        ptr=ptr->left;
                    }
                    else if(ptr->data > newnode->data && ptr->left==NULL)
                    {
                        ptr->left=newnode;
                        break;
                    }
                    else
                    {
                        ptr->right=newnode;
                        break;
                    }
                }
            }
        }
        printf("enter 1 to continue:");
        scanf("%d",&opt);
    }while(opt==1);
    return root;
}
void inorder(struct node* root)
{
    struct node*ptr=root;
    if(ptr!=NULL)
    {
        inorder(ptr->left);
        printf("%d  ",ptr->data);
        inorder(ptr->right);
    }
}
struct node* min(struct node* root)
{
    struct node* ptr=root;
    while(ptr->left!=NULL)
    {
        ptr=ptr->left;
    }
    return ptr;
}
struct node* delete(struct node* root, int x)
{
    struct node* ptr=root;
        if(root==NULL)
        {
            return NULL;
        }
        else if(x > ptr->data)
        {
            ptr->right=delete(ptr->right,x);
        }
        else if(x < ptr->data)
        {
            ptr->left=delete(ptr->left,x);
        }
        else
        {
            struct node* temp;
            if(ptr->left==NULL && ptr->right==NULL)
            {
                free(ptr);
                return NULL;
            }
            else if(ptr->left==NULL || ptr->right==NULL)
            {
                if(ptr->left==NULL)
                {
                    temp=ptr->right;
                    ptr->data=temp->data;
                }
                else
                {
                    temp=ptr->left;
                    ptr->data=temp->data;
                }
                free(temp);
            }
            else
            {
                struct node* temp=min(ptr->right);
                ptr->data=temp->data;
                ptr->right=delete(ptr->right,temp->data);
            }
        }
        return ptr;
}
int main()
{
    root=create_bst();
    inorder(root);
    printf("enter the element to delete:");
    int ele;
    scanf("%d",&ele);
    struct node* new;
    printf("the tree after deletion is:\n");
    new=delete(root,ele);
    inorder(root);
}