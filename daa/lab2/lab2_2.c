#include<stdio.h>
#include <stdlib.h>

int main(){
    int n ; 
    printf("Enter the size of the array");
    scanf("%d",&n);
    int *arr = (int *)malloc(n*sizeof(int));
    printf("Enter the elements of the array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Original array : ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Prefix sum array : ");
    printf("%d",arr[0]);
    for(int i=1;i<n;i++){
        printf("%d",arr[i]+arr[i-1]);
    }
}