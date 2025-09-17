#include<stdio.h>
#include<stdlib.h>

int main(){
    int n ; 
    FILE *fp;
    fp = fopen("C:\\Users\\KIIT\\Desktop\\DAA LAB\\lab2", "r");
    if(fp == NULL){
        printf("Error in opening file\n");
        exit(0);
    }
    fscanf(fp, "%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++){
        fscanf(fp, "%d", &arr[i]);
    }
    fclose(fp);
    
    int r;
    printf("Enter how many elements you want to read :");
    scanf("%d",&r);
    printf("The contents of the array are : ");
    for(int i=0 ;i<r;i++){
        printf("%d ",arr[i]);
    }
    int dupli=0; 
    for(int i=0;i<r-1;i++){
        for(int j=i+1;j<r;j++){
            if(arr[i]==arr[j]){
                dupli++;
                break;
            }
        }
    }
    printf("The duplicate elements of the array are :%d ",dupli);
}