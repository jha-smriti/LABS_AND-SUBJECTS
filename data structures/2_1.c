

//wap to create a 1d array of n elements and perform the following operations using function.
//a.insert b. delete 3. linear search 4. traversal of array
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
void search(int a[])
{
    int ele;
    printf("enter the element to search:");
    scanf("%d",&ele);
    for(int i=0;i<n;i++)
    {
        if(a[i]==ele)
        {
            printf("the element is present at index %d.",i);
            break;
        }
    }
}
void display(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}
int main()
{
    printf("enter the number of elements:\n");
    scanf("%d",&n);
    int a[n];
    printf("enter the array:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("choose from the following operations : \n 1.insert an element at specific position \n2.delete an element from a specific position\n3.linear search.\n4.traversal of array");
    int choice;
    scanf("%d",&choice);
    switch(choice)
    {
        case 1 :
        insert(a);
        display(a,n);
        break;
        case 2 :
        delete(a);
        display(a,n);
        break;
        case 3 :
        search(a);
        break;
        case 4 :
        display(a,n);
        break;
        default :
        printf("invalid input");
    }
    return 0;
}