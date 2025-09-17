#include <stdio.h>
int main(void)
{
int num;
printf("Enter your mark ");
scanf("%d",&num);
printf(" You entered %d\n", num); // printing outputs
	if (num>100) {printf(" ! Wrong data ");}
	else if(num >= 90){
	printf(" You got O grade"); // printing outputs
		}
	else if ( num >=80){ // Note the space between else & if
		printf(" You got E grade");
		}
	else if ( num >=70){
		printf(" You got A grade");
		}
	else if ( num >= 60){
		printf("You got B grade");
		}
        else if (num >=50){
            printf("you got C grade");
        }
        else if (num >=40){
            printf("you got D grade");
        }
else 
printf("\n**you failed**\n");

return 0;
}