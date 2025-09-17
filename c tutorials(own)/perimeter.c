#include<stdio.h>
/* here we find out the perimiter of  a rectangle
first we input the side a and store it into variable a 
then we take input as side b and store it into that variable
therefore we declare a variable names perimeter and
find out the perimeter of the rectangle
*/
int main(){
    int a , b;
    printf("side a is : ");
    scanf("%d",&a);

    printf("side b is : ");
    scanf("%d",&b);
int perimeter;
perimeter = 2* (a + b);

printf(" the perimeter is : %d", perimeter);
return 0;
}