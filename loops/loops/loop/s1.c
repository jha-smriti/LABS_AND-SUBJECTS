#include<stdio.h>
void main()
{
char b,c;
printf("Enter a character : \n");
scanf("%c",&c);
if(c<97)
{
    b=c+32;
    printf("The lowercase character is %c \n",b);
}
else
printf("Please enter a uppercase character. \n");

}