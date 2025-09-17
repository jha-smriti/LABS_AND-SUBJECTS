#include<stdio.h>
int main()
{
int total_mark,tm;
printf("\nEnter total mark secured by a student: ");
scanf("%d",&total_mark);
tm=total_mark/10;
if (tm>=90){
    printf("\n\n Your Grade : o");
}
else if (tm>=80){
                printf("\n\n Your Grade : E");
   }
else if (tm>=70){
                printf("\n\n Your Grade : A");
 }
else if (tm>=60){
             printf("\n\n Your Grade : B");
        }
         

    else if (tm>=50){
                   printf("\n\n Your grade : C");
    }

else if (tm>=40){
               printf("\n\n Your grade : D");
}
else
printf("\n\n You Failed");
return 0;          
}


