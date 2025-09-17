#include<stdio.h>
#include<math.h>

int main(){
    int ch;
    printf("enter a character : ");
    scanf("%c",&ch);

    if ((ch>='0') && (ch<='9'))
    {
     printf(" the character entered is a digit :%c",ch);   
    }
else
{
    printf(" the character is not a digit :%c",ch);
}

return 0;
}