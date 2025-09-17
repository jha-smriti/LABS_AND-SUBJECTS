#include<stdio.h>
int main(){
    // this programme will take input for finding out the cube of a number
    int num;
    printf("the number is : ");
    scanf ("%d",&num);
    // here we take specify a new variable names cube and get its output
    int cube = num*num*num ;
    printf(" the cube of a number is : %d",cube);
    return 0;
}