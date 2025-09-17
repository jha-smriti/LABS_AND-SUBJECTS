#include<stdio.h>
int main()
{
int total_marks,tm;
printf("Enter total marks secured by a student:");
scanf("%d",&total_marks);
tm=total_marks/10;
if (tm>=9)
 printf("\nsecured grade is o");
else if(tm>=8)
printf("\nsecured grade is E");
else if (tm>=7)
printf("\nsecured grade is A");
else if(tm>=6)
printf("\nsecured grade is B");
else if (tm>=5)
printf("\nsecured grade is C");
else if(tm>=4)
printf("\nsecured grade is D");
else
printf("FAIL");
return 0;
}