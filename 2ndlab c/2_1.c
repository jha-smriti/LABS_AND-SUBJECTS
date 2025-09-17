/*2.1 WAP to create a 1-D array of n elements and perform the following menu based operations using
function.
a. insert a given element at specific position.
b. delete an element from a specific position of the array.
c. linear search to search an element
d. traversal of the array*/
//write a menu driven program to do the following opertions on a 1d array:
//1. insert 2. delete 3. search an element 4. display
#include<stdio.h>
int n;
void insert(int a[])
{
    int ele,pos;
    printf("enter the element to insert:");
    scanf("%d",&ele);
    printf("enter the position:");
    scanf("%d",&pos);
    for(int i=n-1;i>=pos-1;i--)
    {
        a[i+1]=a[i];
    }
    a[pos-1]=ele;
    n++;
}
void delete(int a[])
{
    int pos;
    printf("enter the position of element to delete:");
    scanf("%d",&pos);
    for(int i=pos;i<n;i++)
    {
        a[i-1]=a[i];
    }
    n--;
}
void display(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}
void search(int a[])
{
    int ele,ans=-1;
    printf("enter the element to search:");
    scanf("%d",&ele);
    for(int i=0;i<n;i++)
    {
        if(a[i]==ele)
        {
        ans=i;
        break;
        }
    }
    if(ans==-1)
    printf("not found!");
    else
    {
        printf("element is found at index %d",ans);
    }
    
}
int main()
{
    int choice;
    printf("enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("enter the array:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the operation from the following:\n1. insert 2. delete 3. search an element 4. display\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1 :
        insert(a);
        printf("Array after inserting new element:\n");
        display(a,n);
        break;
        case 2 :
        delete(a);
        printf("Array after deleting the element:\n");
        display(a,n);
        break;
        case 3:
        search(a);
        break;
        case 4:
        display(a,n);
        break;
        default:
        printf("invalid input");
    }
}