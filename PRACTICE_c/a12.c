//read any integer number print each digit into word */
/* use of switch statement */
#include<stdio.h>
void main()
{
long int n,rev,n1,original,reverse;
long int d;
printf("Enter any integer number ? ");
scanf("%ld",&n);
original=n;

rev=0;
while (n!=0)
{
d= n%10;
rev=rev*10+d;
n/=10;
}
//reverse number uh get
printf("reverse=%d\n",rev);
//whether palindrome or not
 if (original == rev)
        printf("%d is a palindrome.", original);
    else
        printf("%d is not a palindrome.", original);

printf("\n your number is (in figure) =%d\n",original);
printf("your number is (in Word) = ");
while(rev!=0)
{  d=rev%10;
 switch(d)
  {
case 0:
printf("Zero ");
break;
 case 1:
printf("One \n");
break;
case 2:
printf("Two \t");
break;
case 3:
printf("three\t");
break;
case 4:
printf("four\t");
break;
case 5 :
printf("five\t");
break;
case 6 :
printf("six\t");
break;
case 7:
printf("seven\t");
break;
case 8 :
printf("eight\t");
break;
case 9:
printf("Nine ");
break;
}
rev=rev/10;
}
}
