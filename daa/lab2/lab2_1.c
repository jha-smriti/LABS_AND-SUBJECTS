#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int large(int *arr,int n)
{
int max=INT_MIN;
int max2=INT_MIN;
for(int i=0;i<n;i++)
{
    if(arr[i]>max)
       max=arr[i];  

}
for(int i=0;i<n;i++)
{
    if(arr[i]>max2 && arr[i]!=max)
       max2=arr[i]; 

}
return max2;
}

int small(int *arr,int n)
{
int min=INT_MAX;
int min2=INT_MAX;
for(int i=0;i<n;i++)
{
    if(arr[i]<min)
       min=arr[i];  

}
for(int i=0;i<n;i++)
{
    if(arr[i]<min2 && arr[i]!=min)
       min2=arr[i]; 

}
return min2;
}

int main() {
    FILE *file;
    file = fopen("smi.txt", "r");
    int n;
    fscanf(file,"%d",&n);
    int *arr = (int *)malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) {
            fscanf(file, "%d", &arr[i]);
            }
        int num=arr[0];
        int flag=0;
        for (int i = 1; i < n; i++) {
            if(arr[i]!=num)
             {
              flag=1;
              break;
             }
            }
        if(flag==0)
          {
            printf("All elements same.");
            return 0;
          }
    fclose(file);
    int l=large(arr,n);
    int s=small(arr,n);
    printf("2nd largest=%d \n2nd Smallest=%d",l,s);
    return 0;
}